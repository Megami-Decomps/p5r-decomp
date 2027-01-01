#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLMesh.h"

/// Size 0x10.
typedef struct gfdEPLCameraCreateArgs_tag
{
    u32 flags; ///< 0x0
    f32 param4; ///< 0x4
    f32 param8; ///< 0x8
    s32 seed; ///< 0xC
} gfdEPLCameraCreateArgs;
SIZE_ASSERT(gfdEPLCameraCreateArgs, 16);
OFFSET_ASSERT(gfdEPLCameraCreateArgs, flags, 0);
OFFSET_ASSERT(gfdEPLCameraCreateArgs, param4, 4);
OFFSET_ASSERT(gfdEPLCameraCreateArgs, param8, 8);
OFFSET_ASSERT(gfdEPLCameraCreateArgs, seed, 12);

/// Size 0xB0.
typedef struct gfdEPLCameraInstance_tag
{
    u8 unk0[168]; ///< 0x0
    s64 pHandle; ///< 0xA8
} gfdEPLCameraInstance;
SIZE_ASSERT(gfdEPLCameraInstance, 176);
OFFSET_ASSERT(gfdEPLCameraInstance, unk0, 0);
OFFSET_ASSERT(gfdEPLCameraInstance, pHandle, 168);

/// Size 0x28.
typedef struct gfdEPLCameraQuakeParams_tag
{
    u8 unk0[16]; ///< 0x0
    f32 ampX; ///< 0x10
    f32 ampY; ///< 0x14
    f32 ampZ; ///< 0x18
    f32 freq; ///< 0x1C
    f32 decay; ///< 0x20
    u8 unk24[4]; ///< 0x24
} gfdEPLCameraQuakeParams;
SIZE_ASSERT(gfdEPLCameraQuakeParams, 40);
OFFSET_ASSERT(gfdEPLCameraQuakeParams, unk0, 0);
OFFSET_ASSERT(gfdEPLCameraQuakeParams, ampX, 16);
OFFSET_ASSERT(gfdEPLCameraQuakeParams, ampY, 20);
OFFSET_ASSERT(gfdEPLCameraQuakeParams, ampZ, 24);
OFFSET_ASSERT(gfdEPLCameraQuakeParams, freq, 28);
OFFSET_ASSERT(gfdEPLCameraQuakeParams, decay, 32);
OFFSET_ASSERT(gfdEPLCameraQuakeParams, unk24, 36);

/// Size 0xB0.
typedef struct gfdEPLCamera_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 dirty; ///< 0x54
    s32 seed; ///< 0x58
    gfdKeyCONTROLLER current; ///< 0x5C
    gfdKeyCONTROLLER next; ///< 0x70
    u8 unk84[4]; ///< 0x84
    gfdEPLCamera_tag_88_t *material; ///< 0x88
    s32 index; ///< 0x90
    u8 unk94[4]; ///< 0x94
    void *node; ///< 0x98
    void *parts; ///< 0xA0
    gfdEPLCamera_tag_A8_t *params; ///< 0xA8
} gfdEPLCamera;
SIZE_ASSERT(gfdEPLCamera, 176);
OFFSET_ASSERT(gfdEPLCamera, transform, 0);
OFFSET_ASSERT(gfdEPLCamera, scale, 64);
OFFSET_ASSERT(gfdEPLCamera, type, 80);
OFFSET_ASSERT(gfdEPLCamera, dirty, 84);
OFFSET_ASSERT(gfdEPLCamera, seed, 88);
OFFSET_ASSERT(gfdEPLCamera, current, 92);
OFFSET_ASSERT(gfdEPLCamera, next, 112);
OFFSET_ASSERT(gfdEPLCamera, unk84, 132);
OFFSET_ASSERT(gfdEPLCamera, material, 136);
OFFSET_ASSERT(gfdEPLCamera, index, 144);
OFFSET_ASSERT(gfdEPLCamera, unk94, 148);
OFFSET_ASSERT(gfdEPLCamera, node, 152);
OFFSET_ASSERT(gfdEPLCamera, parts, 160);
OFFSET_ASSERT(gfdEPLCamera, params, 168);

