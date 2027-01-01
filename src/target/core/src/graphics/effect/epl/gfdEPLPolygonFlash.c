#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonFlash.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/gfdEpl.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceJob.h"

INCLUDE_ASM(gfdEPLPolygonFlashParamsStreamRead);
#ifdef NON_MATCHING
// 4/46 words differ
s64 gfdEPLPolygonFlashParamsStreamWrite(gfdStream *pStream, gfdEPLPolygonFlashParamsOut *pParams)
{
    s32 size = gfdEPLCurveStreamWrite(pStream, &pParams->curveA);

    size += gfdEPLCurveStreamWrite(pStream, &pParams->curveB);
    size += gfdStreamWriteUInt32(pStream, pParams->numPoints);
    size += gfdStreamWriteUInt32(pStream, pParams->numSegs);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeA);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeB);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeC);
    size += gfdEPLRangeStreamWrite(pStream, &pParams->rangeD);
    size += gfdStreamWriteFloat(pStream, pParams->scale);
    return size;
}

#else
INCLUDE_ASM(gfdEPLPolygonFlashParamsStreamWrite);
#endif

INCLUDE_ASM(gfdEPLBoardInit);
#ifdef NON_MATCHING
// 9/60 words differ
void gfdEPLPolygonFlashCylinderStreamRead(gfdStream *pStream, gfdEPLPolygonFlashCylinderLoadData *pData)
{
    gfdCurve curve;

    gfdEPLCurveStreamRead(pStream, &pData->curve);
    if (pStream->header.version > 0x1104040)
    {
        gfdEPLCurve4StreamRead(pStream, &pData->radiusCurve);
    }
    else
    {
        gfdEPLCurveStreamRead(pStream, &curve);
        gfdEPLCurve4MakeFromCurve(&pData->radiusCurve, &curve);
    }
    gfdEPLRangeStreamRead(pStream, &pData->angleRange);
    gfdEPLRangeStreamRead(pStream, &pData->sizeRange);
    gfdEPLRangeStreamRead(pStream, &pData->alphaRange);
    pData->radius = gfdStreamReadFloat(pStream);
    gfdEPLRangeStreamRead(pStream, &pData->offsetRange);
    pData->height = gfdStreamReadFloat(pStream);
    pData->numSegs = gfdStreamReadUInt32(pStream);
    if (pStream->header.version < 0x1104041)
    {
        pData->curve.range = 0.0f;
        pData->curve.time = 0.0f;
        pData->curve.type = 3;
    }
}

#else
INCLUDE_ASM(gfdEPLPolygonFlashCylinderStreamRead);
#endif

s32 gfdEPLPolygonFlashCylinderStreamWrite(gfdStream *pStream, gfdEPLPolygonFlashCylinderSaveData *pData)
{
    s32 size = gfdEPLCurveStreamWrite(pStream, &pData->pointCurve);

    size += gfdEPLCurve4StreamWrite(pStream, &pData->radiusCurve);
    size += gfdEPLRangeStreamWrite(pStream, &pData->angleRange);
    size += gfdEPLRangeStreamWrite(pStream, &pData->sizeRange);
    size += gfdEPLRangeStreamWrite(pStream, &pData->alphaRange);
    size += gfdStreamWriteFloat(pStream, pData->radius);
    size += gfdEPLRangeStreamWrite(pStream, &pData->offsetRange);
    size += gfdStreamWriteFloat(pStream, pData->height);
    size += gfdStreamWriteUInt32(pStream, pData->numSegs);
    return size;
}

INCLUDE_ASM(gfdEPLPolygonFlashCreate);
INCLUDE_ASM(gfdEPLPolygonFlashAlloc);
INCLUDE_ASM(gfdEPLPolygonFlashRelease);
gfdEPLPolygonFlash *gfdEPLPolygonFlashClone(gfdEPLPolygonFlash *pSrc)
{
    gfdEPLPolygonFlash *pClone = gfdEPLPolygonFlashAlloc(pSrc->type, (gfdEPLPolygonFlashSetup *)pSrc->params->data);
    gfdEPLParameter *pParams = pSrc->params;

    pClone->params = pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    pClone->material = gfdEPLMaterialClone(pSrc->material);
    return pClone;
}

