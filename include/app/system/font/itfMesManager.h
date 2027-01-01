#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/system/font/itfMsgProcedure.h"

/// Size 0x40.
typedef struct frFontLineHead_tag
{
    u8 unk0[8]; ///< 0x0
    s32 lineKey; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 lineNum; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    s64 pHead; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pNext; ///< 0x38
} frFontLineHead;
SIZE_ASSERT(frFontLineHead, 64);
OFFSET_ASSERT(frFontLineHead, unk0, 0);
OFFSET_ASSERT(frFontLineHead, lineKey, 8);
OFFSET_ASSERT(frFontLineHead, unkc, 12);
OFFSET_ASSERT(frFontLineHead, lineNum, 28);
OFFSET_ASSERT(frFontLineHead, unk20, 32);
OFFSET_ASSERT(frFontLineHead, pHead, 40);
OFFSET_ASSERT(frFontLineHead, unk30, 48);
OFFSET_ASSERT(frFontLineHead, pNext, 56);

/// Size 0x10.
union instance_tag_20_u
{
    u8 b[16]; ///< 0x0
    s16 h[8]; ///< 0x0
};
SIZE_ASSERT(instance_tag_20_u, 16);
OFFSET_ASSERT(instance_tag_20_u, b, 0);
OFFSET_ASSERT(instance_tag_20_u, h, 0);

/// Size 0x30.
union instance_tag_30_u
{
    u8 b[48]; ///< 0x0
    s16 h[24]; ///< 0x0
    s64 q[6]; ///< 0x0
};
SIZE_ASSERT(instance_tag_30_u, 48);
OFFSET_ASSERT(instance_tag_30_u, b, 0);
OFFSET_ASSERT(instance_tag_30_u, h, 0);
OFFSET_ASSERT(instance_tag_30_u, q, 0);

/// Size 0x440.
typedef struct instance_tag
{
    s32 stat; ///< 0x0
    u8 unk4[4]; ///< 0x4
    void *pdata; ///< 0x8
    void *pext; ///< 0x10
    s32 z; ///< 0x18
    s32 type; ///< 0x1C
    instance_tag_20_u speaker; ///< 0x20
    instance_tag_30_u message; ///< 0x30
    u8 select[112]; ///< 0x60
    u8 variable[384]; ///< 0xD0
    u8 Procedure[64]; ///< 0x250
    FontReqExParam_t exparam; ///< 0x290
    u8 unk43c[4]; ///< 0x43C
} Instance_t;
SIZE_ASSERT(Instance_t, 1088);
OFFSET_ASSERT(Instance_t, stat, 0);
OFFSET_ASSERT(Instance_t, unk4, 4);
OFFSET_ASSERT(Instance_t, pdata, 8);
OFFSET_ASSERT(Instance_t, pext, 16);
OFFSET_ASSERT(Instance_t, z, 24);
OFFSET_ASSERT(Instance_t, type, 28);
OFFSET_ASSERT(Instance_t, speaker, 32);
OFFSET_ASSERT(Instance_t, message, 48);
OFFSET_ASSERT(Instance_t, select, 96);
OFFSET_ASSERT(Instance_t, variable, 208);
OFFSET_ASSERT(Instance_t, Procedure, 592);
OFFSET_ASSERT(Instance_t, exparam, 656);
OFFSET_ASSERT(Instance_t, unk43c, 1084);

/// Size 0x41C.
typedef struct itfBacklogDrawWork_tag
{
    u8 unk0[1040]; ///< 0x0
    f32 posX; ///< 0x410
    f32 posY; ///< 0x414
    f32 rotDeg; ///< 0x418
} itfBacklogDrawWork;
SIZE_ASSERT(itfBacklogDrawWork, 1052);
OFFSET_ASSERT(itfBacklogDrawWork, unk0, 0);
OFFSET_ASSERT(itfBacklogDrawWork, posX, 1040);
OFFSET_ASSERT(itfBacklogDrawWork, posY, 1044);
OFFSET_ASSERT(itfBacklogDrawWork, rotDeg, 1048);

/// Size 0x10.
typedef struct itfBankManagerLineHead_tag
{
    u8 unk0[8]; ///< 0x0
    s32 groupId; ///< 0x8
    u8 unkc[4]; ///< 0xC
} itfBankManagerLineHead;
SIZE_ASSERT(itfBankManagerLineHead, 16);
OFFSET_ASSERT(itfBankManagerLineHead, unk0, 0);
OFFSET_ASSERT(itfBankManagerLineHead, groupId, 8);
OFFSET_ASSERT(itfBankManagerLineHead, unkc, 12);

