#include "include_asm.h"
#include "app/data/datTable.h"
#include "app/battle/btlAction_types.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datPersona.h"
#include "lib/nn/gfx/detail.h"
#include "lib/nn/gfx/detail.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/field/fldProcOption_2.h"
#include "app/script/scrScriptProcessAxis.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(gameSaveTableSwap);
u8 *gameSaveTableRead(u32 version, u32 unused, void *pBuf)
{
    gfdDevMemCopy(gameSaveTableHead.unk14, pBuf, 9636);
    if (version <= 2) {
        gameSaveTableSwap((datTableU16Row *)gameSaveTableHead.unk14);
    }
    return (u8 *)pBuf + 9636;
}

u8 *gameSaveTableHeadWrite(u32 version, s16 flags, void *pBuf)
{
    fldGameSaveTable head;

    gfdDevMemCopy(pBuf, &gameSaveTableHead, 20);
    if (version <= 2) {
        gfdDevMemCopy(&head, pBuf, 20);
        head.saveId = __builtin_bswap32(head.saveId);
        head.isUsed = __builtin_bswap32(head.isUsed);
        head.isHidden = __builtin_bswap32(head.isHidden);
        head.isLocked = __builtin_bswap32(head.isLocked);
        head.isBroken = __builtin_bswap32(head.isBroken);
        gfdDevMemCopy(pBuf, &head, 20);
    }
    return (u8 *)pBuf + 20;
}

u8 *gameSaveTableHeadRead(u32 version, s16 flags, void *pBuf)
{
    gfdDevMemCopy(&gameSaveTableHead, pBuf, 20);
    if (version <= 2) {
        gameSaveTableHead.saveId = __builtin_bswap32(gameSaveTableHead.saveId);
        gameSaveTableHead.isUsed = __builtin_bswap32(gameSaveTableHead.isUsed);
        gameSaveTableHead.isHidden = __builtin_bswap32(gameSaveTableHead.isHidden);
        gameSaveTableHead.isLocked = __builtin_bswap32(gameSaveTableHead.isLocked);
        gameSaveTableHead.isBroken = __builtin_bswap32(gameSaveTableHead.isBroken);
    }
    return (u8 *)pBuf + 20;
}

INCLUDE_ASM(gameSaveSlotWrite);
INCLUDE_ASM(gameSaveSlotArraySwap);
u8 *gameSaveSlotRead(u32 version, s16 flags, void *pBuf)
{
    u8 *pSlots;

    gfdDevMemCopy(&gameSaveSlotHead, pBuf, 48);
    if (version <= 2) {
        gameSaveSlotHead.slotIndex = __builtin_bswap32(gameSaveSlotHead.slotIndex);
        gameSaveSlotHead.slotVersion = __builtin_bswap32(gameSaveSlotHead.slotVersion);
        gameSaveSlotHead.slotSize = __builtin_bswap32(gameSaveSlotHead.slotSize);
        gameSaveSlotHead.slotCrc = __builtin_bswap32(gameSaveSlotHead.slotCrc);
        gameSaveSlotHead.slotFlags = __builtin_bswap32(gameSaveSlotHead.slotFlags);
        gameSaveSlotHead.slotPlayTime = __builtin_bswap32(gameSaveSlotHead.slotPlayTime);
        gameSaveSlotHead.slotLevel = __builtin_bswap32(gameSaveSlotHead.slotLevel);
        gameSaveSlotHead.slotMoney = __builtin_bswap32(gameSaveSlotHead.slotMoney);
        gameSaveSlotHead.slotRank = __builtin_bswap32(gameSaveSlotHead.slotRank);
        gameSaveSlotHead.slotYear = __builtin_bswap32(gameSaveSlotHead.slotYear);
        gameSaveSlotHead.slotMonth = __builtin_bswap32(gameSaveSlotHead.slotMonth);
        gameSaveSlotHead.slotDay = __builtin_bswap32(gameSaveSlotHead.slotDay);
        pSlots = (u8 *)pBuf + 48;
        if (version != 2) {
            gfdDevMemSetZero(gameSaveSlotWords, 272);
            return pSlots;
        }
        gfdDevMemCopy(gameSaveSlotWords, pSlots, 272);
        gameSaveSlotArraySwap(gameSaveSlotWords);
    } else {
        gfdDevMemCopy(gameSaveSlotWords, (u8 *)pBuf + 48, 272);
    }
    return (u8 *)pBuf + 320;
}

