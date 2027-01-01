#include "include_asm.h"
#include "app/facility/combine/fclCombineMisc.h"
#include "app/data/datGlobal.h"
#include "app/data/datPersona.h"
#include "app/data/datTable.h"
#include "app/community/cmmMiscComplete.h"
#include "app/facility/fclCombine.h"
#include "app/community/cmmCommunity.h"
#include "app/data/datItem.h"
#include "app/facility/combine/fclCmbRootHelp.h"
#include "app/graphics/fade/fade.h"
#include "app/system/shared/shdList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

datPersonaTable *fclCmbMisc_GetFormat(s16 id)
{
    return datPersonaGetTable(id);
}

INCLUDE_ASM(fclCmbMisc_GetHighSpread);
#ifdef NON_MATCHING
// 37/44 words differ
s32 fclCmbMisc_ChkCombineLift(u16 PersonaID)
{
    fclCmbMiscPersonaCond *pCond;
    u64 i;
    s32 result;

    if (fclCmbMiscPersonaCondNum == 0)
    {
        return 1;
    }
    pCond = fclCmbMiscPersonaCondTable;
    i = 0;
    result = 1;
    while (true)
    {
        if (pCond->personaId == PersonaID)
        {
            if (pCond->condFlags & 1)
            {
                if (!(datGetFlag(pCond->flagId) & 1))
                {
                    return 0;
                }
            }
            else if (pCond->condFlags & 2)
            {
                if (datGetFlag(pCond->flagId) & 1)
                {
                    return 1;
                }
                result = 0;
            }
        }
        i++;
        pCond++;
        if (i >= fclCmbMiscPersonaCondNum)
        {
            return result;
        }
    }
}
#else
INCLUDE_ASM(fclCmbMisc_ChkCombineLift);
#endif

INCLUDE_ASM(fclCmbMiscSetHighSpreadArg);
#ifdef NON_MATCHING
// 30/40 words differ
s32 cmmCreate(s16 id, s32 mode)
{
    u32 communityId;
    u32 level;

    communityId = cmmRemapIdByFlag(id);
    if (!cmmCommunityFindEntry(communityId))
    {
        communityId = cmmCommunityMapArcana(communityId);
        if (!cmmCommunityFindEntry(communityId))
        {
            return 0;
        }
    }
    if (mode && (cmmChkReverse(communityId) || cmmChkBroken(communityId)))
    {
        return 0;
    }
    level = cmmGetLv(communityId);
    if (level < 10 && (u16)communityId == 21)
    {
        return 0;
    }
    return level;
}
#else
INCLUDE_ASM(cmmCreate);
#endif

s32 fclCmbMiscGetBonusExp()
{
    return 0;
}

#ifdef NON_MATCHING
// 48/80 words differ
s32 fclCmbMiscGetCombineExp(s32 a1, u32 a2, u32 *a3)
{
    u32 level;
    s32 expBase;
    s32 bonus;

    level = cmmCreate(a2, a1);
    if (!level)
    {
        expBase = 0;
        if (a3)
        {
            *a3 = level;
        }
        return level + expBase;
    }
    if (level >= 10)
    {
        level = 10;
    }
    expBase = fclCmbMiscExpTable[level];
    bonus = (datGetFlag(268437398) & 1) ? 3 : 0;
    if (cmmFuncIsEnable(6) & 1)
    {
        bonus += 5;
    }
    level = (cmmFuncIsEnable(10) & 1) ? bonus + 5 : bonus;
    if (a3)
    {
        *a3 = level;
    }
    return level + expBase;
}
#else
INCLUDE_ASM(fclCmbMiscGetCombineExp);
#endif

INCLUDE_ASM(fclCmbMiscGetExpRate);
INCLUDE_ASM(fclCmbMiscGetResultRate);
s32 fclCmbMiscEmptyCheck()
{
    return 0;
}

s32 fclCmbMiscEmptyUpdate()
{
    return 0;
}

INCLUDE_ASM(fclCmbMisc_GetPersonaWork);
INCLUDE_ASM(fclCmbMiscGetRaceLevelValue);
INCLUDE_ASM(fclCmbMiscSearchUpperRacePersona);
INCLUDE_ASM(fclCmbMiscSearchLowerRacePersona);
INCLUDE_ASM(fclCmbMisc_SpreadCombine);
s32 fclCmbMiscGetTableNum(s32 index)
{
    return num_Table[index];
}

