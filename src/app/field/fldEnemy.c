#include "include_asm.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldUnit.h"
#include "app/field/fldEmy_2.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/fldFSM.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldNpc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemyExt.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/enemy/fldEnemyBase.h"
#include "app/field/fldCurve.h"
#include "app/field/fldMisc.h"
#include "app/graphics/fade/fade.h"
#include "app/field/fldHit.h"
#include "app/field/fldLocalTable.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldEnemyLocal.h"

INCLUDE_ASM(fldEnemyVoiceStart);
INCLUDE_ASM(fldGreetingTaskUpdate);
INCLUDE_ASM(fldEnemyVoiceDestroy);
INCLUDE_ASM(fldEPLSetResource);
INCLUDE_ASM(fldEmyBaseGreetStop);
INCLUDE_ASM(fldEmyBaseGreetActive);
INCLUDE_ASM(fldEmyBaseGreetEnd);
INCLUDE_ASM(fldSupportMsgStop);
INCLUDE_ASM(fldEnemyInfoInit);
INCLUDE_ASM(fldEnemyFindKamenEyeNode);
void fldEnemyInfoRelease(fldUnit_t *pUnit)
{
    fldEnemyAiParam *pParam = (fldEnemyAiParam *)pUnit->pEmyInfo;

    if (pParam)
    {
        fldEnemyInfoReleaseFuncTable[(u16)pParam->checkId](pUnit);
        pUnit->pEmyInfo = 0;
    }
    if (fldLocalCheckTaskExist(pUnit->pEplTask, pUnit->eplUid))
    {
        fldEPLRelease(pUnit->pEplTask);
        pUnit->eplUid = 0;
        pUnit->pEplTask = NULL;
    }
    if (pUnit->pSoundItems)
    {
        fldEmyResrcRelease(pUnit->pRes, pUnit->pSoundItems);
        gfdItemArrayRelease(pUnit->pSoundItems);
        pUnit->pSoundItems = NULL;
    }
    fldUnitRemoveAllSoundPlayer(&pUnit->pRes);
    fldUnitRelease(pUnit);
    fldUnitReleaseResources(pUnit);
}

void fldEnemyResrcSetup(appResrcUnit **resrc, appResrcUnit *node, appResrcUnit *mesh)
{
    fldEnemyResrc *pResrc = (fldEnemyResrc *)resrc;

    gfdDevMemSetZero(resrc, 80);
    pResrc->pNode = node;
    pResrc->pMesh = mesh;
    if (node != NULL)
    {
        appResrcAttachNode(0, node);
        appResrcAttachMeshDefault(0, pResrc->pNode, 0);
    }
}

appResrcUnit *fldEnemyResrcRelease(fldEnemyResrc *pResrc)
{
    if (pResrc->pNode != NULL)
    {
        appResrcDetachNode(pResrc->pNode);
        appResrcDetachMesh(pResrc->pNode);
    }
    pResrc->pNode = NULL;
    pResrc->pMesh = NULL;
}

INCLUDE_ASM(fldEnemyMoveUpdate);
bool fldEnemyCheckEnable(fldEnemyEnableUnit *pUnit)
{
    return (pUnit->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemyUpdateAlertState);
INCLUDE_ASM(fldEnemyAnimUpdate);
INCLUDE_ASM(fldEnemyUpdateDetect);
INCLUDE_ASM(fldEnemySetAdditionalAnimWeight);
INCLUDE_ASM(searchEnemyTargetFromPos);
void fldEnemySetMoveEnable(fldEmyInfo_t *pEmyInfo, char flag)
{
    fldEnemyObj *pObj = (fldEnemyObj *)pEmyInfo;

    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pEmyInfo))
    {
        pObj->flags = (pObj->flags & 0xFFFE) | ((flag & 1) == 0);
    }
}

INCLUDE_ASM(fldEnemySetWaitAll);
#ifdef NON_MATCHING
// 31/44 words differ
void fldEnemySetInOutState(fldEnemyObject *pEnemy, char bIn)
{
    if (bIn & 1)
    {
        if (pEnemy->flags & 0x40)
        {
            if (fadeUpdateStep() == 4)
            {
                fldEmyBaseSetSummonFlag((fldEmyBaseSummon *)pEnemy->pSummon);
            }
            fldFSMSetState(&pEnemy->fsm, 9);
        }
        else if ((fldFsmGetState(&pEnemy->fsm) & 0xFFFE) == 8)
        {
            fldFSMSetState(&pEnemy->fsm, 7);
        }
    }
    else if (fadeUpdateStep() == 4)
    {
        fldFSMSetState(&pEnemy->fsm, 8);
    }
    else
    {
        fldFSMSetState(&pEnemy->fsm, 10);
    }
}
#else
INCLUDE_ASM(fldEnemySetInOutState);
#endif

