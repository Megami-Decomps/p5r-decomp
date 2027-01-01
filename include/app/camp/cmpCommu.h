#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpUi.h"

/// Size 0xD10.
struct _cmp_commu_draw_type
{
    u8 unk0[28]; ///< 0x0
    s32 mode; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    _cmpSeqBase_t seqBg; ///< 0x30
    _cmpSeqBase_t seqChar; ///< 0x50
    _cmpSeqBase_t seqMsg; ///< 0x70
    _cmpSeqBase_t seqChoice; ///< 0x90
    _cmpSeqBase_t seqCursor; ///< 0xB0
    _cmpSeqBase_t seqHighlight; ///< 0xD0
    _cmpSeqBase_t seqEffect; ///< 0xF0
    _cmpSeqBase_t seqResult; ///< 0x110
    _cmpStateBase_t stateMain; ///< 0x130
    _cmpStateBase_t stateChar; ///< 0x148
    _cmpStateBase_t stateChoice; ///< 0x160
    _cmpStateBase_t stateEffect; ///< 0x178
    _cmpStateBase_t stateResult; ///< 0x190
    u8 unk1a8[216]; ///< 0x1A8
    s16 entryIdx; ///< 0x280
    s16 entryBase; ///< 0x282
    u16 field_284; ///< 0x284
    u8 unk286[2690]; ///< 0x286
    s32 lastResult; ///< 0xD08
    u8 unkd0c[4]; ///< 0xD0C
};
SIZE_ASSERT(_cmp_commu_draw_type, 3344);
OFFSET_ASSERT(_cmp_commu_draw_type, unk0, 0);
OFFSET_ASSERT(_cmp_commu_draw_type, mode, 28);
OFFSET_ASSERT(_cmp_commu_draw_type, unk20, 32);
OFFSET_ASSERT(_cmp_commu_draw_type, seqBg, 48);
OFFSET_ASSERT(_cmp_commu_draw_type, seqChar, 80);
OFFSET_ASSERT(_cmp_commu_draw_type, seqMsg, 112);
OFFSET_ASSERT(_cmp_commu_draw_type, seqChoice, 144);
OFFSET_ASSERT(_cmp_commu_draw_type, seqCursor, 176);
OFFSET_ASSERT(_cmp_commu_draw_type, seqHighlight, 208);
OFFSET_ASSERT(_cmp_commu_draw_type, seqEffect, 240);
OFFSET_ASSERT(_cmp_commu_draw_type, seqResult, 272);
OFFSET_ASSERT(_cmp_commu_draw_type, stateMain, 304);
OFFSET_ASSERT(_cmp_commu_draw_type, stateChar, 328);
OFFSET_ASSERT(_cmp_commu_draw_type, stateChoice, 352);
OFFSET_ASSERT(_cmp_commu_draw_type, stateEffect, 376);
OFFSET_ASSERT(_cmp_commu_draw_type, stateResult, 400);
OFFSET_ASSERT(_cmp_commu_draw_type, unk1a8, 424);
OFFSET_ASSERT(_cmp_commu_draw_type, entryIdx, 640);
OFFSET_ASSERT(_cmp_commu_draw_type, entryBase, 642);
OFFSET_ASSERT(_cmp_commu_draw_type, field_284, 644);
OFFSET_ASSERT(_cmp_commu_draw_type, unk286, 646);
OFFSET_ASSERT(_cmp_commu_draw_type, lastResult, 3336);
OFFSET_ASSERT(_cmp_commu_draw_type, unkd0c, 3340);

/// Size 0x1DA.
typedef struct PACKED cmpCommuCursorWork_tag
{
    u8 unk0[36]; ///< 0x0
    s16 listIdx; ///< 0x24
    s16 scrollPos; ///< 0x26
    s16 scrollBase; ///< 0x28
    u8 unk2a[310]; ///< 0x2A
    _cmpStateBase_t state; ///< 0x160
    u8 unk178[96]; ///< 0x178
    s16 rowNum; ///< 0x1D8
} cmpCommuCursorWork;
SIZE_ASSERT(cmpCommuCursorWork, 474);
OFFSET_ASSERT(cmpCommuCursorWork, unk0, 0);
OFFSET_ASSERT(cmpCommuCursorWork, listIdx, 36);
OFFSET_ASSERT(cmpCommuCursorWork, scrollPos, 38);
OFFSET_ASSERT(cmpCommuCursorWork, scrollBase, 40);
OFFSET_ASSERT(cmpCommuCursorWork, unk2a, 42);
OFFSET_ASSERT(cmpCommuCursorWork, state, 352);
OFFSET_ASSERT(cmpCommuCursorWork, unk178, 376);
OFFSET_ASSERT(cmpCommuCursorWork, rowNum, 472);

