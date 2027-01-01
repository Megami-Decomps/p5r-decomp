#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoard.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoardRender.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/gfdTh.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"

#ifdef NON_MATCHING
// 12/60 words differ
gfdEPLPolygonBoard *gfdEPLPolygonBoardCreate(u32 type, gfdEPLPolygonBoardCreateArgs *pArgs)
{
    gfdEPLPolygonTypeEntry *pEntries = (gfdEPLPolygonTypeEntry *)gfdEPLPolygonBoardTypeTable;
    gfdEPLPolygonBoard *pBoard = (gfdEPLPolygonBoard *)gfdMemAllocCore((u32)pEntries[type].typeId + 160);
    s32 seed;

    gfdDevMemSetZero(pBoard, 160);
    pBoard->transform.col0.x = 1.0f;
    pBoard->transform.col1.y = 1.0f;
    pBoard->transform.col2.z = 1.0f;
    pBoard->transform.col3.w = 1.0f;
    pBoard->scale.x = 1.0f;
    pBoard->parts = (gfdEPLPolygonBoard_tag_90_t *)(pBoard + 1);
    pBoard->scale.y = 1.0f;
    pBoard->scale.z = 1.0f;
    pBoard->transform.col0.y = 0.0f;
    pBoard->transform.col0.z = 0.0f;
    pBoard->transform.col0.w = 0.0f;
    pBoard->transform.col1.x = 0.0f;
    pBoard->transform.col2.w = 0.0f;
    pBoard->transform.col3.x = 0.0f;
    pBoard->transform.col3.y = 0.0f;
    pBoard->transform.col3.z = 0.0f;
    pBoard->rgba = -1;
    pBoard->time = 0.0f;
    pBoard->type = type;
    pBoard->dirty = 0;
    pBoard->material = NULL;
    pBoard->transform.col1.z = 0.0f;
    pBoard->transform.col1.w = 0.0f;
    pBoard->transform.col2.x = 0.0f;
    pBoard->transform.col2.y = 0.0f;
    if (pArgs->flags & 0x10) {
        seed = gfdRand();
    } else {
        seed = pArgs->subType;
    }
    pBoard->seed = seed;
    pBoard->base = seed;
    pBoard->parts->timeLeft = -1.0f;
    pBoard->params = gfdEPLParameterCreate(pArgs, pEntries[type].paramSize);
    return pBoard;
}
#else
INCLUDE_ASM(gfdEPLPolygonBoardCreate);
#endif

void gfdEPLPolygonBoardRelease(gfdEPLPolygonBoard *pPolyBoard)
{
    if (pPolyBoard->jobData != NULL) {
        gfdEPLPolygonBoardReleaseNull(pPolyBoard->jobData);
    }
    gfdResourcesFree(pPolyBoard->command[0]);
    gfdResourcesFree(pPolyBoard->command[1]);
    gfdDeviceRenderReleaseVertexBuffer(pPolyBoard->vertexBuffer);
    gfdEPLPolygonBoard_tag_68_t *material = pPolyBoard->material;
    if (material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)material);
    }
    gfdEPLParameterRelease(pPolyBoard->params);
    gfdMemFree(pPolyBoard);
}