INCLUDE_ASM(fclCmbMisc_NormalSpreadCombine);
INCLUDE_ASM(fclCmbMisc_SPSpreadCombine);
INCLUDE_ASM(fclCmbMiscGetSkillLimit);
INCLUDE_ASM(fclCmbMisc_SkillSuccessionList);
void fclCmbMiscFreeSkillList(ilist_s *pList)
{
    iitem_s *pItem;

    pItem = list_getHead(pList);
    while (pItem != NULL)
    {
        gfdMemFree(list_getParentList(pItem));
        pItem = pItem->pNext;
    }
    list_release(pList);
}
INCLUDE_ASM(fclCmbMisc_SkillSuccession);
INCLUDE_ASM(fclCmbMiscAddSkillSuccession);
void fclCmbMiscFreeSkillSuccessionList(ilist_s *pList)
{
    iitem_s *pItem;

    pItem = list_getHead(pList);
    while (pItem != NULL)
    {
        gfdMemFree(list_getParentList(pItem));
        pItem = pItem->pNext;
    }
    list_release(pList);
}
INCLUDE_ASM(fclCmbMisc_FixSpreadCombine);
s32 fclCmbMiscEmptyEnd()
{
    return 0;
}

INCLUDE_ASM(fclCmbMiscCheckAccident);
INCLUDE_ASM(fclCmbMiscCheckLiftFlag);
INCLUDE_ASM(fclCmbMiscSetAccidentPersona);
INCLUDE_ASM(fclCmbMiscListAccidentPersona);
INCLUDE_ASM(fclCmdMisc_SetSpreadCombine_Accident);
INCLUDE_ASM(fclCmbMiscChkPersonaRate);
s32 fclCmbMiscCheckPersonaFlagTop(datPersonaWork *pPersonaWork)
{
    return pPersonaWork->flagsLo >> 7;
}

#ifdef NON_MATCHING
// 11/24 words differ
u8 *fclCmbMisc_GetFormat_0(s16 id)
{
    datPersonaWork *pBook = datGetPersonaBook(id);

    if (pBook->flagsLo & 1)
    {
        if (!(datPersonaGetTable(id)->flagLo & 8))
        {
            if (!(datPersonaGetTable(id)->flagLo & 0x20))
            {
                return (u8 *)pBook;
            }
        }
    }
    return NULL;
}
#else
INCLUDE_ASM(fclCmbMisc_GetFormat_0);
#endif

INCLUDE_ASM(fclCmbMiscChkSpreadRate);
INCLUDE_ASM(fclCmbMiscChkTargetRate);
s32 fclCmbMiscSetSamePersonaCombine(fclCmbMiscPersonaSlot *pDst, fclCmbMiscPersonaSlot *pSrc)
{
    u16 personaId;
    s32 slotIdx;

    personaId = datPersonaWorkGetID(&pSrc->personaWork);
    datPersonaWorkSetDefault(&pDst->personaWork, personaId);
    fclCmbMiscAddGrowthParams(pDst, fclCmbMiscAccidentParam->growth);
    slotIdx = pSrc->slotIdx;
    if (slotIdx >= 1)
    {
        datPersonaSetStatusFlags(&pDst->personaWork, slotIdx - 1);
    }
    pDst->slotIdx = 0;
    fclCmdMisc_SetSpreadCombine_Accident((fclPersonaWork_s *)pDst, (fclPersonaWork_s *)pSrc);
    return 1;
}

INCLUDE_ASM(fclCmbMiscGetRateTable);
INCLUDE_ASM(fclCmbMiscAddGrowthParams);
INCLUDE_ASM(fclCombineCmbBonusUpdate);
bool fclCmbMiscSlotIsEmpty(u16 *pSlots, s32 index)
{
    u16 *pSlot;

    pSlot = &pSlots[index];
    return pSlot[1] == 0;
}
#ifdef NON_MATCHING
// 3/24 words differ
s32 fclCmbMiscGetSpreadRate(void)
{
    s32 rate;
    if (datGlobalGetValue(380) >= 2 || datGlobalGetValue(381) >= 2)
    {
        rate = 50;
    }
    else
    {
        rate = datGlobalGetValue(382) >= 2 ? 50 : 0;
    }
    return fclCmbMiscGetBaseChance() + rate;
}