/// Size 0x41C.
typedef struct itfChatDrawState_tag
{
    u8 unk0[12]; ///< 0x0
    s32 flags; ///< 0xC
    u8 unk10[296]; ///< 0x10
    f32 startScale; ///< 0x138
    u8 unk13c[8]; ///< 0x13C
    f32 endScale; ///< 0x144
    u8 unk148[8]; ///< 0x148
    f32 scaleStep; ///< 0x150
    u8 unk154[8]; ///< 0x154
    f32 scaleMax; ///< 0x15C
    u8 unk160[8]; ///< 0x160
    f32 scaleMin; ///< 0x168
    u8 unk16c[8]; ///< 0x16C
    f32 scaleX; ///< 0x174
    u8 unk178[8]; ///< 0x178
    f32 scaleY; ///< 0x180
    u8 unk184[8]; ///< 0x184
    f32 stretchX; ///< 0x18C
    u8 unk190[8]; ///< 0x190
    f32 stretchY; ///< 0x198
    u8 unk19c[8]; ///< 0x19C
    f32 rotSpd; ///< 0x1A4
    u8 unk1a8[8]; ///< 0x1A8
    f32 rotStep; ///< 0x1B0
    u8 unk1b4[8]; ///< 0x1B4
    f32 fadeSpd; ///< 0x1BC
    u8 unk1c0[8]; ///< 0x1C0
    f32 fadeTime; ///< 0x1C8
    u8 unk1cc[8]; ///< 0x1CC
    f32 holdTime; ///< 0x1D4
    s32 mode; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    f32 delay; ///< 0x1E0
    u8 unk1e4[548]; ///< 0x1E4
    s32 itemCount; ///< 0x408
    u8 unk40c[4]; ///< 0x40C
    f32 posX; ///< 0x410
    f32 posY; ///< 0x414
    f32 rotDeg; ///< 0x418
} itfChatDrawState;
SIZE_ASSERT(itfChatDrawState, 1052);
OFFSET_ASSERT(itfChatDrawState, unk0, 0);
OFFSET_ASSERT(itfChatDrawState, flags, 12);
OFFSET_ASSERT(itfChatDrawState, unk10, 16);
OFFSET_ASSERT(itfChatDrawState, startScale, 312);
OFFSET_ASSERT(itfChatDrawState, unk13c, 316);
OFFSET_ASSERT(itfChatDrawState, endScale, 324);
OFFSET_ASSERT(itfChatDrawState, unk148, 328);
OFFSET_ASSERT(itfChatDrawState, scaleStep, 336);
OFFSET_ASSERT(itfChatDrawState, unk154, 340);
OFFSET_ASSERT(itfChatDrawState, scaleMax, 348);
OFFSET_ASSERT(itfChatDrawState, unk160, 352);
OFFSET_ASSERT(itfChatDrawState, scaleMin, 360);
OFFSET_ASSERT(itfChatDrawState, unk16c, 364);
OFFSET_ASSERT(itfChatDrawState, scaleX, 372);
OFFSET_ASSERT(itfChatDrawState, unk178, 376);
OFFSET_ASSERT(itfChatDrawState, scaleY, 384);
OFFSET_ASSERT(itfChatDrawState, unk184, 388);
OFFSET_ASSERT(itfChatDrawState, stretchX, 396);
OFFSET_ASSERT(itfChatDrawState, unk190, 400);
OFFSET_ASSERT(itfChatDrawState, stretchY, 408);
OFFSET_ASSERT(itfChatDrawState, unk19c, 412);
OFFSET_ASSERT(itfChatDrawState, rotSpd, 420);
OFFSET_ASSERT(itfChatDrawState, unk1a8, 424);
OFFSET_ASSERT(itfChatDrawState, rotStep, 432);
OFFSET_ASSERT(itfChatDrawState, unk1b4, 436);
OFFSET_ASSERT(itfChatDrawState, fadeSpd, 444);
OFFSET_ASSERT(itfChatDrawState, unk1c0, 448);
OFFSET_ASSERT(itfChatDrawState, fadeTime, 456);
OFFSET_ASSERT(itfChatDrawState, unk1cc, 460);
OFFSET_ASSERT(itfChatDrawState, holdTime, 468);
OFFSET_ASSERT(itfChatDrawState, mode, 472);
OFFSET_ASSERT(itfChatDrawState, unk1dc, 476);
OFFSET_ASSERT(itfChatDrawState, delay, 480);
OFFSET_ASSERT(itfChatDrawState, unk1e4, 484);
OFFSET_ASSERT(itfChatDrawState, itemCount, 1032);
OFFSET_ASSERT(itfChatDrawState, unk40c, 1036);
OFFSET_ASSERT(itfChatDrawState, posX, 1040);
OFFSET_ASSERT(itfChatDrawState, posY, 1044);
OFFSET_ASSERT(itfChatDrawState, rotDeg, 1048);

#ifdef __cplusplus
/// Size 0x8.
class itfMenuTask
{
public:
    virtual ~itfMenuTask();
    virtual s64 GetTypeInfo();
};
SIZE_ASSERT(itfMenuTask, 8);
#endif

/// Size 0x20.
typedef struct itfMesBlockHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s32 signature; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 slotCount; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} itfMesBlockHeader;
SIZE_ASSERT(itfMesBlockHeader, 32);
OFFSET_ASSERT(itfMesBlockHeader, unk0, 0);
OFFSET_ASSERT(itfMesBlockHeader, signature, 8);
OFFSET_ASSERT(itfMesBlockHeader, unkc, 12);
OFFSET_ASSERT(itfMesBlockHeader, slotCount, 24);
OFFSET_ASSERT(itfMesBlockHeader, unk1c, 28);

/// Size 0x20.
typedef struct itfMesDataHeader_tag
{
    u8 unk0[16]; ///< 0x0
    s32 codeOffset; ///< 0x10
    s32 labelOffset; ///< 0x14
    s32 entryCount; ///< 0x18
    s16 swapped; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
} itfMesDataHeader;
SIZE_ASSERT(itfMesDataHeader, 32);
OFFSET_ASSERT(itfMesDataHeader, unk0, 0);
OFFSET_ASSERT(itfMesDataHeader, codeOffset, 16);
OFFSET_ASSERT(itfMesDataHeader, labelOffset, 20);
OFFSET_ASSERT(itfMesDataHeader, entryCount, 24);
OFFSET_ASSERT(itfMesDataHeader, swapped, 28);
OFFSET_ASSERT(itfMesDataHeader, unk1e, 30);

/// Size 0x90.
typedef struct itfMesFlow_tag
{
    s32 flags; ///< 0x0
    u8 unk4[28]; ///< 0x4
    s64 pBuffer; ///< 0x20
    s16 stateIndex; ///< 0x28
    u8 unk2a[6]; ///< 0x2A
    s64 state; ///< 0x30
    s64 pScript; ///< 0x38
    s16 opFlags; ///< 0x40
    u8 pad_42[2]; ///< 0x42
    s32 opArg; ///< 0x44
    s64 opParam; ///< 0x48
    u8 isWaiting; ///< 0x50
    u8 unk4f[1]; ///< 0x51
    u8 pad_52[6]; ///< 0x52
    s64 pCallArgs; ///< 0x58
    s32 callDepth; ///< 0x60
    s16 unk5c; ///< 0x64
    u8 unk5e[2]; ///< 0x66
    s32 unk60; ///< 0x68
    u8 unk64[4]; ///< 0x6C
    void *pTemp; ///< 0x70
    s64 pCaller; ///< 0x78
    s64 resultCode; ///< 0x80
    s32 unk80; ///< 0x88
    u8 unk84[2]; ///< 0x8C
    s16 unk86; ///< 0x8E
} itfMesFlow;
SIZE_ASSERT(itfMesFlow, 144);
OFFSET_ASSERT(itfMesFlow, flags, 0);
OFFSET_ASSERT(itfMesFlow, unk4, 4);
OFFSET_ASSERT(itfMesFlow, pBuffer, 32);
OFFSET_ASSERT(itfMesFlow, stateIndex, 40);
OFFSET_ASSERT(itfMesFlow, unk2a, 42);
OFFSET_ASSERT(itfMesFlow, state, 48);
OFFSET_ASSERT(itfMesFlow, pScript, 56);
OFFSET_ASSERT(itfMesFlow, opFlags, 64);
OFFSET_ASSERT(itfMesFlow, opArg, 68);
OFFSET_ASSERT(itfMesFlow, opParam, 72);
OFFSET_ASSERT(itfMesFlow, isWaiting, 80);
OFFSET_ASSERT(itfMesFlow, unk4f, 81);
OFFSET_ASSERT(itfMesFlow, pCallArgs, 88);
OFFSET_ASSERT(itfMesFlow, callDepth, 96);
OFFSET_ASSERT(itfMesFlow, unk5c, 100);
OFFSET_ASSERT(itfMesFlow, unk5e, 102);
OFFSET_ASSERT(itfMesFlow, unk60, 104);
OFFSET_ASSERT(itfMesFlow, unk64, 108);
OFFSET_ASSERT(itfMesFlow, pTemp, 112);
OFFSET_ASSERT(itfMesFlow, pCaller, 120);
OFFSET_ASSERT(itfMesFlow, resultCode, 128);
OFFSET_ASSERT(itfMesFlow, unk80, 136);
OFFSET_ASSERT(itfMesFlow, unk84, 140);
OFFSET_ASSERT(itfMesFlow, unk86, 142);

