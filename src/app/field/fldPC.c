#include "include_asm.h"
#include "app/field/fldPC.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldUnit.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEffect.h"
#include "app/resource/resrcApp.h"
#include "app/pad/padRumble.h"
#include "app/field/fldCollis.h"
#include "app/field/fldResource.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "app/field/fldLocalExt_2.h"
#include "target/core/src/kernel/gfdTask.h"

void fldPCInfoInit(fldPCInfo_t *pPCInfo, appResrcUnit *pRes, u16 animType, void *pData)
{
    gfdDevMemSetZero(pPCInfo, 0xF30);
    fldUnitInit((fldUnit_t *)pPCInfo, pRes, 0, 1, 0, animType, pData);
    fldUnitAttachScene((fldUnit_t *)pPCInfo);
    fldUnitSetRollEnable((fldUnitData *)pPCInfo, 1);
    fldUnitSetPersonalWait((fldUnitData *)pPCInfo, 1);
    fldCullingReset(pRes);
    pPCInfo->timeLimit = 0x42700000;
    pPCInfo->extentXY = 0x41F0000041F00000LL;
    pPCInfo->pRingBuf = (s64)fldRingBufCreate(16, 64);
}

INCLUDE_ASM(fldPCInfoRelease);
INCLUDE_ASM(fldPCUpdate);
INCLUDE_ASM(fldPCUpdateHitObject);
INCLUDE_ASM(fldPCUpdateMapMask);
INCLUDE_ASM(fldPCUpdateSearchMode);
INCLUDE_ASM(breadCrumbUpdate);
INCLUDE_ASM(fldPCUpdateBFieldResource);
INCLUDE_ASM(fldPCUpdateSwing);
INCLUDE_ASM(fldPCUpdateVisual);
INCLUDE_ASM(fldPCCheckWallNormalHit);
INCLUDE_ASM(fldPCUpdateDngMapMask);
INCLUDE_ASM(fldPCResetBufferState);
INCLUDE_ASM(cameraUpdate);
char fldPCCameraHitUpdateFromPose(gfdTask *id, _VmathVector3 *pPos, _VmathQuat *pRot)
{
    fldPcCameraCollisWork *pWork = (fldPcCameraCollisWork *)id->workData;
    _VmathVector3 dir;

    fldVec3MakeOrientation(&dir, pRot);
    s32 hit = cameraHitCheck(pWork, pPos, &dir, 0, 0);
    fldPCUpdateCameraPreset((u64)pWork, pPos, (u64)&dir, 0);
    return (hit >> 2) & 1;
}


INCLUDE_ASM(cameraHitCheck);
INCLUDE_ASM(fldPCUpdateCameraPreset);
void fldPCSetupSubjectUnit(fldUnit_t *pUnit)
{
    bool bBad = (bool)(s32)fldLocalCheckPlayerBadStatus();
    f32 speed = bBad ? 12.75f : 8.5f;

    fldUnitSetRunSpeed(pUnit, speed);
    if (!(bool)(s32)fldLocalCheckPlayerBadStatus()) {
        fldUnitClearFlag(pUnit, 1);
        fldUnitSetFlag(pUnit, 8);
        fldUnitSetMoveRatio(pUnit, 6, 0.75f);
    }
    pUnit->pRes->culling_func = NULL;
    fldUnitSetCulling(pUnit, 1);
    fldUnitSetRippleFlareEnable(pUnit, 0);
}


INCLUDE_ASM(fldPCSetSubjectMode);
char fldPCCheckSubjectMode(fldPCInfo_t *pPCInfo)
{
    return (pPCInfo->field_5e4 >> 5) & 1;
}

INCLUDE_ASM(fldPCUpdateNearBGHit);
INCLUDE_ASM(fldPCReleaseBGObj);
INCLUDE_ASM(fldPCSetSegment);
INCLUDE_ASM(fldPCCheckSearchLightHit);
s32 fldPCCheckSearchLightBlock(fldPCSearchLightWork *pWork)
{
    return (pWork->flags >> 2) & 1;
}

void fldPCClearSearchLightCount(fldPCLookAroundWork *pWork)
{
    if (pWork->state != 1 || (pWork->flags & 0x40) == 0)
    {
        pWork->timer = 0;
    }
}

s32 fldPCCheckSearchLightHold(fldPCMoveState *pState)
{
    if (pState->moveState == 1)
    {
        return (pState->moveFlags >> 6) & 1;
    }
    return 0;
}

void fldPCSyncCopyToSave(fldPCSync *pSync)
{
    if (pSync->state == 1)
    {
        pSync->prevTick = pSync->curTick;
    }
}

