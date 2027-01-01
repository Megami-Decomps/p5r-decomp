#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircle.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonCircleRender.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"

#ifdef NON_MATCHING
// 60/76 words differ
void gfdEPLPolygonCircleTrackStreamRead(gfdStream *pStream, gfdEPLPolygonCircleTrackLoadData *pData)
{
    pData->posX = gfdStreamReadFloat(pStream);
    pData->posY = gfdStreamReadFloat(pStream);
    if (pStream->header.version <= 0x1104070) {
        s32 value = gfdStreamReadUInt32(pStream);
        pData->curve = 2;
        pData->flags = value;
        pData->cycleNum = value;
        pData->keyNum = value;
        pData->mode = value;
        pData->scaleMin = 0x3EAAAAAB3EAAAAABLL;
        pData->scaleMax = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&pData->curve);
        value = gfdStreamReadUInt32(pStream);
        pData->scaleCurve = 2;
        pData->frameNum = value;
        pData->loopNum = value;
        pData->phase = value;
        pData->delay = value;
        pData->keyTimeA = 1.0f / 3.0f;
        pData->field_b8 = 1.0f / 3.0f;
        pData->keyTimeB = 2.0f / 3.0f;
        pData->field_c0 = 2.0f / 3.0f;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&pData->scaleCurve);
    } else {
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->curve);
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->scaleCurve);
    }
    pData->colorR = gfdStreamReadFloat(pStream);
    pData->colorG = gfdStreamReadFloat(pStream);
    pData->colorB = gfdStreamReadFloat(pStream);
    if (pStream->header.version > 0x1104070) {
        pData->colorA = gfdStreamReadFloat(pStream);
    }
}

#else
void gfdEPLPolygonCircleTrackStreamRead(gfdStream *pStream, gfdEPLPolygonCircleTrackLoadData *pData)
{
    pData->posX = gfdStreamReadFloat(pStream);
    pData->posY = gfdStreamReadFloat(pStream);
    if (pStream->header.version > 0x1104070) {
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->curve);
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->scaleCurve);
    } else {
        s32 value = gfdStreamReadUInt32(pStream);
        pData->curve = 2;
        pData->flags = value;
        pData->cycleNum = value;
        pData->keyNum = value;
        pData->mode = value;
        pData->scaleMin = 0x3EAAAAAB3EAAAAABLL;
        pData->scaleMax = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&pData->curve);
        value = gfdStreamReadUInt32(pStream);
        pData->scaleCurve = 2;
        pData->frameNum = value;
        pData->loopNum = value;
        pData->phase = value;
        pData->delay = value;
        *(s64 *)&pData->keyTimeA = 0x3EAAAAAB3EAAAAABLL;
        *(s64 *)&pData->keyTimeB = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&pData->scaleCurve);
    }
    pData->colorR = gfdStreamReadFloat(pStream);
    pData->colorG = gfdStreamReadFloat(pStream);
    pData->colorB = gfdStreamReadFloat(pStream);
    if (pStream->header.version > 0x1104070) {
        pData->colorA = gfdStreamReadFloat(pStream);
    }
}

#endif

s32 gfdEPLPolygonCircleTrackStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleTrackSaveData *pData)
{
    s32 size = gfdStreamWriteFloat(pStream, pData->posX);
    size += gfdStreamWriteFloat(pStream, pData->posY);
    size += gfdEPLCurve4StreamWrite(pStream, &pData->posCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &pData->colorCurve);
    size += gfdStreamWriteFloat(pStream, pData->colorR);
    size += gfdStreamWriteFloat(pStream, pData->colorG);
    size += gfdStreamWriteFloat(pStream, pData->colorB);
    size += gfdStreamWriteFloat(pStream, pData->colorA);
    return size;
}

gfdEPLPolygonCircleWork *gfdEPLPolygonCircleSetFloat(gfdEPLPolygonCircleWork *pWork, f32 alpha)
{
    *pWork->pAlpha = alpha;
    return pWork;
}

