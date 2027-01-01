#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0x28.
typedef struct gfdEPLPolygonCircleAllocParams_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    f32 timeScale; ///< 0x18
    s32 subType; ///< 0x1C
    s32 vertexKind; ///< 0x20
    u8 unk24[4]; ///< 0x24
} gfdEPLPolygonCircleAllocParams;
SIZE_ASSERT(gfdEPLPolygonCircleAllocParams, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams, timeScale, 24);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams, subType, 28);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams, vertexKind, 32);
OFFSET_ASSERT(gfdEPLPolygonCircleAllocParams, unk24, 36);

/// Size 0xE8.
typedef struct gfdEPLPolygonCircleFillLoadData_tag
{
    u8 unk0[36]; ///< 0x0
    f32 scale; ///< 0x24
    gfdCurve fillCurve; ///< 0x28
    u8 unk40[60]; ///< 0x40
    s16 curveKind; ///< 0x7C
    u8 unk7e[2]; ///< 0x7E
    s32 fillMode; ///< 0x80
    u8 unk84[4]; ///< 0x84
    s32 fillCount; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s32 fillOrder; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s32 fillFlags; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s64 ratioA; ///< 0xA0
    s64 ratioB; ///< 0xA8
    u8 unkb0[48]; ///< 0xB0
    s16 stateKind; ///< 0xE0
    u8 unke2[6]; ///< 0xE2
} gfdEPLPolygonCircleFillLoadData;
SIZE_ASSERT(gfdEPLPolygonCircleFillLoadData, 232);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, scale, 36);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, fillCurve, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unk40, 64);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, curveKind, 124);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unk7e, 126);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, fillMode, 128);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unk84, 132);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, fillCount, 136);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unk8c, 140);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, fillOrder, 144);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unk94, 148);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, fillFlags, 152);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unk9c, 156);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, ratioA, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, ratioB, 168);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, stateKind, 224);
OFFSET_ASSERT(gfdEPLPolygonCircleFillLoadData, unke2, 226);

/// Size 0x28.
typedef struct gfdEPLPolygonCircleFillSaveData_tag
{
    u8 unk0[36]; ///< 0x0
    f32 scale; ///< 0x24
} gfdEPLPolygonCircleFillSaveData;
SIZE_ASSERT(gfdEPLPolygonCircleFillSaveData, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleFillSaveData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleFillSaveData, scale, 36);

/// Size 0x1C8.
typedef struct gfdEPLPolygonCircleHoopData_tag
{
    u8 unk0[40]; ///< 0x0
    f32 posX; ///< 0x28
    f32 posY; ///< 0x2C
    f32 posZ; ///< 0x30
    gfdCurve curve; ///< 0x34
    u8 unk4c[60]; ///< 0x4C
    gfdEPLFadeRange fadeRange; ///< 0x88
    gfdCurve4 alphaCurve; ///< 0x90
    gfdCurve4 sizeCurve; ///< 0xF4
    gfdCurve4 angleCurve; ///< 0x158
    f32 innerRadius; ///< 0x1BC
    f32 outerRadius; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
} gfdEPLPolygonCircleHoopData;
SIZE_ASSERT(gfdEPLPolygonCircleHoopData, 456);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, posX, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, posY, 44);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, posZ, 48);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, curve, 52);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, unk4c, 76);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, fadeRange, 136);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, alphaCurve, 144);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, sizeCurve, 244);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, angleCurve, 344);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, innerRadius, 444);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, outerRadius, 448);
OFFSET_ASSERT(gfdEPLPolygonCircleHoopData, unk1c4, 452);

