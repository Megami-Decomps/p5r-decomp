#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldFSM.h"

/// Size 0x50.
typedef struct fldEnemyEncountBattleInitParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pEncountWork; ///< 0x48
} fldEnemyEncountBattleInitParam;
SIZE_ASSERT(fldEnemyEncountBattleInitParam, 80);
OFFSET_ASSERT(fldEnemyEncountBattleInitParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleInitParam, pEncountWork, 72);

/// Size 0x220.
typedef struct fldEnemyEncountBattleInit_tag
{
    u8 unk0[104]; ///< 0x0
    fldEnemyEncountBattleInitParam *pParam; ///< 0x68
    u8 unk70[128]; ///< 0x70
    f32 prevX; ///< 0xF0
    f32 prevY; ///< 0xF4
    f32 prevZ; ///< 0xF8
    u8 unkfc[36]; ///< 0xFC
    s32 mode; ///< 0x120
    f32 timer; ///< 0x124
    s32 hitCount; ///< 0x128
    f32 distance; ///< 0x12C
    f32 posX; ///< 0x130
    f32 posY; ///< 0x134
    f32 posZ; ///< 0x138
    u8 unk13c[180]; ///< 0x13C
    s64 pNode; ///< 0x1F0
    u8 unk1f8[8]; ///< 0x1F8
    s64 pUnit; ///< 0x200
    u8 unk208[2]; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    u8 pad_214[4]; ///< 0x214
    s64 unk214; ///< 0x218
} fldEnemyEncountBattleInit;
SIZE_ASSERT(fldEnemyEncountBattleInit, 544);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleInit, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattleInit, prevX, 240);
OFFSET_ASSERT(fldEnemyEncountBattleInit, prevY, 244);
OFFSET_ASSERT(fldEnemyEncountBattleInit, prevZ, 248);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountBattleInit, mode, 288);
OFFSET_ASSERT(fldEnemyEncountBattleInit, timer, 292);
OFFSET_ASSERT(fldEnemyEncountBattleInit, hitCount, 296);
OFFSET_ASSERT(fldEnemyEncountBattleInit, distance, 300);
OFFSET_ASSERT(fldEnemyEncountBattleInit, posX, 304);
OFFSET_ASSERT(fldEnemyEncountBattleInit, posY, 308);
OFFSET_ASSERT(fldEnemyEncountBattleInit, posZ, 312);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unk13c, 316);
OFFSET_ASSERT(fldEnemyEncountBattleInit, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountBattleInit, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountBattleInit, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattleInit, unk214, 536);

/// Size 0x50.
typedef struct fldEnemyEncountBattleParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pEncountWork; ///< 0x48
} fldEnemyEncountBattleParam;
SIZE_ASSERT(fldEnemyEncountBattleParam, 80);
OFFSET_ASSERT(fldEnemyEncountBattleParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleParam, pEncountWork, 72);

/// Size 0x50.
typedef struct fldEnemyEncountBattleSyncParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pEncountWork; ///< 0x48
} fldEnemyEncountBattleSyncParam;
SIZE_ASSERT(fldEnemyEncountBattleSyncParam, 80);
OFFSET_ASSERT(fldEnemyEncountBattleSyncParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleSyncParam, pEncountWork, 72);

/// Size 0x220.
typedef struct fldEnemyEncountBattleSync_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pFlagTarget; ///< 0x60
    fldEnemyEncountBattleSyncParam *pParam; ///< 0x68
    u8 unk70[56]; ///< 0x70
    s64 pTask; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    s64 pTaskMain; ///< 0xC0
    s64 pTaskSub; ///< 0xC8
    u8 unkd0[36]; ///< 0xD0
    f32 unkf4; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    s32 unk100; ///< 0x100
    s32 unk104; ///< 0x104
    s32 unk108; ///< 0x108
    u8 unk10c[8]; ///< 0x10C
    f32 unk114; ///< 0x114
    u8 unk118[16]; ///< 0x118
    s32 unk128; ///< 0x128
    u8 unk12c[8]; ///< 0x12C
    f32 unk134; ///< 0x134
    u8 unk138[8]; ///< 0x138
    f32 rotX; ///< 0x140
    f32 rotY; ///< 0x144
    f32 rotZ; ///< 0x148
    f32 rotW; ///< 0x14C
    u8 unk150[4]; ///< 0x150
    s32 unk154; ///< 0x154
    u8 unk158[2]; ///< 0x158
    s16 unk15a; ///< 0x15A
    u8 unk15c[4]; ///< 0x15C
    f32 scaleX; ///< 0x160
    f32 scaleY; ///< 0x164
    f32 scaleZ; ///< 0x168
    f32 scaleW; ///< 0x16C
    u8 unk170[144]; ///< 0x170
    s64 pUnit; ///< 0x200
    u8 syncFlags; ///< 0x208
    u8 unk209[1]; ///< 0x209
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    f32 stateTime; ///< 0x214
    f32 duration; ///< 0x218
    u8 pad_21c[4]; ///< 0x21C
} fldEnemyEncountBattleSync;
SIZE_ASSERT(fldEnemyEncountBattleSync, 544);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattleSync, pFlagTarget, 96);
OFFSET_ASSERT(fldEnemyEncountBattleSync, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattleSync, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountBattleSync, pTaskMain, 192);
OFFSET_ASSERT(fldEnemyEncountBattleSync, pTaskSub, 200);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unkf4, 244);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unkf8, 248);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk100, 256);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk104, 260);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk108, 264);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk10c, 268);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk114, 276);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk118, 280);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk128, 296);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk12c, 300);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk134, 308);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk138, 312);
OFFSET_ASSERT(fldEnemyEncountBattleSync, rotX, 320);
OFFSET_ASSERT(fldEnemyEncountBattleSync, rotY, 324);
OFFSET_ASSERT(fldEnemyEncountBattleSync, rotZ, 328);
OFFSET_ASSERT(fldEnemyEncountBattleSync, rotW, 332);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk150, 336);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk154, 340);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk158, 344);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk15a, 346);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk15c, 348);
OFFSET_ASSERT(fldEnemyEncountBattleSync, scaleX, 352);
OFFSET_ASSERT(fldEnemyEncountBattleSync, scaleY, 356);
OFFSET_ASSERT(fldEnemyEncountBattleSync, scaleZ, 360);
OFFSET_ASSERT(fldEnemyEncountBattleSync, scaleW, 364);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk170, 368);
OFFSET_ASSERT(fldEnemyEncountBattleSync, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountBattleSync, syncFlags, 520);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk209, 521);
OFFSET_ASSERT(fldEnemyEncountBattleSync, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattleSync, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattleSync, stateTime, 532);
OFFSET_ASSERT(fldEnemyEncountBattleSync, duration, 536);

