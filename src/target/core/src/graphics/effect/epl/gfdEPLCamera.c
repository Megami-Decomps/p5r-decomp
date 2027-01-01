#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCamera.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdAsset.h"

void gfdEPLCameraMeshSeek(gfdEPLCamera * arg, void *, u32, f32)
{
}

void gfdEPLCameraMeshStreamRead(gfdStream * arg, void *)
{
}

s32 gfdEPLCameraMeshStreamWrite(gfdStream * , void * )
{
    return 0;
}

void gfdEPLCameraQuakeSeek(gfdEPLCamera * arg, void *, u32, f32)
{
}

void gfdEPLCameraQuakeStreamRead(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams)
{
    pParams->ampX = gfdStreamReadFloat(pStream);
    pParams->ampY = gfdStreamReadFloat(pStream);
    pParams->ampZ = gfdStreamReadFloat(pStream);
    pParams->freq = gfdStreamReadFloat(pStream);
    pParams->decay = gfdStreamReadFloat(pStream);
}

s32 gfdEPLCameraQuakeStreamWrite(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams)
{
    s32 size = gfdStreamWriteFloat(pStream, pParams->ampX);

    size += gfdStreamWriteFloat(pStream, pParams->ampY);
    size += gfdStreamWriteFloat(pStream, pParams->ampZ);
    size += gfdStreamWriteFloat(pStream, pParams->freq);
    size += gfdStreamWriteFloat(pStream, pParams->decay);
    return size;
}

#ifdef NON_MATCHING
// 4/60 words differ
gfdEPLCamera *gfdEPLCameraCreate(u32 type, gfdEPLCameraCreateArgs *pArgs)
{
    gfdEPLPolygonTypeEntry *pEntry = (gfdEPLPolygonTypeEntry *)gfdEPLCameraTypeTable;
    gfdEPLCamera *pCamera = (gfdEPLCamera *)gfdMemAllocCore((s32)((u32)pEntry[type].typeId + 176));
    s32 seed;

    pCamera->parts = pCamera + 1;
    pCamera->transform.col0.x = 1.0f;
    pCamera->transform.col1.y = 1.0f;
    pCamera->transform.col2.z = 1.0f;
    pCamera->transform.col3.w = 1.0f;
    pCamera->scale.x = 1.0f;
    pCamera->scale.y = 1.0f;
    pCamera->scale.z = 1.0f;
    pCamera->transform.col0.y = 0.0f;
    pCamera->transform.col0.z = 0.0f;
    pCamera->transform.col0.w = 0.0f;
    pCamera->transform.col1.x = 0.0f;
    pCamera->transform.col1.z = 0.0f;
    pCamera->transform.col1.w = 0.0f;
    pCamera->transform.col2.x = 0.0f;
    pCamera->transform.col2.y = 0.0f;
    pCamera->transform.col2.w = 0.0f;
    pCamera->transform.col3.x = 0.0f;
    pCamera->transform.col3.y = 0.0f;
    pCamera->transform.col3.z = 0.0f;
    pCamera->type = type;
    pCamera->dirty = 5;
    pCamera->material = NULL;
    pCamera->index = 0;
    pCamera->node = gfdNodeCreate();
    pCamera->current.anim = 0xFFFF;
    pCamera->next.anim = 0xFFFF;
    if (pArgs->flags & 1) {
        seed = gfdRand();
    } else {
        seed = pArgs->seed;
    }
    pCamera->seed = seed;
    *(s32 *)pCamera->parts = 0;
    pCamera->params = (gfdEPLCamera_tag_A8_t *)gfdEPLParameterCreate(pArgs, pEntry[type].paramSize);
    return pCamera;
}

#else
INCLUDE_ASM(gfdEPLCameraCreate);
#endif

