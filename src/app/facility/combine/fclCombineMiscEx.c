#include "include_asm.h"
#include "app/facility/combine/fclCombineMiscEx.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datItem.h"
#include "app/data/datPersona.h"
#include "app/data/datSkill.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/data/datTable.h"

void fclCmbMisc_CreateGblWork(void *pData)
{
    s32 race;
    s32 count;
    s32 id;
    s16 *pIds;

    fclCmbMiscGblWork = (fclCmbMiscGblWork_t *)gfdMemCalloc(1, 347472);
    for (race = 1; race != 32; race++)
    {
        count = 0;
        for (id = 1; id != 464; id++)
        {
            if ((fclCmbMisc_GetFormat(id)->flagLo & 0x1F) == 0 && race == datPersonaGetRaceID(id))
            {
                pIds = fclCmbMiscGblWork->races[race].ids;
                pIds[count++] = id;
            }
        }
        fclCmbMiscGblWork->races[race].entryCount = count;
    }
    fclCmbMiscGblWork->searchBuf.end = 1;
}

void fclCmbMisc_ReleaseGblWork(void)
{
    if (fclCmbMiscGblWork != NULL)
    {
        if (fclCmbMiscGblWork->pSearchBuf != NULL)
        {
            gfdMemFree(fclCmbMiscGblWork->pSearchBuf);
        }
        gfdMemFree(fclCmbMiscGblWork);
        fclCmbMiscGblWork = NULL;
    }
}

void fclCmbMisc_InitQuery(_fclSearchQuery_t *pQuery)
{
    pQuery->minLv = 1;
    pQuery->maxLv = 99;
    pQuery->raceID = 0;
    pQuery->flag = 0;
    pQuery->attr = 0;
    pQuery->affinity = 0;
    pQuery->skillCat = 0;
    pQuery->skillID = 0;
}

void fclCmbMisc_ReqSearch(_fclSearchQuery_t *pQuery)
{
    if (fclCmbMiscGblWork == NULL)
    {
        return;
    }
    fclCmbMisc_CreateSearchWork((_fclCmbSearchWork_t *)fclCmbMiscGblWork->searchWork, pQuery);
    gfdDevMemSet(&fclCmbMiscGblWork->results, 0, sizeof(fclCmbSearchStore));
    gfdDevMemSet(&fclCmbMiscGblWork->searchBuf, 0, sizeof(_fclPsSearchBuf_t));
    gfdDevMemCopy(&fclCmbMiscGblWork->query, pQuery, sizeof(_fclSearchQuery_t));
    fclCmbMiscGblWork->searchBuf.i = 0;
    fclCmbMiscGblWork->searchBuf.j = 1;
    fclCmbMiscGblWork->searchBuf.k = 2;
    fclCmbMiscGblWork->searchBuf.flag = 4;
    fclCmbMiscGblWork->reqNum = fclCmbMiscGblWork->resultCount;
    fclCmbMiscGblWork->reqIndex = 0;
}

void fclCmbMisc_CreateSearchWork(_fclCmbSearchWork_t *pWork, _fclSearchQuery_t *pQuery)
{
    s16 *pCounts = &pWork->stockNum;
    u16 count;
    s64 index;
    s32 i;
    fclPsSourceList *pEntry;
    datPersonaWork *pPersona;

    if (pQuery->flag & 0x80)
    {
        pCounts[0] = fclCmbMisc_CreateSourceList(pWork->stockList);
        pCounts[1] = fclCmbMisc_CreateSourceList(pWork->sourceList);
        pQuery->flag &= ~1;
    }
    else
    {
        count = datPersonaStockGetCount(1);
        if (count != 0)
        {
            pEntry = pWork->stockList;
            for (index = 0; index != count; index++)
            {
                pPersona = datPersonaStockGetWorkFromIndex(1, index);
                gfdDevMemSet(pEntry, 0, sizeof(fclPsSourceList));
                gfdDevMemCopy(pEntry, pPersona, sizeof(datPersonaWork));
                pEntry->flag |= 1;
                pEntry++;
            }
        }
        pCounts[0] = count;
        if (pQuery->flag & 0x10)
        {
            pCounts[1] = count;
            for (i = 0; i < 464; i++)
            {
                gfdDevMemCopy(&pWork->sourceList[i], &pWork->stockList[i], sizeof(fclPsSourceList));
            }
        }
        else
        {
            pCounts[1] = fclCmbMisc_CreateSourceList(pWork->sourceList);
        }
    }
    gfdDevMemCopy(&pWork->query, pQuery, sizeof(_fclSearchQuery_t));
}

