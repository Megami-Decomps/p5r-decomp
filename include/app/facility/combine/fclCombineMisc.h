#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datPersona.h"

/// Size 0x2C0.
typedef struct fclCmbHighSpreadList_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pCond; ///< 0x8
    u8 recordPtrs[96]; ///< 0x10
    s32 mask; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s32 count; ///< 0x78
    u8 records[580]; ///< 0x7C
} fclCmbHighSpreadList;
SIZE_ASSERT(fclCmbHighSpreadList, 704);
OFFSET_ASSERT(fclCmbHighSpreadList, unk0, 0);
OFFSET_ASSERT(fclCmbHighSpreadList, pCond, 8);
OFFSET_ASSERT(fclCmbHighSpreadList, recordPtrs, 16);
OFFSET_ASSERT(fclCmbHighSpreadList, mask, 112);
OFFSET_ASSERT(fclCmbHighSpreadList, unk74, 116);
OFFSET_ASSERT(fclCmbHighSpreadList, count, 120);
OFFSET_ASSERT(fclCmbHighSpreadList, records, 124);

/// Size 0x24.
typedef struct fclCmbMiscCombineCond_tag
{
    s16 skillId; ///< 0x0
    s16 checkFlag; ///< 0x2
    s32 flagId; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s16 checkMode; ///< 0xC
    s16 checkTarget; ///< 0xE
    s16 matchKind; ///< 0x10
    s16 matchSub; ///< 0x12
    s16 matchRace; ///< 0x14
    s16 matchClass; ///< 0x16
    s16 matchGroup; ///< 0x18
    s16 matchTribe; ///< 0x1A
    s16 matchSpecies; ///< 0x1C
    s16 matchTheme; ///< 0x1E
    s16 matchTag; ///< 0x20
    s16 matchLevel; ///< 0x22
} fclCmbMiscCombineCond;
SIZE_ASSERT(fclCmbMiscCombineCond, 36);
OFFSET_ASSERT(fclCmbMiscCombineCond, skillId, 0);
OFFSET_ASSERT(fclCmbMiscCombineCond, checkFlag, 2);
OFFSET_ASSERT(fclCmbMiscCombineCond, flagId, 4);
OFFSET_ASSERT(fclCmbMiscCombineCond, unk8, 8);
OFFSET_ASSERT(fclCmbMiscCombineCond, checkMode, 12);
OFFSET_ASSERT(fclCmbMiscCombineCond, checkTarget, 14);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchKind, 16);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchSub, 18);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchRace, 20);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchClass, 22);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchGroup, 24);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchTribe, 26);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchSpecies, 28);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchTheme, 30);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchTag, 32);
OFFSET_ASSERT(fclCmbMiscCombineCond, matchLevel, 34);

/// Size 0x44.
typedef struct fclCmbMiscEntryList_tag
{
    s16 ids[32]; ///< 0x0
    s32 entryCount; ///< 0x40
} fclCmbMiscEntryList;
SIZE_ASSERT(fclCmbMiscEntryList, 68);
OFFSET_ASSERT(fclCmbMiscEntryList, ids, 0);
OFFSET_ASSERT(fclCmbMiscEntryList, entryCount, 64);

/// Size 0xC.
typedef struct fclCmbMiscEntry_tag
{
    u16 itemId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    u16 altItemId; ///< 0x4
    u8 unk6[2]; ///< 0x6
    u32 weight; ///< 0x8
} fclCmbMiscEntry;
SIZE_ASSERT(fclCmbMiscEntry, 12);
OFFSET_ASSERT(fclCmbMiscEntry, itemId, 0);
OFFSET_ASSERT(fclCmbMiscEntry, unk2, 2);
OFFSET_ASSERT(fclCmbMiscEntry, altItemId, 4);
OFFSET_ASSERT(fclCmbMiscEntry, unk6, 6);
OFFSET_ASSERT(fclCmbMiscEntry, weight, 8);