/// Size 0x36E8.
typedef struct cmpCommuDrawWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 spark; ///< 0x18
    s64 pBurst; ///< 0x20
    s16 drawNum; ///< 0x28
    u8 unk2a[382]; ///< 0x2A
    s64 pEntryBuf; ///< 0x1A8
    s16 entryNum; ///< 0x1B0
    u8 unk1b2[6]; ///< 0x1B2
    s64 pEntryList; ///< 0x1B8
    s16 listNum; ///< 0x1C0
    u8 unk1c2[6]; ///< 0x1C2
    s64 pRankList; ///< 0x1C8
    s16 rankNum; ///< 0x1D0
    u8 unk1d2[6]; ///< 0x1D2
    s16 prevEntryNum; ///< 0x1D8
    u8 unk1da[10]; ///< 0x1DA
    cmpParticleParam particleParam; ///< 0x1E4
    u8 isSorted; ///< 0x2A0
    u8 unk2a1[35]; ///< 0x2A1
    s32 dispMode; ///< 0x2C4
    s64 scale; ///< 0x2C8
    s64 posBase; ///< 0x2D0
    s64 shadowScale; ///< 0x2D8
    s64 posOfs; ///< 0x2E0
    s64 glowScale; ///< 0x2E8
    s64 velocity; ///< 0x2F0
    s64 accel; ///< 0x2F8
    s64 rotation; ///< 0x300
    s64 rotSpd; ///< 0x308
    s64 colorMul; ///< 0x310
    s64 colorAdd; ///< 0x318
    s64 alphaFade; ///< 0x320
    s64 lifeSpan; ///< 0x328
    s64 timeLeft; ///< 0x330
    s64 pivot; ///< 0x338
    s64 anchor; ///< 0x340
    s64 offset; ///< 0x348
    s64 clipRect; ///< 0x350
    s64 uvRect; ///< 0x358
    s64 tint; ///< 0x360
    s64 glow; ///< 0x368
    s64 shake; ///< 0x370
    s64 flashScale; ///< 0x378
    s64 wave; ///< 0x380
    s64 pulse; ///< 0x388
    s64 sway; ///< 0x390
    s64 trailScale; ///< 0x398
    s64 drift; ///< 0x3A0
    s64 spin; ///< 0x3A8
    s64 bob; ///< 0x3B0
    s64 haloScale; ///< 0x3B8
    s64 warp; ///< 0x3C0
    s64 ripple; ///< 0x3C8
    s64 shimmer; ///< 0x3D0
    s64 ringScale; ///< 0x3D8
    s64 flicker; ///< 0x3E0
    s64 sparkle; ///< 0x3E8
    u8 unk3f0[348]; ///< 0x3F0
    s32 isEnd; ///< 0x54C
    s64 pEffect; ///< 0x550
    u8 unk558[12]; ///< 0x558
    cmpParticleParam particleParam2; ///< 0x564
    cmpParticleParam burstParticleParam; ///< 0x620
    f32 portraitPosX; ///< 0x6DC
    f32 field_6e0; ///< 0x6E0
    s32 maxDist; ///< 0x6E4
    u8 isWait; ///< 0x6E8
    u8 unk6e9[3]; ///< 0x6E9
    s32 waitTime; ///< 0x6EC
    u8 charIdx; ///< 0x6F0
    u8 unk6f1[3631]; ///< 0x6F1
    s64 unk1520; ///< 0x1520
    u8 unk1528[56]; ///< 0x1528
    s64 unk1560; ///< 0x1560
    u8 unk1568[56]; ///< 0x1568
    s64 unk15a0; ///< 0x15A0
    u8 unk15a8[56]; ///< 0x15A8
    s64 unk15e0; ///< 0x15E0
    u8 unk15e8[8440]; ///< 0x15E8
    s64 unk36e0; ///< 0x36E0
} cmpCommuDrawWork;
SIZE_ASSERT(cmpCommuDrawWork, 14056);
OFFSET_ASSERT(cmpCommuDrawWork, unk0, 0);
OFFSET_ASSERT(cmpCommuDrawWork, spark, 24);
OFFSET_ASSERT(cmpCommuDrawWork, pBurst, 32);
OFFSET_ASSERT(cmpCommuDrawWork, drawNum, 40);
OFFSET_ASSERT(cmpCommuDrawWork, unk2a, 42);
OFFSET_ASSERT(cmpCommuDrawWork, pEntryBuf, 424);
OFFSET_ASSERT(cmpCommuDrawWork, entryNum, 432);
OFFSET_ASSERT(cmpCommuDrawWork, unk1b2, 434);
OFFSET_ASSERT(cmpCommuDrawWork, pEntryList, 440);
OFFSET_ASSERT(cmpCommuDrawWork, listNum, 448);
OFFSET_ASSERT(cmpCommuDrawWork, unk1c2, 450);
OFFSET_ASSERT(cmpCommuDrawWork, pRankList, 456);
OFFSET_ASSERT(cmpCommuDrawWork, rankNum, 464);
OFFSET_ASSERT(cmpCommuDrawWork, unk1d2, 466);
OFFSET_ASSERT(cmpCommuDrawWork, prevEntryNum, 472);
OFFSET_ASSERT(cmpCommuDrawWork, unk1da, 474);
OFFSET_ASSERT(cmpCommuDrawWork, particleParam, 484);
OFFSET_ASSERT(cmpCommuDrawWork, isSorted, 672);
OFFSET_ASSERT(cmpCommuDrawWork, unk2a1, 673);
OFFSET_ASSERT(cmpCommuDrawWork, dispMode, 708);
OFFSET_ASSERT(cmpCommuDrawWork, scale, 712);
OFFSET_ASSERT(cmpCommuDrawWork, posBase, 720);
OFFSET_ASSERT(cmpCommuDrawWork, shadowScale, 728);
OFFSET_ASSERT(cmpCommuDrawWork, posOfs, 736);
OFFSET_ASSERT(cmpCommuDrawWork, glowScale, 744);
OFFSET_ASSERT(cmpCommuDrawWork, velocity, 752);
OFFSET_ASSERT(cmpCommuDrawWork, accel, 760);
OFFSET_ASSERT(cmpCommuDrawWork, rotation, 768);
OFFSET_ASSERT(cmpCommuDrawWork, rotSpd, 776);
OFFSET_ASSERT(cmpCommuDrawWork, colorMul, 784);
OFFSET_ASSERT(cmpCommuDrawWork, colorAdd, 792);
OFFSET_ASSERT(cmpCommuDrawWork, alphaFade, 800);
OFFSET_ASSERT(cmpCommuDrawWork, lifeSpan, 808);
OFFSET_ASSERT(cmpCommuDrawWork, timeLeft, 816);
OFFSET_ASSERT(cmpCommuDrawWork, pivot, 824);
OFFSET_ASSERT(cmpCommuDrawWork, anchor, 832);
OFFSET_ASSERT(cmpCommuDrawWork, offset, 840);
OFFSET_ASSERT(cmpCommuDrawWork, clipRect, 848);
OFFSET_ASSERT(cmpCommuDrawWork, uvRect, 856);
OFFSET_ASSERT(cmpCommuDrawWork, tint, 864);
OFFSET_ASSERT(cmpCommuDrawWork, glow, 872);
OFFSET_ASSERT(cmpCommuDrawWork, shake, 880);
OFFSET_ASSERT(cmpCommuDrawWork, flashScale, 888);
OFFSET_ASSERT(cmpCommuDrawWork, wave, 896);
OFFSET_ASSERT(cmpCommuDrawWork, pulse, 904);
OFFSET_ASSERT(cmpCommuDrawWork, sway, 912);
OFFSET_ASSERT(cmpCommuDrawWork, trailScale, 920);
OFFSET_ASSERT(cmpCommuDrawWork, drift, 928);
OFFSET_ASSERT(cmpCommuDrawWork, spin, 936);
OFFSET_ASSERT(cmpCommuDrawWork, bob, 944);
OFFSET_ASSERT(cmpCommuDrawWork, haloScale, 952);
OFFSET_ASSERT(cmpCommuDrawWork, warp, 960);
OFFSET_ASSERT(cmpCommuDrawWork, ripple, 968);
OFFSET_ASSERT(cmpCommuDrawWork, shimmer, 976);
OFFSET_ASSERT(cmpCommuDrawWork, ringScale, 984);
OFFSET_ASSERT(cmpCommuDrawWork, flicker, 992);
OFFSET_ASSERT(cmpCommuDrawWork, sparkle, 1000);
OFFSET_ASSERT(cmpCommuDrawWork, unk3f0, 1008);
OFFSET_ASSERT(cmpCommuDrawWork, isEnd, 1356);
OFFSET_ASSERT(cmpCommuDrawWork, pEffect, 1360);
OFFSET_ASSERT(cmpCommuDrawWork, unk558, 1368);
OFFSET_ASSERT(cmpCommuDrawWork, particleParam2, 1380);
OFFSET_ASSERT(cmpCommuDrawWork, burstParticleParam, 1568);
OFFSET_ASSERT(cmpCommuDrawWork, portraitPosX, 1756);
OFFSET_ASSERT(cmpCommuDrawWork, field_6e0, 1760);
OFFSET_ASSERT(cmpCommuDrawWork, maxDist, 1764);
OFFSET_ASSERT(cmpCommuDrawWork, isWait, 1768);
OFFSET_ASSERT(cmpCommuDrawWork, unk6e9, 1769);
OFFSET_ASSERT(cmpCommuDrawWork, waitTime, 1772);
OFFSET_ASSERT(cmpCommuDrawWork, charIdx, 1776);
OFFSET_ASSERT(cmpCommuDrawWork, unk6f1, 1777);
OFFSET_ASSERT(cmpCommuDrawWork, unk1520, 5408);
OFFSET_ASSERT(cmpCommuDrawWork, unk1528, 5416);
OFFSET_ASSERT(cmpCommuDrawWork, unk1560, 5472);
OFFSET_ASSERT(cmpCommuDrawWork, unk1568, 5480);
OFFSET_ASSERT(cmpCommuDrawWork, unk15a0, 5536);
OFFSET_ASSERT(cmpCommuDrawWork, unk15a8, 5544);
OFFSET_ASSERT(cmpCommuDrawWork, unk15e0, 5600);
OFFSET_ASSERT(cmpCommuDrawWork, unk15e8, 5608);
OFFSET_ASSERT(cmpCommuDrawWork, unk36e0, 14048);

