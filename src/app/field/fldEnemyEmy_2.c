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
s32 apprTrans_1(fldEnemyEncountUnit *pUnit)
{
    s32 result = fldEmyBaseApprTrans((fldEmyBaseUnit *)pUnit);

    if (result == 0) {
        if (fldEnemyCheckEnable((fldEnemyEnableUnit *)pUnit) && !fldEnemyCheckHoldFlag((fldEnemyObj *)pUnit)) {
            return 19;
        }
        return fldEmyMiscGetWalkState((fldEnemyNormalWork *)pUnit);
    }
    return result;
}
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
s32 fldEnemyEndSightSub(fldEnemyActor *pActor)
{
    fldEnemyLocal *pLocal = pActor->pLocal;
    s32 flags = pLocal->flags;
    s32 prevState = pLocal->prevState;
    fldEnemySightWork *pSight = pActor->pSight;

    pLocal->flags = flags & ~1;
    if (prevState != 0) {
        pLocal->prevState = 0;
    }
    if ((pLocal[1].sightFlags & 1) == 0) {
        fldLocalUpdateAlert(pSight->pTask);
        pLocal[1].sightFlags |= 1;
    }
    return 0;
}
s32 fldEnemyStateCheckWaitTimerMid(fldEnemyEncountUnit *pUnit)
{
    if (*(f32 *)(pUnit->pWork + 256) >= 0.0f) {
        return 19;
    }
    return fldEnemyGetTransState((fldEnemyTransWork *)pUnit->pTransWork, (fldEnemyUnit *)pUnit);
}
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
s32 fldLocalClearWaitFlag(fldEmyBaseOwner *pOwner)
{
    fldEmyBaseTask *pTask = pOwner->pTask;

    fldUnitClearFlag((fldUnit_t *)pOwner, 1);
    pTask->icnId = 0;
    return 0;
}
INCLUDE_ASM(fldEnemyStateUpdateCheckPlayerSubject);
s32 fldEnemyEncountInitMoveDirAlt(fldEnemyActor *pActor)
{
    fldEnemyLocal *pLocal = pActor->pLocal;
    fldMainWork_t *pMainWork = (fldMainWork_t *)pActor->pSight;
    _VmathVector3 *pDir = (_VmathVector3 *)&pLocal->searchTime;
    _VmathQuat *pRot;
    _VmathQuat *pPcRot;
    _VmathVector3 diff;
    s32 random;

    *(s64 *)&pLocal[1].timer = 0x4000000000000000LL;
    random = fldMiscGetRandom(2);
    pLocal[1].mode = 0;
    pLocal[1].randOffset = (f32)(2 * random - 1);
    pRot = fldUnitGetRotation((fldUnit_t *)pActor);
    pPcRot = fldUnitGetRotation(&pMainWork->emyInfo.pc.unit);
    fldVec3SubXZPlane(&diff, (_VmathVector3 *)pRot, (_VmathVector3 *)pPcRot);
    fldVec3Normalize(pDir, &diff);
    fldUnitSetFlag((fldUnit_t *)pActor, 2);
    return 0;
}
INCLUDE_ASM(fldEnemyWanderRunAlt);
s32 fldLocalReleaseIcn(fldEmyBaseOwner *pOwner)
{
    fldEmyBaseTask *pTask = pOwner->pTask;

    fldUnitClearFlag((fldUnit_t *)pOwner, 2);
    if (pTask->icnId != 0) {
        icnJobRequestEnd(pTask->icnId);
        pTask->icnId = 0;
    }
    return 0;
}
s32 fldEnemyStateUpdateAreaCheck(fldEnemyTransUnit *pUnit)
{
    fldMainWork_t *pTransWork = pUnit->pTransWork;

    if (fldEmyMiscCheckArea(pTransWork, &pTransWork->emyInfo.pc.unit, (fldUnit_t *)pUnit, 32)) {
        return fldEnemyGetTransState((fldEnemyTransWork *)pTransWork, (fldEnemyUnit *)pUnit);
    }
    if (fldEnemyCheckEnable((fldEnemyEnableUnit *)pUnit)) {
        return 12;
    }
    return 10;
}
