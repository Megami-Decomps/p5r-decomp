#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/battle.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldMisc.h"
#include "app/field/fldParty.h"

/// Size 0x378.
typedef struct fldATDngQuestCheckKey_tag
{
    u8 unk0[776]; ///< 0x0
    u32 *pHead; ///< 0x308
    u8 unk310[102]; ///< 0x310
    u8 majorId; ///< 0x376
    u8 minorId; ///< 0x377
} fldATDngQuestCheckKey;
SIZE_ASSERT(fldATDngQuestCheckKey, 888);
OFFSET_ASSERT(fldATDngQuestCheckKey, unk0, 0);
OFFSET_ASSERT(fldATDngQuestCheckKey, pHead, 776);
OFFSET_ASSERT(fldATDngQuestCheckKey, unk310, 784);
OFFSET_ASSERT(fldATDngQuestCheckKey, majorId, 886);
OFFSET_ASSERT(fldATDngQuestCheckKey, minorId, 887);

/// Size 0x2A8.
typedef struct fldATDngQuestCheckWork_tag
{
    u8 unk0[510]; ///< 0x0
    s16 floorIdx; ///< 0x1FE
    s16 entryIdx; ///< 0x200
    u8 unk202[158]; ///< 0x202
    s64 pObjHeader; ///< 0x2A0
} fldATDngQuestCheckWork;
SIZE_ASSERT(fldATDngQuestCheckWork, 680);
OFFSET_ASSERT(fldATDngQuestCheckWork, unk0, 0);
OFFSET_ASSERT(fldATDngQuestCheckWork, floorIdx, 510);
OFFSET_ASSERT(fldATDngQuestCheckWork, entryIdx, 512);
OFFSET_ASSERT(fldATDngQuestCheckWork, unk202, 514);
OFFSET_ASSERT(fldATDngQuestCheckWork, pObjHeader, 672);

/// Size 0x7850.
typedef struct fldDungeonBlurResource_tag
{
    u64 typeTag; ///< 0x0
    u8 unk8[30784]; ///< 0x8
    fldLocalResChgCounter *pResCounter; ///< 0x7848
} fldDungeonBlurResource;
SIZE_ASSERT(fldDungeonBlurResource, 30800);
OFFSET_ASSERT(fldDungeonBlurResource, typeTag, 0);
OFFSET_ASSERT(fldDungeonBlurResource, unk8, 8);
OFFSET_ASSERT(fldDungeonBlurResource, pResCounter, 30792);

/// Size 0x44.
typedef struct PACKED fldEncountData_tag
{
    datEncount encount; ///< 0x0
    s32 buf[5]; ///< 0x28
    s32 bufCount; ///< 0x3C
    s32 flag; ///< 0x40
} fldEncountData_t;
SIZE_ASSERT(fldEncountData_t, 68);
OFFSET_ASSERT(fldEncountData_t, encount, 0);
OFFSET_ASSERT(fldEncountData_t, buf, 40);
OFFSET_ASSERT(fldEncountData_t, bufCount, 60);
OFFSET_ASSERT(fldEncountData_t, flag, 64);

/// Size 0x11.
typedef struct fldEplBeginHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isStarted; ///< 0x10
} fldEplBeginHandle;
SIZE_ASSERT(fldEplBeginHandle, 17);
OFFSET_ASSERT(fldEplBeginHandle, unk0, 0);
OFFSET_ASSERT(fldEplBeginHandle, isStarted, 16);

/// Size 0x10.
typedef struct fldEplCheckHandle_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pFile; ///< 0x8
} fldEplCheckHandle;
SIZE_ASSERT(fldEplCheckHandle, 16);
OFFSET_ASSERT(fldEplCheckHandle, unk0, 0);
OFFSET_ASSERT(fldEplCheckHandle, pFile, 8);

/// Size 0x11.
typedef struct fldEplEndHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isEnded; ///< 0x10
} fldEplEndHandle;
SIZE_ASSERT(fldEplEndHandle, 17);
OFFSET_ASSERT(fldEplEndHandle, unk0, 0);
OFFSET_ASSERT(fldEplEndHandle, isEnded, 16);

/// Size 0x11.
typedef struct fldEplFadeHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isFading; ///< 0x10
} fldEplFadeHandle;
SIZE_ASSERT(fldEplFadeHandle, 17);
OFFSET_ASSERT(fldEplFadeHandle, unk0, 0);
OFFSET_ASSERT(fldEplFadeHandle, isFading, 16);

/// Size 0x11.
typedef struct fldEplHitHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isHit; ///< 0x10
} fldEplHitHandle;
SIZE_ASSERT(fldEplHitHandle, 17);
OFFSET_ASSERT(fldEplHitHandle, unk0, 0);
OFFSET_ASSERT(fldEplHitHandle, isHit, 16);

/// Size 0x11.
typedef struct fldEplIdleHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isIdle; ///< 0x10
} fldEplIdleHandle;
SIZE_ASSERT(fldEplIdleHandle, 17);
OFFSET_ASSERT(fldEplIdleHandle, unk0, 0);
OFFSET_ASSERT(fldEplIdleHandle, isIdle, 16);

/// Size 0x11.
typedef struct fldEplLoadHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isLoaded; ///< 0x10
} fldEplLoadHandle;
SIZE_ASSERT(fldEplLoadHandle, 17);
OFFSET_ASSERT(fldEplLoadHandle, unk0, 0);
OFFSET_ASSERT(fldEplLoadHandle, isLoaded, 16);

/// Size 0x11.
typedef struct fldEplLoopHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isLooping; ///< 0x10
} fldEplLoopHandle;
SIZE_ASSERT(fldEplLoopHandle, 17);
OFFSET_ASSERT(fldEplLoopHandle, unk0, 0);
OFFSET_ASSERT(fldEplLoopHandle, isLooping, 16);

/// Size 0x11.
typedef struct fldEplMoveHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isMoving; ///< 0x10
} fldEplMoveHandle;
SIZE_ASSERT(fldEplMoveHandle, 17);
OFFSET_ASSERT(fldEplMoveHandle, unk0, 0);
OFFSET_ASSERT(fldEplMoveHandle, isMoving, 16);

/// Size 0x11.
typedef struct fldEplStartHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldEplStartHandle;
SIZE_ASSERT(fldEplStartHandle, 17);
OFFSET_ASSERT(fldEplStartHandle, unk0, 0);
OFFSET_ASSERT(fldEplStartHandle, flags, 16);

/// Size 0x368.
typedef struct fldLocalAlertColor_tag
{
    s64 pSetup; ///< 0x0
    s64 pWork; ///< 0x8
    u8 unk10[8]; ///< 0x10
    gfdRGBAFloat curColor; ///< 0x18
    gfdRGBAFloat targetColor; ///< 0x28
    gfdRGBAFloat baseColor; ///< 0x38
    u8 unk48[336]; ///< 0x48
    gfdRGBAFloat pulseColor; ///< 0x198
    gfdRGBAFloat workColor; ///< 0x1A8
    u8 unk1b8[120]; ///< 0x1B8
    s32 colorR; ///< 0x230
    u8 unk234[24]; ///< 0x234
    s32 colorG; ///< 0x24C
    u8 unk250[16]; ///< 0x250
    s64 colorB; ///< 0x260
    s32 colorA; ///< 0x268
    u8 unk26c[92]; ///< 0x26C
    s64 pulseStep; ///< 0x2C8
    s32 pulseMin; ///< 0x2D0
    u8 pad_2d4[4]; ///< 0x2D4
    s64 unk2d4; ///< 0x2D8
    f32 pulseValue; ///< 0x2E0
    u8 pad_2e4[4]; ///< 0x2E4
    s64 pulseMax; ///< 0x2E8
    s32 unk2e8; ///< 0x2F0
    u8 unk2ec[116]; ///< 0x2F4
} fldLocalAlertColor;
SIZE_ASSERT(fldLocalAlertColor, 872);
OFFSET_ASSERT(fldLocalAlertColor, pSetup, 0);
OFFSET_ASSERT(fldLocalAlertColor, pWork, 8);
OFFSET_ASSERT(fldLocalAlertColor, unk10, 16);
OFFSET_ASSERT(fldLocalAlertColor, curColor, 24);
OFFSET_ASSERT(fldLocalAlertColor, targetColor, 40);
OFFSET_ASSERT(fldLocalAlertColor, baseColor, 56);
OFFSET_ASSERT(fldLocalAlertColor, unk48, 72);
OFFSET_ASSERT(fldLocalAlertColor, pulseColor, 408);
OFFSET_ASSERT(fldLocalAlertColor, workColor, 424);
OFFSET_ASSERT(fldLocalAlertColor, unk1b8, 440);
OFFSET_ASSERT(fldLocalAlertColor, colorR, 560);
OFFSET_ASSERT(fldLocalAlertColor, unk234, 564);
OFFSET_ASSERT(fldLocalAlertColor, colorG, 588);
OFFSET_ASSERT(fldLocalAlertColor, unk250, 592);
OFFSET_ASSERT(fldLocalAlertColor, colorB, 608);
OFFSET_ASSERT(fldLocalAlertColor, colorA, 616);
OFFSET_ASSERT(fldLocalAlertColor, unk26c, 620);
OFFSET_ASSERT(fldLocalAlertColor, pulseStep, 712);
OFFSET_ASSERT(fldLocalAlertColor, pulseMin, 720);
OFFSET_ASSERT(fldLocalAlertColor, unk2d4, 728);
OFFSET_ASSERT(fldLocalAlertColor, pulseValue, 736);
OFFSET_ASSERT(fldLocalAlertColor, pulseMax, 744);
OFFSET_ASSERT(fldLocalAlertColor, unk2e8, 752);
OFFSET_ASSERT(fldLocalAlertColor, unk2ec, 756);

/// Size 0x1A0.
typedef struct fldLocalAlert_tag
{
    u8 unk0[104]; ///< 0x0
    s64 savedUid; ///< 0x68
    u8 unk70[56]; ///< 0x70
    s64 pParam; ///< 0xA8
    u8 unkb0[72]; ///< 0xB0
    s64 pAlertTask; ///< 0xF8
    u8 unk100[88]; ///< 0x100
    s64 pAlertEff; ///< 0x158
    u8 unk160[56]; ///< 0x160
    s64 pEffectParam; ///< 0x198
} fldLocalAlert;
SIZE_ASSERT(fldLocalAlert, 416);
OFFSET_ASSERT(fldLocalAlert, unk0, 0);
OFFSET_ASSERT(fldLocalAlert, savedUid, 104);
OFFSET_ASSERT(fldLocalAlert, unk70, 112);
OFFSET_ASSERT(fldLocalAlert, pParam, 168);
OFFSET_ASSERT(fldLocalAlert, unkb0, 176);
OFFSET_ASSERT(fldLocalAlert, pAlertTask, 248);
OFFSET_ASSERT(fldLocalAlert, unk100, 256);
OFFSET_ASSERT(fldLocalAlert, pAlertEff, 344);
OFFSET_ASSERT(fldLocalAlert, unk160, 352);
OFFSET_ASSERT(fldLocalAlert, pEffectParam, 408);

/// Size 0x1E8.
typedef struct fldLocalAnimHitWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldLocalAnimHitWork;
SIZE_ASSERT(fldLocalAnimHitWork, 488);
OFFSET_ASSERT(fldLocalAnimHitWork, unk0, 0);
OFFSET_ASSERT(fldLocalAnimHitWork, flags, 480);

/// Size 0x378.
typedef struct fldLocalArea_tag
{
    s64 flags; ///< 0x0
    u8 unk8[878]; ///< 0x8
    u8 cellX; ///< 0x376
    u8 cellY; ///< 0x377
} fldLocalArea;
SIZE_ASSERT(fldLocalArea, 888);
OFFSET_ASSERT(fldLocalArea, flags, 0);
OFFSET_ASSERT(fldLocalArea, unk8, 8);
OFFSET_ASSERT(fldLocalArea, cellX, 886);
OFFSET_ASSERT(fldLocalArea, cellY, 887);

/// Size 0x1E8.
typedef struct fldLocalBGMWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldLocalBGMWork;
SIZE_ASSERT(fldLocalBGMWork, 488);
OFFSET_ASSERT(fldLocalBGMWork, unk0, 0);
OFFSET_ASSERT(fldLocalBGMWork, flags, 480);

