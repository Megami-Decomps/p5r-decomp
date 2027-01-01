#pragma once

#include "types.h"
#include "forward.h"
#include "app/system/font/mesMisc.h"

/// Size 0x20.
struct iitem_s
{
    ilist_s *pList; ///< 0x0
    iitem_s *pPrev; ///< 0x8
    iitem_s *pNext; ///< 0x10
    void *pWork; ///< 0x18
};
SIZE_ASSERT(iitem_s, 32);
OFFSET_ASSERT(iitem_s, pList, 0);
OFFSET_ASSERT(iitem_s, pPrev, 8);
OFFSET_ASSERT(iitem_s, pNext, 16);
OFFSET_ASSERT(iitem_s, pWork, 24);

/// Size 0x28.
struct ilist_s
{
    u32 count; ///< 0x0
    u8 unk4[4]; ///< 0x4
    iitem_s *pHead; ///< 0x8
    iitem_s *pRear; ///< 0x10
    void *proc; ///< 0x18
    void *pWork; ///< 0x20
};
SIZE_ASSERT(ilist_s, 40);
OFFSET_ASSERT(ilist_s, count, 0);
OFFSET_ASSERT(ilist_s, unk4, 4);
OFFSET_ASSERT(ilist_s, pHead, 8);
OFFSET_ASSERT(ilist_s, pRear, 16);
OFFSET_ASSERT(ilist_s, proc, 24);
OFFSET_ASSERT(ilist_s, pWork, 32);

/// Size 0x440.
struct list_getParentList_ret_t
{
    s32 entryId; ///< 0x0
    s32 mode; ///< 0x4
    s32 mesId; ///< 0x8
    s32 flags; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s8 msgStatus; ///< 0x14
    u8 unk15[7]; ///< 0x15
    mesMsgStatus_s msgState; ///< 0x1C
    u8 unk2c[4]; ///< 0x2C
    s64 pMesManager; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pMesOwner; ///< 0x40
    list_getParentList_ret_t_48_t *unk48; ///< 0x48
    u8 unk50[56]; ///< 0x50
    s16 order; ///< 0x88
    u8 unk8a[6]; ///< 0x8A
    s16 status; ///< 0x90
    u8 unk92[278]; ///< 0x92
    s32 drawState; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s32 lineTick; ///< 0x1B0
    s32 lineNum; ///< 0x1B4
    void *pFont; ///< 0x1B8
    _FRQ *pRowReq; ///< 0x1C0
    s32 phase; ///< 0x1C8
    f32 posY; ///< 0x1CC
    f32 height; ///< 0x1D0
    f32 width; ///< 0x1D4
    u8 unk1d8[8]; ///< 0x1D8
    u8 stateBits; ///< 0x1E0
    u8 unk1e1[4]; ///< 0x1E1
    u8 labelIdx; ///< 0x1E5
    s8 rankNo; ///< 0x1E6
    s8 rankSub; ///< 0x1E7
    u8 unk1e8[48]; ///< 0x1E8
    s16 listNum; ///< 0x218
    u8 unk21a[226]; ///< 0x21A
    f32 scrollOfs; ///< 0x2FC
    u8 unk300[312]; ///< 0x300
    s32 listId; ///< 0x438
    u8 unk43c[4]; ///< 0x43C
};
SIZE_ASSERT(list_getParentList_ret_t, 1088);
OFFSET_ASSERT(list_getParentList_ret_t, entryId, 0);
OFFSET_ASSERT(list_getParentList_ret_t, mode, 4);
OFFSET_ASSERT(list_getParentList_ret_t, mesId, 8);
OFFSET_ASSERT(list_getParentList_ret_t, flags, 12);
OFFSET_ASSERT(list_getParentList_ret_t, unk10, 16);
OFFSET_ASSERT(list_getParentList_ret_t, msgStatus, 20);
OFFSET_ASSERT(list_getParentList_ret_t, unk15, 21);
OFFSET_ASSERT(list_getParentList_ret_t, msgState, 28);
OFFSET_ASSERT(list_getParentList_ret_t, unk2c, 44);
OFFSET_ASSERT(list_getParentList_ret_t, pMesManager, 48);
OFFSET_ASSERT(list_getParentList_ret_t, unk38, 56);
OFFSET_ASSERT(list_getParentList_ret_t, pMesOwner, 64);
OFFSET_ASSERT(list_getParentList_ret_t, unk48, 72);
OFFSET_ASSERT(list_getParentList_ret_t, unk50, 80);
OFFSET_ASSERT(list_getParentList_ret_t, order, 136);
OFFSET_ASSERT(list_getParentList_ret_t, unk8a, 138);
OFFSET_ASSERT(list_getParentList_ret_t, status, 144);
OFFSET_ASSERT(list_getParentList_ret_t, unk92, 146);
OFFSET_ASSERT(list_getParentList_ret_t, drawState, 424);
OFFSET_ASSERT(list_getParentList_ret_t, unk1ac, 428);
OFFSET_ASSERT(list_getParentList_ret_t, lineTick, 432);
OFFSET_ASSERT(list_getParentList_ret_t, lineNum, 436);
OFFSET_ASSERT(list_getParentList_ret_t, pFont, 440);
OFFSET_ASSERT(list_getParentList_ret_t, pRowReq, 448);
OFFSET_ASSERT(list_getParentList_ret_t, phase, 456);
OFFSET_ASSERT(list_getParentList_ret_t, posY, 460);
OFFSET_ASSERT(list_getParentList_ret_t, height, 464);
OFFSET_ASSERT(list_getParentList_ret_t, width, 468);
OFFSET_ASSERT(list_getParentList_ret_t, unk1d8, 472);
OFFSET_ASSERT(list_getParentList_ret_t, stateBits, 480);
OFFSET_ASSERT(list_getParentList_ret_t, unk1e1, 481);
OFFSET_ASSERT(list_getParentList_ret_t, labelIdx, 485);
OFFSET_ASSERT(list_getParentList_ret_t, rankNo, 486);
OFFSET_ASSERT(list_getParentList_ret_t, rankSub, 487);
OFFSET_ASSERT(list_getParentList_ret_t, unk1e8, 488);
OFFSET_ASSERT(list_getParentList_ret_t, listNum, 536);
OFFSET_ASSERT(list_getParentList_ret_t, unk21a, 538);
OFFSET_ASSERT(list_getParentList_ret_t, scrollOfs, 764);
OFFSET_ASSERT(list_getParentList_ret_t, unk300, 768);
OFFSET_ASSERT(list_getParentList_ret_t, listId, 1080);
OFFSET_ASSERT(list_getParentList_ret_t, unk43c, 1084);