bool fldPCIsIdle(fldUnitView5E8A *pView)
{
    return pView->mode == 1;
}

void fldPCSyncCopyFromSave(fldPCSync *pSync)
{
    if (pSync->state == 1)
    {
        pSync->curTick = pSync->prevTick;
    }
}

s32 fldPCGetEnemyLockOnNo(fldPCInfo_t *pPCInfo)
{
    u32 value = pPCInfo->lastValue;
    if (value >> 28 == 2)
    {
        return value & 0xFFFFFFF;
    }
    return -1;
}

bool fldPCIsFlagSet(fldPCFlagWork *pWork)
{
    return pWork->active != 0;
}

s32 fldPCIsStealth(fldPCStealthWork *pWork)
{
    return pWork->flags & 1;
}

INCLUDE_ASM(fldPCResetPause);
s32 fldPCIsTranslucent(fldUnitInfo *unit)
{
    gfdRGBA rgba;
    u32 color = fldUnitGetColor(unit);

    gfdUInt32ToRGBA(color, &rgba);
    return rgba.a != 255;
}

bool fldPCIsActionIdle(fldPCActionState *pState)
{
    return pState->isIdle == 0;
}

s32 fldPCGetMoveFlag(fldPCMoveState *pState)
{
    if (pState->moveState == 1)
    {
        return pState->moveFlags >> 7;
    }
    return 0;
}

bool fldPCIsHidden(fldPCHiddenWork *pWork)
{
    return pWork->state == 1 && pWork->mode == 5;
}

bool fldPCCheckFrameOut(fldPCHiddenWork *pWork)
{
    return pWork->state == 1 && (u32)((u16)pWork->mode - 7) > 1;
}

s32 fldPCIsEnabled()
{
    return 1;
}

char fldPCCheckCoverMoved(fldPCInfo_t *pPCInfo)
{
    if (pPCInfo->state == 1)
    {
        return (pPCInfo->flags >> 1) & 1;
    }
    return 0;
}

void fldPCSetStatusFlag(fldPCStatus *pStatus, bool flag)
{
    if (pStatus->state == 1)
    {
        pStatus->flags = (pStatus->flags & ~0x40) | ((flag & 1) ? 0x40 : 0);
    }
}

void fldPCSetMoveFlag(fldPCMoveFlags *pFlags, bool bMove)
{
    pFlags->moveFlags = (pFlags->moveFlags & 0xFFFD) | (bMove ? 0 : 2);
}


INCLUDE_ASM(fldPCTaskUpdate);
INCLUDE_ASM(fldPCResetPos);
s32 fldPCCheckCoverEnable(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldPCCoverState *pState = (fldPCCoverState *)pWork;
    fldPCStealthActionWork *pCheck = (fldPCStealthActionWork *)pWork;

    if ((pCheck->moveFlags & 1) || pState->state == 11 || !fldLocalCheckCoverEnable_0() || (fldLocalCheckPlayerBadStatus() & 1) ||
        fldLocalCheckCoverEnable(pWork->pTask) || (!pState->state && fldAnyUnitFlagPairSet(pWork->pTask)) ||
        !fldLocalCheckDungeon((fldMainWork_t *)pWork)) {
        return 0;
    }
    return pState->cposId;
}

#ifdef NON_MATCHING
// 3/16 words differ
bool fldPCIsInputActive(fldPCInputState *pc)
{
    if ((pc->flags & 1) && pc->subMode == 2)
    {
        s32 mode = pc->mode;
        mode |= 2;
        if (mode == 3)
        {
            return true;
        }
    }
    return false;
}

#else
INCLUDE_ASM(fldPCIsInputActive);
#endif

bool fldPCIsStopped(fldUnitView5E8A *pView)
{
    return pView->mode == 11;
}

INCLUDE_ASM(fldPCTaskClearCover);
INCLUDE_ASM(fldPCReqEnvChange);
INCLUDE_ASM(fldPCCheckWireMove);
void fldPCSetWireSpeed(fldPCWireSpeed *pWire, f32 speedX, f32 speedY)
{
    if (pWire->state == 11)
    {
        pWire->wireSpeedX = speedX;
        pWire->wireSpeedY = speedY;
    }
}

bool fldPCIsSpecialState(fldPCStateView *pView)
{
    return pView->state == 9;
}

INCLUDE_ASM(checkCPosTarget);
s32 fldPCCheckSearchFlag(fldUnitView5E6 *pView)
{
    return (pView->flags >> 6) & 1;
}

s32 fldPCGetFieldFlag(fldPCFieldFlags * pFlags)
{
    return (pFlags->flags >> 5) & 1;
}