u8 *gameFlagCheckA(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393225) {
        return NULL;
    }
    fldPanelStampTableGetEntry(fldPanelStampEntryUpdate(*fldCameraInputCtx), pBuf);
    return (u8 *)pBuf + 6400;
}
u8 *gameFlagCheckB(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393225) {
        return NULL;
    }
    fldPanelStampTableRebuild(fldPanelStampEntryInit(*fldCameraInputCtx), pBuf);
    return (u8 *)pBuf + 6400;
}
u8 *gameSaveAppDataWrite(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393226) {
        return NULL;
    }
    gfdDevMemCopy(pBuf, gameSaveAppData, 16);
    return (u8 *)pBuf + 16;
}
u8 *gameSaveAppDataRead(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393226) {
        return NULL;
    }
    gfdDevMemCopy(gameSaveAppData, pBuf, 16);
    return (u8 *)pBuf + 16;
}
u8 *gameSaveGameDataWrite(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393227) {
        return NULL;
    }
    gfdDevMemCopy(pBuf, &fldProcOptionKeyType, 16);
    return (u8 *)pBuf + 16;
}
u8 *gameSaveGameDataRead(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393227) {
        return NULL;
    }
    gfdDevMemCopy(&fldProcOptionKeyType, pBuf, 16);
    return (u8 *)pBuf + 16;
}
u8 *gameSaveAppWorkWrite(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393228) {
        return NULL;
    }
    gfdDevMemCopy(pBuf, fldOptionWordA, 48);
    return (u8 *)pBuf + 48;
}
u8 *gameSaveChunkLoadAppData(s64 unused, u32 chunkId, void *pBuf)
{
    if (chunkId != 393228) {
        return NULL;
    }
    gfdDevMemCopy(fldOptionWordA, pBuf, 48);
    return (u8 *)pBuf + 48;
}
void awardAddProgressDummy()
{
}

