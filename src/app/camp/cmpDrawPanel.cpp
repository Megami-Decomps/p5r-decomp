#include "include_asm.h"
#include "app/camp/cmpDrawPanel.h"
#include "app/field/fldProcOption.h"
#include "app/field/fldProcOption_2.h"
#include "app/mission/msnWindow.h"
#include "app/test/khFontTest.h"
#include "app/camp/cmpUi.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cmpDrawStampPanelGlobal);
INCLUDE_ASM(cmpDrawStampPanel);
INCLUDE_ASM(cmpDrawStampPanelMessage);
INCLUDE_ASM(cmpDrawStampPanelTitle);
INCLUDE_ASM(cmpDrawNumberSprites);
INCLUDE_ASM(cmpDrawStampPanelSprite);
INCLUDE_ASM(cmpDrawStampPanelSpritePair);
INCLUDE_ASM(itfMenuDrawScreenScaleOn);
INCLUDE_ASM(cmpDrawStampPanelArea);
INCLUDE_ASM(fclScript_MYP_CONF_OBJECT);
INCLUDE_ASM(fldSelectColorSetUpdate);
INCLUDE_ASM(mypalaceMenuTaskUpdate);
void mypalaceMenuTaskFree(gfdTask *task)
{
    subMypCmnWindowAnimSet *pWork = (subMypCmnWindowAnimSet *)task->workData;
    if (pWork->pAnimIn != nullptr)
    {
        cmpUiAnimFree(pWork->pAnimIn);
        pWork->pAnimIn = nullptr;
    }
    if (pWork->pAnimMain != nullptr)
    {
        cmpUiAnimFree(pWork->pAnimMain);
        pWork->pAnimMain = nullptr;
    }
    if (pWork->pAnimOut != nullptr)
    {
        cmpUiAnimFree(pWork->pAnimOut);
        pWork->pAnimOut = nullptr;
    }
    gfdMemFree(pWork);
}
INCLUDE_ASM(cmpDrawStampPanelByMode);
INCLUDE_ASM(subViewerPanelSetCursor);
INCLUDE_ASM(subViewerPanelTaskUpdate);
INCLUDE_ASM(mypalaceListTaskFree);
INCLUDE_ASM(_ZN20royalMypalaceRefCellD1Ev);
INCLUDE_ASM(_ZN20royalMypalaceRefCellD0Ev);
s32 fldProcOptionGetValue(void)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

sub_D860D0_ret_t *msnDataGetVideoTable(void)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    void *table = data + ((u32 *)data)[4] + 16;

    return (sub_D860D0_ret_t *)table;
}

void *msnDataGetVideoInfo(u32 index)
{
    u8 *data = (u8 *)gameVideoInfoData;
    u8 *p = data + ((u32 *)data)[4];
    void *pEntry = p + (s64)(s32)index * 64 + 16;
    return ((s32 *)p)[2] > (s32)index ? pEntry : nullptr;
}
u64 *fldProcOptionGetEntry(u32 index)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    u32 stride = 28;
    void *pEntry = data + ((u32 *)data)[4] + (u64)index * stride + 32;

    return (u64 *)pEntry;
}


s32 msnDataGetVideoTrackCount(u32 index)
{
    u8 *data = (u8 *)royalMypalaceMsnData.pData;
    u32 stride = 28;
    u8 *pEntry = data + ((u32 *)data)[4] + (u64)index * stride;

    return ((u16 *)pEntry)[17];
}

INCLUDE_ASM(subVideoViewerGetListCount);
INCLUDE_ASM(subVideoViewerGetListEntries);
s32 msnSoundTrackGetCount(void)
{
    u8 *data = subMypListData.pData;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

void *msnDataGetSoundTable(void)
{
    u8 *data = subMypListData.pData;
    return data + ((u32 *)data)[4] + 16;
}
INCLUDE_ASM(subMypGetEntryData);
INCLUDE_ASM(subMypGetEntryLimit);
INCLUDE_ASM(subMypGetListCount);
INCLUDE_ASM(subMypGetListEntries);
s32 msnImageGetCount(void)
{
    u8 *data = msnRecordTableData.pData;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

void *subGalleryGetListData(void)
{
    u8 *data = msnRecordTableData.pData;
    return data + ((u32 *)data)[4] + 16;
}
INCLUDE_ASM(msnItemTableGetEntry);
INCLUDE_ASM(msnRecordTableGetRecord);
#ifdef NON_MATCHING
// 5/20 words differ
s32 msnRecordTableGetRecordValue(s64 index)
{
    u32 i = (u32)index;
    u8 *data = msnRecordTableData.pData;
    u8 *pEntry = data + ((u32 *)data)[4] + i * 20ull;
    return ((u16 *)pEntry)[13];
}
#else
INCLUDE_ASM(msnRecordTableGetRecordValue);
#endif

INCLUDE_ASM(msnMypGetEntryValue);
INCLUDE_ASM(msnMypGetEntryData);
s32 khDataGetEntryCount(void)
{
    u8 *data = khFontTestItemTable;
    void *p = data + ((u32 *)data)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(testMenuDraw);
#ifdef NON_MATCHING
// 6/16 words differ
s32 khDataGetEntryKind(s64 index)
{
    u32 i = (u32)index;
    u8 *data = khFontTestItemTable;
    u8 *pEntry = data + ((u32 *)data)[4] + i * 20ull;
    return ((u16 *)pEntry)[8];
}
#else
INCLUDE_ASM(khDataGetEntryKind);
#endif
