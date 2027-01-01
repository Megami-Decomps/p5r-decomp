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
s32 fldEnemyStateNoticeEnter(fldEmyBaseOwner *pOwner)
{
    fldEmyBaseTask *pTask = pOwner->pTask;
    s32 iconId;

    gfdDevMemSetZero(pTask->clearArea, 8);
    fldUnitResetMove((fldUnit_t *)pOwner);
    fldEmyBaseClearTimer((fldEmyBaseTimerReset *)pTask);
    iconId = fldEmyMiscCreateAlertIcon((u64 **)pOwner);
    pTask->icnId = iconId;
    icnJobSetSpeed(iconId, 2.0f);
    return 0;
}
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
s32 fldApproachExit(fldEmyBaseOwner *pOwner)
{
    fldEmyBaseTask *pTask = pOwner->pTask;

    fldUnitClearFlag((fldUnit_t *)pOwner, 2);
    pTask->flags &= ~1;
    return 0;
}
s32 fldEnemyStateUpdateNoticeSearch(fldEnemyEncountUnit *pUnit)
{
    fldEmySearchTask *pTask = (fldEmySearchTask *)pUnit->pWork;
    fldMainWork_t *pMainWork = (fldMainWork_t *)pUnit->pTransWork;

    if (fldEnemyCheckAlertFlag((fldEnemyStatus *)pUnit)) {
        return 16;
    }
    if ((pTask->flags & 1) || !fldEmyMiscCheckArea(pMainWork, &pMainWork->emyInfo.pc.unit, (fldUnit_t *)pUnit, 32)) {
        return 21;
    }
    if (fldEmyBaseCheckTimeOver((fldEmyBaseTimeTimer *)pTask)) {
        fldEmyBaseClearTimer((fldEmyBaseTimerReset *)pTask);
        fldEnemyResetFlags((fldEnemyFlags *)pUnit);
        if (fldEnemyCheckEnable((fldEnemyEnableUnit *)pUnit)) {
            return 12;
        }
        return 10;
    }
    if (pTask->timer >= 4.0f) {
        return 20;
    }
    return fldEnemyGetTransState((fldEnemyTransWork *)pMainWork, (fldEnemyUnit *)pUnit);
}
s32 fldUnitInitState(fldEnemyEncountUnit *pUnit)
{
    fldEmyBaseTask *pTask = (fldEmyBaseTask *)pUnit->pWork;
    fldMainWork_t *pMainWork = (fldMainWork_t *)pUnit->pTransWork;

    gfdDevMemSetZero(pTask->clearArea, 4);
    pTask->flags |= 1;
    fldEnemyStartAlertEffect(pMainWork->resource.pFieldTask, (fldEnemyUnit *)pUnit, 3);
    return 0;
}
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

s32 fldEmyBaseApproachInitClear(fldEnemyEncountUnit *pUnit)
{
    fldEmyChaseTask *pTask = (fldEmyChaseTask *)pUnit->pWork;
    fldPcSearchInitParam *pSearch = &pTask->search;
    fldMainWork_t *pMainWork = (fldMainWork_t *)pUnit->pTransWork;
    gfdTask *pFieldTask;
    _VmathQuat *pRot;
    _VmathQuat *pPcRot;

    gfdDevMemSetZero(pSearch, 96);
    pTask->limitTime = fldEmyMiscGetRangeTimeSec((fldEmyMiscModeUnit *)pUnit);
    pFieldTask = pMainWork->resource.pFieldTask;
    pRot = fldUnitGetRotation((fldUnit_t *)pUnit);
    pPcRot = fldUnitGetRotation(&pMainWork->emyInfo.pc.unit);
    fldPCInitSearchBC(pFieldTask, pSearch, (_VmathVector3 *)pRot, (_VmathVector3 *)pPcRot);
    fldUnitSetFlag((fldUnit_t *)pUnit, 1);
    fldEnemyStartAlertEffect(pMainWork->resource.pFieldTask, (fldEnemyUnit *)pUnit, 2);
    pTask->icnId = fldEmyMiscCreateIcon((u64 **)pUnit);
    return 0;
}
INCLUDE_ASM(fldEnemyStateUpdateApproachPlayer);
s32 fldLocalClearWaitFlag(fldEmyBaseOwner *pOwner)
{
    fldEmyBaseTask *pTask = pOwner->pTask;

    fldUnitClearFlag((fldUnit_t *)pOwner, 1);
    pTask->icnId = 0;
    return 0;
}
s32 fldEnemyStateUpdateCheckPlayerSubject(fldEnemyEncountUnit *pUnit)
{
    fldEmyChaseTask *pTask = (fldEmyChaseTask *)pUnit->pWork;
    fldMainWork_t *pMainWork = (fldMainWork_t *)pUnit->pTransWork;

    if (pTask->elapsedTime >= pTask->limitTime && (pTask->flags & 2)) {
        fldEnemyResetFlags((fldEnemyFlags *)pUnit);
        if (fldEnemyCheckEnable((fldEnemyEnableUnit *)pUnit)) {
            return 12;
        }
        return 10;
    }
    if (fldPCIsIdle((fldUnitView5E8A *)&pMainWork->emyInfo.pc.unit)
        || fldPCCheckSubjectMode((fldPCInfo_t *)&pMainWork->emyInfo.pc.unit)
        || !fldEmyMiscCheckArea(pMainWork, &pMainWork->emyInfo.pc.unit, (fldUnit_t *)pUnit, -39)) {
        return fldEnemyGetTransState((fldEnemyTransWork *)pMainWork, (fldEnemyUnit *)pUnit);
    }
    return 18;
}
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
