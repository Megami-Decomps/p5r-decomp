#include "include_asm.h"
#include "app/wipe/fclMs.h"
#include "app/utility/utlListCtrl.h"
#include "app/pad/padManager.h"
#include "app/field/fldLocalTable.h"

sub_985830_ret_t *fclShopGetRecordEntry(s32 index)
{
    u8 *p = (u8 *)gameRecordTable + ((u32 *)gameRecordTable)[4];
    u32 *pHead = (u32 *)p;
    sub_985830_ret_t *pEntries = (sub_985830_ret_t *)(pHead + 4);

    return &pEntries[index];
}
u32 *fclMsShopFlagGetPtr(s32 index)
{
    u8 *p = (u8 *)fclMsShopTable + ((u32 *)fclMsShopTable)[4];
    u32 *pHead = (u32 *)p;

    return &(pHead + 4)[index];
}
INCLUDE_ASM(fclMsShopTableGetCount);
void *fclMsShopTableGetEntryData(s16 index)
{
    u8 *p = (u8 *)fclMsShopCountTable + ((u32 *)fclMsShopCountTable)[4];

    return p + 16 + index * 48;
}
INCLUDE_ASM(wpeTableCount);
void *fclMsShopTableGetItemData(s16 index)
{
    u8 *p = (u8 *)wpeTable + ((u32 *)wpeTable)[4];

    return p + 16 + index * 48;
}
u32 fldGetEntryCount(void)
{
    u8 *p = fldEntryTable + ((u32 *)fldEntryTable)[4];

    return ((u32 *)p)[2];
}
INCLUDE_ASM(fldFindEntryIndex);
void *nameEntryGetSlotPtr(s32 index)
{
    u8 *p = (u8 *)nameEntryTable + ((u32 *)nameEntryTable)[4];

    return p + 16 + (s64)index * 64;
}
INCLUDE_ASM(fclNameEntryGetFieldValue);
s32 fclShopGetPriceType1(s32 id)
{
    u8 *p = fclPriceTableType1 + ((u32 *)fclPriceTableType1)[4];
    u32 *pHead = (u32 *)p;
    s32 count = pHead[2];
    fclPriceEntry *pEntries = (fclPriceEntry *)(pHead + 4);
    s32 i;

    for (i = 0; i < count; i++)
    {
        if (pEntries[i].id == id)
        {
            return pEntries[i].price;
        }
    }
    return -1;
}
s32 fclShopGetPriceType2(s32 id)
{
    u8 *p = fclPriceTableType2 + ((u32 *)fclPriceTableType2)[4];
    u32 *pHead = (u32 *)p;
    s32 count = pHead[2];
    fclPriceEntry *pEntries = (fclPriceEntry *)(pHead + 4);
    s32 i;

    for (i = 0; i < count; i++)
    {
        if (pEntries[i].id == id)
        {
            return pEntries[i].price;
        }
    }
    return -1;
}
s32 fclShopGetPriceType9(s32 id)
{
    u8 *p = fclPriceTableType9 + ((u32 *)fclPriceTableType9)[4];
    u32 *pHead = (u32 *)p;
    s32 count = pHead[2];
    fclPriceEntry *pEntries = (fclPriceEntry *)(pHead + 4);
    s32 i;

    for (i = 0; i < count; i++)
    {
        if (pEntries[i].id == id)
        {
            return pEntries[i].price;
        }
    }
    return -1;
}
#ifdef NON_MATCHING
// 58/73 words differ
extern u16 *btlInputCancelMask;
extern u16 *btlGuiAuthenticCommandConfirmKeyTable;

s32 fclMenuInputUpdate(utlListCtrlWork_s *pCtrl, u64 pSoundId, u64 pScrollPos)
{
    s32 *a2p = (s32 *)pSoundId;
    s32 *a3p = (s32 *)pScrollPos;
    if (a2p)
        *a2p = soundAppPlayComSE(pCtrl);
    if (a3p)
        *a3p = utlListCtrlGetScrollPos(pCtrl);
    if ((sprInputCheckAnyHold(0, *btlInputCancelMask) & 1) != 0)
        return 3;
    if ((sprInputCheckAnyHold(0, *btlGuiAuthenticCommandConfirmKeyTable) & 1) != 0)
        return 2;
    if ((sprInputCheckAnyHold(0, 4096) & 1) != 0)
        return 5;
    if ((sprInputCheckAnyHold(0, 0x8000) & 1) != 0)
        return 4;
    if (utlListCtrlUpdate(pCtrl) < 1)
        return 0;
    if (a2p)
        *a2p = soundAppPlayComSE(pCtrl);
    if (a3p)
        *a3p = utlListCtrlGetScrollPos(pCtrl);
    return 1;
}

#else
INCLUDE_ASM(fclMenuInputUpdate);
#endif