/// Size 0x180.
typedef struct itfMesLineSet_tag
{
    void *pLine[32]; ///< 0x0
    s32 lineSize[32]; ///< 0x100
} itfMesLineSet;
SIZE_ASSERT(itfMesLineSet, 384);
OFFSET_ASSERT(itfMesLineSet, pLine, 0);
OFFSET_ASSERT(itfMesLineSet, lineSize, 256);

/// Size 0x78.
typedef struct itfMesManagerBalloonStyle_tag
{
    u8 unk0[24]; ///< 0x0
    f32 rectX; ///< 0x18
    f32 rectYOff; ///< 0x1C
    f32 rectZ; ///< 0x20
    f32 rectH; ///< 0x24
    f32 rectY; ///< 0x28
    f32 rectW; ///< 0x2C
    f32 offsetX; ///< 0x30
    f32 offsetY; ///< 0x34
    gfdCommonVec2 vecOffset; ///< 0x38
    u8 unk40[24]; ///< 0x40
    f32 tintColor; ///< 0x58
    f32 texScale; ///< 0x5C
    f32 texLeft; ///< 0x60
    f32 texTop; ///< 0x64
    f32 texRight; ///< 0x68
    f32 texBottom; ///< 0x6C
    f32 texWidth; ///< 0x70
    f32 texHeight; ///< 0x74
} itfMesManagerBalloonStyle_t;
SIZE_ASSERT(itfMesManagerBalloonStyle_t, 120);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, unk0, 0);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, rectX, 24);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, rectYOff, 28);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, rectZ, 32);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, rectH, 36);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, rectY, 40);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, rectW, 44);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, offsetX, 48);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, offsetY, 52);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, vecOffset, 56);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, unk40, 64);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, tintColor, 88);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, texScale, 92);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, texLeft, 96);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, texTop, 100);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, texRight, 104);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, texBottom, 108);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, texWidth, 112);
OFFSET_ASSERT(itfMesManagerBalloonStyle_t, texHeight, 116);

/// Size 0x10.
typedef struct itfMesManagerCountWork_tag
{
    u8 unk0[8]; ///< 0x0
    itfMesManagerResource *pResource; ///< 0x8
} itfMesManagerCountWork;
SIZE_ASSERT(itfMesManagerCountWork, 16);
OFFSET_ASSERT(itfMesManagerCountWork, unk0, 0);
OFFSET_ASSERT(itfMesManagerCountWork, pResource, 8);

/// Size 0x8.
typedef struct itfMesManagerFadeState_tag
{
    s32 mode; ///< 0x0
    s32 state; ///< 0x4
} itfMesManagerFadeState;
SIZE_ASSERT(itfMesManagerFadeState, 8);
OFFSET_ASSERT(itfMesManagerFadeState, mode, 0);
OFFSET_ASSERT(itfMesManagerFadeState, state, 4);

/// Size 0x50.
typedef struct itfMesManagerFlagWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHandleWork; ///< 0x8
    s64 pRefObject; ///< 0x10
    u8 unk18[48]; ///< 0x18
    s64 pExtra; ///< 0x48
} itfMesManagerFlagWork;
SIZE_ASSERT(itfMesManagerFlagWork, 80);
OFFSET_ASSERT(itfMesManagerFlagWork, unk0, 0);
OFFSET_ASSERT(itfMesManagerFlagWork, pHandleWork, 8);
OFFSET_ASSERT(itfMesManagerFlagWork, pRefObject, 16);
OFFSET_ASSERT(itfMesManagerFlagWork, unk18, 24);
OFFSET_ASSERT(itfMesManagerFlagWork, pExtra, 72);

/// Size 0x40.
typedef struct itfMesManagerPage_tag
{
    u8 unk0[8]; ///< 0x0
    s32 pageNo; ///< 0x8
    u8 unkc[28]; ///< 0xC
    s64 pChild; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pNext; ///< 0x38
} itfMesManagerPage;
SIZE_ASSERT(itfMesManagerPage, 64);
OFFSET_ASSERT(itfMesManagerPage, unk0, 0);
OFFSET_ASSERT(itfMesManagerPage, pageNo, 8);
OFFSET_ASSERT(itfMesManagerPage, unkc, 12);
OFFSET_ASSERT(itfMesManagerPage, pChild, 40);
OFFSET_ASSERT(itfMesManagerPage, unk30, 48);
OFFSET_ASSERT(itfMesManagerPage, pNext, 56);

/// Size 0x8.
typedef struct itfMesManagerPending_tag
{
    u8 isPending; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 msgId; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 pageNo; ///< 0x6
} itfMesManagerPending_t;
SIZE_ASSERT(itfMesManagerPending_t, 8);
OFFSET_ASSERT(itfMesManagerPending_t, isPending, 0);
OFFSET_ASSERT(itfMesManagerPending_t, unk1, 1);
OFFSET_ASSERT(itfMesManagerPending_t, msgId, 2);
OFFSET_ASSERT(itfMesManagerPending_t, unk4, 4);
OFFSET_ASSERT(itfMesManagerPending_t, pageNo, 6);

/// Size 0x50.
typedef struct itfMesManagerPosParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDrawState; ///< 0x10
    u8 unk18[48]; ///< 0x18
    s64 pPanelState; ///< 0x48
} itfMesManagerPosParam;
SIZE_ASSERT(itfMesManagerPosParam, 80);
OFFSET_ASSERT(itfMesManagerPosParam, unk0, 0);
OFFSET_ASSERT(itfMesManagerPosParam, pDrawState, 16);
OFFSET_ASSERT(itfMesManagerPosParam, unk18, 24);
OFFSET_ASSERT(itfMesManagerPosParam, pPanelState, 72);

/// Size 0x20.
typedef struct itfMesManagerQuad_tag
{
    f32 calcTime; ///< 0x0
    f32 calcPeriod; ///< 0x4
    f32 calcAmp; ///< 0x8
    f32 calcMin; ///< 0xC
    f32 calcMax; ///< 0x10
    f32 calcValue; ///< 0x14
    f32 calcElapsed; ///< 0x18
    f32 calcBlend; ///< 0x1C
} itfMesManagerQuad;
SIZE_ASSERT(itfMesManagerQuad, 32);
OFFSET_ASSERT(itfMesManagerQuad, calcTime, 0);
OFFSET_ASSERT(itfMesManagerQuad, calcPeriod, 4);
OFFSET_ASSERT(itfMesManagerQuad, calcAmp, 8);
OFFSET_ASSERT(itfMesManagerQuad, calcMin, 12);
OFFSET_ASSERT(itfMesManagerQuad, calcMax, 16);
OFFSET_ASSERT(itfMesManagerQuad, calcValue, 20);
OFFSET_ASSERT(itfMesManagerQuad, calcElapsed, 24);
OFFSET_ASSERT(itfMesManagerQuad, calcBlend, 28);