INCLUDE_ASM(gfdEPLCameraRelease);
#ifdef NON_MATCHING
// 65/112 words differ
gfdEPLCamera *gfdEPLCameraClone(gfdEPLCamera *pSrc)
{
    u32 type = pSrc->type;
    gfdEPLCameraCreateArgs *pArgs = (gfdEPLCameraCreateArgs *)pSrc->params->pParams;
    gfdEPLPolygonTypeEntry *pEntry = (gfdEPLPolygonTypeEntry *)gfdEPLCameraTypeTable;
    gfdEPLCamera *pCamera = (gfdEPLCamera *)gfdMemAllocCore((s32)((u32)pEntry[type].typeId + 176));
    s32 seed;

    pCamera->parts = pCamera + 1;
    pCamera->transform.col0.x = 1.0f;
    pCamera->transform.col1.y = 1.0f;
    pCamera->transform.col2.z = 1.0f;
    pCamera->transform.col3.w = 1.0f;
    pCamera->scale.x = 1.0f;
    pCamera->scale.y = 1.0f;
    pCamera->scale.z = 1.0f;
    pCamera->transform.col0.w = 0.0f;
    pCamera->transform.col1.x = 0.0f;
    pCamera->transform.col0.y = 0.0f;
    pCamera->transform.col0.z = 0.0f;
    pCamera->transform.col1.z = 0.0f;
    pCamera->transform.col1.w = 0.0f;
    pCamera->transform.col2.x = 0.0f;
    pCamera->transform.col2.y = 0.0f;
    pCamera->transform.col3.y = 0.0f;
    pCamera->transform.col3.z = 0.0f;
    pCamera->transform.col2.w = 0.0f;
    pCamera->transform.col3.x = 0.0f;
    pCamera->type = type;
    pCamera->dirty = 5;
    pCamera->material = NULL;
    pCamera->index = 0;
    pCamera->node = gfdNodeCreate();
    pCamera->current.anim = 0xFFFF;
    pCamera->next.anim = 0xFFFF;
    if (pArgs->flags & 1) {
        seed = gfdRand();
    } else {
        seed = pArgs->seed;
    }
    pCamera->seed = seed;
    *(s32 *)pCamera->parts = 0;
    pCamera->params = pSrc->params;
    gfdAtomicIncrement(&((gfdEPLParameter *)pSrc->params)->ref.count);
    if (pSrc->material != NULL) {
        gfdAsset **pMaterial = gfdEPLMaterialClone((gfdAsset **)pSrc->material);
        gfdAnimController *pSrcCtrl;
        gfdAnimController *pDstCtrl;

        pCamera->material = (gfdEPLCamera_tag_88_t *)pMaterial;
        gfdMeshSetNode((gfdMesh *)pMaterial[1], (gfdNode *)pCamera->node);
        pSrcCtrl = gfdMeshGetAnimController((gfdMesh *)pSrc->material->pMesh);
        pDstCtrl = gfdMeshGetAnimController((gfdMesh *)pCamera->material->pMesh);
        if (pSrcCtrl != NULL && pDstCtrl != NULL) {
            u32 anim = gfdAnimControllerGetAnimationNumber(pSrcCtrl, 0);

            if (anim != 0xFFFFFFFF) {
                f32 rate = gfdAnimControllerGetPlaybackRate(pSrcCtrl, 0);
                f32 time = gfdAnimControllerRefreshTrack(pSrcCtrl, 0);
                bool bLoop = gfdAnimControllerCheckLoop(pSrcCtrl, 0);

                gfdAnimControllerSetAnimation(pDstCtrl, 0, anim, 0.0f, 1.0f, bLoop);
                gfdAnimControllerSetSpeed(pDstCtrl, 0, rate);
                gfdAnimControllerSetCurrentTime(pDstCtrl, 0, time);
            }
        }
    } else {
        pCamera->material = NULL;
    }
    return pCamera;
}
#else
INCLUDE_ASM(gfdEPLCameraClone);
#endif

INCLUDE_ASM(gfdEPLCameraUpdate);

void gfdEPLCameraRender(u32 arg, gfdEPLCamera *)
{
}

INCLUDE_ASM(gfdEPLCameraSetTransform);
void gfdEPLCameraSetScale(gfdEPLCamera * pHelper, _VmathVector3 * pScl)
{
    pHelper->scale.x = pScl->x;
    pHelper->scale.y = pScl->y;
    pHelper->scale.z = pScl->z;
}

void gfdEPLCameraSetColor(gfdEPLCamera * arg, u32)
{
}

void gfdEPLCameraReset(gfdEPLCamera *pCamera)
{
    gfdEPLCameraCreateArgs *pArgs = (gfdEPLCameraCreateArgs *)pCamera->params->pParams;

    *(s32 *)pCamera->parts = 0;
    pCamera->current.anim = 0xFFFF;
    pCamera->next.anim = 0xFFFF;
    pCamera->dirty = 5;
    if ((pArgs->flags & 1) != 0)
    {
        pCamera->seed = gfdRand();
    }
    else
    {
        pCamera->seed = pArgs->seed;
    }
}

u32 gfdEPLCameraGetTypeMax()
{
    return 3;
}

INCLUDE_ASM(gfdEPLCameraGetName);
void gfdEPLCameraSetAsset(gfdEPLCamera *pCamera, gfdAsset *pAsset, u32 slot)
{
    gfdAsset **pMaterial;

    if (pCamera->material != NULL) {
        gfdEPLMaterialRelease((gfdAsset **)pCamera->material);
        pCamera->material = NULL;
    }
    if (pAsset != NULL) {
        pMaterial = gfdEPLMaterialCreate(pAsset);
        pCamera->material = (gfdEPLCamera_tag_88_t *)pMaterial;
        gfdMeshSetNode((gfdMesh *)pMaterial[1], (gfdNode *)pCamera->node);
    }
}

