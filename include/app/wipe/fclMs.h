#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct fclPriceEntry_tag
{
    u16 id; ///< 0x0
    u16 pad_2; ///< 0x2
    s32 price; ///< 0x4
} fclPriceEntry;
SIZE_ASSERT(fclPriceEntry, 8);
OFFSET_ASSERT(fclPriceEntry, id, 0);
OFFSET_ASSERT(fclPriceEntry, pad_2, 2);
OFFSET_ASSERT(fclPriceEntry, price, 4);

/// Size 0x14.
struct sub_985830_ret_t
{
    u8 unk0[12]; ///< 0x0
    s16 shopItemId; ///< 0xC
    u8 unke[6]; ///< 0xE
};
SIZE_ASSERT(sub_985830_ret_t, 20);
OFFSET_ASSERT(sub_985830_ret_t, unk0, 0);
OFFSET_ASSERT(sub_985830_ret_t, shopItemId, 12);
OFFSET_ASSERT(sub_985830_ret_t, unke, 14);

#ifdef __cplusplus
extern "C" {
#endif
sub_985830_ret_t *fclShopGetRecordEntry(s32 index);
u32 *fclMsShopFlagGetPtr(s32 index);
s32 fclMsShopTableGetCount(void);
void *fclMsShopTableGetEntryData(s16 index);
s32 wpeTableCount(void);
void *fclMsShopTableGetItemData(s16 index);
u32 fldGetEntryCount(void);
s32 fldFindEntryIndex(s64 key);
void *nameEntryGetSlotPtr(s32 index);
s32 fclNameEntryGetFieldValue(void);
s32 fclShopGetPriceType1(s32 id);
s32 fclShopGetPriceType2(s32 id);
s32 fclShopGetPriceType9(s32 id);
s32 fclMenuInputUpdate(utlListCtrlWork_s *pCtrl, u64 pSoundId, u64 pScrollPos);
extern u8 *fldEntryTable HIDDEN;
extern void *nameEntryTable HIDDEN;
extern u8 *fclPriceTableType1 HIDDEN;
extern u8 *fclPriceTableType2 HIDDEN;
extern void *gameRecordTable HIDDEN;
extern void *fclMsShopTable HIDDEN;
extern void *fclMsShopCountTable HIDDEN;
extern void *wpeTable HIDDEN;
extern u8 *fclPriceTableType9 HIDDEN;
#ifdef __cplusplus
}
#endif
