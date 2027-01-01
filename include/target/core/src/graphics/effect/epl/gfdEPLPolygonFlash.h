#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0xA0.
typedef struct gfdEPLBoardEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    gfdEPLBoardRecord *userData; ///< 0x98
} gfdEPLBoardEmitter;
SIZE_ASSERT(gfdEPLBoardEmitter, 160);
OFFSET_ASSERT(gfdEPLBoardEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLBoardEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLBoardEmitter, userData, 152);

/// Size 0x16C.
typedef struct gfdEPLBoardParam_tag
{
    u8 unk0[140]; ///< 0x0
    f32 posBaseX; ///< 0x8C
    f32 posRandX; ///< 0x90
    f32 posBaseY; ///< 0x94
    f32 posRandY; ///< 0x98
    u8 unk9c[164]; ///< 0x9C
    f32 scaleBase; ///< 0x140
    f32 scaleRand; ///< 0x144
    f32 rotBase; ///< 0x148
    f32 rotRand; ///< 0x14C
    f32 alphaBase; ///< 0x150
    f32 alphaRand; ///< 0x154
    u8 unk158[4]; ///< 0x158
    f32 fadeBase; ///< 0x15C
    f32 fadeRand; ///< 0x160
    f32 fadeSpeed; ///< 0x164
    s32 loopNum; ///< 0x168
} gfdEPLBoardParam;
SIZE_ASSERT(gfdEPLBoardParam, 364);
OFFSET_ASSERT(gfdEPLBoardParam, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardParam, posBaseX, 140);
OFFSET_ASSERT(gfdEPLBoardParam, posRandX, 144);
OFFSET_ASSERT(gfdEPLBoardParam, posBaseY, 148);
OFFSET_ASSERT(gfdEPLBoardParam, posRandY, 152);
OFFSET_ASSERT(gfdEPLBoardParam, unk9c, 156);
OFFSET_ASSERT(gfdEPLBoardParam, scaleBase, 320);
OFFSET_ASSERT(gfdEPLBoardParam, scaleRand, 324);
OFFSET_ASSERT(gfdEPLBoardParam, rotBase, 328);
OFFSET_ASSERT(gfdEPLBoardParam, rotRand, 332);
OFFSET_ASSERT(gfdEPLBoardParam, alphaBase, 336);
OFFSET_ASSERT(gfdEPLBoardParam, alphaRand, 340);
OFFSET_ASSERT(gfdEPLBoardParam, unk158, 344);
OFFSET_ASSERT(gfdEPLBoardParam, fadeBase, 348);
OFFSET_ASSERT(gfdEPLBoardParam, fadeRand, 352);
OFFSET_ASSERT(gfdEPLBoardParam, fadeSpeed, 356);
OFFSET_ASSERT(gfdEPLBoardParam, loopNum, 360);

/// Size 0x28.
typedef struct gfdEPLBoardRecord_tag
{
    u8 unk0[4]; ///< 0x0
    f32 scale; ///< 0x4
    f32 rot; ///< 0x8
    f32 alpha; ///< 0xC
    f32 angle; ///< 0x10
    f32 fade; ///< 0x14
    f32 fadeSpeed; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
} gfdEPLBoardRecord;
SIZE_ASSERT(gfdEPLBoardRecord, 40);
OFFSET_ASSERT(gfdEPLBoardRecord, unk0, 0);
OFFSET_ASSERT(gfdEPLBoardRecord, scale, 4);
OFFSET_ASSERT(gfdEPLBoardRecord, rot, 8);
OFFSET_ASSERT(gfdEPLBoardRecord, alpha, 12);
OFFSET_ASSERT(gfdEPLBoardRecord, angle, 16);
OFFSET_ASSERT(gfdEPLBoardRecord, fade, 20);
OFFSET_ASSERT(gfdEPLBoardRecord, fadeSpeed, 24);
OFFSET_ASSERT(gfdEPLBoardRecord, unk1c, 28);
OFFSET_ASSERT(gfdEPLBoardRecord, posX, 32);
OFFSET_ASSERT(gfdEPLBoardRecord, posY, 36);