#ifdef NON_MATCHING
// 47/64 words differ
void gfdEPLPolygonCircleFillStreamRead(gfdStream *pStream, gfdEPLPolygonCircleFillLoadData *pData)
{
    pData->scale = gfdStreamReadFloat(pStream);
    gfdEPLCurveStreamRead(pStream, &pData->fillCurve);
    if (pStream->header.version < 0x1104071) {
        s32 value = gfdStreamReadUInt32(pStream);
        pData->curveKind = 2;
        pData->fillMode = value;
        pData->fillCount = value;
        pData->fillOrder = value;
        pData->fillFlags = value;
        pData->ratioA = 0x3EAAAAAB3EAAAAABLL;
        pData->ratioB = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&pData->curveKind);
        value = gfdStreamReadUInt32(pStream);
        gfdCurve4 *pCurve = (gfdCurve4 *)&pData->stateKind;
        pCurve->type = 2;
        pCurve->target[0].i = value;
        pCurve->target[1].i = value;
        pCurve->target[2].i = value;
        pCurve->target[3].i = value;
        pCurve->point[0].x = 1.0f / 3.0f;
        pCurve->point[0].y = 1.0f / 3.0f;
        pCurve->point[1].x = 2.0f / 3.0f;
        pCurve->point[1].y = 2.0f / 3.0f;
        gfdCurve4RebuildPointTableBezier(pCurve);
    } else {
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->curveKind);
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->stateKind);
    }
}

#else
void gfdEPLPolygonCircleFillStreamRead(gfdStream *pStream, gfdEPLPolygonCircleFillLoadData *pData)
{
    pData->scale = gfdStreamReadFloat(pStream);
    gfdEPLCurveStreamRead(pStream, &pData->fillCurve);
    if (pStream->header.version >= 0x1104071) {
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->curveKind);
        gfdEPLCurve4StreamRead(pStream, (gfdCurve4 *)&pData->stateKind);
    } else {
        s32 value = gfdStreamReadUInt32(pStream);
        pData->curveKind = 2;
        pData->fillMode = value;
        pData->fillCount = value;
        pData->fillOrder = value;
        pData->fillFlags = value;
        pData->ratioA = 0x3EAAAAAB3EAAAAABLL;
        pData->ratioB = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier((gfdCurve4 *)&pData->curveKind);
        value = gfdStreamReadUInt32(pStream);
        gfdCurve4 *pCurve = (gfdCurve4 *)&pData->stateKind;
        pCurve->type = 2;
        pCurve->target[0].i = value;
        pCurve->target[1].i = value;
        pCurve->target[2].i = value;
        pCurve->target[3].i = value;
        *(s64 *)&pCurve->point[0] = 0x3EAAAAAB3EAAAAABLL;
        *(s64 *)&pCurve->point[1] = 0x3F2AAAAB3F2AAAABLL;
        gfdCurve4RebuildPointTableBezier(pCurve);
    }
}

#endif

s32 gfdEPLPolygonCircleFillStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleFillSaveData *pSaveData)
{
    gfdEPLPolygonCircleFillLoadData *pData = (gfdEPLPolygonCircleFillLoadData *)pSaveData;
    s32 size = gfdStreamWriteFloat(pStream, pData->scale);
    size += gfdEPLCurveStreamWrite(pStream, &pData->fillCurve);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pData->curveKind);
    size += gfdEPLCurve4StreamWrite(pStream, (gfdCurve4 *)&pData->stateKind);
    return size;
}

void gfdEPLPolygonCircleHoopSeek(gfdEPLPolygonCircle *pPolyCircle, void *p, f32 time)
{
    *(f32 *)pPolyCircle->parts = time;
}

void gfdEPLPolygonCircleHoopStreamRead(gfdStream *pStream, gfdEPLPolygonCircleHoopData *pData)
{
    pData->posX = gfdStreamReadFloat(pStream);
    pData->posY = gfdStreamReadFloat(pStream);
    pData->posZ = gfdStreamReadFloat(pStream);
    gfdEPLCurveStreamRead(pStream, &pData->curve);
    gfdEPLFadeStreamRead(pStream, &pData->fadeRange);
    gfdEPLCurve4StreamRead(pStream, &pData->alphaCurve);
    gfdEPLCurve4StreamRead(pStream, &pData->sizeCurve);
    gfdEPLCurve4StreamRead(pStream, &pData->angleCurve);
    pData->innerRadius = gfdStreamReadFloat(pStream);
    pData->outerRadius = gfdStreamReadFloat(pStream);
}

s32 gfdEPLPolygonCircleHoopStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleHoopData *pData)
{
    s32 size = gfdStreamWriteFloat(pStream, pData->posX);
    size += gfdStreamWriteFloat(pStream, pData->posY);
    size += gfdStreamWriteFloat(pStream, pData->posZ);
    size += gfdEPLCurveStreamWrite(pStream, &pData->curve);
    size += gfdEPLFadeStreamWrite(pStream, &pData->fadeRange);
    size += gfdEPLCurve4StreamWrite(pStream, &pData->alphaCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &pData->sizeCurve);
    size += gfdEPLCurve4StreamWrite(pStream, &pData->angleCurve);
    size += gfdStreamWriteFloat(pStream, pData->innerRadius);
    size += gfdStreamWriteFloat(pStream, pData->outerRadius);
    return size;
}