/// Size 0x228.
typedef struct fldEnemyEncountBattleUnit_tag
{
    s64 uidMain; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 uidSub; ///< 0x20
    u8 unk28[48]; ///< 0x28
    s64 pEplTemplate; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s64 pWork; ///< 0x68
    u8 unk70[24]; ///< 0x70
    s64 pCloneMain; ///< 0x88
    u8 unk90[24]; ///< 0x90
    s64 pCloneSub; ///< 0xA8
    u8 unkb0[32]; ///< 0xB0
    f32 posX; ///< 0xD0
    f32 posY; ///< 0xD4
    f32 posZ; ///< 0xD8
    u8 unkdc[20]; ///< 0xDC
    f32 curPosX; ///< 0xF0
    f32 curPosY; ///< 0xF4
    f32 curPosZ; ///< 0xF8
    u8 unkfc[20]; ///< 0xFC
    f32 targetPosX; ///< 0x110
    f32 targetPosY; ///< 0x114
    f32 targetPosZ; ///< 0x118
    u8 unk11c[20]; ///< 0x11C
    f32 homePosX; ///< 0x130
    f32 homePosY; ///< 0x134
    f32 homePosZ; ///< 0x138
    u8 unk13c[36]; ///< 0x13C
    s32 isActive; ///< 0x160
    f32 timer; ///< 0x164
    s32 hitFlag; ///< 0x168
    f32 hitTime; ///< 0x16C
    u8 unk170[128]; ///< 0x170
    s64 pNode; ///< 0x1F0
    u8 unk1f8[8]; ///< 0x1F8
    s64 pUnit; ///< 0x200
    u8 unk208[2]; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    s32 step; ///< 0x214
    f32 stateTime; ///< 0x218
    u8 unk21c[4]; ///< 0x21C
    f32 lifeTime; ///< 0x220
    u8 unk224[4]; ///< 0x224
} fldEnemyEncountBattleUnit;
SIZE_ASSERT(fldEnemyEncountBattleUnit, 552);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, uidMain, 0);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk8, 8);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, uidSub, 32);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk28, 40);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, pEplTemplate, 88);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk60, 96);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, pWork, 104);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, pCloneMain, 136);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk90, 144);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, pCloneSub, 168);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, posX, 208);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, posY, 212);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, posZ, 216);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unkdc, 220);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, curPosX, 240);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, curPosY, 244);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, curPosZ, 248);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, targetPosX, 272);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, targetPosY, 276);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, targetPosZ, 280);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk11c, 284);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, homePosX, 304);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, homePosY, 308);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, homePosZ, 312);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk13c, 316);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, isActive, 352);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, timer, 356);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, hitFlag, 360);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, hitTime, 364);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk170, 368);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, step, 532);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, stateTime, 536);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk21c, 540);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, lifeTime, 544);
OFFSET_ASSERT(fldEnemyEncountBattleUnit, unk224, 548);

/// Size 0x2E0.
typedef struct fldEnemyEncountBattle_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pBattleState; ///< 0x60
    fldEnemyEncountBattleParam *pParam; ///< 0x68
    u8 unk70[408]; ///< 0x70
    u8 flags; ///< 0x208
    u8 unk209[1]; ///< 0x209
    s16 state; ///< 0x20A
    u8 unk20c[188]; ///< 0x20C
    s64 pLayout; ///< 0x2C8
    s64 pLayoutSub; ///< 0x2D0
    s64 pLayoutExtra; ///< 0x2D8
} fldEnemyEncountBattle;
SIZE_ASSERT(fldEnemyEncountBattle, 736);
OFFSET_ASSERT(fldEnemyEncountBattle, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBattle, pBattleState, 96);
OFFSET_ASSERT(fldEnemyEncountBattle, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountBattle, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBattle, flags, 520);
OFFSET_ASSERT(fldEnemyEncountBattle, unk209, 521);
OFFSET_ASSERT(fldEnemyEncountBattle, state, 522);
OFFSET_ASSERT(fldEnemyEncountBattle, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountBattle, pLayout, 712);
OFFSET_ASSERT(fldEnemyEncountBattle, pLayoutSub, 720);
OFFSET_ASSERT(fldEnemyEncountBattle, pLayoutExtra, 728);

/// Size 0x50.
typedef struct fldEnemyEncountBlurEntry_tag
{
    u8 unk0[72]; ///< 0x0
    fldEnemyEncountBlurTable *pTable; ///< 0x48
} fldEnemyEncountBlurEntry;
SIZE_ASSERT(fldEnemyEncountBlurEntry, 80);
OFFSET_ASSERT(fldEnemyEncountBlurEntry, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBlurEntry, pTable, 72);

/// Size 0x638.
typedef struct fldEnemyEncountBlurTable_tag
{
    u8 unk0[1584]; ///< 0x0
    gfdTask *pPanel; ///< 0x630
} fldEnemyEncountBlurTable;
SIZE_ASSERT(fldEnemyEncountBlurTable, 1592);
OFFSET_ASSERT(fldEnemyEncountBlurTable, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBlurTable, pPanel, 1584);

