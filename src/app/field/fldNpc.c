#include "include_asm.h"
#include "app/field/fldNpc.h"
#include "app/field/fldCurve.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldLocal.h"
#include "app/field/fldParty.h"
#include "app/event/fldEvt.h"
#include "app/field/fldPC.h"
#include "app/data/datGlobal.h"
#include "app/field/fldProperty.h"
#include "target/core/src/utility/gfdItemArray.h"

INCLUDE_ASM(fldNpcListFindById);
void *fldPtrArrayGet(void * pPath, u32 index)
{
    if (pPath)
    {
        return *((fldEnmyPath_t **)pPath + index + 2);
    }
    return (fldEnmyPath_t *)pPath;
}

INCLUDE_ASM(fldCurveApplyTransform);
fldNpc_t *fldNpcAllocate(s32 num)
{
    if (num < 1)
    {
        return NULL;
    }
    fldNpc_t *pNpc = (fldNpc_t *)gfdMemAllocCore(sizeof(fldNpc_t));
    gfdDevMemSetZero(pNpc, sizeof(fldNpc_t));
    pNpc->dir.x = 0.0f;
    pNpc->dir.y = 0.0f;
    pNpc->speed = 1.0f;
    pNpc->dir.z = 1.0f;
    pNpc->pPath = fldCurveAllocate(num);
    return pNpc;
}

void fldNpcFree(fldNpc_t *pNpc)
{
    if (pNpc)
    {
        fldCurveFree(pNpc->pPath);
        gfdMemFree(pNpc);
    }
}

#ifdef NON_MATCHING
// 39/204 words differ
fldNpc_t *fldNpcClone(fldNpc_t *pSrc)
{
    if (pSrc == NULL)
    {
        return NULL;
    }
    if (pSrc->pPath == NULL || pSrc->pPath->node_num == 0)
    {
        return NULL;
    }
    fldNpc_t *pNpc = (fldNpc_t *)gfdMemAllocCore(sizeof(fldNpc_t));
    pNpc->flags = pSrc->flags;
    pNpc->speed = pSrc->speed;
    pNpc->pOwner = pSrc->pOwner;
    pNpc->dir.x = pSrc->dir.x;
    pNpc->dir.y = pSrc->dir.y;
    pNpc->dir.z = pSrc->dir.z;
    pNpc->dir.w = pSrc->dir.w;
    pNpc->personal_radius = pSrc->personal_radius;
    pNpc->social_radius = pSrc->social_radius;
    pNpc->index = pSrc->index;
    pNpc->reserve = pSrc->reserve;
    pNpc->pPath = fldCurveClone(pSrc->pPath);
    return pNpc;
}
#else
INCLUDE_ASM(fldNpcClone);
#endif

INCLUDE_ASM(fldNpcCtrlTask);
INCLUDE_ASM(fldNpcCtrlUpdate);
INCLUDE_ASM(fldNpcCtrlShutdown);
void fldNpcCtrlPause(gfdTask *pNpc, bool bPause)
{
    if (pNpc == NULL)
    {
        return;
    }
    fldNpcWork *pWork = (fldNpcWork *)pNpc->workData;
    s32 state = pWork->state;
    if (bPause)
    {
        if (state != 11)
        {
            pWork->state = 11;
            pWork->prevState = state;
        }
    }
    else if (state == 11)
    {
        pWork->state = pWork->prevState;
    }
}

bool fldNpcCheckDataDivIndex(gfdTask *pTask, s32 id, s32 sub, s32 type, s32 mode, s32 flags)
{
    if (pTask != NULL)
    {
        fldNpcWork *pWork = (fldNpcWork *)pTask->workData;

        if (pWork->dataDivId == id)
        {
            if (pWork->dataDivSub == sub)
            {
                if (pWork->dataDivType == type)
                {
                    if (pWork->dataDivMode == mode)
                    {
                        if (pWork->dataDivFlags == flags)
                        {
                            return true;
                        }
                    }
                }
            }
        }
    }
    return false;
}

INCLUDE_ASM(fldNpcReload);
INCLUDE_ASM(fldNpcSetSuspend);
INCLUDE_ASM(fldNpcCtrlRemoveAllResource);
void fldNpcRequestUpdate(fldNpcRequest *a0)
{
    if (a0)
        setupNpcData((fldNpcSet *)a0->pNpcSet);
}