INCLUDE_ASM(gfdEPLPolygonCircleCreate);
#ifdef NON_MATCHING
// 9/80 words differ
gfdEPLPolygonCircle *gfdEPLPolygonCircleAlloc(u32 type, gfdEPLPolygonCircleAllocParams *pParams)
{
    u32 *pSize = (u32 *)&gfdEPLPolygonCircleTypeTable[6 * (u64)type + 4];
    gfdEPLPolygonCircle *pCircle = (gfdEPLPolygonCircle *)gfdMemAllocCore((s32)(pSize[1] + 160));
    u32 fvf;

    pCircle->parts = pCircle + 1;
    pCircle->transform.col0.x = 1.0f;
    pCircle->transform.col1.y = 1.0f;
    pCircle->transform.col2.z = 1.0f;
    pCircle->transform.col3.w = 1.0f;
    pCircle->scale.x = 1.0f;
    pCircle->scale.y = 1.0f;
    pCircle->scale.z = 1.0f;
    pCircle->transform.col0.y = 0.0f;
    pCircle->transform.col0.z = 0.0f;
    pCircle->transform.col0.w = 0.0f;
    pCircle->transform.col1.x = 0.0f;
    pCircle->transform.col1.z = 0.0f;
    pCircle->transform.col1.w = 0.0f;
    pCircle->transform.col2.x = 0.0f;
    pCircle->transform.col2.y = 0.0f;
    pCircle->transform.col2.w = 0.0f;
    pCircle->transform.col3.x = 0.0f;
    pCircle->transform.col3.y = 0.0f;
    pCircle->transform.col3.z = 0.0f;
    pCircle->rgba = -1;
    pCircle->time = 0.0f;
    pCircle->type = type;
    pCircle->dirty = 0;
    pCircle->material = NULL;
    if (pParams->flags & 0x10) {
        pCircle->seed = gfdRand();
    } else {
        pCircle->seed = pParams->subType;
    }
    fvf = (type == 4 || type == 2) ? 322 : 66;
    pCircle->vertexBuffer = gfdDeviceRenderCreateVertexBuffer(gfdDeviceEPLPolygonCircleGetVertexSize(type, pParams->vertexKind, fvf), 0x20000001, fvf);
    pCircle->command[0] = gfdDevCmdAllocEPLPolygonCircleRes(gfdGlb.gfdDeviceRenderResourceHeap, pCircle, pParams, 0);
    pCircle->command[1] = gfdDevCmdAllocEPLPolygonCircleRes(gfdGlb.gfdDeviceRenderResourceHeap, pCircle, pParams, 1);
    pCircle->jobData = gfdEPLPolygonCircleAllocNull(pCircle);
    *(f32 *)pCircle->parts = -1.0f;
    return pCircle;
}
#else
INCLUDE_ASM(gfdEPLPolygonCircleAlloc);
#endif

void gfdEPLPolygonCircleRelease(gfdEPLPolygonCircle *pPolyCircle)
{
    if (pPolyCircle->jobData != NULL) {
        gfdEPLPolygonCircleReleaseNull(pPolyCircle->jobData);
    }
    gfdResourcesFree(pPolyCircle->command[0]);
    gfdResourcesFree(pPolyCircle->command[1]);
    gfdDeviceRenderReleaseVertexBuffer(pPolyCircle->vertexBuffer);
    gfdAsset **material = pPolyCircle->material;
    if (material != NULL) {
        gfdEPLMaterialRelease(material);
    }
    gfdEPLParameterRelease(pPolyCircle->params);
    gfdMemFree(pPolyCircle);
}


gfdEPLPolygonCircle *gfdEPLPolygonCircleClone(gfdEPLPolygonCircle *pSrc)
{
    gfdEPLPolygonCircle *pClone = gfdEPLPolygonCircleAlloc(pSrc->type, (gfdEPLPolygonCircleAllocParams *)pSrc->params->data);
    gfdEPLParameter *pParams = pSrc->params;

    pClone->params = pParams;
    gfdAtomicIncrement(&pParams->ref.count);
    if (pSrc->material) {
        pClone->material = gfdEPLMaterialClone(pSrc->material);
    }
    return pClone;
}

void gfdEPLPolygonCircleUpdate(gfdEPLPolygonCircle *pPolyCircle, f32 deltaTime)
{
    u64 job[8];
    gfdEPLPolygonCircleAllocParams *pParams = (gfdEPLPolygonCircleAllocParams *)pPolyCircle->params->data;
    f32 step = pParams->timeScale * deltaTime;

    pPolyCircle->dirty = (pPolyCircle->dirty & 0x7FFFFFFE) | 1;
    gfdEPLPolygonCircleBehaviorSetup((gfdEPLPolygonJob *)job, (gfdEPLPolygon *)pPolyCircle, step);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonCircleRender);