#else
INCLUDE_ASM(fclCmbMiscGetSpreadRate);
#endif

INCLUDE_ASM(fclCmbMiscLowSpreadUpdate);
INCLUDE_ASM(fclCmbMiscLowSpreadCheck);
INCLUDE_ASM(fclCmbMiscStartResultMessage);
INCLUDE_ASM(fclCmbMiscAccidentUpdate);
s64 fclCmbMiscEndTask(gfdTask *pTask)
{
    RequestFadeOut(40, 5);
    fclCmbTaskReset(pTask);
    return fclCmbRootSetInputLock(pTask, 0);
}
INCLUDE_ASM(j_IsFadeEnd);
INCLUDE_ASM(fclCmbMiscSetSpecialCombine);
INCLUDE_ASM(fclCmbMiscListSpreadPersona);
void fclCmbMiscSetCount(fclCmbMiscPersonaSlot *pSlot, s16 count)
{
    pSlot->slotIdx = count + 1;
}

void fclCmbMiscAddEntry(fclCmbMiscEntryList *pList, s32 index, s16 id)
{
    (&pList->entryCount + 1)[index] = id;
    pList->entryCount = index + 1;
}

INCLUDE_ASM(fclCmbMiscSkillPick);
INCLUDE_ASM(fclCmbMiscSkillPickByRule);
INCLUDE_ASM(fclCmbMiscGetPersonaFlagState);
INCLUDE_ASM(fclCmbMisc_SpreadExection);
INCLUDE_ASM(fclCmbMiscApplyParamsUp);
INCLUDE_ASM(fclCmbMiscSetFlag);
INCLUDE_ASM(fclCmbMisc_GetPersonaBookRate);
s32 fclCmbMisc_SpreadTrial(fclPersonaWork_s *fclWork, void **pWork, s32 num)
{
    return datPersonaStockGetWorkFromID(1, fclWork->Work.id) != NULL;
}

INCLUDE_ASM(fclCmbMiscMatchMask);
INCLUDE_ASM(fclCmbMiscGetHighSpreadValue);
u16 fclCmbMiscGetHighSpreadId(fclHighSpread_s *pSpread)
{
    return *pSpread->pData;
}

INCLUDE_ASM(fclCmbMiscCollectIds);
INCLUDE_ASM(fclCmbMiscRollOutcome);
INCLUDE_ASM(fclCmbMiscAddCombineGrowth);
void fclCmbMiscIncCount(void)
{
    s32 count;

    count = fclCmbMiscGetCount();
    if (count >= 2)
    {
        count = 2;
    }
    fclCmbMiscSetGlobalCount(count + 1);
}
void fclCmbMiscEmptyCallback()
{
}

void fclCmbMiscEmptyHook()
{
}

char fclCombineChkSkillSelect(void)
{
    if (cmmFuncIsEnable(120))
    {
        return 1;
    }
    if (cmmFuncIsEnable(272))
    {
        return 1;
    }
    if (datGetFlag(0x4000007B) && datGetFlag(80))
    {
        return 1;
    }
    return 0;
}

f32 fclCmbMiscGetRateScale(void)
{
    return cmmFuncIsEnable(120) ? 0.8f : 1.0f;
}

INCLUDE_ASM(fclCmbMiscGetBonusRateTable);
INCLUDE_ASM(fclCmbMiscGetSuggestNum);
s32 fclCmbMiscGetSuggestId(s32 index)
{
    return fclCmbMiscSuggestIdTable[index];
}

INCLUDE_ASM(fclCmbMiscGetPersonaIdCount);
s32 fclCmbMiscGetPersonaId(s32 index)
{
    return fclCmbMiscPersonaIdTable[index];
}
#ifdef NON_MATCHING
// 2/32 words differ
datPersonaWork *fclCmbMiscFindReadyPersona(void)
{
    datPersonaWork *pWork;
    if (!datPersonaStockGetCount(1)) {
        pWork = NULL;
        return pWork;
    }
    s32 index = 0;
    while (true) {
        pWork = datPersonaStockGetWorkFromIndex(1, index);
        if (fclDrawVelvetBGSync(pWork)) {
            break;
        }
        if ((u32)++index >= datPersonaStockGetCount(1)) {
            pWork = NULL;
            break;
        }
    }
    return pWork;
}

