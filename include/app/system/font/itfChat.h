#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x64.
typedef struct itfChatBubbleWork_tag
{
    u8 unk0[64]; ///< 0x0
    s32 flip; ///< 0x40
    f32 ringAX; ///< 0x44
    f32 ringAY; ///< 0x48
    f32 ringBX; ///< 0x4C
    f32 ringBY; ///< 0x50
    f32 ringCX; ///< 0x54
    f32 ringCY; ///< 0x58
    f32 ringDX; ///< 0x5C
    f32 ringDY; ///< 0x60
} itfChatBubbleWork;
SIZE_ASSERT(itfChatBubbleWork, 100);
OFFSET_ASSERT(itfChatBubbleWork, unk0, 0);
OFFSET_ASSERT(itfChatBubbleWork, flip, 64);
OFFSET_ASSERT(itfChatBubbleWork, ringAX, 68);
OFFSET_ASSERT(itfChatBubbleWork, ringAY, 72);
OFFSET_ASSERT(itfChatBubbleWork, ringBX, 76);
OFFSET_ASSERT(itfChatBubbleWork, ringBY, 80);
OFFSET_ASSERT(itfChatBubbleWork, ringCX, 84);
OFFSET_ASSERT(itfChatBubbleWork, ringCY, 88);
OFFSET_ASSERT(itfChatBubbleWork, ringDX, 92);
OFFSET_ASSERT(itfChatBubbleWork, ringDY, 96);

/// Size 0x50.
typedef struct itfChatCreateArg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCreateState; ///< 0x48
} itfChatCreateArg;
SIZE_ASSERT(itfChatCreateArg, 80);
OFFSET_ASSERT(itfChatCreateArg, unk0, 0);
OFFSET_ASSERT(itfChatCreateArg, pCreateState, 72);

#ifdef __cplusplus
/// Size 0x8.
class itfChatDraw
{
public:
    virtual ~itfChatDraw();
    virtual s64 GetTypeInfo();
};
SIZE_ASSERT(itfChatDraw, 8);
#endif

/// Size 0x1F0.
typedef struct itfChatDrawWork_tag
{
    u8 unk0[480]; ///< 0x0
    void *pListHead; ///< 0x1E0
    void *pListTail; ///< 0x1E8
} itfChatDrawWork;
SIZE_ASSERT(itfChatDrawWork, 496);
OFFSET_ASSERT(itfChatDrawWork, unk0, 0);
OFFSET_ASSERT(itfChatDrawWork, pListHead, 480);
OFFSET_ASSERT(itfChatDrawWork, pListTail, 488);

/// Size 0x4.
typedef struct itfChatEffectStateView_tag
{
    u8 unk0[3]; ///< 0x0
    u8 mode; ///< 0x3
} itfChatEffectStateView;
SIZE_ASSERT(itfChatEffectStateView, 4);
OFFSET_ASSERT(itfChatEffectStateView, unk0, 0);
OFFSET_ASSERT(itfChatEffectStateView, mode, 3);

/// Size 0x58.
typedef struct itfChatEffect_tag
{
    u8 unk0[2]; ///< 0x0
    u8 kind; ///< 0x2
    u8 state; ///< 0x3
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 sizeX; ///< 0xC
    f32 sizeY; ///< 0x10
    u8 unk14[60]; ///< 0x14
    f32 alpha; ///< 0x50
    f32 alphaTo; ///< 0x54
} itfChatEffect;
SIZE_ASSERT(itfChatEffect, 88);
OFFSET_ASSERT(itfChatEffect, unk0, 0);
OFFSET_ASSERT(itfChatEffect, kind, 2);
OFFSET_ASSERT(itfChatEffect, state, 3);
OFFSET_ASSERT(itfChatEffect, posX, 4);
OFFSET_ASSERT(itfChatEffect, posY, 8);
OFFSET_ASSERT(itfChatEffect, sizeX, 12);
OFFSET_ASSERT(itfChatEffect, sizeY, 16);
OFFSET_ASSERT(itfChatEffect, unk14, 20);
OFFSET_ASSERT(itfChatEffect, alpha, 80);
OFFSET_ASSERT(itfChatEffect, alphaTo, 84);

