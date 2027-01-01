#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2C.
struct _fclShopBaseBuyWork_t
{
    s16 flag; ///< 0x0
    s16 memberList[10]; ///< 0x2
    s16 memberMax; ///< 0x16
    s16 itemType; ///< 0x18
    s16 cursor; ///< 0x1A
    s16 confCur; ///< 0x1C
    s16 equipCur; ///< 0x1E
    s16 equipSelCur; ///< 0x20
    s16 num; ///< 0x22
    s16 kepState; ///< 0x24
    s16 kepItemID; ///< 0x26
    s32 sellPrice; ///< 0x28
};
SIZE_ASSERT(_fclShopBaseBuyWork_t, 44);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, flag, 0);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, memberList, 2);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, memberMax, 22);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, itemType, 24);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, cursor, 26);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, confCur, 28);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, equipCur, 30);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, equipSelCur, 32);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, num, 34);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, kepState, 36);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, kepItemID, 38);
OFFSET_ASSERT(_fclShopBaseBuyWork_t, sellPrice, 40);

/// Size 0x4.
struct _fclShopBaseGreetWork_t
{
    s16 timer; ///< 0x0
    s16 state; ///< 0x2
};
SIZE_ASSERT(_fclShopBaseGreetWork_t, 4);
OFFSET_ASSERT(_fclShopBaseGreetWork_t, timer, 0);
OFFSET_ASSERT(_fclShopBaseGreetWork_t, state, 2);

/// Size 0x24.
struct _fclShopBaseItemList_t
{
    s32 price; ///< 0x0
    s16 id; ///< 0x4
    s16 num; ///< 0x6
    s16 flag; ///< 0x8
    s16 user; ///< 0xA
    s32 trade[2]; ///< 0xC
    u8 unk14[16]; ///< 0x14
};
SIZE_ASSERT(_fclShopBaseItemList_t, 36);
OFFSET_ASSERT(_fclShopBaseItemList_t, price, 0);
OFFSET_ASSERT(_fclShopBaseItemList_t, id, 4);
OFFSET_ASSERT(_fclShopBaseItemList_t, num, 6);
OFFSET_ASSERT(_fclShopBaseItemList_t, flag, 8);
OFFSET_ASSERT(_fclShopBaseItemList_t, user, 10);
OFFSET_ASSERT(_fclShopBaseItemList_t, trade, 12);
OFFSET_ASSERT(_fclShopBaseItemList_t, unk14, 20);

/// Size 0x10.
struct _fclShopBaseList_t
{
    _fclShopBaseItemList_t *pItemList; ///< 0x0
    s32 itemNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
};
SIZE_ASSERT(_fclShopBaseList_t, 16);
OFFSET_ASSERT(_fclShopBaseList_t, pItemList, 0);
OFFSET_ASSERT(_fclShopBaseList_t, itemNum, 8);
OFFSET_ASSERT(_fclShopBaseList_t, unkc, 12);

/// Size 0x170.
struct _fclShopBaseItemPage_t
{
    s16 flag; ///< 0x0
    s16 cursor; ///< 0x2
    s16 scroll; ///< 0x4
    s16 kepCursor[10]; ///< 0x6
    s16 kepScroll[10]; ///< 0x1A
    u8 unk2e[18]; ///< 0x2E
    _fclShopBaseList_t list; ///< 0x40
    u8 unk50[288]; ///< 0x50
};
SIZE_ASSERT(_fclShopBaseItemPage_t, 368);
OFFSET_ASSERT(_fclShopBaseItemPage_t, flag, 0);
OFFSET_ASSERT(_fclShopBaseItemPage_t, cursor, 2);
OFFSET_ASSERT(_fclShopBaseItemPage_t, scroll, 4);
OFFSET_ASSERT(_fclShopBaseItemPage_t, kepCursor, 6);
OFFSET_ASSERT(_fclShopBaseItemPage_t, kepScroll, 26);
OFFSET_ASSERT(_fclShopBaseItemPage_t, unk2e, 46);
OFFSET_ASSERT(_fclShopBaseItemPage_t, list, 64);
OFFSET_ASSERT(_fclShopBaseItemPage_t, unk50, 80);

/// Size 0x40.
struct _fclShopBaseItemWork_t
{
    s16 flag; ///< 0x0
    s16 cursor; ///< 0x2
    s16 scroll; ///< 0x4
    s16 kepCursor[10]; ///< 0x6
    s16 kepScroll[10]; ///< 0x1A
    u8 unk2e[2]; ///< 0x2E
    _fclShopBaseList_t list; ///< 0x30
};
SIZE_ASSERT(_fclShopBaseItemWork_t, 64);
OFFSET_ASSERT(_fclShopBaseItemWork_t, flag, 0);
OFFSET_ASSERT(_fclShopBaseItemWork_t, cursor, 2);
OFFSET_ASSERT(_fclShopBaseItemWork_t, scroll, 4);
OFFSET_ASSERT(_fclShopBaseItemWork_t, kepCursor, 6);
OFFSET_ASSERT(_fclShopBaseItemWork_t, kepScroll, 26);
OFFSET_ASSERT(_fclShopBaseItemWork_t, unk2e, 46);
OFFSET_ASSERT(_fclShopBaseItemWork_t, list, 48);

/// Size 0x1A.
struct _fclShopBaseSellWork_t
{
    s16 sellType[7]; ///< 0x0
    s16 sellTypeMax; ///< 0xE
    s16 cursor; ///< 0x10
    s16 confCur; ///< 0x12
    s16 allCur; ///< 0x14
    s16 num; ///< 0x16
    s16 prev; ///< 0x18
};
SIZE_ASSERT(_fclShopBaseSellWork_t, 26);
OFFSET_ASSERT(_fclShopBaseSellWork_t, sellType, 0);
OFFSET_ASSERT(_fclShopBaseSellWork_t, sellTypeMax, 14);
OFFSET_ASSERT(_fclShopBaseSellWork_t, cursor, 16);
OFFSET_ASSERT(_fclShopBaseSellWork_t, confCur, 18);
OFFSET_ASSERT(_fclShopBaseSellWork_t, allCur, 20);
OFFSET_ASSERT(_fclShopBaseSellWork_t, num, 22);
OFFSET_ASSERT(_fclShopBaseSellWork_t, prev, 24);

/// Size 0x30.
struct _fclShopBaseTbl_t
{
    s32 type; ///< 0x0
    s16 major; ///< 0x4
    s16 minor; ///< 0x6
    void *ppFileName; ///< 0x8
    void *pPackFileName; ///< 0x10
    s16 sprReadNum; ///< 0x18
    s16 sprMaxNum; ///< 0x1A
    s16 tmxNum; ///< 0x1C
    s16 modelAnimeNum; ///< 0x1E
    s16 listNum; ///< 0x20
    s16 bgmNo; ///< 0x22
    s16 envNo; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s32 flag; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
};
SIZE_ASSERT(_fclShopBaseTbl_t, 48);
OFFSET_ASSERT(_fclShopBaseTbl_t, type, 0);
OFFSET_ASSERT(_fclShopBaseTbl_t, major, 4);
OFFSET_ASSERT(_fclShopBaseTbl_t, minor, 6);
OFFSET_ASSERT(_fclShopBaseTbl_t, ppFileName, 8);
OFFSET_ASSERT(_fclShopBaseTbl_t, pPackFileName, 16);
OFFSET_ASSERT(_fclShopBaseTbl_t, sprReadNum, 24);
OFFSET_ASSERT(_fclShopBaseTbl_t, sprMaxNum, 26);
OFFSET_ASSERT(_fclShopBaseTbl_t, tmxNum, 28);
OFFSET_ASSERT(_fclShopBaseTbl_t, modelAnimeNum, 30);
OFFSET_ASSERT(_fclShopBaseTbl_t, listNum, 32);
OFFSET_ASSERT(_fclShopBaseTbl_t, bgmNo, 34);
OFFSET_ASSERT(_fclShopBaseTbl_t, envNo, 36);
OFFSET_ASSERT(_fclShopBaseTbl_t, unk26, 38);
OFFSET_ASSERT(_fclShopBaseTbl_t, flag, 40);
OFFSET_ASSERT(_fclShopBaseTbl_t, unk2c, 44);

