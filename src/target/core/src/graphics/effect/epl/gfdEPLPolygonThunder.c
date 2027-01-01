#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonThunder.h"
#include "target/core/src/graphics/effect/epl/gfdEPLResources.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"

INCLUDE_ASM(gfdEPLPolygonThunderCreate);
#ifdef NON_MATCHING
// 183/564 words differ
gfdEPLPolygonThunder *gfdEPLPolygonThunderAlloc(u32 type, gfdEPLPolygonThunderSetup *pSetup)
{
    u32 number = pSetup->vertexCount;
    gfdEPLPolygonTypeEntry *pEntry = &((gfdEPLPolygonTypeEntry *)gfdEPLPolygonThunderTypeTable)[type];
    s32 typeId = pEntry->typeId;
    gfdEPLPolygonThunder *pThunder = (gfdEPLPolygonThunder *)gfdMemAllocCore((s32)(typeId * number + 176));
    u8 *parts;
    u32 *pSeed;
    u32 i;

    pThunder->parts = pThunder + 1;
    pThunder->transform.col0.x = 1.0f;
    pThunder->transform.col1.y = 1.0f;
    pThunder->transform.col2.z = 1.0f;
    pThunder->transform.col3.w = 1.0f;
    pThunder->scale.x = 1.0f;
    pThunder->scale.y = 1.0f;
    pThunder->scale.z = 1.0f;
    pThunder->time = 0.0f;
    pThunder->refresh = 0.0f;
    pThunder->transform.col0.y = 0.0f;
    pThunder->transform.col0.z = 0.0f;
    pThunder->transform.col0.w = 0.0f;
    pThunder->transform.col1.x = 0.0f;
    pThunder->transform.col1.z = 0.0f;
    pThunder->transform.col1.w = 0.0f;
    pThunder->transform.col2.x = 0.0f;
    pThunder->transform.col2.y = 0.0f;
    pThunder->transform.col2.w = 0.0f;
    pThunder->transform.col3.x = 0.0f;
    pThunder->transform.col3.y = 0.0f;
    pThunder->transform.col3.z = 0.0f;
    pThunder->number = number;
    pThunder->rgba = -1;
    pThunder->type = type;
    pThunder->dirty = 0;
    pThunder->material = NULL;
    if (pSetup->flags & 8) {
        pThunder->seed = gfdRand();
        pSeed = (u32 *)&pThunder->seed;
    } else {
        pThunder->seed = pSetup->seed;
        pSeed = (u32 *)&pThunder->seed;
    }
    pThunder->vertexBuffer = gfdDeviceRenderCreateVertexBuffer(gfdDeviceEPLPolygonThunderGetVertexSize(number, pSetup->vertexFlags, 66), 0x20000001, 66);
    pThunder->command[0] = gfdDevCmdAllocEPLPolygonThunderRes(gfdGlb.gfdDeviceRenderResourceHeap, pThunder);
    pThunder->command[1] = gfdDevCmdAllocEPLPolygonThunderRes(gfdGlb.gfdDeviceRenderResourceHeap, pThunder);
    pThunder->jobData = gfdThJobEPLPolygonThunderCreateJobData();
    parts = (u8 *)pThunder->parts;
    if (pSetup->flags & 2) {
        void (*pUpdate)(gfdEPLPolygonThunder *, gfdEPLPolygonThunderSetup *, u32, f32) = (void (*)(gfdEPLPolygonThunder *, gfdEPLPolygonThunderSetup *, u32, f32))pEntry->pUpdate;
        f32 duration = pSetup->duration;
        u32 count = (u32)((duration / 0.016667f) * (pSetup->lifeMin + pSetup->lifeMax));
        if (number <= count) {
            for (i = 0; i != number; i++) {
                pUpdate(pThunder, pSetup, i, duration * gfdEPLRandFloat(pSeed));
            }
        } else {
            for (i = 0; i != count; i++) {
                pUpdate(pThunder, pSetup, i, duration * gfdEPLRandFloat(pSeed));
            }
            for (i = count; i != number; i++) {
                *(f32 *)&parts[i * typeId] = -1.0f;
            }
        }
    } else {
        for (i = 0; i != number; i++) {
            *(f32 *)&parts[i * typeId] = -1.0f;
        }
    }
    return pThunder;
}
#else
INCLUDE_ASM(gfdEPLPolygonThunderAlloc);
#endif

#ifdef NON_MATCHING
// 3/20 words differ
void gfdEPLPolygonThunderRelease(gfdEPLPolygonThunder *pPolyThunder)
{
    if (pPolyThunder->jobData != NULL) {
        gfdThJobEPLPolygonThunderReleaseJobData();
    }
    gfdResourcesFree(pPolyThunder->command[0]);
    gfdResourcesFree(pPolyThunder->command[1]);
    gfdDeviceRenderReleaseVertexBuffer(pPolyThunder->vertexBuffer);
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyThunder->params);
    gfdMemFree(pPolyThunder);
}

#else
INCLUDE_ASM(gfdEPLPolygonThunderRelease);
#endif

gfdEPLPolygonThunder *gfdEPLPolygonThunderClone(gfdEPLPolygonThunder *pSrc)
{
    gfdEPLPolygonThunder *pClone = gfdEPLPolygonThunderAlloc(pSrc->type, (gfdEPLPolygonThunderSetup *)pSrc->params->pParams);
    gfdEPLPolygonThunder_tag_A0_t *pParams = pSrc->params;
    pClone->params = pParams;
    gfdAtomicIncrement((s32 *)&pParams[1].pParams + 1);
    return pClone;
}