/// Size 0x18.
typedef struct itfMesManagerRectParam_tag
{
    s32 animIndex; ///< 0x0
    f32 animFrame; ///< 0x4
    f32 animSpeed; ///< 0x8
    s32 nextAnimIndex; ///< 0xC
    f32 nextAnimFrame; ///< 0x10
    f32 blendRate; ///< 0x14
} itfMesManagerRectParam;
SIZE_ASSERT(itfMesManagerRectParam, 24);
OFFSET_ASSERT(itfMesManagerRectParam, animIndex, 0);
OFFSET_ASSERT(itfMesManagerRectParam, animFrame, 4);
OFFSET_ASSERT(itfMesManagerRectParam, animSpeed, 8);
OFFSET_ASSERT(itfMesManagerRectParam, nextAnimIndex, 12);
OFFSET_ASSERT(itfMesManagerRectParam, nextAnimFrame, 16);
OFFSET_ASSERT(itfMesManagerRectParam, blendRate, 20);

/// Size 0x40.
typedef struct itfMesManagerRefList_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pHead; ///< 0x18
    s64 refCount; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pCache; ///< 0x38
} itfMesManagerRefList;
SIZE_ASSERT(itfMesManagerRefList, 64);
OFFSET_ASSERT(itfMesManagerRefList, pVtbl, 0);
OFFSET_ASSERT(itfMesManagerRefList, unk8, 8);
OFFSET_ASSERT(itfMesManagerRefList, pHead, 24);
OFFSET_ASSERT(itfMesManagerRefList, refCount, 32);
OFFSET_ASSERT(itfMesManagerRefList, unk28, 40);
OFFSET_ASSERT(itfMesManagerRefList, pCache, 56);

/// Size 0x28.
typedef struct itfMesManagerRequestPosWork_tag
{
    s64 pOps; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pItems; ///< 0x18
    s64 itemCount; ///< 0x20
} itfMesManagerRequestPosWork;
SIZE_ASSERT(itfMesManagerRequestPosWork, 40);
OFFSET_ASSERT(itfMesManagerRequestPosWork, pOps, 0);
OFFSET_ASSERT(itfMesManagerRequestPosWork, unk8, 8);
OFFSET_ASSERT(itfMesManagerRequestPosWork, pItems, 24);
OFFSET_ASSERT(itfMesManagerRequestPosWork, itemCount, 32);

/// Size 0x100.
typedef struct itfMesManagerRequestTable_tag
{
    s64 pFontData0; ///< 0x0
    s64 pFontData1; ///< 0x8
    s64 pFontData2; ///< 0x10
    s64 pFontData3; ///< 0x18
    s64 pFontData4; ///< 0x20
    s64 pFontData5; ///< 0x28
    s64 pFontData6; ///< 0x30
    s64 pFontData7; ///< 0x38
    s64 pFontData8; ///< 0x40
    s64 pFontData9; ///< 0x48
    s64 pFontData10; ///< 0x50
    s64 pFontData11; ///< 0x58
    s64 pFontData12; ///< 0x60
    s64 pFontData13; ///< 0x68
    s64 pFontData14; ///< 0x70
    s64 pFontData15; ///< 0x78
    s64 pFontData16; ///< 0x80
    s64 pFontData17; ///< 0x88
    s64 pFontData18; ///< 0x90
    s64 pFontData19; ///< 0x98
    s64 pFontData20; ///< 0xA0
    s64 pFontData21; ///< 0xA8
    s64 pFontData22; ///< 0xB0
    s64 pFontData23; ///< 0xB8
    s64 pFontData24; ///< 0xC0
    s64 pFontData25; ///< 0xC8
    s64 pFontData26; ///< 0xD0
    s64 pFontData27; ///< 0xD8
    s64 pFontData28; ///< 0xE0
    s64 pFontData29; ///< 0xE8
    s64 pFontData30; ///< 0xF0
    s64 pFontData31; ///< 0xF8
} itfMesManagerRequestTable_t;
SIZE_ASSERT(itfMesManagerRequestTable_t, 256);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData0, 0);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData1, 8);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData2, 16);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData3, 24);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData4, 32);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData5, 40);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData6, 48);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData7, 56);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData8, 64);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData9, 72);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData10, 80);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData11, 88);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData12, 96);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData13, 104);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData14, 112);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData15, 120);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData16, 128);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData17, 136);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData18, 144);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData19, 152);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData20, 160);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData21, 168);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData22, 176);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData23, 184);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData24, 192);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData25, 200);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData26, 208);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData27, 216);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData28, 224);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData29, 232);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData30, 240);
OFFSET_ASSERT(itfMesManagerRequestTable_t, pFontData31, 248);

/// Size 0x48.
typedef struct itfMesManagerRequestWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pItemList; ///< 0x18
    u8 unk20[32]; ///< 0x20
    s32 procId; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} itfMesManagerRequestWork;
SIZE_ASSERT(itfMesManagerRequestWork, 72);
OFFSET_ASSERT(itfMesManagerRequestWork, unk0, 0);
OFFSET_ASSERT(itfMesManagerRequestWork, pItemList, 24);
OFFSET_ASSERT(itfMesManagerRequestWork, unk20, 32);
OFFSET_ASSERT(itfMesManagerRequestWork, procId, 64);