INCLUDE_ASM(setupNpcData);
INCLUDE_ASM(fldNpcCtrlRemoveResource);
INCLUDE_ASM(gfdNavGenerateThread);
INCLUDE_ASM(syncResrcRead);
INCLUDE_ASM(fldNpcSetDefMotion);
#ifdef NON_MATCHING
// 51/60 words differ
fldNpcSlot *fldNpcFindById(gfdTask *pTask, u32 id)
{
    fldNpcWork *pWork;
    fldNpcSlot *pSlot;
    s64 i;
    s64 num;

    if (pTask == NULL)
    {
        return NULL;
    }
    pWork = (fldNpcWork *)pTask->workData;
    num = pWork->itemNum;
    if (num >= 1 && (pSlot = pWork->pSlotsSub) != NULL)
    {
        i = 0;
        while (true)
        {
            if (pSlot->pEntryData != NULL && (pSlot->flags & 0x20000000010ULL) != 0 &&
                (pSlot->flags & 0x400000000000000ULL) == 0 &&
                ((pSlot->flags & 0x20000000000ULL) != 0 || pSlot->pResrcUnit != NULL) && *pSlot->pIdSub == id)
            {
                return pSlot;
            }
            i++;
            pSlot++;
            if (i >= num)
            {
                break;
            }
        }
    }
    num = pWork->queueNum;
    if (num < 1)
    {
        return NULL;
    }
    pSlot = pWork->pSlotsMain;
    if (pSlot == NULL)
    {
        return pSlot;
    }
    i = 0;
    while (true)
    {
        if (pSlot->pEntryData != NULL && (pSlot->flags & 0x20000000010ULL) != 0 &&
            (pSlot->flags & 0x400000000000000ULL) == 0 &&
            ((pSlot->flags & 0x20000000000ULL) != 0 || pSlot->pResrcUnit != NULL) && *pSlot->pIdMain == id)
        {
            return pSlot;
        }
        i++;
        pSlot++;
        if (i >= num)
        {
            return NULL;
        }
    }
}
#else
INCLUDE_ASM(fldNpcFindById);
#endif

INCLUDE_ASM(fldNpcSetEmoteAnim);
INCLUDE_ASM(fldNpcCancelEngulf);
fldNpcSlot *fldNpcSetRadius(f32 radius, gfdTask *task, s64 id)
{
    fldNpcSlot *result = fldNpcFindById(task, id);
    if (!result)
        return result;
    result->radius = radius;
    return result;
}


bool fldNpcIsFieldRes(fldNpcRotateRef *a0)
{
    if (a0 == NULL)
    {
        return false;
    }
    return ((fldMapObjectExtra *)a0->pResInfo)->mode == 11;
}

void fldNpcSetFlag(fldNpcFlagTask *pTask, bool bEnable)
{
    if (pTask != NULL)
    {
        u32 *pFlags = pTask->pFlags;
        *pFlags = (*pFlags & ~0x100u) | (bEnable ? 0x100u : 0u);
    }
}

INCLUDE_ASM(fldNpcResrcSetHoldFlag);
INCLUDE_ASM(fldNpcSetMeshDetach);
void fldNpcSetTimeScale(fldNpcSpeedTask *pTask, f32 scale)
{
    fldNpcSpeedWork *pWork;

    if (pTask != NULL) {
        pWork = pTask->pWork;
        if (pWork->pTask != 0) {
            f32 speed = (scale > 1.0f ? 1.0f : scale) * 1.2f;

            pWork->speedCur = scale < 0.0f ? 0.0f : speed;
        }
    }
}

bool fldNpcIsDone(gfdTask *pNpc)
{
    if (pNpc != NULL)
    {
        fldNpcWork *pWork = (fldNpcWork *)pNpc->workData;
        s32 state = pWork->state;
        if (state != 10)
        {
            bool bPrevDone = pWork->prevState == 10;
            bool bStateDone = state == 12;
            return bStateDone | bPrevDone;
        }
    }
    return true;
}

bool fldNpcTakeFirstUpdate(gfdTask *pTask)
{
    if (pTask == NULL)
    {
        return true;
    }
    fldNpcWork *pWork = (fldNpcWork *)pTask->workData;
    s32 state = pWork->state;
    if (state != 10 && pWork->prevState != 10 && state != 12)
    {
        return false;
    }
    bool result = true;
    if (pWork->isInit == 0)
    {
        pWork->isInit = 1;
        result = false;
    }
    return result;
}

