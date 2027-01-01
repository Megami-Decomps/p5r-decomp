#include "include_asm.h"
#include "app/field/fldCrowdUnitDest.h"
#include "app/field/fldCrowdCtrl.h"
#include "app/field/fldCrowdUnit.h"
#include "app/field/fldLocalCrowd.h"
#include "app/field/fldProperty.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/utility/gfdItemArray.h"

INCLUDE_ASM(fldCrowdUnitEffectUpdate);
INCLUDE_ASM(fldCrowdCtrlTaskFree);
void fldCrowdUnitSetEnable(fldResrcRecord_t *pRecord, bool bEnable)
{
    if (pRecord != NULL)
    {
        fldCrowdCtrlState *pState = pRecord->pEntry;
        u32 step = pState->playStep;
        if (bEnable)
        {
            if (step <= 4)
            {
                pState->enableOn = 1;
                pState->enableDone = 1;
                return;
            }
            if ((pState->flags & 8) != 0)
            {
                pState->flags |= 0x10;
                return;
            }
            if (step != 6)
            {
                pState->mode = step;
                pState->playStep = 6;
            }
        }
        else
        {
            if (step <= 4)
            {
                pState->enableOn = 0;
                pState->enableDone = 1;
                return;
            }
            pState->flags &= ~0x10;
            if (step == 6)
            {
                pState->playStep = pState->mode;
            }
        }
    }
}
bool fldCrowdUnitIsActive(fldResrcRecord_t *pRecord)
{
    return pRecord->pEntry->playStep > 4;
}

INCLUDE_ASM(fldHitGetFrame);
INCLUDE_ASM(fldCrowdUnitSetAttached);
INCLUDE_ASM(fldCrowdCtrlRemoveDest);
#ifdef NON_MATCHING
// 6/40 words differ
void fldCrowdUnitResetPlayState(fldResrcRecord_t *pRecord)
{
    if (pRecord != NULL)
    {
        fldCrowdCtrlState *pEntry = pRecord->pEntry;
        if (pEntry->isActive == 0)
        {
            pEntry->playState.bits16 = 0x100;
            return;
        }
        if (pEntry->playStep >= 2)
        {
            pEntry->playStep = 0;
            pEntry->playState.bits32 = 0x10000;
        }
        pEntry->playState.bytes.flagB = 1;
        pEntry->playState.bits16 = 0;
    }
}

#else
INCLUDE_ASM(fldCrowdUnitResetPlayState);
#endif

#ifdef NON_MATCHING
// 8/16 words differ
void fldCrowdUnitSetMoveSpd(fldCrowdUnitNpc *pNpc, f32 speed)
{
    if (pNpc != NULL)
    {
        f32 scale = (10.0f < speed ? 10.0f : speed) * 1.2f;
        f32 value = 0.0f;
        if (!(speed < 0.0f))
        {
            value = scale;
        }
        fldCrowdUnitNpcExtra *pExtra = pNpc->pExtra;
        pExtra->npcScale = value;
    }
}

#else
INCLUDE_ASM(fldCrowdUnitSetMoveSpd);
#endif

INCLUDE_ASM(fldCrowdUnitSetElemValue);
INCLUDE_ASM(fldCrowdUnitCheckCollision);
INCLUDE_ASM(fldCrowdUnitUpdateGroup);
INCLUDE_ASM(fldCrowdUnitQueueEntry);
INCLUDE_ASM(fldCrowdUnitUpdateDest);
INCLUDE_ASM(fldCrowdUnitUpdateAllDest);
INCLUDE_ASM(fldCrowdUnitUpdateDestList);
INCLUDE_ASM(fldCrowdUnitSetPathVisible);
void fldCrowdUnitSetPathVisibleAll(fldCrowdUnitVisible *pUnit, bool bVisible)
{
    if (pUnit != NULL)
    {
        fldCrowdCtrlState *pEntry = pUnit->pWork;
        if (pEntry->entryNum >= 1)
        {
            s64 i = 0;
            do
            {
                fldCrowdUnitSetPathVisible(pUnit, pEntry->pEntries[i].itemId, bVisible);
                i++;
            } while (i < pEntry->entryNum);
        }
    }
}


INCLUDE_ASM(fldCrowdUnitIsMoveReady);
void fldCrowdUnitSetBbEffectVisible(fldResrcRecord_t *pRecord, bool bVisible)
{
    if (pRecord != NULL)
    {
        pRecord->pEntry->flags = (pRecord->pEntry->flags & 0xFFFFF7FF) | (bVisible ? 0 : 0x800);
    }
}