/// Size 0x5D8.
typedef struct itfMesManagerRequest_tag
{
    s32 flags; ///< 0x0
    u8 unk4[24]; ///< 0x4
    s32 reqState; ///< 0x1C
    u8 unk20[32]; ///< 0x20
    s8 state; ///< 0x40
    u8 unk41[14]; ///< 0x41
    u8 isReady; ///< 0x4F
    u8 unk50[712]; ///< 0x50
    s64 pOwner; ///< 0x318
    s64 windowIcon; ///< 0x320
    s64 windowFrame; ///< 0x328
    s64 pTextHandle; ///< 0x330
    s64 pMsgHandle; ///< 0x338
    s64 pBtnHandle; ///< 0x340
    s64 pCursorHandle; ///< 0x348
    s64 pFocusHandle; ///< 0x350
    s64 pHelpHandle; ///< 0x358
    u8 unk360[628]; ///< 0x360
    s32 resultCode; ///< 0x5D4
} itfMesManagerRequest;
SIZE_ASSERT(itfMesManagerRequest, 1496);
OFFSET_ASSERT(itfMesManagerRequest, flags, 0);
OFFSET_ASSERT(itfMesManagerRequest, unk4, 4);
OFFSET_ASSERT(itfMesManagerRequest, reqState, 28);
OFFSET_ASSERT(itfMesManagerRequest, unk20, 32);
OFFSET_ASSERT(itfMesManagerRequest, state, 64);
OFFSET_ASSERT(itfMesManagerRequest, unk41, 65);
OFFSET_ASSERT(itfMesManagerRequest, isReady, 79);
OFFSET_ASSERT(itfMesManagerRequest, unk50, 80);
OFFSET_ASSERT(itfMesManagerRequest, pOwner, 792);
OFFSET_ASSERT(itfMesManagerRequest, windowIcon, 800);
OFFSET_ASSERT(itfMesManagerRequest, windowFrame, 808);
OFFSET_ASSERT(itfMesManagerRequest, pTextHandle, 816);
OFFSET_ASSERT(itfMesManagerRequest, pMsgHandle, 824);
OFFSET_ASSERT(itfMesManagerRequest, pBtnHandle, 832);
OFFSET_ASSERT(itfMesManagerRequest, pCursorHandle, 840);
OFFSET_ASSERT(itfMesManagerRequest, pFocusHandle, 848);
OFFSET_ASSERT(itfMesManagerRequest, pHelpHandle, 856);
OFFSET_ASSERT(itfMesManagerRequest, unk360, 864);
OFFSET_ASSERT(itfMesManagerRequest, resultCode, 1492);

/// Size 0x1C.
typedef struct itfMesManagerResource_tag
{
    u8 unk0[4]; ///< 0x0
    itfMesManagerFadeState fadeStates[2]; ///< 0x4
    u8 unk14[4]; ///< 0x14
    s32 num; ///< 0x18
} itfMesManagerResource;
SIZE_ASSERT(itfMesManagerResource, 28);
OFFSET_ASSERT(itfMesManagerResource, unk0, 0);
OFFSET_ASSERT(itfMesManagerResource, fadeStates, 4);
OFFSET_ASSERT(itfMesManagerResource, unk14, 20);
OFFSET_ASSERT(itfMesManagerResource, num, 24);

/// Size 0x48.
typedef struct itfMesManagerSelectDraw_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pItems; ///< 0x18
    u8 unk20[24]; ///< 0x20
    s64 pExtra; ///< 0x38
    s32 procId; ///< 0x40
    u8 pad_44[4]; ///< 0x44
} itfMesManagerSelectDraw;
SIZE_ASSERT(itfMesManagerSelectDraw, 72);
OFFSET_ASSERT(itfMesManagerSelectDraw, unk0, 0);
OFFSET_ASSERT(itfMesManagerSelectDraw, pItems, 24);
OFFSET_ASSERT(itfMesManagerSelectDraw, unk20, 32);
OFFSET_ASSERT(itfMesManagerSelectDraw, pExtra, 56);
OFFSET_ASSERT(itfMesManagerSelectDraw, procId, 64);

/// Size 0x20.
typedef struct itfMesManagerStat_tag
{
    void *pNodes; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pHead; ///< 0x10
    u8 unk18[8]; ///< 0x18
} itfMesManagerStat;
SIZE_ASSERT(itfMesManagerStat, 32);
OFFSET_ASSERT(itfMesManagerStat, pNodes, 0);
OFFSET_ASSERT(itfMesManagerStat, unk8, 8);
OFFSET_ASSERT(itfMesManagerStat, pHead, 16);
OFFSET_ASSERT(itfMesManagerStat, unk18, 24);

/// Size 0x10.
typedef struct itfMesManagerTaskArg_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} itfMesManagerTaskArg;
SIZE_ASSERT(itfMesManagerTaskArg, 16);
OFFSET_ASSERT(itfMesManagerTaskArg, unk0, 0);
OFFSET_ASSERT(itfMesManagerTaskArg, unk8, 8);

/// Size 0x210.
typedef struct itfMesManagerTaskWork_tag
{
    itfMesManagerTaskArg *pLink; ///< 0x0
    u8 unk8[104]; ///< 0x8
    s32 lastIdx; ///< 0x70
    s32 unk74; ///< 0x74
    u8 unk78[160]; ///< 0x78
    s32 unk118; ///< 0x118
    s32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    f32 unk124; ///< 0x124
    f32 unk128; ///< 0x128
    u8 unk12c[216]; ///< 0x12C
    f32 rotAngle; ///< 0x204
    f32 alpha; ///< 0x208
    f32 zoom; ///< 0x20C
} itfMesManagerTaskWork;
SIZE_ASSERT(itfMesManagerTaskWork, 528);
OFFSET_ASSERT(itfMesManagerTaskWork, pLink, 0);
OFFSET_ASSERT(itfMesManagerTaskWork, unk8, 8);
OFFSET_ASSERT(itfMesManagerTaskWork, lastIdx, 112);
OFFSET_ASSERT(itfMesManagerTaskWork, unk74, 116);
OFFSET_ASSERT(itfMesManagerTaskWork, unk78, 120);
OFFSET_ASSERT(itfMesManagerTaskWork, unk118, 280);
OFFSET_ASSERT(itfMesManagerTaskWork, unk11c, 284);
OFFSET_ASSERT(itfMesManagerTaskWork, unk120, 288);
OFFSET_ASSERT(itfMesManagerTaskWork, unk124, 292);
OFFSET_ASSERT(itfMesManagerTaskWork, unk128, 296);
OFFSET_ASSERT(itfMesManagerTaskWork, unk12c, 300);
OFFSET_ASSERT(itfMesManagerTaskWork, rotAngle, 516);
OFFSET_ASSERT(itfMesManagerTaskWork, alpha, 520);
OFFSET_ASSERT(itfMesManagerTaskWork, zoom, 524);

/// Size 0x5D8.
typedef struct itfMesManagerTextWork_tag
{
    u8 unk0[3]; ///< 0x0
    u8 flags; ///< 0x3
    u8 unk4[24]; ///< 0x4
    s32 state; ///< 0x1C
    u8 unk20[1460]; ///< 0x20
    s32 inputFlags; ///< 0x5D4
} itfMesManagerTextWork;
SIZE_ASSERT(itfMesManagerTextWork, 1496);
OFFSET_ASSERT(itfMesManagerTextWork, unk0, 0);
OFFSET_ASSERT(itfMesManagerTextWork, flags, 3);
OFFSET_ASSERT(itfMesManagerTextWork, unk4, 4);
OFFSET_ASSERT(itfMesManagerTextWork, state, 28);
OFFSET_ASSERT(itfMesManagerTextWork, unk20, 32);
OFFSET_ASSERT(itfMesManagerTextWork, inputFlags, 1492);

/// Size 0x50.
typedef struct itfMesManagerWork_tag
{
    u8 unk0[72]; ///< 0x0
    utlRefCounted2 *pRef; ///< 0x48
} itfMesManagerWork;
SIZE_ASSERT(itfMesManagerWork, 80);
OFFSET_ASSERT(itfMesManagerWork, unk0, 0);
OFFSET_ASSERT(itfMesManagerWork, pRef, 72);

