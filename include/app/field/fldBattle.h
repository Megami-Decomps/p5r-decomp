#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x50.
typedef struct fldBattleFlagHost_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCtx; ///< 0x48
} fldBattleFlagHost;
SIZE_ASSERT(fldBattleFlagHost, 80);
OFFSET_ASSERT(fldBattleFlagHost, unk0, 0);
OFFSET_ASSERT(fldBattleFlagHost, pCtx, 72);

/// Size 0x24.
typedef struct fldBattleFlagTargetInfo_tag
{
    u8 unk0[34]; ///< 0x0
    s16 flags; ///< 0x22
} fldBattleFlagTargetInfo;
SIZE_ASSERT(fldBattleFlagTargetInfo, 36);
OFFSET_ASSERT(fldBattleFlagTargetInfo, unk0, 0);
OFFSET_ASSERT(fldBattleFlagTargetInfo, flags, 34);

/// Size 0x50.
typedef struct fldBattleFlagTarget_tag
{
    u8 unk0[72]; ///< 0x0
    fldBattleFlagTargetInfo *pInfo; ///< 0x48
} fldBattleFlagTarget;
SIZE_ASSERT(fldBattleFlagTarget, 80);
OFFSET_ASSERT(fldBattleFlagTarget, unk0, 0);
OFFSET_ASSERT(fldBattleFlagTarget, pInfo, 72);

/// Size 0x24.
typedef struct fldBattleFlag_tag
{
    u8 unk0[34]; ///< 0x0
    s16 flags; ///< 0x22
} fldBattleFlag;
SIZE_ASSERT(fldBattleFlag, 36);
OFFSET_ASSERT(fldBattleFlag, unk0, 0);
OFFSET_ASSERT(fldBattleFlag, flags, 34);

/// Size 0x70.
typedef struct fldBattleState_tag
{
    u8 unk0[72]; ///< 0x0
    fldBattleFlag *pFlag; ///< 0x48
    u8 unk50[32]; ///< 0x50
} fldBattleState;
SIZE_ASSERT(fldBattleState, 112);
OFFSET_ASSERT(fldBattleState, unk0, 0);
OFFSET_ASSERT(fldBattleState, pFlag, 72);
OFFSET_ASSERT(fldBattleState, unk50, 80);

/// Size 0x5B0.
typedef struct fldUnitReleaseWork_tag
{
    appResrcUnit *pResUnit; ///< 0x0
    s64 taskId; ///< 0x8
    gfdTask *pTask; ///< 0x10
    u8 unk18[2]; ///< 0x18
    s16 pendingState; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
    gfdBipedIK *pBipedIK; ///< 0x20
    s64 handleA; ///< 0x28
    s64 handleB; ///< 0x30
    s64 handleC; ///< 0x38
    s64 handleD; ///< 0x40
    s64 handleE; ///< 0x48
    s64 handleF; ///< 0x50
    s64 handleG; ///< 0x58
    s64 handleH; ///< 0x60
    s64 handleI; ///< 0x68
    s64 handleJ; ///< 0x70
    u8 unk78[544]; ///< 0x78
    _A100CA3BDB1E4B3DA18370AC920F8D8E flags; ///< 0x298
    u8 unk2a0[336]; ///< 0x2A0
    gfdNode *pNode; ///< 0x3F0
    u8 unk3f8[432]; ///< 0x3F8
    void *pExtra; ///< 0x5A8
} fldUnitReleaseWork;
SIZE_ASSERT(fldUnitReleaseWork, 1456);
OFFSET_ASSERT(fldUnitReleaseWork, pResUnit, 0);
OFFSET_ASSERT(fldUnitReleaseWork, taskId, 8);
OFFSET_ASSERT(fldUnitReleaseWork, pTask, 16);
OFFSET_ASSERT(fldUnitReleaseWork, unk18, 24);
OFFSET_ASSERT(fldUnitReleaseWork, pendingState, 26);
OFFSET_ASSERT(fldUnitReleaseWork, unk1c, 28);
OFFSET_ASSERT(fldUnitReleaseWork, pBipedIK, 32);
OFFSET_ASSERT(fldUnitReleaseWork, handleA, 40);
OFFSET_ASSERT(fldUnitReleaseWork, handleB, 48);
OFFSET_ASSERT(fldUnitReleaseWork, handleC, 56);
OFFSET_ASSERT(fldUnitReleaseWork, handleD, 64);
OFFSET_ASSERT(fldUnitReleaseWork, handleE, 72);
OFFSET_ASSERT(fldUnitReleaseWork, handleF, 80);
OFFSET_ASSERT(fldUnitReleaseWork, handleG, 88);
OFFSET_ASSERT(fldUnitReleaseWork, handleH, 96);
OFFSET_ASSERT(fldUnitReleaseWork, handleI, 104);
OFFSET_ASSERT(fldUnitReleaseWork, handleJ, 112);
OFFSET_ASSERT(fldUnitReleaseWork, unk78, 120);
OFFSET_ASSERT(fldUnitReleaseWork, flags, 664);
OFFSET_ASSERT(fldUnitReleaseWork, unk2a0, 672);
OFFSET_ASSERT(fldUnitReleaseWork, pNode, 1008);
OFFSET_ASSERT(fldUnitReleaseWork, unk3f8, 1016);
OFFSET_ASSERT(fldUnitReleaseWork, pExtra, 1448);