/// Size 0xF8.
typedef struct itfChatItemParam_tag
{
    s16 flags; ///< 0x0
    u8 unk2[18]; ///< 0x2
    s32 state; ///< 0x14
    f32 timer; ///< 0x18
    f32 posX; ///< 0x1C
    f32 posY; ///< 0x20
    f32 sizeX; ///< 0x24
    f32 sizeY; ///< 0x28
    f32 uvLeft; ///< 0x2C
    f32 uvTop; ///< 0x30
    f32 uvRight; ///< 0x34
    f32 uvBottom; ///< 0x38
    s32 clear3c[2]; ///< 0x3C
    u8 unk44[172]; ///< 0x44
    s64 unkf0; ///< 0xF0
} itfChatItemParam;
SIZE_ASSERT(itfChatItemParam, 248);
OFFSET_ASSERT(itfChatItemParam, flags, 0);
OFFSET_ASSERT(itfChatItemParam, unk2, 2);
OFFSET_ASSERT(itfChatItemParam, state, 20);
OFFSET_ASSERT(itfChatItemParam, timer, 24);
OFFSET_ASSERT(itfChatItemParam, posX, 28);
OFFSET_ASSERT(itfChatItemParam, posY, 32);
OFFSET_ASSERT(itfChatItemParam, sizeX, 36);
OFFSET_ASSERT(itfChatItemParam, sizeY, 40);
OFFSET_ASSERT(itfChatItemParam, uvLeft, 44);
OFFSET_ASSERT(itfChatItemParam, uvTop, 48);
OFFSET_ASSERT(itfChatItemParam, uvRight, 52);
OFFSET_ASSERT(itfChatItemParam, uvBottom, 56);
OFFSET_ASSERT(itfChatItemParam, clear3c, 60);
OFFSET_ASSERT(itfChatItemParam, unk44, 68);
OFFSET_ASSERT(itfChatItemParam, unkf0, 240);

/// Size 0x58.
typedef struct itfChatItemPlayback_tag
{
    u8 playFlags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    u8 mode; ///< 0x2
    u8 dir; ///< 0x3
    s32 fromX; ///< 0x4
    s32 fromY; ///< 0x8
    s32 toX; ///< 0xC
    s32 toY; ///< 0x10
    f32 timer; ///< 0x14
    f32 posX; ///< 0x18
    f32 duration; ///< 0x1C
    f32 rate; ///< 0x20
    f32 endTime; ///< 0x24
    f32 posY; ///< 0x28
    f32 sizeX; ///< 0x2C
    f32 sizeY; ///< 0x30
    f32 scale; ///< 0x34
    u8 unk38[8]; ///< 0x38
    f32 fade; ///< 0x40
    u8 unk44[12]; ///< 0x44
    f32 blendRate; ///< 0x50
    f32 blendEnd; ///< 0x54
} itfChatItemPlayback;
SIZE_ASSERT(itfChatItemPlayback, 88);
OFFSET_ASSERT(itfChatItemPlayback, playFlags, 0);
OFFSET_ASSERT(itfChatItemPlayback, unk1, 1);
OFFSET_ASSERT(itfChatItemPlayback, mode, 2);
OFFSET_ASSERT(itfChatItemPlayback, dir, 3);
OFFSET_ASSERT(itfChatItemPlayback, fromX, 4);
OFFSET_ASSERT(itfChatItemPlayback, fromY, 8);
OFFSET_ASSERT(itfChatItemPlayback, toX, 12);
OFFSET_ASSERT(itfChatItemPlayback, toY, 16);
OFFSET_ASSERT(itfChatItemPlayback, timer, 20);
OFFSET_ASSERT(itfChatItemPlayback, posX, 24);
OFFSET_ASSERT(itfChatItemPlayback, duration, 28);
OFFSET_ASSERT(itfChatItemPlayback, rate, 32);
OFFSET_ASSERT(itfChatItemPlayback, endTime, 36);
OFFSET_ASSERT(itfChatItemPlayback, posY, 40);
OFFSET_ASSERT(itfChatItemPlayback, sizeX, 44);
OFFSET_ASSERT(itfChatItemPlayback, sizeY, 48);
OFFSET_ASSERT(itfChatItemPlayback, scale, 52);
OFFSET_ASSERT(itfChatItemPlayback, unk38, 56);
OFFSET_ASSERT(itfChatItemPlayback, fade, 64);
OFFSET_ASSERT(itfChatItemPlayback, unk44, 68);
OFFSET_ASSERT(itfChatItemPlayback, blendRate, 80);
OFFSET_ASSERT(itfChatItemPlayback, blendEnd, 84);

/// Size 0x58.
typedef struct itfChatItemState_tag
{
    u8 unk0[2]; ///< 0x0
    u8 mode; ///< 0x2
    u8 unk3[77]; ///< 0x3
    f32 alpha; ///< 0x50
    f32 alphaTo; ///< 0x54
} itfChatItemState;
SIZE_ASSERT(itfChatItemState, 88);
OFFSET_ASSERT(itfChatItemState, unk0, 0);
OFFSET_ASSERT(itfChatItemState, mode, 2);
OFFSET_ASSERT(itfChatItemState, unk3, 3);
OFFSET_ASSERT(itfChatItemState, alpha, 80);
OFFSET_ASSERT(itfChatItemState, alphaTo, 84);

