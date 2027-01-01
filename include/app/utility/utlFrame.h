#pragma once

#include "types.h"
#include "forward.h"
#include "app/utility/MutexTlsfHeap.h"

/// Size 0x10.
class HeapNotifierDefault : public HeapNotifier
{
public:
    virtual void Reset();
    virtual void Notify();
};
SIZE_ASSERT(HeapNotifierDefault, 16);

/// Size 0x8.
class utlFrameTimerOwnedObject_tag
{
public:
    virtual ~utlFrameTimerOwnedObject_tag();
};
SIZE_ASSERT(utlFrameTimerOwnedObject, 8);

/// Size 0x148.
typedef struct utlFrameTimerWork_tag
{
    u8 unk0[20]; ///< 0x0
    f32 fps; ///< 0x14
    s32 frameStep; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pOwner; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 tickPrev; ///< 0x38
    s64 tickNext; ///< 0x40
    s64 tickStart; ///< 0x48
    s64 tickEnd; ///< 0x50
    s64 tickBase; ///< 0x58
    s64 tickLast; ///< 0x60
    s64 tickCount; ///< 0x68
    s64 tickSum; ///< 0x70
    s64 tickMin; ///< 0x78
    s64 tickMax; ///< 0x80
    s64 tickAccum; ///< 0x88
    s64 tickDelta; ///< 0x90
    s64 tickStamp; ///< 0x98
    s64 tickMark; ///< 0xA0
    s64 tickHold; ///< 0xA8
    s64 tickRef; ///< 0xB0
    s64 tickBias; ///< 0xB8
    s64 tickLimit; ///< 0xC0
    s64 tickStep; ///< 0xC8
    s64 tickRate; ///< 0xD0
    s64 tickPhase; ///< 0xD8
    s64 tickSpan; ///< 0xE0
    s64 tickWindow; ///< 0xE8
    s64 tickOffset; ///< 0xF0
    s64 tickRound; ///< 0xF8
    s64 tickTotal; ///< 0x100
    s64 tickQueue; ///< 0x108
    s64 tickList; ///< 0x110
    s64 tickIndex; ///< 0x118
    s64 tickSeed; ///< 0x120
    s64 tickRange; ///< 0x128
    s64 tickMask; ///< 0x130
    s64 pTail; ///< 0x138
    s32 frameIndex; ///< 0x140
    f32 scale; ///< 0x144
} utlFrameTimerWork;
SIZE_ASSERT(utlFrameTimerWork, 328);
OFFSET_ASSERT(utlFrameTimerWork, unk0, 0);
OFFSET_ASSERT(utlFrameTimerWork, fps, 20);
OFFSET_ASSERT(utlFrameTimerWork, frameStep, 24);
OFFSET_ASSERT(utlFrameTimerWork, unk1c, 28);
OFFSET_ASSERT(utlFrameTimerWork, pOwner, 32);
OFFSET_ASSERT(utlFrameTimerWork, unk28, 40);
OFFSET_ASSERT(utlFrameTimerWork, tickPrev, 56);
OFFSET_ASSERT(utlFrameTimerWork, tickNext, 64);
OFFSET_ASSERT(utlFrameTimerWork, tickStart, 72);
OFFSET_ASSERT(utlFrameTimerWork, tickEnd, 80);
OFFSET_ASSERT(utlFrameTimerWork, tickBase, 88);
OFFSET_ASSERT(utlFrameTimerWork, tickLast, 96);
OFFSET_ASSERT(utlFrameTimerWork, tickCount, 104);
OFFSET_ASSERT(utlFrameTimerWork, tickSum, 112);
OFFSET_ASSERT(utlFrameTimerWork, tickMin, 120);
OFFSET_ASSERT(utlFrameTimerWork, tickMax, 128);
OFFSET_ASSERT(utlFrameTimerWork, tickAccum, 136);
OFFSET_ASSERT(utlFrameTimerWork, tickDelta, 144);
OFFSET_ASSERT(utlFrameTimerWork, tickStamp, 152);
OFFSET_ASSERT(utlFrameTimerWork, tickMark, 160);
OFFSET_ASSERT(utlFrameTimerWork, tickHold, 168);
OFFSET_ASSERT(utlFrameTimerWork, tickRef, 176);
OFFSET_ASSERT(utlFrameTimerWork, tickBias, 184);
OFFSET_ASSERT(utlFrameTimerWork, tickLimit, 192);
OFFSET_ASSERT(utlFrameTimerWork, tickStep, 200);
OFFSET_ASSERT(utlFrameTimerWork, tickRate, 208);
OFFSET_ASSERT(utlFrameTimerWork, tickPhase, 216);
OFFSET_ASSERT(utlFrameTimerWork, tickSpan, 224);
OFFSET_ASSERT(utlFrameTimerWork, tickWindow, 232);
OFFSET_ASSERT(utlFrameTimerWork, tickOffset, 240);
OFFSET_ASSERT(utlFrameTimerWork, tickRound, 248);
OFFSET_ASSERT(utlFrameTimerWork, tickTotal, 256);
OFFSET_ASSERT(utlFrameTimerWork, tickQueue, 264);
OFFSET_ASSERT(utlFrameTimerWork, tickList, 272);
OFFSET_ASSERT(utlFrameTimerWork, tickIndex, 280);
OFFSET_ASSERT(utlFrameTimerWork, tickSeed, 288);
OFFSET_ASSERT(utlFrameTimerWork, tickRange, 296);
OFFSET_ASSERT(utlFrameTimerWork, tickMask, 304);
OFFSET_ASSERT(utlFrameTimerWork, pTail, 312);
OFFSET_ASSERT(utlFrameTimerWork, frameIndex, 320);
OFFSET_ASSERT(utlFrameTimerWork, scale, 324);

