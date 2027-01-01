#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x16F0.
typedef struct itfMsgWarningWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 warnNum; ///< 0xC
    u8 unk10[5852]; ///< 0x10
    s32 warnIdx; ///< 0x16EC
} itfMsgWarningWork;
SIZE_ASSERT(itfMsgWarningWork, 5872);
OFFSET_ASSERT(itfMsgWarningWork, unk0, 0);
OFFSET_ASSERT(itfMsgWarningWork, warnNum, 12);
OFFSET_ASSERT(itfMsgWarningWork, unk10, 16);
OFFSET_ASSERT(itfMsgWarningWork, warnIdx, 5868);

/// Size 0x10.
typedef struct itfMsgWindowList_tag
{
    u8 unk0[12]; ///< 0x0
    s32 count; ///< 0xC
} itfMsgWindowList_t;
SIZE_ASSERT(itfMsgWindowList_t, 16);
OFFSET_ASSERT(itfMsgWindowList_t, unk0, 0);
OFFSET_ASSERT(itfMsgWindowList_t, count, 12);

/// Size 0x3558.
typedef struct itfPanelMapItems_tag
{
    u8 unk0[12]; ///< 0x0
    s32 selectedIndex; ///< 0xC
    s32 visibleCount; ///< 0x10
    u8 unk14[11308]; ///< 0x14
    u8 itemFlags[2320]; ///< 0x2C40
    s32 itemCount; ///< 0x3550
    f32 itemRates[1]; ///< 0x3554
} itfPanelMapItems;
SIZE_ASSERT(itfPanelMapItems, 13656);
OFFSET_ASSERT(itfPanelMapItems, unk0, 0);
OFFSET_ASSERT(itfPanelMapItems, selectedIndex, 12);
OFFSET_ASSERT(itfPanelMapItems, visibleCount, 16);
OFFSET_ASSERT(itfPanelMapItems, unk14, 20);
OFFSET_ASSERT(itfPanelMapItems, itemFlags, 11328);
OFFSET_ASSERT(itfPanelMapItems, itemCount, 13648);
OFFSET_ASSERT(itfPanelMapItems, itemRates, 13652);

/// Size 0x3554.
typedef struct itfSelectPieceList_tag
{
    f32 animValues[3]; ///< 0x0
    s32 index; ///< 0xC
    s32 base; ///< 0x10
    u8 unk14[13628]; ///< 0x14
    s32 entryNum; ///< 0x3550
} itfSelectPieceList;
SIZE_ASSERT(itfSelectPieceList, 13652);
OFFSET_ASSERT(itfSelectPieceList, animValues, 0);
OFFSET_ASSERT(itfSelectPieceList, index, 12);
OFFSET_ASSERT(itfSelectPieceList, base, 16);
OFFSET_ASSERT(itfSelectPieceList, unk14, 20);
OFFSET_ASSERT(itfSelectPieceList, entryNum, 13648);

/// Size 0xF0.
typedef struct itfSelectTimeBar_tag
{
    u8 unk0[168]; ///< 0x0
    f32 barPosX; ///< 0xA8
    f32 barPosY; ///< 0xAC
    u8 unkb0[60]; ///< 0xB0
    f32 barRatio; ///< 0xEC
} itfSelectTimeBar;
SIZE_ASSERT(itfSelectTimeBar, 240);
OFFSET_ASSERT(itfSelectTimeBar, unk0, 0);
OFFSET_ASSERT(itfSelectTimeBar, barPosX, 168);
OFFSET_ASSERT(itfSelectTimeBar, barPosY, 172);
OFFSET_ASSERT(itfSelectTimeBar, unkb0, 176);
OFFSET_ASSERT(itfSelectTimeBar, barRatio, 236);

#ifdef __cplusplus
extern "C" {
#endif
void drawMsgWindowCallback_SIMPLE_SELECT_WARNING(void *pData, itfMsgWarningWork *a1) HIDDEN;
void itfMsgWindowSimpleDraw(s64 a0, itfMsgWindowList_t *a1) HIDDEN;
void itfMsgSelectTimeBarDraw(s64 a0, itfSelectTimeBar *pTimeBar) HIDDEN;
s32 itfSelectPieceListUpdate(itfSelectPieceList *a0, s32 a1);
void itfPanelMapUpdate(s64 a0, itfPanelMapWork *a1) HIDDEN;
void itfPanelMapBoxDraw(s64 result, s32 a1, u32 a3, u8 a4, u8 a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void itfPanelMapItemText(itfPanelMapItems *pItems, s32 itemOffset, s32 color, f32 offsetX, f32 offsetY);
void itfPanelMapItemDraw(itfPanelMapWork *a0, s32 a1, u32 a2, f32 a3, f32 a4);
void itfMsgSelectButtonSetup(void);
extern char itfLabelFontName[13] HIDDEN;
extern void *itfSelectButtonTableRef HIDDEN;
#ifdef __cplusplus
}
#endif