/// Size 0x170.
typedef struct gfdEPLPolygonFlashCylinderLoadData_tag
{
    u8 unk0[136]; ///< 0x0
    gfdCurve curve; ///< 0x88
    u8 unka0[60]; ///< 0xA0
    gfdCurve4 radiusCurve; ///< 0xDC
    gfdRange angleRange; ///< 0x140
    gfdRange sizeRange; ///< 0x148
    gfdRange alphaRange; ///< 0x150
    f32 radius; ///< 0x158
    gfdRange offsetRange; ///< 0x15C
    f32 height; ///< 0x164
    s32 numSegs; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
} gfdEPLPolygonFlashCylinderLoadData;
SIZE_ASSERT(gfdEPLPolygonFlashCylinderLoadData, 368);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, curve, 136);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, radiusCurve, 220);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, angleRange, 320);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, sizeRange, 328);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, alphaRange, 336);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, radius, 344);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, offsetRange, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, height, 356);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, numSegs, 360);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderLoadData, unk16c, 364);

/// Size 0x170.
typedef struct gfdEPLPolygonFlashCylinderSaveData_tag
{
    u8 unk0[136]; ///< 0x0
    gfdCurve pointCurve; ///< 0x88
    u8 unka0[60]; ///< 0xA0
    gfdCurve4 radiusCurve; ///< 0xDC
    gfdRange angleRange; ///< 0x140
    gfdRange sizeRange; ///< 0x148
    gfdRange alphaRange; ///< 0x150
    f32 radius; ///< 0x158
    gfdRange offsetRange; ///< 0x15C
    f32 height; ///< 0x164
    s32 numSegs; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
} gfdEPLPolygonFlashCylinderSaveData;
SIZE_ASSERT(gfdEPLPolygonFlashCylinderSaveData, 368);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, pointCurve, 136);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, radiusCurve, 220);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, angleRange, 320);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, sizeRange, 328);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, alphaRange, 336);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, radius, 344);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, offsetRange, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, height, 356);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, numSegs, 360);
OFFSET_ASSERT(gfdEPLPolygonFlashCylinderSaveData, unk16c, 364);

/// Size 0x15C.
typedef struct gfdEPLPolygonFlashParamsOut_tag
{
    u8 unk0[136]; ///< 0x0
    gfdCurve curveA; ///< 0x88
    u8 unka0[60]; ///< 0xA0
    gfdCurve curveB; ///< 0xDC
    u8 unkf4[60]; ///< 0xF4
    s32 numPoints; ///< 0x130
    s32 numSegs; ///< 0x134
    gfdRange rangeA; ///< 0x138
    gfdRange rangeB; ///< 0x140
    gfdRange rangeC; ///< 0x148
    gfdRange rangeD; ///< 0x150
    f32 scale; ///< 0x158
} gfdEPLPolygonFlashParamsOut;
SIZE_ASSERT(gfdEPLPolygonFlashParamsOut, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, curveA, 136);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, curveB, 220);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, unkf4, 244);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, rangeA, 312);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, rangeB, 320);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, rangeC, 328);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, rangeD, 336);
OFFSET_ASSERT(gfdEPLPolygonFlashParamsOut, scale, 344);

/// Size 0x15C.
typedef struct gfdEPLPolygonFlashParams_tag
{
    u8 unk0[136]; ///< 0x0
    gfdCurve curveA; ///< 0x88
    u8 unka0[60]; ///< 0xA0
    s16 curve; ///< 0xDC
    u8 unkde[6]; ///< 0xDE
    s32 mode; ///< 0xE4
    u8 unke8[4]; ///< 0xE8
    s32 flags; ///< 0xEC
    u8 unkf0[64]; ///< 0xF0
    s32 numPoints; ///< 0x130
    s32 numSegs; ///< 0x134
    gfdRange rangeA; ///< 0x138
    gfdRange rangeB; ///< 0x140
    gfdRange rangeC; ///< 0x148
    gfdRange rangeD; ///< 0x150
    f32 scale; ///< 0x158
} gfdEPLPolygonFlashParams;
SIZE_ASSERT(gfdEPLPolygonFlashParams, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, curveA, 136);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, curve, 220);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, unkde, 222);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, mode, 228);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, unke8, 232);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, flags, 236);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, unkf0, 240);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, numPoints, 304);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, numSegs, 308);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, rangeA, 312);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, rangeB, 320);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, rangeC, 328);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, rangeD, 336);
OFFSET_ASSERT(gfdEPLPolygonFlashParams, scale, 344);