/// Size 0x560.
typedef struct cmpCommuEntry_tag
{
    u8 unk0[36]; ///< 0x0
    s16 slotIdx; ///< 0x24
    u8 unk26[4]; ///< 0x26
    s16 cursorIdx; ///< 0x2A
    u8 unk2c[428]; ///< 0x2C
    s16 slotId; ///< 0x1D8
    u8 unk1da[198]; ///< 0x1DA
    u8 isActive; ///< 0x2A0
    u8 unk2a1[3]; ///< 0x2A1
    u8 pad_2a4[4]; ///< 0x2A4
    s64 posX; ///< 0x2A8
    s64 posY; ///< 0x2B0
    s64 posZ; ///< 0x2B8
    s64 rotZ; ///< 0x2C0
    s32 scaleX; ///< 0x2C8
    u8 pad_2cc[4]; ///< 0x2CC
    s64 scaleY; ///< 0x2D0
    s64 scaleZ; ///< 0x2D8
    s64 alpha; ///< 0x2E0
    s64 rateX; ///< 0x2E8
    s64 rateY; ///< 0x2F0
    s64 rateZ; ///< 0x2F8
    s64 fadeIn; ///< 0x300
    s64 fadeOut; ///< 0x308
    s64 holdTime; ///< 0x310
    s64 delayTime; ///< 0x318
    s64 waitTime; ///< 0x320
    s64 lifeTime; ///< 0x328
    s64 startTime; ///< 0x330
    s64 endTime; ///< 0x338
    s64 elapsed; ///< 0x340
    s64 curFrame; ///< 0x348
    s64 frameNum; ///< 0x350
    s64 loopNum; ///< 0x358
    s64 loopMax; ///< 0x360
    s64 seqNext; ///< 0x368
    s64 seqPrev; ///< 0x370
    s64 offsetX; ///< 0x378
    s64 offsetY; ///< 0x380
    s64 offsetZ; ///< 0x388
    s64 extentX; ///< 0x390
    s64 extentY; ///< 0x398
    s64 extentZ; ///< 0x3A0
    s64 anchorX; ///< 0x3A8
    s64 anchorY; ///< 0x3B0
    s64 anchorZ; ///< 0x3B8
    s64 sizeX; ///< 0x3C0
    s64 sizeY; ///< 0x3C8
    s64 sizeZ; ///< 0x3D0
    s64 tintX; ///< 0x3D8
    s64 tintY; ///< 0x3E0
    s64 tintZ; ///< 0x3E8
    s64 unk3e8; ///< 0x3F0
    u8 unk3f0[340]; ///< 0x3F8
    s32 flags; ///< 0x54C
    u8 unk550_[4]; ///< 0x550
    s32 unk54c; ///< 0x554
    s64 unk550; ///< 0x558
} cmpCommuEntry;
SIZE_ASSERT(cmpCommuEntry, 1376);
OFFSET_ASSERT(cmpCommuEntry, unk0, 0);
OFFSET_ASSERT(cmpCommuEntry, slotIdx, 36);
OFFSET_ASSERT(cmpCommuEntry, unk26, 38);
OFFSET_ASSERT(cmpCommuEntry, cursorIdx, 42);
OFFSET_ASSERT(cmpCommuEntry, unk2c, 44);
OFFSET_ASSERT(cmpCommuEntry, slotId, 472);
OFFSET_ASSERT(cmpCommuEntry, unk1da, 474);
OFFSET_ASSERT(cmpCommuEntry, isActive, 672);
OFFSET_ASSERT(cmpCommuEntry, unk2a1, 673);
OFFSET_ASSERT(cmpCommuEntry, posX, 680);
OFFSET_ASSERT(cmpCommuEntry, posY, 688);
OFFSET_ASSERT(cmpCommuEntry, posZ, 696);
OFFSET_ASSERT(cmpCommuEntry, rotZ, 704);
OFFSET_ASSERT(cmpCommuEntry, scaleX, 712);
OFFSET_ASSERT(cmpCommuEntry, scaleY, 720);
OFFSET_ASSERT(cmpCommuEntry, scaleZ, 728);
OFFSET_ASSERT(cmpCommuEntry, alpha, 736);
OFFSET_ASSERT(cmpCommuEntry, rateX, 744);
OFFSET_ASSERT(cmpCommuEntry, rateY, 752);
OFFSET_ASSERT(cmpCommuEntry, rateZ, 760);
OFFSET_ASSERT(cmpCommuEntry, fadeIn, 768);
OFFSET_ASSERT(cmpCommuEntry, fadeOut, 776);
OFFSET_ASSERT(cmpCommuEntry, holdTime, 784);
OFFSET_ASSERT(cmpCommuEntry, delayTime, 792);
OFFSET_ASSERT(cmpCommuEntry, waitTime, 800);
OFFSET_ASSERT(cmpCommuEntry, lifeTime, 808);
OFFSET_ASSERT(cmpCommuEntry, startTime, 816);
OFFSET_ASSERT(cmpCommuEntry, endTime, 824);
OFFSET_ASSERT(cmpCommuEntry, elapsed, 832);
OFFSET_ASSERT(cmpCommuEntry, curFrame, 840);
OFFSET_ASSERT(cmpCommuEntry, frameNum, 848);
OFFSET_ASSERT(cmpCommuEntry, loopNum, 856);
OFFSET_ASSERT(cmpCommuEntry, loopMax, 864);
OFFSET_ASSERT(cmpCommuEntry, seqNext, 872);
OFFSET_ASSERT(cmpCommuEntry, seqPrev, 880);
OFFSET_ASSERT(cmpCommuEntry, offsetX, 888);
OFFSET_ASSERT(cmpCommuEntry, offsetY, 896);
OFFSET_ASSERT(cmpCommuEntry, offsetZ, 904);
OFFSET_ASSERT(cmpCommuEntry, extentX, 912);
OFFSET_ASSERT(cmpCommuEntry, extentY, 920);
OFFSET_ASSERT(cmpCommuEntry, extentZ, 928);
OFFSET_ASSERT(cmpCommuEntry, anchorX, 936);
OFFSET_ASSERT(cmpCommuEntry, anchorY, 944);
OFFSET_ASSERT(cmpCommuEntry, anchorZ, 952);
OFFSET_ASSERT(cmpCommuEntry, sizeX, 960);
OFFSET_ASSERT(cmpCommuEntry, sizeY, 968);
OFFSET_ASSERT(cmpCommuEntry, sizeZ, 976);
OFFSET_ASSERT(cmpCommuEntry, tintX, 984);
OFFSET_ASSERT(cmpCommuEntry, tintY, 992);
OFFSET_ASSERT(cmpCommuEntry, tintZ, 1000);
OFFSET_ASSERT(cmpCommuEntry, unk3e8, 1008);
OFFSET_ASSERT(cmpCommuEntry, unk3f0, 1016);
OFFSET_ASSERT(cmpCommuEntry, flags, 1356);
OFFSET_ASSERT(cmpCommuEntry, unk550_, 1360);
OFFSET_ASSERT(cmpCommuEntry, unk54c, 1364);
OFFSET_ASSERT(cmpCommuEntry, unk550, 1368);

