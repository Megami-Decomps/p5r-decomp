#include "include_asm.h"
#include "app/field/fldParty.h"
#include "app/field/fldUnit.h"
#include "target/core/src/utility/gfdMisc.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldFSM.h"
#include "app/unknown/appSave.h"
#include "app/field/fldPC.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/anim/fldAnimCtrl.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldMisc.h"
#include "app/field/fldCamera.h"
#include "app/field/fldHit.h"

void fldPartyInfoInit(fldPtyInfo_t *pPtyInfo, appResrcUnit *pRes, u32 uid, void *pData)
{
    fldPartyCoverTarget *pCoverTarget;

    gfdDevMemSetZero(pPtyInfo, 0x680);
    fldUnitInit((fldUnit_t *)pPtyInfo, pRes, 1, pRes->resId >> 20, uid, 4, pData);
    fldUnitAttachScene((fldUnit_t *)pPtyInfo);
    fldUnitSetFlag((fldUnit_t *)pPtyInfo, 0x1020);
    fldUnitSetBlink((fldUnit_t *)pPtyInfo, 1);
    fldUnitSetRollEnable((fldUnitData *)pPtyInfo, 1);
    fldUnitSetPersonalWait((fldUnitData *)pPtyInfo, 1);
    fldCullingReset(pRes);
    pPtyInfo->slot = -1;
    pCoverTarget = (fldPartyCoverTarget *)gfdMemCalloc(1, 400);
    pPtyInfo->pCoverTarget = pCoverTarget;
    pCoverTarget->randVal = fldMiscGetRandom(10) + 10;
    fldFSMInit(&pPtyInfo->fsm, &fldPartyFsmTable, 18, pPtyInfo);
    fldFSMSetState(&pPtyInfo->fsm, 3);
}

void fldPartyInfoRelease(fldPtyInfo_t *pPtyInfo)
{
    if (fldLocalCheckTaskRun(pPtyInfo->pTask, pPtyInfo->taskId) & 1)
    {
        gfdTaskKill(pPtyInfo->pTask);
        pPtyInfo->taskId = 0;
        pPtyInfo->pTask = 0;
    }
    if (pPtyInfo->pCoverTarget)
    {
        gfdMemFree(pPtyInfo->pCoverTarget);
        pPtyInfo->pCoverTarget = 0;
    }
    fldUnitRelease((fldUnit_t *)pPtyInfo);
    fldUnitReleaseResources((fldUnitReleaseWork *)pPtyInfo);
}

INCLUDE_ASM(fldPartyMoveUpdate_0);
INCLUDE_ASM(fldPartyGetRandomOrderArray);
INCLUDE_ASM(setAlyPosData);
INCLUDE_ASM(fldPartyUpdateUnitMoves);
INCLUDE_ASM(checkStateHit);
INCLUDE_ASM(fldPartyMoveUpdate);
INCLUDE_ASM(fldPartyAnimUpdate);
INCLUDE_ASM(fldPartyGetActiveOrder);
void fldPartyGetStandardPos(gfdTask *pTask, _VmathVector3 *pBasePos, _VmathQuat *pBaseRot, s32 index, f32 ofsRad, _VmathVector3 *pPos)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    s32 count = fldLocalGetPartyList((fldMainParam_t *)&pWork->frame, NULL);

    getStandardPos(pWork, pBasePos, pBaseRot, 0, index, count - 1, pPos, ofsRad);
}

INCLUDE_ASM(getStandardPos);
INCLUDE_ASM(fldPartySetStdPos);
INCLUDE_ASM(fldPartyForceUnitsWait);
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo)
{
    bool valid = fldUnitCheckValidAndFlagged((fldPartySlot *)pPtyInfo);
    if (valid)
    {
        fldFSMSetState(&pPtyInfo->fsm, 3);
        return;
    }
}


INCLUDE_ASM(fldPartyMoveStandardPos);
INCLUDE_ASM(fldPartySetLinePos);
INCLUDE_ASM(fldPartyForceApproach);
INCLUDE_ASM(getLeaveDir);
INCLUDE_ASM(fldPartyForceHide);
INCLUDE_ASM(fldPartyUpdateFlags);
void fldPartyClearCoverState(gfdTask *pTask)
{
    fldPartyMgr *pMgr = (fldPartyMgr *)pTask->workData;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (fldUnitCheckValidAndFlagged((fldPartySlot *)&pMgr->slotUnits[i])) {
            fldFSMSetState(&pMgr->slotUnits[i].fsm, 1);
        }
    }
}