void fclCmbMisc_UpdateSearch(void)
{
    if (fclCmbMiscGblWork == NULL || fclCmbMiscGblWork->searchBuf.end)
    {
        return;
    }
    if (fclCmbMisc_GetSpreadList((_fclCmbResultList_t *)&fclCmbMiscGblWork->results,
                                 (_fclCmbSearchWork_t *)fclCmbMiscGblWork->searchWork,
                                 &fclCmbMiscGblWork->searchBuf) & 1)
    {
        fclCmbMiscGblWork->searchBuf.end = 1;
    }
}

INCLUDE_ASM(fclCmbMisc_GetSpreadList);
char fclCmbMisc_SyncSearch(void)
{
    return fclCmbMiscGblWork == NULL || fclCmbMiscGblWork->searchBuf.end != 0;
}

#ifdef NON_MATCHING
// 44/60 words differ
s32 fclCmbMisc_GetSearchList(void *pSearchList, _fclSearchQuery_t *pQuery)
{
    fclCmbSearchStore *pStore;
    _fclCmbSearchWork_t work;
    fclCmbSearchStore store;

    if (fclCmbMiscGblWork != NULL) {
        pStore = &fclCmbMiscGblWork->results;
    } else {
        gfdDevMemSet(&store, 0, sizeof(fclCmbSearchStore));
        fclCmbMisc_CreateSearchWork(&work, pQuery);
        while ((fclCmbMisc_GetSpreadList((_fclCmbResultList_t *)&store, &work, NULL) & 1) == 0) {
        }
        pStore = &store;
    }
    if (pSearchList != NULL) {
        gfdDevMemSet(pSearchList, 0, 632 * pStore->num);
        gfdDevMemCopy(pSearchList, pStore, 632 * pStore->num);
    }
    return pStore->num;
}

#else
INCLUDE_ASM(fclCmbMisc_GetSearchList);
#endif

char fclCmbMisc_CheckStockSpace(void **pPsList, s32 listNum)
{
    s32 missing = 0;
    s32 count;
    if (listNum >= 1)
    {
        u64 remain = (u32)listNum;
        do
        {
            u16 id = datPersonaWorkGetID((datPersonaWork *)pPsList);
            if (datPersonaStockGetWorkFromID(1, id) == NULL)
            {
                missing++;
            }
            pPsList += 6;
            remain--;
        } while (remain != 0);
    }
    count = datPersonaStockGetCount(1) - missing;
    return count <= datPersonaStockGetMax(1);
}

INCLUDE_ASM(fclCmbMiscCalcPersonaPrice);
#ifdef NON_MATCHING
// 24/48 words differ
s32 fclCmbMisc_NormalSpreadCombineEx(datPersonaWork *pPsResult, u16 psIDA, u16 psIDB)
{
    s16 *pTable;
    s32 index;
    s16 psID;

    if (fclCmbMiscGblWork == NULL)
    {
        return -1;
    }
    pTable = fclCmbMiscGblWork->pSearchBuf;
    if (pTable == NULL)
    {
        return -1;
    }
    index = psIDA + 107416 - psIDB - (464 - psIDB) * (465 - psIDB) / 2;
    if (psIDA < psIDB)
    {
        index = 107416 - psIDA + psIDB - (464 - psIDA) * (465 - psIDA) / 2;
    }
    psID = pTable[index];
    if (psID < 0)
    {
        return -1;
    }
    if (psID == 0)
    {
        gfdDevMemSet(pPsResult, 0, sizeof(datPersonaWork));
        return 0;
    }
    datPersonaWorkSetDefault(pPsResult, psID);
    return 1;
}