void fldPCClearCtrlFlag(fldPCCtrlFlags *pFlags)
{
    pFlags->flags &= ~0x2000;
}

INCLUDE_ASM(fldPCCheckEnemyAppear);
INCLUDE_ASM(fldPCCheckTargetEnemy);
#ifdef NON_MATCHING
// 11/16 words differ
bool fldPCCheckMoveable(fldPCMoveableWork *pWork)
{
    s32 bit = 1 << pWork->moveState;

    return (u32)pWork->moveState <= 9 && (bit & 0x303) != 0 && (u16)pWork->moveState != 8;
}

#else
INCLUDE_ASM(fldPCCheckMoveable);
#endif

#ifdef NON_MATCHING
// 6/12 words differ
bool fldPCIsBusy(fldPCStateWork *pWork)
{
    u32 state = (u16)pWork->state;
    if (state <= 9) {
        return (0xFCu >> state) & 1;
    }
    return 1;
}

#else
INCLUDE_ASM(fldPCIsBusy);
#endif

bool fldPCIsDown(fldUnitView5E2C *pView)
{
    return pView->mode == 8;
}

s32 fldPCIsStealthMoveState(fldPCInputState *pc)
{
    if ((pc->flags & 1) && pc->mode == 2)
    {
        if ((pc->subMode & 0xFE) == 2)
        {
            return 1;
        }
    }
    return 0;
}

#ifdef NON_MATCHING
// 14/15 words differ
bool fldPCCheckEncountBit8(fldPCInputState *pInput)
{
    if (!(pInput->flags & 1))
    {
        return false;
    }
    if (pInput->mode != 2)
    {
        return false;
    }
    if (!(pInput->flags & 8))
    {
        return false;
    }
    return (u8)(pInput->subMode & ~1) == 2;
}

#else
INCLUDE_ASM(fldPCCheckEncountBit8);
#endif

#ifdef NON_MATCHING
// 14/15 words differ
bool fldPCCheckEncountBit10(fldPCInputState *pInput)
{
    if (!(pInput->flags & 1))
    {
        return false;
    }
    if (pInput->mode != 2)
    {
        return false;
    }
    if (!(pInput->flags & 0x10))
    {
        return false;
    }
    return (u8)(pInput->subMode & ~1) == 2;
}

#else
INCLUDE_ASM(fldPCCheckEncountBit10);
#endif

bool fldPCCheckHitReady(fldPCCoverFlags *pFlags)
{
    return (~pFlags->flags & 0x21) == 0;
}

s32 fldPCGetCposTargetId(fldPCCposTarget *pTarget)
{
    u32 value = pTarget->cposTarget;
    if (value >> 28 == 6)
    {
        return value & 0xFFFFFFF;
    }
    return -1;
}

void fldPCClearCoverBits(fldPCCoverCtrl *pCtrl)
{
    pCtrl->flags &= 0xC7;
}

bool fldPCCheckAttackFlag(fldPCAttackFlags *pFlags)
{
    if (pFlags->state == 11 && (pFlags->flags & 0x40)) {
        return true;
    }
    return false;
}

INCLUDE_ASM(checkWalkStopCondition);
s32 fldPCGetSneakFlag(fldPCSneakFlags *pFlags)
{
    return pFlags->flags & 1;
}

s32 fldPCGetCPosID(fldPCInfo_t *pPCInfo)
{
    if (pPCInfo->state == 1)
    {
        return pPCInfo->index;
    }
    return 0;
}

void fldPCResetBreadCrumb(fldPCInfo_t *pPCInfo)
{
    fldRingBufReset(pPCInfo->pRingBuf);
    fldMiscPosEntry *pEntry = fldRingBufAddData(pPCInfo->pRingBuf);
    _VmathQuat *pRot = fldUnitGetRotation((fldUnit_t *)pPCInfo);
    pEntry->posX = *(s32 *)&pRot->x;
    pEntry->posY = *(s32 *)&pRot->y;
    pEntry->posZ = *(s32 *)&pRot->z;
}

s64 fldPCBreadCrumbUpdate(gfdTask *pTask)
{
    breadCrumbUpdate((fldMainWork_t *)pTask->workData);
}