INCLUDE_ASM(fldNpcCheckAllReady);
s64 fldNpcStateResume(gfdTask *pNpc)
{
    if (pNpc == NULL)
    {
        return 1;
    }
    fldNpcWork *pWork = (fldNpcWork *)pNpc->workData;
    if (pWork->state == 11)
    {
        pWork->state = pWork->prevState;
    }
    return fldNpcCheckAllReady(pNpc);
}

INCLUDE_ASM(fldNpcStateSearchId);
INCLUDE_ASM(fldNpcSyncFade);
INCLUDE_ASM(syncResrcBillBoardRead);
INCLUDE_ASM(fldNpcSetupMesh);
INCLUDE_ASM(fldNpcSetEnable);
INCLUDE_ASM(fldNpcCheckResrcReady);
INCLUDE_ASM(fldNpcGetExistValue);
bool fldNpcCheckGroupBit(gfdTask *pTask, u32 npcId)
{
    if (pTask == NULL)
    {
        return false;
    }
    fldNpcGroupWork *pGroup = (fldNpcGroupWork *)pTask->workData;
    s32 i;
    for (i = 0; i < pGroup->num; i++)
    {
        if ((u16)pGroup->pEntry[i].npcId == npcId)
        {
            break;
        }
    }
    if (i >= pGroup->num)
    {
        return datGlobalGetNpcBit(npcId);
    }
    s32 id = pGroup->pEntry[i].id;
    if (id < 1)
    {
        return datGlobalGetNpcBit(npcId);
    }
    for (s32 j = 0; j < pGroup->num; j++)
    {
        fldNpcGroupEntry *pEntry = &pGroup->pEntry[j];
        if (pEntry->id == id && datGlobalGetNpcBit((u16)pEntry->npcId))
        {
            return true;
        }
    }
    return false;
}
INCLUDE_ASM(fldNpcCtrlGetResrcFromFbnID);
INCLUDE_ASM(fldNpcFbnIdToNpcId);
INCLUDE_ASM(fldNpcSearchByModelId);
void fldNpcSetLookAtFlag(gfdTask *pTask, s64 id, bool flag)
{
    fldNpcSlot *pSlot = fldNpcFindEntry(pTask, id);
    if (pSlot != NULL)
    {
        pSlot->flags = (pSlot->flags & ~0x100000ull) | (flag ? 0x100000ull : 0ull);
    }
}

#ifdef NON_MATCHING
// 47/56 words differ
fldNpcSlot *fldNpcFindEntry(gfdTask *pTask, u32 scriptId)
{
    fldNpcWork *pWork;
    fldNpcSlot *pSlot;
    s64 i;
    s64 num;

    if (pTask == NULL)
    {
        return NULL;
    }
    pWork = (fldNpcWork *)pTask->workData;
    num = pWork->itemNum;
    if (num > 0)
    {
        pSlot = pWork->pSlotsSub;
        if (pSlot != NULL)
        {
            i = 0;
            do
            {
                if (pSlot->pEntryData != NULL && (pSlot->flags & 0x20000000010ULL) != 0 &&
                    (pSlot->flags & 0x400000000000000ULL) == 0 && pSlot->pResrcUnit != NULL &&
                    pSlot->pResrcUnit->scriptId == scriptId)
                {
                    return pSlot;
                }
                i++;
                pSlot++;
            } while (i < num);
        }
    }
    num = pWork->queueNum;
    if (num > 0)
    {
        pSlot = pWork->pSlotsMain;
        if (pSlot != NULL)
        {
            i = 0;
            do
            {
                if (pSlot->pEntryData != NULL && (pSlot->flags & 0x20000000010ULL) != 0 &&
                    (pSlot->flags & 0x400000000000000ULL) == 0 && pSlot->pResrcUnit != NULL &&
                    pSlot->pResrcUnit->scriptId == scriptId)
                {
                    return pSlot;
                }
                i++;
                pSlot++;
            } while (i < num);
        }
    }
    return NULL;
}
#else
INCLUDE_ASM(fldNpcFindEntry);
#endif

INCLUDE_ASM(fldNpcSetLookAtDisable);
INCLUDE_ASM(fldNpcLookAtReset);
INCLUDE_ASM(fldNpcSetTalkIconForceDisp);
INCLUDE_ASM(fldNpcSetTalkIconUndisp);
INCLUDE_ASM(fldNpcSetTalkDisable);
INCLUDE_ASM(fldNpcSetShadowCast);
void fldNpcSetGreetingDisable(gfdTask *pTask, s64 id, bool disable)
{
    fldNpcSlot *pSlot = fldNpcFindById(pTask, id);
    if (pSlot != NULL)
    {
        pSlot->flags = (pSlot->flags & ~0x2000000ull) | (disable ? 0x2000000ull : 0ull);
    }
}

