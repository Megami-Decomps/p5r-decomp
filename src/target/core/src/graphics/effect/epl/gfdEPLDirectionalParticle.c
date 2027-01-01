#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLDirectionalParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceEffect.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"
#include "target/ps3/src/gfdTh.h"

gfdEPLParticle *gfdEPLDirectionalParticleCreate(u32 type, gfdEPLDirectionalParticleParams *pParams)
{
    gfdEPLBehaviorBasicParams *pBasic = (gfdEPLBehaviorBasicParams *)(&pParams->header + 4);
    gfdEPLParticle *pParticle = (gfdEPLParticle *)gfdChipAllocCore(sizeof(gfdEPLParticle));
    u32 count;
    u32 number;

    gfdDevMemSetZero(pParticle, sizeof(gfdEPLParticle));
    pParticle->type = type;
    pParticle->rgba = -1;
    count = gfdEPLBehaviorGetMaxGenerateCount(pBasic);
    number = count != 0 ? count : 1;
    if (count > 500) {
        number = 500;
    }
    pParams->enabled = 1;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pBasic);
    pParticle->number = number;
    pParticle->params = gfdEPLParameterCreate(pParams, gfdEPLBehaviorTypeGetParamsSize(type) + 16);
    return pParticle;
}

INCLUDE_ASM(gfdEPLDirectionalParticleRelease);
gfdEPLParticle *gfdEPLDirectionalParticleClone(gfdEPLParticle *pSrc)
{
    u32 type = pSrc->type;
    gfdEPLDirectionalParticleParams *pData = (gfdEPLDirectionalParticleParams *)pSrc->params->data;
    gfdEPLBehaviorBasicParams *pBasic = (gfdEPLBehaviorBasicParams *)(&pData->header + 4);
    gfdEPLParticle *pParticle = (gfdEPLParticle *)gfdChipAllocCore(sizeof(gfdEPLParticle));
    gfdEPLParameter *pParameter;
    u32 count;
    u32 number;

    gfdDevMemSetZero(pParticle, sizeof(gfdEPLParticle));
    pParticle->type = type;
    pParticle->rgba = -1;
    count = gfdEPLBehaviorGetMaxGenerateCount(pBasic);
    number = count != 0 ? count : 1;
    if (count > 500) {
        number = 500;
    }
    pData->enabled = 1;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pBasic);
    pParticle->number = number;
    pParameter = pSrc->params;
    pParticle->params = pParameter;
    gfdAtomicIncrement(&pParameter->ref.count);
    pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    gfdEPLDirectionalParticleCreateResource(pParticle);
    return pParticle;
}

#ifdef NON_MATCHING
// 4/60 words differ
void gfdEPLDirectionalParticleCreateResource(gfdEPLParticle *pParticle)
{
    void *pVertexBuffer = pParticle->vertexBuffer;
    s32 delayFrame;
    u32 fvf;
    void *pJobData;

    if (pVertexBuffer != NULL) {
        delayFrame = gfdDelayedProcGetDelayFrame();
        gfdDelayedProcQueue(pVertexBuffer, gfdEPLVertexBufferRelease, delayFrame);
    }
    if (gfdEPLMaterialGetAssetType((u32 **)pParticle->material) == 6) {
        fvf = 836;
    } else {
        fvf = 322;
    }
    pParticle->vertexBuffer = gfdDeviceRenderCreateVertexBuffer(gfdDeviceEPLParticleGetVertexSize(pParticle->number, fvf), 0x20000001, fvf);
    if (pParticle->command[0] != NULL) {
        gfdResourcesFreeDelayed((gfdResBuffer *)pParticle->command[0]);
    }
    pParticle->command[0] = gfdDevCmdAllocEPLParticleRes(gfdGlb.gfdDeviceRenderResourceHeap, pParticle, 0);
    if (pParticle->command[1] != NULL) {
        gfdResourcesFreeDelayed((gfdResBuffer *)pParticle->command[1]);
    }
    pParticle->command[1] = gfdDevCmdAllocEPLParticleRes(gfdGlb.gfdDeviceRenderResourceHeap, pParticle, 1);
    pJobData = pParticle->jobData;
    if (pJobData != NULL) {
        delayFrame = gfdDelayedProcGetDelayFrame();
        gfdDelayedProcQueue(pJobData, (void (*)(void *))gfdEPLDirectionalParticleJobRelease, delayFrame);
    }
    pParticle->jobData = gfdThJobEPLDirectionalParticleCreateJobData(pParticle);
}
#else
INCLUDE_ASM(gfdEPLDirectionalParticleCreateResource);
#endif

INCLUDE_ASM(gfdEPLDirectionalParticleRender);
void gfdEPLDirectionalParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot)
{
    if (pParticle->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
        pParticle->material = NULL;
    }
    if (pAsset != NULL) {
        pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLDirectionalParticleCreateResource(pParticle);
    }
}

gfdEPLParticle *gfdEPLDirectionalParticleStreamRead(gfdStream *pStream)
{
    u32 type = gfdStreamReadUInt32(pStream);
    gfdEPLDirectionalParticleParams *pData = (gfdEPLDirectionalParticleParams *)gfdChipAllocCore((s32)(gfdEPLBehaviorTypeGetParamsSize(type) + 16));
    u32 *pHeader = &pData->header;
    gfdEPLBehaviorBasicParams *pParams;
    gfdEPLParticle *pParticle;
    gfdAsset *pAsset;
    u32 count;
    u32 number;

    if (pStream->header.version >= 0x1104181) {
        pHeader[0] = gfdStreamReadUInt32(pStream);
    } else {
        pHeader[0] = 1;
    }
    pParams = (gfdEPLBehaviorBasicParams *)(pHeader + 4);
    gfdEPLBehaviorParamsStreamRead(pStream, type, pParams);
    pParticle = (gfdEPLParticle *)gfdChipAllocCore(sizeof(gfdEPLParticle));
    gfdDevMemSetZero(pParticle, sizeof(gfdEPLParticle));
    pParticle->type = type;
    pParticle->rgba = -1;
    count = gfdEPLBehaviorGetMaxGenerateCount(pParams);
    number = count != 0 ? count : 1;
    if (count > 500) {
        number = 500;
    }
    pData->enabled = 1;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pParams);
    pParticle->number = number;
    pParticle->params = gfdEPLParameterCreate(pData, gfdEPLBehaviorTypeGetParamsSize(type) + 16);
    gfdChipFree(pData);
    pAsset = gfdAssetStreamRead(pStream);
    pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
    gfdAssetRelease(pAsset);
    gfdEPLDirectionalParticleCreateResource(pParticle);
    return pParticle;
}