/// Size 0x8.
typedef struct fldLocalBlurParam_tag
{
    s8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 mode; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fldLocalBlurParam;
SIZE_ASSERT(fldLocalBlurParam, 8);
OFFSET_ASSERT(fldLocalBlurParam, flags, 0);
OFFSET_ASSERT(fldLocalBlurParam, unk1, 1);
OFFSET_ASSERT(fldLocalBlurParam, mode, 4);
OFFSET_ASSERT(fldLocalBlurParam, unk5, 5);

/// Size 0x8.
typedef struct fldLocalBtlEndFadeState_tag
{
    u32 flags; ///< 0x0
    s32 fadeState; ///< 0x4
} fldLocalBtlEndFadeState;
SIZE_ASSERT(fldLocalBtlEndFadeState, 8);
OFFSET_ASSERT(fldLocalBtlEndFadeState, flags, 0);
OFFSET_ASSERT(fldLocalBtlEndFadeState, fadeState, 4);

/// Size 0x78.
typedef struct fldLocalCPosCursor_tag
{
    fldLocalArea *pAreas[14]; ///< 0x0
    s16 idx; ///< 0x70
    s16 flags; ///< 0x72
    s16 num; ///< 0x74
    u8 unk76[2]; ///< 0x76
} fldLocalCPosCursor;
SIZE_ASSERT(fldLocalCPosCursor, 120);
OFFSET_ASSERT(fldLocalCPosCursor, pAreas, 0);
OFFSET_ASSERT(fldLocalCPosCursor, idx, 112);
OFFSET_ASSERT(fldLocalCPosCursor, flags, 114);
OFFSET_ASSERT(fldLocalCPosCursor, num, 116);
OFFSET_ASSERT(fldLocalCPosCursor, unk76, 118);

/// Size 0x74.
typedef struct fldLocalCPosRange_tag
{
    u8 unk0[108]; ///< 0x0
    s32 minIdx; ///< 0x6C
    s16 maxIdx; ///< 0x70
    u8 pad_72[2]; ///< 0x72
} fldLocalCPosRange;
SIZE_ASSERT(fldLocalCPosRange, 116);
OFFSET_ASSERT(fldLocalCPosRange, unk0, 0);
OFFSET_ASSERT(fldLocalCPosRange, minIdx, 108);
OFFSET_ASSERT(fldLocalCPosRange, maxIdx, 112);

/// Size 0x78.
typedef struct fldLocalCPosStart_tag
{
    s64 pSrc; ///< 0x0
    u8 unk8[104]; ///< 0x8
    s64 param; ///< 0x70
} fldLocalCPosStart;
SIZE_ASSERT(fldLocalCPosStart, 120);
OFFSET_ASSERT(fldLocalCPosStart, pSrc, 0);
OFFSET_ASSERT(fldLocalCPosStart, unk8, 8);
OFFSET_ASSERT(fldLocalCPosStart, param, 112);

/// Size 0x17108.
typedef struct fldLocalCamModeWork_tag
{
    u8 unk0[94468]; ///< 0x0
    s32 camMode; ///< 0x17104
} fldLocalCamModeWork;
SIZE_ASSERT(fldLocalCamModeWork, 94472);
OFFSET_ASSERT(fldLocalCamModeWork, unk0, 0);
OFFSET_ASSERT(fldLocalCamModeWork, camMode, 94468);

/// Size 0xAC8.
typedef struct fldLocalCameraAisacWork_tag
{
    u8 unk0[256]; ///< 0x0
    gfdTask *pTask; ///< 0x100
    u8 unk108[408]; ///< 0x108
    s64 value; ///< 0x2A0
    u8 unk2a8[2072]; ///< 0x2A8
    s64 pResrcUnit; ///< 0xAC0
} fldLocalCameraAisacWork;
SIZE_ASSERT(fldLocalCameraAisacWork, 2760);
OFFSET_ASSERT(fldLocalCameraAisacWork, unk0, 0);
OFFSET_ASSERT(fldLocalCameraAisacWork, pTask, 256);
OFFSET_ASSERT(fldLocalCameraAisacWork, unk108, 264);
OFFSET_ASSERT(fldLocalCameraAisacWork, value, 672);
OFFSET_ASSERT(fldLocalCameraAisacWork, unk2a8, 680);
OFFSET_ASSERT(fldLocalCameraAisacWork, pResrcUnit, 2752);

/// Size 0x3544.
typedef struct PACKED fldLocalCameraControl_tag
{
    u8 unk0[256]; ///< 0x0
    gfdTask *pCamTask; ///< 0x100
    u8 unk108[232]; ///< 0x108
    s16 state; ///< 0x1F0
    s16 subState; ///< 0x1F2
    u8 unk1f4[9340]; ///< 0x1F4
    fldUnit_t unit; ///< 0x2670
    u8 unk2d70[2000]; ///< 0x2D70
    s32 skipCamera; ///< 0x3540
} fldLocalCameraControl;
SIZE_ASSERT(fldLocalCameraControl, 13636);
OFFSET_ASSERT(fldLocalCameraControl, unk0, 0);
OFFSET_ASSERT(fldLocalCameraControl, pCamTask, 256);
OFFSET_ASSERT(fldLocalCameraControl, unk108, 264);
OFFSET_ASSERT(fldLocalCameraControl, state, 496);
OFFSET_ASSERT(fldLocalCameraControl, subState, 498);
OFFSET_ASSERT(fldLocalCameraControl, unk1f4, 500);
OFFSET_ASSERT(fldLocalCameraControl, unit, 9840);
OFFSET_ASSERT(fldLocalCameraControl, unk2d70, 11632);
OFFSET_ASSERT(fldLocalCameraControl, skipCamera, 13632);

/// Size 0x2C0.
typedef struct fldLocalCarOwner_tag
{
    u8 unk0[184]; ///< 0x0
    s64 resId; ///< 0xB8
    u8 unkc0[480]; ///< 0xC0
    s64 pCarDesc; ///< 0x2A0
    u8 unk2a8[16]; ///< 0x2A8
    s64 pResrcUnit; ///< 0x2B8
} fldLocalCarOwner;
SIZE_ASSERT(fldLocalCarOwner, 704);
OFFSET_ASSERT(fldLocalCarOwner, unk0, 0);
OFFSET_ASSERT(fldLocalCarOwner, resId, 184);
OFFSET_ASSERT(fldLocalCarOwner, unkc0, 192);
OFFSET_ASSERT(fldLocalCarOwner, pCarDesc, 672);
OFFSET_ASSERT(fldLocalCarOwner, unk2a8, 680);
OFFSET_ASSERT(fldLocalCarOwner, pResrcUnit, 696);

/// Size 0x3598.
typedef struct fldLocalCarWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pParentTask; ///< 0xF8
    u8 unk100[240]; ///< 0x100
    s16 mapId; ///< 0x1F0
    s16 posId; ///< 0x1F2
    u8 unk1f4[6]; ///< 0x1F4
    s16 kind; ///< 0x1FA
    u8 unk1fc[2]; ///< 0x1FC
    s16 unk1fe; ///< 0x1FE
    s16 unk200; ///< 0x200
    u8 unk202[158]; ///< 0x202
    s64 unk2a0; ///< 0x2A0
    u8 unk2a8[16]; ///< 0x2A8
    s64 unk2b8; ///< 0x2B8
    u8 unk2c0[13000]; ///< 0x2C0
    s64 unk3588; ///< 0x3588
    s64 unk3590; ///< 0x3590
} fldLocalCarWork;
SIZE_ASSERT(fldLocalCarWork, 13720);
OFFSET_ASSERT(fldLocalCarWork, unk0, 0);
OFFSET_ASSERT(fldLocalCarWork, pParentTask, 248);
OFFSET_ASSERT(fldLocalCarWork, unk100, 256);
OFFSET_ASSERT(fldLocalCarWork, mapId, 496);
OFFSET_ASSERT(fldLocalCarWork, posId, 498);
OFFSET_ASSERT(fldLocalCarWork, unk1f4, 500);
OFFSET_ASSERT(fldLocalCarWork, kind, 506);
OFFSET_ASSERT(fldLocalCarWork, unk1fc, 508);
OFFSET_ASSERT(fldLocalCarWork, unk1fe, 510);
OFFSET_ASSERT(fldLocalCarWork, unk200, 512);
OFFSET_ASSERT(fldLocalCarWork, unk202, 514);
OFFSET_ASSERT(fldLocalCarWork, unk2a0, 672);
OFFSET_ASSERT(fldLocalCarWork, unk2a8, 680);
OFFSET_ASSERT(fldLocalCarWork, unk2b8, 696);
OFFSET_ASSERT(fldLocalCarWork, unk2c0, 704);
OFFSET_ASSERT(fldLocalCarWork, unk3588, 13704);
OFFSET_ASSERT(fldLocalCarWork, unk3590, 13712);

/// Size 0x220.
typedef struct fldLocalCmnScrData_tag
{
    u8 unk0[540]; ///< 0x0
    s32 msgId; ///< 0x21C
} fldLocalCmnScrData;
SIZE_ASSERT(fldLocalCmnScrData, 544);
OFFSET_ASSERT(fldLocalCmnScrData, unk0, 0);
OFFSET_ASSERT(fldLocalCmnScrData, msgId, 540);

/// Size 0x10.
typedef struct fldLocalStackItem_tag
{
    s64 pRes; ///< 0x0
    fldLocalCmnScr *pNext; ///< 0x8
} fldLocalStackItem;
SIZE_ASSERT(fldLocalStackItem, 16);
OFFSET_ASSERT(fldLocalStackItem, pRes, 0);
OFFSET_ASSERT(fldLocalStackItem, pNext, 8);

/// Size 0x17050.
typedef struct fldLocalCmnScrWork_tag
{
    u8 unk0[94280]; ///< 0x0
    u16 count; ///< 0x17048
    u8 busy; ///< 0x1704A
    u8 unk1704b[5]; ///< 0x1704B
    fldLocalStackItem stack[]; ///< 0x17050
} fldLocalCmnScrWork;
SIZE_ASSERT(fldLocalCmnScrWork, 94288);
OFFSET_ASSERT(fldLocalCmnScrWork, unk0, 0);
OFFSET_ASSERT(fldLocalCmnScrWork, count, 94280);
OFFSET_ASSERT(fldLocalCmnScrWork, busy, 94282);
OFFSET_ASSERT(fldLocalCmnScrWork, unk1704b, 94283);
OFFSET_ASSERT(fldLocalCmnScrWork, stack, 94288);

/// Size 0xC0.
typedef struct fldLocalCmnScr_tag
{
    u8 unk0[72]; ///< 0x0
    fldLocalCmnScrData *pWork; ///< 0x48
    u8 unk50[104]; ///< 0x50
    s64 pRes; ///< 0xB8
} fldLocalCmnScr;
SIZE_ASSERT(fldLocalCmnScr, 192);
OFFSET_ASSERT(fldLocalCmnScr, unk0, 0);
OFFSET_ASSERT(fldLocalCmnScr, pWork, 72);
OFFSET_ASSERT(fldLocalCmnScr, unk50, 80);
OFFSET_ASSERT(fldLocalCmnScr, pRes, 184);

/// Size 0x2A8.
typedef struct fldLocalCtx_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pLocalData; ///< 0x2A0
} fldLocalCtx;
SIZE_ASSERT(fldLocalCtx, 680);
OFFSET_ASSERT(fldLocalCtx, unk0, 0);
OFFSET_ASSERT(fldLocalCtx, pLocalData, 672);

/// Size 0x1E8.
typedef struct fldLocalDngEffWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldLocalDngEffWork;
SIZE_ASSERT(fldLocalDngEffWork, 488);
OFFSET_ASSERT(fldLocalDngEffWork, unk0, 0);
OFFSET_ASSERT(fldLocalDngEffWork, flags, 480);

/// Size 0x16EA8.
typedef struct fldLocalEventHitProbeWork_tag
{
    u8 unk0[93856]; ///< 0x0
    s32 probeNum; ///< 0x16EA0
    u8 unk16ea4[4]; ///< 0x16EA4
} fldLocalEventHitProbeWork;
SIZE_ASSERT(fldLocalEventHitProbeWork, 93864);
OFFSET_ASSERT(fldLocalEventHitProbeWork, unk0, 0);
OFFSET_ASSERT(fldLocalEventHitProbeWork, probeNum, 93856);
OFFSET_ASSERT(fldLocalEventHitProbeWork, unk16ea4, 93860);

/// Size 0x16EA8.
typedef struct fldLocalEventHitWork_tag
{
    u8 unk0[93860]; ///< 0x0
    s32 hitNum; ///< 0x16EA4
} fldLocalEventHitWork;
SIZE_ASSERT(fldLocalEventHitWork, 93864);
OFFSET_ASSERT(fldLocalEventHitWork, unk0, 0);
OFFSET_ASSERT(fldLocalEventHitWork, hitNum, 93860);

/// Size 0x1E8.
typedef struct fldLocalEventWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 eventFlags; ///< 0x1E0
} fldLocalEventWork;
SIZE_ASSERT(fldLocalEventWork, 488);
OFFSET_ASSERT(fldLocalEventWork, unk0, 0);
OFFSET_ASSERT(fldLocalEventWork, eventFlags, 480);

/// Size 0x1E8.
typedef struct fldLocalFadeDisableWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 fadeFlags; ///< 0x1E0
} fldLocalFadeDisableWork;
SIZE_ASSERT(fldLocalFadeDisableWork, 488);
OFFSET_ASSERT(fldLocalFadeDisableWork, unk0, 0);
OFFSET_ASSERT(fldLocalFadeDisableWork, fadeFlags, 480);

/// Size 0x1E8.
typedef struct fldLocalFadeWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 fadeFlags; ///< 0x1E0
} fldLocalFadeWork;
SIZE_ASSERT(fldLocalFadeWork, 488);
OFFSET_ASSERT(fldLocalFadeWork, unk0, 0);
OFFSET_ASSERT(fldLocalFadeWork, fadeFlags, 480);

/// Size 0x100.
typedef struct fldLocalFieldWork_tag
{
    u8 unk0[248]; ///< 0x0
    gfdTaskParent *parentTask; ///< 0xF8
} fldLocalFieldWork;
SIZE_ASSERT(fldLocalFieldWork, 256);
OFFSET_ASSERT(fldLocalFieldWork, unk0, 0);
OFFSET_ASSERT(fldLocalFieldWork, parentTask, 248);

/// Size 0x1E8.
typedef struct fldLocalFlagWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flagBits; ///< 0x1E0
} fldLocalFlagWork;
SIZE_ASSERT(fldLocalFlagWork, 488);
OFFSET_ASSERT(fldLocalFlagWork, unk0, 0);
OFFSET_ASSERT(fldLocalFlagWork, flagBits, 480);

/// Size 0x6E8.
typedef struct fldLocalHitPointWork_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pHitSet; ///< 0x2A0
    u8 unk2a8[1080]; ///< 0x2A8
    s64 pNext; ///< 0x6E0
} fldLocalHitPointWork;
SIZE_ASSERT(fldLocalHitPointWork, 1768);
OFFSET_ASSERT(fldLocalHitPointWork, unk0, 0);
OFFSET_ASSERT(fldLocalHitPointWork, pHitSet, 672);
OFFSET_ASSERT(fldLocalHitPointWork, unk2a8, 680);
OFFSET_ASSERT(fldLocalHitPointWork, pNext, 1760);