/// Size 0x20.
typedef struct itfChatMessageCreateWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
    u8 unk10[8]; ///< 0x10
    itfChatCreateArg *pArg; ///< 0x18
} itfChatMessageCreateWork;
SIZE_ASSERT(itfChatMessageCreateWork, 32);
OFFSET_ASSERT(itfChatMessageCreateWork, unk0, 0);
OFFSET_ASSERT(itfChatMessageCreateWork, pList, 8);
OFFSET_ASSERT(itfChatMessageCreateWork, unk10, 16);
OFFSET_ASSERT(itfChatMessageCreateWork, pArg, 24);

/// Size 0x10.
typedef struct itfChatMessageRect_tag
{
    f32 width; ///< 0x0
    f32 posX; ///< 0x4
    f32 posY; ///< 0x8
    f32 posZ; ///< 0xC
} itfChatMessageRect;
SIZE_ASSERT(itfChatMessageRect, 16);
OFFSET_ASSERT(itfChatMessageRect, width, 0);
OFFSET_ASSERT(itfChatMessageRect, posX, 4);
OFFSET_ASSERT(itfChatMessageRect, posY, 8);
OFFSET_ASSERT(itfChatMessageRect, posZ, 12);

/// Size 0x320.
typedef struct itfChatMessageState_tag
{
    s32 mode; ///< 0x0
    s32 selectIndex; ///< 0x4
    s32 pageNo; ///< 0x8
    s32 lineNo; ///< 0xC
    s64 flagMask; ///< 0x10
    u8 unk18[384]; ///< 0x18
    s64 pMesData; ///< 0x198
    u8 unk1a0[12]; ///< 0x1A0
    f32 alpha; ///< 0x1AC
    s32 selectNum; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pFontItem; ///< 0x1B8
    u8 unk1c0[2]; ///< 0x1C0
    u8 isSet; ///< 0x1C2
    u8 phase; ///< 0x1C3
    f32 boxX; ///< 0x1C4
    f32 boxY; ///< 0x1C8
    f32 boxWidth; ///< 0x1CC
    f32 boxHeight; ///< 0x1D0
    u8 unk1d4[60]; ///< 0x1D4
    s64 pNext; ///< 0x210
    u8 unk218[4]; ///< 0x218
    s32 slotIndex; ///< 0x21C
    f32 scaleX; ///< 0x220
    f32 scaleY; ///< 0x224
    f32 scaleZ; ///< 0x228
    f32 scaleW; ///< 0x22C
    s32 fadeTime; ///< 0x230
    itfChatMessageRect rect; ///< 0x234
    u8 unk244[112]; ///< 0x244
    s32 fontScaleX; ///< 0x2B4
    s64 fontScaleXY; ///< 0x2B8
    s32 fontScaleY; ///< 0x2C0
    f32 fontFromScaleX; ///< 0x2C4
    f32 field_2c8; ///< 0x2C8
    f32 fontToScaleX; ///< 0x2CC
    f32 field_2d0; ///< 0x2D0
    s32 sendScaleX; ///< 0x2D4
    s64 sendScaleXY; ///< 0x2D8
    s32 sendScaleY; ///< 0x2E0
    f32 sendFromScaleX; ///< 0x2E4
    f32 field_2e8; ///< 0x2E8
    f32 sendToScaleX; ///< 0x2EC
    f32 field_2f0; ///< 0x2F0
    s32 waitFrames; ///< 0x2F4
    s32 phaseFrame; ///< 0x2F8
    f32 timeLeft; ///< 0x2FC
    f32 timeTotal; ///< 0x300
    u8 unk304[16]; ///< 0x304
    f32 textWidth; ///< 0x314
    f32 field_318; ///< 0x318
    s32 maxWidth; ///< 0x31C
} itfChatMessageState;
SIZE_ASSERT(itfChatMessageState, 800);
OFFSET_ASSERT(itfChatMessageState, mode, 0);
OFFSET_ASSERT(itfChatMessageState, selectIndex, 4);
OFFSET_ASSERT(itfChatMessageState, pageNo, 8);
OFFSET_ASSERT(itfChatMessageState, lineNo, 12);
OFFSET_ASSERT(itfChatMessageState, flagMask, 16);
OFFSET_ASSERT(itfChatMessageState, unk18, 24);
OFFSET_ASSERT(itfChatMessageState, pMesData, 408);
OFFSET_ASSERT(itfChatMessageState, unk1a0, 416);
OFFSET_ASSERT(itfChatMessageState, alpha, 428);
OFFSET_ASSERT(itfChatMessageState, selectNum, 432);
OFFSET_ASSERT(itfChatMessageState, unk1b4, 436);
OFFSET_ASSERT(itfChatMessageState, pFontItem, 440);
OFFSET_ASSERT(itfChatMessageState, unk1c0, 448);
OFFSET_ASSERT(itfChatMessageState, isSet, 450);
OFFSET_ASSERT(itfChatMessageState, phase, 451);
OFFSET_ASSERT(itfChatMessageState, boxX, 452);
OFFSET_ASSERT(itfChatMessageState, boxY, 456);
OFFSET_ASSERT(itfChatMessageState, boxWidth, 460);
OFFSET_ASSERT(itfChatMessageState, boxHeight, 464);
OFFSET_ASSERT(itfChatMessageState, unk1d4, 468);
OFFSET_ASSERT(itfChatMessageState, pNext, 528);
OFFSET_ASSERT(itfChatMessageState, unk218, 536);
OFFSET_ASSERT(itfChatMessageState, slotIndex, 540);
OFFSET_ASSERT(itfChatMessageState, scaleX, 544);
OFFSET_ASSERT(itfChatMessageState, scaleY, 548);
OFFSET_ASSERT(itfChatMessageState, scaleZ, 552);
OFFSET_ASSERT(itfChatMessageState, scaleW, 556);
OFFSET_ASSERT(itfChatMessageState, fadeTime, 560);
OFFSET_ASSERT(itfChatMessageState, rect, 564);
OFFSET_ASSERT(itfChatMessageState, unk244, 580);
OFFSET_ASSERT(itfChatMessageState, fontScaleX, 692);
OFFSET_ASSERT(itfChatMessageState, fontScaleXY, 696);
OFFSET_ASSERT(itfChatMessageState, fontScaleY, 704);
OFFSET_ASSERT(itfChatMessageState, fontFromScaleX, 708);
OFFSET_ASSERT(itfChatMessageState, field_2c8, 712);
OFFSET_ASSERT(itfChatMessageState, fontToScaleX, 716);
OFFSET_ASSERT(itfChatMessageState, field_2d0, 720);
OFFSET_ASSERT(itfChatMessageState, sendScaleX, 724);
OFFSET_ASSERT(itfChatMessageState, sendScaleXY, 728);
OFFSET_ASSERT(itfChatMessageState, sendScaleY, 736);
OFFSET_ASSERT(itfChatMessageState, sendFromScaleX, 740);
OFFSET_ASSERT(itfChatMessageState, field_2e8, 744);
OFFSET_ASSERT(itfChatMessageState, sendToScaleX, 748);
OFFSET_ASSERT(itfChatMessageState, field_2f0, 752);
OFFSET_ASSERT(itfChatMessageState, waitFrames, 756);
OFFSET_ASSERT(itfChatMessageState, phaseFrame, 760);
OFFSET_ASSERT(itfChatMessageState, timeLeft, 764);
OFFSET_ASSERT(itfChatMessageState, timeTotal, 768);
OFFSET_ASSERT(itfChatMessageState, unk304, 772);
OFFSET_ASSERT(itfChatMessageState, textWidth, 788);
OFFSET_ASSERT(itfChatMessageState, field_318, 792);
OFFSET_ASSERT(itfChatMessageState, maxWidth, 796);