s32 fldEnemyCheckSummon(fldEnemyEnableUnit * a0)
{
    return (a0->flags >> 6) & 1;
}

INCLUDE_ASM(fldEnemyResetState);
void fldEnemySetInOut(fldEnemyObj *pEnemy, bool bIn)
{
    s32 flags = pEnemy->flags & 0xFFBF;

    if (bIn)
    {
        flags |= 64;
    }
    pEnemy->flags = flags;
}


void fldEnemySetOrnament(fldEnemyObj *pEnemy, bool bOrnament)
{
    u32 flags = (u16)pEnemy->flags & 0xFDFF;
    u32 bit = 0;

    if (bOrnament & 1) {
        bit = 512;
    }
    pEnemy->flags = flags | bit;
}

bool fldEnemyCheckKillFlag(fldEnemyFlagUnit *pUnit)
{
    return (pUnit->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemyHideNearSymbol);
INCLUDE_ASM(fldEnemyCheckSight);
INCLUDE_ASM(fldEnemyResetStateAll);
s32 fldEnemyCheckNoticeFlag(fldEnemyNoticeBase *pBase)
{
    return (pBase->pNotice->flags >> 1) & 1;
}

INCLUDE_ASM(fldEnemySetStateByFade);
INCLUDE_ASM(fldEnemyUpdateAll);
INCLUDE_ASM(fldEnemyUpdate);
#ifdef NON_MATCHING
// 3/60 words differ
char fldEnemyCheckNearSymbol(gfdTask *id, _VmathVector3 *pPos)
{
    fldEnemyTable *pTable = (fldEnemyTable *)id->workData;
    fldUnit_t *pUnit = (fldUnit_t *)&pTable->playerParty;

    for (s32 i = 20; i != 0; i--, pUnit++)
    {
        if (!fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit))
        {
            continue;
        }
        if (fldEnemyCheckTable[(u16)((fldEnemyAiParam *)pUnit->pEmyInfo)->checkId]((fldEmyInfo_t *)pUnit) & 1)
        {
            continue;
        }
        if (((bool(*)(fldUnit_t *))fldEnemyCheckFuncTableB[(u16)((fldEnemyAiParam *)pUnit->pEmyInfo)->checkId])(pUnit))
        {
            continue;
        }
        _VmathVector3 *pRot = (_VmathVector3 *)fldUnitGetRotation(pUnit);
        f32 dx = pRot->x - pPos->x;
        f32 dy = pRot->y - pPos->y;
        f32 dz = pRot->z - pPos->z;

        if (dx * dx + dy * dy + dz * dz < 25600.0f)
        {
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldEnemyCheckNearSymbol);
#endif

#ifdef NON_MATCHING
// 3/44 words differ
char fldEnemyCheckFindRange(gfdTask *id, _VmathVector3 *pPos)
{
    fldEnemyTable *pTable = (fldEnemyTable *)id->workData;
    fldMainEnemySlot *pSlot;
    s32 remain = 20;

    for (pSlot = (fldMainEnemySlot *)&pTable->playerParty;
         !fldUnitCheckValidAndFlagged((fldPartySlot *)pSlot) || (!(pSlot->unit.miscFlags & 1) &&
         !(((s32(*)(fldMainEnemySlot *))fldEnemyCheckFuncTable[(u16)((fldEnemyCheckParam *)pSlot->unit.pEmyInfo)->funcIndex])(pSlot) & 1)) ||
         !fldEmyMiscCheckViewArea((fldMainWork_t *)pTable, pPos, &pSlot->info);
         pSlot++)
    {
        if (!--remain)
        {
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldEnemyCheckFindRange);
#endif

s32 fldEnemyCheckCondition(fldEnemyCheckEntry *pEntry)
{
    if (pEntry->flags & 1)
    {
        return 1;
    }
    return ((s32(*)(fldEnemyCheckEntry *))fldEnemyCheckFuncTable[(u16)pEntry->pCheckParam->funcIndex])(pEntry);
}

INCLUDE_ASM(fldEnemyCheckPosVisible);
INCLUDE_ASM(fldEnemySetNoticeState);
INCLUDE_ASM(fldEnemyCheckViewArea);
f32 fldEnemyGetInitPathRatio(fldEnmyPath_t *pEnmyPath)
{
    f32 ratio = fldCurveGetCtrlPntRatio(pEnmyPath->pPath, (u16)(pEnmyPath->pPath)->init_idx);

    if (ratio > 0.0f) {
        ratio += fldCalcRateLinear(10.0f, 0.0f, fldCurveGetPathLength(pEnmyPath->pPath, 0.0f, 1.0f));
    }
    return fminf(ratio, 1.0f);
}

bool fldEnemyCheckLayoutEnable(fldEmyLayout_t *pEmyLayout)
{
    if (pEmyLayout->type & 1)
    {
        return false;
    }
    return true;
}


void fldEnemySetLayoutEnable(fldEmyLayout_t *pEmyLayout, bool bEnable)
{
    pEmyLayout->type = (pEmyLayout->type & ~1) | !bEnable;
}


s32 fldEnemyCheckTypeBit(fldEmyLayout_t *pLayout)
{
    return (*(u8 *)&pLayout->type >> 1) & 1;
}


INCLUDE_ASM(fldEnemySetTypeBit);
s32 fldEnemyGetEvtEncountNo(fldEnemyEncountEvt *pEnemy)
{
    return (pEnemy->encountFlags >> 2) & 1;
}

INCLUDE_ASM(fldEnemySetEvtEncountNo);
s32 fldEnemyGetEncountNo(fldEnemyNoEncount *pEnemy)
{
    return (pEnemy->encountFlags >> 3) & 1;
}

INCLUDE_ASM(fldEnemySetEncountNo);
bool fldEnemyCheckSummonFlag(fldEnemyViewFlags *pFlags)
{
    return (pFlags->flags >> 4) & 1;
}

INCLUDE_ASM(fldEnemySetTypeFlag);
bool fldEnemyCheckDungeonFlag(fldEmyLayout_t *pLayout)
{
    return ((u8)pLayout->type >> 5) & 1;
}

void fldEnemySetStateFlag(fldEnemyStateFlags *pFlags, bool bSet)
{
    s32 flags = pFlags->flags & 0xFFDF;

    if (bSet)
    {
        flags |= 32;
    }
    pFlags->flags = flags;
}


bool fldEnemyCheckLinkFlag(fldEnemyLinkFlags *pFlags)
{
    return (pFlags->flags >> 6) & 1;
}

INCLUDE_ASM(fldEnemySetProhibitFlag);
bool fldEnemyCheckActive(fldEnemyActiveFlags *pFlags)
{
    return (pFlags->flags & 1) == 0;
}

f32 fldEnemyGetBodyRadius(fldEnemyBody * pBody)
{
    return pBody->scale;
}

f32 fldEnemyGetScale(void)
{
    return 100.0f;
}

f32 fldEnemyGetCollisRadius(fldEmyInfo_t *pEmyInfo)
{
    return 80.0f;
}

f32 fldEnemyGetCollisHeight(void)
{
    return 170.0f;
}

void fldEnemySetColor(fldUnit_t *pUnit, u32 *pColor)
{
    fldUnitSetColor(pUnit, __builtin_bswap32(*pColor));
}

#ifdef NON_MATCHING
// 15/32 words differ
bool fldEnemyCheckLockOnEnable(fldEmyInfo_t *pInfo)
{
    fldEnemyAi *pAi = (fldEnemyAi *)pInfo;

    if (fldEmyMiscCheckDisable((fldEmyMiscModeUnit *)pInfo))
    {
        return false;
    }
    if (fldEnemyCheckTable[(u16)pAi->pParam->checkId](pInfo) & 1)
    {
        return false;
    }
    return ~fldEnemyCheckFuncTableB[(u16)pAi->pParam->checkId](pInfo) & 1;
}
#else
INCLUDE_ASM(fldEnemyCheckLockOnEnable);
#endif

#ifdef NON_MATCHING
// 20/52 words differ
bool fldEnemyCheckWalk(fldEmyInfo_t *pInfo)
{
    fldEnemyAi *pAi = (fldEnemyAi *)pInfo;
    fldEnemyActiveFlags *pActive = (fldEnemyActiveFlags *)pAi->pParam;
    fldEnemyAiParam *pParam;

    return !fldEmyMiscCheckDisable((fldEmyMiscModeUnit *)pInfo) &&
           (!(pParam = pAi->pParam) || (pParam->checkId != 3 && pParam->checkId != 5)) &&
           (!pActive || !(pActive->flags & 0x18)) &&
           (fldEnemyCheckTable[(u16)pParam->checkId](pInfo) & 1) == 0 &&
           (~fldEnemyCheckFuncTableB[(u16)pAi->pParam->checkId](pInfo) & 1);
}
#else
INCLUDE_ASM(fldEnemyCheckWalk);
#endif

bool fldEnemyCheckStateChase(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 3)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckStateSearch(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 5)
    {
        return true;
    }
    return false;
}

#ifdef NON_MATCHING
// 14/28 words differ
bool fldEnemyCheckVision(fldEnemyAi *pAi)
{
    if ((fldEnemyCheckTable[(u16)pAi->pParam->checkId]((fldEmyInfo_t *)pAi) & 1) == 0)
    {
        return !fldEnemyCheckFuncTableB[(u16)pAi->pParam->checkId]((fldEmyInfo_t *)pAi);
    }
    return false;
}
#else
INCLUDE_ASM(fldEnemyCheckVision);
#endif

bool fldEnemyCheckStateIdle(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 0)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckStateActive(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 1)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckLinkState(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 2)
    {
        return true;
    }
    return false;
}

bool fldEnemyCheckStateHold(fldEnemyStateOwner *pOwner)
{
    fldMainCheckWaitState *pState;

    pState = (fldMainCheckWaitState *)pOwner->pState;
    if (pState && pState->state == 4)
    {
        return true;
    }
    return false;
}

void fldEnemySetPause(fldEnemyWalk *a_pEnemy, bool a_Pause)
{
    fldEmyBaseSetPause((fldEmyBaseFlags *)a_pEnemy->pEmyBase, a_Pause);
}

INCLUDE_ASM(fldEnemyUpdateWait);
#ifdef NON_MATCHING
// 4/8 words differ
void fldEnemySetHoldFlag(fldEnemyObj *pEnemy, char bHold)
{
    if (bHold & 1) {
        pEnemy->flags |= 0x8000;
    } else {
        pEnemy->flags &= 0x7FFF;
    }
}

#else
INCLUDE_ASM(fldEnemySetHoldFlag);
#endif

bool fldEnemyCheckHoldFlag(fldEnemyObj *pEnemy)
{
    return pEnemy->flags < 0;
}

void fldEnemySetGlance(fldEnemyObj *pEnemy, bool bGlance)
{
    bool on;
    u16 bit;

    on = bGlance & 1;
    bit = on ? 0x4000 : 0;
    pEnemy->flags = (pEnemy->flags & ~0x4000) | bit;
}


void fldEnemyDispatchTable(fldEnemyStateOwner *pOwner, char flag)
{
    s64 (*pFunc)(void *, char);

    if ((fldUnitCheckValidAndFlagged((fldPartySlot *)pOwner)) == 0)
    {
        return;
    }
    pFunc = fldEnemyFuncTable[*(u16 *)(pOwner->pState + 8)];
    pFunc(pOwner, flag & 1);
}

INCLUDE_ASM(fldEnemyTryRelease);
INCLUDE_ASM(fldEnemySetValue);
void fldEnemyDispatchData(fldEnemyCtrl *pCtrl, f32 dt)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)pCtrl))
    {
        u32 ctrlKind = (u16)pCtrl->pCtrlParam->ctrlKind;

        if ((ctrlKind & 0xFFFFFFFB) == 0)
        {
            ((void (*)(fldEnemyCtrl *, f32))fldEnemyDataTable[ctrlKind])(pCtrl, dt);
        }
    }
}