/// Size 0x178.
typedef struct gfdEPLPolygonFlashRangeParamsOut_tag
{
    u8 unk0[340]; ///< 0x0
    gfdRange rangeA; ///< 0x154
    gfdRange rangeB; ///< 0x15C
    gfdRange rangeC; ///< 0x164
    gfdRange rangeD; ///< 0x16C
    f32 range; ///< 0x174
} gfdEPLPolygonFlashRangeParamsOut;
SIZE_ASSERT(gfdEPLPolygonFlashRangeParamsOut, 376);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut, rangeA, 340);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut, rangeB, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut, rangeC, 356);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut, rangeD, 364);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParamsOut, range, 372);

/// Size 0x178.
typedef struct gfdEPLPolygonFlashRangeParams_tag
{
    u8 unk0[340]; ///< 0x0
    gfdRange rangeA; ///< 0x154
    gfdRange rangeB; ///< 0x15C
    gfdRange rangeC; ///< 0x164
    gfdRange rangeD; ///< 0x16C
    f32 range; ///< 0x174
} gfdEPLPolygonFlashRangeParams;
SIZE_ASSERT(gfdEPLPolygonFlashRangeParams, 376);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams, rangeA, 340);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams, rangeB, 348);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams, rangeC, 356);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams, rangeD, 364);
OFFSET_ASSERT(gfdEPLPolygonFlashRangeParams, range, 372);

/// Size 0x88.
typedef struct gfdEPLPolygonFlashSetup_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 duration; ///< 0x4
    s32 mode; ///< 0x8
    f32 fadeIn; ///< 0xC
    f32 fadeOut; ///< 0x10
    u8 unk14[108]; ///< 0x14
    f32 timeScale; ///< 0x80
    s32 keyNum; ///< 0x84
} gfdEPLPolygonFlashSetup;
SIZE_ASSERT(gfdEPLPolygonFlashSetup, 136);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, duration, 4);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, mode, 8);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, fadeIn, 12);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, fadeOut, 16);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, unk14, 20);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, timeScale, 128);
OFFSET_ASSERT(gfdEPLPolygonFlashSetup, keyNum, 132);

/// Size 0xA8.
typedef struct gfdEPLPolygonFlashView_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pData; ///< 0xA0
} gfdEPLPolygonFlashView;
SIZE_ASSERT(gfdEPLPolygonFlashView, 168);
OFFSET_ASSERT(gfdEPLPolygonFlashView, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonFlashView, pData, 160);

/// Size 0xB0.
typedef struct gfdEPLPolygonFlash_tag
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
    gfdAsset **material; ///< 0x70
    void *vertexBuffer; ///< 0x78
    void *command[2]; ///< 0x80
    void *jobData; ///< 0x90
    void *parts; ///< 0x98
    gfdEPLParameter *params; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
} gfdEPLPolygonFlash;
SIZE_ASSERT(gfdEPLPolygonFlash, 176);
OFFSET_ASSERT(gfdEPLPolygonFlash, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonFlash, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonFlash, type, 80);
OFFSET_ASSERT(gfdEPLPolygonFlash, number, 84);
OFFSET_ASSERT(gfdEPLPolygonFlash, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonFlash, time, 92);
OFFSET_ASSERT(gfdEPLPolygonFlash, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonFlash, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonFlash, base, 104);
OFFSET_ASSERT(gfdEPLPolygonFlash, dirty, 108);
OFFSET_ASSERT(gfdEPLPolygonFlash, material, 112);
OFFSET_ASSERT(gfdEPLPolygonFlash, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonFlash, command, 128);
OFFSET_ASSERT(gfdEPLPolygonFlash, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonFlash, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonFlash, params, 160);
OFFSET_ASSERT(gfdEPLPolygonFlash, unka8, 168);

/// Size 0xA0.
typedef struct gfdEPLPolygonItemCtx_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    gfdEPLPolygonItem *pItems; ///< 0x98
} gfdEPLPolygonItemCtx;
SIZE_ASSERT(gfdEPLPolygonItemCtx, 160);
OFFSET_ASSERT(gfdEPLPolygonItemCtx, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonItemCtx, randSeed, 100);
OFFSET_ASSERT(gfdEPLPolygonItemCtx, unk68, 104);
OFFSET_ASSERT(gfdEPLPolygonItemCtx, pItems, 152);