/// Size 0x1C.
typedef struct fldLocalIdList_tag
{
    s16 ids[10]; ///< 0x0
    u8 flags; ///< 0x14
    s8 subNo; ///< 0x15
    s8 subIndex; ///< 0x16
    u8 unk17[2]; ///< 0x17
    s8 resNo; ///< 0x19
    s16 count; ///< 0x1A
} fldLocalIdList_t;
SIZE_ASSERT(fldLocalIdList_t, 28);
OFFSET_ASSERT(fldLocalIdList_t, ids, 0);
OFFSET_ASSERT(fldLocalIdList_t, flags, 20);
OFFSET_ASSERT(fldLocalIdList_t, subNo, 21);
OFFSET_ASSERT(fldLocalIdList_t, subIndex, 22);
OFFSET_ASSERT(fldLocalIdList_t, unk17, 23);
OFFSET_ASSERT(fldLocalIdList_t, resNo, 25);
OFFSET_ASSERT(fldLocalIdList_t, count, 26);

/// Size 0x18.
typedef struct fldLocalInfo18_tag
{
    s16 rate; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 spawnKind; ///< 0x4
    u8 randMin; ///< 0x6
    u8 randMax; ///< 0x7
    u16 packNo; ///< 0x8
    s16 param; ///< 0xA
    s16 objId; ///< 0xC
    s8 flags; ///< 0xE
    u8 unkf[1]; ///< 0xF
    s8 blockIndex; ///< 0x10
    u8 unk11[1]; ///< 0x11
    s16 packId; ///< 0x12
    u8 unk14[2]; ///< 0x14
    s8 packIndex; ///< 0x16
    u8 unk17[1]; ///< 0x17
} fldLocalInfo18;
SIZE_ASSERT(fldLocalInfo18, 24);
OFFSET_ASSERT(fldLocalInfo18, rate, 0);
OFFSET_ASSERT(fldLocalInfo18, unk2, 2);
OFFSET_ASSERT(fldLocalInfo18, spawnKind, 4);
OFFSET_ASSERT(fldLocalInfo18, randMin, 6);
OFFSET_ASSERT(fldLocalInfo18, randMax, 7);
OFFSET_ASSERT(fldLocalInfo18, packNo, 8);
OFFSET_ASSERT(fldLocalInfo18, param, 10);
OFFSET_ASSERT(fldLocalInfo18, objId, 12);
OFFSET_ASSERT(fldLocalInfo18, flags, 14);
OFFSET_ASSERT(fldLocalInfo18, unkf, 15);
OFFSET_ASSERT(fldLocalInfo18, blockIndex, 16);
OFFSET_ASSERT(fldLocalInfo18, unk11, 17);
OFFSET_ASSERT(fldLocalInfo18, packId, 18);
OFFSET_ASSERT(fldLocalInfo18, unk14, 20);
OFFSET_ASSERT(fldLocalInfo18, packIndex, 22);
OFFSET_ASSERT(fldLocalInfo18, unk17, 23);

/// Size 0x10.
typedef struct fldLocalIntPos_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldLocalIntPos;
SIZE_ASSERT(fldLocalIntPos, 16);
OFFSET_ASSERT(fldLocalIntPos, posX, 0);
OFFSET_ASSERT(fldLocalIntPos, posY, 4);
OFFSET_ASSERT(fldLocalIntPos, posZ, 8);
OFFSET_ASSERT(fldLocalIntPos, unkc, 12);

/// Size 0x141C8.
typedef struct fldLocalMainThiefWork_tag
{
    u8 unk0[82368]; ///< 0x0
    s32 num; ///< 0x141C0
    u8 unk141c4[4]; ///< 0x141C4
} fldLocalMainThiefWork;
SIZE_ASSERT(fldLocalMainThiefWork, 82376);
OFFSET_ASSERT(fldLocalMainThiefWork, unk0, 0);
OFFSET_ASSERT(fldLocalMainThiefWork, num, 82368);
OFFSET_ASSERT(fldLocalMainThiefWork, unk141c4, 82372);

/// Size 0x202.
typedef struct fldLocalMainWorkView_tag
{
    u8 unk0[510]; ///< 0x0
    s16 packId; ///< 0x1FE
    s16 floor; ///< 0x200
} fldLocalMainWorkView;
SIZE_ASSERT(fldLocalMainWorkView, 514);
OFFSET_ASSERT(fldLocalMainWorkView, unk0, 0);
OFFSET_ASSERT(fldLocalMainWorkView, packId, 510);
OFFSET_ASSERT(fldLocalMainWorkView, floor, 512);

/// Size 0x110.
typedef struct fldLocalMemberReporterWork_tag
{
    u8 unk0[264]; ///< 0x0
    gfdTask *pTask; ///< 0x108
} fldLocalMemberReporterWork;
SIZE_ASSERT(fldLocalMemberReporterWork, 272);
OFFSET_ASSERT(fldLocalMemberReporterWork, unk0, 0);
OFFSET_ASSERT(fldLocalMemberReporterWork, pTask, 264);

/// Size 0x11.
typedef struct fldLocalMouseEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldLocalMouseEntry;
SIZE_ASSERT(fldLocalMouseEntry, 17);
OFFSET_ASSERT(fldLocalMouseEntry, unk0, 0);
OFFSET_ASSERT(fldLocalMouseEntry, flags, 16);

/// Size 0x4928.
typedef struct fldLocalMouseWorkA_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pPartyTask; ///< 0xF8
    s64 pTask; ///< 0x100
    u8 unk108[9576]; ///< 0x108
    s64 unitMain; ///< 0x2670
    u8 unk2678[3880]; ///< 0x2678
    s64 unitA; ///< 0x35A0
    u8 unk35a8[1656]; ///< 0x35A8
    s64 unitB; ///< 0x3C20
    u8 unk3c28[1656]; ///< 0x3C28
    s64 unitC; ///< 0x42A0
    u8 unk42a8[1656]; ///< 0x42A8
    s64 unitD; ///< 0x4920
} fldLocalMouseWorkA;
SIZE_ASSERT(fldLocalMouseWorkA, 18728);
OFFSET_ASSERT(fldLocalMouseWorkA, unk0, 0);
OFFSET_ASSERT(fldLocalMouseWorkA, pPartyTask, 248);
OFFSET_ASSERT(fldLocalMouseWorkA, pTask, 256);
OFFSET_ASSERT(fldLocalMouseWorkA, unk108, 264);
OFFSET_ASSERT(fldLocalMouseWorkA, unitMain, 9840);
OFFSET_ASSERT(fldLocalMouseWorkA, unk2678, 9848);
OFFSET_ASSERT(fldLocalMouseWorkA, unitA, 13728);
OFFSET_ASSERT(fldLocalMouseWorkA, unk35a8, 13736);
OFFSET_ASSERT(fldLocalMouseWorkA, unitB, 15392);
OFFSET_ASSERT(fldLocalMouseWorkA, unk3c28, 15400);
OFFSET_ASSERT(fldLocalMouseWorkA, unitC, 17056);
OFFSET_ASSERT(fldLocalMouseWorkA, unk42a8, 17064);
OFFSET_ASSERT(fldLocalMouseWorkA, unitD, 18720);

/// Size 0x8.
typedef struct fldLocalRgbaPair_tag
{
    s32 id; ///< 0x0
    u16 color; ///< 0x4
    s16 alpha; ///< 0x6
} fldLocalRgbaPair;
SIZE_ASSERT(fldLocalRgbaPair, 8);
OFFSET_ASSERT(fldLocalRgbaPair, id, 0);
OFFSET_ASSERT(fldLocalRgbaPair, color, 4);
OFFSET_ASSERT(fldLocalRgbaPair, alpha, 6);

/// Size 0x670.
typedef struct fldLocalMouseWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[424]; ///< 0x100
    fldLocalMouseEntry *pEntry; ///< 0x2A8
    u8 unk2b0[16]; ///< 0x2B0
    fldEplLoadHandle *pLoadHandle; ///< 0x2C0
    fldEplStartHandle *pStartHandle; ///< 0x2C8
    fldEplEndHandle *pEndHandle; ///< 0x2D0
    fldEplLoopHandle *pLoopHandle; ///< 0x2D8
    u8 unk2e0[488]; ///< 0x2E0
    fldEplBeginHandle *pBeginHandle; ///< 0x4C8
    fldEplMoveHandle *pMoveHandle; ///< 0x4D0
    fldEplIdleHandle *pIdleHandle; ///< 0x4D8
    fldEplHitHandle *pHitHandle; ///< 0x4E0
    fldEplFadeHandle *pFadeHandle; ///< 0x4E8
    u8 unk4f0[352]; ///< 0x4F0
    fldLocalRgbaPair rgbaPair; ///< 0x650
    u8 unk658[16]; ///< 0x658
    fldEplCheckHandle *pCheckHandle; ///< 0x668
} fldLocalMouseWork;
SIZE_ASSERT(fldLocalMouseWork, 1648);
OFFSET_ASSERT(fldLocalMouseWork, unk0, 0);
OFFSET_ASSERT(fldLocalMouseWork, pTask, 248);
OFFSET_ASSERT(fldLocalMouseWork, unk100, 256);
OFFSET_ASSERT(fldLocalMouseWork, pEntry, 680);
OFFSET_ASSERT(fldLocalMouseWork, unk2b0, 688);
OFFSET_ASSERT(fldLocalMouseWork, pLoadHandle, 704);
OFFSET_ASSERT(fldLocalMouseWork, pStartHandle, 712);
OFFSET_ASSERT(fldLocalMouseWork, pEndHandle, 720);
OFFSET_ASSERT(fldLocalMouseWork, pLoopHandle, 728);
OFFSET_ASSERT(fldLocalMouseWork, unk2e0, 736);
OFFSET_ASSERT(fldLocalMouseWork, pBeginHandle, 1224);
OFFSET_ASSERT(fldLocalMouseWork, pMoveHandle, 1232);
OFFSET_ASSERT(fldLocalMouseWork, pIdleHandle, 1240);
OFFSET_ASSERT(fldLocalMouseWork, pHitHandle, 1248);
OFFSET_ASSERT(fldLocalMouseWork, pFadeHandle, 1256);
OFFSET_ASSERT(fldLocalMouseWork, unk4f0, 1264);
OFFSET_ASSERT(fldLocalMouseWork, rgbaPair, 1616);
OFFSET_ASSERT(fldLocalMouseWork, unk658, 1624);
OFFSET_ASSERT(fldLocalMouseWork, pCheckHandle, 1640);

/// Size 0x1E8.
typedef struct fldLocalMoveLockWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldLocalMoveLockWork;
SIZE_ASSERT(fldLocalMoveLockWork, 488);
OFFSET_ASSERT(fldLocalMoveLockWork, unk0, 0);
OFFSET_ASSERT(fldLocalMoveLockWork, flags, 480);

/// Size 0x10.
typedef struct fldLocalNearRange_tag
{
    s64 pPosBgResrc; ///< 0x0
    s64 pBgResrc; ///< 0x8
} fldLocalNearRange;
SIZE_ASSERT(fldLocalNearRange, 16);
OFFSET_ASSERT(fldLocalNearRange, pPosBgResrc, 0);
OFFSET_ASSERT(fldLocalNearRange, pBgResrc, 8);

/// Size 0x2678.
typedef struct fldLocalPCWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    s64 pSubTask; ///< 0x100
    u8 unk108[9576]; ///< 0x108
    s64 unit; ///< 0x2670
} fldLocalPCWork;
SIZE_ASSERT(fldLocalPCWork, 9848);
OFFSET_ASSERT(fldLocalPCWork, unk0, 0);
OFFSET_ASSERT(fldLocalPCWork, pTask, 248);
OFFSET_ASSERT(fldLocalPCWork, pSubTask, 256);
OFFSET_ASSERT(fldLocalPCWork, unk108, 264);
OFFSET_ASSERT(fldLocalPCWork, unit, 9840);

/// Size 0x1E8.
typedef struct fldLocalPadLockWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldLocalPadLockWork;
SIZE_ASSERT(fldLocalPadLockWork, 488);
OFFSET_ASSERT(fldLocalPadLockWork, unk0, 0);
OFFSET_ASSERT(fldLocalPadLockWork, flags, 480);

/// Size 0x640.
typedef struct fldLocalPanelHolder_tag
{
    u8 unk0[1584]; ///< 0x0
    gfdTask *pPanelTask; ///< 0x630
    fldUseContext *pUseContext; ///< 0x638
} fldLocalPanelHolder;
SIZE_ASSERT(fldLocalPanelHolder, 1600);
OFFSET_ASSERT(fldLocalPanelHolder, unk0, 0);
OFFSET_ASSERT(fldLocalPanelHolder, pPanelTask, 1584);
OFFSET_ASSERT(fldLocalPanelHolder, pUseContext, 1592);

/// Size 0x10.
typedef struct fldLocalParamFlags_tag
{
    u8 flags[4]; ///< 0x0
    s16 major; ///< 0x4
    s16 minor; ///< 0x6
    u8 unk8[7]; ///< 0x8
    u8 kind; ///< 0xF
} fldLocalParamFlags;
SIZE_ASSERT(fldLocalParamFlags, 16);
OFFSET_ASSERT(fldLocalParamFlags, flags, 0);
OFFSET_ASSERT(fldLocalParamFlags, major, 4);
OFFSET_ASSERT(fldLocalParamFlags, minor, 6);
OFFSET_ASSERT(fldLocalParamFlags, unk8, 8);
OFFSET_ASSERT(fldLocalParamFlags, kind, 15);