/// Size 0x1C.
typedef struct cmpCommuLatch_tag
{
    u8 unk0[24]; ///< 0x0
    s32 latched; ///< 0x18
} cmpCommuLatch;
SIZE_ASSERT(cmpCommuLatch, 28);
OFFSET_ASSERT(cmpCommuLatch, unk0, 0);
OFFSET_ASSERT(cmpCommuLatch, latched, 24);

/// Size 0x30.
typedef struct cmpCommuQuestSel_tag
{
    u8 unk0[36]; ///< 0x0
    s16 entryIdx; ///< 0x24
    s16 scrollDelta; ///< 0x26
    s16 baseIdx; ///< 0x28
    u8 unk2a[4]; ///< 0x2A
    s16 selIdx; ///< 0x2E
} cmpCommuQuestSel;
SIZE_ASSERT(cmpCommuQuestSel, 48);
OFFSET_ASSERT(cmpCommuQuestSel, unk0, 0);
OFFSET_ASSERT(cmpCommuQuestSel, entryIdx, 36);
OFFSET_ASSERT(cmpCommuQuestSel, scrollDelta, 38);
OFFSET_ASSERT(cmpCommuQuestSel, baseIdx, 40);
OFFSET_ASSERT(cmpCommuQuestSel, unk2a, 42);
OFFSET_ASSERT(cmpCommuQuestSel, selIdx, 46);

