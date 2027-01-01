#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0xA0.
typedef struct gfdEPLMeshEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    f32 *pRecords; ///< 0x98
} gfdEPLMeshEmitter;
SIZE_ASSERT(gfdEPLMeshEmitter, 160);
OFFSET_ASSERT(gfdEPLMeshEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLMeshEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLMeshEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLMeshEmitter, pRecords, 152);

/// Size 0xB0.
typedef struct gfdEPLPolygonGlitter_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 number; ///< 0x54
    s32 rgba; ///< 0x58
    f32 time; ///< 0x5C
    f32 refresh; ///< 0x60
    s32 seed; ///< 0x64
    s32 base; ///< 0x68
    s32 dirty; ///< 0x6C
    gfdEPLPolygonGlitter_tag_70_t *material; ///< 0x70
    void *vertexBuffer; ///< 0x78
    void *command[2]; ///< 0x80
    void *jobData; ///< 0x90
    void *parts; ///< 0x98
    gfdEPLParameter *params; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
} gfdEPLPolygonGlitter;
SIZE_ASSERT(gfdEPLPolygonGlitter, 176);
OFFSET_ASSERT(gfdEPLPolygonGlitter, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonGlitter, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonGlitter, type, 80);
OFFSET_ASSERT(gfdEPLPolygonGlitter, number, 84);
OFFSET_ASSERT(gfdEPLPolygonGlitter, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonGlitter, time, 92);
OFFSET_ASSERT(gfdEPLPolygonGlitter, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonGlitter, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonGlitter, base, 104);
OFFSET_ASSERT(gfdEPLPolygonGlitter, dirty, 108);
OFFSET_ASSERT(gfdEPLPolygonGlitter, material, 112);
OFFSET_ASSERT(gfdEPLPolygonGlitter, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonGlitter, command, 128);
OFFSET_ASSERT(gfdEPLPolygonGlitter, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonGlitter, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonGlitter, params, 160);
OFFSET_ASSERT(gfdEPLPolygonGlitter, unka8, 168);

/// Size 0x10.
struct gfdEPLPolygonGlitter_tag_70_t
{
    s64 pAsset; ///< 0x0
    s64 pTexture; ///< 0x8
};
SIZE_ASSERT(gfdEPLPolygonGlitter_tag_70_t, 16);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag_70_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonGlitter_tag_70_t, pTexture, 8);

/// Size 0x28.
typedef struct gfdEPLPolygonTypeEntry_tag
{
    u8 unk0[8]; ///< 0x0
    void *pUpdate; ///< 0x8
    void(*pRead)(gfdStream *, void *); ///< 0x10
    s32(*pWrite)(gfdStream *, void *); ///< 0x18
    s32 paramSize; ///< 0x20
    s32 typeId; ///< 0x24
} gfdEPLPolygonTypeEntry;
SIZE_ASSERT(gfdEPLPolygonTypeEntry, 40);
OFFSET_ASSERT(gfdEPLPolygonTypeEntry, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonTypeEntry, pUpdate, 8);
OFFSET_ASSERT(gfdEPLPolygonTypeEntry, pRead, 16);
OFFSET_ASSERT(gfdEPLPolygonTypeEntry, pWrite, 24);
OFFSET_ASSERT(gfdEPLPolygonTypeEntry, paramSize, 32);
OFFSET_ASSERT(gfdEPLPolygonTypeEntry, typeId, 36);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterCreate(u32 type, void *pParams);
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterAlloc(u32 type, void *pParams);
s64 gfdEPLPolygonGlitterRelease(gfdEPLPolygonGlitter *a0);
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterClone(gfdEPLPolygonGlitter *pSrc);
void gfdEPLPolygonGlitterUpdate(gfdEPLPolygonGlitter *pPolyGlitter, f32 deltaTime);
void gfdEPLPolygonGlitterRender(u32 prioGrp, gfdEPLPolygonGlitter *pPolyGlitter);
void gfdEPLPolygonGlitterSetTransform(gfdEPLPolygonGlitter *pPolyGlitter, _VmathMatrix4 *pMat);
void gfdEPLPolygonGlitterSetScale(gfdEPLPolygonGlitter *pPolyGlitter, _VmathVector3 *pScl);
void gfdEPLPolygonGlitterSetColor(gfdEPLPolygonGlitter *pPolyGlitter, u32 color);
void gfdEPLPolygonFlashReset(gfdEPLPolygonFlash *pPolyFlash);
u32 gfdEPLPolygonGlitterGetTypeMax(void);
char *gfdEPLPolygonGlitterGetName(u32 type);
void gfdEPLPolygonGlitterSetAsset(gfdEPLPolygonGlitter *pPolyGlitter, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPolygonGlitterGetAsset(gfdEPLPolygonGlitter *pPolyGlitter, u32 slot);
gfdEPLPolygonGlitter *gfdEPLPolygonGlitterStreamRead(gfdStream *a0);
s64 gfdEPLPolygonGlitterStreamWrite(gfdStream *a0, gfdEPLPolygonGlitter *a1);
void gfdEPLPolygonGlitterSetParameter(gfdEPLPolygonGlitter *pPolyGlitter, void *pParams);
void *gfdEPLPolygonGlitterGetParameter(gfdEPLPolygonGlitter *pPolyGlitter);
void gfdEPLPolygonGlitterApplyKey(gfdEPLPolygonGlitter *pPolyGlitter, gfdKeyTrack *pKey);
void gfdEPLPolygonGlitterSetDirty(gfdEPLPolygonGlitter *pPolyGlitter);
u32 gfdEPLMeshInit(gfdEPLMeshEmitter *pEmitter, f32 *pParams, u32 index, f32 time);
extern gfdEPLPolygonTypeEntry gfdEPLPolygonGlitterTypeTable[1] HIDDEN;
#ifdef __cplusplus
}
#endif
