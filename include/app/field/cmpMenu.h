#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x84.
typedef struct cmpMenuEffectWork_tag
{
    u8 unk0[28]; ///< 0x0
    f32 posX; ///< 0x1C
    f32 posY; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 color; ///< 0x28
    u8 unk2c[44]; ///< 0x2C
    s16 cellIdx; ///< 0x58
    u8 unk5a[2]; ///< 0x5A
    s16 rotX; ///< 0x5C
    s16 rotY; ///< 0x5E
    f32 ofsX; ///< 0x60
    f32 ofsY; ///< 0x64
    f32 ofsZ; ///< 0x68
    f32 ofsW; ///< 0x6C
    s8 flags; ///< 0x70
    u8 unk71[17]; ///< 0x71
    u8 effectFlags; ///< 0x82
    s8 flagsEx; ///< 0x83
} cmpMenuEffectWork;
SIZE_ASSERT(cmpMenuEffectWork, 132);
OFFSET_ASSERT(cmpMenuEffectWork, unk0, 0);
OFFSET_ASSERT(cmpMenuEffectWork, posX, 28);
OFFSET_ASSERT(cmpMenuEffectWork, posY, 32);
OFFSET_ASSERT(cmpMenuEffectWork, unk24, 36);
OFFSET_ASSERT(cmpMenuEffectWork, color, 40);
OFFSET_ASSERT(cmpMenuEffectWork, unk2c, 44);
OFFSET_ASSERT(cmpMenuEffectWork, cellIdx, 88);
OFFSET_ASSERT(cmpMenuEffectWork, unk5a, 90);
OFFSET_ASSERT(cmpMenuEffectWork, rotX, 92);
OFFSET_ASSERT(cmpMenuEffectWork, rotY, 94);
OFFSET_ASSERT(cmpMenuEffectWork, ofsX, 96);
OFFSET_ASSERT(cmpMenuEffectWork, ofsY, 100);
OFFSET_ASSERT(cmpMenuEffectWork, ofsZ, 104);
OFFSET_ASSERT(cmpMenuEffectWork, ofsW, 108);
OFFSET_ASSERT(cmpMenuEffectWork, flags, 112);
OFFSET_ASSERT(cmpMenuEffectWork, unk71, 113);
OFFSET_ASSERT(cmpMenuEffectWork, effectFlags, 130);
OFFSET_ASSERT(cmpMenuEffectWork, flagsEx, 131);

/// Size 0x97B8.
typedef struct cmpMenuListTweenWork_tag
{
    u8 unk0[38496]; ///< 0x0
    s16 tweenIndex; ///< 0x9660
    u8 unk9662[2]; ///< 0x9662
    f32 tweenTime; ///< 0x9664
    f32 tweenDuration; ///< 0x9668
    u8 unk966c[324]; ///< 0x966C
    s16 curIdx; ///< 0x97B0
    s16 prevIdx; ///< 0x97B2
    u8 unk97b4[4]; ///< 0x97B4
} cmpMenuListTweenWork;
SIZE_ASSERT(cmpMenuListTweenWork, 38840);
OFFSET_ASSERT(cmpMenuListTweenWork, unk0, 0);
OFFSET_ASSERT(cmpMenuListTweenWork, tweenIndex, 38496);
OFFSET_ASSERT(cmpMenuListTweenWork, unk9662, 38498);
OFFSET_ASSERT(cmpMenuListTweenWork, tweenTime, 38500);
OFFSET_ASSERT(cmpMenuListTweenWork, tweenDuration, 38504);
OFFSET_ASSERT(cmpMenuListTweenWork, unk966c, 38508);
OFFSET_ASSERT(cmpMenuListTweenWork, curIdx, 38832);
OFFSET_ASSERT(cmpMenuListTweenWork, prevIdx, 38834);
OFFSET_ASSERT(cmpMenuListTweenWork, unk97b4, 38836);

/// Size 0x96F0.
typedef struct cmpMenuParticleCategoryWork_tag
{
    u8 unk0[38264]; ///< 0x0
    s64 scale; ///< 0x9578
    u8 unk9580[360]; ///< 0x9580
    s16 numUsed; ///< 0x96E8
    s16 numTotal; ///< 0x96EA
    u8 unk96ec[4]; ///< 0x96EC
} cmpMenuParticleCategoryWork;
SIZE_ASSERT(cmpMenuParticleCategoryWork, 38640);
OFFSET_ASSERT(cmpMenuParticleCategoryWork, unk0, 0);
OFFSET_ASSERT(cmpMenuParticleCategoryWork, scale, 38264);
OFFSET_ASSERT(cmpMenuParticleCategoryWork, unk9580, 38272);
OFFSET_ASSERT(cmpMenuParticleCategoryWork, numUsed, 38632);
OFFSET_ASSERT(cmpMenuParticleCategoryWork, numTotal, 38634);
OFFSET_ASSERT(cmpMenuParticleCategoryWork, unk96ec, 38636);