/// Size 0x3D0.
typedef struct cmpCommuQuestWork_tag
{
    u8 unk0[648]; ///< 0x0
    u8 questKind; ///< 0x288
    u8 unk289[3]; ///< 0x289
    s32 step; ///< 0x28C
    f32 posX; ///< 0x290
    f32 posY; ///< 0x294
    s32 lockFlag; ///< 0x298
    f32 velX; ///< 0x29C
    f32 velY; ///< 0x2A0
    s32 waitCnt; ///< 0x2A4
    f32 scaleX; ///< 0x2A8
    f32 scaleY; ///< 0x2AC
    s32 ratioX; ///< 0x2B0
    f32 rotSpd; ///< 0x2B4
    s32 rotFlag; ///< 0x2B8
    f32 rotAmt; ///< 0x2BC
    s32 ratioY; ///< 0x2C0
    f32 accX; ///< 0x2C4
    s32 accFlag; ///< 0x2C8
    f32 accY; ///< 0x2CC
    s32 ratioZ; ///< 0x2D0
    f32 jumpX; ///< 0x2D4
    s32 jumpFlag; ///< 0x2D8
    f32 jumpY; ///< 0x2DC
    f32 fadeX; ///< 0x2E0
    f32 fadeY; ///< 0x2E4
    s64 fadeRef; ///< 0x2E8
    f32 slotX; ///< 0x2F0
    f32 slotY; ///< 0x2F4
    s64 slotRef; ///< 0x2F8
    f32 moveX; ///< 0x300
    f32 moveY; ///< 0x304
    s64 moveRef; ///< 0x308
    f32 holdX; ///< 0x310
    f32 holdY; ///< 0x314
    s64 holdRef; ///< 0x318
    f32 fromX; ///< 0x320
    f32 fromY; ///< 0x324
    s64 fromRef; ///< 0x328
    f32 toX; ///< 0x330
    f32 toY; ///< 0x334
    s64 toRef; ///< 0x338
    f32 endX; ///< 0x340
    f32 endY; ///< 0x344
    s64 endRef; ///< 0x348
    f32 mixX; ///< 0x350
    f32 mixY; ///< 0x354
    s64 mixRef; ///< 0x358
    u8 unk360[96]; ///< 0x360
    s32 gainInit; ///< 0x3C0
    f32 gain; ///< 0x3C4
    s32 gainFlag; ///< 0x3C8
    f32 gainRate; ///< 0x3CC
} cmpCommuQuestWork;
SIZE_ASSERT(cmpCommuQuestWork, 976);
OFFSET_ASSERT(cmpCommuQuestWork, unk0, 0);
OFFSET_ASSERT(cmpCommuQuestWork, questKind, 648);
OFFSET_ASSERT(cmpCommuQuestWork, unk289, 649);
OFFSET_ASSERT(cmpCommuQuestWork, step, 652);
OFFSET_ASSERT(cmpCommuQuestWork, posX, 656);
OFFSET_ASSERT(cmpCommuQuestWork, posY, 660);
OFFSET_ASSERT(cmpCommuQuestWork, lockFlag, 664);
OFFSET_ASSERT(cmpCommuQuestWork, velX, 668);
OFFSET_ASSERT(cmpCommuQuestWork, velY, 672);
OFFSET_ASSERT(cmpCommuQuestWork, waitCnt, 676);
OFFSET_ASSERT(cmpCommuQuestWork, scaleX, 680);
OFFSET_ASSERT(cmpCommuQuestWork, scaleY, 684);
OFFSET_ASSERT(cmpCommuQuestWork, ratioX, 688);
OFFSET_ASSERT(cmpCommuQuestWork, rotSpd, 692);
OFFSET_ASSERT(cmpCommuQuestWork, rotFlag, 696);
OFFSET_ASSERT(cmpCommuQuestWork, rotAmt, 700);
OFFSET_ASSERT(cmpCommuQuestWork, ratioY, 704);
OFFSET_ASSERT(cmpCommuQuestWork, accX, 708);
OFFSET_ASSERT(cmpCommuQuestWork, accFlag, 712);
OFFSET_ASSERT(cmpCommuQuestWork, accY, 716);
OFFSET_ASSERT(cmpCommuQuestWork, ratioZ, 720);
OFFSET_ASSERT(cmpCommuQuestWork, jumpX, 724);
OFFSET_ASSERT(cmpCommuQuestWork, jumpFlag, 728);
OFFSET_ASSERT(cmpCommuQuestWork, jumpY, 732);
OFFSET_ASSERT(cmpCommuQuestWork, fadeX, 736);
OFFSET_ASSERT(cmpCommuQuestWork, fadeY, 740);
OFFSET_ASSERT(cmpCommuQuestWork, fadeRef, 744);
OFFSET_ASSERT(cmpCommuQuestWork, slotX, 752);
OFFSET_ASSERT(cmpCommuQuestWork, slotY, 756);
OFFSET_ASSERT(cmpCommuQuestWork, slotRef, 760);
OFFSET_ASSERT(cmpCommuQuestWork, moveX, 768);
OFFSET_ASSERT(cmpCommuQuestWork, moveY, 772);
OFFSET_ASSERT(cmpCommuQuestWork, moveRef, 776);
OFFSET_ASSERT(cmpCommuQuestWork, holdX, 784);
OFFSET_ASSERT(cmpCommuQuestWork, holdY, 788);
OFFSET_ASSERT(cmpCommuQuestWork, holdRef, 792);
OFFSET_ASSERT(cmpCommuQuestWork, fromX, 800);
OFFSET_ASSERT(cmpCommuQuestWork, fromY, 804);
OFFSET_ASSERT(cmpCommuQuestWork, fromRef, 808);
OFFSET_ASSERT(cmpCommuQuestWork, toX, 816);
OFFSET_ASSERT(cmpCommuQuestWork, toY, 820);
OFFSET_ASSERT(cmpCommuQuestWork, toRef, 824);
OFFSET_ASSERT(cmpCommuQuestWork, endX, 832);
OFFSET_ASSERT(cmpCommuQuestWork, endY, 836);
OFFSET_ASSERT(cmpCommuQuestWork, endRef, 840);
OFFSET_ASSERT(cmpCommuQuestWork, mixX, 848);
OFFSET_ASSERT(cmpCommuQuestWork, mixY, 852);
OFFSET_ASSERT(cmpCommuQuestWork, mixRef, 856);
OFFSET_ASSERT(cmpCommuQuestWork, unk360, 864);
OFFSET_ASSERT(cmpCommuQuestWork, gainInit, 960);
OFFSET_ASSERT(cmpCommuQuestWork, gain, 964);
OFFSET_ASSERT(cmpCommuQuestWork, gainFlag, 968);
OFFSET_ASSERT(cmpCommuQuestWork, gainRate, 972);