/// Size 0x48.
struct list_getParentList_ret_t_48_t
{
    u8 unk0[64]; ///< 0x0
    s64 unk40; ///< 0x40
};
SIZE_ASSERT(list_getParentList_ret_t_48_t, 72);
OFFSET_ASSERT(list_getParentList_ret_t_48_t, unk0, 0);
OFFSET_ASSERT(list_getParentList_ret_t_48_t, unk40, 64);

/// Size 0x158.
struct list_getWork_ret_t
{
    s64 pWork; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pWorkData; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[296]; ///< 0x20
    s32 unk148; ///< 0x148
    u8 unk14c[8]; ///< 0x14C
    s32 workIndex; ///< 0x154
};
SIZE_ASSERT(list_getWork_ret_t, 344);
OFFSET_ASSERT(list_getWork_ret_t, pWork, 0);
OFFSET_ASSERT(list_getWork_ret_t, unk8, 8);
OFFSET_ASSERT(list_getWork_ret_t, pWorkData, 16);
OFFSET_ASSERT(list_getWork_ret_t, unk18, 24);
OFFSET_ASSERT(list_getWork_ret_t, unk20, 32);
OFFSET_ASSERT(list_getWork_ret_t, unk148, 328);
OFFSET_ASSERT(list_getWork_ret_t, unk14c, 332);
OFFSET_ASSERT(list_getWork_ret_t, workIndex, 340);

#ifdef __cplusplus
extern "C" {
#endif
ilist_s *list_create(s32 size, void *proc);
void list_release(ilist_s *plist);
s64 list_deleteAll_0(ilist_s *a0);
list_getWork_ret_t *list_getWork(ilist_s *plist);
iitem_s *list_add(ilist_s *plist, s32 size);
iitem_s *list_getRear(ilist_s *plist);
s64 shdListInvokeCallbackAt(ilist_s *a0, u64 a1);
iitem_s *list_getItem(ilist_s *plist, s32 num);
s64 list_deleteItem(iitem_s *a0);
iitem_s *list_getHead(ilist_s *plist);
u32 list_getItemNum(ilist_s *pList);
s32 list_getNo(ilist_s *plist, iitem_s *pitem);
list_getParentList_ret_t *list_getParentList(iitem_s *pItem);
void itfItemSetWork(iitem_s *item, void *work);
#ifdef __cplusplus
}
#endif