/// Size 0x5E8.
typedef struct gfdEPLPolygonCircleTrackLoadData_tag
{
    u8 unk0[36]; ///< 0x0
    f32 posX; ///< 0x24
    f32 posY; ///< 0x28
    s16 curve; ///< 0x2C
    u8 unk2e[2]; ///< 0x2E
    s32 flags; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s32 cycleNum; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 keyNum; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s32 mode; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 scaleMin; ///< 0x50
    s64 scaleMax; ///< 0x58
    u8 unk60[48]; ///< 0x60
    s16 scaleCurve; ///< 0x90
    u8 unk92[2]; ///< 0x92
    s32 frameNum; ///< 0x94
    u8 unk98[4]; ///< 0x98
    s32 loopNum; ///< 0x9C
    u8 unka0[4]; ///< 0xA0
    s32 phase; ///< 0xA4
    u8 unka8[4]; ///< 0xA8
    s32 delay; ///< 0xAC
    u8 unkb0[4]; ///< 0xB0
    f32 keyTimeA; ///< 0xB4
    f32 field_b8; ///< 0xB8
    f32 keyTimeB; ///< 0xBC
    f32 field_c0; ///< 0xC0
    u8 unkc4[48]; ///< 0xC4
    f32 colorR; ///< 0xF4
    f32 colorG; ///< 0xF8
    f32 colorB; ///< 0xFC
    f32 colorA; ///< 0x100
    u8 unk104[1180]; ///< 0x104
    s64 unk5a0; ///< 0x5A0
    u8 unk5a8[56]; ///< 0x5A8
    s64 unk5e0; ///< 0x5E0
} gfdEPLPolygonCircleTrackLoadData;
SIZE_ASSERT(gfdEPLPolygonCircleTrackLoadData, 1512);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, posX, 36);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, posY, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, curve, 44);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk2e, 46);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, flags, 48);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk34, 52);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, cycleNum, 56);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk3c, 60);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, keyNum, 64);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk44, 68);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, mode, 72);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk4c, 76);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, scaleMin, 80);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, scaleMax, 88);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk60, 96);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, scaleCurve, 144);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk92, 146);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, frameNum, 148);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk98, 152);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, loopNum, 156);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unka0, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, phase, 164);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unka8, 168);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, delay, 172);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, keyTimeA, 180);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, field_b8, 184);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, keyTimeB, 188);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, field_c0, 192);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unkc4, 196);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, colorR, 244);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, colorG, 248);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, colorB, 252);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, colorA, 256);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk104, 260);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk5a0, 1440);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk5a8, 1448);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackLoadData, unk5e0, 1504);

/// Size 0x108.
typedef struct gfdEPLPolygonCircleTrackSaveData_tag
{
    u8 unk0[36]; ///< 0x0
    f32 posX; ///< 0x24
    f32 posY; ///< 0x28
    gfdCurve4 posCurve; ///< 0x2C
    gfdCurve4 colorCurve; ///< 0x90
    f32 colorR; ///< 0xF4
    f32 colorG; ///< 0xF8
    f32 colorB; ///< 0xFC
    f32 colorA; ///< 0x100
    u8 unk104[4]; ///< 0x104
} gfdEPLPolygonCircleTrackSaveData;
SIZE_ASSERT(gfdEPLPolygonCircleTrackSaveData, 264);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, posX, 36);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, posY, 40);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, posCurve, 44);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, colorCurve, 144);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, colorR, 244);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, colorG, 248);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, colorB, 252);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, colorA, 256);
OFFSET_ASSERT(gfdEPLPolygonCircleTrackSaveData, unk104, 260);

/// Size 0xA0.
typedef struct gfdEPLPolygonCircleView_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pData; ///< 0x98
} gfdEPLPolygonCircleView;
SIZE_ASSERT(gfdEPLPolygonCircleView, 160);
OFFSET_ASSERT(gfdEPLPolygonCircleView, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleView, pData, 152);

/// Size 0x98.
typedef struct gfdEPLPolygonCircleWork_tag
{
    u8 unk0[144]; ///< 0x0
    f32 *pAlpha; ///< 0x90
} gfdEPLPolygonCircleWork;
SIZE_ASSERT(gfdEPLPolygonCircleWork, 152);
OFFSET_ASSERT(gfdEPLPolygonCircleWork, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonCircleWork, pAlpha, 144);

