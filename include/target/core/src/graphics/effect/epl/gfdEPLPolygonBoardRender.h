#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x110.
typedef struct gfdEPLMotionParams_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 duration; ///< 0x4
    u8 unk8[236]; ///< 0x8
    f32 angleBase; ///< 0xF4
    f32 angleRange; ///< 0xF8
    f32 speedBase; ///< 0xFC
    f32 speedRange; ///< 0x100
    f32 speedScale; ///< 0x104
    s32 mode; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
} gfdEPLMotionParams;
SIZE_ASSERT(gfdEPLMotionParams, 272);
OFFSET_ASSERT(gfdEPLMotionParams, flags, 0);
OFFSET_ASSERT(gfdEPLMotionParams, unk1, 1);
OFFSET_ASSERT(gfdEPLMotionParams, duration, 4);
OFFSET_ASSERT(gfdEPLMotionParams, unk8, 8);
OFFSET_ASSERT(gfdEPLMotionParams, angleBase, 244);
OFFSET_ASSERT(gfdEPLMotionParams, angleRange, 248);
OFFSET_ASSERT(gfdEPLMotionParams, speedBase, 252);
OFFSET_ASSERT(gfdEPLMotionParams, speedRange, 256);
OFFSET_ASSERT(gfdEPLMotionParams, speedScale, 260);
OFFSET_ASSERT(gfdEPLMotionParams, mode, 264);
OFFSET_ASSERT(gfdEPLMotionParams, unk10c, 268);

/// Size 0x18.
typedef struct gfdEPLMotionState_tag
{
    f32 timer; ///< 0x0
    f32 angle; ///< 0x4
    f32 speedX; ///< 0x8
    f32 speedY; ///< 0xC
    f32 posX; ///< 0x10
    u8 unk14[4]; ///< 0x14
} gfdEPLMotionState;
SIZE_ASSERT(gfdEPLMotionState, 24);
OFFSET_ASSERT(gfdEPLMotionState, timer, 0);
OFFSET_ASSERT(gfdEPLMotionState, angle, 4);
OFFSET_ASSERT(gfdEPLMotionState, speedX, 8);
OFFSET_ASSERT(gfdEPLMotionState, speedY, 12);
OFFSET_ASSERT(gfdEPLMotionState, posX, 16);
OFFSET_ASSERT(gfdEPLMotionState, unk14, 20);

/// Size 0xA0.
typedef struct gfdEPLMotion_tag
{
    u8 unk0[92]; ///< 0x0
    u32 randState; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    s32 flags; ///< 0x64
    u8 unk68[40]; ///< 0x68
    gfdEPLMotionState *pState; ///< 0x90
    s64 pParams; ///< 0x98
} gfdEPLMotion;
SIZE_ASSERT(gfdEPLMotion, 160);
OFFSET_ASSERT(gfdEPLMotion, unk0, 0);
OFFSET_ASSERT(gfdEPLMotion, randState, 92);
OFFSET_ASSERT(gfdEPLMotion, unk60, 96);
OFFSET_ASSERT(gfdEPLMotion, flags, 100);
OFFSET_ASSERT(gfdEPLMotion, unk68, 104);
OFFSET_ASSERT(gfdEPLMotion, pState, 144);
OFFSET_ASSERT(gfdEPLMotion, pParams, 152);