#ifdef NON_MATCHING
// 19/60 words differ
gfdEPLPolygonBoard *gfdEPLPolygonBoardClone(gfdEPLPolygonBoard *pSrc)
{
    gfdEPLPolygonBoardCreateArgs *pArgs = (gfdEPLPolygonBoardCreateArgs *)pSrc->params->data;
    u32 type = pSrc->type;
    gfdEPLPolygonTypeEntry *pEntry = (gfdEPLPolygonTypeEntry *)gfdEPLPolygonBoardTypeTable;
    gfdEPLPolygonBoard *pPolyBoard = (gfdEPLPolygonBoard *)gfdMemAllocCore((u32)pEntry[type].typeId + 160);
    s32 seed;

    gfdDevMemSetZero(pPolyBoard, 160);
    pPolyBoard->transform.col0.x = 1.0f;
    pPolyBoard->transform.col1.y = 1.0f;
    pPolyBoard->transform.col2.z = 1.0f;
    pPolyBoard->transform.col3.w = 1.0f;
    pPolyBoard->scale.x = 1.0f;
    pPolyBoard->parts = (gfdEPLPolygonBoard_tag_90_t *)(pPolyBoard + 1);
    pPolyBoard->scale.y = 1.0f;
    pPolyBoard->scale.z = 1.0f;
    pPolyBoard->transform.col0.y = 0.0f;
    pPolyBoard->transform.col0.z = 0.0f;
    pPolyBoard->transform.col0.w = 0.0f;
    pPolyBoard->transform.col1.x = 0.0f;
    pPolyBoard->transform.col2.w = 0.0f;
    pPolyBoard->transform.col3.x = 0.0f;
    pPolyBoard->transform.col3.y = 0.0f;
    pPolyBoard->transform.col3.z = 0.0f;
    pPolyBoard->rgba = -1;
    pPolyBoard->time = -1;
    pPolyBoard->type = type;
    pPolyBoard->dirty = 0;
    pPolyBoard->material = NULL;
    pPolyBoard->transform.col1.z = 0.0f;
    pPolyBoard->transform.col1.w = 0.0f;
    pPolyBoard->transform.col2.x = 0.0f;
    pPolyBoard->transform.col2.y = 0.0f;
    if (pArgs->flags & 0x10) {
        seed = gfdRand();
    } else {
        seed = pArgs->subType;
    }
    pPolyBoard->seed = seed;
    pPolyBoard->base = seed;
    pPolyBoard->parts->timeLeft = -1.0f;
    pPolyBoard->params = pSrc->params;
    gfdAtomicIncrement(&pPolyBoard->params->ref.count);
    pPolyBoard->material = (gfdEPLPolygonBoard_tag_68_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    gfdEPLPolygonBoardCreateResource(pPolyBoard);
    return pPolyBoard;
}

#else
INCLUDE_ASM(gfdEPLPolygonBoardClone);
#endif

INCLUDE_ASM(gfdEPLPolygonBoardCreateResource);
void gfdEPLPolygonBoardUpdate(gfdEPLPolygonBoard *pPolyBoard, f32 deltaTime)
{
    u64 job[8];
    gfdEPLPolygonBoardCreateArgs *pParams = (gfdEPLPolygonBoardCreateArgs *)pPolyBoard->params->data;
    f32 step = *(f32 *)&pParams->unk1[23] * deltaTime;

    pPolyBoard->dirty = (pPolyBoard->dirty & 0x7FFFFFFE) | 1;
    gfdThJobEPLPolygonBoardBehaviorUpdateSetup((gfdJob *)job, pPolyBoard, step);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonBoardRender);
#ifdef NON_MATCHING
// 85/88 words differ
void gfdEPLPolygonBoardSetTransform(gfdEPLPolygonBoard *pPolyBoard, _VmathMatrix4 *pMat)
{
    f32 invX = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col0.x * pMat->col0.x + pMat->col0.y * pMat->col0.y + pMat->col0.z * pMat->col0.z, 0.0f));
    f32 invY = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col1.x * pMat->col1.x + pMat->col1.y * pMat->col1.y + pMat->col1.z * pMat->col1.z, 0.0f));
    f32 invZ = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col2.x * pMat->col2.x + pMat->col2.y * pMat->col2.y + pMat->col2.z * pMat->col2.z, 0.0f));

    pPolyBoard->transform.col0.x = invX * pMat->col0.x;
    pPolyBoard->transform.col0.y = invX * pMat->col0.y;
    pPolyBoard->transform.col0.z = invX * pMat->col0.z;
    pPolyBoard->transform.col0.w = invX * pMat->col0.w;
    pPolyBoard->transform.col1.x = invY * pMat->col1.x;
    pPolyBoard->transform.col1.y = invY * pMat->col1.y;
    pPolyBoard->transform.col1.z = invY * pMat->col1.z;
    pPolyBoard->transform.col1.w = invY * pMat->col1.w;
    pPolyBoard->transform.col2.x = invZ * pMat->col2.x;
    pPolyBoard->transform.col2.y = invZ * pMat->col2.y;
    pPolyBoard->transform.col2.z = invZ * pMat->col2.z;
    pPolyBoard->transform.col2.w = invZ * pMat->col2.w;
    pPolyBoard->transform.col3 = pMat->col3;
}

#else
INCLUDE_ASM(gfdEPLPolygonBoardSetTransform);
#endif

void gfdEPLPolygonBoardSetScale(gfdEPLPolygonBoard * pPolyGlitter, _VmathVector3 * pScl)
{
    _VmathVector3 *pScale = &pPolyGlitter->scale;

    pScale->x = pScl->x;
    pScale->y = pScl->y;
    pScale->z = pScl->z;
}

void gfdEPLPolygonBoardSetColor(gfdEPLPolygonBoard * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLPolygonBoardReset(gfdEPLPolygonBoard *pPolyBoard)
{
    gfdEPLPolygonBoardCreateArgs *pArgs = (gfdEPLPolygonBoardCreateArgs *)pPolyBoard->params->data;
    s32 seed;

    if (pArgs->flags & 0x10) {
        seed = gfdRand();
    } else {
        seed = pArgs->subType;
    }
    pPolyBoard->seed = seed;
    pPolyBoard->base = seed;
    pPolyBoard->parts->timeLeft = -1.0f;
}

u32 gfdEPLPolygonBoardGetTypeMax(void)
{
    return 3;
}

INCLUDE_ASM(gfdEPLPolygonBoardGetName);
void gfdEPLPolygonBoardSetAsset(gfdEPLPolygonBoard *pPolyBoard, gfdAsset *pAsset, u32 slot)
{
    if (pPolyBoard->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pPolyBoard->material);
        pPolyBoard->material = NULL;
    }
    if (pAsset != NULL) {
        pPolyBoard->material = (gfdEPLPolygonBoard_tag_68_t *)gfdEPLMaterialCreate(pAsset);
        gfdEPLPolygonBoardCreateResource(pPolyBoard);
    }
}

gfdAsset *gfdEPLPolygonBoardGetAsset(gfdEPLPolygonBoard * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLPolygonBoardStreamRead);
INCLUDE_ASM(gfdEPLPolygonBoardStreamWrite);
void gfdEPLPolygonBoardSetParameter(gfdEPLPolygonBoard *pPolyBoard, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyBoard->params);

    gfdEPLParameterRelease(pPolyBoard->params);
    pPolyBoard->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonBoardGetParamWord);
void gfdEPLPolygonBoardApplyKey(gfdEPLPolygonBoard * s64, gfdKeyTrack * u32)
{
}

void gfdEPLPolygonBoardSetDirty(gfdEPLPolygonBoard * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