void fldPartyNop()
{
}

void fldPartySyncCoverState(gfdTask *pTask)
{
    fldPartyMgr *pMgr = (fldPartyMgr *)pTask->workData;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (fldUnitCheckValidAndFlagged((fldPartySlot *)&pMgr->slotUnits[i])) {
            fldFSMSetState(&pMgr->slotUnits[i].fsm, 8);
        }
    }
}

INCLUDE_ASM(fldPartyReqFrameOut);
INCLUDE_ASM(fldPartySetFsmDefault);
INCLUDE_ASM(fldPartyFsmRestart);
INCLUDE_ASM(fldPartyCheckUnitStateHit);
INCLUDE_ASM(fldPartyCheckStateHit);
void fldPartySetWalkOnly(fldPartyUnit *pUnit)
{
    fldUnitSetFlag((fldUnit_t *)pUnit, 1);
    pUnit->flags |= 0x20;
}

void fldPartySetCrouchOnly(fldPartyUnitCrouch *pUnit)
{
    fldUnitSetFlag((fldUnit_t *)pUnit, 8);
    pUnit->flags |= 0x20;
}

INCLUDE_ASM(fldPartyUpdateNearBGHit);
INCLUDE_ASM(fldPartyAdvanceBGObj);
void fldPartySetUnitAttach(fldPartyUnitAttach *pUnit, bool bAttach)
{
    if (bAttach & 1)
    {
        fldUnitAttachScene((fldUnit_t *)pUnit);
        fldUnitAttachPhysics((fldUnit_t *)pUnit);
        pUnit->flags &= ~0x80;
        return;
    }
    fldUnitRelease((fldUnit_t *)pUnit);
    fldUnitDetachPhysics((fldUnit_t *)pUnit);
    pUnit->flags |= 0x80;
}

bool fldPartyIsAttached(fldPartyUnitStatus *pUnit)
{
    return (((fldPartyUnit *)pUnit)->flags & 0x80) == 0;
}


INCLUDE_ASM(fldPartyCheckStopState);
INCLUDE_ASM(fldPartyCheckHideState);
#ifdef NON_MATCHING
// 8/48 words differ
void fldPartySetPause(fldPartyUnitPause *pUnit, bool bPause)
{
    bltCollisionWeight *pWeight = appResrcGetPhysicsCollision((appResrcUnit *)pUnit->pRes, 0);
    s16 flags = pUnit->flags;
    bltHitAttr_t hitAttr;
    if (!(bPause & 1)) {
        pUnit->flags = flags & 0xFFBF;
        if (pWeight == NULL) {
            return;
        }
        fldUnitGetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        hitAttr.data[0] &= ~1;
        fldUnitSetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        bltSystemCollisionSetWeight(pWeight, 0.0f);
    } else {
        pUnit->flags = flags | 0x40;
        if (pWeight == NULL) {
            return;
        }
        fldUnitGetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        hitAttr.data[0] |= 1;
        fldUnitSetHitAttr((fldUnit_t *)pUnit, &hitAttr);
        bltSystemCollisionSetWeight(pWeight, 1.0f);
    }
}

#else
INCLUDE_ASM(fldPartySetPause);
#endif

s32 fldPartyIsPaused(fldPartyUnitPaused *pUnit)
{
    return (pUnit->flags >> 6) & 1;
}

INCLUDE_ASM(fldPartySetCoverLookAt);
INCLUDE_ASM(fldPartyGetFoundEnemyType);
INCLUDE_ASM(fldPartySetActive);
bool fldPartyIsActive(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->partySlot5.unk130[280] & 1) == 0;
}

INCLUDE_ASM(fldPartyCheckTalk);
INCLUDE_ASM(fldPartyTalkStart);
INCLUDE_ASM(fldPartyTalkUpdate);
INCLUDE_ASM(fldPartyTalkShutdown);
gfdTask *fldPartyInStart(gfdTask *pParent)
{
    sub_FB7E00_ret_t *pWork = (sub_FB7E00_ret_t *)gfdMemCalloc(1, 16);
    gfdTask *pTask = gfdTaskStartCore(pParent, "fld_party_in", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldPartyInRun, NULL, fldPartyInRelease, pWork, NULL);
    pWork->pCmrData = (appResrcCmrData *)pParent;
    return pTask;
}

