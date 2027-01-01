#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x160.
typedef struct fldEmyChaseTask_tag
{
    u8 unk0[244]; ///< 0x0
    s32 icnId; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    fldPcSearchInitParam search; ///< 0x100
    u8 unk138[16]; ///< 0x138
    f32 elapsedTime; ///< 0x148
    f32 limitTime; ///< 0x14C
    u8 flags; ///< 0x150
    u8 unk151[15]; ///< 0x151
} fldEmyChaseTask;
SIZE_ASSERT(fldEmyChaseTask, 352);
OFFSET_ASSERT(fldEmyChaseTask, unk0, 0);
OFFSET_ASSERT(fldEmyChaseTask, icnId, 244);
OFFSET_ASSERT(fldEmyChaseTask, unkf8, 248);
OFFSET_ASSERT(fldEmyChaseTask, search, 256);
OFFSET_ASSERT(fldEmyChaseTask, unk138, 312);
OFFSET_ASSERT(fldEmyChaseTask, elapsedTime, 328);
OFFSET_ASSERT(fldEmyChaseTask, limitTime, 332);
OFFSET_ASSERT(fldEmyChaseTask, flags, 336);
OFFSET_ASSERT(fldEmyChaseTask, unk151, 337);

/// Size 0x160.
typedef struct fldEmySearchTask_tag
{
    u8 unk0[336]; ///< 0x0
    f32 timer; ///< 0x150
    u8 unk154[4]; ///< 0x154
    u8 flags; ///< 0x158
    u8 unk159[7]; ///< 0x159
} fldEmySearchTask;
SIZE_ASSERT(fldEmySearchTask, 352);
OFFSET_ASSERT(fldEmySearchTask, unk0, 0);
OFFSET_ASSERT(fldEmySearchTask, timer, 336);
OFFSET_ASSERT(fldEmySearchTask, unk154, 340);
OFFSET_ASSERT(fldEmySearchTask, flags, 344);
OFFSET_ASSERT(fldEmySearchTask, unk159, 345);

/// Size 0x670.
typedef struct fldEnemyEncountUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pTransWork; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    s64 pWork; ///< 0x668
} fldEnemyEncountUnit;
SIZE_ASSERT(fldEnemyEncountUnit, 1648);
OFFSET_ASSERT(fldEnemyEncountUnit, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountUnit, pTransWork, 1496);
OFFSET_ASSERT(fldEnemyEncountUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyEncountUnit, pWork, 1640);

/// Size 0x5E0.
typedef struct fldEnemyTransUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    fldMainWork_t *pTransWork; ///< 0x5D8
} fldEnemyTransUnit;
SIZE_ASSERT(fldEnemyTransUnit, 1504);
OFFSET_ASSERT(fldEnemyTransUnit, unk0, 0);
OFFSET_ASSERT(fldEnemyTransUnit, pTransWork, 1496);

/// Size 0x670.
typedef struct fldFlagResetCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldFlagResetState *pState; ///< 0x668
} fldFlagResetCtx;
SIZE_ASSERT(fldFlagResetCtx, 1648);
OFFSET_ASSERT(fldFlagResetCtx, unk0, 0);
OFFSET_ASSERT(fldFlagResetCtx, pState, 1640);

/// Size 0xF4.
typedef struct fldFlagResetState_tag
{
    u8 unk0[240]; ///< 0x0
    s32 flags; ///< 0xF0
} fldFlagResetState;
SIZE_ASSERT(fldFlagResetState, 244);
OFFSET_ASSERT(fldFlagResetState, unk0, 0);
OFFSET_ASSERT(fldFlagResetState, flags, 240);

#ifdef __cplusplus
extern "C" {
#endif
s64 findTrans_1(fldEnemyTransUnit *a0);
s64 fldEmyBaseExitCheck(fldEnemyTransUnit *a0);
s64 fldEmyAltExitCheck(fldEnemyTransUnit *a0);
s32 apprTrans_1(fldEnemyEncountUnit *pUnit);
s32 fldNoticeEntry(fldEmyBaseInitUnit *unit);
s32 fldNoticeExit(fldEmyBaseUnit *unit);
s64 noticeEntry_1(fldEmyBaseNoticeOwner *a0);
s64 fldEmyBaseClearHideFlagB(fldEmyBaseLayoutOwner *a0);
s32 fldEnemyStateNoticeEnter(fldEmyBaseOwner *pOwner);
s64 fldEnemyUpdateSight(fldEnemyActor *a0, f32 a1);
s32 fldEnemyEndSightSub(fldEnemyActor *pActor);
s32 fldEnemyStateCheckWaitTimerMid(fldEnemyEncountUnit *pUnit);
s32 fldEmyMiscStartChaseSearch(fldEmyMiscUnit *pUnit);
s64 fldEnemyDirectRun(fldEnemyTrackWork *a0, f32 a1);
s32 fldApproachExit(fldEmyBaseOwner *pOwner);
s32 fldEnemyStateUpdateNoticeSearch(fldEnemyEncountUnit *pUnit);
s32 fldUnitInitState(fldEnemyEncountUnit *pUnit);
s64 fldStubZero(void);
s64 fldFlagResetPending(fldFlagResetCtx *a0);
s64 fldEnemyGetTransStateWait(fldEnemyTransUnit *pUnit);
s32 fldEmyBaseApproachInitClear(fldEnemyEncountUnit *pUnit);
s64 fldEnemyStateUpdateApproachPlayer(fldEmyChaseUnit *a0, f32 a1);
s32 fldLocalClearWaitFlag(fldEmyBaseOwner *pOwner);
s32 fldEnemyStateUpdateCheckPlayerSubject(fldEnemyEncountUnit *pUnit);
s32 fldEnemyEncountInitMoveDirAlt(fldEnemyActor *pActor);
s64 fldEnemyWanderRunAlt(fldEnemyMoveUnit *a0, f32 a1);
s32 fldLocalReleaseIcn(fldEmyBaseOwner *pOwner);
s32 fldEnemyStateUpdateAreaCheck(fldEnemyTransUnit *pUnit);
#ifdef __cplusplus
}
#endif