/// Size 0x20.
typedef struct gfdEPLPolygonItem_tag
{
    f32 flags; ///< 0x0
    f32 posZMin; ///< 0x4
    f32 posZRange; ///< 0x8
    f32 startPos; ///< 0xC
    f32 speed; ///< 0x10
    f32 accel; ///< 0x14
    f32 randRange; ///< 0x18
    f32 rotation; ///< 0x1C
} gfdEPLPolygonItem;
SIZE_ASSERT(gfdEPLPolygonItem, 32);
OFFSET_ASSERT(gfdEPLPolygonItem, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonItem, posZMin, 4);
OFFSET_ASSERT(gfdEPLPolygonItem, posZRange, 8);
OFFSET_ASSERT(gfdEPLPolygonItem, startPos, 12);
OFFSET_ASSERT(gfdEPLPolygonItem, speed, 16);
OFFSET_ASSERT(gfdEPLPolygonItem, accel, 20);
OFFSET_ASSERT(gfdEPLPolygonItem, randRange, 24);
OFFSET_ASSERT(gfdEPLPolygonItem, rotation, 28);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonFlashParamsStreamRead(gfdStream *a0, gfdEPLPolygonFlashParams *a1);
s64 gfdEPLPolygonFlashParamsStreamWrite(gfdStream *pStream, gfdEPLPolygonFlashParamsOut *pParams);
void gfdEPLBoardInit(gfdEPLBoardEmitter *pEmitter, gfdEPLBoardParam *pParam, u32 index, f32 time);
void gfdEPLPolygonFlashCylinderStreamRead(gfdStream *pStream, gfdEPLPolygonFlashCylinderLoadData *pData);
s32 gfdEPLPolygonFlashCylinderStreamWrite(gfdStream *pStream, gfdEPLPolygonFlashCylinderSaveData *pData);
s64 gfdEPLPolygonFlashCreate(s64 a1, s64 a2);
gfdEPLPolygonFlash *gfdEPLPolygonFlashAlloc(u32 type, gfdEPLPolygonFlashSetup *a1);
void gfdEPLPolygonFlashRelease(gfdEPLPolygonFlash *pPolyFlash);
gfdEPLPolygonFlash *gfdEPLPolygonFlashClone(gfdEPLPolygonFlash *pSrc);
void gfdEPLPolygonFlashUpdate(gfdEPLPolygonFlash *pPolyFlash, f32 deltaTime);
void gfdEPLPolygonFlashRender(u32 prioGrp, gfdEPLPolygonFlash *pPolyFlash);
void gfdEPLPolygonFlashSetTransform(gfdEPLPolygonFlash *pPolyFlash, _VmathMatrix4 *pMat);
void gfdEPLPolygonFlashSetScale(gfdEPLPolygonFlash *pPolyFlash, _VmathVector3 *pScl);
void gfdEPLPolygonFlashSetColor(gfdEPLPolygonFlash *pPolyFlash, u32 color);
void gfdEPLPolygonGlitterReset(gfdEPLPolygonGlitter *pPolyGlitter);
u32 gfdEPLPolygonFlashGetTypeMax(void);
char *gfdEPLPolygonFlashGetName(u32 type);
void gfdEPLPolygonFlashSetAsset(gfdEPLPolygonFlash *pPolyFlash, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPolygonFlashGetAsset(gfdEPLPolygonFlash *pPolyFlash, u32 slot);
gfdEPLPolygonFlash *gfdEPLPolygonFlashStreamRead(gfdStream *pStream);
s64 gfdEPLPolygonFlashStreamWrite(gfdStream *a0, gfdEPLPolygonFlash *a1);
void gfdEPLPolygonFlashSetParameter(gfdEPLPolygonFlash *pPolyFlash, void *pParams);
s64 gfdEPLPolygonFlashGetParam(gfdEPLPolygonFlashView *a0);
void gfdEPLPolygonFlashApplyKey(gfdEPLPolygonFlash *pPolyFlash, gfdKeyTrack *pKey);
void gfdEPLPolygonFlashSetDirty(gfdEPLPolygonFlash *pPolyFlash);
f32 gfdEPLPolygonItemInit(gfdEPLPolygonItemCtx *a0, f32 *a1, u32 a2, f32 a3);
void gfdEPLPolygonFlashRangeStreamRead(gfdStream *stream, gfdEPLPolygonFlashRangeParams *params);
s64 gfdEPLPolygonFlashRangeStreamWrite(gfdStream *stream, gfdEPLPolygonFlashRangeParamsOut *params);
extern s64(*gfdEPLPolygonFlashTypeTable[5])(gfdStream *, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