/// Size 0x418.
typedef struct cmpCommuSpark_tag
{
    u8 unk0[1000]; ///< 0x0
    s32 phase; ///< 0x3E8
    f32 lifeTime; ///< 0x3EC
    f32 posX; ///< 0x3F0
    f32 posY; ///< 0x3F4
    f32 scale; ///< 0x3F8
    f32 velX; ///< 0x3FC
    f32 velY; ///< 0x400
    f32 dirX; ///< 0x404
    f32 dirY; ///< 0x408
    f32 speed; ///< 0x40C
    f32 alpha; ///< 0x410
    u8 unk414[4]; ///< 0x414
} cmpCommuSpark;
SIZE_ASSERT(cmpCommuSpark, 1048);
OFFSET_ASSERT(cmpCommuSpark, unk0, 0);
OFFSET_ASSERT(cmpCommuSpark, phase, 1000);
OFFSET_ASSERT(cmpCommuSpark, lifeTime, 1004);
OFFSET_ASSERT(cmpCommuSpark, posX, 1008);
OFFSET_ASSERT(cmpCommuSpark, posY, 1012);
OFFSET_ASSERT(cmpCommuSpark, scale, 1016);
OFFSET_ASSERT(cmpCommuSpark, velX, 1020);
OFFSET_ASSERT(cmpCommuSpark, velY, 1024);
OFFSET_ASSERT(cmpCommuSpark, dirX, 1028);
OFFSET_ASSERT(cmpCommuSpark, dirY, 1032);
OFFSET_ASSERT(cmpCommuSpark, speed, 1036);
OFFSET_ASSERT(cmpCommuSpark, alpha, 1040);
OFFSET_ASSERT(cmpCommuSpark, unk414, 1044);

