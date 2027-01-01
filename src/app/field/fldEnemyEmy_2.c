#include "include_asm.h"
#include "app/field/fldEnemyEmy_2.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldUnit.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldMisc.h"
#include "app/field/fldPC.h"
#include "app/graphics/icon/icnMain.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldEnemyHear.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/fldLocal.h"

INCLUDE_ASM(findTrans_1);
INCLUDE_ASM(fldEmyBaseExitCheck);
INCLUDE_ASM(fldEmyAltExitCheck);
INCLUDE_ASM(apprTrans_1);
s32 fldNoticeEntry(fldEmyBaseInitUnit *unit)
{
    fldEmyBaseNtcEntry(unit);
    return 0;
}


s32 fldNoticeExit(fldEmyBaseUnit *unit)
{
    fldEmyBaseNtcExit(unit);
    return 0;
}


INCLUDE_ASM(noticeEntry_1);
INCLUDE_ASM(fldEmyBaseClearHideFlagB);
INCLUDE_ASM(fldEnemyStateNoticeEnter);
INCLUDE_ASM(fldEnemyUpdateSight);
INCLUDE_ASM(fldEnemyEndSightSub);
INCLUDE_ASM(fldEnemyStateCheckWaitTimerMid);
INCLUDE_ASM(fldEmyMiscStartChaseSearch);
INCLUDE_ASM(fldEnemyDirectRun);
INCLUDE_ASM(fldApproachExit);
INCLUDE_ASM(fldEnemyStateUpdateNoticeSearch);
INCLUDE_ASM(fldUnitInitState);
INCLUDE_ASM(fldStubZero);
INCLUDE_ASM(fldFlagResetPending);
#ifdef NON_MATCHING
// 10/19 words differ
s64 fldEnemyGetTransStateWait(fldEnemyTransUnit *pUnit)
{
    fldEnemyTransWork *pTransWork = (fldEnemyTransWork *)pUnit->pTransWork;
    s64 state;
    if (!(fldUnitCheckWait((fldUnit_t *)pUnit) & 1) && !(fldLocalCheckAlertOver80((fldLocalMapArea *)pTransWork) & 1)) {
        state = fldEnemyGetTransState(pTransWork, (fldEnemyUnit *)pUnit);
    } else {
        state = 19;
    }
    return state;
}

#else
INCLUDE_ASM(fldEnemyGetTransStateWait);
#endif

INCLUDE_ASM(fldEmyBaseApproachInitClear);
INCLUDE_ASM(fldEnemyStateUpdateApproachPlayer);
INCLUDE_ASM(fldLocalClearWaitFlag);
INCLUDE_ASM(fldEnemyStateUpdateCheckPlayerSubject);
INCLUDE_ASM(fldEnemyEncountInitMoveDirAlt);
INCLUDE_ASM(fldEnemyWanderRunAlt);
INCLUDE_ASM(fldLocalReleaseIcn);
INCLUDE_ASM(fldEnemyStateUpdateAreaCheck);