INCLUDE_ASM(fldPCInitSearchBC);
INCLUDE_ASM(searchBCUpdate);
INCLUDE_ASM(fldPCSearchBCUpdate);
_VmathVector3 *fldPCGetClosestBCPos(gfdTask *pTask, collisOBB_t *pOBB)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);
    s32 i;

    for (i = 0; i != -count && count > 0; i--) {
        s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) + i - 1;
        fldBreadCrumb *pCrumb = (fldBreadCrumb *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
        f32 y = pCrumb->baseX + 50.0f;
        s32 frameNum = pCrumb->frameNum;
        f32 baseY = pCrumb->baseY;
        collisOBB_t obb;

        gfdDevMemCopy(&obb, pOBB, sizeof(collisOBB_t));
        *(s32 *)&obb.center.x = frameNum;
        obb.center.y = y;
        obb.center.z = baseY;
        if (!(collisTestObbInFrustum(&obb) & 1)) {
            return (_VmathVector3 *)pCrumb;
        }
    }
    return NULL;
}


fldBreadCrumb *fldPCGetBreadCrumb(gfdTask *pTask, u32 count)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    u32 assign = fldMiscRingBufGetAssign(pWork->pRingBuf);
    if (assign < count)
    {
        count = assign;
    }
    s32 last = fldMiscRingBufGetAssign(pWork->pRingBuf) + ~count;
    return (fldBreadCrumb *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, last & ~(last >> 31));
}


s32 fldPCFindBreadCrumbNear(gfdTask *pTask, _VmathVector3 *pPos)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);

    for (s32 i = 0; i < count; i++) {
        s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) - 1 - i;
        _VmathVector3 *pEntry = (_VmathVector3 *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
        f32 dx = pEntry->x - pPos->x;
        f32 dy = pEntry->y - pPos->y;
        f32 dz = pEntry->z - pPos->z;

        if (dx * dx + dy * dy + dz * dz < 6400.0f) {
            return i;
        }
    }
    return count;
}


#ifdef NON_MATCHING
// 38/56 words differ
s32 fldPCFindBreadCrumbNearDist(gfdTask *pTask, _VmathVector3 *pPos, f32 dist)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    s32 count = fldMiscRingBufGetAssign(pWork->pRingBuf);

    if (count >= 1) {
        f32 limit = (dist + 80.0f) * (dist + 80.0f);

        for (s32 i = 0; i < count; i++) {
            s32 index = fldMiscRingBufGetAssign(pWork->pRingBuf) - 1 - i;
            _VmathVector3 *pEntry = (_VmathVector3 *)fldMiscRingBufGetDataPtr(pWork->pRingBuf, index & ~(index >> 31));
            f32 dx = pEntry->x - pPos->x;
            f32 dy = pEntry->y - pPos->y;
            f32 dz = pEntry->z - pPos->z;

            if (dx * dx + dy * dy + dz * dz < limit) {
                return i;
            }
        }
    }
    return count;
}

#else
INCLUDE_ASM(fldPCFindBreadCrumbNearDist);
#endif

void fldPCSetCrouchOnly(fldPCInfo_t *pPCInfo)
{
    fldUnitSetFlag((fldUnit_t *)pPCInfo, 1);
    pPCInfo->field_5e4 |= 0x200;
}

void fldPCSetWalkOnly(fldPCInfo_t *pPCInfo)
{
    fldUnitSetFlag((fldUnit_t *)pPCInfo, 8);
    pPCInfo->field_5e4 |= 0x200;
}

#ifdef NON_MATCHING
// 8/8 words differ
void fldPCReqLookAround(fldPCLookAround_t *pLookAround, s16 mode)
{
    pLookAround->timer = 0;
    pLookAround->step = 0;
    pLookAround->mode = mode;
    pLookAround->flags = pLookAround->flags | 1;
}

#else
INCLUDE_ASM(fldPCReqLookAround);
#endif

#ifdef NON_MATCHING
// 12/16 words differ
fldUnit_t *fldPCClearWalkLookAt(fldUnit_t *pUnit)
{
    fldPCLookAround_t *pLookAround = (fldPCLookAround_t *)pUnit;
    if (pLookAround->flags & 1) {
        fldUnit_t *pSaved = pUnit;
        pUnit = (fldUnit_t *)fldUnitResetLookAt(pUnit);
        ((fldPCLookAround_t *)pSaved)->flags &= ~1;
    }
    return pUnit;
}

#else
INCLUDE_ASM(fldPCClearWalkLookAt);
#endif

void fldPCSetGlimpse(fldPCGlimpse *pWork, bool flag)
{
    s32 flags = pWork->flags & 0xFFFBFFFF;
    if ((flag & 1) == 0)
    {
        flags |= 0x40000;
    }
    pWork->flags = flags;
}


INCLUDE_ASM(fldPCSetCoverEnable);
s32 fldPCIsFloating(fldPCFloatingState *pState)
{
    return pState->flags & 1;
}