/// Size 0x18.
typedef struct itfChatPadAllocatorBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocFunc; ///< 0x10
} itfChatPadAllocatorBlock;
SIZE_ASSERT(itfChatPadAllocatorBlock, 24);
OFFSET_ASSERT(itfChatPadAllocatorBlock, unk0, 0);
OFFSET_ASSERT(itfChatPadAllocatorBlock, pAllocFunc, 16);

/// Size 0x8.
typedef struct itfChatPadAllocator_tag
{
    itfChatPadAllocatorBlock *pBlock; ///< 0x0
} itfChatPadAllocator;
SIZE_ASSERT(itfChatPadAllocator, 8);
OFFSET_ASSERT(itfChatPadAllocator, pBlock, 0);

/// Size 0x58.
typedef struct itfChatPad_tag
{
    s64 pVtbl; ///< 0x0
    itfChatPadAllocator *pAllocator; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 pPad; ///< 0x30
    u8 unk38[32]; ///< 0x38
} itfChatPad;
SIZE_ASSERT(itfChatPad, 88);
OFFSET_ASSERT(itfChatPad, pVtbl, 0);
OFFSET_ASSERT(itfChatPad, pAllocator, 8);
OFFSET_ASSERT(itfChatPad, unk10, 16);
OFFSET_ASSERT(itfChatPad, pPad, 48);
OFFSET_ASSERT(itfChatPad, unk38, 56);