void gfdEPLPolygonThunderUpdate(gfdEPLPolygonThunder *pPolyThunder, f32 deltaTime)
{
    gfdEPLPolygonThunderUpdateParams *pParams = pPolyThunder->params->pParams;
    u64 job[8];
    f32 limit = pParams->speed * pParams->timeScale;
    f32 step = pParams->lifeTime * deltaTime;
    s32 dirty = pPolyThunder->dirty & 0x7FFFFFFE;
    if (step < limit) {
        limit = step;
    }
    pPolyThunder->time = pPolyThunder->time + deltaTime;
    pPolyThunder->dirty = dirty | 1;
    gfdThJobEPLPolygonThunderBehaviorUpdateSetup((gfdEPLPolygonJob *)job, (gfdEPLPolygon *)pPolyThunder, limit);
    gfdDeviceJobSubmit(1, job);
}

INCLUDE_ASM(gfdEPLPolygonThunderRender);
INCLUDE_ASM(gfdEPLPolygonThunderSetTransform);
void gfdEPLPolygonThunderSetScale(gfdEPLPolygonThunder *pPolyThunder, _VmathVector3 *pScl)
{
    pPolyThunder->scale.x = pScl->x;
    pPolyThunder->scale.y = pScl->y;
    pPolyThunder->scale.z = pScl->z;
}


void gfdEPLPolygonThunderSetColor(gfdEPLPolygonThunder * pPolyFlash, u32 color)
{
    pPolyFlash->rgba = color;
}

#ifdef NON_MATCHING
// 217/268 words differ
void gfdEPLPolygonThunderReset(gfdEPLPolygonThunder *pPolyThunder)
{
    gfdEPLPolygonThunderSetup *pSetup = pPolyThunder->params->pParams;
    u64 number;
    gfdEPLPolygonTypeEntry *pEntry;
    u32 typeId;
    u8 *parts;
    u32 i;
    u64 j;

    if (pSetup->flags & 8) {
        pPolyThunder->seed = gfdRand();
    } else {
        pPolyThunder->seed = pSetup->seed;
    }
    number = (u32)pPolyThunder->number;
    pEntry = &((gfdEPLPolygonTypeEntry *)gfdEPLPolygonThunderTypeTable)[(u32)pPolyThunder->type];
    typeId = pEntry->typeId;
    parts = (u8 *)pPolyThunder->parts;
    if (pSetup->flags & 2) {
        void (*pUpdate)(gfdEPLPolygonThunder *, gfdEPLPolygonThunderSetup *, u32, f32) = (void (*)(gfdEPLPolygonThunder *, gfdEPLPolygonThunderSetup *, u32, f32))pEntry->pUpdate;
        f32 duration = pSetup->duration;
        u32 count = (u32)((duration / 0.016667f) * (pSetup->lifeMin + pSetup->lifeMax));
        if ((u32)number <= count) {
            for (i = 0; i != (u32)number; i++) {
                pUpdate(pPolyThunder, pSetup, i, duration * gfdEPLRandFloat((u32 *)&pPolyThunder->seed));
            }
        } else {
            for (i = 0; i != count; i++) {
                pUpdate(pPolyThunder, pSetup, i, duration * gfdEPLRandFloat((u32 *)&pPolyThunder->seed));
            }
            for (j = count; j != number; j++) {
                *(f32 *)&parts[(u32)j * typeId] = -1.0f;
            }
        }
    } else {
        for (j = 0; j != number; j++) {
            *(f32 *)&parts[(u32)j * typeId] = -1.0f;
        }
    }
}
#else
INCLUDE_ASM(gfdEPLPolygonThunderReset);
#endif

u32 gfdEPLPolygonThunderGetTypeMax()
{
    return 3;
}

char *gfdEPLPolygonThunderGetName(u32 type)
{
    return ((char **)gfdEPLPolygonThunderTypeTable)[(u64)type * 5];
}


void gfdEPLPolygonThunderSetAsset(gfdEPLPolygonThunder *pPolyThunder, gfdAsset *pAsset, u32 slot)
{
}

gfdAsset *gfdEPLPolygonThunderGetAsset(gfdEPLPolygonThunder *, u32)
{
    return 0;
}

INCLUDE_ASM(gfdEPLPolygonThunderStreamRead);
INCLUDE_ASM(gfdEPLPolygonThunderStreamWrite);
void gfdEPLPolygonThunderSetParameter(gfdEPLPolygonThunder *pPolyThunder, void *pParams)
{
    s32 size = gfdEPLParameterGetSize((gfdEPLParameter *)pPolyThunder->params);
    gfdEPLParameterRelease((gfdEPLParameter *)pPolyThunder->params);
    pPolyThunder->params = (gfdEPLPolygonThunder_tag_A0_t *)gfdEPLParameterCreate(pParams, size);
}

void *gfdEPLPolygonThunderGetParameter(gfdEPLPolygonThunder *pPolyThunder)
{
    return gfdEPLLoadPointer((void **)pPolyThunder->params);
}

void gfdEPLPolygonThunderApplyKey(gfdEPLPolygonThunder * s64, gfdKeyTrack * u32)
{
}

void gfdEPLPolygonThunderSetDirty(gfdEPLPolygonThunder * pPolyFlash)
{
    pPolyFlash->dirty |= 0x80000000;
}