/// Size 0x24.
struct _fclShopBaseTopWork_t
{
    s16 menuList[15]; ///< 0x0
    s16 itemNum; ///< 0x1E
    s32 cursor; ///< 0x20
};
SIZE_ASSERT(_fclShopBaseTopWork_t, 36);
OFFSET_ASSERT(_fclShopBaseTopWork_t, menuList, 0);
OFFSET_ASSERT(_fclShopBaseTopWork_t, itemNum, 30);
OFFSET_ASSERT(_fclShopBaseTopWork_t, cursor, 32);

/// Size 0x608.
union _fclShopBaseWork_t_F4_u
{
    u8 b[1544]; ///< 0x0
    s16 h[772]; ///< 0x0
    s32 w[386]; ///< 0x0
};
SIZE_ASSERT(_fclShopBaseWork_t_F4_u, 1544);
OFFSET_ASSERT(_fclShopBaseWork_t_F4_u, b, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_F4_u, h, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_F4_u, w, 0);

/// Size 0x8.
typedef struct fclShopBaseSelectedRow_tag
{
    s16 rowId; ///< 0x0
    s16 itemValue; ///< 0x2
    s16 price; ///< 0x4
    s16 itemRef; ///< 0x6
} fclShopBaseSelectedRow;
SIZE_ASSERT(fclShopBaseSelectedRow, 8);
OFFSET_ASSERT(fclShopBaseSelectedRow, rowId, 0);
OFFSET_ASSERT(fclShopBaseSelectedRow, itemValue, 2);
OFFSET_ASSERT(fclShopBaseSelectedRow, price, 4);
OFFSET_ASSERT(fclShopBaseSelectedRow, itemRef, 6);

/// Size 0x9B8.
struct _fclShopBaseWork_t
{
    s32 flag; ///< 0x0
    s16 state; ///< 0x4
    s16 kepState; ///< 0x6
    s16 type; ///< 0x8
    s16 subType; ///< 0xA
    u8 msgID; ///< 0xC
    u8 sysMsgID; ///< 0xD
    u8 unke[2]; ///< 0xE
    void *hParent; ///< 0x10
    void *hScript; ///< 0x18
    void *hEvent; ///< 0x20
    void *modelBgTask; ///< 0x28
    s16 mBgAnimeID[5]; ///< 0x30
    s16 mBgAnimeCnt; ///< 0x3A
    s16 mBgAnimeMax; ///< 0x3C
    _fclShopBaseGreetWork_t greetWork; ///< 0x3E
    u8 unk42[6]; ///< 0x42
    _fclShopBaseItemWork_t itemWork; ///< 0x48
    _fclShopBaseTopWork_t topWork; ///< 0x88
    _fclShopBaseBuyWork_t buyWork; ///< 0xAC
    _fclShopBaseSellWork_t sellWork; ///< 0xD8
    u8 unkf2[2]; ///< 0xF2
    _fclShopBaseWork_t_F4_u newWork; ///< 0xF4
    u8 unk6fc[4]; ///< 0x6FC
    s32(*(*pCallback))(void *); ///< 0x700
    void *pTable; ///< 0x708
    void *pFile; ///< 0x710
    void *pSprM; ///< 0x718
    void *pMsgData; ///< 0x720
    void *pScrData; ///< 0x728
    void *pRaster; ///< 0x730
    void *pPlg; ///< 0x738
    void *modelDebugTask; ///< 0x740
    s16 nowAnimeID; ///< 0x748
    s16 startState; ///< 0x74A
    u8 loadBgModel; ///< 0x74C
    u8 unk74d[3]; ///< 0x74D
    u8 unk750[248]; ///< 0x750
    fclShopBaseSelectedRow selectedRow; ///< 0x848
    u8 unk850[268]; ///< 0x850
    s32 readNum; ///< 0x95C
    u8 unk960[8]; ///< 0x960
    _fclShopBaseWork_t_968_t *pReadState; ///< 0x968
    s64 pWrapList; ///< 0x970
    s64 pSprHandles; ///< 0x978
    u8 unk980[34]; ///< 0x980
    s16 loadPhase; ///< 0x9A2
    u8 unk9a4[18]; ///< 0x9A4
    s8 isReady; ///< 0x9B6
    u8 unk9b7[1]; ///< 0x9B7
};
SIZE_ASSERT(_fclShopBaseWork_t, 2488);
OFFSET_ASSERT(_fclShopBaseWork_t, flag, 0);
OFFSET_ASSERT(_fclShopBaseWork_t, state, 4);
OFFSET_ASSERT(_fclShopBaseWork_t, kepState, 6);
OFFSET_ASSERT(_fclShopBaseWork_t, type, 8);
OFFSET_ASSERT(_fclShopBaseWork_t, subType, 10);
OFFSET_ASSERT(_fclShopBaseWork_t, msgID, 12);
OFFSET_ASSERT(_fclShopBaseWork_t, sysMsgID, 13);
OFFSET_ASSERT(_fclShopBaseWork_t, unke, 14);
OFFSET_ASSERT(_fclShopBaseWork_t, hParent, 16);
OFFSET_ASSERT(_fclShopBaseWork_t, hScript, 24);
OFFSET_ASSERT(_fclShopBaseWork_t, hEvent, 32);
OFFSET_ASSERT(_fclShopBaseWork_t, modelBgTask, 40);
OFFSET_ASSERT(_fclShopBaseWork_t, mBgAnimeID, 48);
OFFSET_ASSERT(_fclShopBaseWork_t, mBgAnimeCnt, 58);
OFFSET_ASSERT(_fclShopBaseWork_t, mBgAnimeMax, 60);
OFFSET_ASSERT(_fclShopBaseWork_t, greetWork, 62);
OFFSET_ASSERT(_fclShopBaseWork_t, unk42, 66);
OFFSET_ASSERT(_fclShopBaseWork_t, itemWork, 72);
OFFSET_ASSERT(_fclShopBaseWork_t, topWork, 136);
OFFSET_ASSERT(_fclShopBaseWork_t, buyWork, 172);
OFFSET_ASSERT(_fclShopBaseWork_t, sellWork, 216);
OFFSET_ASSERT(_fclShopBaseWork_t, unkf2, 242);
OFFSET_ASSERT(_fclShopBaseWork_t, newWork, 244);
OFFSET_ASSERT(_fclShopBaseWork_t, unk6fc, 1788);
OFFSET_ASSERT(_fclShopBaseWork_t, pCallback, 1792);
OFFSET_ASSERT(_fclShopBaseWork_t, pTable, 1800);
OFFSET_ASSERT(_fclShopBaseWork_t, pFile, 1808);
OFFSET_ASSERT(_fclShopBaseWork_t, pSprM, 1816);
OFFSET_ASSERT(_fclShopBaseWork_t, pMsgData, 1824);
OFFSET_ASSERT(_fclShopBaseWork_t, pScrData, 1832);
OFFSET_ASSERT(_fclShopBaseWork_t, pRaster, 1840);
OFFSET_ASSERT(_fclShopBaseWork_t, pPlg, 1848);
OFFSET_ASSERT(_fclShopBaseWork_t, modelDebugTask, 1856);
OFFSET_ASSERT(_fclShopBaseWork_t, nowAnimeID, 1864);
OFFSET_ASSERT(_fclShopBaseWork_t, startState, 1866);
OFFSET_ASSERT(_fclShopBaseWork_t, loadBgModel, 1868);
OFFSET_ASSERT(_fclShopBaseWork_t, unk74d, 1869);
OFFSET_ASSERT(_fclShopBaseWork_t, unk750, 1872);
OFFSET_ASSERT(_fclShopBaseWork_t, selectedRow, 2120);
OFFSET_ASSERT(_fclShopBaseWork_t, unk850, 2128);
OFFSET_ASSERT(_fclShopBaseWork_t, readNum, 2396);
OFFSET_ASSERT(_fclShopBaseWork_t, unk960, 2400);
OFFSET_ASSERT(_fclShopBaseWork_t, pReadState, 2408);
OFFSET_ASSERT(_fclShopBaseWork_t, pWrapList, 2416);
OFFSET_ASSERT(_fclShopBaseWork_t, pSprHandles, 2424);
OFFSET_ASSERT(_fclShopBaseWork_t, unk980, 2432);
OFFSET_ASSERT(_fclShopBaseWork_t, loadPhase, 2466);
OFFSET_ASSERT(_fclShopBaseWork_t, unk9a4, 2468);
OFFSET_ASSERT(_fclShopBaseWork_t, isReady, 2486);
OFFSET_ASSERT(_fclShopBaseWork_t, unk9b7, 2487);