void fldEnemySetSummon(gfdTask *pTask, fldEnemySlot *pSlot)
{
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    s32 index = fldEmyMiscGetInfoIndex(pWork, (fldEmyInfo_t *)pSlot);
    fldEmyLayout_t *pLayout = &pWork->summon[index].layout;
    s32 packNo = fldLocalGetEncountPackNo((fldMainWork_t *)pWork->resource.tasks.pFieldTask->workData);
    s32 encountId = fldLocalGetEncountID(packNo, (u16)pLayout->moveType);
    fldEnemyEncountSet(encountId, pLayout, encountId);
    pLayout->flag = 0;
    pLayout->type &= 0xFFE3;
    pLayout->ctrlData.h[0] = fldLocalGetSummonRandom((u16)pLayout->mdlNo);
    pLayout->type &= ~2;
    fldLocalEnemyInfoSetup(pWork, index);
    fldUnitAttachScene((fldUnit_t *)pSlot);
    fldEmyMiscSetModelAlpha((fldUnit_t *)pSlot, 0);
    if (fadeUpdateStep() == 4)
    {
        fldEmyBaseSetSummonFlag(pSlot->pCtrl);
    }
    fldFSMSetState(&pSlot->fsm, 11);
    pSlot->flags |= 2;
}
INCLUDE_ASM(fldEnemyResetEncount);
void fldEnemySetSummonLife(fldEnemyObject *pEnemy, f32 life)
{
    if ((pEnemy->flags & 2) != 0)
    {
        fldEmyBaseSetSummonLife((fldEmyBaseSummonLife *)pEnemy->pSummon, life);
    }
}

