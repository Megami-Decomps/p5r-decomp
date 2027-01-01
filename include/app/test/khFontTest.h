#pragma once

#include "types.h"
#include "forward.h"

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

#ifdef __cplusplus
extern "C" {
#endif
s32 khFontTestGetItemSubId(u32 idx);
s32 khFontTestGetItemCategory(u32 idx);
s32 khMypalaceGetEntryFlag(u32 idx);
s32 khFontTestGetItemKind(u32 idx);
s64 khFontTestGetItemPrice(u32 idx);
void *subAreaGetName(s32 idx);
s32 msnOrnamentGetCount(void);
void *msnSubTableGetEntry(u32 idx);
void *gameDataGetWeaponOrnamentInfo(s32 idx);
s32 msnAwardGetCount(void);
s32 msnAwardGetKind(u32 idx);
s32 msnDataGetAwardValue(u32 idx);
s32 awardGetTargetCount(u32 idx);
s32 awardGetCondType(u32 idx);
void *subAwardGetName(s32 idx);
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