/// Size 0xA40.
typedef struct itfChatParticleList_tag
{
    u8 unk0[1056]; ///< 0x0
    u8 isActive; ///< 0x420
    u8 unk421[3]; ///< 0x421
    u8 activeWork[48]; ///< 0x424
    u8 isUsed; ///< 0x454
    u8 unk455[3]; ///< 0x455
    u8 usedWork[48]; ///< 0x458
    u8 isReady; ///< 0x488
    u8 unk489[3]; ///< 0x489
    u8 readyWork[48]; ///< 0x48C
    u8 isFree; ///< 0x4BC
    u8 unk4bd[3]; ///< 0x4BD
    u8 freeWork[48]; ///< 0x4C0
    u8 isLocked; ///< 0x4F0
    u8 unk4f1[3]; ///< 0x4F1
    u8 lockedWork[48]; ///< 0x4F4
    u8 isPlaying; ///< 0x524
    u8 unk525[3]; ///< 0x525
    u8 playingWork[48]; ///< 0x528
    u8 isPaused; ///< 0x558
    u8 unk559[3]; ///< 0x559
    u8 pausedWork[48]; ///< 0x55C
    u8 isLooping; ///< 0x58C
    u8 unk58d[3]; ///< 0x58D
    u8 loopingWork[48]; ///< 0x590
    u8 isHidden; ///< 0x5C0
    u8 unk5c1[3]; ///< 0x5C1
    u8 hiddenWork[48]; ///< 0x5C4
    u8 isDone; ///< 0x5F4
    u8 unk5f5[3]; ///< 0x5F5
    u8 doneWork[48]; ///< 0x5F8
    u8 isSpawned; ///< 0x628
    u8 unk629[3]; ///< 0x629
    u8 spawnedWork[48]; ///< 0x62C
    u8 isQueued; ///< 0x65C
    u8 unk65d[3]; ///< 0x65D
    u8 queuedWork[48]; ///< 0x660
    u8 isDirty; ///< 0x690
    u8 unk691[3]; ///< 0x691
    u8 dirtyWork[48]; ///< 0x694
    u8 isValid; ///< 0x6C4
    u8 unk6c5[3]; ///< 0x6C5
    u8 validWork[48]; ///< 0x6C8
    u8 isPending; ///< 0x6F8
    u8 unk6f9[3]; ///< 0x6F9
    u8 pendingWork[48]; ///< 0x6FC
    u8 isBusy; ///< 0x72C
    u8 unk72d[3]; ///< 0x72D
    u8 busyWork[48]; ///< 0x730
    u8 isStopped; ///< 0x760
    u8 unk761[3]; ///< 0x761
    u8 stoppedWork[48]; ///< 0x764
    u8 isFading; ///< 0x794
    u8 unk795[3]; ///< 0x795
    u8 fadingWork[48]; ///< 0x798
    u8 isEmitting; ///< 0x7C8
    u8 unk7c9[3]; ///< 0x7C9
    u8 emittingWork[48]; ///< 0x7CC
    u8 isDead; ///< 0x7FC
    u8 unk7fd[3]; ///< 0x7FD
    u8 deadWork[48]; ///< 0x800
    u8 isVisible; ///< 0x830
    u8 unk831[3]; ///< 0x831
    u8 visibleWork[48]; ///< 0x834
    u8 isFrozen; ///< 0x864
    u8 unk865[3]; ///< 0x865
    u8 frozenWork[48]; ///< 0x868
    u8 isSelected; ///< 0x898
    u8 unk899[3]; ///< 0x899
    u8 selectedWork[48]; ///< 0x89C
    u8 isTimed; ///< 0x8CC
    u8 unk8cd[3]; ///< 0x8CD
    u8 timedWork[48]; ///< 0x8D0
    u8 isRepeat; ///< 0x900
    u8 unk901[3]; ///< 0x901
    u8 repeatWork[48]; ///< 0x904
    u8 isOneShot; ///< 0x934
    u8 unk935[3]; ///< 0x935
    u8 oneShotWork[48]; ///< 0x938
    u8 isAttached; ///< 0x968
    u8 unk969[3]; ///< 0x969
    u8 attachedWork[48]; ///< 0x96C
    u8 isMuted; ///< 0x99C
    u8 unk99d[3]; ///< 0x99D
    u8 mutedWork[48]; ///< 0x9A0
    u8 isRecycled; ///< 0x9D0
    u8 unk9d1[3]; ///< 0x9D1
    u8 recycledWork[48]; ///< 0x9D4
    u8 isCulled; ///< 0xA04
    u8 unka05[3]; ///< 0xA05
    u8 culledWork[48]; ///< 0xA08
    s16 listId; ///< 0xA38
    s16 count; ///< 0xA3A
    s32 spawnTimer; ///< 0xA3C
} itfChatParticleList;
SIZE_ASSERT(itfChatParticleList, 2624);
OFFSET_ASSERT(itfChatParticleList, unk0, 0);
OFFSET_ASSERT(itfChatParticleList, isActive, 1056);
OFFSET_ASSERT(itfChatParticleList, unk421, 1057);
OFFSET_ASSERT(itfChatParticleList, activeWork, 1060);
OFFSET_ASSERT(itfChatParticleList, isUsed, 1108);
OFFSET_ASSERT(itfChatParticleList, unk455, 1109);
OFFSET_ASSERT(itfChatParticleList, usedWork, 1112);
OFFSET_ASSERT(itfChatParticleList, isReady, 1160);
OFFSET_ASSERT(itfChatParticleList, unk489, 1161);
OFFSET_ASSERT(itfChatParticleList, readyWork, 1164);
OFFSET_ASSERT(itfChatParticleList, isFree, 1212);
OFFSET_ASSERT(itfChatParticleList, unk4bd, 1213);
OFFSET_ASSERT(itfChatParticleList, freeWork, 1216);
OFFSET_ASSERT(itfChatParticleList, isLocked, 1264);
OFFSET_ASSERT(itfChatParticleList, unk4f1, 1265);
OFFSET_ASSERT(itfChatParticleList, lockedWork, 1268);
OFFSET_ASSERT(itfChatParticleList, isPlaying, 1316);
OFFSET_ASSERT(itfChatParticleList, unk525, 1317);
OFFSET_ASSERT(itfChatParticleList, playingWork, 1320);
OFFSET_ASSERT(itfChatParticleList, isPaused, 1368);
OFFSET_ASSERT(itfChatParticleList, unk559, 1369);
OFFSET_ASSERT(itfChatParticleList, pausedWork, 1372);
OFFSET_ASSERT(itfChatParticleList, isLooping, 1420);
OFFSET_ASSERT(itfChatParticleList, unk58d, 1421);
OFFSET_ASSERT(itfChatParticleList, loopingWork, 1424);
OFFSET_ASSERT(itfChatParticleList, isHidden, 1472);
OFFSET_ASSERT(itfChatParticleList, unk5c1, 1473);
OFFSET_ASSERT(itfChatParticleList, hiddenWork, 1476);
OFFSET_ASSERT(itfChatParticleList, isDone, 1524);
OFFSET_ASSERT(itfChatParticleList, unk5f5, 1525);
OFFSET_ASSERT(itfChatParticleList, doneWork, 1528);
OFFSET_ASSERT(itfChatParticleList, isSpawned, 1576);
OFFSET_ASSERT(itfChatParticleList, unk629, 1577);
OFFSET_ASSERT(itfChatParticleList, spawnedWork, 1580);
OFFSET_ASSERT(itfChatParticleList, isQueued, 1628);
OFFSET_ASSERT(itfChatParticleList, unk65d, 1629);
OFFSET_ASSERT(itfChatParticleList, queuedWork, 1632);
OFFSET_ASSERT(itfChatParticleList, isDirty, 1680);
OFFSET_ASSERT(itfChatParticleList, unk691, 1681);
OFFSET_ASSERT(itfChatParticleList, dirtyWork, 1684);
OFFSET_ASSERT(itfChatParticleList, isValid, 1732);
OFFSET_ASSERT(itfChatParticleList, unk6c5, 1733);
OFFSET_ASSERT(itfChatParticleList, validWork, 1736);
OFFSET_ASSERT(itfChatParticleList, isPending, 1784);
OFFSET_ASSERT(itfChatParticleList, unk6f9, 1785);
OFFSET_ASSERT(itfChatParticleList, pendingWork, 1788);
OFFSET_ASSERT(itfChatParticleList, isBusy, 1836);
OFFSET_ASSERT(itfChatParticleList, unk72d, 1837);
OFFSET_ASSERT(itfChatParticleList, busyWork, 1840);
OFFSET_ASSERT(itfChatParticleList, isStopped, 1888);
OFFSET_ASSERT(itfChatParticleList, unk761, 1889);
OFFSET_ASSERT(itfChatParticleList, stoppedWork, 1892);
OFFSET_ASSERT(itfChatParticleList, isFading, 1940);
OFFSET_ASSERT(itfChatParticleList, unk795, 1941);
OFFSET_ASSERT(itfChatParticleList, fadingWork, 1944);
OFFSET_ASSERT(itfChatParticleList, isEmitting, 1992);
OFFSET_ASSERT(itfChatParticleList, unk7c9, 1993);
OFFSET_ASSERT(itfChatParticleList, emittingWork, 1996);
OFFSET_ASSERT(itfChatParticleList, isDead, 2044);
OFFSET_ASSERT(itfChatParticleList, unk7fd, 2045);
OFFSET_ASSERT(itfChatParticleList, deadWork, 2048);
OFFSET_ASSERT(itfChatParticleList, isVisible, 2096);
OFFSET_ASSERT(itfChatParticleList, unk831, 2097);
OFFSET_ASSERT(itfChatParticleList, visibleWork, 2100);
OFFSET_ASSERT(itfChatParticleList, isFrozen, 2148);
OFFSET_ASSERT(itfChatParticleList, unk865, 2149);
OFFSET_ASSERT(itfChatParticleList, frozenWork, 2152);
OFFSET_ASSERT(itfChatParticleList, isSelected, 2200);
OFFSET_ASSERT(itfChatParticleList, unk899, 2201);
OFFSET_ASSERT(itfChatParticleList, selectedWork, 2204);
OFFSET_ASSERT(itfChatParticleList, isTimed, 2252);
OFFSET_ASSERT(itfChatParticleList, unk8cd, 2253);
OFFSET_ASSERT(itfChatParticleList, timedWork, 2256);
OFFSET_ASSERT(itfChatParticleList, isRepeat, 2304);
OFFSET_ASSERT(itfChatParticleList, unk901, 2305);
OFFSET_ASSERT(itfChatParticleList, repeatWork, 2308);
OFFSET_ASSERT(itfChatParticleList, isOneShot, 2356);
OFFSET_ASSERT(itfChatParticleList, unk935, 2357);
OFFSET_ASSERT(itfChatParticleList, oneShotWork, 2360);
OFFSET_ASSERT(itfChatParticleList, isAttached, 2408);
OFFSET_ASSERT(itfChatParticleList, unk969, 2409);
OFFSET_ASSERT(itfChatParticleList, attachedWork, 2412);
OFFSET_ASSERT(itfChatParticleList, isMuted, 2460);
OFFSET_ASSERT(itfChatParticleList, unk99d, 2461);
OFFSET_ASSERT(itfChatParticleList, mutedWork, 2464);
OFFSET_ASSERT(itfChatParticleList, isRecycled, 2512);
OFFSET_ASSERT(itfChatParticleList, unk9d1, 2513);
OFFSET_ASSERT(itfChatParticleList, recycledWork, 2516);
OFFSET_ASSERT(itfChatParticleList, isCulled, 2564);
OFFSET_ASSERT(itfChatParticleList, unka05, 2565);
OFFSET_ASSERT(itfChatParticleList, culledWork, 2568);
OFFSET_ASSERT(itfChatParticleList, listId, 2616);
OFFSET_ASSERT(itfChatParticleList, count, 2618);
OFFSET_ASSERT(itfChatParticleList, spawnTimer, 2620);