/// Size 0x1C.
struct itfMesManager_EE5360_ret_t
{
    u8 unk0[24]; ///< 0x0
    s32 unk18; ///< 0x18
};
SIZE_ASSERT(itfMesManager_EE5360_ret_t, 28);
OFFSET_ASSERT(itfMesManager_EE5360_ret_t, unk0, 0);
OFFSET_ASSERT(itfMesManager_EE5360_ret_t, unk18, 24);

/// Size 0x20.
typedef struct itfMesMessageRef_tag
{
    u8 unk0[8]; ///< 0x0
    s32 refId; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 messageNo; ///< 0x18
    s16 refIndex; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
} itfMesMessageRef;
SIZE_ASSERT(itfMesMessageRef, 32);
OFFSET_ASSERT(itfMesMessageRef, unk0, 0);
OFFSET_ASSERT(itfMesMessageRef, refId, 8);
OFFSET_ASSERT(itfMesMessageRef, unkc, 12);
OFFSET_ASSERT(itfMesMessageRef, messageNo, 24);
OFFSET_ASSERT(itfMesMessageRef, refIndex, 28);
OFFSET_ASSERT(itfMesMessageRef, unk1e, 30);

/// Size 0x20.
typedef struct itfMessageManager_tag
{
    u8 unk0[24]; ///< 0x0
    s32 count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} itfMessageManager;
SIZE_ASSERT(itfMessageManager, 32);
OFFSET_ASSERT(itfMessageManager, unk0, 0);
OFFSET_ASSERT(itfMessageManager, count, 24);
OFFSET_ASSERT(itfMessageManager, unk1c, 28);

/// Size 0x48.
struct itfMsgProcedure_s
{
    u8 unk0[8]; ///< 0x0
    s32(*pCallback)(s32, s32); ///< 0x8
    s64 pExecute; ///< 0x10
    s32 params[4]; ///< 0x18
    s32 procMode; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pData; ///< 0x30
    f32 angleX; ///< 0x38
    f32 angleY; ///< 0x3C
    f32 angleZ; ///< 0x40
    u8 unk44[4]; ///< 0x44
};
SIZE_ASSERT(itfMsgProcedure_s, 72);
OFFSET_ASSERT(itfMsgProcedure_s, unk0, 0);
OFFSET_ASSERT(itfMsgProcedure_s, pCallback, 8);
OFFSET_ASSERT(itfMsgProcedure_s, pExecute, 16);
OFFSET_ASSERT(itfMsgProcedure_s, params, 24);
OFFSET_ASSERT(itfMsgProcedure_s, procMode, 40);
OFFSET_ASSERT(itfMsgProcedure_s, unk2c, 44);
OFFSET_ASSERT(itfMsgProcedure_s, pData, 48);
OFFSET_ASSERT(itfMsgProcedure_s, angleX, 56);
OFFSET_ASSERT(itfMsgProcedure_s, angleY, 60);
OFFSET_ASSERT(itfMsgProcedure_s, angleZ, 64);
OFFSET_ASSERT(itfMsgProcedure_s, unk44, 68);

