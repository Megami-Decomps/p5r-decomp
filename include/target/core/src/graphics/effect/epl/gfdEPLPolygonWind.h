#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonGlitter.h"

/// Size 0xA0.
typedef struct gfdEPLLineEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pParam; ///< 0x98
} gfdEPLLineEmitter;
SIZE_ASSERT(gfdEPLLineEmitter, 160);
OFFSET_ASSERT(gfdEPLLineEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLLineEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLLineEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLLineEmitter, pParam, 152);

/// Size 0x16C.
typedef struct gfdEPLLineParam_tag
{
    u8 unk0[144]; ///< 0x0
    f32 posX; ///< 0x90
    f32 posXRange; ///< 0x94
    f32 posY; ///< 0x98
    f32 posYRange; ///< 0x9C
    u8 unka0[16]; ///< 0xA0
    f32 velX; ///< 0xB0
    f32 velXRange; ///< 0xB4
    f32 velY; ///< 0xB8
    f32 velYRange; ///< 0xBC
    u8 unkc0[68]; ///< 0xC0
    f32 velZ; ///< 0x104
    f32 velZRange; ///< 0x108
    f32 scale; ///< 0x10C
    f32 scaleRange; ///< 0x110
    u8 unk114[64]; ///< 0x114
    f32 life; ///< 0x154
    f32 lifeRange; ///< 0x158
    f32 alpha; ///< 0x15C
    f32 alphaRange; ///< 0x160
    f32 alphaStep; ///< 0x164
    s32 flags; ///< 0x168
} gfdEPLLineParam;
SIZE_ASSERT(gfdEPLLineParam, 364);
OFFSET_ASSERT(gfdEPLLineParam, unk0, 0);
OFFSET_ASSERT(gfdEPLLineParam, posX, 144);
OFFSET_ASSERT(gfdEPLLineParam, posXRange, 148);
OFFSET_ASSERT(gfdEPLLineParam, posY, 152);
OFFSET_ASSERT(gfdEPLLineParam, posYRange, 156);
OFFSET_ASSERT(gfdEPLLineParam, unka0, 160);
OFFSET_ASSERT(gfdEPLLineParam, velX, 176);
OFFSET_ASSERT(gfdEPLLineParam, velXRange, 180);
OFFSET_ASSERT(gfdEPLLineParam, velY, 184);
OFFSET_ASSERT(gfdEPLLineParam, velYRange, 188);
OFFSET_ASSERT(gfdEPLLineParam, unkc0, 192);
OFFSET_ASSERT(gfdEPLLineParam, velZ, 260);
OFFSET_ASSERT(gfdEPLLineParam, velZRange, 264);
OFFSET_ASSERT(gfdEPLLineParam, scale, 268);
OFFSET_ASSERT(gfdEPLLineParam, scaleRange, 272);
OFFSET_ASSERT(gfdEPLLineParam, unk114, 276);
OFFSET_ASSERT(gfdEPLLineParam, life, 340);
OFFSET_ASSERT(gfdEPLLineParam, lifeRange, 344);
OFFSET_ASSERT(gfdEPLLineParam, alpha, 348);
OFFSET_ASSERT(gfdEPLLineParam, alphaRange, 352);
OFFSET_ASSERT(gfdEPLLineParam, alphaStep, 356);
OFFSET_ASSERT(gfdEPLLineParam, flags, 360);

/// Size 0xA8.
typedef struct gfdEPLPolygonWindParam_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pRes; ///< 0xA0
} gfdEPLPolygonWindParam;
SIZE_ASSERT(gfdEPLPolygonWindParam, 168);
OFFSET_ASSERT(gfdEPLPolygonWindParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindParam, pRes, 160);

/// Size 0x16C.
typedef struct gfdEPLPolygonWindRing_tag
{
    u8 unk0[172]; ///< 0x0
    s16 curveX; ///< 0xAC
    u8 unkae[2]; ///< 0xAE
    f32 unkb0; ///< 0xB0
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    u8 unkc0[64]; ///< 0xC0
    s16 curveY; ///< 0x100
    u8 unk102[2]; ///< 0x102
    s32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    s32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    u8 unk114[64]; ///< 0x114
    f32 sizeMin; ///< 0x154
    f32 unk158; ///< 0x158
    f32 sizeMax; ///< 0x15C
    f32 unk160; ///< 0x160
    f32 sizeRate; ///< 0x164
    s32 numSeg; ///< 0x168
} gfdEPLPolygonWindRing;
SIZE_ASSERT(gfdEPLPolygonWindRing, 364);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindRing, curveX, 172);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unkae, 174);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unkb4, 180);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unkb8, 184);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unkbc, 188);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unkc0, 192);
OFFSET_ASSERT(gfdEPLPolygonWindRing, curveY, 256);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk102, 258);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk104, 260);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk108, 264);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk10c, 268);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk110, 272);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk114, 276);
OFFSET_ASSERT(gfdEPLPolygonWindRing, sizeMin, 340);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk158, 344);
OFFSET_ASSERT(gfdEPLPolygonWindRing, sizeMax, 348);
OFFSET_ASSERT(gfdEPLPolygonWindRing, unk160, 352);
OFFSET_ASSERT(gfdEPLPolygonWindRing, sizeRate, 356);
OFFSET_ASSERT(gfdEPLPolygonWindRing, numSeg, 360);