/// Size 0x10.
struct _fclShopBaseWork_t_968_t
{
    u8 unk0[8]; ///< 0x0
    _fclShopBaseWork_t_968_t_8_t *pFileList; ///< 0x8
};
SIZE_ASSERT(_fclShopBaseWork_t_968_t, 16);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t, unk0, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t, pFileList, 8);

/// Size 0x20.
struct _fclShopBaseWork_t_968_t_8_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
};
SIZE_ASSERT(_fclShopBaseWork_t_968_t_8_t, 32);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk0, 0);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk8, 8);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk10, 16);
OFFSET_ASSERT(_fclShopBaseWork_t_968_t_8_t, unk18, 24);

#ifdef __cplusplus
/// Size 0x8.
class fclMemAllocator_tag
{
public:
    virtual ~fclMemAllocator_tag();
};
SIZE_ASSERT(fclMemAllocator, 8);
#endif

/// Size 0xA.
typedef struct fclShopBaseBoughtItem_tag
{
    u8 unk0[4]; ///< 0x0
    s16 itemId; ///< 0x4
    u8 boughtNum; ///< 0x6
    u8 unk7[1]; ///< 0x7
    u8 flags; ///< 0x8
    u8 pad_9[1]; ///< 0x9
} fclShopBaseBoughtItem;
SIZE_ASSERT(fclShopBaseBoughtItem, 10);
OFFSET_ASSERT(fclShopBaseBoughtItem, unk0, 0);
OFFSET_ASSERT(fclShopBaseBoughtItem, itemId, 4);
OFFSET_ASSERT(fclShopBaseBoughtItem, boughtNum, 6);
OFFSET_ASSERT(fclShopBaseBoughtItem, unk7, 7);
OFFSET_ASSERT(fclShopBaseBoughtItem, flags, 8);

/// Size 0x8.
typedef struct fclShopBaseBuyCheckEntry_tag
{
    u8 unk0[4]; ///< 0x0
    s16 itemId; ///< 0x4
    s16 buyCount; ///< 0x6
} fclShopBaseBuyCheckEntry;
SIZE_ASSERT(fclShopBaseBuyCheckEntry, 8);
OFFSET_ASSERT(fclShopBaseBuyCheckEntry, unk0, 0);
OFFSET_ASSERT(fclShopBaseBuyCheckEntry, itemId, 4);
OFFSET_ASSERT(fclShopBaseBuyCheckEntry, buyCount, 6);

/// Size 0x50.
typedef struct fclShopBaseBuyListWork_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pRow; ///< 0x40
    s32 rowNum; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
} fclShopBaseBuyListWork;
SIZE_ASSERT(fclShopBaseBuyListWork, 80);
OFFSET_ASSERT(fclShopBaseBuyListWork, unk0, 0);
OFFSET_ASSERT(fclShopBaseBuyListWork, pRow, 64);
OFFSET_ASSERT(fclShopBaseBuyListWork, rowNum, 72);

/// Size 0x58.
typedef struct fclShopBaseCursorState_tag
{
    u8 unk0[72]; ///< 0x0
    fclShopBaseSellCursor *pSellCursor; ///< 0x48
    u8 unk50[8]; ///< 0x50
} fclShopBaseCursorState;
SIZE_ASSERT(fclShopBaseCursorState, 88);
OFFSET_ASSERT(fclShopBaseCursorState, unk0, 0);
OFFSET_ASSERT(fclShopBaseCursorState, pSellCursor, 72);
OFFSET_ASSERT(fclShopBaseCursorState, unk50, 80);

/// Size 0xA.
typedef struct fclShopBaseFlagLeft_tag
{
    u8 unk0[8]; ///< 0x0
    s16 flags; ///< 0x8
} fclShopBaseFlagLeft;
SIZE_ASSERT(fclShopBaseFlagLeft, 10);
OFFSET_ASSERT(fclShopBaseFlagLeft, unk0, 0);
OFFSET_ASSERT(fclShopBaseFlagLeft, flags, 8);

/// Size 0xA.
typedef struct fclShopBaseFlagRight_tag
{
    u8 unk0[8]; ///< 0x0
    s16 flags; ///< 0x8
} fclShopBaseFlagRight;
SIZE_ASSERT(fclShopBaseFlagRight, 10);
OFFSET_ASSERT(fclShopBaseFlagRight, unk0, 0);
OFFSET_ASSERT(fclShopBaseFlagRight, flags, 8);

/// Size 0x6.
typedef struct fclShopBaseItemAltLeft_tag
{
    u8 unk0[4]; ///< 0x0
    s16 itemId; ///< 0x4
} fclShopBaseItemAltLeft;
SIZE_ASSERT(fclShopBaseItemAltLeft, 6);
OFFSET_ASSERT(fclShopBaseItemAltLeft, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemAltLeft, itemId, 4);

/// Size 0x6.
typedef struct fclShopBaseItemAltRight_tag
{
    u8 unk0[4]; ///< 0x0
    s16 itemId; ///< 0x4
} fclShopBaseItemAltRight;
SIZE_ASSERT(fclShopBaseItemAltRight, 6);
OFFSET_ASSERT(fclShopBaseItemAltRight, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemAltRight, itemId, 4);

/// Size 0x6.
typedef struct fclShopBaseItemLeft_tag
{
    u8 unk0[4]; ///< 0x0
    s16 itemId; ///< 0x4
} fclShopBaseItemLeft;
SIZE_ASSERT(fclShopBaseItemLeft, 6);
OFFSET_ASSERT(fclShopBaseItemLeft, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemLeft, itemId, 4);

/// Size 0x18.
typedef struct fclShopBaseItemListWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pRows; ///< 0x8
    s32 rowCount; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fclShopBaseItemListWork;
SIZE_ASSERT(fclShopBaseItemListWork, 24);
OFFSET_ASSERT(fclShopBaseItemListWork, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemListWork, pRows, 8);
OFFSET_ASSERT(fclShopBaseItemListWork, rowCount, 16);
OFFSET_ASSERT(fclShopBaseItemListWork, unk14, 20);

/// Size 0x6.
typedef struct fclShopBaseItemRight_tag
{
    u8 unk0[4]; ///< 0x0
    s16 itemId; ///< 0x4
} fclShopBaseItemRight;
SIZE_ASSERT(fclShopBaseItemRight, 6);
OFFSET_ASSERT(fclShopBaseItemRight, unk0, 0);
OFFSET_ASSERT(fclShopBaseItemRight, itemId, 4);

/// Size 0x18.
typedef struct fclShopBaseListEntry_tag
{
    s32 price; ///< 0x0
    s16 itemId; ///< 0x4
    u8 unk6[16]; ///< 0x6
    s16 customType; ///< 0x16
} fclShopBaseListEntry;
SIZE_ASSERT(fclShopBaseListEntry, 24);
OFFSET_ASSERT(fclShopBaseListEntry, price, 0);
OFFSET_ASSERT(fclShopBaseListEntry, itemId, 4);
OFFSET_ASSERT(fclShopBaseListEntry, unk6, 6);
OFFSET_ASSERT(fclShopBaseListEntry, customType, 22);

/// Size 0x18.
typedef struct fclShopBaseMemberChangeEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnApply; ///< 0x10
} fclShopBaseMemberChangeEntry;
SIZE_ASSERT(fclShopBaseMemberChangeEntry, 24);
OFFSET_ASSERT(fclShopBaseMemberChangeEntry, unk0, 0);
OFFSET_ASSERT(fclShopBaseMemberChangeEntry, pfnApply, 16);