u16 *datTableByteSwapU16Row(datTableU16Row *pTableU16Row)
{
    pTableU16Row->cellA = __builtin_bswap16(pTableU16Row->cellA);
    pTableU16Row->cellB = __builtin_bswap16(pTableU16Row->cellB);
    pTableU16Row->cellC = __builtin_bswap16(pTableU16Row->cellC);
    pTableU16Row->cellD = __builtin_bswap16(pTableU16Row->cellD);
    pTableU16Row->cellE = __builtin_bswap16(pTableU16Row->cellE);
    pTableU16Row->cellF = __builtin_bswap16(pTableU16Row->cellF);
    pTableU16Row->cellG = __builtin_bswap16(pTableU16Row->cellG);
    pTableU16Row->cellH = __builtin_bswap16(pTableU16Row->cellH);
    pTableU16Row->cellI = __builtin_bswap16(pTableU16Row->cellI);
    pTableU16Row->cellJ = __builtin_bswap16(pTableU16Row->cellJ);
    pTableU16Row->cellK = __builtin_bswap16(pTableU16Row->cellK);
    pTableU16Row->cellL = __builtin_bswap16(pTableU16Row->cellL);
    pTableU16Row->cellM = __builtin_bswap16(pTableU16Row->cellM);
    pTableU16Row->cellN = __builtin_bswap16(pTableU16Row->cellN);
    pTableU16Row->cellO = __builtin_bswap16(pTableU16Row->cellO);
    pTableU16Row->cellP = __builtin_bswap16(pTableU16Row->cellP);
    pTableU16Row->cellQ = __builtin_bswap16(pTableU16Row->cellQ);
    pTableU16Row->cellR = __builtin_bswap16(pTableU16Row->cellR);
    pTableU16Row->cellS = __builtin_bswap16(pTableU16Row->cellS);
    pTableU16Row->cellT = __builtin_bswap16(pTableU16Row->cellT);
    pTableU16Row->cellU = __builtin_bswap16(pTableU16Row->cellU);
    pTableU16Row->cellV = __builtin_bswap16(pTableU16Row->cellV);
    pTableU16Row->cellW = __builtin_bswap16(pTableU16Row->cellW);
    pTableU16Row->cellX = __builtin_bswap16(pTableU16Row->cellX);
    pTableU16Row->cellY = __builtin_bswap16(pTableU16Row->cellY);
    pTableU16Row->cellZ = __builtin_bswap16(pTableU16Row->cellZ);
    pTableU16Row->cellAa = __builtin_bswap16(pTableU16Row->cellAa);
    pTableU16Row->cellAb = __builtin_bswap16(pTableU16Row->cellAb);
    pTableU16Row->cellAc = __builtin_bswap16(pTableU16Row->cellAc);
    pTableU16Row->cellAd = __builtin_bswap16(pTableU16Row->cellAd);
    pTableU16Row->cellAe = __builtin_bswap16(pTableU16Row->cellAe);
    pTableU16Row->cellAf = __builtin_bswap16(pTableU16Row->cellAf);
    pTableU16Row->cellAg = __builtin_bswap16(pTableU16Row->cellAg);
    pTableU16Row->cellAh = __builtin_bswap16(pTableU16Row->cellAh);
    pTableU16Row->cellAi = __builtin_bswap16(pTableU16Row->cellAi);
    pTableU16Row->cellAj = __builtin_bswap16(pTableU16Row->cellAj);
    pTableU16Row->cellAk = __builtin_bswap16(pTableU16Row->cellAk);
    pTableU16Row->cellAl = __builtin_bswap16(pTableU16Row->cellAl);
    pTableU16Row->cellAm = __builtin_bswap16(pTableU16Row->cellAm);
    pTableU16Row->cellAn = __builtin_bswap16(pTableU16Row->cellAn);
    pTableU16Row->cellAo = __builtin_bswap16(pTableU16Row->cellAo);
    pTableU16Row->cellAp = __builtin_bswap16(pTableU16Row->cellAp);
    pTableU16Row->cellAq = __builtin_bswap16(pTableU16Row->cellAq);
    pTableU16Row->cellAr = __builtin_bswap16(pTableU16Row->cellAr);
    pTableU16Row->cellAs = __builtin_bswap16(pTableU16Row->cellAs);
    pTableU16Row->cellAt = __builtin_bswap16(pTableU16Row->cellAt);
    pTableU16Row->cellAu = __builtin_bswap16(pTableU16Row->cellAu);
    pTableU16Row->cellAv = __builtin_bswap16(pTableU16Row->cellAv);
    pTableU16Row->cellAw = __builtin_bswap16(pTableU16Row->cellAw);
    pTableU16Row->cellAx = __builtin_bswap16(pTableU16Row->cellAx);
    return (u16 *)&pTableU16Row->cellA;
}

s32 datTableCompareIdFirst(u16 *pA, u16 *pB)
{
    return *pA - *pB;
}
s32 datTableCompareIdSecond(u16 *pA, u16 *pB)
{
    return *pA - *pB;
}
s32 datTableGetEntryValue(s16 id)
{
    return datTableValues[id - 1];
}
s32 datPlayerLookupMaxHp(u32 slot, s16 playerId)
{
    return (&tblPlayerMaxHPSP[playerId - 1].hpspNoneHP)[(u64)slot * 2];
}

s32 datPlayerLookupMaxSp(u32 slot, s16 playerId)
{
    return (&tblPlayerMaxHPSP[playerId - 1].hpspNoneSP)[(u64)slot * 2];
}
datPlayerVisualTable *datPlayerGetVisualTable(u32 playerId)
{
    return &tblPlayerVisual[playerId];
}