/// Size 0xB0.
typedef struct gfdEPLPolygonWindSetup_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 duration; ///< 0x4
    s32 numSeg; ///< 0x8
    f32 rangeMin; ///< 0xC
    f32 rangeMax; ///< 0x10
    u8 unk14[120]; ///< 0x14
    s32 numVert; ///< 0x8C
    u8 unk90[20]; ///< 0x90
    f32 timeScale; ///< 0xA4
    s32 seed; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
} gfdEPLPolygonWindSetup;
SIZE_ASSERT(gfdEPLPolygonWindSetup, 176);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, duration, 4);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, numSeg, 8);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, rangeMin, 12);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, rangeMax, 16);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, unk14, 20);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, numVert, 140);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, unk90, 144);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, timeScale, 164);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, seed, 168);
OFFSET_ASSERT(gfdEPLPolygonWindSetup, unkac, 172);

/// Size 0x1C8.
typedef struct gfdEPLPolygonWindTrail_tag
{
    u8 unk0[172]; ///< 0x0
    s16 curveX; ///< 0xAC
    u8 unkae[2]; ///< 0xAE
    s32 unkb0; ///< 0xB0
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    u8 unkc0[64]; ///< 0xC0
    s16 curveY; ///< 0x100
    u8 unk102[2]; ///< 0x102
    s32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    u8 unk114[64]; ///< 0x114
    s16 curveZ; ///< 0x154
    u8 unk156[2]; ///< 0x156
    f32 unk158; ///< 0x158
    f32 unk15c; ///< 0x15C
    f32 unk160; ///< 0x160
    f32 unk164; ///< 0x164
    u8 unk168[64]; ///< 0x168
    f32 lifeMin; ///< 0x1A8
    f32 unk1ac; ///< 0x1AC
    f32 lifeMax; ///< 0x1B0
    f32 unk1b4; ///< 0x1B4
    f32 sizeMin; ///< 0x1B8
    f32 unk1bc; ///< 0x1BC
    f32 sizeMax; ///< 0x1C0
    s32 numSeg; ///< 0x1C4
} gfdEPLPolygonWindTrail;
SIZE_ASSERT(gfdEPLPolygonWindTrail, 456);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, curveX, 172);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unkae, 174);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unkb0, 176);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unkb4, 180);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unkb8, 184);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unkbc, 188);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unkc0, 192);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, curveY, 256);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk102, 258);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk104, 260);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk108, 264);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk10c, 268);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk110, 272);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk114, 276);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, curveZ, 340);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk156, 342);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk158, 344);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk15c, 348);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk160, 352);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk164, 356);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk168, 360);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, lifeMin, 424);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk1ac, 428);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, lifeMax, 432);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk1b4, 436);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, sizeMin, 440);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, unk1bc, 444);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, sizeMax, 448);
OFFSET_ASSERT(gfdEPLPolygonWindTrail, numSeg, 452);

/// Size 0x118.
typedef struct gfdEPLPolygonWindWaveData_tag
{
    u8 unk0[172]; ///< 0x0
    gfdCurve waveCurve; ///< 0xAC
    u8 unkc4[60]; ///< 0xC4
    gfdRange amplitudeRange; ///< 0x100
    gfdRange speedRange; ///< 0x108
    f32 amplitude; ///< 0x110
    s32 numWave; ///< 0x114
} gfdEPLPolygonWindWaveData;
SIZE_ASSERT(gfdEPLPolygonWindWaveData, 280);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData, waveCurve, 172);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData, unkc4, 196);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData, amplitudeRange, 256);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData, speedRange, 264);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData, amplitude, 272);
OFFSET_ASSERT(gfdEPLPolygonWindWaveData, numWave, 276);