INCLUDE_ASM(fldPCSetPassGate);
INCLUDE_ASM(fldPCGetFloatingEntry);
INCLUDE_ASM(fldPCEnableControl);
INCLUDE_ASM(fldPCDisableControl);
INCLUDE_ASM(fldPCPanelOpen);
s32 fldPCIsPanelOpen(gfdTask *pTask)
{
    return ((fldPCPanelWork *)pTask->workData)->panelFlags & 1;
}

INCLUDE_ASM(fldPCPanelClose);
INCLUDE_ASM(fldPCSetHandItemAnim);
#ifdef NON_MATCHING
// 6/24 words differ
appResrcUnit *fldPCGetHandItemUnit(appResrcUnit **ppUnit, s16 animId)
{
    u16 itemId = fldLocalConvertBagItemId(0, 0);
    appResrcUnit *pUnit = *ppUnit;
    u8 hand = resrcItemGetHand(itemId);
    appResrcUnit *pSlot = appResrcModelGetItemSlot(pUnit, hand);
    if (pSlot)
    {
        pSlot = fldPCSetHandItemAnim(pSlot, animId);
    }
    return pSlot;
}

#else
INCLUDE_ASM(fldPCGetHandItemUnit);
#endif

s32 fldPCCheckHideFlag(fldPCHideUnit *pUnit)
{
    return (pUnit->flags >> 2) & 1;
}

INCLUDE_ASM(fldPCCheckCarMode);
void fldPCResetTask(fldPC *pPC)
{
    fldUnit_t *pUnit = (fldUnit_t *)&((fldLocalPCWork *)pPC)->unit;

    fldUnitSetTurnSpd((fldUnitTurnTarget *)pUnit, 16.0f);
    fldUnitClearFlag(pUnit, 0x840);
    if (fldLocalCheckTaskExist((gfdTask *)pPC->pTask, pPC->taskKey)) {
        if (fldLocalCheckFieldReady((fldLocalFieldReadyWork *)pPC)) {
            fldEPLRelease((gfdTask *)pPC->pTask);
            fldUnitSetColor(pUnit, 0xFFFFFFFF);
        } else {
            fldEPLEnd((gfdTask *)pPC->pTask, 1.0f / 6.0f);
        }
        pPC->pTask = 0;
        pPC->taskKey = 0;
    }
    fldLocalNoop(0);
    pPC->flags &= ~0x4000000;
}


INCLUDE_ASM(fldPCCheckStateHit);
INCLUDE_ASM(checkStateHit_0);
INCLUDE_ASM(fldPCSetSearchModeEnable);
INCLUDE_ASM(fldPCSetClockStop);
INCLUDE_ASM(fldPCClearInputState);
#ifdef NON_MATCHING
// 31/68 words differ
s32 fldPCGetPendingEventId(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldPCCoverState *pState = (fldPCCoverState *)pWork;
    u32 mode = pState->state;
    bool bOutOfRange = mode > 9;
    s32 bits = (1 << mode) & 0x303;
    s32 eventId;

    if (bOutOfRange || bits == 0 || (fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) ||
        (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1)) {
        return 0;
    }
    eventId = pWork->mode.i32[1];
    if (eventId) {
        return eventId;
    }
    if (pState->state == 1 && (pState->unk2c56[0] & 1)) {
        return 61;
    }
    return 0;
}

#else
INCLUDE_ASM(fldPCGetPendingEventId);
#endif

s32 fldPCGetActionValue(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    if (fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) {
        return 0;
    }
    if (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1) {
        return 0;
    }
    if (!pWork->mode.i32[1]) {
        return 0;
    }
    return pWork->mode.i32[0];
}

_VmathVector3 *fldPCGetCPosVec(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;

    switch (pWork->state) {
    case 0:
    case 1:
    case 8:
    case 9:
        break;
    default:
        return NULL;
    }
    if ((fldUnitCheckAttack((fldUnit_t *)&pWork->moveHistory) & 1) || (fldUnitIsWait((fldUnitWork *)&pWork->moveHistory) & 1)) {
        return NULL;
    }
    if (pWork->mode.i32[1]) {
        return (_VmathVector3 *)&pWork->transX;
    }
    if (pWork->state != 1 || !(pWork->stateFlags.b[2] & 1)) {
        return NULL;
    }
    return &fldLocalGetCPos((fldMainWork_t *)pWork, pWork->coverState)->pos[((u32)pWork->coverState >> 16) & 1];
}