/// Size 0x8.
typedef struct fclCmbMiscGrowthAdd_tag
{
    s8 statVal; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 flags; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fclCmbMiscGrowthAdd;
SIZE_ASSERT(fclCmbMiscGrowthAdd, 8);
OFFSET_ASSERT(fclCmbMiscGrowthAdd, statVal, 0);
OFFSET_ASSERT(fclCmbMiscGrowthAdd, unk1, 1);
OFFSET_ASSERT(fclCmbMiscGrowthAdd, flags, 4);
OFFSET_ASSERT(fclCmbMiscGrowthAdd, unk5, 5);

/// Size 0x10.
typedef struct fclCmbMiscIdSource_tag
{
    s8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pIdTable; ///< 0x8
} fclCmbMiscIdSource;
SIZE_ASSERT(fclCmbMiscIdSource, 16);
OFFSET_ASSERT(fclCmbMiscIdSource, flags, 0);
OFFSET_ASSERT(fclCmbMiscIdSource, unk1, 1);
OFFSET_ASSERT(fclCmbMiscIdSource, pIdTable, 8);

/// Size 0x8.
typedef struct fclCmbMiscPersonaCond_tag
{
    s32 flagId; ///< 0x0
    s16 personaId; ///< 0x4
    s16 condFlags; ///< 0x6
} fclCmbMiscPersonaCond;
SIZE_ASSERT(fclCmbMiscPersonaCond, 8);
OFFSET_ASSERT(fclCmbMiscPersonaCond, flagId, 0);
OFFSET_ASSERT(fclCmbMiscPersonaCond, personaId, 4);
OFFSET_ASSERT(fclCmbMiscPersonaCond, condFlags, 6);

/// Size 0x8.
typedef struct fclCmbMiscPersonaFlagEntry_tag
{
    s32 flagNo; ///< 0x0
    s16 personaId; ///< 0x4
    u8 unk6[2]; ///< 0x6
} fclCmbMiscPersonaFlagEntry;
SIZE_ASSERT(fclCmbMiscPersonaFlagEntry, 8);
OFFSET_ASSERT(fclCmbMiscPersonaFlagEntry, flagNo, 0);
OFFSET_ASSERT(fclCmbMiscPersonaFlagEntry, personaId, 4);
OFFSET_ASSERT(fclCmbMiscPersonaFlagEntry, unk6, 6);

/// Size 0x68.
typedef struct fclCmbMiscPersonaSlot_tag
{
    u8 unk0[4]; ///< 0x0
    datPersonaWork personaWork; ///< 0x4
    u8 unk34[48]; ///< 0x34
    s32 slotIdx; ///< 0x64
} fclCmbMiscPersonaSlot;
SIZE_ASSERT(fclCmbMiscPersonaSlot, 104);
OFFSET_ASSERT(fclCmbMiscPersonaSlot, unk0, 0);
OFFSET_ASSERT(fclCmbMiscPersonaSlot, personaWork, 4);
OFFSET_ASSERT(fclCmbMiscPersonaSlot, unk34, 52);
OFFSET_ASSERT(fclCmbMiscPersonaSlot, slotIdx, 100);

/// Size 0x10.
typedef struct fclCmbMiscRange_tag
{
    s64 pRangeTable; ///< 0x0
    s16 rangeNum; ///< 0x8
    u8 unka[6]; ///< 0xA
} fclCmbMiscRange;
SIZE_ASSERT(fclCmbMiscRange, 16);
OFFSET_ASSERT(fclCmbMiscRange, pRangeTable, 0);
OFFSET_ASSERT(fclCmbMiscRange, rangeNum, 8);
OFFSET_ASSERT(fclCmbMiscRange, unka, 10);

/// Size 0x10.
typedef struct fclCmbMiscRate_tag
{
    f32 weight; ///< 0x0
    u8 unk4[10]; ///< 0x4
    u16 growth; ///< 0xE
} fclCmbMiscRate;
SIZE_ASSERT(fclCmbMiscRate, 16);
OFFSET_ASSERT(fclCmbMiscRate, weight, 0);
OFFSET_ASSERT(fclCmbMiscRate, unk4, 4);
OFFSET_ASSERT(fclCmbMiscRate, growth, 14);

/// Size 0x10.
typedef struct fclCmbMiscSkillLimit_tag
{
    s64 pLimitEntries; ///< 0x0
    s32 limitIndex; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fclCmbMiscSkillLimit;
SIZE_ASSERT(fclCmbMiscSkillLimit, 16);
OFFSET_ASSERT(fclCmbMiscSkillLimit, pLimitEntries, 0);
OFFSET_ASSERT(fclCmbMiscSkillLimit, limitIndex, 8);
OFFSET_ASSERT(fclCmbMiscSkillLimit, unkc, 12);

/// Size 0x118.
typedef struct fclCmbPersonaRefTable_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pPersonaRef; ///< 0x8
    u8 unk10[16]; ///< 0x10
    s64 pRefA; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pRefB; ///< 0x38
    u8 unk40[16]; ///< 0x40
    s64 pRefC; ///< 0x50
    u8 unk58[16]; ///< 0x58
    s64 pRefD; ///< 0x68
    u8 unk70[16]; ///< 0x70
    s64 pRefE; ///< 0x80
    u8 unk88[16]; ///< 0x88
    s64 pRefF; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 pRefG; ///< 0xB0
    u8 unkb8[16]; ///< 0xB8
    s64 pRefH; ///< 0xC8
    u8 unkd0[16]; ///< 0xD0
    s64 pRefI; ///< 0xE0
    u8 unke8[16]; ///< 0xE8
    s64 pRefJ; ///< 0xF8
    u8 unk100[16]; ///< 0x100
    s64 pRefK; ///< 0x110
} fclCmbPersonaRefTable;
SIZE_ASSERT(fclCmbPersonaRefTable, 280);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaRefTable, pPersonaRef, 8);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk10, 16);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefA, 32);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk28, 40);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefB, 56);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk40, 64);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefC, 80);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk58, 88);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefD, 104);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk70, 112);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefE, 128);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk88, 136);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefF, 152);
OFFSET_ASSERT(fclCmbPersonaRefTable, unka0, 160);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefG, 176);
OFFSET_ASSERT(fclCmbPersonaRefTable, unkb8, 184);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefH, 200);
OFFSET_ASSERT(fclCmbPersonaRefTable, unkd0, 208);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefI, 224);
OFFSET_ASSERT(fclCmbPersonaRefTable, unke8, 232);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefJ, 248);
OFFSET_ASSERT(fclCmbPersonaRefTable, unk100, 256);
OFFSET_ASSERT(fclCmbPersonaRefTable, pRefK, 272);