/// Size 0x120.
typedef struct gfdEPLPolygonWindWave_tag
{
    u8 unk0[172]; ///< 0x0
    gfdCurve waveCurve; ///< 0xAC
    u8 unkc4[60]; ///< 0xC4
    gfdRange amplitudeRange; ///< 0x100
    gfdRange speedRange; ///< 0x108
    f32 amplitude; ///< 0x110
    s32 numWave; ///< 0x114
    void *pRange; ///< 0x118
} gfdEPLPolygonWindWave;
SIZE_ASSERT(gfdEPLPolygonWindWave, 288);
OFFSET_ASSERT(gfdEPLPolygonWindWave, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonWindWave, waveCurve, 172);
OFFSET_ASSERT(gfdEPLPolygonWindWave, unkc4, 196);
OFFSET_ASSERT(gfdEPLPolygonWindWave, amplitudeRange, 256);
OFFSET_ASSERT(gfdEPLPolygonWindWave, speedRange, 264);
OFFSET_ASSERT(gfdEPLPolygonWindWave, amplitude, 272);
OFFSET_ASSERT(gfdEPLPolygonWindWave, numWave, 276);
OFFSET_ASSERT(gfdEPLPolygonWindWave, pRange, 280);

/// Size 0xB0.
typedef struct gfdEPLPolygonWind_tag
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
    gfdEPLPolygonWind_tag_70_t *material; ///< 0x70
    void *vertexBuffer; ///< 0x78
    void *command[2]; ///< 0x80
    void *jobData; ///< 0x90
    void *parts; ///< 0x98
    gfdEPLParameter *params; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
} gfdEPLPolygonWind;
SIZE_ASSERT(gfdEPLPolygonWind, 176);
OFFSET_ASSERT(gfdEPLPolygonWind, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonWind, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonWind, type, 80);
OFFSET_ASSERT(gfdEPLPolygonWind, number, 84);
OFFSET_ASSERT(gfdEPLPolygonWind, rgba, 88);
OFFSET_ASSERT(gfdEPLPolygonWind, time, 92);
OFFSET_ASSERT(gfdEPLPolygonWind, refresh, 96);
OFFSET_ASSERT(gfdEPLPolygonWind, seed, 100);
OFFSET_ASSERT(gfdEPLPolygonWind, base, 104);
OFFSET_ASSERT(gfdEPLPolygonWind, dirty, 108);
OFFSET_ASSERT(gfdEPLPolygonWind, material, 112);
OFFSET_ASSERT(gfdEPLPolygonWind, vertexBuffer, 120);
OFFSET_ASSERT(gfdEPLPolygonWind, command, 128);
OFFSET_ASSERT(gfdEPLPolygonWind, jobData, 144);
OFFSET_ASSERT(gfdEPLPolygonWind, parts, 152);
OFFSET_ASSERT(gfdEPLPolygonWind, params, 160);
OFFSET_ASSERT(gfdEPLPolygonWind, unka8, 168);

/// Size 0x10.
struct gfdEPLPolygonWind_tag_70_t
{
    s64 pAsset; ///< 0x0
    s64 pTexture; ///< 0x8
};
SIZE_ASSERT(gfdEPLPolygonWind_tag_70_t, 16);
OFFSET_ASSERT(gfdEPLPolygonWind_tag_70_t, pAsset, 0);
OFFSET_ASSERT(gfdEPLPolygonWind_tag_70_t, pTexture, 8);

/// Size 0xA0.
typedef struct gfdEPLTrailEmitter_tag
{
    u8 unk0[100]; ///< 0x0
    s32 randSeed; ///< 0x64
    u8 unk68[48]; ///< 0x68
    s64 pParam; ///< 0x98
} gfdEPLTrailEmitter;
SIZE_ASSERT(gfdEPLTrailEmitter, 160);
OFFSET_ASSERT(gfdEPLTrailEmitter, unk0, 0);
OFFSET_ASSERT(gfdEPLTrailEmitter, randSeed, 100);
OFFSET_ASSERT(gfdEPLTrailEmitter, unk68, 104);
OFFSET_ASSERT(gfdEPLTrailEmitter, pParam, 152);