/// Size 0x968.
typedef struct fclShopBaseMemberChangeWork_tag
{
    u8 unk0[10]; ///< 0x0
    s16 memberIdx; ///< 0xA
    u8 unkc[4]; ///< 0xC
    s64 callArg; ///< 0x10
    u8 unk18[48]; ///< 0x18
    s16 listFlags; ///< 0x48
    s16 scrollBase; ///< 0x4A
    s16 scrollOffset; ///< 0x4C
    u8 unk4e[58]; ///< 0x4E
    s64 pList; ///< 0x88
    s32 cursorIdx; ///< 0x90
    u8 unk94[292]; ///< 0x94
    s16 rowFlags[18]; ///< 0x1B8
    s32 stateIdx; ///< 0x1DC
    u8 unk1e0[2]; ///< 0x1E0
    s16 selRowIds[11]; ///< 0x1E2
    s16 listRows; ///< 0x1F8
    s16 rowKey; ///< 0x1FA
    s16 listSel; ///< 0x1FC
    u8 unk1fe[1890]; ///< 0x1FE
    fclShopBaseMemberChangeEntry *pEntry; ///< 0x960
} fclShopBaseMemberChangeWork;
SIZE_ASSERT(fclShopBaseMemberChangeWork, 2408);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, unk0, 0);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, memberIdx, 10);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, unkc, 12);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, callArg, 16);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, unk18, 24);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, listFlags, 72);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, scrollBase, 74);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, scrollOffset, 76);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, unk4e, 78);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, pList, 136);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, cursorIdx, 144);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, unk94, 148);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, rowFlags, 440);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, stateIdx, 476);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, unk1e0, 480);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, selRowIds, 482);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, listRows, 504);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, rowKey, 506);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, listSel, 508);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, unk1fe, 510);
OFFSET_ASSERT(fclShopBaseMemberChangeWork, pEntry, 2400);

/// Size 0x8.
typedef struct fclShopBaseMemberIds_tag
{
    u8 unk0[2]; ///< 0x0
    s16 flagId; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fclShopBaseMemberIds;
SIZE_ASSERT(fclShopBaseMemberIds, 8);
OFFSET_ASSERT(fclShopBaseMemberIds, unk0, 0);
OFFSET_ASSERT(fclShopBaseMemberIds, flagId, 2);
OFFSET_ASSERT(fclShopBaseMemberIds, unk4, 4);

/// Size 0x22C.
typedef struct fclShopBaseSellCursor_tag
{
    u8 unk0[554]; ///< 0x0
    s16 cursorPos; ///< 0x22A
} fclShopBaseSellCursor;
SIZE_ASSERT(fclShopBaseSellCursor, 556);
OFFSET_ASSERT(fclShopBaseSellCursor, unk0, 0);
OFFSET_ASSERT(fclShopBaseSellCursor, cursorPos, 554);

/// Size 0xA.
typedef struct fclShopBaseSellFlagLeft_tag
{
    u8 unk0[8]; ///< 0x0
    s16 flags; ///< 0x8
} fclShopBaseSellFlagLeft;
SIZE_ASSERT(fclShopBaseSellFlagLeft, 10);
OFFSET_ASSERT(fclShopBaseSellFlagLeft, unk0, 0);
OFFSET_ASSERT(fclShopBaseSellFlagLeft, flags, 8);

/// Size 0xA.
typedef struct fclShopBaseSellFlagRight_tag
{
    u8 unk0[8]; ///< 0x0
    s16 flags; ///< 0x8
} fclShopBaseSellFlagRight;
SIZE_ASSERT(fclShopBaseSellFlagRight, 10);
OFFSET_ASSERT(fclShopBaseSellFlagRight, unk0, 0);
OFFSET_ASSERT(fclShopBaseSellFlagRight, flags, 8);

/// Size 0x18.
typedef struct fclShopBaseSellListWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pRows; ///< 0x8
    s32 rowCount; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fclShopBaseSellListWork;
SIZE_ASSERT(fclShopBaseSellListWork, 24);
OFFSET_ASSERT(fclShopBaseSellListWork, flags, 0);
OFFSET_ASSERT(fclShopBaseSellListWork, unk2, 2);
OFFSET_ASSERT(fclShopBaseSellListWork, pRows, 8);
OFFSET_ASSERT(fclShopBaseSellListWork, rowCount, 16);

/// Size 0x28.
typedef struct fclShopBaseSortBufferEntry_tag
{
    s64 sortKeyA; ///< 0x0
    s64 sortKeyB; ///< 0x8
    s64 sortKeyC; ///< 0x10
    s64 sortKeyD; ///< 0x18
    s32 sortIdx; ///< 0x20
    u8 unk24[4]; ///< 0x24
} fclShopBaseSortBufferEntry;
SIZE_ASSERT(fclShopBaseSortBufferEntry, 40);
OFFSET_ASSERT(fclShopBaseSortBufferEntry, sortKeyA, 0);
OFFSET_ASSERT(fclShopBaseSortBufferEntry, sortKeyB, 8);
OFFSET_ASSERT(fclShopBaseSortBufferEntry, sortKeyC, 16);
OFFSET_ASSERT(fclShopBaseSortBufferEntry, sortKeyD, 24);
OFFSET_ASSERT(fclShopBaseSortBufferEntry, sortIdx, 32);
OFFSET_ASSERT(fclShopBaseSortBufferEntry, unk24, 36);

/// Size 0x28.
typedef struct fclShopBaseSortEntry_tag
{
    s64 keyA; ///< 0x0
    s64 keyB; ///< 0x8
    s64 keyC; ///< 0x10
    s64 keyD; ///< 0x18
    s32 keyIdx; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} fclShopBaseSortEntry;
SIZE_ASSERT(fclShopBaseSortEntry, 40);
OFFSET_ASSERT(fclShopBaseSortEntry, keyA, 0);
OFFSET_ASSERT(fclShopBaseSortEntry, keyB, 8);
OFFSET_ASSERT(fclShopBaseSortEntry, keyC, 16);
OFFSET_ASSERT(fclShopBaseSortEntry, keyD, 24);
OFFSET_ASSERT(fclShopBaseSortEntry, keyIdx, 32);

/// Size 0xA.
typedef struct fclShopBaseSortKey_tag
{
    u8 unk0[4]; ///< 0x0
    s16 sortTime; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 sortKey; ///< 0x8
} fclShopBaseSortKey;
SIZE_ASSERT(fclShopBaseSortKey, 10);
OFFSET_ASSERT(fclShopBaseSortKey, unk0, 0);
OFFSET_ASSERT(fclShopBaseSortKey, sortTime, 4);
OFFSET_ASSERT(fclShopBaseSortKey, unk6, 6);
OFFSET_ASSERT(fclShopBaseSortKey, sortKey, 8);

/// Size 0x28.
typedef struct fclShopBaseSortRow_tag
{
    s64 rowA; ///< 0x0
    s64 rowB; ///< 0x8
    s64 rowC; ///< 0x10
    s64 rowD; ///< 0x18
    s32 rowIdx; ///< 0x20
    s32 rowSub; ///< 0x24
} fclShopBaseSortRow;
SIZE_ASSERT(fclShopBaseSortRow, 40);
OFFSET_ASSERT(fclShopBaseSortRow, rowA, 0);
OFFSET_ASSERT(fclShopBaseSortRow, rowB, 8);
OFFSET_ASSERT(fclShopBaseSortRow, rowC, 16);
OFFSET_ASSERT(fclShopBaseSortRow, rowD, 24);
OFFSET_ASSERT(fclShopBaseSortRow, rowIdx, 32);
OFFSET_ASSERT(fclShopBaseSortRow, rowSub, 36);

/// Size 0x9B8.
typedef struct fclShopBaseTalkWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 talkState; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 talkMode; ///< 0x8
    u8 unka[62]; ///< 0xA
    s16 talkCursor; ///< 0x48
    s16 talkBase; ///< 0x4A
    s16 talkOffset; ///< 0x4C
    u8 unk4e[58]; ///< 0x4E
    s64 pRows; ///< 0x88
    s32 talkBusy; ///< 0x90
    u8 unk94[292]; ///< 0x94
    s16 voiceIds[18]; ///< 0x1B8
    s32 voiceIdx; ///< 0x1DC
    u8 unk1e0[2]; ///< 0x1E0
    s16 voiceRateKeys[13]; ///< 0x1E2
    s16 voiceKey; ///< 0x1FC
    u8 unk1fe[1976]; ///< 0x1FE
    u8 isDone; ///< 0x9B6
    u8 pad_9b7[1]; ///< 0x9B7
} fclShopBaseTalkWork;
SIZE_ASSERT(fclShopBaseTalkWork, 2488);
OFFSET_ASSERT(fclShopBaseTalkWork, unk0, 0);
OFFSET_ASSERT(fclShopBaseTalkWork, talkState, 4);
OFFSET_ASSERT(fclShopBaseTalkWork, unk6, 6);
OFFSET_ASSERT(fclShopBaseTalkWork, talkMode, 8);
OFFSET_ASSERT(fclShopBaseTalkWork, unka, 10);
OFFSET_ASSERT(fclShopBaseTalkWork, talkCursor, 72);
OFFSET_ASSERT(fclShopBaseTalkWork, talkBase, 74);
OFFSET_ASSERT(fclShopBaseTalkWork, talkOffset, 76);
OFFSET_ASSERT(fclShopBaseTalkWork, unk4e, 78);
OFFSET_ASSERT(fclShopBaseTalkWork, pRows, 136);
OFFSET_ASSERT(fclShopBaseTalkWork, talkBusy, 144);
OFFSET_ASSERT(fclShopBaseTalkWork, unk94, 148);
OFFSET_ASSERT(fclShopBaseTalkWork, voiceIds, 440);
OFFSET_ASSERT(fclShopBaseTalkWork, voiceIdx, 476);
OFFSET_ASSERT(fclShopBaseTalkWork, unk1e0, 480);
OFFSET_ASSERT(fclShopBaseTalkWork, voiceRateKeys, 482);
OFFSET_ASSERT(fclShopBaseTalkWork, voiceKey, 508);
OFFSET_ASSERT(fclShopBaseTalkWork, unk1fe, 510);
OFFSET_ASSERT(fclShopBaseTalkWork, isDone, 2486);