/// Size 0x80.
typedef struct cmpMenuParticleState_tag
{
    s16 frame; ///< 0x0
    u8 unk2[26]; ///< 0x2
    f32 emitCount; ///< 0x1C
    u8 unk20[64]; ///< 0x20
    f32 rectX; ///< 0x60
    f32 rectY; ///< 0x64
    f32 rectW; ///< 0x68
    f32 rectH; ///< 0x6C
    f32 tileX; ///< 0x70
    f32 tileY; ///< 0x74
    f32 tileW; ///< 0x78
    f32 tileH; ///< 0x7C
} cmpMenuParticleState;
SIZE_ASSERT(cmpMenuParticleState, 128);
OFFSET_ASSERT(cmpMenuParticleState, frame, 0);
OFFSET_ASSERT(cmpMenuParticleState, unk2, 2);
OFFSET_ASSERT(cmpMenuParticleState, emitCount, 28);
OFFSET_ASSERT(cmpMenuParticleState, unk20, 32);
OFFSET_ASSERT(cmpMenuParticleState, rectX, 96);
OFFSET_ASSERT(cmpMenuParticleState, rectY, 100);
OFFSET_ASSERT(cmpMenuParticleState, rectW, 104);
OFFSET_ASSERT(cmpMenuParticleState, rectH, 108);
OFFSET_ASSERT(cmpMenuParticleState, tileX, 112);
OFFSET_ASSERT(cmpMenuParticleState, tileY, 116);
OFFSET_ASSERT(cmpMenuParticleState, tileW, 120);
OFFSET_ASSERT(cmpMenuParticleState, tileH, 124);

/// Size 0x4B328.
typedef struct cmpMenuParticleItemWork_tag
{
    u8 unk0[38496]; ///< 0x0
    cmpMenuParticleState particleState; ///< 0x9660
    u8 unk96e0[208]; ///< 0x96E0
    s16 startIdx; ///< 0x97B0
    s16 endIdx; ///< 0x97B2
    u8 unk97b4[269164]; ///< 0x97B4
    s64 unk4b320; ///< 0x4B320
} cmpMenuParticleItemWork;
SIZE_ASSERT(cmpMenuParticleItemWork, 308008);
OFFSET_ASSERT(cmpMenuParticleItemWork, unk0, 0);
OFFSET_ASSERT(cmpMenuParticleItemWork, particleState, 38496);
OFFSET_ASSERT(cmpMenuParticleItemWork, unk96e0, 38624);
OFFSET_ASSERT(cmpMenuParticleItemWork, startIdx, 38832);
OFFSET_ASSERT(cmpMenuParticleItemWork, endIdx, 38834);
OFFSET_ASSERT(cmpMenuParticleItemWork, unk97b4, 38836);
OFFSET_ASSERT(cmpMenuParticleItemWork, unk4b320, 308000);

/// Size 0x18.
typedef struct cmpMenuQuadVertex_tag
{
    f32 unk0; ///< 0x0
    f32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s32 unkc; ///< 0xC
    s64 unk10; ///< 0x10
} cmpMenuQuadVertex;
SIZE_ASSERT(cmpMenuQuadVertex, 24);
OFFSET_ASSERT(cmpMenuQuadVertex, unk0, 0);
OFFSET_ASSERT(cmpMenuQuadVertex, unk4, 4);
OFFSET_ASSERT(cmpMenuQuadVertex, unk8, 8);
OFFSET_ASSERT(cmpMenuQuadVertex, unkc, 12);
OFFSET_ASSERT(cmpMenuQuadVertex, unk10, 16);

/// Size 0x9958.
typedef struct cmpMenuSlideWork_tag
{
    u8 unk0[39236]; ///< 0x0
    f32 slideTimer; ///< 0x9944
    f32 duration; ///< 0x9948
    f32 slideOffset; ///< 0x994C
    s32 enabled; ///< 0x9950
    u8 unk9954[4]; ///< 0x9954
} cmpMenuSlideWork;
SIZE_ASSERT(cmpMenuSlideWork, 39256);
OFFSET_ASSERT(cmpMenuSlideWork, unk0, 0);
OFFSET_ASSERT(cmpMenuSlideWork, slideTimer, 39236);
OFFSET_ASSERT(cmpMenuSlideWork, duration, 39240);
OFFSET_ASSERT(cmpMenuSlideWork, slideOffset, 39244);
OFFSET_ASSERT(cmpMenuSlideWork, enabled, 39248);
OFFSET_ASSERT(cmpMenuSlideWork, unk9954, 39252);