/// Size 0x418.
typedef struct gfdEPLPolygonInstance_tag
{
    u8 unk0[8]; ///< 0x0
    s32 id; ///< 0x8
    s32 index; ///< 0xC
    s32 num; ///< 0x10
    u8 unk14[60]; ///< 0x14
    s32 kind; ///< 0x50
    u8 unk54[12]; ///< 0x54
    s32 frame; ///< 0x60
    s32 flags; ///< 0x64
    gfdEplPolygonRef *pClip; ///< 0x68
    void *pVertexBuffer; ///< 0x70
    s64 *pSlotData[3]; ///< 0x78
    gfdEplPolygonParam *pState; ///< 0x90
    u8 pParams[888]; ///< 0x98
    u8 isActive; ///< 0x410
    u8 pad_411[7]; ///< 0x411
} gfdEPLPolygonInstance;
SIZE_ASSERT(gfdEPLPolygonInstance, 1048);
OFFSET_ASSERT(gfdEPLPolygonInstance, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonInstance, id, 8);
OFFSET_ASSERT(gfdEPLPolygonInstance, index, 12);
OFFSET_ASSERT(gfdEPLPolygonInstance, num, 16);
OFFSET_ASSERT(gfdEPLPolygonInstance, unk14, 20);
OFFSET_ASSERT(gfdEPLPolygonInstance, kind, 80);
OFFSET_ASSERT(gfdEPLPolygonInstance, unk54, 84);
OFFSET_ASSERT(gfdEPLPolygonInstance, frame, 96);
OFFSET_ASSERT(gfdEPLPolygonInstance, flags, 100);
OFFSET_ASSERT(gfdEPLPolygonInstance, pClip, 104);
OFFSET_ASSERT(gfdEPLPolygonInstance, pVertexBuffer, 112);
OFFSET_ASSERT(gfdEPLPolygonInstance, pSlotData, 120);
OFFSET_ASSERT(gfdEPLPolygonInstance, pState, 144);
OFFSET_ASSERT(gfdEPLPolygonInstance, pParams, 152);
OFFSET_ASSERT(gfdEPLPolygonInstance, isActive, 1040);

/// Size 0x10.
typedef struct gfdEPLPolygonRender_tag
{
    gfdEPLPolygonInstance *pInstance; ///< 0x0
    s64 slotIndex; ///< 0x8
} gfdEPLPolygonRender;
SIZE_ASSERT(gfdEPLPolygonRender, 16);
OFFSET_ASSERT(gfdEPLPolygonRender, pInstance, 0);
OFFSET_ASSERT(gfdEPLPolygonRender, slotIndex, 8);

/// Size 0x10.
typedef struct gfdEplMotionUpdateParam_tag
{
    gfdEPLMotion *pMotion; ///< 0x0
    f32 deltaTime; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} gfdEplMotionUpdateParam;
SIZE_ASSERT(gfdEplMotionUpdateParam, 16);
OFFSET_ASSERT(gfdEplMotionUpdateParam, pMotion, 0);
OFFSET_ASSERT(gfdEplMotionUpdateParam, deltaTime, 8);

/// Size 0x14.
typedef struct gfdEplPolygonParam_tag
{
    u8 unk0[16]; ///< 0x0
    f32 unk10; ///< 0x10
} gfdEplPolygonParam;
SIZE_ASSERT(gfdEplPolygonParam, 20);
OFFSET_ASSERT(gfdEplPolygonParam, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonParam, unk10, 16);

/// Size 0x10.
typedef struct gfdEplPolygonRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
} gfdEplPolygonRef;
SIZE_ASSERT(gfdEplPolygonRef, 16);
OFFSET_ASSERT(gfdEplPolygonRef, unk0, 0);
OFFSET_ASSERT(gfdEplPolygonRef, pData, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *a0, gfdEPLPolygon *a1, s32 a2);
s64 gfdEPLPolygonBoardCreateNull(void);
void gfdEPLPolygonBoardReleaseNull(void *pJob);
void gfdEPLPolygonBoardUpdateMotion(gfdEplMotionUpdateParam *arg);
s64 *gfdEplPolygonBoardRender(gfdEPLPolygonRender *arg) HIDDEN;
s64 *gfdEPLPolygonBoardRenderHalf(gfdEPLPolygonRender *arg) HIDDEN;
s64 *gfdEPLPolygonBoardRenderFade(gfdEPLPolygonRender *arg) HIDDEN;
#ifdef __cplusplus
}
#endif