/// Size 0x8.
typedef struct itfChatPos_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
} itfChatPos;
SIZE_ASSERT(itfChatPos, 8);
OFFSET_ASSERT(itfChatPos, x, 0);
OFFSET_ASSERT(itfChatPos, y, 4);

#ifdef __cplusplus
class itfChatSession
{
public:
    // layout unknown: no IDB struct
    ~itfChatSession();
};
#endif

/// Size 0x20.
struct itfChat_s
{
    s32 index; ///< 0x0
    u8 unk4[4]; ///< 0x4
    void *plist; ///< 0x8
    void *pResourceList; ///< 0x10
    itfChat_s_18_t *drawProcess; ///< 0x18
};
SIZE_ASSERT(itfChat_s, 32);
OFFSET_ASSERT(itfChat_s, index, 0);
OFFSET_ASSERT(itfChat_s, unk4, 4);
OFFSET_ASSERT(itfChat_s, plist, 8);
OFFSET_ASSERT(itfChat_s, pResourceList, 16);
OFFSET_ASSERT(itfChat_s, drawProcess, 24);

/// Size 0x50.
struct itfChat_s_18_t
{
    u8 unk0[72]; ///< 0x0
    itfChatDrawWork *pLayout; ///< 0x48
};
SIZE_ASSERT(itfChat_s_18_t, 80);
OFFSET_ASSERT(itfChat_s_18_t, unk0, 0);
OFFSET_ASSERT(itfChat_s_18_t, pLayout, 72);