/// Size 0x80.
struct fclHighSpread_s
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    u16 *pData; ///< 0x8
    s64 pEntries[12]; ///< 0x10
    s32 activeMask; ///< 0x70
    s32 usedSize; ///< 0x74
    s32 entryNum; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
};
SIZE_ASSERT(fclHighSpread_s, 128);
OFFSET_ASSERT(fclHighSpread_s, flags, 0);
OFFSET_ASSERT(fclHighSpread_s, unk4, 4);
OFFSET_ASSERT(fclHighSpread_s, pData, 8);
OFFSET_ASSERT(fclHighSpread_s, pEntries, 16);
OFFSET_ASSERT(fclHighSpread_s, activeMask, 112);
OFFSET_ASSERT(fclHighSpread_s, usedSize, 116);
OFFSET_ASSERT(fclHighSpread_s, entryNum, 120);
OFFSET_ASSERT(fclHighSpread_s, unk7c, 124);

/// Size 0x94.
struct fclPersonaWork_s
{
    s32 State; ///< 0x0
    datPersonaWork Work; ///< 0x4
    u8 params[5]; ///< 0x34
    u8 unk39[7]; ///< 0x39
    s32 skillNum; ///< 0x40
    s32 skillIds; ///< 0x44
    s32 skillRank; ///< 0x48
    s32 skillLv; ///< 0x4C
    s32 skillExp; ///< 0x50
    s32 skillBonus; ///< 0x54
    s32 skillMax; ///< 0x58
    s32 skillCost; ///< 0x5C
    s32 skillSlot; ///< 0x60
    u8 unk64[2]; ///< 0x64
    s16 skill[8]; ///< 0x66
    u8 unk76[2]; ///< 0x76
    s32 BonusEXP; ///< 0x78
    u8 unk7c[24]; ///< 0x7C
};
SIZE_ASSERT(fclPersonaWork_s, 148);
OFFSET_ASSERT(fclPersonaWork_s, State, 0);
OFFSET_ASSERT(fclPersonaWork_s, Work, 4);
OFFSET_ASSERT(fclPersonaWork_s, params, 52);
OFFSET_ASSERT(fclPersonaWork_s, unk39, 57);
OFFSET_ASSERT(fclPersonaWork_s, skillNum, 64);
OFFSET_ASSERT(fclPersonaWork_s, skillIds, 68);
OFFSET_ASSERT(fclPersonaWork_s, skillRank, 72);
OFFSET_ASSERT(fclPersonaWork_s, skillLv, 76);
OFFSET_ASSERT(fclPersonaWork_s, skillExp, 80);
OFFSET_ASSERT(fclPersonaWork_s, skillBonus, 84);
OFFSET_ASSERT(fclPersonaWork_s, skillMax, 88);
OFFSET_ASSERT(fclPersonaWork_s, skillCost, 92);
OFFSET_ASSERT(fclPersonaWork_s, skillSlot, 96);
OFFSET_ASSERT(fclPersonaWork_s, unk64, 100);
OFFSET_ASSERT(fclPersonaWork_s, skill, 102);
OFFSET_ASSERT(fclPersonaWork_s, unk76, 118);
OFFSET_ASSERT(fclPersonaWork_s, BonusEXP, 120);
OFFSET_ASSERT(fclPersonaWork_s, unk7c, 124);