/// Size 0xE0.
typedef struct fldLocalPartySave_tag
{
    s32 hpA; ///< 0x0
    s32 spA; ///< 0x4
    u8 unk8[16]; ///< 0x8
    s32 hpB; ///< 0x18
    s32 spB; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    s32 hpC; ///< 0x30
    s32 spC; ///< 0x34
    u8 unk38[16]; ///< 0x38
    s32 hpD; ///< 0x48
    s32 spD; ///< 0x4C
    u8 unk50[16]; ///< 0x50
    s32 hpE; ///< 0x60
    s32 spE; ///< 0x64
    u8 unk68[16]; ///< 0x68
    s32 hpF; ///< 0x78
    s32 spF; ///< 0x7C
    u8 unk80[16]; ///< 0x80
    s32 hpG; ///< 0x90
    s32 spG; ///< 0x94
    u8 unk98[16]; ///< 0x98
    s32 hpH; ///< 0xA8
    s32 spH; ///< 0xAC
    u8 unkb0[16]; ///< 0xB0
    s32 hpI; ///< 0xC0
    s32 spI; ///< 0xC4
    u8 unkc8[16]; ///< 0xC8
    s32 hpJ; ///< 0xD8
    s32 spJ; ///< 0xDC
} fldLocalPartySave_t;
SIZE_ASSERT(fldLocalPartySave_t, 224);
OFFSET_ASSERT(fldLocalPartySave_t, hpA, 0);
OFFSET_ASSERT(fldLocalPartySave_t, spA, 4);
OFFSET_ASSERT(fldLocalPartySave_t, unk8, 8);
OFFSET_ASSERT(fldLocalPartySave_t, hpB, 24);
OFFSET_ASSERT(fldLocalPartySave_t, spB, 28);
OFFSET_ASSERT(fldLocalPartySave_t, unk20, 32);
OFFSET_ASSERT(fldLocalPartySave_t, hpC, 48);
OFFSET_ASSERT(fldLocalPartySave_t, spC, 52);
OFFSET_ASSERT(fldLocalPartySave_t, unk38, 56);
OFFSET_ASSERT(fldLocalPartySave_t, hpD, 72);
OFFSET_ASSERT(fldLocalPartySave_t, spD, 76);
OFFSET_ASSERT(fldLocalPartySave_t, unk50, 80);
OFFSET_ASSERT(fldLocalPartySave_t, hpE, 96);
OFFSET_ASSERT(fldLocalPartySave_t, spE, 100);
OFFSET_ASSERT(fldLocalPartySave_t, unk68, 104);
OFFSET_ASSERT(fldLocalPartySave_t, hpF, 120);
OFFSET_ASSERT(fldLocalPartySave_t, spF, 124);
OFFSET_ASSERT(fldLocalPartySave_t, unk80, 128);
OFFSET_ASSERT(fldLocalPartySave_t, hpG, 144);
OFFSET_ASSERT(fldLocalPartySave_t, spG, 148);
OFFSET_ASSERT(fldLocalPartySave_t, unk98, 152);
OFFSET_ASSERT(fldLocalPartySave_t, hpH, 168);
OFFSET_ASSERT(fldLocalPartySave_t, spH, 172);
OFFSET_ASSERT(fldLocalPartySave_t, unkb0, 176);
OFFSET_ASSERT(fldLocalPartySave_t, hpI, 192);
OFFSET_ASSERT(fldLocalPartySave_t, spI, 196);
OFFSET_ASSERT(fldLocalPartySave_t, unkc8, 200);
OFFSET_ASSERT(fldLocalPartySave_t, hpJ, 216);
OFFSET_ASSERT(fldLocalPartySave_t, spJ, 220);

/// Size 0x1020.
typedef struct fldLocalPathWork_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s8 kind; ///< 0x10
    s8 subKind; ///< 0x11
    s8 dir; ///< 0x12
    u8 unk13[5]; ///< 0x13
    s32 startTime; ///< 0x18
    s32 endTime; ///< 0x1C
    u8 unk20[4096]; ///< 0x20
} fldLocalPathWork;
SIZE_ASSERT(fldLocalPathWork, 4128);
OFFSET_ASSERT(fldLocalPathWork, posX, 0);
OFFSET_ASSERT(fldLocalPathWork, posY, 4);
OFFSET_ASSERT(fldLocalPathWork, posZ, 8);
OFFSET_ASSERT(fldLocalPathWork, unkc, 12);
OFFSET_ASSERT(fldLocalPathWork, kind, 16);
OFFSET_ASSERT(fldLocalPathWork, subKind, 17);
OFFSET_ASSERT(fldLocalPathWork, dir, 18);
OFFSET_ASSERT(fldLocalPathWork, unk13, 19);
OFFSET_ASSERT(fldLocalPathWork, startTime, 24);
OFFSET_ASSERT(fldLocalPathWork, endTime, 28);
OFFSET_ASSERT(fldLocalPathWork, unk20, 32);

/// Size 0x2A8.
typedef struct fldLocalPhysicsOwner_tag
{
    u8 unk0[672]; ///< 0x0
    s64 pRes; ///< 0x2A0
} fldLocalPhysicsOwner;
SIZE_ASSERT(fldLocalPhysicsOwner, 680);
OFFSET_ASSERT(fldLocalPhysicsOwner, unk0, 0);
OFFSET_ASSERT(fldLocalPhysicsOwner, pRes, 672);

/// Size 0x20.
typedef struct fldLocalPlace_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pParent; ///< 0x10
    s32 num; ///< 0x18
    u8 pad_1c[4]; ///< 0x1C
} fldLocalPlace;
SIZE_ASSERT(fldLocalPlace, 32);
OFFSET_ASSERT(fldLocalPlace, unk0, 0);
OFFSET_ASSERT(fldLocalPlace, pParent, 16);
OFFSET_ASSERT(fldLocalPlace, num, 24);

/// Size 0x10.
typedef struct fldLocalRot_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
    s32 w; ///< 0xC
} fldLocalRot;
SIZE_ASSERT(fldLocalRot, 16);
OFFSET_ASSERT(fldLocalRot, x, 0);
OFFSET_ASSERT(fldLocalRot, y, 4);
OFFSET_ASSERT(fldLocalRot, z, 8);
OFFSET_ASSERT(fldLocalRot, w, 12);

/// Size 0x10.
union fldLocalPosRot_tag_10_u
{
    fldLocalRot r; ///< 0x0
    _VmathQuat q; ///< 0x0
};
SIZE_ASSERT(fldLocalPosRot_tag_10_u, 16);
OFFSET_ASSERT(fldLocalPosRot_tag_10_u, r, 0);
OFFSET_ASSERT(fldLocalPosRot_tag_10_u, q, 0);

/// Size 0x20.
typedef struct fldLocalPosRot_tag
{
    _VmathVector3 pos; ///< 0x0
    fldLocalPosRot_tag_10_u rot; ///< 0x10
} fldLocalPosRot;
SIZE_ASSERT(fldLocalPosRot, 32);
OFFSET_ASSERT(fldLocalPosRot, pos, 0);
OFFSET_ASSERT(fldLocalPosRot, rot, 16);

/// Size 0xC.
typedef struct fldLocalPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldLocalPos;
SIZE_ASSERT(fldLocalPos, 12);
OFFSET_ASSERT(fldLocalPos, posX, 0);
OFFSET_ASSERT(fldLocalPos, posY, 4);
OFFSET_ASSERT(fldLocalPos, posZ, 8);

/// Size 0x110.
typedef struct fldLocalReporterWork_tag
{
    u8 unk0[264]; ///< 0x0
    gfdTask *pTask; ///< 0x108
} fldLocalReporterWork;
SIZE_ASSERT(fldLocalReporterWork, 272);
OFFSET_ASSERT(fldLocalReporterWork, unk0, 0);
OFFSET_ASSERT(fldLocalReporterWork, pTask, 264);

/// Size 0x18.
typedef struct fldLocalResChgCounter_tag
{
    s32 count; ///< 0x0
    u8 unk4[12]; ///< 0x4
    fldLocalBlurParam *pUnit; ///< 0x10
} fldLocalResChgCounter;
SIZE_ASSERT(fldLocalResChgCounter, 24);
OFFSET_ASSERT(fldLocalResChgCounter, count, 0);
OFFSET_ASSERT(fldLocalResChgCounter, unk4, 4);
OFFSET_ASSERT(fldLocalResChgCounter, pUnit, 16);

/// Size 0x22.
typedef struct fldLocalResrcHandle_tag
{
    u8 unk0[32]; ///< 0x0
    s16 refCount; ///< 0x20
} fldLocalResrcHandle;
SIZE_ASSERT(fldLocalResrcHandle, 34);
OFFSET_ASSERT(fldLocalResrcHandle, unk0, 0);
OFFSET_ASSERT(fldLocalResrcHandle, refCount, 32);

/// Size 0x10.
typedef struct fldLocalResrcSlot_tag
{
    u8 unk0[8]; ///< 0x0
    appResrcUnit *resrc; ///< 0x8
} fldLocalResrcSlot;
SIZE_ASSERT(fldLocalResrcSlot, 16);
OFFSET_ASSERT(fldLocalResrcSlot, unk0, 0);
OFFSET_ASSERT(fldLocalResrcSlot, resrc, 8);

/// Size 0x50.
typedef struct fldLocalResrcSwapTask_tag
{
    u8 unk0[72]; ///< 0x0
    fldLocalResrcSlot *slot; ///< 0x48
} fldLocalResrcSwapTask;
SIZE_ASSERT(fldLocalResrcSwapTask, 80);
OFFSET_ASSERT(fldLocalResrcSwapTask, unk0, 0);
OFFSET_ASSERT(fldLocalResrcSwapTask, slot, 72);

/// Size 0x1E5.
typedef struct fldLocalResrcWork_tag
{
    u8 unk0[484]; ///< 0x0
    u8 stateFlags; ///< 0x1E4
} fldLocalResrcWork;
SIZE_ASSERT(fldLocalResrcWork, 485);
OFFSET_ASSERT(fldLocalResrcWork, unk0, 0);
OFFSET_ASSERT(fldLocalResrcWork, stateFlags, 484);

/// Size 0x638.
typedef struct fldLocalSceneVisibleWork_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pTask; ///< 0x100
    u8 unk108[216]; ///< 0x108
    s64 flags; ///< 0x1E0
    u8 unk1e8[184]; ///< 0x1E8
    s64 pResWork; ///< 0x2A0
    u8 unk2a8[904]; ///< 0x2A8
    s64 pNext; ///< 0x630
} fldLocalSceneVisibleWork;
SIZE_ASSERT(fldLocalSceneVisibleWork, 1592);
OFFSET_ASSERT(fldLocalSceneVisibleWork, unk0, 0);
OFFSET_ASSERT(fldLocalSceneVisibleWork, pTask, 256);
OFFSET_ASSERT(fldLocalSceneVisibleWork, unk108, 264);
OFFSET_ASSERT(fldLocalSceneVisibleWork, flags, 480);
OFFSET_ASSERT(fldLocalSceneVisibleWork, unk1e8, 488);
OFFSET_ASSERT(fldLocalSceneVisibleWork, pResWork, 672);
OFFSET_ASSERT(fldLocalSceneVisibleWork, unk2a8, 680);
OFFSET_ASSERT(fldLocalSceneVisibleWork, pNext, 1584);

/// Size 0x17050.
typedef struct fldLocalScrSkipWork_tag
{
    u8 unk0[94280]; ///< 0x0
    s16 skipCount; ///< 0x17048
    u8 unk1704a[6]; ///< 0x1704A
} fldLocalScrSkipWork;
SIZE_ASSERT(fldLocalScrSkipWork, 94288);
OFFSET_ASSERT(fldLocalScrSkipWork, unk0, 0);
OFFSET_ASSERT(fldLocalScrSkipWork, skipCount, 94280);
OFFSET_ASSERT(fldLocalScrSkipWork, unk1704a, 94282);

/// Size 0x17018.
typedef struct fldLocalSndWork_tag
{
    u8 unk0[94216]; ///< 0x0
    s64 slots; ///< 0x17008
    s64 pSndTask; ///< 0x17010
} fldLocalSndWork;
SIZE_ASSERT(fldLocalSndWork, 94232);
OFFSET_ASSERT(fldLocalSndWork, unk0, 0);
OFFSET_ASSERT(fldLocalSndWork, slots, 94216);
OFFSET_ASSERT(fldLocalSndWork, pSndTask, 94224);

/// Size 0x17108.
typedef struct fldLocalStateWork_tag
{
    u8 unk0[94464]; ///< 0x0
    s32 state; ///< 0x17100
    u8 unk17104[4]; ///< 0x17104
} fldLocalStateWork;
SIZE_ASSERT(fldLocalStateWork, 94472);
OFFSET_ASSERT(fldLocalStateWork, unk0, 0);
OFFSET_ASSERT(fldLocalStateWork, state, 94464);
OFFSET_ASSERT(fldLocalStateWork, unk17104, 94468);

/// Size 0x1E8.
typedef struct fldLocalSymbolWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldLocalSymbolWork;
SIZE_ASSERT(fldLocalSymbolWork, 488);
OFFSET_ASSERT(fldLocalSymbolWork, unk0, 0);
OFFSET_ASSERT(fldLocalSymbolWork, flags, 480);

/// Size 0x1A0.
typedef struct fldLocalTaskPair_tag
{
    u8 unk0[104]; ///< 0x0
    s64 taskUid; ///< 0x68
    u8 unk70[56]; ///< 0x70
    s64 resultTaskUid; ///< 0xA8
    u8 unkb0[168]; ///< 0xB0
    s64 pTask; ///< 0x158
    u8 unk160[56]; ///< 0x160
    s64 pResultTask; ///< 0x198
} fldLocalTaskPair;
SIZE_ASSERT(fldLocalTaskPair, 416);
OFFSET_ASSERT(fldLocalTaskPair, unk0, 0);
OFFSET_ASSERT(fldLocalTaskPair, taskUid, 104);
OFFSET_ASSERT(fldLocalTaskPair, unk70, 112);
OFFSET_ASSERT(fldLocalTaskPair, resultTaskUid, 168);
OFFSET_ASSERT(fldLocalTaskPair, unkb0, 176);
OFFSET_ASSERT(fldLocalTaskPair, pTask, 344);
OFFSET_ASSERT(fldLocalTaskPair, unk160, 352);
OFFSET_ASSERT(fldLocalTaskPair, pResultTask, 408);

