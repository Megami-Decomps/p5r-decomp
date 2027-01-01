#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLParticle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLBehavior.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/kernel/gfdAsset.h"
#include "target/core/src/graphics/effect/epl/gfdEPLTexture.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/graphics/gfdShaderBind.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"

void gfdEPLParticleRelease(gfdEPLParticle *pParticle)
{
    if (pParticle->jobData != NULL) {
        gfdEPLParticleReleaseNull(pParticle->jobData);
    }
    if (pParticle->command[0] != NULL) {
        gfdResourcesFree((gfdResBuffer *)pParticle->command[0]);
    }
    if (pParticle->command[1] != NULL) {
        gfdResourcesFree((gfdResBuffer *)pParticle->command[1]);
    }
    if (pParticle->vertexBuffer != NULL) {
        gfdDeviceRenderReleaseVertexBuffer((gfdDeviceRenderVertexBuffer *)pParticle->vertexBuffer);
    }
    gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
    gfdEPLBehaviorRelease(pParticle->behavior);
    gfdEPLParameterRelease(pParticle->params);
    gfdChipFree(pParticle);
}


gfdEPLParticle *gfdEPLParticleClone(gfdEPLParticle *pSrc)
{
    u32 type = pSrc->type;
    gfdEPLBehaviorBasicParams *pParams = (gfdEPLBehaviorBasicParams *)((u32 *)pSrc->params->data + 4);
    gfdEPLParticle *pParticle = (gfdEPLParticle *)gfdChipAllocCore(sizeof(gfdEPLParticle));
    gfdEPLParameter *pParameter;
    u32 count;
    u32 number;

    gfdDevMemSetZero(pParticle, sizeof(gfdEPLParticle));
    pParticle->type = type;
    pParticle->rgba = -1;
    count = gfdEPLBehaviorGetMaxGenerateCount(pParams);
    number = count != 0 ? count : 1;
    if (count > 500) {
        number = 500;
    }
    pParticle->number = number;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pParams);
    pParameter = pSrc->params;
    pParticle->params = pParameter;
    gfdAtomicIncrement(&pParameter->ref.count);
    pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    gfdEPLParticleCreateResource(pParticle);
    return pParticle;
}

INCLUDE_ASM(gfdEPLParticleCreateResource);
void gfdEPLParticleUpdate(gfdEPLParticle *pParticle, f32 deltaTime)
{
    gfdEPLBehaviorUpdate(pParticle->behavior, deltaTime, 1);
}

INCLUDE_ASM(gfdEPLParticleRender);
void gfdEPLParticleSetTransform(gfdEPLParticle * pPolyTrack, _VmathMatrix4 * pMat)
{
    gfdEPLBehaviorSetEmitterTransform(pPolyTrack->behavior, pMat);
}

void gfdEPLParticleSetScale(gfdEPLParticle *pParticle, _VmathVector3 *pScl)
{
    f32 scale = (pScl->x + pScl->y + pScl->z) / 3.0f;

    gfdEPLBehaviorSetWholeScale(pParticle->behavior, scale);
}

void gfdEPLParticleSetColor(gfdEPLParticle *pParticle, u32 color)
{
    pParticle->rgba = color;
}

void gfdEPLParticleReset(gfdEPLParticle *pParticle)
{
    gfdEPLBehaviorReset(pParticle->behavior);
}

u32 gfdEPLParticleGetTypeMax(void)
{
    return gfdEPLBehaviorGetTypeMax();
}

char *gfdEPLParticleGetName(u32 type)
{
    return gfdEPLBehaviorGetName(type);
}

void gfdEPLParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot)
{
    if (pParticle->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pParticle->material);
        pParticle->material = NULL;
    }
    if (pAsset != NULL) {
        pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLParticleCreateResource(pParticle);
    }
}