/// Size 0x2060.
typedef struct fldBtlEndEffWork_tag
{
    u8 unk0[224]; ///< 0x0
    appResrcUnit *pInfo; ///< 0xE0
    u8 unke8[8]; ///< 0xE8
    fldUnitReleaseWork unit0; ///< 0xF0
    u8 unk6a0[48]; ///< 0x6A0
    fldUnitReleaseWork unit1; ///< 0x6D0
    u8 unkc80[48]; ///< 0xC80
    fldUnitReleaseWork unit2; ///< 0xCB0
    u8 unk1260[48]; ///< 0x1260
    fldUnitReleaseWork unit3; ///< 0x1290
    u8 unk1840[48]; ///< 0x1840
    fldUnitReleaseWork unit4; ///< 0x1870
    u8 unk1e20[576]; ///< 0x1E20
} fldBtlEndEffWork;
SIZE_ASSERT(fldBtlEndEffWork, 8288);
OFFSET_ASSERT(fldBtlEndEffWork, unk0, 0);
OFFSET_ASSERT(fldBtlEndEffWork, pInfo, 224);
OFFSET_ASSERT(fldBtlEndEffWork, unke8, 232);
OFFSET_ASSERT(fldBtlEndEffWork, unit0, 240);
OFFSET_ASSERT(fldBtlEndEffWork, unk6a0, 1696);
OFFSET_ASSERT(fldBtlEndEffWork, unit1, 1744);
OFFSET_ASSERT(fldBtlEndEffWork, unkc80, 3200);
OFFSET_ASSERT(fldBtlEndEffWork, unit2, 3248);
OFFSET_ASSERT(fldBtlEndEffWork, unk1260, 4704);
OFFSET_ASSERT(fldBtlEndEffWork, unit3, 4752);
OFFSET_ASSERT(fldBtlEndEffWork, unk1840, 6208);
OFFSET_ASSERT(fldBtlEndEffWork, unit4, 6256);
OFFSET_ASSERT(fldBtlEndEffWork, unk1e20, 7712);

/// Size 0xD8.
typedef struct fldLocalWaitTask_tag
{
    u8 unk0[208]; ///< 0x0
    s16 state; ///< 0xD0
    s16 flags; ///< 0xD2
    u8 unkd4[4]; ///< 0xD4
} fldLocalWaitTask;
SIZE_ASSERT(fldLocalWaitTask, 216);
OFFSET_ASSERT(fldLocalWaitTask, unk0, 0);
OFFSET_ASSERT(fldLocalWaitTask, state, 208);
OFFSET_ASSERT(fldLocalWaitTask, flags, 210);
OFFSET_ASSERT(fldLocalWaitTask, unkd4, 212);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldBattleStart(gfdTask *parent, void *pData);
s64 fldBattleUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldBattleShutdown(gfdTask *pTask) HIDDEN;
void fldBattleCopyFlagBlock(fldBattleFlagHost *pHost, const void *pSrc);
void fldBattleSetFlagBit(fldBattleFlagHost *pHost, bool bSet);
void fldBattleSetAtkFlag(fldBattleFlagTarget *a0);
void fldBattleSetLockFlag(fldBattleFlagHost *pHost, bool bLock);
s32 fldBattleSetEndFlag(fldBattleState *pState);
gfdTask *fldBtlEndEffCreate(u8 *a1);
s64 swapScene(fldBattleFlagHost *a0, long double a1) HIDDEN;
void fldBtlEndEffShutdown(gfdTask *id) HIDDEN;
void fldBtlEndEffStart(void);
char fldBtlEndEffCheckReady(void);
s32 fldLocalSetupWaitUpdate(gfdTask *pTask, u64 uid);
s64 btlGetFieldInfoValue(void);
s64 btlEncountGetInfoField10(void);
s64 btlEncountGetInfoField11(void);
s32 btlEncountGetInfoField11Copy(void);
s64 btlEncountGetInfoField12(void);
#ifdef __cplusplus
}
#endif