/// Size 0x2B0.
typedef struct fldEnemyEncountBlur_tag
{
    u8 unk0[16]; ///< 0x0
    s64 runKey; ///< 0x10
    s64 runKeySub; ///< 0x18
    u8 unk20[40]; ///< 0x20
    s64 checkKey; ///< 0x48
    u8 unk50[16]; ///< 0x50
    fldBattleFlagHost *pFlagHost; ///< 0x60
    fldEnemyEncountBlurEntry *pEntry; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s64 pCheckTask; ///< 0x78
    u8 unk80[24]; ///< 0x80
    s64 pRunTask; ///< 0x98
    s64 pRunTaskSub; ///< 0xA0
    u8 unka8[72]; ///< 0xA8
    s64 savedVal; ///< 0xF0
    s32 savedInt; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 savedFrame; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 savedHigh; ///< 0x108
    s32 savedLow; ///< 0x110
    u8 unk114[4]; ///< 0x114
    s64 curVal; ///< 0x118
    s32 curInt; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s32 curFrame; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    s64 unk124_2; ///< 0x130
    s32 unk12c_2; ///< 0x138
    u8 unk13c[196]; ///< 0x13C
    fldUnit_t *pUnit; ///< 0x200
    u16 flags; ///< 0x208
    s16 blurLevel; ///< 0x20A
    s16 blurNext; ///< 0x20C
    u8 unk20e[6]; ///< 0x20E
    f32 blurTimer; ///< 0x214
    u8 unk218[2]; ///< 0x218
    s16 unk20a; ///< 0x21A
    s16 unk20c; ///< 0x21C
    u8 unk21e[6]; ///< 0x21E
    f32 unk214; ///< 0x224
    u8 unk228[112]; ///< 0x228
    u8 flagBlock[2]; ///< 0x298
    s16 blurState; ///< 0x29A
    u8 unk29c[14]; ///< 0x29C
    s16 unk29a; ///< 0x2AA
    u8 unk2ac[4]; ///< 0x2AC
} fldEnemyEncountBlur;
SIZE_ASSERT(fldEnemyEncountBlur, 688);
OFFSET_ASSERT(fldEnemyEncountBlur, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountBlur, runKey, 16);
OFFSET_ASSERT(fldEnemyEncountBlur, runKeySub, 24);
OFFSET_ASSERT(fldEnemyEncountBlur, unk20, 32);
OFFSET_ASSERT(fldEnemyEncountBlur, checkKey, 72);
OFFSET_ASSERT(fldEnemyEncountBlur, unk50, 80);
OFFSET_ASSERT(fldEnemyEncountBlur, pFlagHost, 96);
OFFSET_ASSERT(fldEnemyEncountBlur, pEntry, 104);
OFFSET_ASSERT(fldEnemyEncountBlur, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountBlur, pCheckTask, 120);
OFFSET_ASSERT(fldEnemyEncountBlur, unk80, 128);
OFFSET_ASSERT(fldEnemyEncountBlur, pRunTask, 152);
OFFSET_ASSERT(fldEnemyEncountBlur, pRunTaskSub, 160);
OFFSET_ASSERT(fldEnemyEncountBlur, unka8, 168);
OFFSET_ASSERT(fldEnemyEncountBlur, savedVal, 240);
OFFSET_ASSERT(fldEnemyEncountBlur, savedInt, 248);
OFFSET_ASSERT(fldEnemyEncountBlur, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountBlur, savedFrame, 256);
OFFSET_ASSERT(fldEnemyEncountBlur, unk104, 260);
OFFSET_ASSERT(fldEnemyEncountBlur, savedHigh, 264);
OFFSET_ASSERT(fldEnemyEncountBlur, savedLow, 272);
OFFSET_ASSERT(fldEnemyEncountBlur, unk114, 276);
OFFSET_ASSERT(fldEnemyEncountBlur, curVal, 280);
OFFSET_ASSERT(fldEnemyEncountBlur, curInt, 288);
OFFSET_ASSERT(fldEnemyEncountBlur, unk124, 292);
OFFSET_ASSERT(fldEnemyEncountBlur, curFrame, 296);
OFFSET_ASSERT(fldEnemyEncountBlur, unk12c, 300);
OFFSET_ASSERT(fldEnemyEncountBlur, unk124_2, 304);
OFFSET_ASSERT(fldEnemyEncountBlur, unk12c_2, 312);
OFFSET_ASSERT(fldEnemyEncountBlur, unk13c, 316);
OFFSET_ASSERT(fldEnemyEncountBlur, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountBlur, flags, 520);
OFFSET_ASSERT(fldEnemyEncountBlur, blurLevel, 522);
OFFSET_ASSERT(fldEnemyEncountBlur, blurNext, 524);
OFFSET_ASSERT(fldEnemyEncountBlur, unk20e, 526);
OFFSET_ASSERT(fldEnemyEncountBlur, blurTimer, 532);
OFFSET_ASSERT(fldEnemyEncountBlur, unk218, 536);
OFFSET_ASSERT(fldEnemyEncountBlur, unk20a, 538);
OFFSET_ASSERT(fldEnemyEncountBlur, unk20c, 540);
OFFSET_ASSERT(fldEnemyEncountBlur, unk21e, 542);
OFFSET_ASSERT(fldEnemyEncountBlur, unk214, 548);
OFFSET_ASSERT(fldEnemyEncountBlur, unk228, 552);
OFFSET_ASSERT(fldEnemyEncountBlur, flagBlock, 664);
OFFSET_ASSERT(fldEnemyEncountBlur, blurState, 666);
OFFSET_ASSERT(fldEnemyEncountBlur, unk29c, 668);
OFFSET_ASSERT(fldEnemyEncountBlur, unk29a, 682);
OFFSET_ASSERT(fldEnemyEncountBlur, unk2ac, 684);

/// Size 0x108.
typedef struct fldEnemyEncountChaseDetail_tag
{
    u8 unk0[256]; ///< 0x0
    s64 unk100; ///< 0x100
} fldEnemyEncountChaseDetail;
SIZE_ASSERT(fldEnemyEncountChaseDetail, 264);
OFFSET_ASSERT(fldEnemyEncountChaseDetail, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountChaseDetail, unk100, 256);

/// Size 0x50.
typedef struct fldEnemyEncountChaseParam_tag
{
    u8 unk0[72]; ///< 0x0
    fldEnemyEncountChaseDetail *pDetail; ///< 0x48
} fldEnemyEncountChaseParam;
SIZE_ASSERT(fldEnemyEncountChaseParam, 80);
OFFSET_ASSERT(fldEnemyEncountChaseParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountChaseParam, pDetail, 72);

/// Size 0x240.
typedef struct fldEnemyEncountChase_tag
{
    u8 unk0[104]; ///< 0x0
    fldEnemyEncountChaseParam *pParam; ///< 0x68
    u8 unk70[384]; ///< 0x70
    s64 pNode; ///< 0x1F0
    u8 unk1f8[8]; ///< 0x1F8
    s64 pUnit; ///< 0x200
    u8 unk208[2]; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    s32 phase; ///< 0x214
    u8 unk218[8]; ///< 0x218
    f32 dist; ///< 0x220
    u8 unk224[20]; ///< 0x224
    s32 isStarted; ///< 0x238
    u8 pad_23c[4]; ///< 0x23C
} fldEnemyEncountChase;
SIZE_ASSERT(fldEnemyEncountChase, 576);
OFFSET_ASSERT(fldEnemyEncountChase, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountChase, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountChase, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountChase, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountChase, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountChase, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountChase, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountChase, state, 522);
OFFSET_ASSERT(fldEnemyEncountChase, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountChase, phase, 532);
OFFSET_ASSERT(fldEnemyEncountChase, unk218, 536);
OFFSET_ASSERT(fldEnemyEncountChase, dist, 544);
OFFSET_ASSERT(fldEnemyEncountChase, unk224, 548);
OFFSET_ASSERT(fldEnemyEncountChase, isStarted, 568);

