#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonWind.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/utility/gfdStream.h"

void gfdEPLPolygonWindTrailStreamRead(gfdStream *pStream, gfdEPLPolygonWindTrail *pTrail)
{
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pTrail->curveX);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pTrail->curveY);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pTrail->curveZ);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pTrail->lifeMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pTrail->lifeMax);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pTrail->sizeMin);
    pTrail->sizeMax = gfdStreamReadFloat(pStream);
    pTrail->numSeg = gfdStreamReadUInt32(pStream);
    gfdEPLFadeStreamRead(pStream, (gfdEPLFadeRange *)(pTrail + 1));
}

INCLUDE_ASM(gfdEPLPolygonWindTrailStreamWrite);
INCLUDE_ASM(gfdEPLTrailInit);
#ifdef NON_MATCHING
// 16/36 words differ
void gfdEPLPolygonWindWaveStreamRead(gfdStream *pStream, gfdEPLPolygonWindWave *pWave)
{
    gfdEPLCurveStreamRead(pStream, &pWave->waveCurve);
    gfdEPLRangeStreamRead(pStream, &pWave->amplitudeRange);
    gfdEPLRangeStreamRead(pStream, &pWave->speedRange);
    f32 amplitude = gfdStreamReadFloat(pStream);
    pWave->amplitude = amplitude;
    u32 numWave = gfdStreamReadUInt32(pStream);
    pWave->numWave = numWave;
    if (pStream->header.version >= 0x1104081)
    {
        gfdEPLRangeStreamRead(pStream, (gfdRange *)&pWave->pRange);
        return;
    }
    pWave->pRange = 0;
}

#else
INCLUDE_ASM(gfdEPLPolygonWindWaveStreamRead);
#endif

INCLUDE_ASM(gfdEPLPolygonWindWaveStreamWrite);
INCLUDE_ASM(gfdEPLLineInit);
void gfdEPLPolygonWindRingStreamRead(gfdStream *pStream, gfdEPLPolygonWindRing *pRing)
{
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pRing->curveX);
    gfdEPLCurveStreamRead(pStream, (gfdCurve *)&pRing->curveY);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pRing->sizeMin);
    gfdEPLRangeStreamRead(pStream, (gfdRange *)&pRing->sizeMax);
    pRing->sizeRate = gfdStreamReadFloat(pStream);
    pRing->numSeg = gfdStreamReadUInt32(pStream);
    gfdEPLFadeStreamRead(pStream, (gfdEPLFadeRange *)(pRing + 1));
}

INCLUDE_ASM(gfdEPLPolygonWindRingStreamWrite);
gfdEPLPolygonWind *gfdEPLPolygonWindCreate(u32 type, void *pParams)
{
    gfdEPLPolygonWind *pPolyWind = gfdEPLPolygonWindAlloc(type, (gfdEPLPolygonWindSetup *)pParams);
    gfdEPLPolygonTypeEntry *pEntry = &gfdEPLPolygonWindTypeTable[type];

    pPolyWind->params = gfdEPLParameterCreate(pParams, pEntry->paramSize);
    return pPolyWind;
}

INCLUDE_ASM(gfdEPLPolygonWindAlloc);
INCLUDE_ASM(gfdEPLPolygonWindRelease);
gfdEPLPolygonWind *gfdEPLPolygonWindClone(gfdEPLPolygonWind *pSrc)
{
    gfdEPLPolygonWind *pClone = gfdEPLPolygonWindAlloc(pSrc->type, (gfdEPLPolygonWindSetup *)pSrc->params->data);
    gfdEPLParameter *pParams = pSrc->params;

    pClone->params = pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    pClone->material = (gfdEPLPolygonWind_tag_70_t *)gfdEPLMaterialClone((gfdAsset **)pSrc->material);
    return pClone;
}


void gfdEPLPolygonWindUpdate(gfdEPLPolygonWind *pPolyWind, f32 deltaTime)
{
    u64 job[8];
    gfdEPLPolygonWindSetup *pSetup = (gfdEPLPolygonWindSetup *)pPolyWind->params->data;
    f32 step = ((f32 *)pSetup->unk90)[5] * deltaTime;
    s32 dirty = pPolyWind->dirty & 0x7FFFFFFE;
    pPolyWind->time = pPolyWind->time + deltaTime;
    pPolyWind->dirty = dirty | 1;
    gfdThJobEPLPolygonWindBehaviorUpdateSetup((gfdEPLPolygonJob *)job, pPolyWind, step);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonWindRender);
INCLUDE_ASM(gfdEPLPolygonWindSetTransform);
void gfdEPLPolygonWindSetScale(gfdEPLPolygonWind *pPolyWind, _VmathVector3 *pScl)
{
    f32 x = pScl->x;
    pPolyWind->scale.x = x;
    f32 y = pScl->y;
    pPolyWind->scale.y = y;
    f32 z = pScl->z;
    pPolyWind->scale.z = z;
}


void gfdEPLPolygonWindSetColor(gfdEPLPolygonWind * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonWindReset);
u32 gfdEPLPolygonWindGetTypeMax()
{
    return 4;
}

char *gfdEPLPolygonWindGetName(u32 type)
{
    return ((char **)gfdEPLPolygonWindTypeTable)[(u64)type * 5];
}

void gfdEPLPolygonWindSetAsset(gfdEPLPolygonWind *pPolyWind, gfdAsset *pAsset, u32 slot)
{
    if (pPolyWind->material)
    {
        gfdEPLMaterialRelease(pPolyWind->material);
        pPolyWind->material = NULL;
    }
    if (pAsset)
    {
        pPolyWind->material = gfdEPLMaterialCreate(pAsset);
    }
}

gfdAsset *gfdEPLPolygonWindGetAsset(gfdEPLPolygonWind * pPostEffect, u32 slot)
{
    gfdAsset **pMaterial = (gfdAsset **)pPostEffect->material;

    if (pMaterial != NULL) {
        return *pMaterial;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLPolygonWindStreamRead);
INCLUDE_ASM(gfdEPLPolygonWindStreamWrite);
void gfdEPLPolygonWindSetParameter(gfdEPLPolygonWind *pPolyWind, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyWind->params);

    gfdEPLParameterRelease(pPolyWind->params);
    pPolyWind->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonWindGetParam);
void gfdEPLPolygonWindApplyKey(gfdEPLPolygonWind * s64, gfdKeyTrack * u32)
{
}

void gfdEPLPolygonWindSetDirty(gfdEPLPolygonWind * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
