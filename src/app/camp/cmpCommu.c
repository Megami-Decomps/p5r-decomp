#include "include_asm.h"
#include "app/camp/cmpCommu.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/calendar/cldGood.h"
#include "app/shared/shdPersona.h"

void cmpCampCommuDrawLineup(void *)
{
}

INCLUDE_ASM(cmpCommuWorkInit);
INCLUDE_ASM(cmpCommuInitSpark);
INCLUDE_ASM(cmpChgActionCampCommu);
INCLUDE_ASM(cmpCommuSetCursorIndex);
INCLUDE_ASM(cmpCommuQuestWorkSetEffect);
INCLUDE_ASM(cmpCommuResetEntryA);
INCLUDE_ASM(cmpCommuResetEntryB);
INCLUDE_ASM(cmpCommuUpdateQuestSlot);
#ifdef NON_MATCHING
// 7/12 words differ
s32 cmpCommuTryLatch(cmpCommuLatch *pLatch)
{
    if (pLatch->latched == 1)
    {
        return 1;
    }
    if (pLatch->latched == 0)
    {
        pLatch->latched = 1;
        return pLatch->latched;
    }
    return 0;
}

#else
INCLUDE_ASM(cmpCommuTryLatch);
#endif

void cmpUpdateForceCampCommu(cmpForceCampCommuWork *pWork)
{
    cmpSeqBaseUpdateRate(&pWork->seqA, pWork->seqA.sTime - pWork->seqA.timer);
    cmpSeqBaseUpdateRate(&pWork->seqB, pWork->seqB.sTime - pWork->seqB.timer);
    cmpSeqBaseUpdateRate(&pWork->seqC, pWork->seqC.sTime - pWork->seqC.timer);
    cmpSeqBaseUpdateRate(&pWork->seqD, pWork->seqD.sTime - pWork->seqD.timer);
    cmpSeqBaseUpdateRate(&pWork->seqE, pWork->seqE.sTime - pWork->seqE.timer);
    cmpSeqBaseUpdateRate(&pWork->seqF, pWork->seqF.sTime - pWork->seqF.timer);
    cmpSeqBaseUpdateRate(&pWork->seqG, pWork->seqG.sTime - pWork->seqG.timer);
    cmpSeqBaseUpdateRate(&pWork->seqH, pWork->seqH.sTime - pWork->seqH.timer);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->rateI, (f32)*(s32 *)&pWork->targetI - pWork->rateI);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->rateJ, (f32)*(s32 *)&pWork->targetJ - pWork->rateJ);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->rateK, (f32)*(s32 *)&pWork->targetK - pWork->rateK);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->rateL, (f32)*(s32 *)&pWork->targetL - pWork->rateL);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->rateM, (f32)*(s32 *)&pWork->targetM - pWork->rateM);
}

#ifdef NON_MATCHING
// 32/36 words differ
char cmpAnimSyncCampCommu(_cmp_commu_draw_type *cmpCommuDraw)
{
    if ((cmpSeqBaseSync(&cmpCommuDraw->seqBg) & 1) && (cmpSeqBaseSync(&cmpCommuDraw->seqChar) & 1) &&
        (cmpSeqBaseSync(&cmpCommuDraw->seqMsg) & 1) && (cmpSeqBaseSync(&cmpCommuDraw->seqChoice) & 1) &&
        (cmpSeqBaseSync(&cmpCommuDraw->seqCursor) & 1) && (cmpSeqBaseSync(&cmpCommuDraw->seqHighlight) & 1) &&
        (cmpSeqBaseSync(&cmpCommuDraw->seqEffect) & 1))
    {
        return cmpSeqBaseSync(&cmpCommuDraw->seqResult);
    }
    return 0;
}

#else
INCLUDE_ASM(cmpAnimSyncCampCommu);
#endif

void cmpDestroyCampCommu(cmpCommuWork *pWork)
{
    cmpMiscQuestClear *pClear = (cmpMiscQuestClear *)&pWork->unk0[24];

    pWork->frame = 0;
    cmpMiscClearMarkedQuests(pClear);
    if (pWork->pBuf)
    {
        gfdMemFree((void *)pWork->pBuf);
        pWork->pBuf = 0;
    }
    if (pWork->pTask)
    {
        gfdMemFree((void *)pWork->pTask);
        pWork->pTask = 0;
    }
    if (pWork->pRes)
    {
        gfdMemFree((void *)pWork->pRes);
        pWork->pRes = 0;
    }
    cldGoodGaugeKill();
}

void cmpMiscClearMarkedQuests(cmpMiscQuestClear *pClear)
{
    s64 i;

    for (i = 0; i < pClear->questNum; i++)
    {
        s16 *pEntry = (s16 *)pClear->pQuestList + i * 2;
        if (((u8 *)pEntry)[2] && cmpMiscCheckQuestCond(pEntry[0], 1))
        {
            cmpMiscSetQuestState(((s16 *)pClear->pQuestList)[i * 2], 1, 0);
        }
    }
    for (i = 0; i < pClear->flagNum; i++)
    {
        s16 *pEntry = (s16 *)pClear->pFlagList + i * 2;
        if (((u8 *)pEntry)[2] && cmpMiscCheckQuestCond(pEntry[0], 1))
        {
            cmpMiscSetQuestState(((s16 *)pClear->pFlagList)[i * 2], 1, 0);
        }
    }
    for (i = 0; i < pClear->eventNum; i++)
    {
        s16 *pEntry = (s16 *)pClear->pEventList + i * 2;
        if (((u8 *)pEntry)[2] && cmpMiscCheckQuestCond(pEntry[0], 1))
        {
            cmpMiscSetQuestState(((s16 *)pClear->pEventList)[i * 2], 1, 0);
        }
    }
}


INCLUDE_ASM(cmpCommuOpenQuestList);
INCLUDE_ASM(cmpQuestListTaskUpdate);
void cmpMiscTaskDestroy(gfdTask *pTask)
{
    cmpCommuWork *pData = (cmpCommuWork *)pTask->workData;
    gfdTask_tag_50_t *pWork;
    void **pType;

    cmpMiscClearMarkedQuests((cmpMiscQuestClear *)&pData->unk0[24]);
    if (pData->pBuf)
    {
        gfdMemFree((void *)pData->pBuf);
        pData->pBuf = 0;
    }
    if (pData->pTask)
    {
        gfdMemFree((void *)pData->pTask);
        pData->pTask = 0;
    }
    if (pData->pRes)
    {
        gfdMemFree((void *)pData->pRes);
        pData->pRes = 0;
    }
    gfdMemFree(pData);
    pWork = pTask->pWork;
    if (pWork != NULL)
    {
        pType = pWork->pVtbl->pGet(pWork);
        while (pType != NULL)
        {
            if (pType == cmpMiscListEnd)
            {
                pWork->pVtbl->pRun(pWork);
                return;
            }
            pType = (void **)*pType;
        }
    }
}