/// Size 0x100.
typedef struct fldLocalTaskWork_tag
{
    u8 unk0[136]; ///< 0x0
    u8 workBuf[112]; ///< 0x88
    s64 pResSync; ///< 0xF8
} fldLocalTaskWork;
SIZE_ASSERT(fldLocalTaskWork, 256);
OFFSET_ASSERT(fldLocalTaskWork, unk0, 0);
OFFSET_ASSERT(fldLocalTaskWork, workBuf, 136);
OFFSET_ASSERT(fldLocalTaskWork, pResSync, 248);

/// Size 0x2.
typedef struct fldLocalVecBuf_tag
{
    s16 value; ///< 0x0
} fldLocalVecBuf;
SIZE_ASSERT(fldLocalVecBuf, 2);
OFFSET_ASSERT(fldLocalVecBuf, value, 0);

/// Size 0x1E8.
typedef struct fldLocalWalkWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 flags; ///< 0x1E0
} fldLocalWalkWork;
SIZE_ASSERT(fldLocalWalkWork, 488);
OFFSET_ASSERT(fldLocalWalkWork, unk0, 0);
OFFSET_ASSERT(fldLocalWalkWork, flags, 480);

/// Size 0xC0.
struct fldLocal_ADE2B0_ret_t
{
    u8 unk0[184]; ///< 0x0
    s64 pNext; ///< 0xB8
};
SIZE_ASSERT(fldLocal_ADE2B0_ret_t, 192);
OFFSET_ASSERT(fldLocal_ADE2B0_ret_t, unk0, 0);
OFFSET_ASSERT(fldLocal_ADE2B0_ret_t, pNext, 184);

/// Size 0x1B0.
typedef struct fldMainBgBitTasks_tag
{
    u8 unk0[424]; ///< 0x0
    gfdTask *pMissionPanel; ///< 0x1A8
} fldMainBgBitTasks;
SIZE_ASSERT(fldMainBgBitTasks, 432);
OFFSET_ASSERT(fldMainBgBitTasks, unk0, 0);
OFFSET_ASSERT(fldMainBgBitTasks, pMissionPanel, 424);

/// Size 0x388.
typedef struct fldMainBgResBlock_tag
{
    u8 unk0[424]; ///< 0x0
    appResrcUnit *pRes; ///< 0x1A8
    u8 unk1b0[472]; ///< 0x1B0
} fldMainBgResBlock;
SIZE_ASSERT(fldMainBgResBlock, 904);
OFFSET_ASSERT(fldMainBgResBlock, unk0, 0);
OFFSET_ASSERT(fldMainBgResBlock, pRes, 424);
OFFSET_ASSERT(fldMainBgResBlock, unk1b0, 432);

/// Size 0x388.
typedef struct fldMainBlurResBlock_tag
{
    u8 unk0[424]; ///< 0x0
    fldDungeonBlurResource *pBlurRes; ///< 0x1A8
    u8 unk1b0[472]; ///< 0x1B0
} fldMainBlurResBlock;
SIZE_ASSERT(fldMainBlurResBlock, 904);
OFFSET_ASSERT(fldMainBlurResBlock, unk0, 0);
OFFSET_ASSERT(fldMainBlurResBlock, pBlurRes, 424);
OFFSET_ASSERT(fldMainBlurResBlock, unk1b0, 432);

/// Size 0x700.
typedef union fldMainEnemySlot_tag
{
    fldUnit_t unit; ///< 0x0
    fldEmyInfo_t info; ///< 0x0
} fldMainEnemySlot;
SIZE_ASSERT(fldMainEnemySlot, 1792);
OFFSET_ASSERT(fldMainEnemySlot, unit, 0);
OFFSET_ASSERT(fldMainEnemySlot, info, 0);

/// Size 0x2A8.
typedef struct fldMainFieldWork_tag
{
    u8 unk0[248]; ///< 0x0
    gfdTask *pResource; ///< 0xF8
    u8 unk100[224]; ///< 0x100
    s64 flags; ///< 0x1E0
    u8 unk1e8[184]; ///< 0x1E8
    appResrcNpcArgs *pResrcUnit; ///< 0x2A0
} fldMainFieldWork;
SIZE_ASSERT(fldMainFieldWork, 680);
OFFSET_ASSERT(fldMainFieldWork, unk0, 0);
OFFSET_ASSERT(fldMainFieldWork, pResource, 248);
OFFSET_ASSERT(fldMainFieldWork, unk100, 256);
OFFSET_ASSERT(fldMainFieldWork, flags, 480);
OFFSET_ASSERT(fldMainFieldWork, unk1e8, 488);
OFFSET_ASSERT(fldMainFieldWork, pResrcUnit, 672);

/// Size 0x388.
typedef struct fldMainHitBlock_tag
{
    u8 unk0[424]; ///< 0x0
    void *pHitWork; ///< 0x1A8
    u8 unk1b0[472]; ///< 0x1B0
} fldMainHitBlock;
SIZE_ASSERT(fldMainHitBlock, 904);
OFFSET_ASSERT(fldMainHitBlock, unk0, 0);
OFFSET_ASSERT(fldMainHitBlock, pHitWork, 424);
OFFSET_ASSERT(fldMainHitBlock, unk1b0, 432);

/// Size 0x388.
typedef struct fldMainMesBlock_tag
{
    u8 unk0[424]; ///< 0x0
    fldMainMesRes *pMesRes; ///< 0x1A8
    u8 unk1b0[472]; ///< 0x1B0
} fldMainMesBlock;
SIZE_ASSERT(fldMainMesBlock, 904);
OFFSET_ASSERT(fldMainMesBlock, unk0, 0);
OFFSET_ASSERT(fldMainMesBlock, pMesRes, 424);
OFFSET_ASSERT(fldMainMesBlock, unk1b0, 432);

/// Size 0x16.
typedef struct fldMainMesRes_tag
{
    u8 unk0[21]; ///< 0x0
    u8 mesFlags; ///< 0x15
} fldMainMesRes;
SIZE_ASSERT(fldMainMesRes, 22);
OFFSET_ASSERT(fldMainMesRes, unk0, 0);
OFFSET_ASSERT(fldMainMesRes, mesFlags, 21);

/// Size 0x680.
typedef struct fldMainPartyRes_tag
{
    appResrcUnit *pRes; ///< 0x0
    u8 unk8[1656]; ///< 0x8
} fldMainPartyRes;
SIZE_ASSERT(fldMainPartyRes, 1664);
OFFSET_ASSERT(fldMainPartyRes, pRes, 0);
OFFSET_ASSERT(fldMainPartyRes, unk8, 8);

/// Size 0x680.
typedef struct fldMainPartySlot_tag
{
    fldPtyInfo_t info; ///< 0x0
    u8 unk678[8]; ///< 0x678
} fldMainPartySlot;
SIZE_ASSERT(fldMainPartySlot, 1664);
OFFSET_ASSERT(fldMainPartySlot, info, 0);
OFFSET_ASSERT(fldMainPartySlot, unk678, 1656);

/// Size 0xF28.
typedef union fldMainPcSlot_tag
{
    fldUnit_t unit; ///< 0x0
    fldPCInfo_t info; ///< 0x0
} fldMainPcSlot;
SIZE_ASSERT(fldMainPcSlot, 3880);
OFFSET_ASSERT(fldMainPcSlot, unit, 0);
OFFSET_ASSERT(fldMainPcSlot, info, 0);

/// Size 0x10.
typedef struct fldMainResTasks_tag
{
    gfdTask *pFieldTask; ///< 0x0
    gfdTask *pCameraTask; ///< 0x8
} fldMainResTasks;
SIZE_ASSERT(fldMainResTasks, 16);
OFFSET_ASSERT(fldMainResTasks, pFieldTask, 0);
OFFSET_ASSERT(fldMainResTasks, pCameraTask, 8);

/// Size 0x40.
typedef struct fldMainSummonSlot_tag
{
    fldEmyLayout_t layout; ///< 0x0
    u8 unk3c[4]; ///< 0x3C
} fldMainSummonSlot;
SIZE_ASSERT(fldMainSummonSlot, 64);
OFFSET_ASSERT(fldMainSummonSlot, layout, 0);
OFFSET_ASSERT(fldMainSummonSlot, unk3c, 60);

/// Size 0x4B00.
typedef struct fldMainUnitArea_tag
{
    u8 unk0[144]; ///< 0x0
    fldMainPcSlot pc; ///< 0x90
    u8 unkfb8[8]; ///< 0xFB8
    fldMainPartySlot party[4]; ///< 0xFC0
    u8 unk29c0[16]; ///< 0x29C0
    fldMainPartyRes partyRes[4]; ///< 0x29D0
    u8 unk43d0[16]; ///< 0x43D0
    fldMainEnemySlot enemy[1]; ///< 0x43E0
    u8 unk4ae0[32]; ///< 0x4AE0
} fldMainUnitArea;
SIZE_ASSERT(fldMainUnitArea, 19200);
OFFSET_ASSERT(fldMainUnitArea, unk0, 0);
OFFSET_ASSERT(fldMainUnitArea, pc, 144);
OFFSET_ASSERT(fldMainUnitArea, unkfb8, 4024);
OFFSET_ASSERT(fldMainUnitArea, party, 4032);
OFFSET_ASSERT(fldMainUnitArea, unk29c0, 10688);
OFFSET_ASSERT(fldMainUnitArea, partyRes, 10704);
OFFSET_ASSERT(fldMainUnitArea, unk43d0, 17360);
OFFSET_ASSERT(fldMainUnitArea, enemy, 17376);
OFFSET_ASSERT(fldMainUnitArea, unk4ae0, 19168);

/// Size 0x200.
typedef struct fldMainWorkFloor_tag
{
    u8 unk0[510]; ///< 0x0
    s16 floorId; ///< 0x1FE
} fldMainWorkFloor;
SIZE_ASSERT(fldMainWorkFloor, 512);
OFFSET_ASSERT(fldMainWorkFloor, unk0, 0);
OFFSET_ASSERT(fldMainWorkFloor, floorId, 510);

/// Size 0x388.
union fldMainWork_tag_F8_u
{
    u8 b[904]; ///< 0x0
    s16 h[452]; ///< 0x0
    s32 w[226]; ///< 0x0
    s64 q[113]; ///< 0x0
    gfdTask *pFieldTask; ///< 0x0
    fldMainMesBlock mes; ///< 0x0
    fldMainResTasks tasks; ///< 0x0
    fldMainHitBlock hit; ///< 0x0
    fldMainBgResBlock bg; ///< 0x0
    fldMainBlurResBlock blur; ///< 0x0
};
SIZE_ASSERT(fldMainWork_tag_F8_u, 904);
OFFSET_ASSERT(fldMainWork_tag_F8_u, b, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, h, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, w, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, q, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, pFieldTask, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, mes, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, tasks, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, hit, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, bg, 0);
OFFSET_ASSERT(fldMainWork_tag_F8_u, blur, 0);

/// Size 0x1020.
union fldMainWork_tag_488_u
{
    u8 b[4128]; ///< 0x0
    s64 q[516]; ///< 0x0
    fldMainBgBitTasks tasks; ///< 0x0
};
SIZE_ASSERT(fldMainWork_tag_488_u, 4128);
OFFSET_ASSERT(fldMainWork_tag_488_u, b, 0);
OFFSET_ASSERT(fldMainWork_tag_488_u, q, 0);
OFFSET_ASSERT(fldMainWork_tag_488_u, tasks, 0);

/// Size 0x20.
typedef struct fldTboxSlot_tag
{
    u8 isOpened; ///< 0x0
    u8 unk1[31]; ///< 0x1
} fldTboxSlot;
SIZE_ASSERT(fldTboxSlot, 32);
OFFSET_ASSERT(fldTboxSlot, isOpened, 0);
OFFSET_ASSERT(fldTboxSlot, unk1, 1);

/// Size 0x10.
struct fldTaskSlot
{
    u64 taskUid; ///< 0x0
    gfdTask *pTask; ///< 0x8
};
SIZE_ASSERT(fldTaskSlot, 16);
OFFSET_ASSERT(fldTaskSlot, taskUid, 0);
OFFSET_ASSERT(fldTaskSlot, pTask, 8);