/// Size 0x218.
typedef struct fldEnemyEncountCtrl_tag
{
    u8 unk0[522]; ///< 0x0
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    s32 timer; ///< 0x214
} fldEnemyEncountCtrl;
SIZE_ASSERT(fldEnemyEncountCtrl, 536);
OFFSET_ASSERT(fldEnemyEncountCtrl, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountCtrl, state, 522);
OFFSET_ASSERT(fldEnemyEncountCtrl, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountCtrl, timer, 532);

/// Size 0x50.
typedef struct fldEnemyEncountEffectParam_tag
{
    u8 unk0[72]; ///< 0x0
    fldEnemyEncountMain *pMain; ///< 0x48
} fldEnemyEncountEffectParam;
SIZE_ASSERT(fldEnemyEncountEffectParam, 80);
OFFSET_ASSERT(fldEnemyEncountEffectParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEffectParam, pMain, 72);

/// Size 0x218.
typedef struct fldEnemyEncountEffect_tag
{
    u8 unk0[104]; ///< 0x0
    fldEnemyEncountEffectParam *pParam; ///< 0x68
    u8 unk70[24]; ///< 0x70
    s64 pEplMain; ///< 0x88
    u8 unk90[24]; ///< 0x90
    s64 pEplSub; ///< 0xA8
    u8 unkb0[336]; ///< 0xB0
    s64 pUnit; ///< 0x200
    u8 unk208[2]; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[2]; ///< 0x20C
    s16 mode; ///< 0x20E
    u8 unk210[4]; ///< 0x210
    s32 count; ///< 0x214
} fldEnemyEncountEffect;
SIZE_ASSERT(fldEnemyEncountEffect, 536);
OFFSET_ASSERT(fldEnemyEncountEffect, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEffect, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountEffect, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountEffect, pEplMain, 136);
OFFSET_ASSERT(fldEnemyEncountEffect, unk90, 144);
OFFSET_ASSERT(fldEnemyEncountEffect, pEplSub, 168);
OFFSET_ASSERT(fldEnemyEncountEffect, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountEffect, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountEffect, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountEffect, state, 522);
OFFSET_ASSERT(fldEnemyEncountEffect, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountEffect, mode, 526);
OFFSET_ASSERT(fldEnemyEncountEffect, unk210, 528);
OFFSET_ASSERT(fldEnemyEncountEffect, count, 532);

/// Size 0x100.
typedef struct fldEnemyEncountEnv_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pEnvTask; ///< 0xF8
} fldEnemyEncountEnv;
SIZE_ASSERT(fldEnemyEncountEnv, 256);
OFFSET_ASSERT(fldEnemyEncountEnv, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEnv, pEnvTask, 248);

/// Size 0x50.
typedef struct fldEnemyEncountFadeParam_tag
{
    u8 unk0[72]; ///< 0x0
    fldEnemyEncountEnv *pEnv; ///< 0x48
} fldEnemyEncountFadeParam;
SIZE_ASSERT(fldEnemyEncountFadeParam, 80);
OFFSET_ASSERT(fldEnemyEncountFadeParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFadeParam, pEnv, 72);

/// Size 0x218.
typedef struct fldEnemyEncountFade_tag
{
    u8 unk0[64]; ///< 0x0
    s64 checkKey; ///< 0x40
    u8 unk48[32]; ///< 0x48
    fldEnemyEncountFadeParam *pParam; ///< 0x68
    u8 unk70[80]; ///< 0x70
    s64 pEplMain; ///< 0xC0
    s64 pTask; ///< 0xC8
    u8 unkd0[36]; ///< 0xD0
    f32 unkf4; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    s32 unk100; ///< 0x100
    s32 unk104; ///< 0x104
    s32 unk108; ///< 0x108
    u8 unk10c[8]; ///< 0x10C
    f32 unk114; ///< 0x114
    u8 unk118[16]; ///< 0x118
    s32 unk128; ///< 0x128
    u8 unk12c[8]; ///< 0x12C
    s32 unk134; ///< 0x134
    u8 unk138[2]; ///< 0x138
    s16 unk13a; ///< 0x13A
    u8 unk13c[4]; ///< 0x13C
    s64 unk140; ///< 0x140
    u8 unk148[168]; ///< 0x148
    s64 pNode; ///< 0x1F0
    u8 unk1f8[8]; ///< 0x1F8
    s64 pUnit; ///< 0x200
    s16 flags; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    f32 fadeTime; ///< 0x214
} fldEnemyEncountFade;
SIZE_ASSERT(fldEnemyEncountFade, 536);
OFFSET_ASSERT(fldEnemyEncountFade, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFade, checkKey, 64);
OFFSET_ASSERT(fldEnemyEncountFade, unk48, 72);
OFFSET_ASSERT(fldEnemyEncountFade, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountFade, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountFade, pEplMain, 192);
OFFSET_ASSERT(fldEnemyEncountFade, pTask, 200);
OFFSET_ASSERT(fldEnemyEncountFade, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountFade, unkf4, 244);
OFFSET_ASSERT(fldEnemyEncountFade, unkf8, 248);
OFFSET_ASSERT(fldEnemyEncountFade, unk100, 256);
OFFSET_ASSERT(fldEnemyEncountFade, unk104, 260);
OFFSET_ASSERT(fldEnemyEncountFade, unk108, 264);
OFFSET_ASSERT(fldEnemyEncountFade, unk10c, 268);
OFFSET_ASSERT(fldEnemyEncountFade, unk114, 276);
OFFSET_ASSERT(fldEnemyEncountFade, unk118, 280);
OFFSET_ASSERT(fldEnemyEncountFade, unk128, 296);
OFFSET_ASSERT(fldEnemyEncountFade, unk12c, 300);
OFFSET_ASSERT(fldEnemyEncountFade, unk134, 308);
OFFSET_ASSERT(fldEnemyEncountFade, unk138, 312);
OFFSET_ASSERT(fldEnemyEncountFade, unk13a, 314);
OFFSET_ASSERT(fldEnemyEncountFade, unk13c, 316);
OFFSET_ASSERT(fldEnemyEncountFade, unk140, 320);
OFFSET_ASSERT(fldEnemyEncountFade, unk148, 328);
OFFSET_ASSERT(fldEnemyEncountFade, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountFade, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountFade, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountFade, flags, 520);
OFFSET_ASSERT(fldEnemyEncountFade, state, 522);
OFFSET_ASSERT(fldEnemyEncountFade, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountFade, fadeTime, 532);