datPlayerCameraTable *datPlayerGetCameraTable(u32 playerId)
{
    return &tblPlayerCamera[playerId];
}

void *datTableGetRecord(u32 id)
{
    s32 index = id;

    return &datTableRecords[(s64)index * 8];
}

void *datTableGetSlot(u32 id)
{
    s32 index = id;

    return &datTableSlots[(s64)index * 16];
}

void *datTableGetCode(u32 id)
{
    return datTableCodes[id];
}

datSkillTable *datSkillGetTable(u16 skillId)
{
    return &tblSkill[skillId];
}

datNormalSkillTable *datNormalSkillGetTable(u16 skillId)
{
    return &tblSkillNormal[skillId];
}

datTechnicalTable *datSkillGetTechnicalTable(void)
{
    return tblSkillTechnical;
}

#ifdef NON_MATCHING
// 1/8 words differ
u16 datTableGetLoadedCount(void)
{
    if (datTableLoaded == 0) {
        return 0;
    }
    return 17;
}

#else
INCLUDE_ASM(datTableGetLoadedCount);
#endif

datPersonaTraitTable *datTableGetPersonaTrait(u16 skillId)
{
    return &tblSkillTrait[skillId];
}

#ifdef NON_MATCHING
// 8/36 words differ
datPersonaTraitTable *datTableFindByUnit(datUnit *pUnit, u32 traitId)
{
    u16 index;
    datPersonaTraitTable *pTrait;

    if (datIsEnemy(pUnit)) {
        return NULL;
    }
    if (!datPersonaCheckSkillFlag()) {
        return NULL;
    }
    index = datPersonaGetPlayerWork(datGetID(pUnit));
    pTrait = &tblSkillTrait[index];
    if (pTrait->traitId != traitId) {
        if (!(tblSkillTrait[index].traitFlags & 4)) {
            return NULL;
        }
        pTrait = &tblSkillTrait[(u16)tblSkillTrait[index].unionEffect];
        if (pTrait->traitId != traitId) {
            return NULL;
        }
    }
    return pTrait;
}

#else
INCLUDE_ASM(datTableFindByUnit);
#endif

#ifdef NON_MATCHING
// 8/28 words differ
datPersonaTraitTable *datTableFindByPersona(datPersonaWork *pPersona, u32 traitId)
{
    u16 index = datPersonaGetSkillCount(pPersona);
    datPersonaTraitTable *pTrait = &tblSkillTrait[index];

    if (pTrait->traitId != traitId) {
        if (!(tblSkillTrait[index].traitFlags & 4)) {
            return NULL;
        }
        pTrait = &tblSkillTrait[(u16)tblSkillTrait[index].unionEffect];
        if (pTrait->traitId != traitId) {
            return NULL;
        }
    }
    return pTrait;
}

#else
INCLUDE_ASM(datTableFindByPersona);
#endif

void *datTableGetSkillName(u16 id)
{
    return datTableSkillTexts.pText + datTableSkillTexts.pOffsets[id];
}

datPersonaTable *datPersonaGetTable(u16 id)
{
    return &tblPersona[id];
}

datPersonaGrowthTable *datPersonaGetGrowthTable(u16 personaId)
{
    return &tblPersonaGrowth[personaId];
}

datPersonaAllyGrowthTable *datPersonaGetAllyGrowthTable(u16 personaId)
{
    return &tblPersonaAllyGrowth[personaId - 202];
}

datPersonaAllyExpTable *datPersonaGetAllyExpTable(u16 id)
{
    return &tblPersonaAllyExp[id - 2];
}

u16 datPersonaGetAffinityTable(u16 id, s16 attr)
{
    return tblPersonaAffinity[id][attr];
}

datPersonaModel *datPersonaGetVisualTable(u16 personaId)
{
    return &tblPersonaVisual[personaId];
}

datPersonaCamera *datPersonaGetCameraTable(u32 personaId)
{
    return &tblPersonaCamera[personaId];
}

datEncountEnemy *datEnemyGetTable(u16 enemyId)
{
    return &tblEnemy[enemyId];
}