void gfdEPLPolygonFlashUpdate(gfdEPLPolygonFlash *pPolyFlash, f32 deltaTime)
{
    u64 job[8];
    gfdEPLPolygonFlashSetup *pSetup = (gfdEPLPolygonFlashSetup *)pPolyFlash->params->data;
    f32 step = pSetup->timeScale * deltaTime;
    s32 dirty = pPolyFlash->dirty & 0x7FFFFFFE;
    pPolyFlash->time = pPolyFlash->time + deltaTime;
    pPolyFlash->dirty = dirty | 1;
    gfdEPLPolygonFlashBehaviorSetup((gfdEPLPolygonJob *)job, (gfdEPLPolygon *)pPolyFlash, step);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonFlashRender);
INCLUDE_ASM(gfdEPLPolygonFlashSetTransform);
INCLUDE_ASM(gfdEPLPolygonFlashSetScale);
void gfdEPLPolygonFlashSetColor(gfdEPLPolygonFlash *pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

INCLUDE_ASM(gfdEPLPolygonGlitterReset);
u32 gfdEPLPolygonFlashGetTypeMax(void)
{
    return 6;
}

INCLUDE_ASM(gfdEPLPolygonFlashGetName);
void gfdEPLPolygonFlashSetAsset(gfdEPLPolygonFlash * pPolyGlitter, gfdAsset * pAsset, u32 slot)
{
    if (pPolyGlitter->material)
    {
        gfdEPLMaterialRelease(pPolyGlitter->material);
        pPolyGlitter->material = NULL;
    }
    if (pAsset)
    {
        pPolyGlitter->material = gfdEPLMaterialCreate(pAsset);
    }
}

INCLUDE_ASM(gfdEPLPolygonFlashGetAsset);
INCLUDE_ASM(gfdEPLPolygonFlashStreamRead);
INCLUDE_ASM(gfdEPLPolygonFlashStreamWrite);
void gfdEPLPolygonFlashSetParameter(gfdEPLPolygonFlash *pPolyFlash, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyFlash->params);

    gfdEPLParameterRelease(pPolyFlash->params);
    pPolyFlash->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonFlashGetParam);
INCLUDE_ASM(gfdEPLPolygonFlashApplyKey);
void gfdEPLPolygonFlashSetDirty(gfdEPLPolygonFlash *pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}

INCLUDE_ASM(gfdEPLPolygonItemInit);
void gfdEPLPolygonFlashRangeStreamRead(gfdStream *stream, gfdEPLPolygonFlashRangeParams *params)
{
    gfdEPLRangeStreamRead(stream, &params->rangeA);
    gfdEPLRangeStreamRead(stream, &params->rangeB);
    gfdEPLRangeStreamRead(stream, &params->rangeC);
    gfdEPLRangeStreamRead(stream, &params->rangeD);
    params->range = gfdStreamReadFloat(stream);
}

#ifdef NON_MATCHING
// 4/30 words differ
s64 gfdEPLPolygonFlashRangeStreamWrite(gfdStream *stream, gfdEPLPolygonFlashRangeParamsOut *params)
{
    s32 size = gfdEPLRangeStreamWrite(stream, &params->rangeA);

    size += gfdEPLRangeStreamWrite(stream, &params->rangeB);
    size += gfdEPLRangeStreamWrite(stream, &params->rangeC);
    size += gfdEPLRangeStreamWrite(stream, &params->rangeD);
    size += gfdStreamWriteFloat(stream, params->range);
    return size;
}

#else
INCLUDE_ASM(gfdEPLPolygonFlashRangeStreamWrite);
#endif
