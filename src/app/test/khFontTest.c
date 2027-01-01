#include "include_asm.h"
#include "app/test/khFontTest.h"

s32 khFontTestGetItemSubId(u32 idx)
{
    u8 *pData = khFontTestItemTable + ((u32 *)khFontTestItemTable)[4];

    return ((khFontTestItemSet *)pData)->items[idx].subId;
}
s32 khFontTestGetItemCategory(u32 idx)
{
    u8 *pData = khFontTestItemTable + ((u32 *)khFontTestItemTable)[4];

    return ((khFontTestItemSet *)pData)->items[idx].category;
}
s32 khMypalaceGetEntryFlag(u32 idx)
{
    u8 *pData = khFontTestItemTable + ((u32 *)khFontTestItemTable)[4];

    return ((khFontTestItemSet *)pData)->items[idx].entryFlag;
}
s32 khFontTestGetItemKind(u32 idx)
{
    u8 *pData = khFontTestItemTable + ((u32 *)khFontTestItemTable)[4];

    return ((khFontTestItemSet *)pData)->items[idx].kind;
}
s64 khFontTestGetItemPrice(u32 idx)
{
    u8 *pData = khFontTestItemTable + ((u32 *)khFontTestItemTable)[4];

    return ((khFontTestItemSet *)pData)->items[idx].price;
}
khNameEntry *subAreaGetName(s32 idx)
{
    u8 *pBase = (u8 *)subAreaNameTable;
    u8 *pData = pBase + ((u32 *)pBase)[4];
    khNameSet *pSet = (khNameSet *)pData;
    khNameEntry *pEntry = &pSet->items[idx];

    return pSet->header.count > idx ? pEntry : NULL;
}
s32 msnOrnamentGetCount(void)
{
    u8 *p = msnOrnamentTable + ((u32 *)msnOrnamentTable)[4];

    return ((u32 *)p)[2];
}

msnOrnamentEntry *msnSubTableGetEntry(u32 idx)
{
    u8 *pData = msnOrnamentTable + ((u32 *)msnOrnamentTable)[4];

    return &((msnOrnamentSet *)pData)->items[idx];
}
khNameEntry *gameDataGetWeaponOrnamentInfo(s32 idx)
{
    u8 *pBase = (u8 *)gameWeaponOrnamentData;
    u8 *pData = pBase + ((u32 *)pBase)[4];
    khNameSet *pSet = (khNameSet *)pData;
    khNameEntry *pEntry = &pSet->items[idx];

    return pSet->header.count > idx ? pEntry : NULL;
}
s32 msnAwardGetCount(void)
{
    u8 *p = awardMissionTable + ((u32 *)awardMissionTable)[4];

    return ((u32 *)p)[2];
}

s32 msnAwardGetKind(u32 idx)
{
    u8 *pData = awardMissionTable + ((u32 *)awardMissionTable)[4];

    return ((awardMissionSet *)pData)->items[idx].kind;
}
s32 msnDataGetAwardValue(u32 idx)
{
    u8 *pData = awardMissionTable + ((u32 *)awardMissionTable)[4];

    return ((awardMissionSet *)pData)->items[idx].value;
}
s32 awardGetTargetCount(u32 idx)
{
    u8 *pData = awardMissionTable + ((u32 *)awardMissionTable)[4];

    return ((awardMissionSet *)pData)->items[idx].targetCount;
}
s32 awardGetCondType(u32 idx)
{
    u8 *pData = awardMissionTable + ((u32 *)awardMissionTable)[4];

    return ((awardMissionSet *)pData)->items[idx].condType;
}
khNameEntry *subAwardGetName(s32 idx)
{
    u8 *pBase = (u8 *)subAwardNameData;
    u8 *pData = pBase + ((u32 *)pBase)[4];
    khNameSet *pSet = (khNameSet *)pData;
    khNameEntry *pEntry = &pSet->items[idx];

    return pSet->header.count > idx ? pEntry : NULL;
}
INCLUDE_ASM(subMypTableTaskStart);
INCLUDE_ASM(subMypTableLoadProc);
INCLUDE_ASM(gameFreeWorkDataC);
u16 *gameByteSwapRecordU16(gameByteSwapRecord *pRecord)
{
    pRecord->version = __builtin_bswap16(pRecord->version);
    pRecord->flags = __builtin_bswap16(pRecord->flags);
    pRecord->left = __builtin_bswap16(pRecord->left);
    pRecord->top = __builtin_bswap16(pRecord->top);
    pRecord->right = __builtin_bswap16(pRecord->right);
    pRecord->bottom = __builtin_bswap16(pRecord->bottom);
    pRecord->count = __builtin_bswap16(pRecord->count);
    pRecord->size = __builtin_bswap32(pRecord->size);
    pRecord->offset = __builtin_bswap32(pRecord->offset);
    return (u16 *)&pRecord->version;
}

u16 *gameByteSwapU16A(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16B(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16C(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16D(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16E(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16F(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16G(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *gameByteSwapU16H(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}