/// Size 0x8.
typedef struct fclShopBaseWaitTime_tag
{
    f32 unk0; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fclShopBaseWaitTime;
SIZE_ASSERT(fclShopBaseWaitTime, 8);
OFFSET_ASSERT(fclShopBaseWaitTime, unk0, 0);
OFFSET_ASSERT(fclShopBaseWaitTime, unk4, 4);

/// Size 0x9A8.
typedef struct fclShopBaseWork_tag
{
    s32 flagBits; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s16 typeId; ///< 0x8
    u8 unka[6]; ///< 0xA
    s64 pTask; ///< 0x10
    u8 unk18[16]; ///< 0x18
    s64 pItem; ///< 0x28
    u8 unk30[462]; ///< 0x30
    s16 equipSellCursor; ///< 0x1FE
    s16 equipConfCursor; ///< 0x200
    s16 sellCursor; ///< 0x202
    u8 unk204[1884]; ///< 0x204
    s64 pCallback; ///< 0x960
    s64 pTable; ///< 0x968
    s64 pNextWork; ///< 0x970
    s64 pSubWork; ///< 0x978
    u8 unk980[16]; ///< 0x980
    s64 pAux; ///< 0x990
    u8 unk998[8]; ///< 0x998
    u8 flag; ///< 0x9A0
    u8 unk9a1[1]; ///< 0x9A1
    s16 state; ///< 0x9A2
    u8 unk9a4[4]; ///< 0x9A4
} fclShopBaseWork_t;
SIZE_ASSERT(fclShopBaseWork_t, 2472);
OFFSET_ASSERT(fclShopBaseWork_t, flagBits, 0);
OFFSET_ASSERT(fclShopBaseWork_t, unk4, 4);
OFFSET_ASSERT(fclShopBaseWork_t, typeId, 8);
OFFSET_ASSERT(fclShopBaseWork_t, unka, 10);
OFFSET_ASSERT(fclShopBaseWork_t, pTask, 16);
OFFSET_ASSERT(fclShopBaseWork_t, unk18, 24);
OFFSET_ASSERT(fclShopBaseWork_t, pItem, 40);
OFFSET_ASSERT(fclShopBaseWork_t, unk30, 48);
OFFSET_ASSERT(fclShopBaseWork_t, equipSellCursor, 510);
OFFSET_ASSERT(fclShopBaseWork_t, equipConfCursor, 512);
OFFSET_ASSERT(fclShopBaseWork_t, sellCursor, 514);
OFFSET_ASSERT(fclShopBaseWork_t, unk204, 516);
OFFSET_ASSERT(fclShopBaseWork_t, pCallback, 2400);
OFFSET_ASSERT(fclShopBaseWork_t, pTable, 2408);
OFFSET_ASSERT(fclShopBaseWork_t, pNextWork, 2416);
OFFSET_ASSERT(fclShopBaseWork_t, pSubWork, 2424);
OFFSET_ASSERT(fclShopBaseWork_t, unk980, 2432);
OFFSET_ASSERT(fclShopBaseWork_t, pAux, 2448);
OFFSET_ASSERT(fclShopBaseWork_t, unk998, 2456);
OFFSET_ASSERT(fclShopBaseWork_t, flag, 2464);
OFFSET_ASSERT(fclShopBaseWork_t, unk9a1, 2465);
OFFSET_ASSERT(fclShopBaseWork_t, state, 2466);
OFFSET_ASSERT(fclShopBaseWork_t, unk9a4, 2468);

/// Size 0x4.
struct fclShopBase_9D9C80_ret_t
{
    s16 tradeId; ///< 0x0
    s16 itemId; ///< 0x2
};
SIZE_ASSERT(fclShopBase_9D9C80_ret_t, 4);
OFFSET_ASSERT(fclShopBase_9D9C80_ret_t, tradeId, 0);
OFFSET_ASSERT(fclShopBase_9D9C80_ret_t, itemId, 2);

/// Size 0x220.
typedef struct fclShopSelectArrowWork_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[280]; ///< 0x8
    s64 pTalkList; ///< 0x120
    s64 pSubList; ///< 0x128
    u8 unk130[232]; ///< 0x130
    s32 index; ///< 0x218
    s32 prevState; ///< 0x21C
} fclShopSelectArrowWork;
SIZE_ASSERT(fclShopSelectArrowWork, 544);
OFFSET_ASSERT(fclShopSelectArrowWork, pOwner, 0);
OFFSET_ASSERT(fclShopSelectArrowWork, unk8, 8);
OFFSET_ASSERT(fclShopSelectArrowWork, pTalkList, 288);
OFFSET_ASSERT(fclShopSelectArrowWork, pSubList, 296);
OFFSET_ASSERT(fclShopSelectArrowWork, unk130, 304);
OFFSET_ASSERT(fclShopSelectArrowWork, index, 536);
OFFSET_ASSERT(fclShopSelectArrowWork, prevState, 540);

/// Size 0x40.
typedef struct fclShopSelectEquipWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 result; ///< 0x10
    s32 selected; ///< 0x14
    u8 unk18[8]; ///< 0x18
    u8 hasItem; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pViewItems; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pSelectList; ///< 0x38
} fclShopSelectEquipWork;
SIZE_ASSERT(fclShopSelectEquipWork, 64);
OFFSET_ASSERT(fclShopSelectEquipWork, unk0, 0);
OFFSET_ASSERT(fclShopSelectEquipWork, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectEquipWork, result, 16);
OFFSET_ASSERT(fclShopSelectEquipWork, selected, 20);
OFFSET_ASSERT(fclShopSelectEquipWork, unk18, 24);
OFFSET_ASSERT(fclShopSelectEquipWork, hasItem, 32);
OFFSET_ASSERT(fclShopSelectEquipWork, unk21, 33);
OFFSET_ASSERT(fclShopSelectEquipWork, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectEquipWork, unk30, 48);
OFFSET_ASSERT(fclShopSelectEquipWork, pSelectList, 56);