/// Size 0x120.
typedef struct gfdEPLTrailParam_tag
{
    u8 unk0[144]; ///< 0x0
    f32 sizeBase; ///< 0x90
    f32 sizeRand; ///< 0x94
    f32 alphaBase; ///< 0x98
    f32 alphaRand; ///< 0x9C
    u8 unka0[16]; ///< 0xA0
    f32 posXBase; ///< 0xB0
    f32 posXRand; ///< 0xB4
    f32 posYBase; ///< 0xB8
    f32 posYRand; ///< 0xBC
    u8 unkc0[64]; ///< 0xC0
    f32 posZBase; ///< 0x100
    f32 posZRand; ///< 0x104
    f32 speedBase; ///< 0x108
    f32 speedRand; ///< 0x10C
    f32 speedScale; ///< 0x110
    s32 flags; ///< 0x114
    f32 lifeBase; ///< 0x118
    f32 lifeRand; ///< 0x11C
} gfdEPLTrailParam;
SIZE_ASSERT(gfdEPLTrailParam, 288);
OFFSET_ASSERT(gfdEPLTrailParam, unk0, 0);
OFFSET_ASSERT(gfdEPLTrailParam, sizeBase, 144);
OFFSET_ASSERT(gfdEPLTrailParam, sizeRand, 148);
OFFSET_ASSERT(gfdEPLTrailParam, alphaBase, 152);
OFFSET_ASSERT(gfdEPLTrailParam, alphaRand, 156);
OFFSET_ASSERT(gfdEPLTrailParam, unka0, 160);
OFFSET_ASSERT(gfdEPLTrailParam, posXBase, 176);
OFFSET_ASSERT(gfdEPLTrailParam, posXRand, 180);
OFFSET_ASSERT(gfdEPLTrailParam, posYBase, 184);
OFFSET_ASSERT(gfdEPLTrailParam, posYRand, 188);
OFFSET_ASSERT(gfdEPLTrailParam, unkc0, 192);
OFFSET_ASSERT(gfdEPLTrailParam, posZBase, 256);
OFFSET_ASSERT(gfdEPLTrailParam, posZRand, 260);
OFFSET_ASSERT(gfdEPLTrailParam, speedBase, 264);
OFFSET_ASSERT(gfdEPLTrailParam, speedRand, 268);
OFFSET_ASSERT(gfdEPLTrailParam, speedScale, 272);
OFFSET_ASSERT(gfdEPLTrailParam, flags, 276);
OFFSET_ASSERT(gfdEPLTrailParam, lifeBase, 280);
OFFSET_ASSERT(gfdEPLTrailParam, lifeRand, 284);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPolygonWindTrailStreamRead(gfdStream *pStream, gfdEPLPolygonWindTrail *pTrail);
s64 gfdEPLPolygonWindTrailStreamWrite(gfdStream *a0, gfdEPLPolygonWindTrail *a1);
void gfdEPLTrailInit(gfdEPLTrailEmitter *a0, gfdEPLTrailParam *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindWaveStreamRead(gfdStream *pStream, gfdEPLPolygonWindWave *pWave);
s64 gfdEPLPolygonWindWaveStreamWrite(gfdStream *a0, gfdEPLPolygonWindWaveData *a1);
void gfdEPLLineInit(gfdEPLLineEmitter *a0, gfdEPLLineParam *a1, u32 a2, f32 a3);
void gfdEPLPolygonWindRingStreamRead(gfdStream *pStream, gfdEPLPolygonWindRing *pRing);
s64 gfdEPLPolygonWindRingStreamWrite(gfdStream *a0, gfdEPLPolygonWindRing *a1);
gfdEPLPolygonWind *gfdEPLPolygonWindCreate(u32 type, void *pParams);
gfdEPLPolygonWind *gfdEPLPolygonWindAlloc(u32 type, gfdEPLPolygonWindSetup *a1);
s64 gfdEPLPolygonWindRelease(gfdEPLPolygonWind *a0);
gfdEPLPolygonWind *gfdEPLPolygonWindClone(gfdEPLPolygonWind *pSrc);
void gfdEPLPolygonWindUpdate(gfdEPLPolygonWind *pPolyWind, f32 deltaTime);
void gfdEPLPolygonWindRender(u32 prioGrp, gfdEPLPolygonWind *pPolyWind);
void gfdEPLPolygonWindSetTransform(gfdEPLPolygonWind *pPolyWind, _VmathMatrix4 *pMat);
void gfdEPLPolygonWindSetScale(gfdEPLPolygonWind *pPolyWind, _VmathVector3 *pScl);
void gfdEPLPolygonWindSetColor(gfdEPLPolygonWind *pPolyWind, u32 color);
void gfdEPLPolygonWindReset(gfdEPLPolygonWind *pPolyWind);
u32 gfdEPLPolygonWindGetTypeMax(void);
char *gfdEPLPolygonWindGetName(u32 type);
void gfdEPLPolygonWindSetAsset(gfdEPLPolygonWind *pPolyWind, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPolygonWindGetAsset(gfdEPLPolygonWind *pPolyWind, u32 slot);
gfdEPLPolygonWind *gfdEPLPolygonWindStreamRead(gfdStream *a0);
s64 gfdEPLPolygonWindStreamWrite(gfdStream *a0, gfdEPLPolygonWind *a1);
void gfdEPLPolygonWindSetParameter(gfdEPLPolygonWind *pPolyWind, void *pParams);
s64 gfdEPLPolygonWindGetParam(gfdEPLPolygonWindParam *a0);
void gfdEPLPolygonWindApplyKey(gfdEPLPolygonWind *pPolyWind, gfdKeyTrack *pKey);
void gfdEPLPolygonWindSetDirty(gfdEPLPolygonWind *pPolyWind);
extern gfdEPLPolygonTypeEntry gfdEPLPolygonWindTypeTable[1] HIDDEN;
#ifdef __cplusplus
}
#endif