/// Size 0x1D0.
typedef struct cmpCommuWork_tag
{
    u8 unk0[32]; ///< 0x0
    s32 frame; ///< 0x20
    u8 unk24[388]; ///< 0x24
    s64 pBuf; ///< 0x1A8
    u8 unk1b0[8]; ///< 0x1B0
    s64 pTask; ///< 0x1B8
    u8 unk1c0[8]; ///< 0x1C0
    s64 pRes; ///< 0x1C8
} cmpCommuWork;
SIZE_ASSERT(cmpCommuWork, 464);
OFFSET_ASSERT(cmpCommuWork, unk0, 0);
OFFSET_ASSERT(cmpCommuWork, frame, 32);
OFFSET_ASSERT(cmpCommuWork, unk24, 36);
OFFSET_ASSERT(cmpCommuWork, pBuf, 424);
OFFSET_ASSERT(cmpCommuWork, unk1b0, 432);
OFFSET_ASSERT(cmpCommuWork, pTask, 440);
OFFSET_ASSERT(cmpCommuWork, unk1c0, 448);
OFFSET_ASSERT(cmpCommuWork, pRes, 456);

/// Size 0x198.
typedef struct cmpForceCampCommuWork_tag
{
    u8 unk0[48]; ///< 0x0
    _cmpSeqBase_t seqA; ///< 0x30
    _cmpSeqBase_t seqB; ///< 0x50
    _cmpSeqBase_t seqC; ///< 0x70
    _cmpSeqBase_t seqD; ///< 0x90
    _cmpSeqBase_t seqE; ///< 0xB0
    _cmpSeqBase_t seqF; ///< 0xD0
    _cmpSeqBase_t seqG; ///< 0xF0
    _cmpSeqBase_t seqH; ///< 0x110
    f32 rateI; ///< 0x130
    f32 targetI; ///< 0x134
    u8 unk138[16]; ///< 0x138
    f32 rateJ; ///< 0x148
    f32 targetJ; ///< 0x14C
    u8 unk150[16]; ///< 0x150
    f32 rateK; ///< 0x160
    f32 targetK; ///< 0x164
    u8 unk168[16]; ///< 0x168
    f32 rateL; ///< 0x178
    f32 targetL; ///< 0x17C
    u8 unk180[16]; ///< 0x180
    f32 rateM; ///< 0x190
    f32 targetM; ///< 0x194
} cmpForceCampCommuWork;
SIZE_ASSERT(cmpForceCampCommuWork, 408);
OFFSET_ASSERT(cmpForceCampCommuWork, unk0, 0);
OFFSET_ASSERT(cmpForceCampCommuWork, seqA, 48);
OFFSET_ASSERT(cmpForceCampCommuWork, seqB, 80);
OFFSET_ASSERT(cmpForceCampCommuWork, seqC, 112);
OFFSET_ASSERT(cmpForceCampCommuWork, seqD, 144);
OFFSET_ASSERT(cmpForceCampCommuWork, seqE, 176);
OFFSET_ASSERT(cmpForceCampCommuWork, seqF, 208);
OFFSET_ASSERT(cmpForceCampCommuWork, seqG, 240);
OFFSET_ASSERT(cmpForceCampCommuWork, seqH, 272);
OFFSET_ASSERT(cmpForceCampCommuWork, rateI, 304);
OFFSET_ASSERT(cmpForceCampCommuWork, targetI, 308);
OFFSET_ASSERT(cmpForceCampCommuWork, unk138, 312);
OFFSET_ASSERT(cmpForceCampCommuWork, rateJ, 328);
OFFSET_ASSERT(cmpForceCampCommuWork, targetJ, 332);
OFFSET_ASSERT(cmpForceCampCommuWork, unk150, 336);
OFFSET_ASSERT(cmpForceCampCommuWork, rateK, 352);
OFFSET_ASSERT(cmpForceCampCommuWork, targetK, 356);
OFFSET_ASSERT(cmpForceCampCommuWork, unk168, 360);
OFFSET_ASSERT(cmpForceCampCommuWork, rateL, 376);
OFFSET_ASSERT(cmpForceCampCommuWork, targetL, 380);
OFFSET_ASSERT(cmpForceCampCommuWork, unk180, 384);
OFFSET_ASSERT(cmpForceCampCommuWork, rateM, 400);
OFFSET_ASSERT(cmpForceCampCommuWork, targetM, 404);