gfdAsset *gfdEPLParticleGetAsset(gfdEPLParticle * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

gfdEPLParticle *gfdEPLParticleStreamRead(gfdStream *pStream)
{
    u32 type = gfdStreamReadUInt32(pStream);
    u32 *pData;
    gfdEPLBehaviorBasicParams *pParams;
    gfdEPLParticle *pParticle;
    gfdAsset *pAsset;
    u32 count;
    u32 number;

    if (pStream->header.version < 0x1104171) {
        gfdStreamSkip(pStream, 4);
    }
    pData = (u32 *)gfdChipAllocCore((s32)(gfdEPLBehaviorTypeGetParamsSize(type) + 16));
    if (pStream->header.version > 0x1104180) {
        pData[0] = gfdStreamReadUInt32(pStream);
    } else {
        pData[0] = 1;
    }
    pParams = (gfdEPLBehaviorBasicParams *)(pData + 4);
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
    pParticle->number = number;
    pParticle->behavior = gfdEPLBehaviorCreate(type, number, pParams);
    pParticle->params = gfdEPLParameterCreate(pData, gfdEPLBehaviorTypeGetParamsSize(type) + 16);
    gfdChipFree(pData);
    pAsset = gfdAssetStreamRead(pStream);
    pParticle->material = (gfdEPLParticle_tag_18_t *)gfdEPLMaterialCreate(pAsset);
    gfdAssetRelease(pAsset);
    gfdEPLParticleCreateResource(pParticle);
    return pParticle;
}

s32 gfdEPLParticleStreamWrite(gfdStream *pStream, gfdEPLParticle *pParticle)
{
    s32 size = gfdStreamWriteUInt32(pStream, pParticle->type);
    u32 *pData = (u32 *)pParticle->params->data;

    size += gfdStreamWriteUInt32(pStream, pData[0]);
    size += gfdEPLBehaviorParamsStreamWrite(pStream, pParticle->type, (gfdEPLBehaviorParamsStream *)(pData + 4));
    return size + gfdAssetStreamWrite(pStream, *(gfdAsset **)pParticle->material);
}

void gfdEPLParticleSetParameter(gfdEPLParticle *pParticle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pParticle->params);

    gfdEPLParameterRelease(pParticle->params);
    pParticle->params = gfdEPLParameterCreate(pParams, size);
}

void *gfdEPLParticleGetParameter(gfdEPLParticle * pPolyThunder)
{
    return gfdEPLLoadPointer((void **)pPolyThunder->params);
}

void gfdEPLParticleApplyKey(gfdEPLParticle * s64, gfdKeyTrack * u32)
{
}

void gfdEPLParticleSetDirty(gfdEPLParticle *pParticle)
{
    gfdEPLBehaviorSetDirty(pParticle->behavior);
}

INCLUDE_ASM(gfdEPLEmitterUpdateSpawn);
f32 gfdEmitterScaleParams(gfdEmitterScale *a0, f32 a1)
{
    gfdEmitterParam *pDst = a0->pDst;
    gfdEmitterParamBase *pSrc = a0->pSrc;

    pDst->posX = pSrc->posX * a1;
    pDst->posY = pSrc->posY * a1;
    pDst->posZ = pSrc->posZ * a1;
    pDst->velX = pSrc->velX * a1;
    pDst->velY = pSrc->velY * a1;
    pDst->velZ = pSrc->velZ * a1;
    pDst->accelX = pSrc->accelX * a1;
    pDst->accelY = pSrc->accelY * a1;
    pDst->accelZ = pSrc->accelZ * a1;
    return pDst->accelZ;
}


#ifdef NON_MATCHING
// 3/20 words differ
void gfdEPLBehaviorInitParticle(gfdEPLBehaviorState *pState, u32 index, f32 life)
{
    gfdEPLBehaviorState *pNext = pState + 1;
    gfdEPLParticleParams *pParams = pNext->pParticleParams;
    gfdEplMatrixIn *pMatrices = pNext->pMatrices;
    f32 (*pSlots)[4] = (f32 (*)[4])pNext->pSlots;

    gfdEPLParticleInit(&pMatrices[index], pParams, (u32 *)&pState->pParticleParams + 1, pParams->startSpeed);
    pSlots[index][3] = life;
}

#else
INCLUDE_ASM(gfdEPLBehaviorInitParticle);
#endif

INCLUDE_ASM(gfdEPLParticleInit);