INCLUDE_ASM(fldNpcSetNearPauseDisable);
INCLUDE_ASM(fldNpcTestCollision);
INCLUDE_ASM(fldNpcCtrlCheckScript);
s32 fldNpcGetIconType(fldNpcIconInfo *a0)
{
    if (a0 == NULL)
    {
        return 0;
    }
    return (a0->flags & 1) ? 7 : 5;
}

#ifdef NON_MATCHING
// 10/24 words differ
bool fldNpcIsActive(fldNpcActiveRef *pNpc)
{
    if (pNpc == NULL)
    {
        return false;
    }
    s32 isSlotActive = 0;
    appResrcFieldMng *pMng = appResrcFieldMngGet();
    if (pMng != NULL)
    {
        fldNpcSlot *pSlot = fldNpcFindById(pMng->pNpcMng, (u16)pNpc->npcId);
        if (pSlot != NULL)
        {
            isSlotActive = pSlot->flags & 1;
        }
    }
    return ~isSlotActive & ((pNpc->flags >> 5) & 1);
}
#else
INCLUDE_ASM(fldNpcIsActive);
#endif

s32 fldNpcCtrlGetIconTextNo(fldNpcPack_t *pNpcPack)
{
    if (pNpcPack)
        return pNpcPack->packHandle;
    return 0;
}

#ifdef NON_MATCHING
// 44/60 words differ
char fldNpcCtrlCheckAutoScript(gfdTask *id, fldNpcPack_t *pPack, char *flag)
{
    fldNpcWork *pWork;
    fldNpcSlot **ppSlots;
    fldNpcSlot *pSlots;
    fldNpcSlot *pSlot;
    s32 packInfo;
    s32 kind;
    u64 slotFlags;

    *flag = 1;
    if (id == NULL || pPack == NULL)
    {
        return 0;
    }
    pWork = (fldNpcWork *)id->workData;
    packInfo = pPack->packInfo;
    kind = packInfo >> 16;
    if (kind == 2)
    {
        ppSlots = &pWork->pSlotsExtra;
    }
    else if (kind != 1)
    {
        if (kind != 0)
        {
            return 0;
        }
        ppSlots = &pWork->pSlotsSub;
    }
    else
    {
        ppSlots = &pWork->pSlotsMain;
    }
    pSlots = *ppSlots;
    if (pSlots == NULL)
    {
        return 0;
    }
    pSlot = &pSlots[(s16)packInfo];
    slotFlags = pSlot->flags;
    if ((slotFlags & 0x24000001ULL) == 0x20000000ULL)
    {
        pSlot->flags = slotFlags | 0x40000ULL;
        return 1;
    }
    if ((slotFlags & 0x400000000000000ULL) != 0)
    {
        return 0;
    }
    if (pSlots[(s16)packInfo].pEntryData == NULL)
    {
        return 0;
    }
    if ((slotFlags & 0x10000ULL) != 0)
    {
        return 0;
    }
    if (pSlots[(s16)packInfo].timer < pSlots[(s16)packInfo].timerMax)
    {
        return 0;
    }
    pSlot->flags = slotFlags | 0x50000ULL;
    return 1;
}
#else
INCLUDE_ASM(fldNpcCtrlCheckAutoScript);
#endif

INCLUDE_ASM(fldNpcCtrlScriptTask);
void fldNpcCtrlStartScriptPause(gfdTask *id, char pause)
{
    ((fldNpcTask *)id->workData)->scriptPause = pause & 1;
}