#else
INCLUDE_ASM(fclCmbMisc_NormalSpreadCombineEx);
#endif

s32 fclCmbMisc_GetRaceIDTable(void **pArray, u8 raceID)
{
    fclCmbMiscEntryList *pList;

    if (fclCmbMiscGblWork == NULL)
    {
        *pArray = NULL;
        return 464;
    }
    pList = &fclCmbMiscGblWork->races[raceID];
    *pArray = pList;
    return pList->entryCount;
}

INCLUDE_ASM(fclCmbMisc_CreatePsSkillData);
void fclCmbMisc_ReleasePsSkillData(_fclPsSkillData_t *pData)
{
    gfdDevMemSet(pData, 0, 392);
}

s64 fclCmbMiscGetArgFlag(fclCmbCombineInfo *pCmbCombineInfo)
{
    return pCmbCombineInfo->state;
}

u32 fclCmbMiscGetPsSkillEntryFlag(u16 *pSkillList, datPersonaWork *pPersonaWork)
{
    _fclPsSkillData_t *pData = (_fclPsSkillData_t *)pSkillList;
    u32 flags = 0;
    s64 i;
    if (pData->listNum < 1)
    {
        return 0;
    }
    for (i = 0; i < pData->listNum; i++)
    {
        s32 slot = datPersonaWorkSearchSkill(pPersonaWork, pData->sklList[i].id);
        flags |= (1 << slot) & ~(slot >> 31);
    }
    return flags;
}

bool fclCmbMiscCheckPsSkillSuccession(fclCmbSkillInfo *pCmbSkillInfo)
{
    return pCmbSkillInfo->successionCount > 0;
}

s32 fclCmbMiscFindItemByBattleData(s32 battleData)
{
    s32 count = datItemCallTypeFunc(6);
    if (count < 1) {
        return 0;
    }
    for (u32 i = 0; i != count; i++) {
        s32 id = datItemMakeID(6, i);
        if ((s16)battleData == datItemGetBattleData(id)) {
            return id;
        }
    }
    return 0;
}


char fclCmbMisc_RegisterSkcBook(s16 itemID)
{
    _fclSkcBookWork_t *pBook = fclCmbMiscSkcBook;
    s32 index;
    u32 *pWord;

    if (datItemGetBattleData(itemID) == 0) {
        return 0;
    }
    index = (s16)datItemGetIndexFromID(itemID);
    pWord = &pBook->bits[(u32)(index / 32)];
    *pWord |= 1 << index;
    return 1;
}

INCLUDE_ASM(fclCmbMiscCreateSkillSuccessionList);
void fclCmbMiscResetResult(fclCmbMiscEntries *pResult)
{
    gfdDevMemSet(pResult, 0, sizeof(fclCmbMiscEntries));
}

bool fclCmbMiscHasEntries(fclCmbMiscEntries *pCmbMiscEntries)
{
    return pCmbMiscEntries->entryNum > 0;
}

void fclCmbMisc_SetSkcBookHandle(_fclSkcBookWork_t *pHandle)
{
    fclCmbMiscSkcBook = pHandle;
}

void fclCmbMisc_InitSkcBook(void)
{
    gfdDevMemSet(fclCmbMiscSkcBook, 0, 512);
}

INCLUDE_ASM(fclCmbMiscBookGetStatus);
#ifdef NON_MATCHING
// 5/48 words differ
s32 fclCmbMisc_CopyBookData(datPersonaWork *pPsWork, s16 psID)
{
    datPersonaTable *pTable = fclCmbMisc_GetFormat(psID);
    u16 flag = pTable->flagLo | (pTable->flagHi << 8);
    if ((flag & 0x28) != 0)
    {
        return 0;
    }
    if (fclCmbMisc_GetFormat_0(psID) != 0)
    {
        gfdDevMemCopy(pPsWork, (void *)fclCmbMisc_GetFormat_0(psID), 48);
        return 1;
    }
    if ((flag & 2) != 0 || fclCmbMiscCheckLiftFlag((u16)psID, 1) == 0)
    {
        return 0;
    }
    datPersonaWorkSetDefault(pPsWork, psID);
    return -1;
}