#ifdef __cplusplus
extern "C" {
#endif
datPersonaTable *fclCmbMisc_GetFormat(s16 id);
s32 fclCmbMisc_GetHighSpread(fclHighSpread_s *pHighSpread, s32 type, s32 index, fclCmbPersonaRefTable *a3);
s32 fclCmbMisc_ChkCombineLift(u16 PersonaID);
void fclCmbMiscSetHighSpreadArg(fclCmbHighSpreadList *a0, s64 a1);
s32 cmmCreate(s16 communityId, s32 mode);
s32 fclCmbMiscGetBonusExp(void);
s32 fclCmbMiscGetCombineExp(s32 a1, u32 a2, u32 *a3);
s32 fclCmbMiscGetExpRate(s64 a1, s64 a2);
s32 fclCmbMiscGetResultRate(s64 a1, s64 a2);
s32 fclCmbMiscEmptyCheck(void);
s32 fclCmbMiscEmptyUpdate(void);
s32 fclCmbMisc_GetPersonaWork(void *pStock);
s32 fclCmbMiscGetRaceLevelValue(u32 personaId);
s32 fclCmbMiscSearchUpperRacePersona(s64 a1, s64 a2, s64 a3);
s32 fclCmbMiscSearchLowerRacePersona(s64 a1, s64 a2, s64 a3);
u8 fclCmbMisc_SpreadCombine(datPersonaWork *pPersonaWork, s32 type, void **pWork);
s32 fclCmbMiscGetTableNum(s32 index);
s32 fclCmbMisc_NormalSpreadCombine(datPersonaWork *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
u8 fclCmbMisc_SPSpreadCombine(datPersonaWork *pPersonaWork, s32 type, u16 *pPersonaID, s32 num);
s64 fclCmbMiscGetSkillLimit(s64 a1);
ilist_s *fclCmbMisc_SkillSuccessionList(datPersonaWork *pPersonaWork, void **pWork, s32 num, s32 *pSCNum);
void fclCmbMiscFreeSkillList(ilist_s *pList);
ilist_s *fclCmbMisc_SkillSuccession(datPersonaWork *pPersonaWork, void **pWork, s32 num);
s32 fclCmbMiscAddSkillSuccession(ilist_s *a0, u64 a1, u64 a2);
void fclCmbMiscFreeSkillSuccessionList(ilist_s *pList);
s32 fclCmbMisc_FixSpreadCombine(fclPersonaWork_s *pfclWork, s32 Type, void **pWork);
s32 fclCmbMiscEmptyEnd(void);
s32 fclCmbMiscCheckAccident(s64 a1);
u16 fclCmbMiscCheckLiftFlag(u16 id, s32 flag);
s32 fclCmbMiscSetAccidentPersona(fclCmbMiscPersonaSlot *a0, fclCmbMiscPersonaSlot *a1);
s32 fclCmbMiscListAccidentPersona(s64 a1, s64 a2, s64 a3, s64 a4);
s32 fclCmdMisc_SetSpreadCombine_Accident(fclPersonaWork_s *pDstWork, fclPersonaWork_s *pSrcWork);
s32 fclCmbMiscChkPersonaRate(u64 a0, datPersonaWork *a1, u64 a2, u64 a3);
s32 fclCmbMiscCheckPersonaFlagTop(datPersonaWork *pPersonaWork);
u8 *fclCmbMisc_GetFormat_0(s16 id);
bool fclCmbMiscChkSpreadRate(u8 *flags, s16 count);
bool fclCmbMiscChkTargetRate(u8 *flags);
s32 fclCmbMiscSetSamePersonaCombine(fclCmbMiscPersonaSlot *pDst, fclCmbMiscPersonaSlot *pSrc);
fclCmbMiscRate *fclCmbMiscGetRateTable(void);
void fclCmbMiscAddGrowthParams(void *a0, s16 a1);
bool fclCombineCmbBonusUpdate(datPersonaWork *a1, u16 *a2);
bool fclCmbMiscSlotIsEmpty(u16 *pSlots, s32 index);
s32 fclCmbMiscGetSpreadRate(void);
s32 fclCmbMiscLowSpreadUpdate(gfdTask *a0, u64 a1);
s32 fclCmbMiscLowSpreadCheck(gfdTask *a0, u64 a1);
s32 fclCmbMiscStartResultMessage(s64 a1, s64 a2);
s64 fclCmbMiscAccidentUpdate(s64 a1);
s64 fclCmbMiscEndTask(gfdTask *pTask);
s64 j_IsFadeEnd(void);
s32 fclCmbMiscSetSpecialCombine(fclCmbMiscPersonaSlot *a0, u16 *a1, fclCmbMiscPersonaSlot *a2, void *a3, s16 a4);
s32 fclCmbMiscListSpreadPersona(s64 a1, s64 a2, s64 a3, s64 a4);
void fclCmbMiscSetCount(fclCmbMiscPersonaSlot *pSlot, s16 count);
void fclCmbMiscAddEntry(fclCmbMiscEntryList *pList, s32 index, s16 id);
s64 fclCmbMiscSkillPick(datPersonaWork *a0, u64 a1, u64 a2, u64 a3);
s64 fclCmbMiscSkillPickByRule(datPersonaWork *a0, u64 a1, u64 a2, u64 a3);
s32 fclCmbMiscGetPersonaFlagState(s64 a1, s64 a2);
s32 fclCmbMisc_SpreadExection(fclPersonaWork_s *fclWork, void **pWork, s32 num);
s64 fclCmbMiscApplyParamsUp(datPersonaWork *a0);
s64 fclCmbMiscSetFlag(datPersonaWork *a0, u64 a1);
s32 fclCmbMisc_GetPersonaBookRate(void);
s32 fclCmbMisc_SpreadTrial(fclPersonaWork_s *fclWork, void **pWork, s32 num);
s32 fclCmbMiscMatchMask(fclCmbMiscCombineCond *a0, s16 a1, u16 *a2, s32 a3);
s32 fclCmbMiscGetHighSpreadValue(s64 a1);
u16 fclCmbMiscGetHighSpreadId(fclHighSpread_s *pSpread);
s32 fclCmbMiscCollectIds(fclCmbMiscIdSource *a0, u16 *a1);
s32 fclCmbMiscRollOutcome(void);
s64 fclCmbMiscAddCombineGrowth(fclCmbMiscGrowthAdd *a0, u8 *a1);
void fclCmbMiscIncCount(void);
void fclCmbMiscEmptyCallback(void);
void fclCmbMiscEmptyHook(void);
char fclCombineChkSkillSelect(void);
f32 fclCmbMiscGetRateScale(void);
s64 fclCmbMiscGetBonusRateTable(void);
s32 fclCmbMiscGetSuggestNum(void);
s32 fclCmbMiscGetSuggestId(s32 index);
s32 fclCmbMiscGetPersonaIdCount(void);
s32 fclCmbMiscGetPersonaId(s32 index);
datPersonaWork *fclCmbMiscFindReadyPersona(void);
void fclCmbMiscSetCounter(s32 value);
s64 fclCmbMiscGetCombineGlobal(void);
s32 fclCmbMiscGetPersonaCreateValue(s64 a1);
s32 fclCmbMiscGetRandomSkill(s64 a1);
s32 fclCmbMiscGetItemList(void *a0);
u32 *fclCmbMiscFindRecordByID(u16 id);
void fclCmbMiscStartPending(void);
s64 fclCmbMiscGetPendingValue(void);
void fclCmbMiscSetSelectedId(s64 a1);
s64 fclCmbMiscResetCounters(void);
s32 fclCmbMiscGetParamCount(u16 index);
s32 fclCmbMiscGetParamTotal(u16 index);
s64 fclCmbMiscUpdateEveryMorning(void);
void fclCmbMiscFlushParamBonus(datPersonaWork *pPersonaWork);
s32 fclCmbMiscGetEntryItemId(s32 index);
s32 fclCmbMiscGetEntryAltItemId(s32 index);
s32 fclCmbMiscGetEntryWeight(s32 index);
s32 fclCmbMiscGetLevelSkills(s32 a1, u32 *a2);
s64 fclCmbMiscGetSparePersonaId(datPersonaWork *a0);
s64 fclCmbMiscEquipNextPersona(datPersonaWork *a0);
s64 fclCmbMisc_GetPersonaBook(s64 a1, s64 a2);
void fclCmbMisc_WritePersonaBook(datPersonaWork *pWork);
s32 fclCmbMisc_ComparePersonaBook(datPersonaWork *a0);
s64 fclCmbMiscCopyState(s64 a1);
void fclCmbMiscSetStockFlag(s64 a0, char a1);
extern s32 num_Table[7] HIDDEN;
extern u32 fclCmbMiscParamGlobals[5] HIDDEN;
extern u32 fclCmbMiscAffinityTable[63] HIDDEN;
extern s32 *fclCmbMiscExpTable HIDDEN;
extern fclCmbMiscPersonaCond *fclCmbMiscPersonaCondTable HIDDEN;
extern u32 fclCmbMiscPersonaCondNum HIDDEN;
extern fclCmbMiscPersonaFlagEntry *fclCmbMiscPersonaFlagTable HIDDEN;
extern s32 fclCmbMiscPersonaFlagTableNum HIDDEN;
extern fclCmbMiscSkillLimit fclCmbMiscSkillLimitTable HIDDEN;
extern u16 *fclCmbMiscSuggestIdTable HIDDEN;
extern s32 fclCmbMiscSuggestNum HIDDEN;
extern u16 *fclCmbMiscPersonaIdTable HIDDEN;
extern s32 fclCmbMiscPersonaIdCount HIDDEN;
extern fclCmbMiscEntry *fclCmbMiscEntryTable HIDDEN;
extern fclCmbMiscRange fclCmbMiscRangeTable HIDDEN;
extern fclCmbMiscRate *fclCmbMiscAccidentParam HIDDEN;
#ifdef __cplusplus
}
#endif