void fldSetFilterEnable(fldDngFilter *pFilter, bool bEnable)
{
    if (pFilter != NULL)
    {
        pFilter->pEntry->flags = (pFilter->pEntry->flags & 0xFFFFEFFF) | (bEnable ? 0 : 0x1000);
    }
}


#ifdef NON_MATCHING
// 81/112 words differ
void fldCrowdUnitSetPathWait(fldResrcRecord_t *pRecord, s32 itemId, bool bWait)
{
    if (pRecord == NULL) {
        return;
    }
    fldCrowdCtrlState *pCtrl = pRecord->pEntry;
    s64 num = pCtrl->entryNum;
    s64 i;
    for (i = 0; i < num; i++) {
        if (pCtrl->pEntries[i].itemId == itemId) {
            break;
        }
    }
    if (i >= num) {
        return;
    }
    fldCrowdUnitPathNode *pNode = pCtrl->pNodes[i];
    if (pNode == NULL) {
        return;
    }
    if (bWait) {
        do {
            fldCrowdUnitSetWait(pNode->pObject, true);
            fldCrowdUnitPathEntry_t *pPath = &pCtrl->pEntries[pNode->nodeIdx];
            if (pPath->state & 0x800) {
                pNode->flags |= pPath->waitTime >= 0 ? 0x200 : 0x10000;
            }
            pNode->flags |= 0x100;
            pNode = pNode->pNext;
        } while (pNode != NULL);
    } else {
        do {
            fldCrowdUnitSetWait(pNode->pObject, false);
            fldCrowdUnitPathEntry_t *pPath = &pCtrl->pEntries[pNode->nodeIdx];
            if (pPath->state & 0x800) {
                if (pPath->waitTime < 0) {
                    pNode->flags |= 0x10000;
                } else if (pNode->pObject->flags & 4) {
                    pNode->flags &= ~0x200;
                }
            }
            pNode->flags &= ~0x10100;
            pNode = pNode->pNext;
        } while (pNode != NULL);
    }
}
#else
INCLUDE_ASM(fldCrowdUnitSetPathWait);
#endif

bool fldCrowdUnitHasPending(fldResrcRecord_t *pRecord, s32 itemId)
{
    if (pRecord != NULL)
    {
        fldCrowdCtrlState *pState = pRecord->pEntry;
        s32 i;
        for (i = 0; i < pState->entryNum; i++)
        {
            if (pState->pEntries[i].itemId == itemId)
            {
                fldCrowdUnitPathNode *pNode = pState->pNodes[i];
                s32 pending = 0;
                if (pNode == NULL)
                {
                    return false;
                }
                while (pNode != NULL)
                {
                    pending += (pNode->flags & 0x200) == 0;
                    pNode = pNode->pNext;
                }
                return pending != 0;
            }
        }
        return false;
    }
    return false;
}

INCLUDE_ASM(fldLocalCheckCrowdPath);
#ifdef NON_MATCHING
// 1/60 words differ
void fldCrowdUnitRepop(fldResrcRecord_t *pRecord, s32 itemId)
{
    if (pRecord != NULL)
    {
        fldCrowdCtrlState *pState = pRecord->pEntry;
        s32 i;
        for (i = 0; i < pState->entryNum; i++)
        {
            if (pState->pEntries[i].itemId == itemId)
            {
                pState->pEntries[i].state &= ~0x1000;
                return;
            }
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitRepop);
#endif

void fldHitObjectResetParam(fldHitObjectWork *pWork)
{
    if (pWork != NULL) {
        pWork->pParam->savedVal = pWork->pParam->curVal;
    }
}

s32 fldCrowdUnitNpcGetDispRange(fldCrowdUnitNpc *pNpc)
{
    if (pNpc != NULL)
    {
        return (s32)(pNpc->pExtra->npcMoveSpd * 0.01f);
    }
    return -1;
}

void fldCrowdUnitSetDivNo(fldResrcRecord *pRecord, s32 divNo)
{
    if (pRecord != NULL) {
        pRecord->pExtra->value = divNo;
    }
}

s32 fldCrowdUnitGetDivNo(fldDivNoRecord *pRecord)
{
    s32 value = 0;

    if (pRecord != NULL) {
        value = pRecord->pExtra->value;
    }
    return value;
}

void sub_AA2600(fldResrcRecord_t *record)
{
    record->pEntry->flags |= 0x20;
}

void fldCrowdUnitSetMessage()
{
}