/// Size 0x50.
typedef struct fldEnemyEncountFinishParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 handle; ///< 0x48
} fldEnemyEncountFinishParam;
SIZE_ASSERT(fldEnemyEncountFinishParam, 80);
OFFSET_ASSERT(fldEnemyEncountFinishParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFinishParam, handle, 72);

/// Size 0x210.
typedef struct fldEnemyEncountFinishWork_tag
{
    u8 unk0[32]; ///< 0x0
    s64 runKey; ///< 0x20
    u8 unk28[64]; ///< 0x28
    fldEnemyEncountFinishParam *pParam; ///< 0x68
    s64 pCapture; ///< 0x70
    u8 unk78[48]; ///< 0x78
    s64 pTask; ///< 0xA8
    u8 unkb0[336]; ///< 0xB0
    s64 pUnit; ///< 0x200
    s16 flags; ///< 0x208
    s16 state; ///< 0x20A
    u8 pad_20c[4]; ///< 0x20C
} fldEnemyEncountFinishWork;
SIZE_ASSERT(fldEnemyEncountFinishWork, 528);
OFFSET_ASSERT(fldEnemyEncountFinishWork, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountFinishWork, runKey, 32);
OFFSET_ASSERT(fldEnemyEncountFinishWork, unk28, 40);
OFFSET_ASSERT(fldEnemyEncountFinishWork, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountFinishWork, pCapture, 112);
OFFSET_ASSERT(fldEnemyEncountFinishWork, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountFinishWork, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountFinishWork, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountFinishWork, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountFinishWork, flags, 520);
OFFSET_ASSERT(fldEnemyEncountFinishWork, state, 522);

/// Size 0x50.
typedef struct fldEnemyEncountKillParam_tag
{
    u8 unk0[72]; ///< 0x0
    appResrcUnit *pResrc; ///< 0x48
} fldEnemyEncountKillParam;
SIZE_ASSERT(fldEnemyEncountKillParam, 80);
OFFSET_ASSERT(fldEnemyEncountKillParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountKillParam, pResrc, 72);

/// Size 0x218.
typedef struct fldEnemyEncountKill_tag
{
    u8 unk0[104]; ///< 0x0
    fldEnemyEncountKillParam *pParam; ///< 0x68
    u8 unk70[410]; ///< 0x70
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    f32 stateTime; ///< 0x214
} fldEnemyEncountKill;
SIZE_ASSERT(fldEnemyEncountKill, 536);
OFFSET_ASSERT(fldEnemyEncountKill, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountKill, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountKill, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountKill, state, 522);
OFFSET_ASSERT(fldEnemyEncountKill, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountKill, stateTime, 532);

/// Size 0x100.
typedef struct fldEnemyEncountMain_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldEnemyEncountMain;
SIZE_ASSERT(fldEnemyEncountMain, 256);
OFFSET_ASSERT(fldEnemyEncountMain, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountMain, pTask, 248);

/// Size 0x50.
typedef struct fldEnemyEncountOwner_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pUnit; ///< 0x48
} fldEnemyEncountOwner;
SIZE_ASSERT(fldEnemyEncountOwner, 80);
OFFSET_ASSERT(fldEnemyEncountOwner, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountOwner, pUnit, 72);

/// Size 0x50.
typedef struct fldEnemyEncountPrepareParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pMain; ///< 0x48
} fldEnemyEncountPrepareParam;
SIZE_ASSERT(fldEnemyEncountPrepareParam, 80);
OFFSET_ASSERT(fldEnemyEncountPrepareParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountPrepareParam, pMain, 72);

/// Size 0x218.
typedef struct fldEnemyEncountPrepareWork_tag
{
    u8 unk0[104]; ///< 0x0
    fldEnemyEncountPrepareParam *pParam; ///< 0x68
    u8 unk70[56]; ///< 0x70
    s64 pTask; ///< 0xA8
    u8 unkb0[64]; ///< 0xB0
    s32 posX; ///< 0xF0
    s32 posY; ///< 0xF4
    s32 posZ; ///< 0xF8
    u8 unkfc[20]; ///< 0xFC
    s32 dirX; ///< 0x110
    s32 dirY; ///< 0x114
    s32 dirZ; ///< 0x118
    u8 unk11c[228]; ///< 0x11C
    s64 pUnit; ///< 0x200
    s16 flags; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    f32 stateTime; ///< 0x214
} fldEnemyEncountPrepareWork;
SIZE_ASSERT(fldEnemyEncountPrepareWork, 536);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, posX, 240);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, posY, 244);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, posZ, 248);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, unkfc, 252);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, dirX, 272);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, dirY, 276);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, dirZ, 280);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, unk11c, 284);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, flags, 520);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, state, 522);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountPrepareWork, stateTime, 532);

/// Size 0x50.
typedef struct fldEnemyEncountSearchParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pPanel; ///< 0x48
} fldEnemyEncountSearchParam;
SIZE_ASSERT(fldEnemyEncountSearchParam, 80);
OFFSET_ASSERT(fldEnemyEncountSearchParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountSearchParam, pPanel, 72);

/// Size 0x210.
typedef struct fldEnemyEncountSearch_tag
{
    u8 unk0[80]; ///< 0x0
    s64 targetUid; ///< 0x50
    u8 unk58[16]; ///< 0x58
    fldEnemyEncountSearchParam *pParam; ///< 0x68
    s64 unk70; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 pTarget; ///< 0x80
    u8 unk88[386]; ///< 0x88
    s16 state; ///< 0x20A
    u8 pad_20c[4]; ///< 0x20C
} fldEnemyEncountSearch;
SIZE_ASSERT(fldEnemyEncountSearch, 528);
OFFSET_ASSERT(fldEnemyEncountSearch, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountSearch, targetUid, 80);
OFFSET_ASSERT(fldEnemyEncountSearch, unk58, 88);
OFFSET_ASSERT(fldEnemyEncountSearch, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountSearch, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountSearch, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountSearch, pTarget, 128);
OFFSET_ASSERT(fldEnemyEncountSearch, unk88, 136);
OFFSET_ASSERT(fldEnemyEncountSearch, state, 522);