/// Size 0x190.
typedef struct fclShopSelectHelpWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    s32 result; ///< 0x10
    s32 selected; ///< 0x14
    u8 unk18[9]; ///< 0x18
    u8 isOpen; ///< 0x21
    u8 unk22[6]; ///< 0x22
    s64 pViewItems; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pBindingList; ///< 0x38
    u8 unk40[320]; ///< 0x40
    s64 switchList; ///< 0x180
    s64 pSaved; ///< 0x188
} fclShopSelectHelpWork;
SIZE_ASSERT(fclShopSelectHelpWork, 400);
OFFSET_ASSERT(fclShopSelectHelpWork, unk0, 0);
OFFSET_ASSERT(fclShopSelectHelpWork, pInputSource, 8);
OFFSET_ASSERT(fclShopSelectHelpWork, result, 16);
OFFSET_ASSERT(fclShopSelectHelpWork, selected, 20);
OFFSET_ASSERT(fclShopSelectHelpWork, unk18, 24);
OFFSET_ASSERT(fclShopSelectHelpWork, isOpen, 33);
OFFSET_ASSERT(fclShopSelectHelpWork, unk22, 34);
OFFSET_ASSERT(fclShopSelectHelpWork, pViewItems, 40);
OFFSET_ASSERT(fclShopSelectHelpWork, unk30, 48);
OFFSET_ASSERT(fclShopSelectHelpWork, pBindingList, 56);
OFFSET_ASSERT(fclShopSelectHelpWork, unk40, 64);
OFFSET_ASSERT(fclShopSelectHelpWork, switchList, 384);
OFFSET_ASSERT(fclShopSelectHelpWork, pSaved, 392);

/// Size 0x128.
typedef struct fclShopSelectMoneyWork_tag
{
    u8 unk0[288]; ///< 0x0
    fclModelPair *pText; ///< 0x120
} fclShopSelectMoneyWork;
SIZE_ASSERT(fclShopSelectMoneyWork, 296);
OFFSET_ASSERT(fclShopSelectMoneyWork, unk0, 0);
OFFSET_ASSERT(fclShopSelectMoneyWork, pText, 288);

/// Size 0x60.
typedef struct fclStampShopDrawWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 ringIdx; ///< 0x4
    s32 ringIdxAlt; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s16 numA; ///< 0x14
    s16 numB; ///< 0x16
    s16 numC; ///< 0x18
    s16 rateA; ///< 0x1A
    s16 rateB; ///< 0x1C
    s16 rateC; ///< 0x1E
    u8 selA; ///< 0x20
    u8 selB; ///< 0x21
    u8 selC; ///< 0x22
    u8 unk23[1]; ///< 0x23
    u8 enabled; ///< 0x24
    u8 unk25[1]; ///< 0x25
    s16 value; ///< 0x26
    s64 pSpr; ///< 0x28
    s64 pSprAlt; ///< 0x30
    s64 pTexture; ///< 0x38
    u8 unk40[28]; ///< 0x40
    s32 count; ///< 0x5C
} fclStampShopDrawWork;
SIZE_ASSERT(fclStampShopDrawWork, 96);
OFFSET_ASSERT(fclStampShopDrawWork, unk0, 0);
OFFSET_ASSERT(fclStampShopDrawWork, ringIdx, 4);
OFFSET_ASSERT(fclStampShopDrawWork, ringIdxAlt, 8);
OFFSET_ASSERT(fclStampShopDrawWork, unkc, 12);
OFFSET_ASSERT(fclStampShopDrawWork, numA, 20);
OFFSET_ASSERT(fclStampShopDrawWork, numB, 22);
OFFSET_ASSERT(fclStampShopDrawWork, numC, 24);
OFFSET_ASSERT(fclStampShopDrawWork, rateA, 26);
OFFSET_ASSERT(fclStampShopDrawWork, rateB, 28);
OFFSET_ASSERT(fclStampShopDrawWork, rateC, 30);
OFFSET_ASSERT(fclStampShopDrawWork, selA, 32);
OFFSET_ASSERT(fclStampShopDrawWork, selB, 33);
OFFSET_ASSERT(fclStampShopDrawWork, selC, 34);
OFFSET_ASSERT(fclStampShopDrawWork, unk23, 35);
OFFSET_ASSERT(fclStampShopDrawWork, enabled, 36);
OFFSET_ASSERT(fclStampShopDrawWork, unk25, 37);
OFFSET_ASSERT(fclStampShopDrawWork, value, 38);
OFFSET_ASSERT(fclStampShopDrawWork, pSpr, 40);
OFFSET_ASSERT(fclStampShopDrawWork, pSprAlt, 48);
OFFSET_ASSERT(fclStampShopDrawWork, pTexture, 56);
OFFSET_ASSERT(fclStampShopDrawWork, unk40, 64);
OFFSET_ASSERT(fclStampShopDrawWork, count, 92);

/// Size 0x20.
typedef struct fclVintageShopAllocatorTable_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFnFind; ///< 0x10
    s64 pFnFlush; ///< 0x18
} fclVintageShopAllocatorTable;
SIZE_ASSERT(fclVintageShopAllocatorTable, 32);
OFFSET_ASSERT(fclVintageShopAllocatorTable, unk0, 0);
OFFSET_ASSERT(fclVintageShopAllocatorTable, pFnFind, 16);
OFFSET_ASSERT(fclVintageShopAllocatorTable, pFnFlush, 24);

/// Size 0x8.
typedef struct fclVintageShopAllocatorVtbl_tag
{
    fclVintageShopAllocatorTable *pTable; ///< 0x0
} fclVintageShopAllocatorVtbl;
SIZE_ASSERT(fclVintageShopAllocatorVtbl, 8);
OFFSET_ASSERT(fclVintageShopAllocatorVtbl, pTable, 0);

/// Size 0x8.
typedef struct fclVintageShopEntryList_tag
{
    s64 pEntry; ///< 0x0
} fclVintageShopEntryList;
SIZE_ASSERT(fclVintageShopEntryList, 8);
OFFSET_ASSERT(fclVintageShopEntryList, pEntry, 0);

/// Size 0x20.
typedef struct fclVintageShopLink_tag
{
    u8 unk0[24]; ///< 0x0
#ifdef __cplusplus
    u32 *(*pOwner)(fclVintageShopOwner *, fclVintageShopTask *); ///< 0x18
#else
    u32 *(*pOwner)(fclVintageShopOwner *, void *); ///< 0x18
#endif
} fclVintageShopLink;
SIZE_ASSERT(fclVintageShopLink, 32);
OFFSET_ASSERT(fclVintageShopLink, unk0, 0);
OFFSET_ASSERT(fclVintageShopLink, pOwner, 24);

/// Size 0x20.
typedef struct fclVintageShopListLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pOwner; ///< 0x18
} fclVintageShopListLink;
SIZE_ASSERT(fclVintageShopListLink, 32);
OFFSET_ASSERT(fclVintageShopListLink, unk0, 0);
OFFSET_ASSERT(fclVintageShopListLink, pOwner, 24);

/// Size 0x8.
typedef struct fclVintageShopListOwner_tag
{
    fclVintageShopListLink *pLink; ///< 0x0
} fclVintageShopListOwner;
SIZE_ASSERT(fclVintageShopListOwner, 8);
OFFSET_ASSERT(fclVintageShopListOwner, pLink, 0);

/// Size 0x8.
typedef struct fclVintageShopOwner_tag
{
    fclVintageShopLink *pLink; ///< 0x0
} fclVintageShopOwner;
SIZE_ASSERT(fclVintageShopOwner, 8);
OFFSET_ASSERT(fclVintageShopOwner, pLink, 0);

/// Size 0x8.
typedef struct fclVintageShopRefList_tag
{
    s64 pRefObj; ///< 0x0
} fclVintageShopRefList;
SIZE_ASSERT(fclVintageShopRefList, 8);
OFFSET_ASSERT(fclVintageShopRefList, pRefObj, 0);

#ifdef __cplusplus
/// Size 0x80.
class fclVintageShopTask
{
public:
    fclVintageShopOwner *m_pOwner; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s16 m_unk20; ///< 0x20
    u8 m_unk22[2]; ///< 0x22
    s32 m_unk24; ///< 0x24
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    fclVintageShopRefList *m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_RefState; ///< 0x50
    fclVintageShopListOwner *m_unk58; ///< 0x58
    fclVintageShopEntryList *m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s64 m_EntryState; ///< 0x70
    fclVintageShopAllocatorVtbl *m_unk78; ///< 0x78