#ifdef __cplusplus
extern "C" {
#endif
u64 itfMesManagerTaskUpdate(itfMesManagerTaskWork *a0, s32 a1, long double a2);
s64 itfBacklogDrawDateIcon(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s64 itfMsgDrawOutlinePoly(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 itfMesManagerDrawMessageFrame(s64 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void itfMesManagerDrawSelectFrame(s32 a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 itfMsgSetSprite(sprWork_s *a1, s32 a2, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void itfBacklogDrawWindow(s64 a0, itfBacklogDrawWork *a1) HIDDEN;
void itfChatDrawWindow(s64 a0, itfChatDrawState *a1) HIDDEN;
char *itfMesManagerGetOffsetPtr(u32 *pOffset);
s64 itfMesManagerCreateWindowInput(itfMesManagerFlagWork *a0);
void itfMesManagerSetRef(itfMesManagerWork *pWork, utlRefCounted2 **ppRef);
u32 *itfMesManagerReleaseRef(itfMesManagerWork *pWork);
s64 itfMesManagerGetListPtr(s64 base);
u32 *itfMesManagerReleaseRefs(itfMesManagerRefList *a0);
s64 itfMesManagerCreateSelectInput(void *a1, s64 a2);
s64 itfMesManagerUpdateSelectItemQuads(itfMesManagerRequestWork *a0);
void itfMesManagerUpdateSelectSlotRects(itfMesManagerRequestWork *a0);
void itfMesManagerSetSelectRect(itfMesManagerSelectDraw *a0, s32 a1, f32 *a2, f32 a3, f32 a4, f32 a5);
void itfMesManagerUpdateRequestPos(itfMesManagerRequestPosWork *a0, f32 a1, f32 a2, f32 a3);
void itfMesManagerSetKeyhelpRect(u32 *a0, s32 a1, itfMesManagerQuad *a2, f32 a3, f32 a4);
s32 itfMesMngMessage(void);
s32 itfMesManagerBeginWindow(s32 id, s16 a1);
s32 itfMesMngRequestMessage(s32 a1, s32 a2, s32 a3);
s32 itfMesMngMessage_SYSTEM(void);
void itfMesMngMarkBitStat(s32 id, u32 flag);
void itfMesMngMsgWndCls(s32 msgid);
void itfMesMngClearBitStat(s32 id, u32 flag);
s32 itfMesMngMessage_TUTORIAL(void);
s32 itfMesManagerStartTutorial(u32 a0, itfMesManagerRequest *a1, u32 a2, s32 a3, s32 a4);
s64 scrCommand_MSG_PERFORMANCE(void);
s64 scrCommand_MSG_TRIVIA(void);
s32 itfMesMngMessage_SELECT(void);
void itfMesManagerSetSelectNo(u32 slot, s32 a1);
s32 itfMesMngRequestSelect(s32 id, s32 select);
void itfMesManagerFlagUpdate(u32 id, s32 flag);
void itfMesMngRequestSelectRelease(s32 id);
s32 itfMesMngMessage_CAPTION(void);
s32 itfMesMngMessage_MIND(void);
s64 scrCommand_MSG_DEVIL(void);
s32 itfMesMngGetPhase(s32 msgid);
void itfMesMngSetPhase(s32 msgid, s32 phase);
s32 itfMesMngSelect(void);
s32 itfMesMngSelectTimeLimit(void);
s32 itfMesMngGetSelPhase(s32 msgid);
void itfMesMngSetSelPhase(s32 msgid, s32 phase);
s32 itfMesMngGetSelectNo(s32 msgid);
s32 itfMesManagerGetSelectState(u32 slot);
s32 itfMesManagerGetSelectNo(u32 slot);
s32 itfMesMngMaskSelect(void);
s64 scrCommand_SEL_OPEN(void);
s64 scrCommand_SEL_SELNO(void);
void itfMesMngSetSelect(s32 id, s32 selno);
s32 itfMesMngOpenWindow(void);
s32 itfMesMngCloseWindow(void);
s32 itfMesMngSetVarScr(void);
void itfMesMngSetVar(s32 id, s32 index, s32 num, s32 type);
s32 itfMesMngSelectDefKey(void);
s32 itfMesMngSetSelectDefKey(s32 id, s32 key, s32 index);
s32 itfMesMngMessageRef(void);
s32 itfMesMngSetPosWindow(void);
s32 itfMesMngResetPosWindow(void);
s64 cmmCommand_MSG_BACKLOG_PAUSE_ON(void);
s64 cmmCommand_MSG_BACKLOG_PAUSE_OFF(void);
void itfMesManagerSetPendingId(s32 id);
void itfMesManagerSetPendingPage(s32 page);
s32 itfMesManagerGetPendingId(void);
s32 itfMesManagerGetPendingPage(void);
void itfMesMngPadModeOn(u32 padMode);
void itfMesMngPadModeOff(u32 Mode);
s32 itfMesMngInitialize(itfMesManager *a0);
Instance_t *itfMesMngCreateHandle(itfMesBlockHeader *a0);
char itfMesMngExistID(s32 id);
s32 itfMesMngResourceGetSize(s64 a1);
s64 itfMesMngResourceGetData(s64 a1);
s32 itfMesManagerGetMessageCount(s64 a1, s64 a2);
s32 itfGetMessageNo_DATA(itfMesMessageRef *a0);
void itfMesMngRelease(s32 id);
void DestructFlow(itfMesFlow *a0);
s32 itfMesManagerIsSelectReady(u32 slot);
itfMsgProcedure_s *itfMesMngGetProcedure(s32 id);
u8 *itfMesGetDataPtrImmediate(itfMesDataHeader *a0);
s32 itfMesGetStringDICImmediate(u8 *pString, itfMessageManager *a1, s32 messageNo, s32 pageNo);
const char *itfMesManagerGetMessageText(u32 slot, u32 msgIndex);
s32 itfMesMngGetMsgNoByLabel(u32 slot, const char *label);
s32 itfMesManagerFindMsgNoBySuffix(u32 slot, const char *suffix);
s32 itfMesManagerIsChatEnabled(void);
s64 itfMesManagerSetFontGameData(itfMesManagerRequestTable_t *a0);
void ReadytoMessage(Instance_t *pinst);
s32 itfMesManagerIsChatVisible(void);
bool itfMesMngChatDrawCheck(void);
s64 itfMesManagerCreateRequest(s64 a1);
frFontLineHead *GetFontHandleUnitEx(s64 a1, u32 *a2, s32 a3, u32 a4, s32 a5, s32 a6, s32 a7, s32 a8, char a9, u8 a10);
s64 itfMesManagerUpdateRequest(s64 a1, s64 a2, s64 a3);
s64 itfMesMngSetMesPosition(s32 slot, s32 x, s32 y);
u32 itfMesMngGetStat(s32 id);
s32 itfMesManagerGetStatus(s32 slot);
void itfMesMngSetVarImmediate(s32 id, s32 index, char *pstr);
void itfMesMngSetVarINT32Immediate(s32 id, s32 index, s32 value);
u8 *itfMesMngGetDataPtrImmediate(s32 id, s32 message, s32 page);
s32 itfMesMngGetWidth(s32 id, s32 message, s32 page);
void itfMesMngInitializeManager(void);
s64 itfMesManagerUpdateMain(gfdTask *a0) HIDDEN;
s64 itfMesManagerTaskDestroy(gfdTask *a0) HIDDEN;
void itfMesManagerSetFlags(s64 a0);
void itfMesMngClearBitStatManager(s64 a0);
s32 itfMesMngGetStatManager(void);
void itfMesManagerSetSkip(s64 a0, u32 a1);
void itfMesManagerSetSkipCurrent(s64 a0);
u32 itfGetMessageNo(s32 id);
s32 itfMesManagerGetSlotLineCount(s64 a1);
_FRQ *itfMesMngGetMessageFont(s32 id);
_FRQ *itfMesMngGetSpeakerFont(s32 id);
_FRQ *itfMesMngGetSelectFont(s32 id);
s16 itfMesMngGetSelectLines(s32 id);
_FRQ *itfCreateFontFromIndex(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 id, s32 Index);
_FRQ *itfGetFontFromIndexEx(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 Index);
_FRQ *itfCreateFontFromIndexEx(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 Index);
_FRQ *itfFontDraw(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 message);
_FRQ *itfFontDrawRotate(f32 x, f32 y, f32 z, u32 rgba, f32 rot, s32 style, s32 colno, s32 State, s32 id, s32 message);
_FRQ *itfFontDrawOT(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 message, shdOt_t *ot);
s64 itfMessageSpeakerDraw(u32 a1, s32 a2, u8 a3, char a4, s32 a5, u32 a6, f32 *a7, f32 a8, f32 a9, f32 a10);
void itfMesManagerGetRequest(f32 *pOut, s32 a1, s32 a3, s32 a4, u32 mesId, s32 a6);
s64 itfMesManagerSetRequestPos(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 itfMesManagerExecTag(u32 slot, u32 page, s64 a3, s64 a4);
s32 itfMesManagerSearchTag(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
s32 itfMesManagerSearchMessageTag(s64 a1, s64 a2, s64 a3, s64 a4);
s64 itfMesManagerTagCallbackTrue(void) HIDDEN;
_FRQ *itfMesManagerCreateFrame(s64 a1, s64 a2, u32 a3, char a4, u32 a5, u32 a6, s32 a7, void(*a12)(s32 *, u64, s64), f32 s0_0, f32 a10, f32 s2_0, s64 arg0, s64 a13, s64 a11);
_FRQ *itfMesManagerCreateFrameTagSearch(u32 a1, u32 a2, u32 a3, char a4, u32 a5, u32 a6, s32 a7, s64 a8, f32 a9, f32 a10, f32 a11);
char itfMessageDraw_TAGSearchCallback(frFontScriptReader *pReader, s32 eCode, void *pUserData) HIDDEN;
s32 itfMesMngGetStringLength(s32 id, s32 Index, s32 page);
s32 itfMessageCountLine(s32 id, s32 Index, s32 page);
s64 itfMesManagerAdvanceMessage(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, f32 a10, f32 a11, f32 a12);
itfMesManager_EE5360_ret_t *itfMesManagerCreateRequestColor(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, f64 a9, f64 a10, f64 a11);
s64 *itfMesManagerCreateFontHandle(itfMesManagerCountWork *a0, u32 a1, u32 a2, u32 a3, u32 a4, f32 a5, f32 a6, f32 a7);
s64 itfMesManagerCountSelectLine(s64 a1, s64 a2, s64 a3);
_FRQ *itfMesManagerCreateMessageRequest(u32 a1, u32 a2, u32 a3, char a4, u32 a5, u32 a6, s32 a7, f32 a8, f32 a9, f32 a10);
s64 itfMesManagerCopyText(s64 a0, s32 a1, void *a2) HIDDEN;
s32 itfMesManagerGetMessageWidth(u32 a1, u8 a2, s32 a3, char a4, u32 a5, u32 a6, u32 a7, f32 a8, f32 a9, f32 a10);
_FRQ *itfMesManagerCreateFrameDefault(u32 a1, u32 a2, u32 a3, char a4, u32 a5, u32 a6, s32 a7, f32 a8, f32 a9, f32 a10);
void itfCommitVarTable(s32 id);
s64 j_itfMesManagerSetFontGameData(s64 a1);
void itfMesManagerReplaceLines(void *a0, void *a1);
void itfMesManagerClearLines(itfMesLineSet *pLines);
s64 itfMsgChangeFontColor(itfMesManagerPage *a0, s32 a1, s32 a2, char a3);
s64 itfMsgChangeFontColorVertex(itfMesManagerPage *a0, s32 a1, s32 a2, s32 a3);
s64 itfMesManagerSetDrawSpeed(s64 slot, s64 speed);
void itfMesManagerSetSuspend(bool a0);
s32 itfMesManagerCanAdvance(s64 slot);
void itfMesManagerSetMesLock(void);
void itfMesManagerClearMesLock(void);
s64 itfMesManagerClearBacklog(void);
void itfMesManagerNoop(void);
void itfMesManagerDrawBacklog(void);
void itfMesMngBacklogDrawStart(void);
void itfMesMngBacklogDrawEnd(void);
bool j_itfBacklogDrawCheck(void);
s32 itfMesManagerBacklogEventShow(void);
s32 itfMesManagerBacklogEventHide(void);
s64 itfMesManagerBacklogEventReset(void);
void itfMesManagerVoiceCreate(s32 bankId);
s64 itfMesManagerVoiceDestroy(void);
void itfMesManagerChatStart(void);
void itfMesMngChatStartOneTime(void);
void itfMesMngChatStop(void);
void itfMesMngChatClear(void);
void itfMesManagerSetHoldFlag(s64 a0);
void itfMesMngChatDrawStart(void);
void itfMesMngChatDrawEnd(void);
void itfMesManagerInitState(void);
s32 itfMesMngOpenChatWindow(void);
s32 itfMesMngCloseChatWindow(void);
s64 scrCommand_CHAT_WND_CLS_WAIT(void);
s64 scrCommand_CHAT_MSG(void);
s64 scrCommand_CHAT_SEL(void);
void itfMesMngSetSpeakerName(s64 a1, s64 a2, s64 a3);
void itfMsgChangeFontColorVertexExceptColorTag(_FRQ *pfont, u32 select, u32 lines, u32 selectColor, u32 notSelectColor);
long double fclBankManagerGetSelectLineWidth(itfBankManagerLineHead *a0, s32 a1, s32 a2);
void itfMesManagerSetCurrentId(s64 a0);
s64 itfMesManagerSetSlotValue(s64 slot, s64 value);
s64 itfMesManagerSetSlotParams(s64 a1, s64 a2, s64 a3, f32 a4, f32 a5, f32 a6, f32 a7);
s64 itfMesManagerSetSlotEntry(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6, f32 a7, f32 a8);
s32 itfMesManagerCheckBustupTag(s64 a1, s64 a2);
s64 frFontBustupCheckCommand(s64 a1, s64 a2) HIDDEN;
s32 itfMesManagerCountMessage(s64 a1, s64 a2);
s64 itfMesManagerGetActiveMask(void);
s32 itfMesManagerHasFlaggedNode(void);
void itfMesManagerSetLoadIndex(s64 a0);
s32 frFontGetMesManagerFlag(void);
void itfMsgSetSkipMode(s64 a0);
void itfMsgSetTimeLimit(s64 a0, s32 a1);
void itfMsgClearTimeLimit(s64 a0);
s32 frFontSearchTag(s32 id, s32 index, s32 a3);
s64 itfMesManagerDrawBacklogEntry(void);
void itfMesManagerEnableBacklogDraw(void);
void itfMsgSetNetWaitAnim(s64 a0);
void itfMsgHideNetWaitAnim(void);
void itfMsgSetNetWaitMode(s64 a0);
void itfMsgResetNetWaitMode(void);
s32 itfMsgHasMatchingEntry(void);
s32 itfMesManagerGetInputFlags(itfMesManagerTextWork *a0, u32 a1, itfMesManagerPosParam *a2);
s32 itfMesManagerUpdateSelectInput(itfMesManagerTextWork *a0, u32 a1);
s32 itfMesManagerSetAnimation(u64 a0, itfMesManagerRectParam *a1);
s32 itfMesManagerGetNthClearBitIndex(s64 a1, s64 a2);
void itfMsgLinkPoolInit(itfSelectMenu *a0, void *a1, s32 a2, s64 a3);
extern itfLayoutEntry itfMsgWindowParams HIDDEN;
extern f32 itfMesManagerBalloonScale[6] HIDDEN;
extern u16 itfMesManagerGlyphWidthTable[260] HIDDEN;
extern u32 itfMesManagerRequestTable[12] HIDDEN;
extern itfMesManagerBalloonStyle_t itfMesManagerBalloonStyle HIDDEN;
extern f32 itfMesManagerPosBottom[8] HIDDEN;
extern f32 itfMesManagerPosLeft[8] HIDDEN;
extern f32 itfMesManagerPosRight[8] HIDDEN;
extern const char *itfMesManagerFontName;
extern s32 itfMsgNetWaitAnimState HIDDEN;
extern s32 itfMsgNetWaitMode HIDDEN;
extern char itfMesManagerVarBuffer[128] HIDDEN;
extern s64 itfMesManagerSlots[0] HIDDEN;
extern u16 itfMesManagerStatFlags HIDDEN;
extern itfMesManagerStat itfMesManagerNodeList HIDDEN;
extern void *itfGameData HIDDEN;
extern u32 itfMesManagerMesMode HIDDEN;
extern void *itfMesManagerRootPtr HIDDEN;
extern u32 itfMesManagerFlags HIDDEN;
extern u8 itfMesManagerInitFlag HIDDEN;
extern char itfMsgSkipState[0] HIDDEN;
extern itfMesManagerPending_t itfMesManagerPending HIDDEN;
extern s32 msg_wait_count HIDDEN;
extern u32 g_padmode HIDDEN;
extern void *itfMesManagerFullScreenName HIDDEN;
extern s16 itfMesManagerSelectIndex[0] HIDDEN;
#ifdef __cplusplus
}
#endif