void fldEnemyUpdateEvent(fldEnemy *pEnemy)
{
    if (pEnemy->stateFlags & 2)
    {
        fldEnemyResetEvent((fldEnemySummonEvent *)pEnemy->pSummonEvent);
    }
    *(u16 *)(pEnemy->pStateBits + 4) |= 0x20;
}

void fldEnemyReleaseResrc(fldEnemyResrcHolder *pHolder)
{
    if (fldUnitCheckValid((u64 *)&pHolder->pResrc))
    {
        fldLocalClearBrightAdditionalAnim((appResrcUnit *)pHolder->pResrc);
        if (pHolder->pItemArray != 0)
        {
            fldEmyResrcRelease((appResrcUnit *)pHolder->pResrc, (gfdItemArray *)pHolder->pItemArray);
            gfdItemArrayRelease((gfdItemArray *)pHolder->pItemArray);
            pHolder->pItemArray = 0;
        }
    }
}

void fldEnemySetMoveFlag(fldEnemyObj *pEnemy, bool bMove)
{
    s32 flags = pEnemy->flags & 0xFF7F;

    if (bMove)
    {
        flags |= 128;
    }
    pEnemy->flags = flags;
}


#ifdef NON_MATCHING
// 23/56 words differ
u8 fldEnemyGetRecordField(fldEnemyFieldEntry *pEntry, u16 field)
{
    fldEmyMiscEnemy *pEmyEnemy;
    fldEnemyRecord *pRecord;
    u8 result;

    if (field == 3)
    {
        return 1;
    }
    pEmyEnemy = pEntry->pEnemy;
    pRecord = fldEnemyFindRecord(pEmyEnemy->recordId, pEmyEnemy->unk1f2);
    if (!pRecord)
    {
        switch (field)
        {
        case 0:
            return 2;
        case 5:
            return 1;
        default:
            return 0;
        }
    }
    switch (field)
    {
    case 0:
        result = pRecord->state;
        break;
    case 1:
    case 4:
        result = pRecord->subKind;
        break;
    case 2:
        result = pRecord->kind;
        break;
    default:
        result = 0;
        break;
    }
    return result;
}