s32 datTableGetPersonaIndex(u16 id)
{
    return tblUnitVisualIndex[id].personaIndex;
}

s32 datTableGetModelIndex(u16 id)
{
    return tblUnitVisualIndex[id].modelIndex;
}

s32 datTableGetModelVariant(u16 id)
{
    return tblUnitVisualIndex[id].modelVariant;
}

#ifdef NON_MATCHING
// 3/8 words differ
u16 datEnemyGetAffinityTable(u16 enemyId, s16 attr)
{
    u16 *pAffinity = &btlEnemyAffinity[enemyId].enemyId;

    return pAffinity[attr];
}

#else
INCLUDE_ASM(datEnemyGetAffinityTable);
#endif

datEnemyCylinder *datEnemyGetVisualTable(u16 enemyId)
{
    return &tblEnemyVisual[enemyId];
}

datEnemyCameraTable *datEnemyGetCameraTable(u32 enemyId)
{
    return &tblEnemyCamera[enemyId];
}

datTalkTable *datEnemyGetTalkTable(u16 enemyId)
{
    return &tblEnemyTalk[enemyId];
}

void *datTableGetEntries(void)
{
    return &datTableEntries;
}


#ifdef NON_MATCHING
// 1/8 words differ
u32 datTableGetEntryCount(void)
{
    u32 count = 0;

    if (datTableIsLoaded != 0) {
        count = 90;
    }
    return count;
}

#else
INCLUDE_ASM(datTableGetEntryCount);
#endif

datItemTable *datItemGetWeaponTable(u16 itemId)
{
    return &tblItemWeapon[itemId];
}

s32 datTableGetTitleKey(void)
{
    return datTableTitleKey;
}

datEquipItem *datItemGetArmorTable(u16 itemId)
{
    return &tblItemArmor[itemId];
}

u32 datItemGetArmorTableCount(void)
{
    return datItemArmorTableCount;
}

datItemAccessoryTable *datItemGetAccessoryTable(u16 itemId)
{
    return &tblItemAccessory[itemId];
}

u32 datItemGetAccessoryTableCount(void)
{
    return datItemAccessoryTableCount;
}

datItemConsumableTable *datItemGetConsumableTable(u16 itemId)
{
    return &tblItemConsumable[itemId];
}

u32 datItemGetConsumableTableCount(void)
{
    return datItemConsumableTableCount;
}

datItemEventTable *datItemGetEventTable(u16 itemId)
{
    return &tblItemEvent[itemId];
}

u32 datItemGetEventTableCount(void)
{
    return datItemEventTableCount;
}

datItemMaterialTable * datItemGetMaterialTable(u16 itemId)
{
    return &tblItemMaterial[itemId];
}

u32 datItemGetMaterialTableCount(void)
{
    return datItemMaterialTableCount;
}

datItemCostumeTable *datItemGetCostumeTable(u16 itemId)
{
    return &tblItemCostume[itemId];
}

u32 datItemGetCostumeTableCount(void)
{
    return datItemCostumeTableCount;
}

datItemSkillcardTable * datItemGetSkillcardTable(u16 itemId)
{
    return &tblItemSkillcard[itemId];
}

u32 datItemGetSkillcardTableCount(void)
{
    return datItemSkillcardTableCount;
}

datGunTable * datItemGetGunTable(u16 itemId)
{
    return &tblItemGun[itemId];
}

s32 datTableGetTitleCount(void)
{
    return datTableTitleCount;
}

void *datTableGetItemRecord(u16 id)
{
    return datTableItemRecords + id * 20;
}

s32 datTableGetFieldCount(void)
{
    return datTableFieldCount;
}

datTableTalkInfo *datTableGetTalkInfo(u16 id)
{
    return &datTableTalkInfos[id];
}

s32 datTableGetTalkInfoCount(void)
{
    return datTableTalkInfoCount;
}

datTableGroupHeader *datTableFindGroup(u32 groupId)
{
    u16 key = groupId;
    u8 *pBase = (u8 *)datTableBase;

    return (datTableGroupHeader *)j_bsearch_got(&key, pBase + datTableBase->groupOffset, datTableBase->groupCount, 6, (s32(*)(const void *, const void *))datTableCompareIdFirst);
}