INCLUDE_ASM(fldNpcStartRotate);
INCLUDE_ASM(fldNpcRotateReset);
bool fldNpcRotateSync(gfdTask *pTask, u32 scriptId)
{
    if (pTask == NULL)
    {
        return true;
    }
    fldNpcWork *pWork = (fldNpcWork *)pTask->workData;
    u64 count = (u32)pWork->itemNum;
    fldNpcSlot *pSlot;
    u64 flags;
    if ((s32)count >= 1 && (pSlot = pWork->pSlotsSub) != NULL)
    {
        for (;;)
        {
            if (pSlot->pEntryData != NULL)
            {
                flags = pSlot->flags;
                if ((flags & 0x400000000000048ULL) == 0x40 && pSlot->pResrcUnit->scriptId == scriptId)
                {
                    break;
                }
            }
            pSlot++;
            if (--count == 0)
            {
                goto searchMain;
            }
        }
    }
    else
    {
searchMain:
        count = (u32)pWork->queueNum;
        if ((s32)count < 1)
        {
            return true;
        }
        pSlot = pWork->pSlotsMain;
        if (pSlot == NULL)
        {
            return true;
        }
        for (;;)
        {
            if (pSlot->pEntryData != NULL)
            {
                flags = pSlot->flags;
                if ((flags & 0x400000000000048ULL) == 0x40 && pSlot->pResrcUnit->scriptId == scriptId)
                {
                    break;
                }
            }
            pSlot++;
            if (--count == 0)
            {
                return true;
            }
        }
    }
    if (pSlot->pRotRef != NULL)
    {
        if (((fldMapObjectExtra *)pSlot->pRotRef->pResInfo)->bRotating)
        {
            return false;
        }
    }
    else if ((flags & 0x1000) != 0)
    {
        return false;
    }
    return true;
}

INCLUDE_ASM(fldNpcSetRotateRatio);
INCLUDE_ASM(fldNpcTurnAtTarget);
INCLUDE_ASM(fldNpcFollowCurve);
INCLUDE_ASM(fldNpcResetPosition);
INCLUDE_ASM(fldNpcSetPosAndDir);
INCLUDE_ASM(fldNpcGetTransform);
f32 fldNpcGetGreetingTime(fldNpcGreetOwner *a0)
{
    if (a0 == NULL)
    {
        return 0.0f;
    }
    return a0->pState->timer;
}

INCLUDE_ASM(fldNpcSetVisibleAll);
INCLUDE_ASM(fldNpcSetRiskFlower);
INCLUDE_ASM(fldNpcCtrlStopChaser);
#ifdef NON_MATCHING
// 29/40 words differ
void fldNpcCtrlStartChaser(gfdTask *id, u32 scriptID)
{
    fldNpcWork *pWork;
    fldNpcSlot *pSlot;
    s64 i;
    s64 num;

    if (id == NULL)
    {
        return;
    }
    pWork = (fldNpcWork *)id->workData;
    num = pWork->queueNum;
    if (num >= 1 && pWork->pSlotsMain != NULL)
    {
        i = 0;
        while (true)
        {
            pSlot = &pWork->pSlotsMain[i];
            if (pSlot->pEntryData != NULL && (pSlot->flags & 0x400000000000000ULL) == 0 &&
                pSlot->pResrcUnit->scriptId == scriptID)
            {
                break;
            }
            i++;
            if (i >= num)
            {
                return;
            }
        }
        fldPCInitSearchBC(pWork->pTask, &pSlot->searchParam, &pSlot->pos, &pWork->chasePos);
        pWork->pSlotsMain[i].flags |= 0x10000000ULL;
    }
}
#else
INCLUDE_ASM(fldNpcCtrlStartChaser);
#endif