/// Size 0x8.
struct sub_ED0D2C_ret_t
{
    sub_ED0D2C_ret_t_0_t *pDrawState; ///< 0x0
};
SIZE_ASSERT(sub_ED0D2C_ret_t, 8);
OFFSET_ASSERT(sub_ED0D2C_ret_t, pDrawState, 0);

/// Size 0x11.
struct sub_ED0D2C_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(sub_ED0D2C_ret_t_0_t, 17);
OFFSET_ASSERT(sub_ED0D2C_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_ED0D2C_ret_t_0_t, unk10, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_ED0D2C_ret_t *itfChatGetPadHandle(s64 a1);
u32 *itfChatPadInit(itfChatPad *a0);
s64 itfChatPadBindButtons(void *a1);
s64 itfChatCreate(void);
s32 itfChatProc(s32 msg, ilist_s *pList, iitem_s *pItem, void *pExtra) HIDDEN;
s64 itfChatListItemCallback(s32 a1, s64 a2, iitem_s *a3) HIDDEN;
s64 itfChatBubbleUpdate(itfChat_s *pChat, s32 lineIndex, s32 pageIndex, u32 rowNum, s32 subId, void *pPayload);
iitem_s *itfChatMessageCheckRepeat(itfChat_s *pChat, u32 msgID, u32 msgNo, u32 page);
bool itfChatDrawCheck(void);
s64 itfChatEffectInit(itfChatEffect *a0, char a1);
s16 *itfChatEffectSetParam(itfChatItemParam *pItem, s32 posX, s32 posY, s32 sizeX, s32 sizeY, s32 uvLeft, s32 uvTop, s32 uvRight, s32 uvBottom);
s64 itfChatSetEntryId(s64 a0, s64 a1, itfChatEntry *a2) HIDDEN;
s64 itfChatLoadPhotoTexture(s64 a0, s64 a1, itfChatEntry *a2) HIDDEN;
void itfChatBubbleRandomShake(itfChatBubbleWork *a0);
iitem_s *itfChatBubbleUpdateRear(itfChat_s *a1);
s32 itfChatUpdateBubbles(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
itfChatMessageState *itfChatMessageUpdate(itfChat_s *a1, s32 a2, u32 a3, u32 a4, void *a5);
void itfChatMessageCreate(itfChatMessageCreateWork *a0, u32 a1);
void itfChatClear(itfChat_s *pChat);
s32 itfChatGetEnabledIdList(u16 *pIdList);
s32 itfChatDrawCallEvent(u32 event);
u32 itfChatDrawGetState(void);
bool itfChatDrawConsumeFlag(void);
gfdTask *itfChatDrawClearParticles(void);
gfdTask *itfChatDrawAddParticle(s16 a1);
bool itfChatDrawCheckFlag(void);
s32 itfChatIsIdle(gfdTask *pTask);
void itfChatDrawPolyRender(u32 alpha, f32 depth);
bool itfChatDrawGetPolyParam(itfChatPos *pPos, f32 *pRotDeg);
void itfChatEffectSetState(itfChatEffectStateView *pState, char mode);
void itfChatSetEffectType(itfChatItemState *a_pItem, s8 a_Type);
s32 itfChatUpdateEffect(itfChatItemPlayback *a0);
void itfChatDrawGlyph(itfChatItemPlayback *a0, s16 a1, u16 a2, f32 a3, f64 a4, long double a5, f32 a6, long double a7, f32 a8);
s64 itfChatDrawCalc(gfdTask *a0, long double a1) HIDDEN;
void itfChatDrawRelease(gfdTask *pTask) HIDDEN;
void itfChatParticleListInit(itfChatParticleList *a0, s16 a1);
void itfChatParticleSet(u16 *a0, s16 a1, char a2, s16 a3, f32 a4, f32 a5, f32 a6);
extern f32 itfChatPhaseDuration[2] HIDDEN;
extern f32 itfMesManagerVertexTable[380] HIDDEN;
extern u32 itfMesManagerColorTable[50] HIDDEN;
extern u32 itfChatParticleTable[22] HIDDEN;
extern f32 itfMesManagerPosTop[8] HIDDEN;
extern f32 itfChatPolyOffset[8] HIDDEN;
extern void *itfChatFullscreenEntryName HIDDEN;
extern void *itfChatOkEntryName HIDDEN;
extern void *itfChatOkEntryActions HIDDEN;
extern void *itfChatBackEntryName HIDDEN;
extern void *itfChatBackEntryActions HIDDEN;
#ifdef __cplusplus
}
#endif