/// Size 0x148.
typedef struct utlFrameTimer_tag
{
    u8 unk0[32]; ///< 0x0
    s64 timeStart; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 timeEnd; ///< 0x38
    s64 timeSum; ///< 0x40
    s64 timeMin; ///< 0x48
    s64 timeMax; ///< 0x50
    s64 timeAvg; ///< 0x58
    s64 frameStart; ///< 0x60
    s64 frameEnd; ///< 0x68
    s64 frameSum; ///< 0x70
    s64 frameMin; ///< 0x78
    s64 frameMax; ///< 0x80
    s64 frameAvg; ///< 0x88
    s64 lapStart; ///< 0x90
    s64 lapEnd; ///< 0x98
    s64 lapSum; ///< 0xA0
    s64 lapMin; ///< 0xA8
    s64 lapMax; ///< 0xB0
    s64 lapAvg; ///< 0xB8
    s64 fnCallback; ///< 0xC0
    s64 callbackArg; ///< 0xC8
    s64 pTimerList; ///< 0xD0
    s64 listCount; ///< 0xD8
    s64 bufFirst; ///< 0xE0
    s64 bufLast; ///< 0xE8
    s64 bufCount; ///< 0xF0
    s64 bufIndex; ///< 0xF8
    s64 ringHead; ///< 0x100
    s64 ringTail; ///< 0x108
    s64 ringCount; ///< 0x110
    s64 ringSize; ///< 0x118
    s64 stepFrames; ///< 0x120
    s64 stepTime; ///< 0x128
    s64 totalFrames; ///< 0x130
    s64 baseTime; ///< 0x138
    s32 flags; ///< 0x140
    u8 unk144[4]; ///< 0x144
} utlFrameTimer;
SIZE_ASSERT(utlFrameTimer, 328);
OFFSET_ASSERT(utlFrameTimer, unk0, 0);
OFFSET_ASSERT(utlFrameTimer, timeStart, 32);
OFFSET_ASSERT(utlFrameTimer, unk28, 40);
OFFSET_ASSERT(utlFrameTimer, timeEnd, 56);
OFFSET_ASSERT(utlFrameTimer, timeSum, 64);
OFFSET_ASSERT(utlFrameTimer, timeMin, 72);
OFFSET_ASSERT(utlFrameTimer, timeMax, 80);
OFFSET_ASSERT(utlFrameTimer, timeAvg, 88);
OFFSET_ASSERT(utlFrameTimer, frameStart, 96);
OFFSET_ASSERT(utlFrameTimer, frameEnd, 104);
OFFSET_ASSERT(utlFrameTimer, frameSum, 112);
OFFSET_ASSERT(utlFrameTimer, frameMin, 120);
OFFSET_ASSERT(utlFrameTimer, frameMax, 128);
OFFSET_ASSERT(utlFrameTimer, frameAvg, 136);
OFFSET_ASSERT(utlFrameTimer, lapStart, 144);
OFFSET_ASSERT(utlFrameTimer, lapEnd, 152);
OFFSET_ASSERT(utlFrameTimer, lapSum, 160);
OFFSET_ASSERT(utlFrameTimer, lapMin, 168);
OFFSET_ASSERT(utlFrameTimer, lapMax, 176);
OFFSET_ASSERT(utlFrameTimer, lapAvg, 184);
OFFSET_ASSERT(utlFrameTimer, fnCallback, 192);
OFFSET_ASSERT(utlFrameTimer, callbackArg, 200);
OFFSET_ASSERT(utlFrameTimer, pTimerList, 208);
OFFSET_ASSERT(utlFrameTimer, listCount, 216);
OFFSET_ASSERT(utlFrameTimer, bufFirst, 224);
OFFSET_ASSERT(utlFrameTimer, bufLast, 232);
OFFSET_ASSERT(utlFrameTimer, bufCount, 240);
OFFSET_ASSERT(utlFrameTimer, bufIndex, 248);
OFFSET_ASSERT(utlFrameTimer, ringHead, 256);
OFFSET_ASSERT(utlFrameTimer, ringTail, 264);
OFFSET_ASSERT(utlFrameTimer, ringCount, 272);
OFFSET_ASSERT(utlFrameTimer, ringSize, 280);
OFFSET_ASSERT(utlFrameTimer, stepFrames, 288);
OFFSET_ASSERT(utlFrameTimer, stepTime, 296);
OFFSET_ASSERT(utlFrameTimer, totalFrames, 304);
OFFSET_ASSERT(utlFrameTimer, baseTime, 312);
OFFSET_ASSERT(utlFrameTimer, flags, 320);
OFFSET_ASSERT(utlFrameTimer, unk144, 324);

/// Size 0x20.
typedef struct utlStreamMode_tag
{
    u8 unk0[24]; ///< 0x0
    s32 mode; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} utlStreamMode;
SIZE_ASSERT(utlStreamMode, 32);
OFFSET_ASSERT(utlStreamMode, unk0, 0);
OFFSET_ASSERT(utlStreamMode, mode, 24);
OFFSET_ASSERT(utlStreamMode, unk1c, 28);

extern "C" {
s64 utlFrameTimerCreate(void);
void utlFrameTimerDestroy(void);
s64 utlFrameTimerSetFps(utlFrameTimerWork *a0, f32 a1);
s64 utlFrameTimerReset(utlFrameTimer *a0);
void utlStreamSetMode(utlStreamMode *pStream, s32 mode);
void utlMenuCallbackSetInit(fldMenuCallbackSet *pSet);
extern utlFrameTimerOwnedObject *gfdPS3FrameTimer;
}