INCLUDE_ASM(fldPCResetCount);
INCLUDE_ASM(fldPCGetResrcNode);
INCLUDE_ASM(fldPCSetCoverState);
INCLUDE_ASM(fldPCUpdateCoverCPos);
INCLUDE_ASM(fldPCSearchCoverPos);
INCLUDE_ASM(fldPCCheckCoverPos);
INCLUDE_ASM(stealthMoveInit);
INCLUDE_ASM(fldPCSetAttackEff);
s32 fldPCCheckAttackEff(gfdTask *pTask)
{
    fldPCPanelWork *pWork = (fldPCPanelWork *)pTask->workData;
    return pWork->attackEffFlags & 1;
}


INCLUDE_ASM(fldPCSetAttackPreEff);
s32 fldPCCheckAttackPreEff(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->pcFlags >> 1) & 1;
}

INCLUDE_ASM(fldPCSetMeshAttach);
s32 fldPCCheckHitEff(gfdTask *pTask)
{
    return ((fldPCPanelWork *)pTask->workData)->hitEffFlags & 1;
}

INCLUDE_ASM(fldPCSetSubMeshAttach);
s32 fldPCCheckHitPreEff(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->pcState.state >> 1) & 1;
}


INCLUDE_ASM(fldPCSetEffectAttach);
s32 fldPCCheckHoldFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->pcState.state >> 2) & 1;
}


INCLUDE_ASM(fldPCSetModelAttach);
s32 fldPCCheckAttachFlag(gfdTask *pTask)
{
    return ((fldPCPanelWork *)pTask->workData)->attachFlags & 1;
}

INCLUDE_ASM(fldPCChangeAttachMesh);
INCLUDE_ASM(fldPCCheckApproachEnemy);
f32 fldPCGetRateLinear(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return fldCalcRateLinear(pWorkData->rateFrom, 0.0f, pWorkData->rateTo);
}

bool fldPCCheckLockFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData->sizePivot & 1;
}

s32 fldPCCheckPauseFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return (pWorkData->uiFlags >> 2) & 1;
}

INCLUDE_ASM(fldPCClearPauseFlag);
INCLUDE_ASM(fldPCStartSearchObject);
INCLUDE_ASM(fldPCGetLocalValue);
void fldPCClearStopFlag(fldPCPauseWork *pWork)
{
    pWork->pauseFlags &= ~2;
}

INCLUDE_ASM(fldPCCameraEventEnd);
INCLUDE_ASM(fldPCSetInfoFlag);
INCLUDE_ASM(fldPCStartSyncCover);
INCLUDE_ASM(fldPCSyncCoverUpdate);
INCLUDE_ASM(fldPCStartAction);
INCLUDE_ASM(climbCheck);
INCLUDE_ASM(fldPCStartJumpMove);
INCLUDE_ASM(fallCheck_0);
char fallCheck(fldMainWork_t *pWork, _VmathVector3 *pDir, _VmathVector3 *pSPos, _VmathVector3 *pEPos, _VmathVector3 *pCenter)
{
    fldPCMainUpdateWork *pPC = (fldPCMainUpdateWork *)pWork;
    fldPCJumpMove *pJump = (fldPCJumpMove *)pWork;
    s16 *pState = &pJump->state;

    pPC->stateFlags.i32[0] &= ~1;
    if (fldLocalCheckPlayerBadStatus() || fldLocalGetStatusBit3()) {
        gfdDevMemSetZero(&pPC->sampleXY, 0x60);
        pPC->sampleXY = pPC->startXY;
        pPC->sampleZ = pPC->startZ;
        pPC->lastXY = pPC->pointXY;
        pPC->lastZ = pPC->pointZ;
        pPC->prevXY = pPC->goalXY;
        pPC->prevZ = pPC->goalZ;
        pJump->nextState = 3;
        *pState = 10;
    } else {
        *pState = 3;
    }
}

INCLUDE_ASM(jumpCheck_0);
char jumpCheck(fldMainWork_t *pWork, _VmathVector3 *pDir, _VmathVector3 *pSPos, _VmathVector3 *pEPos)
{
    fldPCMainUpdateWork *pPC = (fldPCMainUpdateWork *)pWork;
    fldPCJumpMove *pJump = (fldPCJumpMove *)pWork;
    s16 *pState = &pJump->state;

    pPC->stateFlags.i32[0] &= ~1;
    fldUnitSetJumpDistance((fldUnit_t *)&pPC->moveHistory, false);
    if (fldLocalCheckPlayerBadStatus() || fldLocalGetStatusBit3()) {
        gfdDevMemSetZero(&pPC->sampleXY, 0x60);
        pPC->sampleXY = pPC->startXY;
        pPC->sampleZ = pPC->startZ;
        pPC->lastXY = pPC->pointXY;
        pPC->lastZ = pPC->pointZ;
        pPC->prevXY = pPC->targetXY;
        pPC->prevZ = pPC->targetZ;
        pJump->nextState = 4;
        *pState = 10;
    } else {
        *pState = 4;
    }
}