datTableFlagEntry *datTableGetFlagEntry(u16 index)
{
    u8 *pBase = (u8 *)datTableBase;
    u16 offset = datTableBase->flagEntryOffset;
    u8 *pEntry = pBase + offset + index * 2;

    return (datTableFlagEntry *)pEntry;
}

datTableFlagGroup *datTableFindFlagGroup(u32 groupId)
{
    u16 key = groupId;
    u8 *pBase = (u8 *)datTableBase;
    u16 offset = datTableBase->flagGroupOffset;

    return (datTableFlagGroup *)j_bsearch_got(&key, pBase + offset, datTableBase->flagGroupCount, 4, (s32(*)(const void *, const void *))datTableCompareIdSecond);
}

datTableEntry *datTableFind(u16 id)
{
    u16 key = id;
    u8 *pBase = (u8 *)datTableBase;
    u16 offset = datTableBase->entryOffset;

    return (datTableEntry *)j_bsearch_got(&key, pBase + offset, datTableBase->entryCount, 4, (s32(*)(const void *, const void *))datTableCompareIdSecond);
}

f32 datTableGetRate(u32 index)
{
    return datTableRateValue[index];
}
f32 datTableGetScale(u32 index)
{
    return datTableScaleValue[index];
}
f32 datTableGetCalcFloat(u32 index)
{
    return datCalcFloatTableData[index];
}
void *datTableGetSupport(u32 id)
{
    return &tblCalcSupport[id];
}

f32 datTableGetLevelExp(u32 level)
{
    return datTableLevelExp[level];
}

datEncountTable *datEncountGetTable(u16 encountId)
{
    return &tblEncount[encountId];
}

datEncountForcedPartyTable *datEncountGetForcedPartyTable(u16 encountId)
{
    return &tblEncountForcedParty[encountId];
}

s32 datTableCheckSlot(u32 slot)
{
    return slot < 16 && datTableSlotLimit >= slot;
}

datChallenge *datEncountGetChallengeTable(u32 challengeId)
{
    return &tblEncountChallenge[challengeId];
}

char *datRaceGetName(u16 index)
{
    return datNameTextA.pText + datNameTextA.pOffsets[index];
}

char *datSkillGetName(u16 index)
{
    return datNameTextB.pText + datNameTextB.pOffsets[index];
}

void *datTableGetSkillInfo(u16 id)
{
    return datTableSkillTexts.pText + datTableSkillTexts.pOffsets[id];
}

void *datTableGetEnemyName(u16 id)
{
    return datTableEnemyNames.pText + datTableEnemyNames.pOffsets[id];
}


// IDB function covers the following datPlayerGetLastName; split pending
char *datPersonaGetName(u16 index)
{
    return datNameTextE.pText + datNameTextE.pOffsets[index];
}



void *datTableGetFieldText(u16 id)
{
    return datTableFieldTexts.pText + datTableFieldTexts.pOffsets[id];
}


void *datTableGetFieldLabel(u16 id)
{
    return datTableFieldLabels.pText + datTableFieldLabels.pOffsets[id];
}

char *datNameGetTextP(u16 index)
{
    return datNameTextP.pText + datNameTextP.pOffsets[index];
}

char *datNameGetTextR(u16 index)
{
    return datNameTextR.pText + datNameTextR.pOffsets[index];
}

char *datNameGetTextQ(u16 index)
{
    return datNameTextQ.pText + datNameTextQ.pOffsets[index];
}

char *datNameGetTextG(u16 index)
{
    return datNameTextG.pText + datNameTextG.pOffsets[index];
}

char *datNameGetTextI(u16 index)
{
    return datNameTextI.pText + datNameTextI.pOffsets[index];
}

char *datNameGetTextJ(u16 index)
{
    return datNameTextJ.pText + datNameTextJ.pOffsets[index];
}