/// Size 0x50.
typedef struct fldEnemyEncountStartEffectParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pMain; ///< 0x48
} fldEnemyEncountStartEffectParam;
SIZE_ASSERT(fldEnemyEncountStartEffectParam, 80);
OFFSET_ASSERT(fldEnemyEncountStartEffectParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountStartEffectParam, pMain, 72);

/// Size 0x228.
typedef struct fldEnemyEncountStartEffectWork_tag
{
    u8 unk0[64]; ///< 0x0
    s64 checkKey; ///< 0x40
    u8 unk48[32]; ///< 0x48
    fldEnemyEncountStartEffectParam *pParam; ///< 0x68
    s64 pCapture; ///< 0x70
    u8 unk78[16]; ///< 0x78
    s64 pEplMain; ///< 0x88
    u8 unk90[24]; ///< 0x90
    s64 pEplSub; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    s64 pEplRot; ///< 0xC0
    s64 pTask; ///< 0xC8
    u8 unkd0[288]; ///< 0xD0
    s64 pNode; ///< 0x1F0
    u8 unk1f8[8]; ///< 0x1F8
    s64 pUnit; ///< 0x200
    u8 unk208[2]; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[2]; ///< 0x20C
    s16 mode; ///< 0x20E
    u8 unk210[4]; ///< 0x210
    s32 count; ///< 0x214
    u8 unk218[8]; ///< 0x218
    f32 yawStep; ///< 0x220
    u8 pad_224[4]; ///< 0x224
} fldEnemyEncountStartEffectWork;
SIZE_ASSERT(fldEnemyEncountStartEffectWork, 552);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, checkKey, 64);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk48, 72);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pCapture, 112);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pEplMain, 136);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk90, 144);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pEplSub, 168);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pEplRot, 192);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pTask, 200);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pNode, 496);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk1f8, 504);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, state, 522);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, mode, 526);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk210, 528);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, count, 532);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, unk218, 536);
OFFSET_ASSERT(fldEnemyEncountStartEffectWork, yawStep, 544);

/// Size 0x2E0.
typedef struct fldEnemyEncountStartWork_tag
{
    u8 unk0[32]; ///< 0x0
    s64 uidA; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 eplId; ///< 0x38
    s64 uidB; ///< 0x40
    u8 unk48[16]; ///< 0x48
    gfdTask *pParentTask; ///< 0x58
    fldBattleFlagHost *pFlagHost; ///< 0x60
    gfdTask *hParent; ///< 0x68
    fldEnemyCaptureLink *pCapture; ///< 0x70
    u8 unk78[48]; ///< 0x78
    gfdTask *pBattleTask; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    gfdTask *pEPLRefer; ///< 0xC0
    gfdTask *pEPLTask; ///< 0xC8
    u8 unkd0[128]; ///< 0xD0
    _VmathVector3 pos; ///< 0x150
    u8 unk160[160]; ///< 0x160
    fldUnit_t *pUnit; ///< 0x200
    s16 flags; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[2]; ///< 0x20C
    s16 rank; ///< 0x20E
    s32 emyId; ///< 0x210
    f32 timer; ///< 0x214
    u8 unk218[176]; ///< 0x218
    fldEmyLayout_t *pEvt; ///< 0x2C8
    fldEmyLayout_t *pLayoutB; ///< 0x2D0
    fldEmyLayout_t *pLayoutC; ///< 0x2D8
} fldEnemyEncountStartWork;
SIZE_ASSERT(fldEnemyEncountStartWork, 736);
OFFSET_ASSERT(fldEnemyEncountStartWork, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountStartWork, uidA, 32);
OFFSET_ASSERT(fldEnemyEncountStartWork, unk28, 40);
OFFSET_ASSERT(fldEnemyEncountStartWork, eplId, 56);
OFFSET_ASSERT(fldEnemyEncountStartWork, uidB, 64);
OFFSET_ASSERT(fldEnemyEncountStartWork, unk48, 72);
OFFSET_ASSERT(fldEnemyEncountStartWork, pParentTask, 88);
OFFSET_ASSERT(fldEnemyEncountStartWork, pFlagHost, 96);
OFFSET_ASSERT(fldEnemyEncountStartWork, hParent, 104);
OFFSET_ASSERT(fldEnemyEncountStartWork, pCapture, 112);
OFFSET_ASSERT(fldEnemyEncountStartWork, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountStartWork, pBattleTask, 168);
OFFSET_ASSERT(fldEnemyEncountStartWork, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountStartWork, pEPLRefer, 192);
OFFSET_ASSERT(fldEnemyEncountStartWork, pEPLTask, 200);
OFFSET_ASSERT(fldEnemyEncountStartWork, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountStartWork, pos, 336);
OFFSET_ASSERT(fldEnemyEncountStartWork, unk160, 352);
OFFSET_ASSERT(fldEnemyEncountStartWork, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountStartWork, flags, 520);
OFFSET_ASSERT(fldEnemyEncountStartWork, state, 522);
OFFSET_ASSERT(fldEnemyEncountStartWork, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountStartWork, rank, 526);
OFFSET_ASSERT(fldEnemyEncountStartWork, emyId, 528);
OFFSET_ASSERT(fldEnemyEncountStartWork, timer, 532);
OFFSET_ASSERT(fldEnemyEncountStartWork, unk218, 536);
OFFSET_ASSERT(fldEnemyEncountStartWork, pEvt, 712);
OFFSET_ASSERT(fldEnemyEncountStartWork, pLayoutB, 720);
OFFSET_ASSERT(fldEnemyEncountStartWork, pLayoutC, 728);

/// Size 0x50.
typedef struct fldEnemyEncountStateParam_tag
{
    u8 unk0[72]; ///< 0x0
    gfdTask *pCameraTask; ///< 0x48
} fldEnemyEncountStateParam;
SIZE_ASSERT(fldEnemyEncountStateParam, 80);
OFFSET_ASSERT(fldEnemyEncountStateParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountStateParam, pCameraTask, 72);

/// Size 0x210.
typedef struct fldEnemyEncountState_tag
{
    u8 unk0[104]; ///< 0x0
    fldEnemyEncountStateParam *pParam; ///< 0x68
    u8 unk70[410]; ///< 0x70
    s16 state; ///< 0x20A
    u8 pad_20c[4]; ///< 0x20C
} fldEnemyEncountState;
SIZE_ASSERT(fldEnemyEncountState, 528);
OFFSET_ASSERT(fldEnemyEncountState, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountState, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountState, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountState, state, 522);

