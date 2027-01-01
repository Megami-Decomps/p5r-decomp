#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xC.
typedef struct PACKED fldRiskMeterCmnHeader_tag
{
    void *pData; ///< 0x0
    s32 scriptId; ///< 0x8
} fldRiskMeterCmnHeader;
SIZE_ASSERT(fldRiskMeterCmnHeader, 12);
OFFSET_ASSERT(fldRiskMeterCmnHeader, pData, 0);
OFFSET_ASSERT(fldRiskMeterCmnHeader, scriptId, 8);

/// Size 0xC.
typedef struct fldRiskMeterMenu_tag
{
    u8 unk0[8]; ///< 0x0
    s32 itemNum; ///< 0x8
} fldRiskMeterMenu;
SIZE_ASSERT(fldRiskMeterMenu, 12);
OFFSET_ASSERT(fldRiskMeterMenu, unk0, 0);
OFFSET_ASSERT(fldRiskMeterMenu, itemNum, 8);

/// Size 0xA.
typedef struct fldRiskMeterTvEntry_tag
{
    u8 unk0[8]; ///< 0x0
    u8 unk8; ///< 0x8
    u8 unk9; ///< 0x9
} fldRiskMeterTvEntry;
SIZE_ASSERT(fldRiskMeterTvEntry, 10);
OFFSET_ASSERT(fldRiskMeterTvEntry, unk0, 0);
OFFSET_ASSERT(fldRiskMeterTvEntry, unk8, 8);
OFFSET_ASSERT(fldRiskMeterTvEntry, unk9, 9);

/// Size 0x10.
typedef struct fldRiskMeterTvSchedule_tag
{
    fldRiskMeterTvEntry *pEntry; ///< 0x0
    s32 entryBits; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} fldRiskMeterTvSchedule;
SIZE_ASSERT(fldRiskMeterTvSchedule, 16);
OFFSET_ASSERT(fldRiskMeterTvSchedule, pEntry, 0);
OFFSET_ASSERT(fldRiskMeterTvSchedule, entryBits, 8);

#ifdef __cplusplus
extern "C" {
#endif
void *fldRiskMeterGetEntry(u16 index);
void *fldRiskMeterGetDesc(u16 index);
void *fldRiskMeterGetName(u16 index);
void *fldRiskMeterGetNameAlt(u16 index);
void *fldRiskMeterGetBonus(u16 index);
void *fldRiskMeterGetBonusAlt(u16 index);
void *fldRiskMeterGetScrName(u16 index);
s64 fldRiskMeterSearchEntry(s64 a1, s64 a2, s64 a3);
u16 fldRiskMeterFindFlagEntry(u16 kind, u16 id);
fldRiskMeterMenu *fldRiskMeterGetMenuTable(void);
fldRiskMeterCmnHeader *fldRiskMeterGetCmnBlock(void);
fldRiskMeterTvSchedule *fldRiskMeterGetTvSchedule(void);
void *fldRiskMeterGetCmnIndexEntry(u16 index);
s64 fldRiskMeterGetCmnValue(void);
extern void *FLD_RISK_METER_ENTRY_TABLE HIDDEN;
extern void *FLD_RISK_METER_DESC_TABLE HIDDEN;
extern void *FLD_RISK_METER_NAME_TABLE HIDDEN;
extern void *FLD_RISK_METER_NAME_ALT_TABLE HIDDEN;
extern void *FLD_RISK_METER_SEARCH_TABLE HIDDEN;
extern void *FLD_RISK_METER_FLAG_TABLE HIDDEN;
extern void *FLD_RISK_METER_BONUS_TABLE HIDDEN;
extern void *FLD_RISK_METER_BONUS_ALT_TABLE HIDDEN;
extern void *FLD_RISK_METER_SCR_NAME_TABLE HIDDEN;
extern void *FLD_RISK_METER_MENU_TABLE HIDDEN;
#ifdef __cplusplus
}
#endif