INCLUDE_ASM(jumpInit);
char slidingCheck(fldMainWork_t *pWork, _VmathVector3 *pDir, _VmathVector3 *pSPos, _VmathVector3 *pEPos)
{
    fldPCMainUpdateWork *pPC = (fldPCMainUpdateWork *)pWork;
    fldPCJumpMove *pJump = (fldPCJumpMove *)pWork;
    s16 *pState = &pJump->state;

    pPC->stateFlags.i32[0] &= ~1;
    if (fldLocalCheckPlayerBadStatus() || fldLocalGetStatusBit3()) {
        gfdDevMemSetZero(&pPC->sampleXY, 0x60);
        pPC->sampleXY = pPC->srcXY;
        pPC->sampleZ = pPC->srcZ;
        pPC->lastXY = pPC->startXY;
        pPC->lastZ = pPC->startZ;
        pPC->prevXY = pPC->pointXY;
        pPC->prevZ = pPC->pointZ;
        pJump->nextState = 5;
        *pState = 10;
    } else {
        *pState = 5;
    }
}

INCLUDE_ASM(fldPCCheckSlide);
#ifdef NON_MATCHING
// 11/20 words differ
void rollInit_0(fldPCActionWork *pWork)
{
    if ((pWork->flags & 1) == 0)
    {
        gfdDevMemSetZero(pWork[1].workBuf, 0x40);
    }
    pWork->actKind = 6;
}

#else
INCLUDE_ASM(rollInit_0);
#endif

INCLUDE_ASM(rollInit);
#ifdef NON_MATCHING
// 11/17 words differ
void fldPCInitSlide(fldPCActionWork *pWork)
{
    if ((pWork->flags & 1) == 0)
    {
        gfdDevMemSetZero(pWork[1].workBuf, 0x50);
    }
    pWork->actKind = 7;
}

#else
INCLUDE_ASM(fldPCInitSlide);
#endif

INCLUDE_ASM(fldPCSearchGoal);
INCLUDE_ASM(fldPCResetMoveState);
INCLUDE_ASM(fldPCUpdateAlert);
INCLUDE_ASM(fldPCActionUpdate);
INCLUDE_ASM(fldPCSetSlidingEffect);
INCLUDE_ASM(fldPCSlidingEffectUpdate);
INCLUDE_ASM(fldPCStartWireMove);
INCLUDE_ASM(fldPCSetupFloorHit);
INCLUDE_ASM(fldPCSetupWire);
INCLUDE_ASM(fldPCNeckUpdate);
INCLUDE_ASM(fldPCStartWireAnim);
gfdTask *fldPCStartCoverRun(gfdTask *pTask)
{
    fldPCMainUpdateWork *pWork = (fldPCMainUpdateWork *)pTask->workData;
    fldUnit_t *pUnit = (fldUnit_t *)&pWork->moveHistory;
    fldCPosLoop_t loop;

    pWork->stateFlags.i32[0] |= 0x80000000;
    if (!fldPCUpdateCoverCPos((fldPCCoverCWork *)pWork, &loop)) {
        pWork->stateFlags.i32[0] &= ~0x80000000;
        return NULL;
    }
    gfdTask *pStarted = gfdTaskStartCore(pTask, "fld_pc_cover_run", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldPCUpdate_0, NULL, NULL, pTask, NULL);
    fldUnitClearFlag(pUnit, 0x400);
    fldUnitUpdateAnimState(pUnit);
    pWork->frameNum = 0;
    return pStarted;
}


INCLUDE_ASM(fldPCUpdate_0);
s32 fldPCCheckFlagSet(fldPCFlag *pFlag)
{
    return (u32)pFlag->flags >> 31;
}

INCLUDE_ASM(fldPCSetWireTarget);
INCLUDE_ASM(fldPCGetWireTarget);
INCLUDE_ASM(fldPCStartActSe);
INCLUDE_ASM(fldPCUpdateAnimEvents);
#ifdef NON_MATCHING
// 7/12 words differ
gfdTask *fldPCSetFlagBit20(gfdTask *result, bool flag)
{
    bool set = flag & 1;
    s32 value = set ? 0x100000 : 0;
    gfdTask_tag_48_t *pWorkData = result->workData;
    pWorkData->unitFlags = pWorkData->unitFlags & 0xFFEFFFFF | value;
    return result;
}