#ifdef NON_MATCHING
// 21/28 words differ
char fldNpcCtrlCheckChaseStat(gfdTask *id, u32 scriptID)
{
    if (id != NULL)
    {
        fldNpcWork *pWork = (fldNpcWork *)id->workData;
        s64 num = pWork->queueNum;

        if (num >= 1 && pWork->pSlotsMain != NULL)
        {
            s64 i;

            for (i = 0; i < num; i++)
            {
                fldNpcSlot *pSlot = &pWork->pSlotsMain[i];

                if (pSlot->pEntryData != NULL && (pSlot->flags & 0x400000000000000ull) == 0 &&
                    pSlot->pResrcUnit->scriptId == scriptID)
                {
                    return (pSlot->flags >> 28) & 1;
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM(fldNpcCtrlCheckChaseStat);
#endif

INCLUDE_ASM(fldNpcCtrlSetLookAt);
#ifdef NON_MATCHING
// 46/56 words differ
void fldNpcCtrlPrgAnimCtrl(gfdTask *id, u32 scriptID, bool enable)
{
    fldNpcWork *pWork;
    fldNpcSlot *pSlot;
    s64 i;
    s64 num;

    if (id == NULL)
    {
        return;
    }
    pWork = (fldNpcWork *)id->workData;
    num = pWork->itemNum;
    if (num >= 1 && (pSlot = pWork->pSlotsSub) != NULL)
    {
        i = 0;
        while (true)
        {
            if ((pSlot->flags & 0x400000000000000ULL) == 0 && pSlot->pResrcUnit != NULL &&
                pSlot->pResrcUnit->scriptId == scriptID)
            {
                pSlot->flags = (pSlot->flags & ~0x4000000000ULL) | (enable ? 0x4000000000ULL : 0);
                return;
            }
            i++;
            pSlot++;
            if (i >= num)
            {
                break;
            }
        }
    }
    num = pWork->queueNum;
    if (num >= 1 && (pSlot = pWork->pSlotsMain) != NULL)
    {
        i = 0;
        while (true)
        {
            if (pSlot->pEntryData != NULL && (pSlot->flags & 0x400000000000000ULL) == 0 &&
                pSlot->pResrcUnit != NULL && pSlot->pResrcUnit->scriptId == scriptID)
            {
                pSlot->flags = (pSlot->flags & ~0x4000000000ULL) | (enable ? 0x4000000000ULL : 0);
                return;
            }
            i++;
            pSlot++;
            if (i >= num)
            {
                break;
            }
        }
    }
}
#else
INCLUDE_ASM(fldNpcCtrlPrgAnimCtrl);
#endif

INCLUDE_ASM(fldNpcSetPathNode);
INCLUDE_ASM(fldNpcStopNow);
INCLUDE_ASM(fldNpcGetCurrentPathNode);
INCLUDE_ASM(fldNpcSetPathNode_0);
INCLUDE_ASM(fldNpcSetRunState);
INCLUDE_ASM(fldNpcSetRunStateMode);
INCLUDE_ASM(fldNpcSetEffectTarget);
INCLUDE_ASM(mdlAttachModel);
INCLUDE_ASM(fldNpcSetPartyOut);
INCLUDE_ASM(fldNpcResrcRelease);
INCLUDE_ASM(fldPartyModelReload);
INCLUDE_ASM(requestResrcRead);
INCLUDE_ASM(fldNpcIsGroupReady);
INCLUDE_ASM(fldPartyModelDefaultCheck);
s64 fldNpcResetState(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    if (pWork == NULL)
    {
        return 1;
    }
    gfdTask_tag_48_t_2A0_t *pQueue = pWork->pQueue;
    if (pQueue == NULL)
    {
        return 1;
    }
    if ((u64)pQueue->entryTag >> 58 != 11)
    {
        return 1;
    }
    gfdNpcHolder *pNpc = pQueue->pNpc;
    if (pNpc == NULL)
    {
        return 1;
    }
    fldEvtCmdTableFlagWriteParam *pFlagParam = pNpc->pFlagParam;
    if (pFlagParam->tableType == 11)
    {
        pFlagParam->tableType = pFlagParam->tableKey;
    }
    return fldNpcCheckAllReady((gfdTask *)pNpc);
}

INCLUDE_ASM(fldNpcInitItemArray);
INCLUDE_ASM(fldResrcLightCreate);
INCLUDE_ASM(fldEmyResrcRelease);
INCLUDE_ASM(fldNpcCollectTransforms);
INCLUDE_ASM(fldNpcSetDataDivIndex);
INCLUDE_ASM(fldNpcResrcHintArrayCreate);
INCLUDE_ASM(fldNpcSetNameId);
INCLUDE_ASM(fldNpcGetNameId);
void fldNpcSetMapObjectKind(fldMapObjectWork *a0)
{
    if (a0 != NULL)
    {
        a0->pParam->mode = 12;
    }
}

INCLUDE_ASM(fldNpcUpdateGroups);
INCLUDE_ASM(fldMainNpcUpdate);
INCLUDE_ASM(fldNpcAddToGroup);
INCLUDE_ASM(fldNpcModelIdGetGroup);
INCLUDE_ASM(fldMatrixInvert);
INCLUDE_ASM(fldNpcResrcFree);
INCLUDE_ASM(fldFreeBufferWhenDone);
INCLUDE_ASM(fldFreeWorkDataC);
INCLUDE_ASM(fldFreePakWhenDone);
INCLUDE_ASM(fldTaskFreeWorkData);
INCLUDE_ASM(fldNpcAttachModelDetach);
INCLUDE_ASM(fldNpcIconRemove);
INCLUDE_ASM(fldNpcUpdateIconFade);
INCLUDE_ASM(fldFieldTaskFreeWorkData);
INCLUDE_ASM(fldNpcCtrlScriptUpdate);
INCLUDE_ASM(fldFreeWorkDataE);
INCLUDE_ASM(fldNpcUpdateRotation);