gfdAsset *gfdEPLCameraGetAsset(gfdEPLCamera * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

gfdEPLCamera *gfdEPLCameraStreamRead(gfdStream *pStream)
{
    u32 type = gfdStreamReadUInt32(pStream);
    gfdEPLPolygonTypeEntry *pEntry = &((gfdEPLPolygonTypeEntry *)gfdEPLCameraTypeTable)[type];
    gfdEPLCameraCreateArgs *pArgs = (gfdEPLCameraCreateArgs *)gfdChipAllocCore(pEntry->paramSize);
    gfdEPLCamera *pCamera;
    gfdAsset *pAsset;

    pArgs->flags = gfdStreamReadUInt32(pStream);
    pArgs->param4 = gfdStreamReadFloat(pStream);
    pArgs->param8 = gfdStreamReadFloat(pStream);
    s32 seed = gfdStreamReadUInt32(pStream);
    void (*pRead)(gfdStream *, void *) = pEntry->pRead;

    pArgs->seed = seed;
    pRead(pStream, pArgs);
    pCamera = gfdEPLCameraCreate(type, pArgs);
    gfdChipFree(pArgs);
    if (gfdStreamReadUInt8(pStream) & 0xFF) {
        pAsset = gfdAssetStreamRead(pStream);
        if (pCamera->material != NULL) {
            gfdEPLMaterialRelease((gfdAsset **)pCamera->material);
            pCamera->material = NULL;
        }
        if (pAsset != NULL) {
            gfdAsset **pMaterial = gfdEPLMaterialCreate(pAsset);

            pCamera->material = (gfdEPLCamera_tag_88_t *)pMaterial;
            gfdMeshSetNode((gfdMesh *)pMaterial[1], (gfdNode *)pCamera->node);
        }
        gfdAssetRelease(pAsset);
    }
    return pCamera;
}

s32 gfdEPLCameraStreamWrite(gfdStream *pStream, gfdEPLCamera *pCamera)
{
    s32 size = gfdStreamWriteUInt32(pStream, pCamera->type);
    gfdEPLCameraCreateArgs *pArgs = (gfdEPLCameraCreateArgs *)pCamera->params->pParams;
    gfdEPLPolygonTypeEntry *pEntries = (gfdEPLPolygonTypeEntry *)gfdEPLCameraTypeTable;

    size += gfdStreamWriteUInt32(pStream, pArgs->flags);
    size += gfdStreamWriteFloat(pStream, pArgs->param4);
    size += gfdStreamWriteFloat(pStream, pArgs->param8);
    size += gfdStreamWriteUInt32(pStream, pArgs->seed);
    size += pEntries[(u32)pCamera->type].pWrite(pStream, pArgs);
    if (pCamera->material != NULL) {
        size += gfdStreamWriteUInt8(pStream, 1);
        size += gfdAssetStreamWrite(pStream, *(gfdAsset **)pCamera->material);
    } else {
        size += gfdStreamWriteUInt8(pStream, 0);
    }
    return size;
}

void gfdEPLCameraSetParameter(gfdEPLCamera *pCamera, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pCamera->params);

    gfdEPLParameterRelease((gfdEPLParameter *)pCamera->params);
    pCamera->params = (gfdEPLCamera_tag_A8_t *)gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLCameraGetParameter);
void gfdEPLCameraApplyKey(gfdEPLCamera *pCamera, void *pKey)
{
    gfdKeyTrack *pTrack = (gfdKeyTrack *)pKey;
    gfdAnimController *pAnimCtrl;
    s32 flags;
    s32 mode;

    if (pTrack->type != 22 || pCamera->material == NULL)
    {
        return;
    }
    pAnimCtrl = gfdMeshGetAnimController((gfdMesh *)pCamera->material->pMesh);
    if (pAnimCtrl == NULL)
    {
        return;
    }
    flags = pTrack->data.w[2];
    if (!(flags & 2))
    {
        return;
    }
    mode = pTrack->data.w[1];
    if (mode == 0)
    {
        if (pCamera->current.anim != pTrack->data.w[3]
            || pCamera->current.speed != pTrack->data.f[6]
            || ((pCamera->current.flags ^ flags) & 1)
            || pCamera->next.anim != pTrack->data.w[8]
            || pCamera->next.speed != pTrack->data.f[11]
            || ((pCamera->next.flags ^ pTrack->data.w[7]) & 1))
        {
            gfdAnimControllerSetAnimation(pAnimCtrl, 0, pTrack->data.w[3], pTrack->data.f[4], 1.0f, flags & 1);
            gfdAnimControllerSetSpeed(pAnimCtrl, 0, pTrack->data.f[6]);
            if (pTrack->data.b[28] & 2)
            {
                pCamera->dirty |= 2;
            }
            gfdDevMemCopy(&pCamera->current, &pTrack->data.w[2], 20);
            gfdDevMemCopy(&pCamera->next, &pTrack->data.w[7], 20);
            pCamera->dirty &= ~1;
        }
    }
    else if (mode == 1)
    {
        if (gfdAnimControllerGetAnimationNumber(pAnimCtrl, 0) != (u32)-1)
        {
            gfdAnimControllerClearAnimation(pAnimCtrl, 0, pTrack->data.f[4]);
        }
    }
}

void gfdEPLCameraSetDirty(gfdEPLCamera *pCamera)
{
    if (pCamera->material != NULL) {
        pCamera->dirty |= 0x80000000;
    }
}
