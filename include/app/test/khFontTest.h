#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct khTableHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} khTableHeader;
SIZE_ASSERT(khTableHeader, 16);
OFFSET_ASSERT(khTableHeader, unk0, 0);
OFFSET_ASSERT(khTableHeader, count, 8);
OFFSET_ASSERT(khTableHeader, unkc, 12);

/// Size 0xC.
typedef struct awardMission_tag
{
    s8 kind; ///< 0x0
    u8 condType; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 value; ///< 0x4
    s32 targetCount; ///< 0x8
} awardMission;
SIZE_ASSERT(awardMission, 12);
OFFSET_ASSERT(awardMission, kind, 0);
OFFSET_ASSERT(awardMission, condType, 1);
OFFSET_ASSERT(awardMission, unk2, 2);
OFFSET_ASSERT(awardMission, value, 4);
OFFSET_ASSERT(awardMission, targetCount, 8);

/// Size 0x10.
typedef struct awardMissionSet_tag
{
    khTableHeader header; ///< 0x0
    awardMission items[]; ///< 0x10
} awardMissionSet;
SIZE_ASSERT(awardMissionSet, 16);
OFFSET_ASSERT(awardMissionSet, header, 0);
OFFSET_ASSERT(awardMissionSet, items, 16);

/// Size 0x1C.
typedef struct gameByteSwapRecord_tag
{
    s16 version; ///< 0x0
    s16 flags; ///< 0x2
    s16 left; ///< 0x4
    s16 top; ///< 0x6
    s16 right; ///< 0x8
    s16 bottom; ///< 0xA
    u8 unkc[6]; ///< 0xC
    s16 count; ///< 0x12
    s32 size; ///< 0x14
    s32 offset; ///< 0x18
} gameByteSwapRecord;
SIZE_ASSERT(gameByteSwapRecord, 28);
OFFSET_ASSERT(gameByteSwapRecord, version, 0);
OFFSET_ASSERT(gameByteSwapRecord, flags, 2);
OFFSET_ASSERT(gameByteSwapRecord, left, 4);
OFFSET_ASSERT(gameByteSwapRecord, top, 6);
OFFSET_ASSERT(gameByteSwapRecord, right, 8);
OFFSET_ASSERT(gameByteSwapRecord, bottom, 10);
OFFSET_ASSERT(gameByteSwapRecord, unkc, 12);
OFFSET_ASSERT(gameByteSwapRecord, count, 18);
OFFSET_ASSERT(gameByteSwapRecord, size, 20);
OFFSET_ASSERT(gameByteSwapRecord, offset, 24);

/// Size 0x14.
typedef struct khFontTestItem_tag
{
    u8 unk0[2]; ///< 0x0
    u16 subId; ///< 0x2
    u8 category; ///< 0x4
    u8 entryFlag; ///< 0x5
    u8 kind; ///< 0x6
    u8 unk7[3]; ///< 0x7
    u16 price; ///< 0xA
    u8 unkc[8]; ///< 0xC
} khFontTestItem;
SIZE_ASSERT(khFontTestItem, 20);
OFFSET_ASSERT(khFontTestItem, unk0, 0);
OFFSET_ASSERT(khFontTestItem, subId, 2);
OFFSET_ASSERT(khFontTestItem, category, 4);
OFFSET_ASSERT(khFontTestItem, entryFlag, 5);
OFFSET_ASSERT(khFontTestItem, kind, 6);
OFFSET_ASSERT(khFontTestItem, unk7, 7);
OFFSET_ASSERT(khFontTestItem, price, 10);
OFFSET_ASSERT(khFontTestItem, unkc, 12);

/// Size 0x10.
typedef struct khFontTestItemSet_tag
{
    khTableHeader header; ///< 0x0
    khFontTestItem items[]; ///< 0x10
} khFontTestItemSet;
SIZE_ASSERT(khFontTestItemSet, 16);
OFFSET_ASSERT(khFontTestItemSet, header, 0);
OFFSET_ASSERT(khFontTestItemSet, items, 16);

/// Size 0x40.
typedef struct khNameEntry_tag
{
    u8 unk0[64]; ///< 0x0
} khNameEntry;
SIZE_ASSERT(khNameEntry, 64);
OFFSET_ASSERT(khNameEntry, unk0, 0);

/// Size 0x10.
typedef struct khNameSet_tag
{
    khTableHeader header; ///< 0x0
    khNameEntry items[]; ///< 0x10
} khNameSet;
SIZE_ASSERT(khNameSet, 16);
OFFSET_ASSERT(khNameSet, header, 0);
OFFSET_ASSERT(khNameSet, items, 16);

/// Size 0xC.
typedef struct msnOrnamentEntry_tag
{
    u8 unk0[12]; ///< 0x0
} msnOrnamentEntry;
SIZE_ASSERT(msnOrnamentEntry, 12);
OFFSET_ASSERT(msnOrnamentEntry, unk0, 0);

/// Size 0x10.
typedef struct msnOrnamentSet_tag
{
    khTableHeader header; ///< 0x0
    msnOrnamentEntry items[]; ///< 0x10
} msnOrnamentSet;
SIZE_ASSERT(msnOrnamentSet, 16);
OFFSET_ASSERT(msnOrnamentSet, header, 0);
OFFSET_ASSERT(msnOrnamentSet, items, 16);

#ifdef __cplusplus
extern "C" {
#endif
s32 khFontTestGetItemSubId(u32 idx);
s32 khFontTestGetItemCategory(u32 idx);
s32 khMypalaceGetEntryFlag(u32 idx);
s32 khFontTestGetItemKind(u32 idx);
s64 khFontTestGetItemPrice(u32 idx);
khNameEntry *subAreaGetName(s32 idx);
s32 msnOrnamentGetCount(void);
msnOrnamentEntry *msnSubTableGetEntry(u32 idx);
khNameEntry *gameDataGetWeaponOrnamentInfo(s32 idx);
s32 msnAwardGetCount(void);
s32 msnAwardGetKind(u32 idx);
s32 msnDataGetAwardValue(u32 idx);
s32 awardGetTargetCount(u32 idx);
s32 awardGetCondType(u32 idx);
khNameEntry *subAwardGetName(s32 idx);
s64 subMypTableTaskStart(gfdTask *a0);
s64 subMypTableLoadProc(void *a0) HIDDEN;
s64 gameFreeWorkDataC(gfdTask *a0) HIDDEN;
u16 *gameByteSwapRecordU16(gameByteSwapRecord *pRecord);
u16 *gameByteSwapU16A(u16 *result);
u16 *gameByteSwapU16B(u16 *result);
u16 *gameByteSwapU16C(u16 *result);
u16 *gameByteSwapU16D(u16 *result);
u16 *gameByteSwapU16E(u16 *result);
u16 *gameByteSwapU16F(u16 *result);
u16 *gameByteSwapU16G(u16 *result);
u16 *gameByteSwapU16H(u16 *result);
extern void *subAreaNameTable HIDDEN;
extern void *subAwardNameData HIDDEN;
extern void *gameWeaponOrnamentData HIDDEN;
extern u8 *khFontTestItemTable HIDDEN;
extern u8 *awardMissionTable HIDDEN;
extern u8 *msnOrnamentTable HIDDEN;
#ifdef __cplusplus
}
#endif