/// Size 0x17110.
typedef struct fldMainWork_tag
{
    s64 procUID; ///< 0x0
    s64 commandUID; ///< 0x8
    s64 cmnScrUID; ///< 0x10
    s64 rsdScrUID; ///< 0x18
    s64 btlEndUID; ///< 0x20
    s64 crsFadeUID; ///< 0x28
    s64 psModelUID; ///< 0x30
    s64 bossScrUID; ///< 0x38
    s64 fridgeUID; ///< 0x40
    void *hParent; ///< 0x48
    void *hProc; ///< 0x50
    void *hCamera; ///< 0x58
    void *hSupport; ///< 0x60
    void *hCommand; ///< 0x68
    void *hCmnScr; ///< 0x70
    void *hRsdScr; ///< 0x78
    void *hBtlEnd; ///< 0x80
    void *hCrsFade; ///< 0x88
    void *hAlert; ///< 0x90
    void *hBattle; ///< 0x98
    void *hPSModel; ///< 0xA0
    void *hBossScr; ///< 0xA8
    void *hFridge; ///< 0xB0
    s64 flags; ///< 0xB8
    s32 state; ///< 0xC0
    u8 param[24]; ///< 0xC4
    u8 nextParam[24]; ///< 0xDC
    u8 unkf4[4]; ///< 0xF4
    fldMainWork_tag_F8_u resource; ///< 0xF8
    void *texList; ///< 0x480
    fldMainWork_tag_488_u bgBit; ///< 0x488
    u8 unk14a8[8]; ///< 0x14A8
    u8 pcInfo[1664]; ///< 0x14B0
    u8 ptyInfo[2736]; ///< 0x1B30
    fldMainUnitArea emyInfo; ///< 0x25E0
    u8 emyMapInfo[656]; ///< 0x70E0
    u8 emyFind[8]; ///< 0x7370
    u8 unk7378[8]; ///< 0x7378
    u8 nbrInfo[912]; ///< 0x7380
    u8 psInfo[800]; ///< 0x7710
    u8 poseBuf[128]; ///< 0x7A30
    u8 cameraBuf[48]; ///< 0x7AB0
    u8 bgObjCtrl[512]; ///< 0x7AE0
    u8 dngCtrl[492]; ///< 0x7CE0
    u8 envCtrl[468]; ///< 0x7ECC
    u8 unitArray[2128]; ///< 0x80A0
    u8 mapCtrl[2400]; ///< 0x88F0
    u8 procWork[32]; ///< 0x9250
    u8 taskBuf[96]; ///< 0x9270
    void *pTaskList; ///< 0x92D0
    void *pThread; ///< 0x92D8
    u8 threadEnd; ///< 0x92E0
    u8 pad[3]; ///< 0x92E1
    u8 unk92e4[4]; ///< 0x92E4
    u8 hitHistory[8]; ///< 0x92E8
    Resrc_t *pResNpcScrTmp; ///< 0x92F0
    Resrc_t *pResObjScrTmp; ///< 0x92F8
    s32 defaultCamMode; ///< 0x9300
    s32 defaultCamPreset; ///< 0x9304
    f32 deltaTime; ///< 0x9308
    u8 unk930c[28292]; ///< 0x930C
    fldLocalPosRot center; ///< 0x10190
    fldLocalPosRot partyPos[4]; ///< 0x101B0
    u8 unk10230[32]; ///< 0x10230
    f32 cameraYaw; ///< 0x10250
    u8 unk10254[9588]; ///< 0x10254
    u16 emyEncFlags; ///< 0x127C8
    u16 clear127ca; ///< 0x127CA
    u8 unk127cc[20]; ///< 0x127CC
    fldMainSummonSlot summon[103]; ///< 0x127E0
    u8 unk141a0[32]; ///< 0x141A0
    s32 unitNum; ///< 0x141C0
    u8 unk141c4[12]; ///< 0x141C4
    fldUnit_t *units[266]; ///< 0x141D0
    u8 unk14a20[176]; ///< 0x14A20
    fldTboxSlot tboxSlots[285]; ///< 0x14AD0
    u8 unk16e70[16]; ///< 0x16E70
    fldTaskSlot btlTask; ///< 0x16E80
    u8 unk16e90[16]; ///< 0x16E90
    s32 saveBlockCount; ///< 0x16EA0
    u8 unk16ea4[28]; ///< 0x16EA4
    f32 saveWaitTime; ///< 0x16EC0
    u8 unk16ec4[12]; ///< 0x16EC4
    u8 clear16ed0[8]; ///< 0x16ED0
    u8 unk16ed8[128]; ///< 0x16ED8
    fldTaskSlot bgObjTask; ///< 0x16F58
    fldTaskSlot lightTask; ///< 0x16F68
    fldTaskSlot effectTasks[8]; ///< 0x16F78
    fldTaskSlot doorTask; ///< 0x16FF8
    u8 unk17008[152]; ///< 0x17008
    fldHitSearch *pHitSearch; ///< 0x170A0
    u8 unk170a8[64]; ///< 0x170A8
    u32 lockFlags; ///< 0x170E8
    u8 unk170ec[4]; ///< 0x170EC
    appResrcUnit *pNpcReloadRes; ///< 0x170F0
    appResrcUnit *pBGObjRes; ///< 0x170F8
    u8 unk17100[16]; ///< 0x17100
} fldMainWork_t;
SIZE_ASSERT(fldMainWork_t, 94480);
OFFSET_ASSERT(fldMainWork_t, procUID, 0);
OFFSET_ASSERT(fldMainWork_t, commandUID, 8);
OFFSET_ASSERT(fldMainWork_t, cmnScrUID, 16);
OFFSET_ASSERT(fldMainWork_t, rsdScrUID, 24);
OFFSET_ASSERT(fldMainWork_t, btlEndUID, 32);
OFFSET_ASSERT(fldMainWork_t, crsFadeUID, 40);
OFFSET_ASSERT(fldMainWork_t, psModelUID, 48);
OFFSET_ASSERT(fldMainWork_t, bossScrUID, 56);
OFFSET_ASSERT(fldMainWork_t, fridgeUID, 64);
OFFSET_ASSERT(fldMainWork_t, hParent, 72);
OFFSET_ASSERT(fldMainWork_t, hProc, 80);
OFFSET_ASSERT(fldMainWork_t, hCamera, 88);
OFFSET_ASSERT(fldMainWork_t, hSupport, 96);
OFFSET_ASSERT(fldMainWork_t, hCommand, 104);
OFFSET_ASSERT(fldMainWork_t, hCmnScr, 112);
OFFSET_ASSERT(fldMainWork_t, hRsdScr, 120);
OFFSET_ASSERT(fldMainWork_t, hBtlEnd, 128);
OFFSET_ASSERT(fldMainWork_t, hCrsFade, 136);
OFFSET_ASSERT(fldMainWork_t, hAlert, 144);
OFFSET_ASSERT(fldMainWork_t, hBattle, 152);
OFFSET_ASSERT(fldMainWork_t, hPSModel, 160);
OFFSET_ASSERT(fldMainWork_t, hBossScr, 168);
OFFSET_ASSERT(fldMainWork_t, hFridge, 176);
OFFSET_ASSERT(fldMainWork_t, flags, 184);
OFFSET_ASSERT(fldMainWork_t, state, 192);
OFFSET_ASSERT(fldMainWork_t, param, 196);
OFFSET_ASSERT(fldMainWork_t, nextParam, 220);
OFFSET_ASSERT(fldMainWork_t, unkf4, 244);
OFFSET_ASSERT(fldMainWork_t, resource, 248);
OFFSET_ASSERT(fldMainWork_t, texList, 1152);
OFFSET_ASSERT(fldMainWork_t, bgBit, 1160);
OFFSET_ASSERT(fldMainWork_t, unk14a8, 5288);
OFFSET_ASSERT(fldMainWork_t, pcInfo, 5296);
OFFSET_ASSERT(fldMainWork_t, ptyInfo, 6960);
OFFSET_ASSERT(fldMainWork_t, emyInfo, 9696);
OFFSET_ASSERT(fldMainWork_t, emyMapInfo, 28896);
OFFSET_ASSERT(fldMainWork_t, emyFind, 29552);
OFFSET_ASSERT(fldMainWork_t, unk7378, 29560);
OFFSET_ASSERT(fldMainWork_t, nbrInfo, 29568);
OFFSET_ASSERT(fldMainWork_t, psInfo, 30480);
OFFSET_ASSERT(fldMainWork_t, poseBuf, 31280);
OFFSET_ASSERT(fldMainWork_t, cameraBuf, 31408);
OFFSET_ASSERT(fldMainWork_t, bgObjCtrl, 31456);
OFFSET_ASSERT(fldMainWork_t, dngCtrl, 31968);
OFFSET_ASSERT(fldMainWork_t, envCtrl, 32460);
OFFSET_ASSERT(fldMainWork_t, unitArray, 32928);
OFFSET_ASSERT(fldMainWork_t, mapCtrl, 35056);
OFFSET_ASSERT(fldMainWork_t, procWork, 37456);
OFFSET_ASSERT(fldMainWork_t, taskBuf, 37488);
OFFSET_ASSERT(fldMainWork_t, pTaskList, 37584);
OFFSET_ASSERT(fldMainWork_t, pThread, 37592);
OFFSET_ASSERT(fldMainWork_t, threadEnd, 37600);
OFFSET_ASSERT(fldMainWork_t, pad, 37601);
OFFSET_ASSERT(fldMainWork_t, unk92e4, 37604);
OFFSET_ASSERT(fldMainWork_t, hitHistory, 37608);
OFFSET_ASSERT(fldMainWork_t, pResNpcScrTmp, 37616);
OFFSET_ASSERT(fldMainWork_t, pResObjScrTmp, 37624);
OFFSET_ASSERT(fldMainWork_t, defaultCamMode, 37632);
OFFSET_ASSERT(fldMainWork_t, defaultCamPreset, 37636);
OFFSET_ASSERT(fldMainWork_t, deltaTime, 37640);
OFFSET_ASSERT(fldMainWork_t, unk930c, 37644);
OFFSET_ASSERT(fldMainWork_t, center, 65936);
OFFSET_ASSERT(fldMainWork_t, partyPos, 65968);
OFFSET_ASSERT(fldMainWork_t, unk10230, 66096);
OFFSET_ASSERT(fldMainWork_t, cameraYaw, 66128);
OFFSET_ASSERT(fldMainWork_t, unk10254, 66132);
OFFSET_ASSERT(fldMainWork_t, emyEncFlags, 75720);
OFFSET_ASSERT(fldMainWork_t, clear127ca, 75722);
OFFSET_ASSERT(fldMainWork_t, unk127cc, 75724);
OFFSET_ASSERT(fldMainWork_t, summon, 75744);
OFFSET_ASSERT(fldMainWork_t, unk141a0, 82336);
OFFSET_ASSERT(fldMainWork_t, unitNum, 82368);
OFFSET_ASSERT(fldMainWork_t, unk141c4, 82372);
OFFSET_ASSERT(fldMainWork_t, units, 82384);
OFFSET_ASSERT(fldMainWork_t, unk14a20, 84512);
OFFSET_ASSERT(fldMainWork_t, tboxSlots, 84688);
OFFSET_ASSERT(fldMainWork_t, unk16e70, 93808);
OFFSET_ASSERT(fldMainWork_t, btlTask, 93824);
OFFSET_ASSERT(fldMainWork_t, unk16e90, 93840);
OFFSET_ASSERT(fldMainWork_t, saveBlockCount, 93856);
OFFSET_ASSERT(fldMainWork_t, unk16ea4, 93860);
OFFSET_ASSERT(fldMainWork_t, saveWaitTime, 93888);
OFFSET_ASSERT(fldMainWork_t, unk16ec4, 93892);
OFFSET_ASSERT(fldMainWork_t, clear16ed0, 93904);
OFFSET_ASSERT(fldMainWork_t, unk16ed8, 93912);
OFFSET_ASSERT(fldMainWork_t, bgObjTask, 94040);
OFFSET_ASSERT(fldMainWork_t, lightTask, 94056);
OFFSET_ASSERT(fldMainWork_t, effectTasks, 94072);
OFFSET_ASSERT(fldMainWork_t, doorTask, 94200);
OFFSET_ASSERT(fldMainWork_t, unk17008, 94216);
OFFSET_ASSERT(fldMainWork_t, pHitSearch, 94368);
OFFSET_ASSERT(fldMainWork_t, unk170a8, 94376);
OFFSET_ASSERT(fldMainWork_t, lockFlags, 94440);
OFFSET_ASSERT(fldMainWork_t, unk170ec, 94444);
OFFSET_ASSERT(fldMainWork_t, pNpcReloadRes, 94448);
OFFSET_ASSERT(fldMainWork_t, pBGObjRes, 94456);
OFFSET_ASSERT(fldMainWork_t, unk17100, 94464);

/// Size 0x30.
typedef struct fldSaveCallParam_tag
{
    u16 major; ///< 0x0
    u16 minor; ///< 0x2
    u16 divIndex; ///< 0x4
    u16 padding; ///< 0x6
    f32 pcPosX; ///< 0x8
    f32 pcPosY; ///< 0xC
    f32 pcPosZ; ///< 0x10
    f32 pcRotX; ///< 0x14
    f32 pcRotY; ///< 0x18
    f32 pcRotZ; ///< 0x1C
    f32 pcRotW; ///< 0x20
    f32 camYaw; ///< 0x24
    f32 camPitch; ///< 0x28
    u16 dngIds[2]; ///< 0x2C
} fldSaveCallParam_t;
SIZE_ASSERT(fldSaveCallParam_t, 48);
OFFSET_ASSERT(fldSaveCallParam_t, major, 0);
OFFSET_ASSERT(fldSaveCallParam_t, minor, 2);
OFFSET_ASSERT(fldSaveCallParam_t, divIndex, 4);
OFFSET_ASSERT(fldSaveCallParam_t, padding, 6);
OFFSET_ASSERT(fldSaveCallParam_t, pcPosX, 8);
OFFSET_ASSERT(fldSaveCallParam_t, pcPosY, 12);
OFFSET_ASSERT(fldSaveCallParam_t, pcPosZ, 16);
OFFSET_ASSERT(fldSaveCallParam_t, pcRotX, 20);
OFFSET_ASSERT(fldSaveCallParam_t, pcRotY, 24);
OFFSET_ASSERT(fldSaveCallParam_t, pcRotZ, 28);
OFFSET_ASSERT(fldSaveCallParam_t, pcRotW, 32);
OFFSET_ASSERT(fldSaveCallParam_t, camYaw, 36);
OFFSET_ASSERT(fldSaveCallParam_t, camPitch, 40);
OFFSET_ASSERT(fldSaveCallParam_t, dngIds, 44);

/// Size 0x1E8.
typedef struct fldTaskWork_tag
{
    u8 unk0[480]; ///< 0x0
    s64 taskFlags; ///< 0x1E0
} fldTaskWork;
SIZE_ASSERT(fldTaskWork, 488);
OFFSET_ASSERT(fldTaskWork, unk0, 0);
OFFSET_ASSERT(fldTaskWork, taskFlags, 480);

/// Size 0x8.
typedef struct fldVisit_tag
{
    u16 major; ///< 0x0
    u16 minor; ///< 0x2
    u32 count; ///< 0x4
} fldVisit;
SIZE_ASSERT(fldVisit, 8);
OFFSET_ASSERT(fldVisit, major, 0);
OFFSET_ASSERT(fldVisit, minor, 2);
OFFSET_ASSERT(fldVisit, count, 4);