#else
INCLUDE_ASM(fclCmbMiscFindReadyPersona);
#endif

void fclCmbMiscSetCounter(s32 value)
{
    datSetCounter(247, value);
}

INCLUDE_ASM(fclCmbMiscGetCombineGlobal);
INCLUDE_ASM(fclCmbMiscGetPersonaCreateValue);
INCLUDE_ASM(fclCmbMiscGetRandomSkill);
#ifdef NON_MATCHING
// 44/80 words differ
s32 fclCmbMiscGetItemList(void *pItemIds)
{
    u16 *pList = (u16 *)pItemIds;
    u32 count;
    s32 found;
    s32 index;
    s32 slot;
    s32 id;

    count = datItemCallTypeFunc(3);
    if (!count)
    {
        return 0;
    }
    found = 0;
    if (pList)
    {
        index = 0;
        do
        {
            id = datItemMakeID(3, index);
            if ((datItemGetKindData(id) & 0x400) && datGetItemTableValue(id))
            {
                slot = (s16)found;
                found++;
                pList[slot] = id;
            }
            index++;
        } while (count > (s16)index);
    }
    else
    {
        index = 0;
        do
        {
            id = datItemMakeID(3, index);
            if ((datItemGetKindData(id) & 0x400) && datGetItemTableValue(id))
            {
                found++;
            }
            index++;
        } while (count > (s16)index);
    }
    return found;
}
#else
INCLUDE_ASM(fclCmbMiscGetItemList);
#endif

u32 *fclCmbMiscFindRecordByID(u16 id)
{
    s32 count = datTableGetFieldCount();
    u16 i;
    if (count == 0)
    {
        return NULL;
    }
    for (i = 0; i < (u32)count; i++)
    {
        u32 *pRecord = (u32 *)datTableGetItemRecord(i);
        if (*pRecord == id)
        {
            return pRecord;
        }
    }
    return NULL;
}

void fclCmbMiscStartPending(void)
{
    if ((u16)datGlobalGetValue(270))
    {
        datSetCounter(251, 2);
    }
}
INCLUDE_ASM(fclCmbMiscGetPendingValue);
INCLUDE_ASM(fclCmbMiscSetSelectedId);
INCLUDE_ASM(fclCmbMiscResetCounters);
s32 fclCmbMiscGetParamCount(u16 index)
{
    return (u16)datGlobalGetValue(fclCmbMiscParamGlobals[index]);
}
s32 fclCmbMiscGetParamTotal(u16 index)
{
    return (u32)datGlobalGetValue(fclCmbMiscParamGlobals[index]) >> 16;
}
INCLUDE_ASM(fclCmbMiscUpdateEveryMorning);
void fclCmbMiscFlushParamBonus(datPersonaWork *pWork)
{
    s32 i;
    for (i = 0; i < 5; i++)
    {
        pWork->params[i] += pWork->sc_paramsUp[i];
        pWork->sc_paramsUp[i] = 0;
    }
}

s32 fclCmbMiscGetEntryItemId(s32 index)
{
    return fclCmbMiscEntryTable[index].itemId;
}
s32 fclCmbMiscGetEntryAltItemId(s32 index)
{
    return fclCmbMiscEntryTable[index].altItemId;
}
s32 fclCmbMiscGetEntryWeight(s32 index)
{
    return fclCmbMiscEntryTable[index].weight & 0x7FFFFFFF;
}
INCLUDE_ASM(fclCmbMiscGetLevelSkills);
INCLUDE_ASM(fclCmbMiscGetSparePersonaId);
INCLUDE_ASM(fclCmbMiscEquipNextPersona);
INCLUDE_ASM(fclCmbMisc_GetPersonaBook);
INCLUDE_ASM(fclCmbMisc_WritePersonaBook);
INCLUDE_ASM(fclCmbMisc_ComparePersonaBook);
INCLUDE_ASM(fclCmbMiscCopyState);
INCLUDE_ASM(fclCmbMiscSetStockFlag);