/// Size 0xA0.
typedef struct gfdEPLPolygonCircle_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 rgba; ///< 0x54
    f32 time; ///< 0x58
    s32 seed; ///< 0x5C
    s32 dirty; ///< 0x60
    u8 unk64[4]; ///< 0x64
    gfdAsset **material; ///< 0x68
    gfdDeviceRenderVertexBuffer *vertexBuffer; ///< 0x70
    void *command[2]; ///< 0x78
    void *jobData; ///< 0x88
    void *parts; ///< 0x90
    gfdEPLParameter *params; ///< 0x98
} gfdEPLPolygonCircle;
SIZE_ASSERT(gfdEPLPolygonCircle, 160);
OFFSET_ASSERT(gfdEPLPolygonCircle, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonCircle, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonCircle, type, 80);
OFFSET_ASSERT(gfdEPLPolygonCircle, rgba, 84);
OFFSET_ASSERT(gfdEPLPolygonCircle, time, 88);
OFFSET_ASSERT(gfdEPLPolygonCircle, seed, 92);
OFFSET_ASSERT(gfdEPLPolygonCircle, dirty, 96);
OFFSET_ASSERT(gfdEPLPolygonCircle, unk64, 100);
OFFSET_ASSERT(gfdEPLPolygonCircle, material, 104);
OFFSET_ASSERT(gfdEPLPolygonCircle, vertexBuffer, 112);
OFFSET_ASSERT(gfdEPLPolygonCircle, command, 120);
OFFSET_ASSERT(gfdEPLPolygonCircle, jobData, 136);
OFFSET_ASSERT(gfdEPLPolygonCircle, parts, 144);
OFFSET_ASSERT(gfdEPLPolygonCircle, params, 152);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonCircleTrackStreamRead(gfdStream *pStream, gfdEPLPolygonCircleTrackLoadData *pData);
s32 gfdEPLPolygonCircleTrackStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleTrackSaveData *pData);
gfdEPLPolygonCircleWork *gfdEPLPolygonCircleSetFloat(gfdEPLPolygonCircleWork *pWork, f32 alpha);
void gfdEPLPolygonCircleFillStreamRead(gfdStream *pStream, gfdEPLPolygonCircleFillLoadData *pData);
s32 gfdEPLPolygonCircleFillStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleFillSaveData *pSaveData);
void gfdEPLPolygonCircleHoopSeek(gfdEPLPolygonCircle *pPolyCircle, void *p, f32 time);
void gfdEPLPolygonCircleHoopStreamRead(gfdStream *pStream, gfdEPLPolygonCircleHoopData *pData);
s32 gfdEPLPolygonCircleHoopStreamWrite(gfdStream *pStream, gfdEPLPolygonCircleHoopData *pData);
gfdEPLPolygonCircle *gfdEPLPolygonCircleCreate(u32 type, gfdEPLPolygonCircleAllocParams *pParams);
gfdEPLPolygonCircle *gfdEPLPolygonCircleAlloc(u32 type, gfdEPLPolygonCircleAllocParams *pParams);
void gfdEPLPolygonCircleRelease(gfdEPLPolygonCircle *pPolyCircle);
gfdEPLPolygonCircle *gfdEPLPolygonCircleClone(gfdEPLPolygonCircle *pSrc);
void gfdEPLPolygonCircleUpdate(gfdEPLPolygonCircle *pPolyCircle, f32 deltaTime);
void gfdEPLPolygonCircleRender(u32 prioGrp, gfdEPLPolygonCircle *pPolyCircle);
void gfdEPLPolygonCircleSetTransform(gfdEPLPolygonCircle *pPolyCircle, _VmathMatrix4 *pMat);
void gfdEPLPolygonCircleSetScale(gfdEPLPolygonCircle *pPolyCircle, _VmathVector3 *pScl);
void gfdEPLPolygonCircleSetColor(gfdEPLPolygonCircle *pPolyCircle, u32 color);
void gfdEPLPolygonCircleReset(gfdEPLPolygonCircle *pPolyCircle);
u32 gfdEPLPolygonCircleGetTypeMax(void);
char *gfdEPLPolygonCircleGetName(u32 type);
void gfdEPLPolygonCircleSetAsset(gfdEPLPolygonCircle *pPolyCircle, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPolygonCircleGetAsset(gfdEPLPolygonCircle *pPolyCircle, u32 slot);
gfdEPLPolygonCircle *gfdEPLPolygonCircleStreamRead(gfdStream *a0);
s64 gfdEPLPolygonCircleStreamWrite(gfdStream *a0, gfdEPLPolygonCircle *a1);
void gfdEPLPolygonCircleSetParameter(gfdEPLPolygonCircle *pPolyCircle, void *pParams);
s64 gfdEPLPolygonCircleGetParam(gfdEPLPolygonCircleView *a0);
void gfdEPLPolygonCircleApplyKey(gfdEPLPolygonCircle *pPolyCircle, gfdKeyTrack *pKey);
void gfdEPLPolygonCircleSetDirty(gfdEPLPolygonCircle *pPolyCircle);
extern s64(*gfdEPLPolygonCircleTypeTable[6])(gfdStream *, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