#else
INCLUDE_ASM(fldPCSetFlagBit20);
#endif

INCLUDE_ASM(fldPCSetupToeNodes);
INCLUDE_ASM(fldPCUpdateInfoRes);
INCLUDE_ASM(fldPCInitWork);
INCLUDE_ASM(fldPCSetCartalkAnim);
INCLUDE_ASM(fldPCClearAnim);
#ifdef NON_MATCHING
// 15/24 words differ
void fldPCSetFadeFlag(fldPCFade *pFade, char flag)
{
    f32 ratio = pFade->fadeRatio;
    s16 flags;

    if (!(flag & 1)) {
        if (ratio == 0.0f) {
            return;
        }
        flags = pFade->fadeFlags;
        pFade->fadeRatio = 0.0f;
    } else {
        if (ratio == 1.0f) {
            return;
        }
        pFade->fadeRatio = 1.0f;
        flags = pFade->fadeFlags | 1;
        pFade->fadeFlags = flags;
    }
    s32 frame = pFade->fadeFrame;
    pFade->fadeTimer = 0;
    pFade->fadeFlags = flags | 2;
    pFade->fadePrevFrame = frame;
}

#else
INCLUDE_ASM(fldPCSetFadeFlag);
#endif

INCLUDE_ASM(fldPCUpdateMove);
INCLUDE_ASM(cposMoveUpdate);
INCLUDE_ASM(climbMoveUpdate);
INCLUDE_ASM(fallMoveUpdate);
INCLUDE_ASM(jumpMoveUpdate);
INCLUDE_ASM(slidingMoveUpdate);
INCLUDE_ASM(rollMoveUpdate);
INCLUDE_ASM(attackMoveUpdate);
INCLUDE_ASM(surpriseMoveUpdate);
INCLUDE_ASM(raidMoveUpdate);
INCLUDE_ASM(fldPCUpdateCamera);
INCLUDE_ASM(fldPCDropUpdate);
INCLUDE_ASM(stickInputUpdate);
INCLUDE_ASM(fldPCInvertMatrix4);
INCLUDE_ASM(fldPCUpdateFloor);
INCLUDE_ASM(stealthActionUpdate);
INCLUDE_ASM(fldPCUpdateCPosList);
INCLUDE_ASM(fldPCReqCamTarget);
INCLUDE_ASM(cameraHitUpdate);
s32 fldPCCompareKey(fldPCSortKey *pKey, fldPCSortItem *pItem)
{
    return pKey->value - pItem->sortKey;
}

INCLUDE_ASM(fldPCUpdateAreaPos);
INCLUDE_ASM(fldPCCalcCPosPos);
INCLUDE_ASM(stealthAttackInit);
INCLUDE_ASM(checkActionHitExist);
INCLUDE_ASM(reqRippleFlare);
INCLUDE_ASM(fldPCUpdateRotate);
INCLUDE_ASM(fldPCUpdateModel);
INCLUDE_ASM(fldPCSetMatrix);
INCLUDE_ASM(fldPCMatrixMul);
INCLUDE_ASM(mapMaskUpdate);
INCLUDE_ASM(fldMapCheckObjMaskEnable);
INCLUDE_ASM(fldPCSlideOnWall);
INCLUDE_ASM(checkGoalSpace);
#ifdef NON_MATCHING
// 21/56 words differ
s32 fldPCCheckGoalRay(fldMainWork_t *pWork, _VmathVector3 *pRef, _VmathVector3 *pStart, _VmathVector3 *pEnd, _VmathVector3 *pOut)
{
    _VmathVector3 sPos;
    _VmathVector3 ePos;
    _VmathVector3 clsPos;
    _VmathVector3 norm;
    _VmathVector3 diff;
    f32 y;

    y = pStart->y;
    sPos.x = pStart->x;
    sPos.y = y;
    sPos.z = pStart->z;
    ePos.x = pEnd->x;
    ePos.y = y;
    ePos.z = pEnd->z;
    if (fldLocalCheckRayHitEx(pWork, &sPos, &ePos, &clsPos, &norm) & 1) {
        fldVec3SubXZPlane(&diff, &sPos, &clsPos);
        if (diff.x * diff.x + diff.y * diff.y + diff.z * diff.z < 1764.0f) {
            return 0;
        }
        pEnd->x = clsPos.x;
        pEnd->y = pRef->y;
        pEnd->z = clsPos.z;
        fldVec3SubXZPlane(pOut, pEnd, pStart);
    }
    return 1;
}

#else
INCLUDE_ASM(fldPCCheckGoalRay);
#endif

INCLUDE_ASM(checkGoalSpaceCenter);