    virtual u32 *dtor();
    virtual u32 *Release();
    fclVintageShopTask(fclMemAllocator *a0);
    ~fclVintageShopTask();
};
SIZE_ASSERT(fclVintageShopTask, 128);
OFFSET_ASSERT(fclVintageShopTask, m_pOwner, 8);
OFFSET_ASSERT(fclVintageShopTask, m_unk10, 16);
OFFSET_ASSERT(fclVintageShopTask, m_unk18, 24);
OFFSET_ASSERT(fclVintageShopTask, m_unk20, 32);
OFFSET_ASSERT(fclVintageShopTask, m_unk22, 34);
OFFSET_ASSERT(fclVintageShopTask, m_unk24, 36);
OFFSET_ASSERT(fclVintageShopTask, m_unk28, 40);
OFFSET_ASSERT(fclVintageShopTask, m_unk30, 48);
OFFSET_ASSERT(fclVintageShopTask, m_unk38, 56);
OFFSET_ASSERT(fclVintageShopTask, m_unk40, 64);
OFFSET_ASSERT(fclVintageShopTask, m_unk48, 72);
OFFSET_ASSERT(fclVintageShopTask, m_RefState, 80);
OFFSET_ASSERT(fclVintageShopTask, m_unk58, 88);
OFFSET_ASSERT(fclVintageShopTask, m_unk60, 96);
OFFSET_ASSERT(fclVintageShopTask, m_unk68, 104);
OFFSET_ASSERT(fclVintageShopTask, m_EntryState, 112);
OFFSET_ASSERT(fclVintageShopTask, m_unk78, 120);
#endif

/// Size 0x80.
typedef struct fclVintageShopTaskObject_tag
{
    s64 pVtbl; ///< 0x0
    fclVintageShopOwner *pOwner; ///< 0x8
    s64 prio; ///< 0x10
    s64 flags; ///< 0x18
    s16 state; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s32 mode; ///< 0x24
    s64 pRes; ///< 0x28
    s64 pRefCounted; ///< 0x30
    s64 pRefObj; ///< 0x38
    fclVintageShopRefList *pRefList; ///< 0x40
    s64 extra; ///< 0x48
    s32 statusBits; ///< 0x50
    u8 unk54[4]; ///< 0x54
    fclVintageShopListOwner *pListOwner; ///< 0x58
    fclVintageShopEntryList *pEntryList; ///< 0x60
    s64 userData; ///< 0x68
    s32 handleId; ///< 0x70
    u8 unk74[4]; ///< 0x74
    fclVintageShopAllocatorVtbl *pAllocVtbl; ///< 0x78
} fclVintageShopTaskObject;
SIZE_ASSERT(fclVintageShopTaskObject, 128);
OFFSET_ASSERT(fclVintageShopTaskObject, pVtbl, 0);
OFFSET_ASSERT(fclVintageShopTaskObject, pOwner, 8);
OFFSET_ASSERT(fclVintageShopTaskObject, prio, 16);
OFFSET_ASSERT(fclVintageShopTaskObject, flags, 24);
OFFSET_ASSERT(fclVintageShopTaskObject, state, 32);
OFFSET_ASSERT(fclVintageShopTaskObject, unk22, 34);
OFFSET_ASSERT(fclVintageShopTaskObject, mode, 36);
OFFSET_ASSERT(fclVintageShopTaskObject, pRes, 40);
OFFSET_ASSERT(fclVintageShopTaskObject, pRefCounted, 48);
OFFSET_ASSERT(fclVintageShopTaskObject, pRefObj, 56);
OFFSET_ASSERT(fclVintageShopTaskObject, pRefList, 64);
OFFSET_ASSERT(fclVintageShopTaskObject, extra, 72);
OFFSET_ASSERT(fclVintageShopTaskObject, statusBits, 80);
OFFSET_ASSERT(fclVintageShopTaskObject, unk54, 84);
OFFSET_ASSERT(fclVintageShopTaskObject, pListOwner, 88);
OFFSET_ASSERT(fclVintageShopTaskObject, pEntryList, 96);
OFFSET_ASSERT(fclVintageShopTaskObject, userData, 104);
OFFSET_ASSERT(fclVintageShopTaskObject, handleId, 112);
OFFSET_ASSERT(fclVintageShopTaskObject, unk74, 116);
OFFSET_ASSERT(fclVintageShopTaskObject, pAllocVtbl, 120);

/// Size 0xB0.
typedef struct fclWeaponCursorList_tag
{
    u8 unk0[168]; ///< 0x0
    void **pItems; ///< 0xA8
} fclWeaponCursorList;
SIZE_ASSERT(fclWeaponCursorList, 176);
OFFSET_ASSERT(fclWeaponCursorList, unk0, 0);
OFFSET_ASSERT(fclWeaponCursorList, pItems, 168);