#else
INCLUDE_ASM(fldEnemyGetRecordField);
#endif

INCLUDE_ASM(fldEnemyStartAppear);
INCLUDE_ASM(fldEnemySummonUpdate);
INCLUDE_ASM(fldEnemyStartLeave);
INCLUDE_ASM(fldEnemyUpdateLeave);
INCLUDE_ASM(fldEnemySummon);
INCLUDE_ASM(fldEnemyIsAnyActive);
INCLUDE_ASM(fldEnemyLeaveSummon);
INCLUDE_ASM(fldEnemyClearSummon);
INCLUDE_ASM(fldEnemyReleaseSummonAll);
INCLUDE_ASM(fldLocalReleaseEnemies);
INCLUDE_ASM(fldEnemySummonClipped);
INCLUDE_ASM(fldEnemySummonNearPos);
INCLUDE_ASM(fldEnemySummonAtPos);
INCLUDE_ASM(fldEnemyReleaseSummonByState);
#ifdef NON_MATCHING
// 14/36 words differ
s32 fldMainCheckEndState(fldMainCheckWaitTask *pTask)
{
    fldMainCheckWaitState *pState = pTask->pState;

    if (pState != NULL && pState->state == 3) {
        return fldMainCheckWaitEnd(pTask);
    }
    return 1;
}

#else
INCLUDE_ASM(fldMainCheckEndState);
#endif

INCLUDE_ASM(fldEmyBaseSummonUpdateFsm);