#else
INCLUDE_ASM(fclCmbMisc_CopyBookData);
#endif

u32 fclCmbMisc_GetBookDrawOut(datPersonaWork *pPsWork)
{
    u16 *pSkills = datPersonaWorkGetSkillList(pPsWork);
    u32 rule = datSkillGetTargetRule(pSkills[0]);
    u32 cur;

    cur = datSkillGetTargetRule(pSkills[1]);
    if ((u8)cur > (u32)(u8)rule) {
        rule = cur;
    }
    cur = datSkillGetTargetRule(pSkills[2]);
    if ((u8)cur > (u32)(u8)rule) {
        rule = cur;
    }
    cur = datSkillGetTargetRule(pSkills[3]);
    if ((u8)cur > (u32)(u8)rule) {
        rule = cur;
    }
    cur = datSkillGetTargetRule(pSkills[4]);
    if ((u8)cur > (u32)(u8)rule) {
        rule = cur;
    }
    cur = datSkillGetTargetRule(pSkills[5]);
    if ((u8)cur > (u32)(u8)rule) {
        rule = cur;
    }
    cur = datSkillGetTargetRule(pSkills[6]);
    if ((u8)cur > (u32)(u8)rule) {
        rule = cur;
    }
    cur = datSkillGetTargetRule(pSkills[7]);
    if ((u8)cur <= (u32)(u8)rule) {
        return rule;
    }
    return cur;
}


#ifdef NON_MATCHING
// 64/76 words differ
s32 fclCmbMisc_CreateSourceList(fclPsSourceList *pList)
{
    u32 count;
    s32 total;
    s64 index;
    u32 id;
    fclPsSourceList *pEntry;
    datPersonaWork *pWork;
    datPersonaWork *pDefault;

    count = datPersonaStockGetCount(1);
    if ((u16)count != 0)
    {
        index = 0;
        pEntry = pList;
        do
        {
            pWork = datPersonaStockGetWorkFromIndex(1, index);
            gfdDevMemSet(pEntry, 0, sizeof(fclPsSourceList));
            gfdDevMemCopy(pEntry, pWork, sizeof(datPersonaWork));
            index++;
            pEntry->flag |= 1;
            pEntry++;
        } while ((u16)count != index);
    }
    total = (u16)count;
    id = 0;
    do
    {
        if ((fclCmbMisc_GetFormat(id)->flagLo & 0x1D) == 0 && datPersonaStockGetWorkFromID(1, id) == NULL)
        {
            pDefault = (datPersonaWork *)fclCmbMisc_GetFormat_0(id);
            if (pDefault != NULL)
            {
                pEntry = &pList[total];
                gfdDevMemSet(pEntry, 0, sizeof(fclPsSourceList));
                gfdDevMemCopy(pEntry, pDefault, sizeof(datPersonaWork));
                total++;
                pEntry->money = fclCmbMiscCalcPersonaPrice(pDefault);
            }
        }
        id++;
    } while (id != 464);
    return total;
}

#else
INCLUDE_ASM(fclCmbMisc_CreateSourceList);
#endif

INCLUDE_ASM(fclCmbMiscMergeSort);
INCLUDE_ASM(fclCmbMiscMergeSortTo);
INCLUDE_ASM(fclCmbMiscSymMerge);
INCLUDE_ASM(fclSkillEntrySortRange);
INCLUDE_ASM(fclSkillEntrySortCopy);
INCLUDE_ASM(fclSkillEntryMergeInplace);
INCLUDE_ASM(fclCmbMiscTableLoad);
INCLUDE_ASM(fclGetTypeEntry);