/// Size 0x10.
struct gfdEPLCamera_tag_88_t
{
    s64 pAsset; ///< 0x0
    gfdEPLCamera_tag_88_t_8_t *pMesh; ///< 0x8
};
SIZE_ASSERT(gfdEPLCamera_tag_88_t, 16);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t, pMesh, 8);

/// Size 0x58.
struct gfdEPLCamera_tag_88_t_8_t
{
    u8 unk0[80]; ///< 0x0
    gfdEPLCamera_tag_88_t_8_t_50_t *unk50; ///< 0x50
};
SIZE_ASSERT(gfdEPLCamera_tag_88_t_8_t, 88);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t, unk0, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t, unk50, 80);

/// Size 0x18.
struct gfdEPLCamera_tag_88_t_8_t_50_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, 24);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unk0, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unk8, 8);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unkc, 12);
OFFSET_ASSERT(gfdEPLCamera_tag_88_t_8_t_50_t, unk10, 16);

/// Size 0x8.
struct gfdEPLCamera_tag_A8_t
{
    gfdEPLCamera_tag_A8_t_0_t *pParams; ///< 0x0
};
SIZE_ASSERT(gfdEPLCamera_tag_A8_t, 8);
OFFSET_ASSERT(gfdEPLCamera_tag_A8_t, pParams, 0);

/// Size 0x1C.
struct gfdEPLCamera_tag_A8_t_0_t
{
    u8 unk0[24]; ///< 0x0
    f32 timer; ///< 0x18
};
SIZE_ASSERT(gfdEPLCamera_tag_A8_t_0_t, 28);
OFFSET_ASSERT(gfdEPLCamera_tag_A8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdEPLCamera_tag_A8_t_0_t, timer, 24);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLCameraMeshSeek(gfdEPLCamera *pCamera, void *p, u32 index, f32 time);
void gfdEPLCameraMeshStreamRead(gfdStream *pStream, void *p);
s32 gfdEPLCameraMeshStreamWrite(gfdStream *pStream, void *p);
void gfdEPLCameraQuakeSeek(gfdEPLCamera *pCamera, void *p, u32 index, f32 time);
void gfdEPLCameraQuakeStreamRead(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams);
s32 gfdEPLCameraQuakeStreamWrite(gfdStream *pStream, gfdEPLCameraQuakeParams *pParams);
gfdEPLCamera *gfdEPLCameraCreate(u32 type, gfdEPLCameraCreateArgs *a1);
void gfdEPLCameraRelease(gfdEPLCamera *pCamera);
gfdEPLCamera *gfdEPLCameraClone(gfdEPLCamera *pSrc);
void gfdEPLCameraUpdate(gfdEPLCamera *pCamera, f32 deltaTime);
void gfdEPLCameraRender(u32 prioGrp, gfdEPLCamera *pCamera);
void gfdEPLCameraSetTransform(gfdEPLCamera *pCamera, _VmathMatrix4 *pMat);
void gfdEPLCameraSetScale(gfdEPLCamera *pCamera, _VmathVector3 *pScl);
void gfdEPLCameraSetColor(gfdEPLCamera *pCamera, u32 color);
void gfdEPLCameraReset(gfdEPLCamera *pCamera);
u32 gfdEPLCameraGetTypeMax(void);
char *gfdEPLCameraGetName(u32 type);
void gfdEPLCameraSetAsset(gfdEPLCamera *pCamera, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLCameraGetAsset(gfdEPLCamera *pCamera, u32 slot);
gfdEPLCamera *gfdEPLCameraStreamRead(gfdStream *pStream);
s32 gfdEPLCameraStreamWrite(gfdStream *pStream, gfdEPLCamera *pCamera);
void gfdEPLCameraSetParameter(gfdEPLCamera *pCamera, void *pParams);
s64 gfdEPLCameraGetParameter(gfdEPLCameraInstance *a0);
void gfdEPLCameraApplyKey(gfdEPLCamera *pCamera, void *pKey);
void gfdEPLCameraSetDirty(gfdEPLCamera *pCamera);
extern s64(*gfdEPLCameraTypeTable[5])(u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