/// Size 0x210.
typedef struct fldEnemyEncountTaskWork_tag
{
    u8 unk0[104]; ///< 0x0
    fldEnemyEncountOwner *pOwner; ///< 0x68
    u8 unk70[72]; ///< 0x70
    s64 hEpl; ///< 0xB8
    u8 unkc0[330]; ///< 0xC0
    s16 state; ///< 0x20A
    u8 pad_20c[4]; ///< 0x20C
} fldEnemyEncountTaskWork;
SIZE_ASSERT(fldEnemyEncountTaskWork, 528);
OFFSET_ASSERT(fldEnemyEncountTaskWork, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountTaskWork, pOwner, 104);
OFFSET_ASSERT(fldEnemyEncountTaskWork, unk70, 112);
OFFSET_ASSERT(fldEnemyEncountTaskWork, hEpl, 184);
OFFSET_ASSERT(fldEnemyEncountTaskWork, unkc0, 192);
OFFSET_ASSERT(fldEnemyEncountTaskWork, state, 522);

/// Size 0x210.
typedef struct fldEnemyEncountWait_tag
{
    u8 unk0[80]; ///< 0x0
    s64 taskId; ///< 0x50
    u8 unk58[40]; ///< 0x58
    s64 pTask; ///< 0x80
    u8 unk88[386]; ///< 0x88
    s16 state; ///< 0x20A
    u8 pad_20c[4]; ///< 0x20C
} fldEnemyEncountWait;
SIZE_ASSERT(fldEnemyEncountWait, 528);
OFFSET_ASSERT(fldEnemyEncountWait, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountWait, taskId, 80);
OFFSET_ASSERT(fldEnemyEncountWait, unk58, 88);
OFFSET_ASSERT(fldEnemyEncountWait, pTask, 128);
OFFSET_ASSERT(fldEnemyEncountWait, unk88, 136);
OFFSET_ASSERT(fldEnemyEncountWait, state, 522);

/// Size 0x50.
typedef struct fldEnemyEncountWarnParam_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pTask; ///< 0x48
} fldEnemyEncountWarnParam;
SIZE_ASSERT(fldEnemyEncountWarnParam, 80);
OFFSET_ASSERT(fldEnemyEncountWarnParam, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountWarnParam, pTask, 72);

/// Size 0x218.
typedef struct fldEnemyEncountWarn_tag
{
    u8 unk0[32]; ///< 0x0
    s64 taskId; ///< 0x20
    u8 unk28[24]; ///< 0x28
    s64 checkId; ///< 0x40
    u8 unk48[32]; ///< 0x48
    fldEnemyEncountWarnParam *pParam; ///< 0x68
    s64 pCapture; ///< 0x70
    u8 unk78[48]; ///< 0x78
    s64 pTask; ///< 0xA8
    u8 unkb0[24]; ///< 0xB0
    s64 pEplTask; ///< 0xC8
    u8 unkd0[304]; ///< 0xD0
    s64 pUnit; ///< 0x200
    u8 unk208[2]; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[2]; ///< 0x20C
    s16 mode; ///< 0x20E
    u8 unk210[4]; ///< 0x210
    f32 timer; ///< 0x214
} fldEnemyEncountWarn;
SIZE_ASSERT(fldEnemyEncountWarn, 536);
OFFSET_ASSERT(fldEnemyEncountWarn, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountWarn, taskId, 32);
OFFSET_ASSERT(fldEnemyEncountWarn, unk28, 40);
OFFSET_ASSERT(fldEnemyEncountWarn, checkId, 64);
OFFSET_ASSERT(fldEnemyEncountWarn, unk48, 72);
OFFSET_ASSERT(fldEnemyEncountWarn, pParam, 104);
OFFSET_ASSERT(fldEnemyEncountWarn, pCapture, 112);
OFFSET_ASSERT(fldEnemyEncountWarn, unk78, 120);
OFFSET_ASSERT(fldEnemyEncountWarn, pTask, 168);
OFFSET_ASSERT(fldEnemyEncountWarn, unkb0, 176);
OFFSET_ASSERT(fldEnemyEncountWarn, pEplTask, 200);
OFFSET_ASSERT(fldEnemyEncountWarn, unkd0, 208);
OFFSET_ASSERT(fldEnemyEncountWarn, pUnit, 512);
OFFSET_ASSERT(fldEnemyEncountWarn, unk208, 520);
OFFSET_ASSERT(fldEnemyEncountWarn, state, 522);
OFFSET_ASSERT(fldEnemyEncountWarn, unk20c, 524);
OFFSET_ASSERT(fldEnemyEncountWarn, mode, 526);
OFFSET_ASSERT(fldEnemyEncountWarn, unk210, 528);
OFFSET_ASSERT(fldEnemyEncountWarn, timer, 532);

/// Size 0x6A0.
typedef struct fldEnemyEntry_tag
{
    u8 unk0[1533]; ///< 0x0
    u8 flags; ///< 0x5FD
    u8 unk5fe[58]; ///< 0x5FE
    fldFSM_t fsm; ///< 0x638
    u8 unk668[48]; ///< 0x668
    s64 paramPtr; ///< 0x698
} fldEnemyEntry;
SIZE_ASSERT(fldEnemyEntry, 1696);
OFFSET_ASSERT(fldEnemyEntry, unk0, 0);
OFFSET_ASSERT(fldEnemyEntry, flags, 1533);
OFFSET_ASSERT(fldEnemyEntry, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyEntry, fsm, 1592);
OFFSET_ASSERT(fldEnemyEntry, unk668, 1640);
OFFSET_ASSERT(fldEnemyEntry, paramPtr, 1688);