#ifdef NON_MATCHING
// 85/88 words differ
void gfdEPLPolygonCircleSetTransform(gfdEPLPolygonCircle *pPolyCircle, _VmathMatrix4 *pMat)
{
    f32 invX = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col0.x * pMat->col0.x + pMat->col0.y * pMat->col0.y + pMat->col0.z * pMat->col0.z, 0.0f));
    f32 invY = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col1.x * pMat->col1.x + pMat->col1.y * pMat->col1.y + pMat->col1.z * pMat->col1.z, 0.0f));
    f32 invZ = 1.0f / __builtin_sqrtf(__builtin_fmaxf(pMat->col2.x * pMat->col2.x + pMat->col2.y * pMat->col2.y + pMat->col2.z * pMat->col2.z, 0.0f));

    pPolyCircle->transform.col0.x = invX * pMat->col0.x;
    pPolyCircle->transform.col0.y = invX * pMat->col0.y;
    pPolyCircle->transform.col0.z = invX * pMat->col0.z;
    pPolyCircle->transform.col0.w = invX * pMat->col0.w;
    pPolyCircle->transform.col1.x = invY * pMat->col1.x;
    pPolyCircle->transform.col1.y = invY * pMat->col1.y;
    pPolyCircle->transform.col1.z = invY * pMat->col1.z;
    pPolyCircle->transform.col1.w = invY * pMat->col1.w;
    pPolyCircle->transform.col2.x = invZ * pMat->col2.x;
    pPolyCircle->transform.col2.y = invZ * pMat->col2.y;
    pPolyCircle->transform.col2.z = invZ * pMat->col2.z;
    pPolyCircle->transform.col2.w = invZ * pMat->col2.w;
    pPolyCircle->transform.col3 = pMat->col3;
}

#else
INCLUDE_ASM(gfdEPLPolygonCircleSetTransform);
#endif

void gfdEPLPolygonCircleSetScale(gfdEPLPolygonCircle * pPolyGlitter, _VmathVector3 * pScl)
{
    _VmathVector3 *pScale = &pPolyGlitter->scale;

    pScale->x = pScl->x;
    pScale->y = pScl->y;
    pScale->z = pScl->z;
}

void gfdEPLPolygonCircleSetColor(gfdEPLPolygonCircle * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

void gfdEPLPolygonCircleReset(gfdEPLPolygonCircle *pPolyCircle)
{
    gfdEPLPolygonCircleAllocParams *pParams = (gfdEPLPolygonCircleAllocParams *)pPolyCircle->params->data;
    s32 count;
    if ((pParams->flags & 0x10) != 0) {
        count = gfdRand();
    } else {
        count = pParams->subType;
    }
    pPolyCircle->seed = count;
    *(s32 *)pPolyCircle->parts = -1082130432;
}

u32 gfdEPLPolygonCircleGetTypeMax(void)
{
    return 5;
}

INCLUDE_ASM(gfdEPLPolygonCircleGetName);
void gfdEPLPolygonCircleSetAsset(gfdEPLPolygonCircle *pPolyCircle, gfdAsset *pAsset, u32 slot)
{
    s32 type = pPolyCircle->type;
    if (type == 4 || type == 2) {
        if (pPolyCircle->material != NULL) {
            gfdEPLMaterialRelease(pPolyCircle->material);
            pPolyCircle->material = NULL;
        }
        if (pAsset != NULL) {
            pPolyCircle->material = gfdEPLMaterialCreate(pAsset);
        }
    }
}

gfdAsset *gfdEPLPolygonCircleGetAsset(gfdEPLPolygonCircle *pPolyCircle, u32 slot)
{
    s32 type = pPolyCircle->type;
    if ((type == 4 || type == 2) && pPolyCircle->material != NULL) {
        return *pPolyCircle->material;
    }
    return NULL;
}

INCLUDE_ASM(gfdEPLPolygonCircleStreamRead);
INCLUDE_ASM(gfdEPLPolygonCircleStreamWrite);
void gfdEPLPolygonCircleSetParameter(gfdEPLPolygonCircle *pPolyCircle, void *pParams)
{
    s32 size = gfdEPLParameterGetSize(pPolyCircle->params);

    gfdEPLParameterRelease(pPolyCircle->params);
    pPolyCircle->params = gfdEPLParameterCreate(pParams, size);
}

INCLUDE_ASM(gfdEPLPolygonCircleGetParam);
void gfdEPLPolygonCircleApplyKey(gfdEPLPolygonCircle * s64, gfdKeyTrack * u32)
{
}

void gfdEPLPolygonCircleSetDirty(gfdEPLPolygonCircle * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