/// Size 0x1C0.
typedef struct cmpMiscQuestClear_tag
{
    u8 unk0[400]; ///< 0x0
    s64 pQuestList; ///< 0x190
    s16 questNum; ///< 0x198
    u8 unk19a[6]; ///< 0x19A
    s64 pFlagList; ///< 0x1A0
    s16 flagNum; ///< 0x1A8
    u8 unk1aa[6]; ///< 0x1AA
    s64 pEventList; ///< 0x1B0
    s16 eventNum; ///< 0x1B8
    u8 pad_1ba[6]; ///< 0x1BA
} cmpMiscQuestClear;
SIZE_ASSERT(cmpMiscQuestClear, 448);
OFFSET_ASSERT(cmpMiscQuestClear, unk0, 0);
OFFSET_ASSERT(cmpMiscQuestClear, pQuestList, 400);
OFFSET_ASSERT(cmpMiscQuestClear, questNum, 408);
OFFSET_ASSERT(cmpMiscQuestClear, unk19a, 410);
OFFSET_ASSERT(cmpMiscQuestClear, pFlagList, 416);
OFFSET_ASSERT(cmpMiscQuestClear, flagNum, 424);
OFFSET_ASSERT(cmpMiscQuestClear, unk1aa, 426);
OFFSET_ASSERT(cmpMiscQuestClear, pEventList, 432);
OFFSET_ASSERT(cmpMiscQuestClear, eventNum, 440);

#ifdef __cplusplus
extern "C" {
#endif
void cmpCampCommuDrawLineup(void *pData);
s64 cmpCommuWorkInit(cmpCommuDrawWork *a0);
void cmpCommuInitSpark(cmpCommuSpark *a0);
char cmpChgActionCampCommu(_cmp_commu_draw_type *cmpCommuDraw, s32 Action);
s32 cmpCommuSetCursorIndex(cmpCommuCursorWork *a0, s32 a1, u32 a2);
void cmpCommuQuestWorkSetEffect(cmpCommuQuestWork *a0, char a1);
s64 cmpCommuResetEntryA(cmpCommuEntry *a0);
s64 cmpCommuResetEntryB(cmpCommuEntry *a0);
s64 cmpCommuUpdateQuestSlot(cmpCommuQuestSel *a0);
s32 cmpCommuTryLatch(cmpCommuLatch *pLatch);
void cmpUpdateForceCampCommu(cmpForceCampCommuWork *pWork);
char cmpAnimSyncCampCommu(_cmp_commu_draw_type *cmpCommuDraw);
void cmpDestroyCampCommu(cmpCommuWork *pWork);
void cmpMiscClearMarkedQuests(cmpMiscQuestClear *pClear);
void cmpCommuOpenQuestList(s64 a1);
s64 cmpQuestListTaskUpdate(gfdTask *a1) HIDDEN;
void cmpMiscTaskDestroy(gfdTask *pTask) HIDDEN;
extern void *cmpMiscListEnd HIDDEN;
#ifdef __cplusplus
}
#endif