/// Size 0x1C0.
typedef struct fclWeaponTopTag_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[12]; ///< 0x10
    f32 scale; ///< 0x1C
    u8 unk20[1]; ///< 0x20
    u8 unk21; ///< 0x21
    u8 unk22[38]; ///< 0x22
    void *pSwitchList; ///< 0x48
    s64 timer; ///< 0x50
    u8 unk58[296]; ///< 0x58
    fldInputHandle **pHandles; ///< 0x180
    u8 unk188[48]; ///< 0x188
    s64 value; ///< 0x1B8
} fclWeaponTopTag;
SIZE_ASSERT(fclWeaponTopTag, 448);
OFFSET_ASSERT(fclWeaponTopTag, unk0, 0);
OFFSET_ASSERT(fclWeaponTopTag, pInputSource, 8);
OFFSET_ASSERT(fclWeaponTopTag, unk10, 16);
OFFSET_ASSERT(fclWeaponTopTag, scale, 28);
OFFSET_ASSERT(fclWeaponTopTag, unk20, 32);
OFFSET_ASSERT(fclWeaponTopTag, unk21, 33);
OFFSET_ASSERT(fclWeaponTopTag, unk22, 34);
OFFSET_ASSERT(fclWeaponTopTag, pSwitchList, 72);
OFFSET_ASSERT(fclWeaponTopTag, timer, 80);
OFFSET_ASSERT(fclWeaponTopTag, unk58, 88);
OFFSET_ASSERT(fclWeaponTopTag, pHandles, 384);
OFFSET_ASSERT(fclWeaponTopTag, unk188, 392);
OFFSET_ASSERT(fclWeaponTopTag, value, 440);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fclShopBaseEquipBindingSetup(fclShopSelectEquipWork *a0, _fclShopBaseWork_t *a1);
u32 *fclShopBaseHelpBindingSetup(fclShopSelectHelpWork *a0, _fclShopBaseWork_t *a1);
f32 *fclWeaponCursorGetEntry(fclWeaponCursorList *a0, s32 a1, s64 *a2);
s64 *fclShopTaskStart(fclShopSelectMoneyWork *a0, s32 a1, s64 *a2);
void fclWeaponCursorSetPos(fclWeaponTopTag *pWeaponTopTag, s32 index, f32 posX, f32 posY);
f32 *fclWeaponCursorSetRect(fclWeaponTopTag *pWeaponTopTag, s32 index, char bTall, f32 posX, f32 posY);
s64 fclShopBaseInputEnd(fclWeaponTopTag *a0, s32 a1);
s64 fclShopBaseInputBegin(fclWeaponTopTag *a0, s32 a1);
void fclShopTalkLineDraw(fclShopSelectArrowWork *pShopSelectArrowWork);
void fclShopTaskEnd(fclShopSelectArrowWork *pShopSelectArrowWork, s32 index);
s16 fclShopBaseGetUserID(u16 itemID);
s32 fclShopBaseCreateMemberList(fclShopBaseMemberIds *a0);
bool fclShopBaseCheckFixedItem(_fclShopBaseItemList_t *pFclShopBaseItemList);
bool fclShopBaseCheckBuyCustom(fclShopBaseListEntry *pEntry, s32 bCheckCustom);
s32 fclShopBaseFindArcana(void);
gfdTask *fclShopBaseStart(gfdTask *id, void *pCallback, _fclShopBaseTbl_t *pTable, s16 state, char flag);
s64 fclShopBaseUpdateMain(gfdTask *a1, long double a2) HIDDEN;
void fclShopBaseDell(gfdTask *id) HIDDEN;
_fclShopBaseItemList_t *fclShopBaseGetItemListData(_fclShopBaseItemPage_t *pItemPage, s32 no);
void fclShopBaseInitHandle(s64 a0);
void fclShopBaseWorkInit(s32 index, char value);
s32 fclShopBaseGetFlag(s64 a1);
void fclShopBaseUpdateShopNewListFlag(void);
s64 fclShopBaseSetTalkTable(s64 a1);
s64 fclShopBaseModelAnimeSet(gfdTask *a0, u64 a1, u64 a2);
s32 fclShopBaseBgModelAnimeAdvance(gfdTask *pTask);
bool fclShopBaseBgModelMotionSync(gfdTask *id);
void fclShopBaseBgModelSetVisible(gfdTask *id, char visible);
void fclShopBaseFieldNpcModelSetVisible(s32 major, s32 minor, s32 sub, char visible);
void fclShopBaseFieldNpcModelSetStartPosData_SCENE0(gfdTask *id, s32 major, s32 minor, s32 sub, char inVisible);
void fclShopBaseSetBuyConfCursorTypeLateral(gfdTask *id);
s32 fclShopBaseWorkTerm(gfdTask *pTask);
s32 fclShopBaseGetEquipConfCursor(gfdTask *pTask);
s32 fclShopBaseGetEquipSellCursor(gfdTask *pTask);
s32 fclShopBaseGetSellConfCursor(gfdTask *pTask);
s32 fclShopBaseGetAllSellCursor(fclShopBaseCursorState *pShopBaseCursorState);
s32 scrGetCommandTimer(void);
void fclShopBaseHelpTaskWaitStart(void);
s32 fclShopBaseCheckWait(void);
s32 fclShopBaseGetState(void);
s32 fclShopBaseGetOpenFlag(void);
s32 fclShopBaseCheckEnd(void);
void fclShopBaseEnd(void);
s64 fclShopBaseGetTask(void);
s64 fclShopBaseGetGameData(void);
s64 fclShopBaseReadStart(_fclShopBaseWork_t *a0);
s64 fclShopBaseSetState(_fclShopBaseWork_t *a0, u64 a1);
void fclShopBaseCreateTopMenu(_fclShopBaseWork_t *pWork);
void fclShopBaseSetBuySelect(_fclShopBaseWork_t *pWork);
void fclShopBasePlayTalkVoice(fclShopBaseTalkWork *a0, s32 a1);
s32 fclShopBaseCreateBuyItemList(_fclShopBaseList_t *pList, s32 type, u8 subType, u32 flag);
s64 fclShopBaseAddBuyItemList(fclShopBaseItemListWork *a0, s64 a1, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7);
s64 j_fclCommonCheckBuyItem(s64 a1) HIDDEN;
s64 fclShopBaseSortCompare(fclShopBaseSortKey *a0, fclShopBaseSortKey *a1) HIDDEN;
s64 fclShopBaseCompareFlagDesc(fclShopBaseFlagLeft *a0, fclShopBaseFlagRight *a1) HIDDEN;
s64 fclShopBaseCheckBuyableItem(s64 itemId) HIDDEN;
s64 fclShopBaseCheckCardTradeItem(s64 a1) HIDDEN;
s64 fclShopBaseCompareSellFlagDesc(fclShopBaseSellFlagLeft *a0, fclShopBaseSellFlagRight *a1) HIDDEN;
s64 fclShopBaseCheckBookItem(s64 a1) HIDDEN;
s64 fclShopBaseCheckMarketItem(s64 a1) HIDDEN;
s64 fclShopBaseCheckTimedItem(s64 a1) HIDDEN;
s32 fclShopBaseCheckBuyEquip(s64 a1, s64 a2);
fclShopBase_9D9C80_ret_t *fclShopBaseFindTradeEntry(s64 a1);
s64 fclShopBaseSortRowsAdaptive(s64 result, fclShopBaseSortRow *a1, s64(*(*a3))(s64, s64), u64 a4, fclShopBaseSortRow *a5, s64 a6);
s64 fclShopBaseMergeSortBuffered(fclShopBaseSortEntry *a0, fclShopBaseSortRow *a1, s64(*(*a3))(s64, s64), u64 a4, fclShopBaseSortRow *a5);
s64 fclShopBaseMergeAdaptive(s64 result, fclShopBaseSortRow *a1, fclShopBaseSortRow *a3, s64(*(*a4))(s64, s64), s64 a5, s64 a6, fclShopBaseSortBufferEntry *a7, s64 a8);
void fclShopBaseCreateSellItemList(fclShopBaseSellListWork *a0, void *a1);
void fclShopBaseAddSellItemListEx(fclShopBaseSellListWork *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s64 fclShopBaseCompareItemCategory(fclShopBaseItemLeft *a0, fclShopBaseItemRight *a1) HIDDEN;
void fclShopBaseItemListReset(_fclShopBaseItemPage_t *pItemWork);
void fclShopBaseSortBuyItemList(fclShopBaseItemListWork *a0, s64 a1, u32 a2, char a3);
s64 fclShopBaseAddBuyEquipOther(fclShopBaseItemListWork *a0, s64 a1, s64 a3);
s64 fclShopBaseCompareItemCategoryDesc(fclShopBaseItemAltLeft *a0, fclShopBaseItemAltRight *a1) HIDDEN;
s64 fclShopBaseAddBuyEquipCurrent(fclShopBaseItemListWork *a0, s16 a1, s32 a2);
s64 fclShopBaseAddBuyEquipAll(fclShopBaseItemListWork *a0, s16 a1, s32 a2);
void fclShopBaseUpdateIdleTalk(fclShopBaseTalkWork *a0);
s64 fclShopBaseDecideBuyItem(_fclShopBaseWork_t *a0);
s64 fclShopBaseBuyChangeMember(fclShopBaseMemberChangeWork *a0);
s32 fclShopBaseCheckBuyItemLimit(_fclShopBaseWork_t *pWork, fclShopBaseBuyCheckEntry *pEntry);
s64 fclShopBaseDecideEquipItem(_fclShopBaseWork_t *a0);
s32 fclShopBaseGetCursorStep(s64 a1, s64 a2);
s64 fclShopBaseAddItemNum(fclShopBaseBoughtItem *a0, s32 a1);
void fclShopBaseUpdateBuyMaxNum(fclShopBaseBuyListWork *a0, s32 a1);
s64 fclShopBaseOpenItemList(_fclShopBaseWork_t *a0);
s64 fclShopBaseAddBuyGunList(fclShopBaseItemListWork *a0, s16 a1, u16 a2, s16 a3);
void fclShopBaseSellItem(s32 price, u16 itemID, u8 num);
void fclShopBaseSellDecide(_fclShopBaseWork_t *pWork);
s32 fclShopBaseCollectBuyableItems(s64 a1, s64 a2, s64 a3, s64 a4);
void fclShopBaseSetExit(_fclShopBaseWork_t *pWork);
void fclShopSwitchInitTable(void);
gfdTask *fclStampShopTaskStart(gfdTask *pParent);
s64 fclMementosPointShopUpdate(gfdTask *a1) HIDDEN;
s64 fclStampShopTaskDestroy(gfdTask *a0) HIDDEN;
s32 fclStampShopCheckEnd(void);
void fclStampShopDraw(s64 a0, fclStampShopDrawWork *a1) HIDDEN;
extern u32 fclShopBaseTalkVoiceIdTable[11] HIDDEN;
extern u32 fclShopBaseTalkVoiceRateTable[11] HIDDEN;
extern const char *gameTaskTypeName;
extern const char *fclStampShopCountFormats[11] HIDDEN;
extern const char *fclStampShopRateFormats[11] HIDDEN;
extern const char *fclStampShopConfirmTitleFormats[11] HIDDEN;
extern const char *fclStampShopConfirmTextFormats[11] HIDDEN;
extern const char *fclStampShopCostFormats[11] HIDDEN;
#ifdef __cplusplus
extern std::nothrow_t *gameNothrow HIDDEN;
#else
extern void *gameNothrow HIDDEN;
#endif
extern u8 *fclShopBaseEndFlag HIDDEN;
extern u8 *fclShopBaseState HIDDEN;
extern u8 *fclShopBasePanelTaskName HIDDEN;
extern u8 *fclShopBaseWaitFlag HIDDEN;
extern fclShopBaseWaitTime fclShopBaseIdleTimerPtr HIDDEN;
extern u8 *fclShopBaseResultPtr HIDDEN;
extern u8 *fclShopBaseWork HIDDEN;
extern void *fclShopSwitchItemRects HIDDEN;
extern void *fclShopSwitchListPrevRects HIDDEN;
extern void *fclShopSwitchListNextRects HIDDEN;
#ifdef __cplusplus
}
#endif