INCLUDE_ASM(fldPartyInRun);
void fldPartyInRelease(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(fldPartyCPosUpdate);
INCLUDE_ASM(fldPartyFindLockUnit);
void fldPartyInfoSwap(fldPtyInfo_t *pPtyInfoA, fldPtyInfo_t *pPtyInfoB)
{
    u8 tmp[1664];

    gfdDevMemCopy(tmp, pPtyInfoA, 1664);
    gfdDevMemCopy(pPtyInfoA, pPtyInfoB, 1664);
    gfdDevMemCopy(pPtyInfoB, tmp, 1664);
    fldAnimCtrlSetUserData(&pPtyInfoA->animCtrlUserState, (s64)pPtyInfoA);
    fldAnimCtrlSetUserData(&pPtyInfoB->animCtrlUserState, (s64)pPtyInfoB);
    fldFSMSetData((fldFSMWork *)&pPtyInfoA->fsm, (s64)pPtyInfoA);
    fldFSMSetData((fldFSMWork *)&pPtyInfoB->fsm, (s64)pPtyInfoB);
    if (fldLocalCheckTaskRun(pPtyInfoA->pTask, pPtyInfoA->taskId) & 1)
    {
        fldLocalSetUnit(pPtyInfoA->pTask, (fldUnit_t *)pPtyInfoA);
    }
    if (fldLocalCheckTaskRun(pPtyInfoB->pTask, pPtyInfoB->taskId) & 1)
    {
        fldLocalSetUnit(pPtyInfoB->pTask, (fldUnit_t *)pPtyInfoB);
    }
}

INCLUDE_ASM(fldPartyAddUnit);
INCLUDE_ASM(fldPartyBufReset);
INCLUDE_ASM(fldPartySetMeshCulled);
INCLUDE_ASM(fldPartyInfoSetRes);
INCLUDE_ASM(fldPartyDungeonMaskSet);
INCLUDE_ASM(fldMaskCheckOBB);
INCLUDE_ASM(fldPartyTimerReset);
s32 fldPartyTimerAdd(fldPartyTimedObj *pObj, f32 dt)
{
    fldPartyTimer *pTimer = pObj->pTimer;
    pTimer->timer = pTimer->timer + dt;
    return 0;
}


s32 fldPartyClearFlag_0(fldPartyFlagOwner *pOwner)
{
    pOwner->flags &= ~1;
    return 0;
}


INCLUDE_ASM(waitTrans);
s32 turnEntry(fldUnit_t *pUnit)
{
    fldUnitSetFlag(pUnit, 0x80);
    return 0;
}

INCLUDE_ASM(turnRun);
s32 turnExit(fldUnit_t *pUnit)
{
    fldUnitClearFlag(pUnit, 0x80);
    return 0;
}

INCLUDE_ASM(turnTrans);
INCLUDE_ASM(fldPartyStopEntry);
s32 stopRun(fldPartyCoverState *pState, f32 deltaTime)
{
    fldPartyStopRunWork *pWork = pState->pCurWork;
    fldUnit_t *pUnit = &pState->pMainWork->pcUnit;

    pWork->stopTime = pWork->stopTime + deltaTime;
    if (fldUnitCheckWait(pUnit)) {
        pWork->runTime = 0.0f;
    } else if (pWork->runTime < 1.0f / 3.0f) {
        pWork->runTime = pWork->runTime + deltaTime;
    }
    return 0;
}

INCLUDE_ASM(stopTrans);
INCLUDE_ASM(fldPartyMoveEntry);
INCLUDE_ASM(approachRun_0);
INCLUDE_ASM(fldPartyClearFlag);
INCLUDE_ASM(approachTrans);
INCLUDE_ASM(leaveEntry);
INCLUDE_ASM(leaveRun);
INCLUDE_ASM(leaveTrans);
s32 avoidEntry(fldPartyUnitAttach *pUnit)
{
    pUnit->flags |= 2;
    return 0;
}

INCLUDE_ASM(avoidRun);
s32 avoidExit(fldPartyUnitAttach *pUnit)
{
    pUnit->flags &= ~2;
    return 0;
}

s32 avoidTrans(fldPartyUnitAttach *pUnit)
{
    s16 flags = pUnit->flags;
    if (flags & 2)
    {
        return -1;
    }
    pUnit->flags = flags | 8;
    return 1;
}

INCLUDE_ASM(fldPartyFadeOutStart);
INCLUDE_ASM(fldPartyFadeOutUpdate);
s32 fldPartyColorShow(fldPartyColorUnit *pUnit)
{
    gfdRGBA rgba;
    u32 color;

    gfdUInt32ToRGBA(pUnit->color, &rgba);
    color = (rgba.r << 24) | (rgba.g << 16) | (rgba.b << 8) | 0xFF;
    pUnit->color = color;
    fldUnitSetColor((fldUnit_t *)pUnit, color);
    return 0;
}


INCLUDE_ASM(fldPartyStopTrans);
INCLUDE_ASM(hideEntry);
INCLUDE_ASM(fldPartyStopRun);
INCLUDE_ASM(fldPartyRepopEntry);
INCLUDE_ASM(fldPartyGetState);
INCLUDE_ASM(fldPartyFadeInStart);
INCLUDE_ASM(fldPartyFadeInUpdate);
s32 fldPartyFadeInEnd(fldPartyFadeInUnit *pUnit)
{
    gfdRGBA rgba;
    u32 color;

    gfdUInt32ToRGBA(pUnit->colorRgba, &rgba);
    color = (rgba.r << 24) | (rgba.g << 16) | (rgba.b << 8) | 0xFF;
    pUnit->colorRgba = color;
    fldUnitSetColor((fldUnit_t *)pUnit, color);
    return 0;
}


INCLUDE_ASM(fldPartyCheckThreshold);
INCLUDE_ASM(fldPartySetupSearchBC);
INCLUDE_ASM(fldPartyUpdateRotation);
INCLUDE_ASM(fldPartyEndSearch);
INCLUDE_ASM(repopTrans);
INCLUDE_ASM(accessEntry);
s32 accessRun(fldPartyAccessRunState *pState, f32 deltaTime)
{
    fldPartyCPosState *pRunTimer = pState->pRunTimer;
    fldMainWork_t *pMainWork = pState->pMainWork;

    pRunTimer->timer = pRunTimer->timer + deltaTime;
    if (!(pRunTimer->flags & 2) && (fldLocalCRunEffCheckRun(pState->pTask) & 1)) {
        fldCPos_t *pCPos = fldLocalGetCPos(pMainWork, pRunTimer->cposId);
        s32 side = (pRunTimer->cposId >> 16) & 1;
        _VmathVector3 *pDir = &pCPos->cameraDir[side];
        _VmathVector3 *pNormal = &pCPos->nearWallNormal[side];
        f32 dirX = pDir->x;
        f32 dirZ = pDir->z;
        f32 normalX = pNormal->x;
        f32 normalZ = pNormal->z;

        fldUnitSetCoverDir((fldUnit_t *)pState, !(((dirZ * normalX) - (dirX * normalZ)) > 0.0f));
        pRunTimer->flags |= 2;
    }
    return 0;
}

s32 accessExit(fldPartyTaskWork *pWork)
{
    if (fldLocalCheckTaskRun(pWork->pTask, pWork->taskUid) & 1)
    {
        gfdTaskKill(pWork->pTask);
    }
    fldUnitClearFlag((fldUnit_t *)pWork, 0x4000);
    fldUnitResetLookAt((fldUnit_t *)pWork);
    pWork->taskUid = 0;
    pWork->pTask = 0;
    return 0;
}

s32 accessTrans(fldPartyAccessState *pState)
{
    fldPartyMgr *pMgr = pState->pMainWork;
    fldPartyCPosState *pTarget = pState->pTarget;
    s32 cposId = fldPCGetCPosID((fldPCInfo_t *)&pMgr->pcUnit);

    if ((cposId >= 0 && cposId == pTarget->cposId) || checkCoverEnd((fldMainWork_t *)pMgr, (fldPtyInfo_t *)pState)) {
        pTarget->cposId = 0;
        return 1;
    }
    if (fldLocalCheckTaskRun(pState->pTask, pState->uid) & 1) {
        return -1;
    }
    return 12;
}


INCLUDE_ASM(coverEntry);
INCLUDE_ASM(coverRun);
s32 coverExit(fldPartySlotUnit *pUnit)
{
    fldPartyExitWork *pState = pUnit->pState;

    fldUnitClearFlag((fldUnit_t *)pUnit, 0x4000);
    pState->pExitUnit = NULL;
    pState->exitState = 0;
    fldUnitResetLookAt((fldUnit_t *)pUnit);
    return 0;
}

s32 coverTrans(fldPartyTransState *pState)
{
    fldPartyCoverTransData *pTransData = pState->pTransData;
    fldPartyMgr *pMgr = pState->pData;

    if ((pTransData->flags & 1) && pTransData->cposId)
    {
        if (fldPCCheckFrameOut((fldPCHiddenWork *)&pMgr->pcUnit))
        {
            if (pTransData->cposId == fldPCGetCPosID((fldPCInfo_t *)&pMgr->pcUnit))
            {
                return 13;
            }
            if (pTransData->cposId == fldPCCheckCoverEnable(pMgr->pFindTask))
            {
                return 13;
            }
        }
    }
    if (checkCoverEnd((fldMainWork_t *)pMgr, (fldPtyInfo_t *)pState))
    {
        return 1;
    }
    if (!(pState->flags & 4))
    {
        if (pState->flags & 0x400)
        {
            return 7;
        }
        if (fldPCCheckFrameOut((fldPCHiddenWork *)&pMgr->pcUnit)
            || (fldPCIsStealth((fldPCStealthWork *)&pMgr->pcUnit) & 1)
            || fldLocalGetStatusBit3()
            || fldPCIsStopped((fldUnitView5E8A *)&pMgr->pcUnit))
        {
            return 7;
        }
    }
    return -1;
}

INCLUDE_ASM(behindEntry);
#ifdef NON_MATCHING
// 34/52 words differ
s32 behindRun(fldPartyBehindState *pState, f32 deltaTime)
{
    fldPartyBehindWork *pWork = pState->pCurWork;
    f32 offset = pWork->offset;
    fldPartyMgr *pMgr = pState->pMainWork;
    _VmathVector3 *pPos;
    _VmathPoint3 eye;
    _VmathPoint3 look;
    _VmathVector3 dir;

    if (offset >= 0.16666667f)
    {
        pPos = &pWork->dstVec;
    }
    else
    {
        offset += deltaTime;
        pWork->offset = offset;
        fldVec3Modulate(&dir, fldCalcRateDec(offset, 0.0f, 0.16666667f), &pWork->srcVec, &pWork->dstVec);
        pPos = &dir;
    }
    fldUnitSetPosition((fldUnit_t *)pState, pPos);
    fldCameraGetPoint(pMgr->pCameraTask, &eye, &look);
    dir.x = look.x - eye.x;
    dir.y = look.y - eye.y;
    dir.z = look.z - eye.z;
    fldUnitGetRotation((fldUnit_t *)pState);
    return 0;
}
#else
INCLUDE_ASM(behindRun);
#endif

s32 behindExit(fldPartySlotUnit *pUnit)
{
    fldPartyExitWork *pState = pUnit->pState;

    fldUnitClearFlag((fldUnit_t *)pUnit, 0x8000);
    pState->pExitUnit = NULL;
    pState->exitState = 0;
    return 0;
}

#ifdef NON_MATCHING
// 10/40 words differ
s32 behindTrans(fldPartyBehindState *pState)
{
    if (pState->pCurWork->offset >= 0.16666667f)
    {
        fldPCInfo_t *pPC = (fldPCInfo_t *)&pState->pMainWork->pcUnit;
        if (fldPCCheckCoverMoved(pPC) & 1)
        {
            return 1;
        }
        if (fldPCIsStealth((fldPCStealthWork *)pPC) & 1)
        {
            return -1;
        }
        if (!fldPCCheckFrameOut((fldPCHiddenWork *)pPC))
        {
            return 1;
        }
    }
    return -1;
}
#else
INCLUDE_ASM(behindTrans);
#endif

INCLUDE_ASM(fldPartyStartRunEffect);
s32 fldPartyNoopInit(void)
{
    return 0;
}


INCLUDE_ASM(fldPartyReleaseTask);
INCLUDE_ASM(fldPartyCheckTaskState);
INCLUDE_ASM(fldPartyResetFollowerUnit);
s32 fldPartyNoopExit(void)
{
    return 0;
}


s32 fldPartyHideModel(fldUnit_t *unit)
{
    fldUnitDetachScene(unit, true);
    fldUnitAttachPhysics(unit);
    return 0;
}

INCLUDE_ASM(fldPartyGetNextState);
INCLUDE_ASM(fldPartyWaitStateDetach);
s32 fldPartyNoopEntry(void)
{
    return 0;
}


s32 fldPartyHideModelNoAnim(fldUnit_t *unit)
{
    fldUnitDetachScene(unit, true);
    fldUnitAttachPhysics(unit);
    return 0;
}

INCLUDE_ASM(fldPartyGetMoveStateCode);
s32 fldPartyNoopRun(void)
{
    return 0;
}


INCLUDE_ASM(fldPartyUpdateMoveState);
s32 fldPartyNoopUpdate(void)
{
    return 0;
}


INCLUDE_ASM(fldPartyCheckPCBusy);
INCLUDE_ASM(searchCPos);
INCLUDE_ASM(checkAvoid);
INCLUDE_ASM(checkCPosAssign);
INCLUDE_ASM(fldPartyCheckLockOnEnemyClear);
bool fldPartyCheckRayHit(appResrcUnit *pRes, _VmathVector3 *pPos, _VmathVector3 *pVec)
{
    fldHitGimmickRayResult result;
    appResrcUnit *pUnits[4];
    _VmathVector3 pos;
    _VmathVector3 vec;
    ResrcFieldMng_t *pMng;

    if (pRes && (pRes->resId >> 58) == 11) {
        pMng = (ResrcFieldMng_t *)pRes;
    } else {
        pMng = NULL;
    }
    pos.x = pPos->x;
    pos.y = pPos->y;
    pos.z = pPos->z;
    vec.x = pVec->x;
    vec.y = pVec->y;
    vec.z = pVec->z;
    if ((fldHitGimmickRayCheck_point(pMng, &pos, &vec, 100.0f, &result) & 1) && appResrcAnimationGetNumber((appResrcUnit *)result.pRes, 0) && result.id == 1) {
        return true;
    }
    if (fldHitFindObjByPos((fldHitFieldResource *)pMng, &pos, &vec, 100.0f, &pUnits[0]) && appResrcAnimationGetNumber(pUnits[0], 0)) {
        return true;
    }
    return false;
}

INCLUDE_ASM(fldPartyCalcTurnVec);
void fldPartySelectMoveSpd(fldPartyMoveWork *pWork)
{
    if (fldUnitCheckCrouch((fldUnit_t *)pWork))
    {
        pWork->moveSpd = fldUnitGetPosZ((fldUnitCrouchPos *)pWork);
    }
    else if (fldUnitCheckFlag((fldUnit_t *)pWork, 1))
    {
        pWork->moveSpd = fldUnitGetWalkSpeed((fldUnit_t *)pWork);
    }
    else if (fldUnitCheckFlag((fldUnit_t *)pWork, 0x2000000))
    {
        pWork->moveSpd = fldUnitGetPosY((fldUnitSpecialPos *)pWork);
    }
    else if (fldUnitCheckFlag((fldUnit_t *)pWork, 4))
    {
        pWork->moveSpd = fldUnitGetPosX((fldUnitSlowPos *)pWork);
    }
    else
    {
        pWork->moveSpd = fldUnitGetRunSpeed((fldUnit_t *)pWork);
    }
}


INCLUDE_ASM(fldPartyFindRepopPos);
INCLUDE_ASM(fldPartyFindNearHit);
INCLUDE_ASM(checkNearUnit);
INCLUDE_ASM(checkCoverEnd);
s32 fldPartyCollectActiveUnits(u64 *pParty, u64 *pOut)
{
    u32 count;
    u64 *pUnit = pParty + 2550;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 1716, fldUnitCheckValid(pUnit))) {
        *pOut = (u64)pUnit;
        count = 1;
    } else {
        count = 0;
    }
    pUnit = pParty + 2758;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 1924, fldUnitCheckValid(pUnit))) {
        pOut[count++] = (u64)pUnit;
    }
    pUnit = pParty + 2966;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 2132, fldUnitCheckValid(pUnit))) {
        pOut[count++] = (u64)pUnit;
    }
    pUnit = pParty + 3174;
    if (fldUnitCheckValid(pUnit) || (pUnit = pParty + 2340, fldUnitCheckValid(pUnit))) {
        pOut[count++] = (u64)pUnit;
    }
    return count;
}

INCLUDE_ASM(fldPartyAdjustStandardPos);