char *datNameGetTextK(u16 index)
{
    return datNameTextK.pText + datNameTextK.pOffsets[index];
}

char *datNameGetTextN(u16 index)
{
    return datNameTextN.pText + datNameTextN.pOffsets[index];
}

char *datNameGetTextO(u16 index)
{
    return datNameTextO.pText + datNameTextO.pOffsets[index];
}

INCLUDE_ASM(datGetTableString);
datEnemyAi *datEnemyAIXlsGetTable(u16 aiId)
{
    return &datEnemyAIEls[aiId];
}

#ifdef NON_MATCHING
// 5/7 words differ
datAIXls_Sub_t *datEnemyAIXlsSubGetTable(u16 aiId)
{
    return tblAIXlsSub + (aiId - 1);
}

#else
datAIXls_Sub_t *datEnemyAIXlsSubGetTable(u16 aiId)
{
    return (datAIXls_Sub_t *)((u8 *)tblAIXlsSub + (u32)(aiId * 320 - 320));
}

#endif

gfdTask *datTableFileLoadCreateTask(void)
{
    datTableFileLoadWork *pWork = (datTableFileLoadWork *)gfdMemAllocCore(sizeof(datTableFileLoadWork));

    gfdDevMemSetZero(pWork, sizeof(datTableFileLoadWork));
    pWork->index = 0;
    pWork->state = -1;
    pWork->sortEntry = 0;
    return gfdTaskStartCore(NULL, "datTableFileLoad", 3, 0, 0, 0, datTableFileLoadUpdate, NULL, datFreeWorkData, pWork, NULL);
}
INCLUDE_ASM(datTableFileLoadUpdate);
INCLUDE_ASM(datFreeWorkData);
INCLUDE_ASM(datUnitFreeTables);
INCLUDE_ASM(datSkillTableLoad);
INCLUDE_ASM(datUnitTableLoad);
INCLUDE_ASM(datEncountTableLoad);
INCLUDE_ASM(datAICalcTableLoad);
INCLUDE_ASM(datPersonaTableLoad);
INCLUDE_ASM(datPlayerTableLoad);
INCLUDE_ASM(datElsAITableLoad);
INCLUDE_ASM(datItemTableLoad);
INCLUDE_ASM(datVisualTableLoad);
INCLUDE_ASM(datExistTableLoad);
INCLUDE_ASM(datNameTableLoad);
#ifdef NON_MATCHING
// 61/88 words differ
void datNameTableLoadPair(u16 **ppOffsets, u16 *pCount, void **ppText, u8 **ppCursor, datNameLoadSize *pSize)
{
    u64 i;
    s32 total;
    s32 pad;

    gfdDevMemCopy(pSize, *ppCursor, 4);
    *(u32 *)&pSize->size = __builtin_bswap32(*(u32 *)&pSize->size);
    *ppCursor += 4;
    *ppOffsets = (u16 *)gfdMemAllocCore(pSize->size);
    *pCount = (u64)pSize->size >> 1;
    gfdDevMemCopy(*ppOffsets, *ppCursor, pSize->size);
    for (i = 0; i < *pCount; i++) {
        (*ppOffsets)[i] = __builtin_bswap32((*ppOffsets)[i]) >> 16;
    }
    total = pSize->size + 4;
    pad = ((total + ((total & 0xF) != 0) * 16) & ~0xF) - total;
    *ppCursor += pSize->size + (pad < 0 ? 0 : pad);
    gfdDevMemCopy(pSize, *ppCursor, 4);
    *(u32 *)&pSize->size = __builtin_bswap32(*(u32 *)&pSize->size);
    *ppCursor += 4;
    *ppText = gfdMemAllocCore(pSize->size);
    gfdDevMemCopy(*ppText, *ppCursor, pSize->size);
    total = pSize->size + 4;
    pad = ((total + ((total & 0xF) != 0) * 16) & ~0xF) - total;
    *ppCursor += pSize->size + (pad < 0 ? 0 : pad);
}
#else
INCLUDE_ASM(datNameTableLoadPair);
#endif