/// Size 0x240.
typedef struct fldVisitWork_tag
{
    fldVisit visit[64]; ///< 0x0
    u32 unk200[6]; ///< 0x200
    u32 visitCount; ///< 0x218
    u32 lastTime; ///< 0x21C
    u32 unk220[8]; ///< 0x220
} fldVisitWork_t;
SIZE_ASSERT(fldVisitWork_t, 576);
OFFSET_ASSERT(fldVisitWork_t, visit, 0);
OFFSET_ASSERT(fldVisitWork_t, unk200, 512);
OFFSET_ASSERT(fldVisitWork_t, visitCount, 536);
OFFSET_ASSERT(fldVisitWork_t, lastTime, 540);
OFFSET_ASSERT(fldVisitWork_t, unk220, 544);

/// Size 0x68.
typedef struct gfdTaskParent_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pChild; ///< 0x60
} gfdTaskParent;
SIZE_ASSERT(gfdTaskParent, 104);
OFFSET_ASSERT(gfdTaskParent, unk0, 0);
OFFSET_ASSERT(gfdTaskParent, pChild, 96);

#ifdef __cplusplus
extern "C" {
#endif
void fldLocalTaskFreeWork(gfdTask *pTask) HIDDEN;
void fclNameEntryInitWork(u64 a0, s32 a1, s32 a2, s32 a3, s32 a4);
void fclNameEntryUpdateWork(u64 a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 fldMainIsKeyFreeBootDone(void);
void fclNameEntryFreeWork(u32 *a0, u32 *a1, u32 *a2, u32 *a3);
void fldLocalInitATDng(void);
fldLocalParamFlags *fldLocalCheckParamBit0(s64 a1, s64 a2, s64 a3);
fldLocalParamFlags *fldLocalCheckParamBit1(s64 a1, s64 a2, s64 a3);
fldLocalParamFlags *fldLocalCheckParamBit2(s64 a1, s64 a2, s64 a3);
s64 fldLocalLoadEventSound(s64 a1);
s32 fldLocalCheckEventSoundLoaded(void);
void fldLocalSndFileFree(void);
bool fldLocalGetKfEvtInfo(u16 major, u16 minor, u8 division, s16 *pMajor, u8 *pMinor, u8 *pDivision);
s64 ikedaWipeTest2(gfdTask *a0) HIDDEN;
s64 fldLocalPakTaskFree(gfdTask *a0) HIDDEN;
s64 fldLocalCallField(fldMainParam_t *a0);
gfdTask *fldLocalGetFieldTask(void);
gfdTask *fldLocalFieldTaskGetOrCreate(fldMainParam_t *pParam);
void fldLocalFieldTaskKill(void);
s64 fldLocalTaskSet(gfdTask *a0);
s64 fldLocalDataClear(void);
void fldLocalBgmNoSet(u32 bgmNo);
bool fldLocalCheckTaskRun(gfdTask *pTask, u64 uid);
u8 fldLocalAnimHitFlagGet(void);
void fldLocalSetStartMode(u8 mode);
s8 fldLocalGetScriptTiming(void);
void fldLocalMainParamSet(u8 result);
char fldLocalGetBattleResult(void);
void fldLocalSetBattleResult(s64 a1);
char fldLocalGetBtlEndFadeType(void);
void fldLocalSetBtlEndFadeType(u8 type);
u16 fldLocalGetBtlEndFadeFrame(void);
void fldLocalSetBtlEndFadeFrame(u8 frame);
bool fldLocalCheckBtlEndEnable(void);
void fldLocalSetBtlEndEnable(char flag);
s64 fldLocalBgmPlayTimeGet(void);
void fldLocalSetBGMPlayTime(u64 playTime);
u16 fldLocalGetBGMNo(void);
ResrcFieldMng_t *fldLocalGetFldMngRes(void);
void fldLocalSetBGSetupArg(s64 a0);
void fldLocalGetMainParam(fldMainParam_t *pParam);
s64 fldLocalWorkSet(void *pWork);
void fldLocalGetBackupField(fldMainParam_t *pOut);
s64 fldLocalSetBackupField(s64 a1);
s64 fldLocalClearStatusBuf(void);
s64 fldLocalSavePlayerStatus(void);
s64 fldLocalRestorePlayerHPSP(void);
void fldLocalResetStatusFlags(void);
void fldLocalBackupStatusFlags(void);
void fldLocalSyncStatusMode(void);
bool fldLocalCheckSupportMsgEnable(void);
void fldLocalSetSupportMsgEnable(char bEnable);
bool fldLocalCheckStatusBit2(void);
void fldLocalSetStatusBit2(s64 a0);
bool fldLocalGetStatusBit3(void);
void fldLocalSetPauseFlag(bool bPause);
bool fldLocalCheckDngFlag(void);
void fldLocalSetStatusBit4(s64 a0);
void fldLocalSetStatusBit5(s64 a0);
bool fldLocalGetCameraFarMode(void);
void fldLocalSetCameraFarMode(s64 a0);
bool fldLocalCheckEncountFlag(void);
void fldLocalSetEncountFlag(bool bSet);
fldSaveCallParam_t *fldLocalGetSaveCallParam(void);
fldSaveCallParam_t *fldLocalTempParamGet(void);
void *fldLocalGetWorkPtr(void);
fldVisitWork_t *fldLocalVisitStateGet(void);
void fldLocalSetScriptFlag(u32 no, char flag);
s32 fldLocalCheckLocalFlag(s32 flagId);
s64 fldLocalClearTimer(void);
void fldLocalSetLocalCount(s32 flagId, s32 count);
s32 fldLocalGetLocalCount(s32 flagId);
s64 fldLocalClearStateTable(void);
void fldLocalResetHitFlag(void);
char fldLocalCheckAnimHitFlag(u32 no);
void fldLocalClearAnimHitFlag(void);
void fldLocalAddIconId(s32 iconId);
void fldLocalRemoveIconId(s32 iconId);
s32 fldLocalIsInIdTable(u32 id);
void fldLocalClearIdTable(void);
fldLocalIdList_t *fldLocalGetIdList(void);
s32 fldLocalCheckDungeonFlag_0(s32 flagId);
s64 fldLocalClearCounter(void);
s32 fldLocalGetBtlFlagA(void);
void fldLocalSetPreLoadMap(s64 a0);
s32 fldLocalGetBtlFlagB(void);
void fldLocalSetPreLoadEvt(s64 a0);
s32 fldLocalGetPreloadA(void);
void fldLocalSetPreLoadAtdng(s64 a0);
s32 fldLocalGetPreloadB(void);
void fldLocalSetPreLoadScript(s64 a0);
s32 fldLocalGetBtlFlagC(void);
void fldLocalSetPreLoadSub(s64 a0);
s32 fldLocalGetBtlFlagD(void);
void fldLocalSetPreLoadBattle(s64 a0);
void fldLocalSetCameraFlag(s32 flags);
void fldLocalResetDataFlag(void);
s32 fldLocalGetOverrideValue(void);
datLocalWork *fldLocalSetOverrideValue(u8 value);
s32 fldLocalGetGlobalMode(void);
datLocalWork *fldLocalSetGlobalMode(u8 mode);
s64 fldLocalGetModeByte(void);
void fldLocalSetSaveCounter(u8 counter);
s32 fldLocalGetFlag(void);
void fldLocalSetUpdateMode(u8 mode);
fldLocalVecBuf *fldLocalGetVecBuf(void);
void fldLocalSetFieldState(u8 state);
s32 fldLocalGetSavedValue(void);
void fldLocalSetSavedValue(s32 value);
s64 fldLocalGetMenuValue(void);
void fldLocalSetCheckResult(s32 result);
void fldLocalSetResId(s64 a0);
void fldLocalSetDataPtr(s64 a0);
s64 fldLocalGetDataPtr(void);
fldLocalFieldWork *fldLocalGetFieldWork(void);
s64 fldLocalGetEnemyBlock(void);
s64 fldLocalClearWorkTable(void);
bool fldLocalCheckTaskExist(gfdTask *id, u64 uid);
s32 fldLocalGetStateWord(void);
s32 fldLocalGetFootStepType(void);
void fldLocalSetBGMNo(u16 no);
s32 fldLocalGetFootStepSubType(void);
void fldLocalSetSubNo(u16 no);
s32 fldLocalGetFootStepFlag(void);
void fldLocalSetParamWord(s32 footStepFlag);
s64 fldLocalCheckCld(s64 a1, s64 a2);
s64 fldLocalGetWeather(s64 a1, s64 a2);
char fldLocalGetNowWeather(void);
u8 fldLocalGetWeather_0(void);
s32 fldLocalCheckSpecialType(s64 a1);
s32 fldLocalCheckBGMTimeOver(void);
s32 fldLocalGetAlertValue_1(void);
s64 fldLocalUpdateAlertEff(fldLocalAlert *a0);
void fldLocalSetAlertColor(fldLocalResChgUser *a0, fldLocalAlertColor *a1);
gfdTask *fldLocalReleaseTasks(fldLocalTaskPair *arg);
gfdTask *fldLocalReleaseFlagTasks(fldLocalTaskPair *arg, char set);
s32 fldLocalSetAlertValue(s32 value);
s64 fldLocalSetAlertCounter(s32 high, s32 value);
s32 fldLocalSetPcState(s64 state);
s64 fldLocalGetAlertValue(s64 a1);
f32 fldLocalGetAlertRate(void);
s32 fldLocalGetEnemyLevel(void);
void fldLocalSetThiefUnits(fldLocalMainThiefWork *a0, s64 a1);
bool fldLocalCheckPlayerBadStatus(void);
void fldLocalSetDungeonBlurVisible(fldMainWork_t *pWork, char flag);
void fldLocalSetDungeonBlurPower(fldMainWork_t *pWork, f32 power);
void fldLocalSetVisible(fldMainWork_t *a0, char a1);
void fldLocalSetPanelVisible(fldLocalPanelHolder *pHolder, char bVisible);
void panelSetup(fldLocalPanelHolder *a0, s64 a1);
s64 fldLocalSetSceneVisible(fldLocalSceneVisibleWork *a0, s32 a1);
appResrcUnit *appResrcFieldMngSetNpcFrequency(appResrcUnit *pUnit, f32 frequency);
void fldMainFieldSetAttach(fldMainFieldWork *pWork, bool bAttach);
bool fldLocalCheckResrcFree(fldLocalResrcWork *a0);
f32 fldLocalGetRateMin(void);
f32 fldLocalGetMapZoomLevel(void);
s32 fldLocalGetDefaultCamPreset(fldLocalStateWork *pWork);
s32 fldLocalGetDefaultCamMode(fldMainWork_t *pWork);
void fldLocalStoreCameraBuf(fldMainWork_t *pWork);
void fldLocalLoadCameraBuf(fldMainWork_t *pWork);
void fldLocalSetCenterPos(fldMainWork_t *pWork, fldLocalPos *pPos, fldLocalRot *pRot);
void fldLocalSetCenterView(fldMainWork_t *pWork, fldLocalPathWork *pPath, fldLocalRot *pRot);
void fldLocalSetPartyPos(fldMainWork_t *pWork);
void fldLocalSetPcPoseByDir(fldMainWork_t *a0, fldLocalPlace *a1);
void fldLocalSetPcPoseByIndex(fldMainWork_t *a0, u32 a1);
void fldLocalStorePoseBuf(fldMainWork_t *pWork);
void fldLocalLoadPoseBuf(fldMainWork_t *pWork);
s64 fldLocalGetEnemyLayout(s64 a1);
u16 fldLocalGetSymbolIndex(u16 symbolNo, u16 symbolSub);
datLocalWork *fldLocalUpdateRange(s16 index);
bool fldLocalMakeATDngParam(fldMainParam_t *pParam, u16 dngId, u16 subId);
fldLocalInfo18 *fldLocalGetATDngPack(u32 atDngIndex, u16 buildID);
s32 fldLocalCheckATDngFloorOpen(s64 a1, s64 a2);
s64 fldLocalInitState(void);
s64 fldLocalResetDungeon(void);
char fldLocalResetATDngBuf(fldMainWork_t *pWork);
s32 fldLocalCheckDngTraverse(u16 floorId);
bool fldLocalGetDngRecordFlag(u16 atDngIndex, u16 buildID);
s64 fldLocalSetupATDng(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, s64 a10, s64 a11, s64 a12, s64 a13);
bool fldLocalCheckDungeonFlag(fldMainWork_t *pWork);
s64 fldLocalRetryATDng(void);
s64 fldLocalResetDngState(void);
s32 fldLocalGetDngId(u32 index);
void fldLocalNoop_0(void);
s32 fldLocalCheckATDungeon(fldLocalMainWorkView *pView);
s64 fldLocalCheckATDngFloorBit3(s64 a1, s64 a2);
u16 fldCmnGetATDngPack(u32 dngId);
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pWork);
s32 fldLocalCheckDngRecordFlags(s64 a1, s64 a2);
s32 fldLocalCheckDungeonEntryFlag(s64 a1, s64 a2);
s32 fldLocalCheckDungeonFirstFree(s64 a1, s64 a2);
s32 fldLocalGetATDngQuestNo(s64 a1, s64 a2);
s32 fldLocalCheckATDngFloorQuestDone(s64 a1, s64 a2);
s64 fldLocalSearchATDngQuestFloor(s16 a1, u16 *a2, u16 *a3);
s64 fldLocalSearchATDngQuestFloorNext(u16 *a1, u16 *a2);
s32 fldLocalSearchATDngNearQuestFloor(s64 a1, s64 a2);
s64 fldLocalSearchATDngQuestFloorFromTop(s16 a1, u16 *a2, u16 *a3);
s64 fldLocalSearchATDngQuestFloorFromPack10(s16 a1, u16 *a2, u16 *a3);
s32 fldLocalCheckATDngRangeUsed(s64 a1);
s32 fldLocalCheckATDngInRange(s64 a1, s64 a2);
s32 fldLocalCountATDngDoneQuest(s64 a1);
s32 fldLocalCheckATDngAreaDir(fldMainWork_t *pWork);
s32 fldLocalCheckATDngQuestHit(fldATDngQuestCheckWork *a0, fldATDngQuestCheckKey *a1);
s32 fldLocalGetDngSubRouteParam_0(fldLocalMainWorkView *pWork);
f32 fldLocalGetDngSubRouteTime(fldLocalMainWorkView *pWork);
s64 fldLocalAdjustPosToParts(fldLocalCtx *a0, _VmathVector3 *a1, _VmathVector3 *a2);
s64 fldLocalUpdateEntryOrder(s64 a1, s64 a2);
s32 fldLocalIsTBox(s64 a1);
bool fldLocalCheckDngSubRouteBit(fldMainWork_t *pWork, s32 bit);
bool fldLocalCheckDngSubRouteEnter(fldLocalMainWorkView *pWork);
s64 fldLocalCheckHitKind(s64 hitKind);
s32 fldLocalCheckSearchModeEnable(void);
void fldLocalNoop(s32 unused);
f32 fldLocalGetScaleDefault(void);
f32 fldLocalGetRateDefault(void);
s32 fldLocalGetNearBGResrc(fldMainWork_t *pWork, void *pResBuf, _VmathVector3 *pPos);
s32 fldLocalGetNearRangeBGResrc(fldMainWork_t *pWork, fldLocalNearRange *a1, _VmathVector3 *pPos, f32 range);
s32 fldLocalGetPosResrcList(fldLocalCtx *a0, appResrcUnit **a1, _VmathVector3 *a2);
s32 fldLocalGetEventHit(fldLocalEventHitProbeWork *a0);
s32 fldLocalGetEventHitTxtNo(fldLocalEventHitWork *a0);
s64 fldLocalGetEventWork(s64 a1);
s32 fldLocalCheckStateHit(fldLocalCtx *a0, _VmathVector3 *a1);
s32 fldLocalCheckEventHit(fldMainWork_t *a0, fldLocalIntPos *a1, f32 *a2);
s32 fldLocalCheckPointObjHit(fldMainWork_t *pWork, _VmathVector3 *pPos, fldLocalIntPos *pEnd);
bool fldLocalCheckPointHit(fldLocalHitPointWork *a0, _VmathVector3 *a1, bool filtered);
s32 fldLocalCheckPointBlocked(fldLocalCtx *a0, _VmathVector3 *a1, s32 *a2);
bool fldLocalCheckPoint(fldLocalHitPointWork *work, _VmathVector3 *pos);
bool fldLocalCheckPointFiltered(fldLocalHitPointWork *work, _VmathVector3 *pos);
s32 fldLocalCheckSegmentBlocked(fldMainWork_t *a0, _VmathVector3 *a1, _VmathVector3 *a2);
bool fldLocalCheckOKOnly(fldMainWork_t *pWork);
void fldLocalSetOKOnly(fldMainWork_t *pWork, bool bEnable);
bool fldLocalCheckStateFlag(fldLocalState_t *a0);
void fldLocalSetMoveLock(fldLocalMoveLockWork *a0, char a1);
bool fldLocalCheckDngEffEnable(fldMainWork_t *pWork);
void fldLocalSetDngEffEnable(fldLocalDngEffWork *pWork, bool bEnable);
u32 fldLocalGetCPosId(fldLocalCPosCursor *cursor);
bool fldLocalCheckCPosLoopEnd(fldLocalCPosRange *pRange);
void fldLocalNextCPosLoop(fldCPosLoop_t *pLoop);
void fldLocalResetCPosLoop(fldLocalCPosStart *a0);
s32 fldLocalGetState(fldLocalStateWork *a0);
s32 fldLocalGetCamMode(fldLocalCamModeWork *pWork);
s32 fldLocalCheckHoldPhase(s64 a1);
s64 fldLocalUpdateCamera(fldLocalCameraControl *a0);
s64 fldLocalGetPhysicsSystem(fldLocalPhysicsOwner *a0);
_VmathVector3 *fldLocalGetPCTranslation(fldMainWork_t *pWork);
_VmathQuat *fldLocalGetPCRotation(fldMainWork_t *pWork);
s64 fldLocalGetPendingValue(s64 a1);
void fldLocalBGMngCullingCallback(appResrcUnit *pRes);
void fldLocalBGCullingCallback(appResrcUnit *pRes);
void fldLocalBGObjCullingCallback(appResrcUnit *pRes);
void fldLocalCheckDungeonCulling(s64 arg);
void fldLocalCheckFieldCulling(s64 arg);
void fldLocalCullingMeshSubmit(appResrcUnit *pRes);
_VmathVector3 *fldLocalPcUnitGet(void);
void fldLocalBGDataRelease(fldMainWork_t *pWork);
void fldLocalInfoDataRelease(fldMainWork_t *pWork);
void fldLocalPartyInfoReleaseSlot(fldMainWork_t *pWork, s32 index);
void fldLocalEnemyInfoRelease(fldMainWork_t *pWork, s32 index);
void fldLocalCtrlDataRelease(fldMainWork_t *pWork);
void fldLocalTaskEnd(fldMainWork_t *pWork);
s64 fldLocalPurgeResrc(fldMainWork_t *a0);
void fldLocalPurgeAllyResrc(fldMainWork_t *pWork);
s64 fldLocalReleaseResrcExcept(fldLocalTaskWork *a0, appResrcUnit *a1);
void fldLocalReleaseResrc(fldMainWork_t *pWork);
void fldLocalPCInfoResSetup(fldMainWork_t *pWork);
s32 fldLocalGetUseState(s64 a1);
s32 fldLocalCheckUnitHideCondition(s64 a1, s64 a2);
void fldLocalPCInfoSetup(fldMainWork_t *pWork);
void fldLocalPCInfoResRelease(fldMainWork_t *pWork);
void fldLocalPartyInfoResSetup(fldMainWork_t *pWork, s32 index);
void fldLocalPartyInfoSetup(fldMainWork_t *pWork, s32 index);
void fldLocalPartyInfoResRelease(fldMainWork_t *pWork, s32 index);
void fldLocalEnemyInfoSetup(fldMainWork_t *pWork, s32 index);
void fldLocalSetEnemyPos(fldMainWork_t *a0, s32 a1);
s64 fldLocalSetCarOnOff(fldLocalCarOwner *a0, _VmathVector3 *a1);
sndAppPlayer *fldLocalEngineSeStart(fldLocalCarWork *work, appResrcUnit *resrc);
void fldLocalReloadPC(fldLocalPCWork *a0, char a1);
bool fldLocalAnimHitUpdate(fldMainWork_t *pWork, bool bFlag);
void fldLocalSetEncountData(fldMainWork_t *pWork, fldEncountData_t *pData, u32 encNo, u16 preemptive, u64 resID);
void fldLocalGetBFieldBGID(fldMainWork_t *pWork, s32 encNo, u16 *pMajor, u16 *pMinor);
s64 fldLocalGetBFieldEnvID(fldMainWork_t *work, s32 bfieldId, s16 *major, s16 *minor, u16 *flag);
u32 fldLocalGetEnemyLayoutValue(u32 packNo);
s32 fldLocalGetEncountLevel(fldMainWork_t *a0);
s64 fldLocalSetEncountLevel(fldMainWork_t *a0, u64 a1);
void fldLocalSetFadeDisable_0(fldLocalFadeDisableWork *a0);
void fldLocalSetFadeDisable(fldLocalFadeWork *a0);
void fldLocalSetBGMDisable(fldLocalBGMWork *a0);
void fldLocalClearEnterByWalkDisable(fldLocalWalkWork *a0);
void fldLocalSetNpcReadResumeDisable(fldLocalFlagWork *a0);
void fldLocalSetAnimHitImmediate(fldLocalAnimHitWork *a0);
void fldLocalSetEmyEncountCmdWait(fldTaskWork *pWork);
void fldLocalSetEmyEncountCmdStop(fldTaskWork *pWork);
void fldLocalSetCallEventSetup(fldLocalEventWork *a0);
fldMainWork_t *fldLocalClearBattleResFlag(fldMainWork_t *pWork);
bool fldLocalCheckPaused(fldMainWorkView1E5 *pWork);
void fldLocalSetPadLock(fldLocalPadLockWork *a0, char a1);
void fldLocalStartResidentScript(fldMainWork_t *pWork, s32 index);
char fldLocalCheckEndResidentScript(fldMainWork_t *pWork);
void fldLocalStartCommonScript(fldMainWork_t *pWork, s32 index);
char fldLocalCheckEndCommonScript(fldMainWork_t *pWork);
bool fldLocalIsCrsFadeEnded(fldMainWork_t *a0);
s64 fldLocalPushScrSkipTask(fldLocalScrSkipWork *a0, gfdTask *a1);
s64 fldLocalPopScrSkipTask(fldLocalCmnScrWork *a0);
void fldLocalPopCmnScrStack(fldLocalCmnScrWork *pWork);
s32 fldLocalIsScrSkip(fldLocalCmnScrWork *a0);
void fldLocalSetEncountSymbol(fldLocalSymbolWork *a0);
s32 fldLocalGetPartyList(fldMainParam_t *a1, u16 *a2);
s32 fldLocalCheckPartyChange(fldMainWork_t *a0, fldMainParam_t *a1);
s32 fldLocalChooseReporterPartner(fldLocalReporterWork *a0);
s64 fldLocalGetMemberList(u16 *pIds);
s32 fldLocalGetRandomMemberReporter(fldLocalMemberReporterWork *a0);
void fldLocalRecoverPartyRate(f32 a0, f32 a1);
s64 fldLocalAddPartyHpSp(s32 hp, s32 sp);
s32 fldLocalGetCartalkMembers(u16 *pList);
s64 fldLocalSetPartyBadStatus(bool isSet);
s64 fldLocalReloadPartyUnits(fldLocalMouseWorkA *a0, char a1);
s64 fldLocalSetMouseMode(fldLocalMouseWork *a0, bool a1);
s32 fldLocalGetRandomTopLevelPcId(void);
s32 fldLocalCheckDungeonSetup(s64 a1);
f32 fldLocalRefreshWeather(void);
s64 fldLocalUpdateRotateSound(gfdTask *a1, f32 a2) HIDDEN;
void fldLocalDestroyTask(gfdTask *pTask) HIDDEN;
s64 fldLocalSetCarEngineSeEnable(gfdTask *result, char a1);
s64 j_cldGetSeason(s64 a1);
void fldLocalReqFieldBGM(fldMainWork_t *pWork);
s64 fldLocalEffectStart(gfdTask *a0, _VmathVector3 *a1, u64 a2, u64 a3, u64 a4);
s64 fldLocalUpdateSoundPlayer(gfdTask *a1) HIDDEN;
void fldLocalSoundPlayerDestroy(gfdTask *pTask) HIDDEN;
s64 fldLocalSetSndPause(fldLocalSndWork *pWork, s64 pause);
s64 fldLocalUpdateCameraAisac(fldLocalCameraAisacWork *a0);
void fldLocalSetBrightAdditionalAnim(appResrcUnit *pRes, f32 weight, u32 a3);
s64 fldLocalClearBrightAdditionalAnim(appResrcUnit *a0);
fldLocal_ADE2B0_ret_t *fldLocalEplTransStart(gfdTask *a0, gfdTask *a1);
s64 fldLocalEplTransUpdate(gfdTask *a1) HIDDEN;
s64 fldLocalEplTransShutdown(gfdTask *a0) HIDDEN;
appResrcUnit *fldLocalSwapResrcUnit(fldLocalResrcSwapTask *a0, fldLocalResrcHandle *a1);
void fldLocalCptCrossFadeStart(fldMainWork_t *pWork, f32 wait, f32 duration);
void fldRequestFadeOut(s32 frames);
extern u32 fldLocalDngIds[20] HIDDEN;
extern u32 fldLocalFlagIds[12] HIDDEN;
extern u64 fldLocalWeatherTable[11] HIDDEN;
extern s64(*fldLocalBGObjCullingCallbackPtr)(appResrcUnit *) HIDDEN;
extern u8 fldLocalSndFileLoaded HIDDEN;
extern fldSaveCallParam_t fldSaveCallParam HIDDEN;
extern fldSaveCallParam_t fldSaveCallParamTemp HIDDEN;
extern s64 fldLocalState HIDDEN;
extern gfdTask *fldLocalTask HIDDEN;
extern s64 fldLocalBgmPlayTime HIDDEN;
extern u16 fldLocalActiveSlot HIDDEN;
extern u8 fldLocalBattleResult HIDDEN;
extern u8 fldLocalEncountDefault HIDDEN;
extern u8 fldLocalBtlEndFadeType HIDDEN;
extern u8 fldLocalBtlEndFadeFrame HIDDEN;
extern fldLocalBtlEndFadeState fldLocalStatus HIDDEN;
extern u8 fldLocalStartMode HIDDEN;
extern u8 fldLocalSaveCounter HIDDEN;
extern u8 fldLocalUpdateMode HIDDEN;
extern u8 fldLocalCameraFlag HIDDEN;
extern s32 fldLocalFootStepFlag HIDDEN;
extern u32 fldLocalHitFlag HIDDEN;
extern u8 fldLocalAnimHitFlags[512] HIDDEN;
extern void *fldLocalBGSetupArg HIDDEN;
extern void *fldLocalDataPtr HIDDEN;
extern fldMainParam_t fldLocalMainParamCopy HIDDEN;
extern fldLocalIdList_t fldLocalIdList HIDDEN;
extern s32 fldLocalCheckResult HIDDEN;
extern fldLocalPartySave_t fldLocalPartySave HIDDEN;
#ifdef __cplusplus
}
#endif