/// Size 0x10A8.
typedef struct fldEnemyLMapChange_tag
{
    u8 unk0[32]; ///< 0x0
    s64 uid; ///< 0x20
    u8 unk28[48]; ///< 0x28
    s64 pTask; ///< 0x58
    u8 unk60[8]; ///< 0x60
    s64 pOwner; ///< 0x68
    u8 unk70[56]; ///< 0x70
    s64 pTarget; ///< 0xA8
    u8 unkb0[80]; ///< 0xB0
    f32 minX; ///< 0x100
    f32 minY; ///< 0x104
    f32 maxX; ///< 0x108
    f32 maxY; ///< 0x10C
    u8 unk110[16]; ///< 0x110
    f32 saveX; ///< 0x120
    f32 saveY; ///< 0x124
    f32 saveZ; ///< 0x128
    f32 saveW; ///< 0x12C
    u8 unk130[208]; ///< 0x130
    s64 pUnit; ///< 0x200
    u8 unk208[2]; ///< 0x208
    s16 state; ///< 0x20A
    u8 unk20c[8]; ///< 0x20C
    f32 elapsed; ///< 0x214
    f32 duration; ///< 0x218
    u8 unk21c[3716]; ///< 0x21C
    s64 unk10a0; ///< 0x10A0
} fldEnemyLMapChange;
SIZE_ASSERT(fldEnemyLMapChange, 4264);
OFFSET_ASSERT(fldEnemyLMapChange, unk0, 0);
OFFSET_ASSERT(fldEnemyLMapChange, uid, 32);
OFFSET_ASSERT(fldEnemyLMapChange, unk28, 40);
OFFSET_ASSERT(fldEnemyLMapChange, pTask, 88);
OFFSET_ASSERT(fldEnemyLMapChange, unk60, 96);
OFFSET_ASSERT(fldEnemyLMapChange, pOwner, 104);
OFFSET_ASSERT(fldEnemyLMapChange, unk70, 112);
OFFSET_ASSERT(fldEnemyLMapChange, pTarget, 168);
OFFSET_ASSERT(fldEnemyLMapChange, unkb0, 176);
OFFSET_ASSERT(fldEnemyLMapChange, minX, 256);
OFFSET_ASSERT(fldEnemyLMapChange, minY, 260);
OFFSET_ASSERT(fldEnemyLMapChange, maxX, 264);
OFFSET_ASSERT(fldEnemyLMapChange, maxY, 268);
OFFSET_ASSERT(fldEnemyLMapChange, unk110, 272);
OFFSET_ASSERT(fldEnemyLMapChange, saveX, 288);
OFFSET_ASSERT(fldEnemyLMapChange, saveY, 292);
OFFSET_ASSERT(fldEnemyLMapChange, saveZ, 296);
OFFSET_ASSERT(fldEnemyLMapChange, saveW, 300);
OFFSET_ASSERT(fldEnemyLMapChange, unk130, 304);
OFFSET_ASSERT(fldEnemyLMapChange, pUnit, 512);
OFFSET_ASSERT(fldEnemyLMapChange, unk208, 520);
OFFSET_ASSERT(fldEnemyLMapChange, state, 522);
OFFSET_ASSERT(fldEnemyLMapChange, unk20c, 524);
OFFSET_ASSERT(fldEnemyLMapChange, elapsed, 532);
OFFSET_ASSERT(fldEnemyLMapChange, duration, 536);
OFFSET_ASSERT(fldEnemyLMapChange, unk21c, 540);
OFFSET_ASSERT(fldEnemyLMapChange, unk10a0, 4256);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldEnemyEncountStartSingle(gfdTask *pParent, fldEnemyEntry *pEntry, bool script);
gfdTask *fldEmyEncountStart(gfdTask *hParent, fldEmyInfo_t *pEmyInfo, char script);
gfdTask *fldEmyEncountCommandStart(gfdTask *hParent, fldEmyInfo_t *pEmyInfo);
s64 fldEmyEncountCommandUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fldEnemyEncountWorkFree(gfdTask *a0) HIDDEN;
s64 fldEmyEncountUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 fldEmyEncountShutdown(gfdTask *a0) HIDDEN;
void fldPSAnimUpdate(gfdTask *id, f32 deltaTime);
void fldEnemyEncountUpdate(fldEnemyEncountTaskWork *pWork);
void initUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void chanceInitUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void chanceAtkUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
gfdNode *fldEnemyEncountUpdateChase(fldEnemyEncountChase *a0);
void chanceEffUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void chanceSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
gfdTask *normalInitUpdate(gfdTask *result);
void normalAtkUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void fldEnemyEncountStartEffect(fldEnemyEncountEffect *a0);
void normalSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void pinchInitUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void pinchAtkUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
s64 fldEnemyEncountWaitCamera(fldEnemyEncountState *a0);
void pinchSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
u64 fldEnemyEncountBattleEnd(fldEnemyEncountBattle *a0);
void killInitUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
appResrcUnit *killInitUpdate_0(fldEnemyEncountKill *pEnemyEncountKill, f32 deltaTime);
void killSplashUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void killOutUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void killSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime);
void fldEnemyEncountCreatePanel(fldEnemyEncountSearch *pSearch);
char fldEnemyEncountWaitUpdate(fldEnemyEncountWait *pWait);
gfdTask *fldEnemyEncountStartBattleCamera(fldEnemyEncountBattleUnit *a0);
void fldEnemyEncountBattleSyncUpdate(fldEnemyEncountBattleSync *a0, f32 a1);
void fldEnemyEncountStartBattleEffect(fldEnemyEncountStartEffectWork *a0);
void fldEnemyEncountWarnUpdate(fldEnemyEncountWarn *pWarn, f32 deltaTime);
fldEnemyEncountCtrl *fldEnemyEncountReset(fldEnemyEncountCtrl *pCtrl);
s64 fldEnemyEncountRadialBlurUpdate(fldEnemyEncountBlur *a0, f32 a1);
void fldEnemyEncountUpdateBattleStart(fldEnemyEncountBlur *a0, f32 a1);
s64 fldEnemyEncountBattleInitUpdate(fldEnemyEncountBattleInit *a0);
void fldScnChangeLMapRender(fldEnemyLMapChange *a0, s32 type, f32 deltaTime);
void fldEnemyEncountPrepareBattle(fldEnemyEncountPrepareWork *a0);
void fldEnemyEncountFadeUpdate(fldEnemyEncountFade *a0, f32 a1);
s64 fldEnemyEncountFinish(fldEnemyEncountFinishWork *a0);
void loadEPL(fldEnemyEncountStartWork *pWork, s32 type, gfdTask *parent);
s64 fldEnemyEncountUpdateCount(fldMainWork_t *a0);
void fldEnemyEncountBlurUpdatePanel(fldEnemyEncountBlur *a0);
s64 fldEmyFootStepCreate(gfdTask *a1);
s64 fldEnemySoundUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fldEmyFootStepShutdown(gfdTask *a0) HIDDEN;
s64 fldLocalSetUnitSnd(gfdTask *result, char a1);
s64 fldEnemyGetSoundId(u64 **unit);
extern void(*fldEmyEncountUpdateFuncTable[36])(void) HIDDEN;
extern s64(*fldUnitCullingFunc)(appResrcUnit *) HIDDEN;
#ifdef __cplusplus
}
#endif