/// Size 0x20.
typedef struct cmpMenuVertexList_tag
{
    cmpMenuQuadVertex *pVertex; ///< 0x0
    s64 vertexNum; ///< 0x8
    s64 countFlags; ///< 0x10
    s64 pAlloc; ///< 0x18
} cmpMenuVertexList;
SIZE_ASSERT(cmpMenuVertexList, 32);
OFFSET_ASSERT(cmpMenuVertexList, pVertex, 0);
OFFSET_ASSERT(cmpMenuVertexList, vertexNum, 8);
OFFSET_ASSERT(cmpMenuVertexList, countFlags, 16);
OFFSET_ASSERT(cmpMenuVertexList, pAlloc, 24);

/// Size 0x18.
typedef struct fldKeyConfigFactoryParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFactory; ///< 0x10
} fldKeyConfigFactoryParam;
SIZE_ASSERT(fldKeyConfigFactoryParam, 24);
OFFSET_ASSERT(fldKeyConfigFactoryParam, unk0, 0);
OFFSET_ASSERT(fldKeyConfigFactoryParam, pFactory, 16);

/// Size 0x9528.
typedef struct fldMenuCursorOwnerWork_tag
{
    u8 unk0[80]; ///< 0x0
    f32 tweenProgress; ///< 0x50
    u8 unk54[38044]; ///< 0x54
    u8 flags; ///< 0x94F0
    u8 unk94f1[31]; ///< 0x94F1
    s64 pTween; ///< 0x9510
    s64 pTweenFrom; ///< 0x9518
    s64 pTweenTo; ///< 0x9520
} fldMenuCursorOwnerWork;
SIZE_ASSERT(fldMenuCursorOwnerWork, 38184);
OFFSET_ASSERT(fldMenuCursorOwnerWork, unk0, 0);
OFFSET_ASSERT(fldMenuCursorOwnerWork, tweenProgress, 80);
OFFSET_ASSERT(fldMenuCursorOwnerWork, unk54, 84);
OFFSET_ASSERT(fldMenuCursorOwnerWork, flags, 38128);
OFFSET_ASSERT(fldMenuCursorOwnerWork, unk94f1, 38129);
OFFSET_ASSERT(fldMenuCursorOwnerWork, pTween, 38160);
OFFSET_ASSERT(fldMenuCursorOwnerWork, pTweenFrom, 38168);
OFFSET_ASSERT(fldMenuCursorOwnerWork, pTweenTo, 38176);

/// Size 0x8.
typedef struct fldProcKeyConfigFactory_tag
{
    fldKeyConfigFactoryParam *pParam; ///< 0x0
} fldProcKeyConfigFactory;
SIZE_ASSERT(fldProcKeyConfigFactory, 8);
OFFSET_ASSERT(fldProcKeyConfigFactory, pParam, 0);

/// Size 0x28.
typedef struct fldProcKeyConfigMenuParam_tag
{
    u8 unk0[8]; ///< 0x0
    fldProcKeyConfigFactory *pInputSource; ///< 0x8
    s64 pConfigList; ///< 0x10
    u8 unk18[4]; ///< 0x18
    f32 posX; ///< 0x1C
    f32 posY; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} fldProcKeyConfigMenuParam;
SIZE_ASSERT(fldProcKeyConfigMenuParam, 40);
OFFSET_ASSERT(fldProcKeyConfigMenuParam, unk0, 0);
OFFSET_ASSERT(fldProcKeyConfigMenuParam, pInputSource, 8);
OFFSET_ASSERT(fldProcKeyConfigMenuParam, pConfigList, 16);
OFFSET_ASSERT(fldProcKeyConfigMenuParam, unk18, 24);
OFFSET_ASSERT(fldProcKeyConfigMenuParam, posX, 28);
OFFSET_ASSERT(fldProcKeyConfigMenuParam, posY, 32);

#ifdef __cplusplus
extern "C" {
#endif
void cmpMenuCursorTweenUpdate(fldMenuCursorOwnerWork *a0);
void cmpMenuListTweenUpdate(cmpMenuListTweenWork *a0);
s64 cmpMenuRotTweenUpdate(cmpMenuEffectWork *a0);
void cmpMenuSlideOffsetUpdate(cmpMenuSlideWork *pWork);
void cmpMenuEffectDraw(cmpMenuEffectWork *a0, f32 a1, f32 a2, long double a3);
void cmpMenuPushQuadVertices(f32 a0, f32 a1, f32 a2, s64 a3, cmpMenuVertexList *a4, s32 a5);
s64 cmpMenuParticleInitCategory(cmpMenuParticleCategoryWork *a0);
s64 cmpMenuParticleInitItem(cmpMenuParticleItemWork *a0);
u32 *fldProcKeyConfigMenuInit(fldProcKeyConfigMenuParam *a0);
extern u8 cmpMenuCursorTweenUpdateJumpTable0 HIDDEN;
extern u8 cmpMenuCursorTweenUpdateJumpTable1 HIDDEN;
extern u8 cmpMenuListTweenUpdateJumpTable HIDDEN;
extern u8 cmpMenuSlideOffsetUpdateJumpTable HIDDEN;
#ifdef __cplusplus
}
#endif
