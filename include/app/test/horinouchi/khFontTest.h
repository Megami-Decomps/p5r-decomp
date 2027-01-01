#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/test/fclName.h"

/// Size 0x5E28.
typedef struct _chatMessWindow_tag
{
    u8 unk0[4]; ///< 0x0
    s16 state; ///< 0x4
    u8 unk6[1106]; ///< 0x6
    s16 pageData[154]; ///< 0x458
    s32 pageIdx; ///< 0x58C
    u8 unk590[1320]; ///< 0x590
    s64 pCurEntry; ///< 0xAB8
    s64 pPrevEntry; ///< 0xAC0
    s64 pNextEntry; ///< 0xAC8
    s64 pSaveEntry; ///< 0xAD0
    u8 isActive; ///< 0xAD8
    u8 unkad9[3]; ///< 0xAD9
    f32 cursorX; ///< 0xADC
    f32 cursorY; ///< 0xAE0
    f32 cursorW; ///< 0xAE4
    f32 cursorH; ///< 0xAE8
    f32 marginX; ///< 0xAEC
    f32 marginY; ///< 0xAF0
    f32 marginW; ///< 0xAF4
    f32 marginH; ///< 0xAF8
    f32 scrollX; ///< 0xAFC
    f32 scrollY; ///< 0xB00
    f32 scrollW; ///< 0xB04
    f32 scrollH; ///< 0xB08
    f32 scrollDestX; ///< 0xB0C
    f32 field_b10; ///< 0xB10
    s32 scrollBase; ///< 0xB14
    s64 slotFlags; ///< 0xB18
    s64 touchPos; ///< 0xB20
    s64 touchSize; ///< 0xB28
    s64 labelPos; ///< 0xB30
    s64 labelSize; ///< 0xB38
    s64 iconPos; ///< 0xB40
    s64 iconSize; ///< 0xB48
    s64 tailPos; ///< 0xB50
    s64 tailSize; ///< 0xB58
    s32 hideFrames; ///< 0xB60
    u8 unkb64[8]; ///< 0xB64
    f32 fadeAlpha; ///< 0xB6C
    s32 pendingAction; ///< 0xB70
    u8 unkb74[19692]; ///< 0xB74
    s64 unk5860; ///< 0x5860
    u8 unk5868[312]; ///< 0x5868
    s64 unk59a0; ///< 0x59A0
    u8 unk59a8[56]; ///< 0x59A8
    s64 unk59e0; ///< 0x59E0
    u8 unk59e8[56]; ///< 0x59E8
    s64 unk5a20; ///< 0x5A20
    u8 unk5a28[56]; ///< 0x5A28
    s64 unk5a60; ///< 0x5A60
    u8 unk5a68[56]; ///< 0x5A68
    s64 unk5aa0; ///< 0x5AA0
    u8 unk5aa8[56]; ///< 0x5AA8
    s64 unk5ae0; ///< 0x5AE0
    u8 unk5ae8[56]; ///< 0x5AE8
    s64 unk5b20; ///< 0x5B20
    u8 unk5b28[760]; ///< 0x5B28
    s64 unk5e20; ///< 0x5E20
} chatMessWindow_t;
SIZE_ASSERT(chatMessWindow_t, 24104);
OFFSET_ASSERT(chatMessWindow_t, unk0, 0);
OFFSET_ASSERT(chatMessWindow_t, state, 4);
OFFSET_ASSERT(chatMessWindow_t, unk6, 6);
OFFSET_ASSERT(chatMessWindow_t, pageData, 1112);
OFFSET_ASSERT(chatMessWindow_t, pageIdx, 1420);
OFFSET_ASSERT(chatMessWindow_t, unk590, 1424);
OFFSET_ASSERT(chatMessWindow_t, pCurEntry, 2744);
OFFSET_ASSERT(chatMessWindow_t, pPrevEntry, 2752);
OFFSET_ASSERT(chatMessWindow_t, pNextEntry, 2760);
OFFSET_ASSERT(chatMessWindow_t, pSaveEntry, 2768);
OFFSET_ASSERT(chatMessWindow_t, isActive, 2776);
OFFSET_ASSERT(chatMessWindow_t, unkad9, 2777);
OFFSET_ASSERT(chatMessWindow_t, cursorX, 2780);
OFFSET_ASSERT(chatMessWindow_t, cursorY, 2784);
OFFSET_ASSERT(chatMessWindow_t, cursorW, 2788);
OFFSET_ASSERT(chatMessWindow_t, cursorH, 2792);
OFFSET_ASSERT(chatMessWindow_t, marginX, 2796);
OFFSET_ASSERT(chatMessWindow_t, marginY, 2800);
OFFSET_ASSERT(chatMessWindow_t, marginW, 2804);
OFFSET_ASSERT(chatMessWindow_t, marginH, 2808);
OFFSET_ASSERT(chatMessWindow_t, scrollX, 2812);
OFFSET_ASSERT(chatMessWindow_t, scrollY, 2816);
OFFSET_ASSERT(chatMessWindow_t, scrollW, 2820);
OFFSET_ASSERT(chatMessWindow_t, scrollH, 2824);
OFFSET_ASSERT(chatMessWindow_t, scrollDestX, 2828);
OFFSET_ASSERT(chatMessWindow_t, field_b10, 2832);
OFFSET_ASSERT(chatMessWindow_t, scrollBase, 2836);
OFFSET_ASSERT(chatMessWindow_t, slotFlags, 2840);
OFFSET_ASSERT(chatMessWindow_t, touchPos, 2848);
OFFSET_ASSERT(chatMessWindow_t, touchSize, 2856);
OFFSET_ASSERT(chatMessWindow_t, labelPos, 2864);
OFFSET_ASSERT(chatMessWindow_t, labelSize, 2872);
OFFSET_ASSERT(chatMessWindow_t, iconPos, 2880);
OFFSET_ASSERT(chatMessWindow_t, iconSize, 2888);
OFFSET_ASSERT(chatMessWindow_t, tailPos, 2896);
OFFSET_ASSERT(chatMessWindow_t, tailSize, 2904);
OFFSET_ASSERT(chatMessWindow_t, hideFrames, 2912);
OFFSET_ASSERT(chatMessWindow_t, unkb64, 2916);
OFFSET_ASSERT(chatMessWindow_t, fadeAlpha, 2924);
OFFSET_ASSERT(chatMessWindow_t, pendingAction, 2928);
OFFSET_ASSERT(chatMessWindow_t, unkb74, 2932);
OFFSET_ASSERT(chatMessWindow_t, unk5860, 22624);
OFFSET_ASSERT(chatMessWindow_t, unk5868, 22632);
OFFSET_ASSERT(chatMessWindow_t, unk59a0, 22944);
OFFSET_ASSERT(chatMessWindow_t, unk59a8, 22952);
OFFSET_ASSERT(chatMessWindow_t, unk59e0, 23008);
OFFSET_ASSERT(chatMessWindow_t, unk59e8, 23016);
OFFSET_ASSERT(chatMessWindow_t, unk5a20, 23072);
OFFSET_ASSERT(chatMessWindow_t, unk5a28, 23080);
OFFSET_ASSERT(chatMessWindow_t, unk5a60, 23136);
OFFSET_ASSERT(chatMessWindow_t, unk5a68, 23144);
OFFSET_ASSERT(chatMessWindow_t, unk5aa0, 23200);
OFFSET_ASSERT(chatMessWindow_t, unk5aa8, 23208);
OFFSET_ASSERT(chatMessWindow_t, unk5ae0, 23264);
OFFSET_ASSERT(chatMessWindow_t, unk5ae8, 23272);
OFFSET_ASSERT(chatMessWindow_t, unk5b20, 23328);
OFFSET_ASSERT(chatMessWindow_t, unk5b28, 23336);
OFFSET_ASSERT(chatMessWindow_t, unk5e20, 24096);

/// Size 0x8.
typedef struct cmpPanelCursorIndex_tag
{
    u8 unk0[2]; ///< 0x0
    s16 indexX; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 indexY; ///< 0x6
} cmpPanelCursorIndex;
SIZE_ASSERT(cmpPanelCursorIndex, 8);
OFFSET_ASSERT(cmpPanelCursorIndex, unk0, 0);
OFFSET_ASSERT(cmpPanelCursorIndex, indexX, 2);
OFFSET_ASSERT(cmpPanelCursorIndex, unk4, 4);
OFFSET_ASSERT(cmpPanelCursorIndex, indexY, 6);

/// Size 0x38.
typedef struct cmpPanelHighlightRange_tag
{
    f32 rangeValue; ///< 0x0
    u8 unk4[20]; ///< 0x4
    f32 rangeStart; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    f32 rangeEnd; ///< 0x30
    u8 unk34[4]; ///< 0x34
} cmpPanelHighlightRange;
SIZE_ASSERT(cmpPanelHighlightRange, 56);
OFFSET_ASSERT(cmpPanelHighlightRange, rangeValue, 0);
OFFSET_ASSERT(cmpPanelHighlightRange, unk4, 4);
OFFSET_ASSERT(cmpPanelHighlightRange, rangeStart, 24);
OFFSET_ASSERT(cmpPanelHighlightRange, unk1c, 28);
OFFSET_ASSERT(cmpPanelHighlightRange, rangeEnd, 48);
OFFSET_ASSERT(cmpPanelHighlightRange, unk34, 52);

/// Size 0x48.
typedef struct cmpPanelItemFade_tag
{
    f32 fadeValue; ///< 0x0
    f32 fadeStart; ///< 0x4
    f32 fadeEnd; ///< 0x8
    u8 unkc[32]; ///< 0xC
    f32 posX; ///< 0x2C
    f32 posY; ///< 0x30
    u8 unk34[12]; ///< 0x34
    f32 alpha; ///< 0x40
    u8 unk44[4]; ///< 0x44
} cmpPanelItemFade;
SIZE_ASSERT(cmpPanelItemFade, 72);
OFFSET_ASSERT(cmpPanelItemFade, fadeValue, 0);
OFFSET_ASSERT(cmpPanelItemFade, fadeStart, 4);
OFFSET_ASSERT(cmpPanelItemFade, fadeEnd, 8);
OFFSET_ASSERT(cmpPanelItemFade, unkc, 12);
OFFSET_ASSERT(cmpPanelItemFade, posX, 44);
OFFSET_ASSERT(cmpPanelItemFade, posY, 48);
OFFSET_ASSERT(cmpPanelItemFade, unk34, 52);
OFFSET_ASSERT(cmpPanelItemFade, alpha, 64);
OFFSET_ASSERT(cmpPanelItemFade, unk44, 68);

/// Size 0x20.
typedef struct evtCmdTableAllocEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocFn; ///< 0x10
    s64 freeFn; ///< 0x18
} evtCmdTableAllocEntry;
SIZE_ASSERT(evtCmdTableAllocEntry, 32);
OFFSET_ASSERT(evtCmdTableAllocEntry, unk0, 0);
OFFSET_ASSERT(evtCmdTableAllocEntry, allocFn, 16);
OFFSET_ASSERT(evtCmdTableAllocEntry, freeFn, 24);

/// Size 0x8.
typedef struct evtCmdTableAllocator_tag
{
    evtCmdTableAllocEntry *pOps; ///< 0x0
} evtCmdTableAllocator;
SIZE_ASSERT(evtCmdTableAllocator, 8);
OFFSET_ASSERT(evtCmdTableAllocator, pOps, 0);

/// Size 0x18.
typedef struct evtCmdTableFactoryEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 createFn; ///< 0x10
} evtCmdTableFactoryEntry;
SIZE_ASSERT(evtCmdTableFactoryEntry, 24);
OFFSET_ASSERT(evtCmdTableFactoryEntry, unk0, 0);
OFFSET_ASSERT(evtCmdTableFactoryEntry, createFn, 16);

/// Size 0x38.
typedef struct evtCmdTableModelRotateTask_tag
{
    s64 taskId; ///< 0x0
    evtCmdTableObjFactory *pFactory; ///< 0x8
    evtCmdTableRefSlot *pItems; ///< 0x10
    s64 itemCount; ///< 0x18
    s64 state; ///< 0x20
    evtCmdTableAllocator *pAllocator; ///< 0x28
    s64 pModel; ///< 0x30
} evtCmdTableModelRotateTask;
SIZE_ASSERT(evtCmdTableModelRotateTask, 56);
OFFSET_ASSERT(evtCmdTableModelRotateTask, taskId, 0);
OFFSET_ASSERT(evtCmdTableModelRotateTask, pFactory, 8);
OFFSET_ASSERT(evtCmdTableModelRotateTask, pItems, 16);
OFFSET_ASSERT(evtCmdTableModelRotateTask, itemCount, 24);
OFFSET_ASSERT(evtCmdTableModelRotateTask, state, 32);
OFFSET_ASSERT(evtCmdTableModelRotateTask, pAllocator, 40);
OFFSET_ASSERT(evtCmdTableModelRotateTask, pModel, 48);

/// Size 0x8.
typedef struct evtCmdTableObjFactory_tag
{
    evtCmdTableFactoryEntry *pOps; ///< 0x0
} evtCmdTableObjFactory;
SIZE_ASSERT(evtCmdTableObjFactory, 8);
OFFSET_ASSERT(evtCmdTableObjFactory, pOps, 0);

/// Size 0x8.
typedef struct evtCmdTableRefSlot_tag
{
    s64 pNext; ///< 0x0
} evtCmdTableRefSlot;
SIZE_ASSERT(evtCmdTableRefSlot, 8);
OFFSET_ASSERT(evtCmdTableRefSlot, pNext, 0);

/// Size 0x1A0.
typedef struct fldAreaTextDraw_tag
{
    fldBGObjArray *pBgObjArray; ///< 0x0
    u8 unk8[8]; ///< 0x8
    f32 baseY; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pSprite; ///< 0x18
    s32 drawMode; ///< 0x20
    u8 unk24[8]; ///< 0x24
    f32 posX; ///< 0x2C
    f32 posY; ///< 0x30
    f32 posZ; ///< 0x34
    u8 unk38[4]; ///< 0x38
    s32 alignMode; ///< 0x3C
    u8 unk40[8]; ///< 0x40
    f32 scaleX; ///< 0x48
    f32 scaleY; ///< 0x4C
    f32 scaleZ; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s32 unk58; ///< 0x58
    u8 unk5c[8]; ///< 0x5C
    f32 unk64; ///< 0x64
    f32 unk68; ///< 0x68
    f32 unk6c; ///< 0x6C
    u8 unk70[4]; ///< 0x70
    s32 drawState; ///< 0x74
    u8 unk78[8]; ///< 0x78
    f32 boxX; ///< 0x80
    f32 boxY; ///< 0x84
    f32 boxW; ///< 0x88
    s32 charCount; ///< 0x8C
    s32 fontId; ///< 0x90
    u8 unk94[8]; ///< 0x94
    f32 shadowX; ///< 0x9C
    f32 shadowY; ///< 0xA0
    f32 shadowZ; ///< 0xA4
    s32 wrapMode; ///< 0xA8
    s32 unkac; ///< 0xAC
    u8 unkb0[8]; ///< 0xB0
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    f32 unkc0; ///< 0xC0
    s32 unkc4; ///< 0xC4
    s32 anchor; ///< 0xC8
    u8 unkcc[8]; ///< 0xCC
    f32 pivotX; ///< 0xD4
    f32 pivotY; ///< 0xD8
    f32 pivotZ; ///< 0xDC
    u8 unke0[4]; ///< 0xE0
    s32 layer; ///< 0xE4
    u8 unke8[8]; ///< 0xE8
    f32 insetX; ///< 0xF0
    f32 insetY; ///< 0xF4
    f32 insetZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 unk100; ///< 0x100
    u8 unk104[8]; ///< 0x104
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    u8 unk118[4]; ///< 0x118
    s32 textFlags; ///< 0x11C
    u8 unk120[8]; ///< 0x120
    f32 colorR; ///< 0x128
    f32 colorG; ///< 0x12C
    f32 colorB; ///< 0x130
    u8 unk134[4]; ///< 0x134
    s32 edgeFlags; ///< 0x138
    u8 unk13c[8]; ///< 0x13C
    f32 edgeR; ///< 0x144
    f32 edgeG; ///< 0x148
    f32 edgeB; ///< 0x14C
    u8 unk150[16]; ///< 0x150
    f32 unk160; ///< 0x160
    f32 unk164; ///< 0x164
    f32 unk168; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s32 visMode; ///< 0x170
    s32 inputMode; ///< 0x174
    s32 unk178; ///< 0x178
    f32 offY; ///< 0x17C
    f32 offX; ///< 0x180
    f32 unk184; ///< 0x184
    u8 unk188[4]; ///< 0x188
    s32 elemIdx; ///< 0x18C
    u8 unk190[4]; ///< 0x190
    s32 unk194; ///< 0x194
    s16 elemBase; ///< 0x198
    s16 subElemBase; ///< 0x19A
    s16 unk19c; ///< 0x19C
    u8 pad_19e[2]; ///< 0x19E
} fldAreaTextDraw;
SIZE_ASSERT(fldAreaTextDraw, 416);
OFFSET_ASSERT(fldAreaTextDraw, pBgObjArray, 0);
OFFSET_ASSERT(fldAreaTextDraw, unk8, 8);
OFFSET_ASSERT(fldAreaTextDraw, baseY, 16);
OFFSET_ASSERT(fldAreaTextDraw, unk14, 20);
OFFSET_ASSERT(fldAreaTextDraw, pSprite, 24);
OFFSET_ASSERT(fldAreaTextDraw, drawMode, 32);
OFFSET_ASSERT(fldAreaTextDraw, unk24, 36);
OFFSET_ASSERT(fldAreaTextDraw, posX, 44);
OFFSET_ASSERT(fldAreaTextDraw, posY, 48);
OFFSET_ASSERT(fldAreaTextDraw, posZ, 52);
OFFSET_ASSERT(fldAreaTextDraw, unk38, 56);
OFFSET_ASSERT(fldAreaTextDraw, alignMode, 60);
OFFSET_ASSERT(fldAreaTextDraw, unk40, 64);
OFFSET_ASSERT(fldAreaTextDraw, scaleX, 72);
OFFSET_ASSERT(fldAreaTextDraw, scaleY, 76);
OFFSET_ASSERT(fldAreaTextDraw, scaleZ, 80);
OFFSET_ASSERT(fldAreaTextDraw, unk54, 84);
OFFSET_ASSERT(fldAreaTextDraw, unk58, 88);
OFFSET_ASSERT(fldAreaTextDraw, unk5c, 92);
OFFSET_ASSERT(fldAreaTextDraw, unk64, 100);
OFFSET_ASSERT(fldAreaTextDraw, unk68, 104);
OFFSET_ASSERT(fldAreaTextDraw, unk6c, 108);
OFFSET_ASSERT(fldAreaTextDraw, unk70, 112);
OFFSET_ASSERT(fldAreaTextDraw, drawState, 116);
OFFSET_ASSERT(fldAreaTextDraw, unk78, 120);
OFFSET_ASSERT(fldAreaTextDraw, boxX, 128);
OFFSET_ASSERT(fldAreaTextDraw, boxY, 132);
OFFSET_ASSERT(fldAreaTextDraw, boxW, 136);
OFFSET_ASSERT(fldAreaTextDraw, charCount, 140);
OFFSET_ASSERT(fldAreaTextDraw, fontId, 144);
OFFSET_ASSERT(fldAreaTextDraw, unk94, 148);
OFFSET_ASSERT(fldAreaTextDraw, shadowX, 156);
OFFSET_ASSERT(fldAreaTextDraw, shadowY, 160);
OFFSET_ASSERT(fldAreaTextDraw, shadowZ, 164);
OFFSET_ASSERT(fldAreaTextDraw, wrapMode, 168);
OFFSET_ASSERT(fldAreaTextDraw, unkac, 172);
OFFSET_ASSERT(fldAreaTextDraw, unkb0, 176);
OFFSET_ASSERT(fldAreaTextDraw, unkb8, 184);
OFFSET_ASSERT(fldAreaTextDraw, unkbc, 188);
OFFSET_ASSERT(fldAreaTextDraw, unkc0, 192);
OFFSET_ASSERT(fldAreaTextDraw, unkc4, 196);
OFFSET_ASSERT(fldAreaTextDraw, anchor, 200);
OFFSET_ASSERT(fldAreaTextDraw, unkcc, 204);
OFFSET_ASSERT(fldAreaTextDraw, pivotX, 212);
OFFSET_ASSERT(fldAreaTextDraw, pivotY, 216);
OFFSET_ASSERT(fldAreaTextDraw, pivotZ, 220);
OFFSET_ASSERT(fldAreaTextDraw, unke0, 224);
OFFSET_ASSERT(fldAreaTextDraw, layer, 228);
OFFSET_ASSERT(fldAreaTextDraw, unke8, 232);
OFFSET_ASSERT(fldAreaTextDraw, insetX, 240);
OFFSET_ASSERT(fldAreaTextDraw, insetY, 244);
OFFSET_ASSERT(fldAreaTextDraw, insetZ, 248);
OFFSET_ASSERT(fldAreaTextDraw, unkfc, 252);
OFFSET_ASSERT(fldAreaTextDraw, unk100, 256);
OFFSET_ASSERT(fldAreaTextDraw, unk104, 260);
OFFSET_ASSERT(fldAreaTextDraw, unk10c, 268);
OFFSET_ASSERT(fldAreaTextDraw, unk110, 272);
OFFSET_ASSERT(fldAreaTextDraw, unk114, 276);
OFFSET_ASSERT(fldAreaTextDraw, unk118, 280);
OFFSET_ASSERT(fldAreaTextDraw, textFlags, 284);
OFFSET_ASSERT(fldAreaTextDraw, unk120, 288);
OFFSET_ASSERT(fldAreaTextDraw, colorR, 296);
OFFSET_ASSERT(fldAreaTextDraw, colorG, 300);
OFFSET_ASSERT(fldAreaTextDraw, colorB, 304);
OFFSET_ASSERT(fldAreaTextDraw, unk134, 308);
OFFSET_ASSERT(fldAreaTextDraw, edgeFlags, 312);
OFFSET_ASSERT(fldAreaTextDraw, unk13c, 316);
OFFSET_ASSERT(fldAreaTextDraw, edgeR, 324);
OFFSET_ASSERT(fldAreaTextDraw, edgeG, 328);
OFFSET_ASSERT(fldAreaTextDraw, edgeB, 332);
OFFSET_ASSERT(fldAreaTextDraw, unk150, 336);
OFFSET_ASSERT(fldAreaTextDraw, unk160, 352);
OFFSET_ASSERT(fldAreaTextDraw, unk164, 356);
OFFSET_ASSERT(fldAreaTextDraw, unk168, 360);
OFFSET_ASSERT(fldAreaTextDraw, unk16c, 364);
OFFSET_ASSERT(fldAreaTextDraw, visMode, 368);
OFFSET_ASSERT(fldAreaTextDraw, inputMode, 372);
OFFSET_ASSERT(fldAreaTextDraw, unk178, 376);
OFFSET_ASSERT(fldAreaTextDraw, offY, 380);
OFFSET_ASSERT(fldAreaTextDraw, offX, 384);
OFFSET_ASSERT(fldAreaTextDraw, unk184, 388);
OFFSET_ASSERT(fldAreaTextDraw, unk188, 392);
OFFSET_ASSERT(fldAreaTextDraw, elemIdx, 396);
OFFSET_ASSERT(fldAreaTextDraw, unk190, 400);
OFFSET_ASSERT(fldAreaTextDraw, unk194, 404);
OFFSET_ASSERT(fldAreaTextDraw, elemBase, 408);
OFFSET_ASSERT(fldAreaTextDraw, subElemBase, 410);
OFFSET_ASSERT(fldAreaTextDraw, unk19c, 412);

/// Size 0x18.
typedef struct fldBGObjArray_tag
{
    u8 unk0[4]; ///< 0x0
    s32 elemSize; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pElems; ///< 0x10
} fldBGObjArray;
SIZE_ASSERT(fldBGObjArray, 24);
OFFSET_ASSERT(fldBGObjArray, unk0, 0);
OFFSET_ASSERT(fldBGObjArray, elemSize, 4);
OFFSET_ASSERT(fldBGObjArray, count, 8);
OFFSET_ASSERT(fldBGObjArray, unkc, 12);
OFFSET_ASSERT(fldBGObjArray, pElems, 16);

/// Size 0x18.
typedef struct fldMyPalaceMedalSlot_tag
{
    s32 flags; ///< 0x0
    f32 start; ///< 0x4
    f32 end; ///< 0x8
    f32 value; ///< 0xC
    f32 offset; ///< 0x10
    f32 step; ///< 0x14
} fldMyPalaceMedalSlot;
SIZE_ASSERT(fldMyPalaceMedalSlot, 24);
OFFSET_ASSERT(fldMyPalaceMedalSlot, flags, 0);
OFFSET_ASSERT(fldMyPalaceMedalSlot, start, 4);
OFFSET_ASSERT(fldMyPalaceMedalSlot, end, 8);
OFFSET_ASSERT(fldMyPalaceMedalSlot, value, 12);
OFFSET_ASSERT(fldMyPalaceMedalSlot, offset, 16);
OFFSET_ASSERT(fldMyPalaceMedalSlot, step, 20);

/// Size 0x258.
typedef struct fldMyPalaceMedalTask_tag
{
    s32 state; ///< 0x0
    u8 unk4[8]; ///< 0x4
    f32 deltaTime; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s64 pSpr; ///< 0x18
    fldMyPalaceMedalSlot slots[9]; ///< 0x20
    s32 moveTime; ///< 0xF8
    u8 unkfc[20]; ///< 0xFC
    s32 hitFlag; ///< 0x110
    u8 unk114[20]; ///< 0x114
    s32 hitCount; ///< 0x128
    u8 unk12c[20]; ///< 0x12C
    s32 hitLevel; ///< 0x140
    u8 unk144[20]; ///< 0x144
    s32 hitDelay; ///< 0x158
    u8 unk15c[20]; ///< 0x15C
    s64 unk170; ///< 0x170
    s64 pHit; ///< 0x178
    s32 colorRStart; ///< 0x180
    s32 colorRMid; ///< 0x184
    s32 colorREnd; ///< 0x188
    s32 colorG; ///< 0x18C
    s32 scaleStart; ///< 0x190
    s32 scaleMid; ///< 0x194
    s32 posY; ///< 0x198
    s32 colorTint; ///< 0x19C
    s32 colorBStart; ///< 0x1A0
    s32 colorBMid; ///< 0x1A4
    s32 colorBEnd; ///< 0x1A8
    s32 colorAlpha; ///< 0x1AC
    s32 isPlay; ///< 0x1B0
    s32 isPause; ///< 0x1B4
    s32 isWait; ///< 0x1B8
    s32 isHold; ///< 0x1BC
    u8 unk1c0[16]; ///< 0x1C0
    f32 fadeFrames; ///< 0x1D0
    f32 moveFrames; ///< 0x1D4
    f32 holdFrames; ///< 0x1D8
    f32 outFrames; ///< 0x1DC
    f32 fadeCount; ///< 0x1E0
    f32 moveCount; ///< 0x1E4
    f32 holdCount; ///< 0x1E8
    f32 outCount; ///< 0x1EC
    s32 phase; ///< 0x1F0
    u8 unk1f4[16]; ///< 0x1F4
    s32 value; ///< 0x204
    u8 unk208[4]; ///< 0x208
    s32 delta; ///< 0x20C
    u8 unk210[36]; ///< 0x210
    u8 isLocked; ///< 0x234
    u8 isIncrease; ///< 0x235
    u8 unk236[18]; ///< 0x236
    f32 unk248; ///< 0x248
    f32 extraParam; ///< 0x24C
    s32 drawPrio; ///< 0x250
    u8 isStarted; ///< 0x254
    u8 isFinished; ///< 0x255
    u8 unk256[2]; ///< 0x256
} fldMyPalaceMedalTask;
SIZE_ASSERT(fldMyPalaceMedalTask, 600);
OFFSET_ASSERT(fldMyPalaceMedalTask, state, 0);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk4, 4);
OFFSET_ASSERT(fldMyPalaceMedalTask, deltaTime, 12);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk10, 16);
OFFSET_ASSERT(fldMyPalaceMedalTask, pSpr, 24);
OFFSET_ASSERT(fldMyPalaceMedalTask, slots, 32);
OFFSET_ASSERT(fldMyPalaceMedalTask, moveTime, 248);
OFFSET_ASSERT(fldMyPalaceMedalTask, unkfc, 252);
OFFSET_ASSERT(fldMyPalaceMedalTask, hitFlag, 272);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk114, 276);
OFFSET_ASSERT(fldMyPalaceMedalTask, hitCount, 296);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk12c, 300);
OFFSET_ASSERT(fldMyPalaceMedalTask, hitLevel, 320);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk144, 324);
OFFSET_ASSERT(fldMyPalaceMedalTask, hitDelay, 344);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk15c, 348);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk170, 368);
OFFSET_ASSERT(fldMyPalaceMedalTask, pHit, 376);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorRStart, 384);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorRMid, 388);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorREnd, 392);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorG, 396);
OFFSET_ASSERT(fldMyPalaceMedalTask, scaleStart, 400);
OFFSET_ASSERT(fldMyPalaceMedalTask, scaleMid, 404);
OFFSET_ASSERT(fldMyPalaceMedalTask, posY, 408);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorTint, 412);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorBStart, 416);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorBMid, 420);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorBEnd, 424);
OFFSET_ASSERT(fldMyPalaceMedalTask, colorAlpha, 428);
OFFSET_ASSERT(fldMyPalaceMedalTask, isPlay, 432);
OFFSET_ASSERT(fldMyPalaceMedalTask, isPause, 436);
OFFSET_ASSERT(fldMyPalaceMedalTask, isWait, 440);
OFFSET_ASSERT(fldMyPalaceMedalTask, isHold, 444);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk1c0, 448);
OFFSET_ASSERT(fldMyPalaceMedalTask, fadeFrames, 464);
OFFSET_ASSERT(fldMyPalaceMedalTask, moveFrames, 468);
OFFSET_ASSERT(fldMyPalaceMedalTask, holdFrames, 472);
OFFSET_ASSERT(fldMyPalaceMedalTask, outFrames, 476);
OFFSET_ASSERT(fldMyPalaceMedalTask, fadeCount, 480);
OFFSET_ASSERT(fldMyPalaceMedalTask, moveCount, 484);
OFFSET_ASSERT(fldMyPalaceMedalTask, holdCount, 488);
OFFSET_ASSERT(fldMyPalaceMedalTask, outCount, 492);
OFFSET_ASSERT(fldMyPalaceMedalTask, phase, 496);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk1f4, 500);
OFFSET_ASSERT(fldMyPalaceMedalTask, value, 516);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk208, 520);
OFFSET_ASSERT(fldMyPalaceMedalTask, delta, 524);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk210, 528);
OFFSET_ASSERT(fldMyPalaceMedalTask, isLocked, 564);
OFFSET_ASSERT(fldMyPalaceMedalTask, isIncrease, 565);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk236, 566);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk248, 584);
OFFSET_ASSERT(fldMyPalaceMedalTask, extraParam, 588);
OFFSET_ASSERT(fldMyPalaceMedalTask, drawPrio, 592);
OFFSET_ASSERT(fldMyPalaceMedalTask, isStarted, 596);
OFFSET_ASSERT(fldMyPalaceMedalTask, isFinished, 597);
OFFSET_ASSERT(fldMyPalaceMedalTask, unk256, 598);

/// Size 0x1A0.
typedef struct fldNpcUnreadWork_tag
{
    void *pHints; ///< 0x0
    s32 mode; ///< 0x8
    u8 unkc[384]; ///< 0xC
    s32 unk18c; ///< 0x18C
    u8 isFlag; ///< 0x190
    u8 unk191[15]; ///< 0x191
} fldNpcUnreadWork;
SIZE_ASSERT(fldNpcUnreadWork, 416);
OFFSET_ASSERT(fldNpcUnreadWork, pHints, 0);
OFFSET_ASSERT(fldNpcUnreadWork, mode, 8);
OFFSET_ASSERT(fldNpcUnreadWork, unkc, 12);
OFFSET_ASSERT(fldNpcUnreadWork, unk18c, 396);
OFFSET_ASSERT(fldNpcUnreadWork, isFlag, 400);
OFFSET_ASSERT(fldNpcUnreadWork, unk191, 401);

/// Size 0x18.
typedef struct fldUnitEntryArray_tag
{
    u8 unk0[4]; ///< 0x0
    s32 entryNum; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 pEntry; ///< 0x10
} fldUnitEntryArray;
SIZE_ASSERT(fldUnitEntryArray, 24);
OFFSET_ASSERT(fldUnitEntryArray, unk0, 0);
OFFSET_ASSERT(fldUnitEntryArray, entryNum, 4);
OFFSET_ASSERT(fldUnitEntryArray, unk8, 8);
OFFSET_ASSERT(fldUnitEntryArray, pEntry, 16);

/// Size 0x18.
typedef struct khFontTestAllocatorItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} khFontTestAllocatorItem;
SIZE_ASSERT(khFontTestAllocatorItem, 24);
OFFSET_ASSERT(khFontTestAllocatorItem, unk0, 0);
OFFSET_ASSERT(khFontTestAllocatorItem, pNext, 16);

/// Size 0x38.
typedef struct khFontTestCameraSource_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pMouseWork; ///< 0x30
} khFontTestCameraSource;
SIZE_ASSERT(khFontTestCameraSource, 56);
OFFSET_ASSERT(khFontTestCameraSource, pVtbl, 0);
OFFSET_ASSERT(khFontTestCameraSource, unk8, 8);
OFFSET_ASSERT(khFontTestCameraSource, pMouseWork, 48);

/// Size 0xCB0.
typedef struct khFontTestCameraUpdateWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 index; ///< 0x8
    u8 pad_c[4]; ///< 0xC
    s64 scaleX; ///< 0x10
    s64 offsetX; ///< 0x18
    s32 enabled; ///< 0x20
    u8 active; ///< 0x24
    u8 unk21[3]; ///< 0x25
    s32 rateX; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 scaleY; ///< 0x30
    s64 posY; ///< 0x38
    s32 maxCount; ///< 0x40
    u8 isRepeat; ///< 0x44
    u8 unk3d[3]; ///< 0x45
    s32 duration; ///< 0x48
    u8 pad_4c[4]; ///< 0x4C
    s64 delayX; ///< 0x50
    s64 curveX; ///< 0x58
    s32 speedX; ///< 0x60
    u8 unk58; ///< 0x64
    u8 unk59[3]; ///< 0x65
    s32 speedY; ///< 0x68
    u8 pad_6c[4]; ///< 0x6C
    s64 posZ; ///< 0x70
    s64 prevMode; ///< 0x78
    s32 unk70; ///< 0x80
    u8 unk74; ///< 0x84
    u8 unk75[3]; ///< 0x85
    s16 unk78; ///< 0x88
    u8 unk7a[126]; ///< 0x8A
    f32 posX; ///< 0x108
    u8 unk10c_[12]; ///< 0x10C
    f32 unk108; ///< 0x118
    u8 unk10c[1136]; ///< 0x11C
    s32 rowIdx; ///< 0x58C
    s32 colIdx; ///< 0x590
    u8 unk594_[8]; ///< 0x594
    s32 unk58c; ///< 0x59C
    s32 unk590; ///< 0x5A0
    u8 unk594[1660]; ///< 0x5A4
    f32 timer; ///< 0xC20
    s32 step; ///< 0xC24
    s32 subStep; ///< 0xC28
    u8 unkc2c_[4]; ///< 0xC2C
    s32 unkc20; ///< 0xC30
    s32 unkc24; ///< 0xC34
    s32 unkc28; ///< 0xC38
    u8 unkc2c[92]; ///< 0xC3C
    s8 isBusy; ///< 0xC98
    u8 unkc99[15]; ///< 0xC99
    u8 unkc98; ///< 0xCA8
    u8 pad_ca9[7]; ///< 0xCA9
} khFontTestCameraUpdateWork;
SIZE_ASSERT(khFontTestCameraUpdateWork, 3248);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk0, 0);
OFFSET_ASSERT(khFontTestCameraUpdateWork, mode, 4);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk6, 6);
OFFSET_ASSERT(khFontTestCameraUpdateWork, index, 8);
OFFSET_ASSERT(khFontTestCameraUpdateWork, scaleX, 16);
OFFSET_ASSERT(khFontTestCameraUpdateWork, offsetX, 24);
OFFSET_ASSERT(khFontTestCameraUpdateWork, enabled, 32);
OFFSET_ASSERT(khFontTestCameraUpdateWork, active, 36);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk21, 37);
OFFSET_ASSERT(khFontTestCameraUpdateWork, rateX, 40);
OFFSET_ASSERT(khFontTestCameraUpdateWork, scaleY, 48);
OFFSET_ASSERT(khFontTestCameraUpdateWork, posY, 56);
OFFSET_ASSERT(khFontTestCameraUpdateWork, maxCount, 64);
OFFSET_ASSERT(khFontTestCameraUpdateWork, isRepeat, 68);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk3d, 69);
OFFSET_ASSERT(khFontTestCameraUpdateWork, duration, 72);
OFFSET_ASSERT(khFontTestCameraUpdateWork, delayX, 80);
OFFSET_ASSERT(khFontTestCameraUpdateWork, curveX, 88);
OFFSET_ASSERT(khFontTestCameraUpdateWork, speedX, 96);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk58, 100);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk59, 101);
OFFSET_ASSERT(khFontTestCameraUpdateWork, speedY, 104);
OFFSET_ASSERT(khFontTestCameraUpdateWork, posZ, 112);
OFFSET_ASSERT(khFontTestCameraUpdateWork, prevMode, 120);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk70, 128);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk74, 132);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk75, 133);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk78, 136);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk7a, 138);
OFFSET_ASSERT(khFontTestCameraUpdateWork, posX, 264);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk10c_, 268);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk108, 280);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk10c, 284);
OFFSET_ASSERT(khFontTestCameraUpdateWork, rowIdx, 1420);
OFFSET_ASSERT(khFontTestCameraUpdateWork, colIdx, 1424);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk594_, 1428);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk58c, 1436);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk590, 1440);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unk594, 1444);
OFFSET_ASSERT(khFontTestCameraUpdateWork, timer, 3104);
OFFSET_ASSERT(khFontTestCameraUpdateWork, step, 3108);
OFFSET_ASSERT(khFontTestCameraUpdateWork, subStep, 3112);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unkc2c_, 3116);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unkc20, 3120);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unkc24, 3124);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unkc28, 3128);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unkc2c, 3132);
OFFSET_ASSERT(khFontTestCameraUpdateWork, isBusy, 3224);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unkc99, 3225);
OFFSET_ASSERT(khFontTestCameraUpdateWork, unkc98, 3240);

/// Size 0x40.
typedef struct khFontTestColorSetHolder_tag
{
    u8 unk0[56]; ///< 0x0
    khFontTestColorSet *pColorSet; ///< 0x38
} khFontTestColorSetHolder;
SIZE_ASSERT(khFontTestColorSetHolder, 64);
OFFSET_ASSERT(khFontTestColorSetHolder, unk0, 0);
OFFSET_ASSERT(khFontTestColorSetHolder, pColorSet, 56);

/// Size 0x48.
typedef struct khFontTestColorSetWork_tag
{
    u8 unk0[64]; ///< 0x0
    khFontTestColorSetHolder *pColorSetHolder; ///< 0x40
} khFontTestColorSetWork;
SIZE_ASSERT(khFontTestColorSetWork, 72);
OFFSET_ASSERT(khFontTestColorSetWork, unk0, 0);
OFFSET_ASSERT(khFontTestColorSetWork, pColorSetHolder, 64);

/// Size 0x10.
typedef struct khFontTestColorSet_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pValueSet; ///< 0x8
} khFontTestColorSet;
SIZE_ASSERT(khFontTestColorSet, 16);
OFFSET_ASSERT(khFontTestColorSet, unk0, 0);
OFFSET_ASSERT(khFontTestColorSet, pValueSet, 8);

/// Size 0xC38.
typedef struct khFontTestDrawListWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 state; ///< 0x4
    s16 subState; ///< 0x6
    u8 unk8[16]; ///< 0x8
    f32 posX; ///< 0x18
    f32 colorR; ///< 0x1C
    u8 unk20[20]; ///< 0x20
    f32 posY; ///< 0x34
    f32 colorG; ///< 0x38
    u8 unk3c[20]; ///< 0x3C
    f32 offsetX; ///< 0x50
    f32 colorB; ///< 0x54
    u8 unk58[20]; ///< 0x58
    f32 offsetY; ///< 0x6C
    f32 colorA; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s16 drawType; ///< 0x78
    u8 unk7a[62]; ///< 0x7A
    s64 pSprite; ///< 0xB8
    s16 field_c0; ///< 0xC0
    u8 unkc2[918]; ///< 0xC2
    s16 slotFlags[154]; ///< 0x458
    s32 index; ///< 0x58C
    u8 unk590[4]; ///< 0x590
    s16 slotIdA; ///< 0x594
    s16 slotIdB; ///< 0x596
    s16 slotIdC; ///< 0x598
    s16 slotIdD; ///< 0x59A
    s16 slotIdE; ///< 0x59C
    s16 slotIdF; ///< 0x59E
    s16 slotIdG; ///< 0x5A0
    s16 slotIdH; ///< 0x5A2
    s16 slotIdI; ///< 0x5A4
    s16 slotIdJ; ///< 0x5A6
    s16 slotIdK; ///< 0x5A8
    s16 slotIdL; ///< 0x5AA
    s16 slotIdM; ///< 0x5AC
    s16 slotIdN; ///< 0x5AE
    s16 slotIdO; ///< 0x5B0
    s16 slotIdP; ///< 0x5B2
    u8 unk5b4[455]; ///< 0x5B4
    u8 enabled; ///< 0x77B
    u8 unk77c[4]; ///< 0x77C
    f32 targetX; ///< 0x780
    f32 targetY; ///< 0x784
    u8 unk788[67]; ///< 0x788
    u8 useTarget; ///< 0x7CB
    u8 unk7cc[4]; ///< 0x7CC
    f32 curX; ///< 0x7D0
    f32 curY; ///< 0x7D4
    u8 unk7d8[641]; ///< 0x7D8
    u8 hidden; ///< 0xA59
    u8 unka5a[6]; ///< 0xA5A
    f32 homeX; ///< 0xA60
    f32 homeY; ///< 0xA64
    u8 unka68[392]; ///< 0xA68
    f32 timer; ///< 0xBF0
    u8 unkbf4[60]; ///< 0xBF4
    s64 pMakerTask; ///< 0xC30
} khFontTestDrawListWork;
SIZE_ASSERT(khFontTestDrawListWork, 3128);
OFFSET_ASSERT(khFontTestDrawListWork, unk0, 0);
OFFSET_ASSERT(khFontTestDrawListWork, state, 4);
OFFSET_ASSERT(khFontTestDrawListWork, subState, 6);
OFFSET_ASSERT(khFontTestDrawListWork, unk8, 8);
OFFSET_ASSERT(khFontTestDrawListWork, posX, 24);
OFFSET_ASSERT(khFontTestDrawListWork, colorR, 28);
OFFSET_ASSERT(khFontTestDrawListWork, unk20, 32);
OFFSET_ASSERT(khFontTestDrawListWork, posY, 52);
OFFSET_ASSERT(khFontTestDrawListWork, colorG, 56);
OFFSET_ASSERT(khFontTestDrawListWork, unk3c, 60);
OFFSET_ASSERT(khFontTestDrawListWork, offsetX, 80);
OFFSET_ASSERT(khFontTestDrawListWork, colorB, 84);
OFFSET_ASSERT(khFontTestDrawListWork, unk58, 88);
OFFSET_ASSERT(khFontTestDrawListWork, offsetY, 108);
OFFSET_ASSERT(khFontTestDrawListWork, colorA, 112);
OFFSET_ASSERT(khFontTestDrawListWork, unk74, 116);
OFFSET_ASSERT(khFontTestDrawListWork, drawType, 120);
OFFSET_ASSERT(khFontTestDrawListWork, unk7a, 122);
OFFSET_ASSERT(khFontTestDrawListWork, pSprite, 184);
OFFSET_ASSERT(khFontTestDrawListWork, field_c0, 192);
OFFSET_ASSERT(khFontTestDrawListWork, unkc2, 194);
OFFSET_ASSERT(khFontTestDrawListWork, slotFlags, 1112);
OFFSET_ASSERT(khFontTestDrawListWork, index, 1420);
OFFSET_ASSERT(khFontTestDrawListWork, unk590, 1424);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdA, 1428);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdB, 1430);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdC, 1432);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdD, 1434);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdE, 1436);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdF, 1438);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdG, 1440);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdH, 1442);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdI, 1444);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdJ, 1446);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdK, 1448);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdL, 1450);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdM, 1452);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdN, 1454);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdO, 1456);
OFFSET_ASSERT(khFontTestDrawListWork, slotIdP, 1458);
OFFSET_ASSERT(khFontTestDrawListWork, unk5b4, 1460);
OFFSET_ASSERT(khFontTestDrawListWork, enabled, 1915);
OFFSET_ASSERT(khFontTestDrawListWork, unk77c, 1916);
OFFSET_ASSERT(khFontTestDrawListWork, targetX, 1920);
OFFSET_ASSERT(khFontTestDrawListWork, targetY, 1924);
OFFSET_ASSERT(khFontTestDrawListWork, unk788, 1928);
OFFSET_ASSERT(khFontTestDrawListWork, useTarget, 1995);
OFFSET_ASSERT(khFontTestDrawListWork, unk7cc, 1996);
OFFSET_ASSERT(khFontTestDrawListWork, curX, 2000);
OFFSET_ASSERT(khFontTestDrawListWork, curY, 2004);
OFFSET_ASSERT(khFontTestDrawListWork, unk7d8, 2008);
OFFSET_ASSERT(khFontTestDrawListWork, hidden, 2649);
OFFSET_ASSERT(khFontTestDrawListWork, unka5a, 2650);
OFFSET_ASSERT(khFontTestDrawListWork, homeX, 2656);
OFFSET_ASSERT(khFontTestDrawListWork, homeY, 2660);
OFFSET_ASSERT(khFontTestDrawListWork, unka68, 2664);
OFFSET_ASSERT(khFontTestDrawListWork, timer, 3056);
OFFSET_ASSERT(khFontTestDrawListWork, unkbf4, 3060);
OFFSET_ASSERT(khFontTestDrawListWork, pMakerTask, 3120);

/// Size 0x8.
typedef struct khFontTestDrawOrigin_tag
{
    f32 originX; ///< 0x0
    f32 originY; ///< 0x4
} khFontTestDrawOrigin;
SIZE_ASSERT(khFontTestDrawOrigin, 8);
OFFSET_ASSERT(khFontTestDrawOrigin, originX, 0);
OFFSET_ASSERT(khFontTestDrawOrigin, originY, 4);

/// Size 0xBD8.
typedef struct khFontTestInitCtx_tag
{
    u8 unk0[3020]; ///< 0x0
    u8 pad_bcc[4]; ///< 0xBCC
    s64 unkbcc; ///< 0xBD0
} khFontTestInitCtx;
SIZE_ASSERT(khFontTestInitCtx, 3032);
OFFSET_ASSERT(khFontTestInitCtx, unk0, 0);
OFFSET_ASSERT(khFontTestInitCtx, unkbcc, 3024);

/// Size 0x58.
typedef struct khFontTestInputContext_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[72]; ///< 0x8
    s64 pInputHandle; ///< 0x50
} khFontTestInputContext;
SIZE_ASSERT(khFontTestInputContext, 88);
OFFSET_ASSERT(khFontTestInputContext, pVtbl, 0);
OFFSET_ASSERT(khFontTestInputContext, unk8, 8);
OFFSET_ASSERT(khFontTestInputContext, pInputHandle, 80);

/// Size 0x58.
typedef struct khFontTestInputSource_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pObject; ///< 0x50
} khFontTestInputSource;
SIZE_ASSERT(khFontTestInputSource, 88);
OFFSET_ASSERT(khFontTestInputSource, unk0, 0);
OFFSET_ASSERT(khFontTestInputSource, pObject, 80);

/// Size 0x10.
typedef struct khFontTestListRange_tag
{
    u8 unk0[2]; ///< 0x0
    s16 index; ///< 0x2
    s16 count; ///< 0x4
    s16 prevIndex; ///< 0x6
    s16 prevCount; ///< 0x8
    s16 listId; ///< 0xA
    u8 unkc[4]; ///< 0xC
} khFontTestListRange;
SIZE_ASSERT(khFontTestListRange, 16);
OFFSET_ASSERT(khFontTestListRange, unk0, 0);
OFFSET_ASSERT(khFontTestListRange, index, 2);
OFFSET_ASSERT(khFontTestListRange, count, 4);
OFFSET_ASSERT(khFontTestListRange, prevIndex, 6);
OFFSET_ASSERT(khFontTestListRange, prevCount, 8);
OFFSET_ASSERT(khFontTestListRange, listId, 10);
OFFSET_ASSERT(khFontTestListRange, unkc, 12);

/// Size 0x50.
typedef struct khFontTestMakerTaskRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlagsView; ///< 0x48
} khFontTestMakerTaskRef;
SIZE_ASSERT(khFontTestMakerTaskRef, 80);
OFFSET_ASSERT(khFontTestMakerTaskRef, unk0, 0);
OFFSET_ASSERT(khFontTestMakerTaskRef, pFlagsView, 72);

/// Size 0x7D0.
typedef struct khFontTestMedalCtx_tag
{
    u8 unk0[4]; ///< 0x0
    s16 state; ///< 0x4
    s16 subState; ///< 0x6
    u8 unk8[116]; ///< 0x8
    f32 unk7c; ///< 0x7C
    u8 unk80[1720]; ///< 0x80
    f32 curX; ///< 0x738
    f32 curY; ///< 0x73C
    f32 curZ; ///< 0x740
    f32 curW; ///< 0x744
    u8 unk748[16]; ///< 0x748
    f32 destX; ///< 0x758
    f32 destY; ///< 0x75C
    f32 destZ; ///< 0x760
    f32 destW; ///< 0x764
    u8 unk768[12]; ///< 0x768
    f32 fadeTimer; ///< 0x774
    u8 unk778[3]; ///< 0x778
    u8 isOpen; ///< 0x77B
    u8 isDone; ///< 0x77C
    u8 unk77d[11]; ///< 0x77D
    f32 offX; ///< 0x788
    f32 offY; ///< 0x78C
    f32 offZ; ///< 0x790
    f32 offW; ///< 0x794
    u8 unk798[16]; ///< 0x798
    f32 offDestX; ///< 0x7A8
    f32 offDestY; ///< 0x7AC
    f32 offDestZ; ///< 0x7B0
    f32 offDestW; ///< 0x7B4
    u8 unk7b8[12]; ///< 0x7B8
    f32 holdTimer; ///< 0x7C4
    u8 unk7c8[3]; ///< 0x7C8
    u8 isFading; ///< 0x7CB
    u8 isReady; ///< 0x7CC
    u8 pad_7cd[3]; ///< 0x7CD
} khFontTestMedalCtx;
SIZE_ASSERT(khFontTestMedalCtx, 2000);
OFFSET_ASSERT(khFontTestMedalCtx, unk0, 0);
OFFSET_ASSERT(khFontTestMedalCtx, state, 4);
OFFSET_ASSERT(khFontTestMedalCtx, subState, 6);
OFFSET_ASSERT(khFontTestMedalCtx, unk8, 8);
OFFSET_ASSERT(khFontTestMedalCtx, unk7c, 124);
OFFSET_ASSERT(khFontTestMedalCtx, unk80, 128);
OFFSET_ASSERT(khFontTestMedalCtx, curX, 1848);
OFFSET_ASSERT(khFontTestMedalCtx, curY, 1852);
OFFSET_ASSERT(khFontTestMedalCtx, curZ, 1856);
OFFSET_ASSERT(khFontTestMedalCtx, curW, 1860);
OFFSET_ASSERT(khFontTestMedalCtx, unk748, 1864);
OFFSET_ASSERT(khFontTestMedalCtx, destX, 1880);
OFFSET_ASSERT(khFontTestMedalCtx, destY, 1884);
OFFSET_ASSERT(khFontTestMedalCtx, destZ, 1888);
OFFSET_ASSERT(khFontTestMedalCtx, destW, 1892);
OFFSET_ASSERT(khFontTestMedalCtx, unk768, 1896);
OFFSET_ASSERT(khFontTestMedalCtx, fadeTimer, 1908);
OFFSET_ASSERT(khFontTestMedalCtx, unk778, 1912);
OFFSET_ASSERT(khFontTestMedalCtx, isOpen, 1915);
OFFSET_ASSERT(khFontTestMedalCtx, isDone, 1916);
OFFSET_ASSERT(khFontTestMedalCtx, unk77d, 1917);
OFFSET_ASSERT(khFontTestMedalCtx, offX, 1928);
OFFSET_ASSERT(khFontTestMedalCtx, offY, 1932);
OFFSET_ASSERT(khFontTestMedalCtx, offZ, 1936);
OFFSET_ASSERT(khFontTestMedalCtx, offW, 1940);
OFFSET_ASSERT(khFontTestMedalCtx, unk798, 1944);
OFFSET_ASSERT(khFontTestMedalCtx, offDestX, 1960);
OFFSET_ASSERT(khFontTestMedalCtx, offDestY, 1964);
OFFSET_ASSERT(khFontTestMedalCtx, offDestZ, 1968);
OFFSET_ASSERT(khFontTestMedalCtx, offDestW, 1972);
OFFSET_ASSERT(khFontTestMedalCtx, unk7b8, 1976);
OFFSET_ASSERT(khFontTestMedalCtx, holdTimer, 1988);
OFFSET_ASSERT(khFontTestMedalCtx, unk7c8, 1992);
OFFSET_ASSERT(khFontTestMedalCtx, isFading, 1995);
OFFSET_ASSERT(khFontTestMedalCtx, isReady, 1996);

/// Size 0x64E8.
typedef struct khFontTestMenuInputWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    s16 prevMode; ///< 0x6
    _055B979D277805594691668546E814ED cursorPos; ///< 0x8
    s64 slotSize; ///< 0x10
    _055B979D277805594691668546E814ED inputBits; ///< 0x18
    u8 isStarted; ///< 0x20
    u8 unk21[3]; ///< 0x21
    s32 listIdx; ///< 0x24
    s64 startPos; ///< 0x28
    s64 startSize; ///< 0x30
    s32 scrollIdx; ///< 0x38
    u8 isDirty; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    s32 lastSelIdx; ///< 0x40
    f32 marginX; ///< 0x44
    f32 field_48; ///< 0x48
    f32 marginY; ///< 0x4C
    f32 field_50; ///< 0x50
    s32 frameCount; ///< 0x54
    u8 isLocked; ///< 0x58
    u8 unk59[3]; ///< 0x59
    s32 nextSelIdx; ///< 0x5C
    s64 endPos; ///< 0x60
    s64 endSize; ///< 0x68
    s32 waitFrames; ///< 0x70
    u8 isBusy; ///< 0x74
    u8 unk75[3]; ///< 0x75
    s16 nextMode; ///< 0x78
    u8 unk7a[70]; ///< 0x7A
    s64 savedValue; ///< 0xC0
    s64 pResHolder; ///< 0xC8
    s64 pMeshUnit; ///< 0xD0
    u8 unkd8[16]; ///< 0xD8
    s64 pAnimUnit; ///< 0xE8
    s64 pOtherAnimUnit; ///< 0xF0
    u8 unkf8[398]; ///< 0xF8
    s16 pickCount; ///< 0x286
    u8 unk288[22]; ///< 0x288
    s16 selCount; ///< 0x29E
    u8 unk2a0[10]; ///< 0x2A0
    s16 prevSel; ///< 0x2AA
    u8 unk2ac[10]; ///< 0x2AC
    s16 subCount; ///< 0x2B6
    u8 unk2b8[22]; ///< 0x2B8
    s16 itemIdx; ///< 0x2CE
    u8 unk2d0[10]; ///< 0x2D0
    s16 pendingCount; ///< 0x2DA
    u8 unk2dc[10]; ///< 0x2DC
    s16 isPending; ///< 0x2E6
    u8 unk2e8[22]; ///< 0x2E8
    s16 hasItem; ///< 0x2FE
    u16 field_300; ///< 0x300
    u8 unk302[342]; ///< 0x302
    s16 wordList[127]; ///< 0x458
    s16 wordIdx; ///< 0x556
    u8 unk558[8]; ///< 0x558
    s16 stepKinds[20]; ///< 0x560
    s16 stepCount; ///< 0x588
    u8 unk58a[2]; ///< 0x58A
    s32 stage; ///< 0x58C
    s32 savedStage; ///< 0x590
    s16 optionWords[16]; ///< 0x594
    s16 hitCount; ///< 0x5B4
    u8 unk5b6[1]; ///< 0x5B6
    u8 isOn; ///< 0x5B7
    u8 wasOn; ///< 0x5B8
    u8 isEnabled; ///< 0x5B9
    u8 unk5ba[86]; ///< 0x5BA
    s64 anchorX; ///< 0x610
    s64 anchorY; ///< 0x618
    u8 unk620[12]; ///< 0x620
    u8 isHidden; ///< 0x62C
    u8 unk62d[255]; ///< 0x62D
    u8 isCancel; ///< 0x72C
    u8 unk72d[139]; ///< 0x72D
    s64 hitX; ///< 0x7B8
    s64 hitY; ///< 0x7C0
    s16 hitIdx; ///< 0x7C8
    u8 hitFlag; ///< 0x7CA
    u8 unk7cb[13]; ///< 0x7CB
    s64 timeStamp; ///< 0x7D8
    f32 posX; ///< 0x7E0
    u8 unk7e4[64]; ///< 0x7E4
    f32 posY; ///< 0x824
    u8 unk828[56]; ///< 0x828
    s64 pTarget; ///< 0x860
    f32 posZ; ///< 0x868
    u8 unk86c[64]; ///< 0x86C
    f32 posW; ///< 0x8AC
    u8 unk8b0[56]; ///< 0x8B0
    s64 pFocus; ///< 0x8E8
    f32 scaleX; ///< 0x8F0
    u8 unk8f4[64]; ///< 0x8F4
    f32 scaleY; ///< 0x934
    u8 unk938[176]; ///< 0x938
    s64 cacheA; ///< 0x9E8
    s64 cacheB; ///< 0x9F0
    s64 cacheC; ///< 0x9F8
    s64 boundsA; ///< 0xA00
    s64 boundsB; ///< 0xA08
    s64 boundsC; ///< 0xA10
    _055B979D277805594691668546E814ED boundsD; ///< 0xA18
    s32 hitWidth; ///< 0xA20
    f32 pivotX; ///< 0xA24
    f32 field_a28; ///< 0xA28
    f32 pivotY; ///< 0xA2C
    f32 field_a30; ///< 0xA30
    f32 pivotZ; ///< 0xA34
    f32 field_a38; ///< 0xA38
    s32 dimX; ///< 0xA3C
    s64 dimY; ///< 0xA40
    s64 dimZ; ///< 0xA48
    _055B979D277805594691668546E814ED extraBits; ///< 0xA50
    u8 isFocused; ///< 0xA58
    u8 unka59[3]; ///< 0xA59
    s32 delayFrames; ///< 0xA5C
    u8 unka60[7]; ///< 0xA60
    u8 isHeld; ///< 0xA67
    u8 unka68[16]; ///< 0xA68
    s32 unka78; ///< 0xA78
    u8 unka7c[84]; ///< 0xA7C
    s32 resultCode; ///< 0xAD0
    u8 unkad4[4]; ///< 0xAD4
    s32 unkad8; ///< 0xAD8
    u8 unkadc[136]; ///< 0xADC
    s32 savedIdx; ///< 0xB64
    s32 retryCount; ///< 0xB68
    u8 unkb6c[96]; ///< 0xB6C
    s32 lastOption; ///< 0xBCC
    u8 unkbd0[4]; ///< 0xBD0
    u8 canBuy; ///< 0xBD4
    u8 isConfirmed; ///< 0xBD5
    u8 isOpen; ///< 0xBD6
    u8 isLoaded; ///< 0xBD7
    u8 isReady; ///< 0xBD8
    u8 unkbd9[3]; ///< 0xBD9
    s32 hasOwned; ///< 0xBDC
    s32 ownedId; ///< 0xBE0
    s32 ownedCount; ///< 0xBE4
    s32 prevCount; ///< 0xBE8
    s32 trackIdx; ///< 0xBEC
    s32 loopCount; ///< 0xBF0
    u8 isDone; ///< 0xBF4
    u8 isSaved; ///< 0xBF5
    u8 unkbf6[2]; ///< 0xBF6
    s64 sizeX; ///< 0xBF8
    s64 sizeY; ///< 0xC00
    s32 lastScroll; ///< 0xC08
    u8 unkc0c[4]; ///< 0xC0C
    s32 lastCount; ///< 0xC10
    u8 unkc14[4]; ///< 0xC14
    s32 npcIdx; ///< 0xC18
    u8 isNpcSet; ///< 0xC1C
    u8 isPreviewOn; ///< 0xC1D
    u8 unkc1e[18]; ///< 0xC1E
    s64 pPreview; ///< 0xC30
    u8 unkc38[34]; ///< 0xC38
    s16 unkc5a; ///< 0xC5A
    u8 unkc5c[60]; ///< 0xC5C
    u8 isVisible; ///< 0xC98
    u8 isDisabled; ///< 0xC99
    u8 unkc9a[764]; ///< 0xC9A
    s16 unkf96; ///< 0xF96
    u8 unkf98[1272]; ///< 0xF98
    s64 unk1490; ///< 0x1490
    u8 unk1498[376]; ///< 0x1498
    s64 unk1610; ///< 0x1610
    u8 unk1618[676]; ///< 0x1618
    s32 unk18bc; ///< 0x18BC
    u8 unk18c0[4260]; ///< 0x18C0
    s32 unk2964; ///< 0x2964
    u8 unk2968[6008]; ///< 0x2968
    s64 unk40e0; ///< 0x40E0
    u8 unk40e8[1080]; ///< 0x40E8
    s64 unk4520; ///< 0x4520
    u8 unk4528[1080]; ///< 0x4528
    s64 unk4960; ///< 0x4960
    u8 unk4968[1976]; ///< 0x4968
    s64 unk5120; ///< 0x5120
    u8 unk5128[56]; ///< 0x5128
    s64 unk5160; ///< 0x5160
    u8 unk5168[56]; ///< 0x5168
    s64 unk51a0; ///< 0x51A0
    u8 unk51a8[56]; ///< 0x51A8
    s64 unk51e0; ///< 0x51E0
    u8 unk51e8[56]; ///< 0x51E8
    s64 unk5220; ///< 0x5220
    u8 unk5228[56]; ///< 0x5228
    s64 unk5260; ///< 0x5260
    u8 unk5268[144]; ///< 0x5268
    s64 unk52f8; ///< 0x52F8
    u8 unk5300[4576]; ///< 0x5300
    s64 unk64e0; ///< 0x64E0
} khFontTestMenuInputWork;
SIZE_ASSERT(khFontTestMenuInputWork, 25832);
OFFSET_ASSERT(khFontTestMenuInputWork, unk0, 0);
OFFSET_ASSERT(khFontTestMenuInputWork, mode, 4);
OFFSET_ASSERT(khFontTestMenuInputWork, prevMode, 6);
OFFSET_ASSERT(khFontTestMenuInputWork, cursorPos, 8);
OFFSET_ASSERT(khFontTestMenuInputWork, slotSize, 16);
OFFSET_ASSERT(khFontTestMenuInputWork, inputBits, 24);
OFFSET_ASSERT(khFontTestMenuInputWork, isStarted, 32);
OFFSET_ASSERT(khFontTestMenuInputWork, unk21, 33);
OFFSET_ASSERT(khFontTestMenuInputWork, listIdx, 36);
OFFSET_ASSERT(khFontTestMenuInputWork, startPos, 40);
OFFSET_ASSERT(khFontTestMenuInputWork, startSize, 48);
OFFSET_ASSERT(khFontTestMenuInputWork, scrollIdx, 56);
OFFSET_ASSERT(khFontTestMenuInputWork, isDirty, 60);
OFFSET_ASSERT(khFontTestMenuInputWork, unk3d, 61);
OFFSET_ASSERT(khFontTestMenuInputWork, lastSelIdx, 64);
OFFSET_ASSERT(khFontTestMenuInputWork, marginX, 68);
OFFSET_ASSERT(khFontTestMenuInputWork, field_48, 72);
OFFSET_ASSERT(khFontTestMenuInputWork, marginY, 76);
OFFSET_ASSERT(khFontTestMenuInputWork, field_50, 80);
OFFSET_ASSERT(khFontTestMenuInputWork, frameCount, 84);
OFFSET_ASSERT(khFontTestMenuInputWork, isLocked, 88);
OFFSET_ASSERT(khFontTestMenuInputWork, unk59, 89);
OFFSET_ASSERT(khFontTestMenuInputWork, nextSelIdx, 92);
OFFSET_ASSERT(khFontTestMenuInputWork, endPos, 96);
OFFSET_ASSERT(khFontTestMenuInputWork, endSize, 104);
OFFSET_ASSERT(khFontTestMenuInputWork, waitFrames, 112);
OFFSET_ASSERT(khFontTestMenuInputWork, isBusy, 116);
OFFSET_ASSERT(khFontTestMenuInputWork, unk75, 117);
OFFSET_ASSERT(khFontTestMenuInputWork, nextMode, 120);
OFFSET_ASSERT(khFontTestMenuInputWork, unk7a, 122);
OFFSET_ASSERT(khFontTestMenuInputWork, savedValue, 192);
OFFSET_ASSERT(khFontTestMenuInputWork, pResHolder, 200);
OFFSET_ASSERT(khFontTestMenuInputWork, pMeshUnit, 208);
OFFSET_ASSERT(khFontTestMenuInputWork, unkd8, 216);
OFFSET_ASSERT(khFontTestMenuInputWork, pAnimUnit, 232);
OFFSET_ASSERT(khFontTestMenuInputWork, pOtherAnimUnit, 240);
OFFSET_ASSERT(khFontTestMenuInputWork, unkf8, 248);
OFFSET_ASSERT(khFontTestMenuInputWork, pickCount, 646);
OFFSET_ASSERT(khFontTestMenuInputWork, unk288, 648);
OFFSET_ASSERT(khFontTestMenuInputWork, selCount, 670);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2a0, 672);
OFFSET_ASSERT(khFontTestMenuInputWork, prevSel, 682);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2ac, 684);
OFFSET_ASSERT(khFontTestMenuInputWork, subCount, 694);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2b8, 696);
OFFSET_ASSERT(khFontTestMenuInputWork, itemIdx, 718);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2d0, 720);
OFFSET_ASSERT(khFontTestMenuInputWork, pendingCount, 730);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2dc, 732);
OFFSET_ASSERT(khFontTestMenuInputWork, isPending, 742);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2e8, 744);
OFFSET_ASSERT(khFontTestMenuInputWork, hasItem, 766);
OFFSET_ASSERT(khFontTestMenuInputWork, field_300, 768);
OFFSET_ASSERT(khFontTestMenuInputWork, unk302, 770);
OFFSET_ASSERT(khFontTestMenuInputWork, wordList, 1112);
OFFSET_ASSERT(khFontTestMenuInputWork, wordIdx, 1366);
OFFSET_ASSERT(khFontTestMenuInputWork, unk558, 1368);
OFFSET_ASSERT(khFontTestMenuInputWork, stepKinds, 1376);
OFFSET_ASSERT(khFontTestMenuInputWork, stepCount, 1416);
OFFSET_ASSERT(khFontTestMenuInputWork, unk58a, 1418);
OFFSET_ASSERT(khFontTestMenuInputWork, stage, 1420);
OFFSET_ASSERT(khFontTestMenuInputWork, savedStage, 1424);
OFFSET_ASSERT(khFontTestMenuInputWork, optionWords, 1428);
OFFSET_ASSERT(khFontTestMenuInputWork, hitCount, 1460);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5b6, 1462);
OFFSET_ASSERT(khFontTestMenuInputWork, isOn, 1463);
OFFSET_ASSERT(khFontTestMenuInputWork, wasOn, 1464);
OFFSET_ASSERT(khFontTestMenuInputWork, isEnabled, 1465);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5ba, 1466);
OFFSET_ASSERT(khFontTestMenuInputWork, anchorX, 1552);
OFFSET_ASSERT(khFontTestMenuInputWork, anchorY, 1560);
OFFSET_ASSERT(khFontTestMenuInputWork, unk620, 1568);
OFFSET_ASSERT(khFontTestMenuInputWork, isHidden, 1580);
OFFSET_ASSERT(khFontTestMenuInputWork, unk62d, 1581);
OFFSET_ASSERT(khFontTestMenuInputWork, isCancel, 1836);
OFFSET_ASSERT(khFontTestMenuInputWork, unk72d, 1837);
OFFSET_ASSERT(khFontTestMenuInputWork, hitX, 1976);
OFFSET_ASSERT(khFontTestMenuInputWork, hitY, 1984);
OFFSET_ASSERT(khFontTestMenuInputWork, hitIdx, 1992);
OFFSET_ASSERT(khFontTestMenuInputWork, hitFlag, 1994);
OFFSET_ASSERT(khFontTestMenuInputWork, unk7cb, 1995);
OFFSET_ASSERT(khFontTestMenuInputWork, timeStamp, 2008);
OFFSET_ASSERT(khFontTestMenuInputWork, posX, 2016);
OFFSET_ASSERT(khFontTestMenuInputWork, unk7e4, 2020);
OFFSET_ASSERT(khFontTestMenuInputWork, posY, 2084);
OFFSET_ASSERT(khFontTestMenuInputWork, unk828, 2088);
OFFSET_ASSERT(khFontTestMenuInputWork, pTarget, 2144);
OFFSET_ASSERT(khFontTestMenuInputWork, posZ, 2152);
OFFSET_ASSERT(khFontTestMenuInputWork, unk86c, 2156);
OFFSET_ASSERT(khFontTestMenuInputWork, posW, 2220);
OFFSET_ASSERT(khFontTestMenuInputWork, unk8b0, 2224);
OFFSET_ASSERT(khFontTestMenuInputWork, pFocus, 2280);
OFFSET_ASSERT(khFontTestMenuInputWork, scaleX, 2288);
OFFSET_ASSERT(khFontTestMenuInputWork, unk8f4, 2292);
OFFSET_ASSERT(khFontTestMenuInputWork, scaleY, 2356);
OFFSET_ASSERT(khFontTestMenuInputWork, unk938, 2360);
OFFSET_ASSERT(khFontTestMenuInputWork, cacheA, 2536);
OFFSET_ASSERT(khFontTestMenuInputWork, cacheB, 2544);
OFFSET_ASSERT(khFontTestMenuInputWork, cacheC, 2552);
OFFSET_ASSERT(khFontTestMenuInputWork, boundsA, 2560);
OFFSET_ASSERT(khFontTestMenuInputWork, boundsB, 2568);
OFFSET_ASSERT(khFontTestMenuInputWork, boundsC, 2576);
OFFSET_ASSERT(khFontTestMenuInputWork, boundsD, 2584);
OFFSET_ASSERT(khFontTestMenuInputWork, hitWidth, 2592);
OFFSET_ASSERT(khFontTestMenuInputWork, pivotX, 2596);
OFFSET_ASSERT(khFontTestMenuInputWork, field_a28, 2600);
OFFSET_ASSERT(khFontTestMenuInputWork, pivotY, 2604);
OFFSET_ASSERT(khFontTestMenuInputWork, field_a30, 2608);
OFFSET_ASSERT(khFontTestMenuInputWork, pivotZ, 2612);
OFFSET_ASSERT(khFontTestMenuInputWork, field_a38, 2616);
OFFSET_ASSERT(khFontTestMenuInputWork, dimX, 2620);
OFFSET_ASSERT(khFontTestMenuInputWork, dimY, 2624);
OFFSET_ASSERT(khFontTestMenuInputWork, dimZ, 2632);
OFFSET_ASSERT(khFontTestMenuInputWork, extraBits, 2640);
OFFSET_ASSERT(khFontTestMenuInputWork, isFocused, 2648);
OFFSET_ASSERT(khFontTestMenuInputWork, unka59, 2649);
OFFSET_ASSERT(khFontTestMenuInputWork, delayFrames, 2652);
OFFSET_ASSERT(khFontTestMenuInputWork, unka60, 2656);
OFFSET_ASSERT(khFontTestMenuInputWork, isHeld, 2663);
OFFSET_ASSERT(khFontTestMenuInputWork, unka68, 2664);
OFFSET_ASSERT(khFontTestMenuInputWork, unka78, 2680);
OFFSET_ASSERT(khFontTestMenuInputWork, unka7c, 2684);
OFFSET_ASSERT(khFontTestMenuInputWork, resultCode, 2768);
OFFSET_ASSERT(khFontTestMenuInputWork, unkad4, 2772);
OFFSET_ASSERT(khFontTestMenuInputWork, unkad8, 2776);
OFFSET_ASSERT(khFontTestMenuInputWork, unkadc, 2780);
OFFSET_ASSERT(khFontTestMenuInputWork, savedIdx, 2916);
OFFSET_ASSERT(khFontTestMenuInputWork, retryCount, 2920);
OFFSET_ASSERT(khFontTestMenuInputWork, unkb6c, 2924);
OFFSET_ASSERT(khFontTestMenuInputWork, lastOption, 3020);
OFFSET_ASSERT(khFontTestMenuInputWork, unkbd0, 3024);
OFFSET_ASSERT(khFontTestMenuInputWork, canBuy, 3028);
OFFSET_ASSERT(khFontTestMenuInputWork, isConfirmed, 3029);
OFFSET_ASSERT(khFontTestMenuInputWork, isOpen, 3030);
OFFSET_ASSERT(khFontTestMenuInputWork, isLoaded, 3031);
OFFSET_ASSERT(khFontTestMenuInputWork, isReady, 3032);
OFFSET_ASSERT(khFontTestMenuInputWork, unkbd9, 3033);
OFFSET_ASSERT(khFontTestMenuInputWork, hasOwned, 3036);
OFFSET_ASSERT(khFontTestMenuInputWork, ownedId, 3040);
OFFSET_ASSERT(khFontTestMenuInputWork, ownedCount, 3044);
OFFSET_ASSERT(khFontTestMenuInputWork, prevCount, 3048);
OFFSET_ASSERT(khFontTestMenuInputWork, trackIdx, 3052);
OFFSET_ASSERT(khFontTestMenuInputWork, loopCount, 3056);
OFFSET_ASSERT(khFontTestMenuInputWork, isDone, 3060);
OFFSET_ASSERT(khFontTestMenuInputWork, isSaved, 3061);
OFFSET_ASSERT(khFontTestMenuInputWork, unkbf6, 3062);
OFFSET_ASSERT(khFontTestMenuInputWork, sizeX, 3064);
OFFSET_ASSERT(khFontTestMenuInputWork, sizeY, 3072);
OFFSET_ASSERT(khFontTestMenuInputWork, lastScroll, 3080);
OFFSET_ASSERT(khFontTestMenuInputWork, unkc0c, 3084);
OFFSET_ASSERT(khFontTestMenuInputWork, lastCount, 3088);
OFFSET_ASSERT(khFontTestMenuInputWork, unkc14, 3092);
OFFSET_ASSERT(khFontTestMenuInputWork, npcIdx, 3096);
OFFSET_ASSERT(khFontTestMenuInputWork, isNpcSet, 3100);
OFFSET_ASSERT(khFontTestMenuInputWork, isPreviewOn, 3101);
OFFSET_ASSERT(khFontTestMenuInputWork, unkc1e, 3102);
OFFSET_ASSERT(khFontTestMenuInputWork, pPreview, 3120);
OFFSET_ASSERT(khFontTestMenuInputWork, unkc38, 3128);
OFFSET_ASSERT(khFontTestMenuInputWork, unkc5a, 3162);
OFFSET_ASSERT(khFontTestMenuInputWork, unkc5c, 3164);
OFFSET_ASSERT(khFontTestMenuInputWork, isVisible, 3224);
OFFSET_ASSERT(khFontTestMenuInputWork, isDisabled, 3225);
OFFSET_ASSERT(khFontTestMenuInputWork, unkc9a, 3226);
OFFSET_ASSERT(khFontTestMenuInputWork, unkf96, 3990);
OFFSET_ASSERT(khFontTestMenuInputWork, unkf98, 3992);
OFFSET_ASSERT(khFontTestMenuInputWork, unk1490, 5264);
OFFSET_ASSERT(khFontTestMenuInputWork, unk1498, 5272);
OFFSET_ASSERT(khFontTestMenuInputWork, unk1610, 5648);
OFFSET_ASSERT(khFontTestMenuInputWork, unk1618, 5656);
OFFSET_ASSERT(khFontTestMenuInputWork, unk18bc, 6332);
OFFSET_ASSERT(khFontTestMenuInputWork, unk18c0, 6336);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2964, 10596);
OFFSET_ASSERT(khFontTestMenuInputWork, unk2968, 10600);
OFFSET_ASSERT(khFontTestMenuInputWork, unk40e0, 16608);
OFFSET_ASSERT(khFontTestMenuInputWork, unk40e8, 16616);
OFFSET_ASSERT(khFontTestMenuInputWork, unk4520, 17696);
OFFSET_ASSERT(khFontTestMenuInputWork, unk4528, 17704);
OFFSET_ASSERT(khFontTestMenuInputWork, unk4960, 18784);
OFFSET_ASSERT(khFontTestMenuInputWork, unk4968, 18792);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5120, 20768);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5128, 20776);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5160, 20832);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5168, 20840);
OFFSET_ASSERT(khFontTestMenuInputWork, unk51a0, 20896);
OFFSET_ASSERT(khFontTestMenuInputWork, unk51a8, 20904);
OFFSET_ASSERT(khFontTestMenuInputWork, unk51e0, 20960);
OFFSET_ASSERT(khFontTestMenuInputWork, unk51e8, 20968);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5220, 21024);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5228, 21032);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5260, 21088);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5268, 21096);
OFFSET_ASSERT(khFontTestMenuInputWork, unk52f8, 21240);
OFFSET_ASSERT(khFontTestMenuInputWork, unk5300, 21248);
OFFSET_ASSERT(khFontTestMenuInputWork, unk64e0, 25824);

/// Size 0x8.
typedef struct khFontTestMouseWorkAllocator_tag
{
    khFontTestAllocatorItem *pItem; ///< 0x0
} khFontTestMouseWorkAllocator;
SIZE_ASSERT(khFontTestMouseWorkAllocator, 8);
OFFSET_ASSERT(khFontTestMouseWorkAllocator, pItem, 0);

/// Size 0x11.
typedef struct khFontTestMouseWorkMenuList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} khFontTestMouseWorkMenuList;
SIZE_ASSERT(khFontTestMouseWorkMenuList, 17);
OFFSET_ASSERT(khFontTestMouseWorkMenuList, unk0, 0);
OFFSET_ASSERT(khFontTestMouseWorkMenuList, unk10, 16);

/// Size 0x11.
typedef struct khFontTestMouseWorkSelectList_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} khFontTestMouseWorkSelectList;
SIZE_ASSERT(khFontTestMouseWorkSelectList, 17);
OFFSET_ASSERT(khFontTestMouseWorkSelectList, unk0, 0);
OFFSET_ASSERT(khFontTestMouseWorkSelectList, unk10, 16);

/// Size 0xC0.
class khFontTestMouseWork_tag
{
public:
    khFontTestMouseWorkAllocator *pAllocator; ///< 0x8
    s64 pListNode; ///< 0x10
    s64 pOwner; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    s64 pRefObj; ///< 0x30
    khFontTestMouseWorkSelectList *pSelectList; ///< 0x38
    khFontTestMouseWorkMenuList *pMenuList; ///< 0x40
    u8 isSet; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s64 pRefA; ///< 0x50
    u8 isOpen; ///< 0x58
    u8 unk59[7]; ///< 0x59
    s64 pRefB; ///< 0x60
    u8 isActive; ///< 0x68
    u8 unk69[7]; ///< 0x69
    s64 pRefC; ///< 0x70
    u8 isVisible; ///< 0x78
    u8 unk79[7]; ///< 0x79
    s64 pRefD; ///< 0x80
    u8 isFocused; ///< 0x88
    u8 unk89[7]; ///< 0x89
    s64 pRefE; ///< 0x90
    s64 pRefF; ///< 0x98
    s64 pRefG; ///< 0xA0
    s64 pRefH; ///< 0xA8
    s64 pRefI; ///< 0xB0
    s16 prevMode; ///< 0xB8

    virtual ~khFontTestMouseWork_tag();
};
SIZE_ASSERT(khFontTestMouseWork, 192);
OFFSET_ASSERT(khFontTestMouseWork, pAllocator, 8);
OFFSET_ASSERT(khFontTestMouseWork, pListNode, 16);
OFFSET_ASSERT(khFontTestMouseWork, pOwner, 24);
OFFSET_ASSERT(khFontTestMouseWork, unk20, 32);
OFFSET_ASSERT(khFontTestMouseWork, unk28, 40);
OFFSET_ASSERT(khFontTestMouseWork, pRefObj, 48);
OFFSET_ASSERT(khFontTestMouseWork, pSelectList, 56);
OFFSET_ASSERT(khFontTestMouseWork, pMenuList, 64);
OFFSET_ASSERT(khFontTestMouseWork, isSet, 72);
OFFSET_ASSERT(khFontTestMouseWork, unk49, 73);
OFFSET_ASSERT(khFontTestMouseWork, pRefA, 80);
OFFSET_ASSERT(khFontTestMouseWork, isOpen, 88);
OFFSET_ASSERT(khFontTestMouseWork, unk59, 89);
OFFSET_ASSERT(khFontTestMouseWork, pRefB, 96);
OFFSET_ASSERT(khFontTestMouseWork, isActive, 104);
OFFSET_ASSERT(khFontTestMouseWork, unk69, 105);
OFFSET_ASSERT(khFontTestMouseWork, pRefC, 112);
OFFSET_ASSERT(khFontTestMouseWork, isVisible, 120);
OFFSET_ASSERT(khFontTestMouseWork, unk79, 121);
OFFSET_ASSERT(khFontTestMouseWork, pRefD, 128);
OFFSET_ASSERT(khFontTestMouseWork, isFocused, 136);
OFFSET_ASSERT(khFontTestMouseWork, unk89, 137);
OFFSET_ASSERT(khFontTestMouseWork, pRefE, 144);
OFFSET_ASSERT(khFontTestMouseWork, pRefF, 152);
OFFSET_ASSERT(khFontTestMouseWork, pRefG, 160);
OFFSET_ASSERT(khFontTestMouseWork, pRefH, 168);
OFFSET_ASSERT(khFontTestMouseWork, pRefI, 176);
OFFSET_ASSERT(khFontTestMouseWork, prevMode, 184);

/// Size 0x468.
typedef struct khFontTestNewCheckWork_tag
{
    u8 unk0[872]; ///< 0x0
    u16 optionIds[120]; ///< 0x368
    s16 numFirst; ///< 0x458
    s16 numSecond; ///< 0x45A
    s16 numThird; ///< 0x45C
    s16 numFourth; ///< 0x45E
    s16 numFifth; ///< 0x460
    s16 numSixth; ///< 0x462
    u8 unk464[4]; ///< 0x464
} khFontTestNewCheckWork;
SIZE_ASSERT(khFontTestNewCheckWork, 1128);
OFFSET_ASSERT(khFontTestNewCheckWork, unk0, 0);
OFFSET_ASSERT(khFontTestNewCheckWork, optionIds, 872);
OFFSET_ASSERT(khFontTestNewCheckWork, numFirst, 1112);
OFFSET_ASSERT(khFontTestNewCheckWork, numSecond, 1114);
OFFSET_ASSERT(khFontTestNewCheckWork, numThird, 1116);
OFFSET_ASSERT(khFontTestNewCheckWork, numFourth, 1118);
OFFSET_ASSERT(khFontTestNewCheckWork, numFifth, 1120);
OFFSET_ASSERT(khFontTestNewCheckWork, numSixth, 1122);
OFFSET_ASSERT(khFontTestNewCheckWork, unk464, 1124);

/// Size 0x20.
typedef struct khFontTestObjectItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} khFontTestObjectItem;
SIZE_ASSERT(khFontTestObjectItem, 32);
OFFSET_ASSERT(khFontTestObjectItem, unk0, 0);
OFFSET_ASSERT(khFontTestObjectItem, unk18, 24);

/// Size 0x8.
typedef struct khFontTestObjectSlot_tag
{
    khFontTestObjectItem *unk0; ///< 0x0
} khFontTestObjectSlot;
SIZE_ASSERT(khFontTestObjectSlot, 8);
OFFSET_ASSERT(khFontTestObjectSlot, unk0, 0);

/// Size 0xB8.
typedef struct khFontTestObject_tag
{
    s64 pVtable; ///< 0x0
    khFontTestOwner *pOwner; ///< 0x8
    s64 pRefList; ///< 0x10
    s64 pHeldRef; ///< 0x18
    s32 state; ///< 0x20
    u8 unk24[4]; ///< 0x24
    khFontTestObjectSlot *pSlot; ///< 0x28
    s64 pHandleBlock; ///< 0x30
    s64 pRefCountedA; ///< 0x38
    s64 pRefCountedB; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pRefCountedC; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 pRefCountedD; ///< 0x60
    u8 unk68[8]; ///< 0x68
    s64 pRefCountedE; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 pRefCountedF; ///< 0x80
    u8 unk88[8]; ///< 0x88
    s64 pRefCountedG; ///< 0x90
    s64 pRefCountedH; ///< 0x98
    s64 pRefCountedI; ///< 0xA0
    s64 pRefCountedJ; ///< 0xA8
    s64 pRefCountedK; ///< 0xB0
} khFontTestObject;
SIZE_ASSERT(khFontTestObject, 184);
OFFSET_ASSERT(khFontTestObject, pVtable, 0);
OFFSET_ASSERT(khFontTestObject, pOwner, 8);
OFFSET_ASSERT(khFontTestObject, pRefList, 16);
OFFSET_ASSERT(khFontTestObject, pHeldRef, 24);
OFFSET_ASSERT(khFontTestObject, state, 32);
OFFSET_ASSERT(khFontTestObject, unk24, 36);
OFFSET_ASSERT(khFontTestObject, pSlot, 40);
OFFSET_ASSERT(khFontTestObject, pHandleBlock, 48);
OFFSET_ASSERT(khFontTestObject, pRefCountedA, 56);
OFFSET_ASSERT(khFontTestObject, pRefCountedB, 64);
OFFSET_ASSERT(khFontTestObject, unk48, 72);
OFFSET_ASSERT(khFontTestObject, pRefCountedC, 80);
OFFSET_ASSERT(khFontTestObject, unk58, 88);
OFFSET_ASSERT(khFontTestObject, pRefCountedD, 96);
OFFSET_ASSERT(khFontTestObject, unk68, 104);
OFFSET_ASSERT(khFontTestObject, pRefCountedE, 112);
OFFSET_ASSERT(khFontTestObject, unk78, 120);
OFFSET_ASSERT(khFontTestObject, pRefCountedF, 128);
OFFSET_ASSERT(khFontTestObject, unk88, 136);
OFFSET_ASSERT(khFontTestObject, pRefCountedG, 144);
OFFSET_ASSERT(khFontTestObject, pRefCountedH, 152);
OFFSET_ASSERT(khFontTestObject, pRefCountedI, 160);
OFFSET_ASSERT(khFontTestObject, pRefCountedJ, 168);
OFFSET_ASSERT(khFontTestObject, pRefCountedK, 176);

/// Size 0x20.
typedef struct khFontTestOwnerItem_tag
{
    u8 unk0[24]; ///< 0x0
    u32 *(*pFunc)(khFontTestOwner *, khFontTestObject *); ///< 0x18
} khFontTestOwnerItem;
SIZE_ASSERT(khFontTestOwnerItem, 32);
OFFSET_ASSERT(khFontTestOwnerItem, unk0, 0);
OFFSET_ASSERT(khFontTestOwnerItem, pFunc, 24);

/// Size 0x8.
typedef struct khFontTestOwner_tag
{
    khFontTestOwnerItem *pItem; ///< 0x0
} khFontTestOwner;
SIZE_ASSERT(khFontTestOwner, 8);
OFFSET_ASSERT(khFontTestOwner, pItem, 0);

/// Size 0xCA8.
typedef struct khFontTestPalaceMakerWork_tag
{
    u8 unk0[2]; ///< 0x0
    u16 phase; ///< 0x2
    s16 mode; ///< 0x4
    s16 subMode; ///< 0x6
    u8 unk8[16]; ///< 0x8
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    u8 unk20[20]; ///< 0x20
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    u8 unk3c[20]; ///< 0x3C
    f32 unk50; ///< 0x50
    f32 unk54; ///< 0x54
    u8 unk58[20]; ///< 0x58
    f32 unk6c; ///< 0x6C
    f32 unk70; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s16 unk78; ///< 0x78
    u8 unk7a[2]; ///< 0x7A
    f32 baseFps; ///< 0x7C
    u8 unk80[24]; ///< 0x80
    s32 mesId; ///< 0x98
    u8 unk9c[28]; ///< 0x9C
    s64 pSprite; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    appResrcFieldMng *pSubTask; ///< 0xC8
    s64 pResrcUnit; ///< 0xD0
    u8 unkd8[72]; ///< 0xD8
    f32 posX; ///< 0x120
    f32 posY; ///< 0x124
    u8 unk128[24]; ///< 0x128
    f32 slotX; ///< 0x140
    f32 slotY; ///< 0x144
    u8 unk148[24]; ///< 0x148
    f32 itemX; ///< 0x160
    f32 itemY; ///< 0x164
    u8 unk168[24]; ///< 0x168
    f32 labelX; ///< 0x180
    f32 labelY; ///< 0x184
    u8 unk188[76]; ///< 0x188
    f32 cursorX; ///< 0x1D4
    f32 cursorY; ///< 0x1D8
    u8 unk1dc[24]; ///< 0x1DC
    f32 subX; ///< 0x1F4
    f32 subY; ///< 0x1F8
    u8 unk1fc[24]; ///< 0x1FC
    f32 helpX; ///< 0x214
    f32 helpY; ///< 0x218
    u8 unk21c[24]; ///< 0x21C
    f32 titleX; ///< 0x234
    f32 titleY; ///< 0x238
    u8 unk23c[62]; ///< 0x23C
    s16 active; ///< 0x27A
    u8 unk27c[2]; ///< 0x27C
    s16 ready; ///< 0x27E
    u8 unk280[4]; ///< 0x280
    cmpPanelCursorIndex cursorA; ///< 0x284
    u8 unk28c[40]; ///< 0x28C
    cmpPanelCursorIndex cursorB; ///< 0x2B4
    u8 unk2bc[2]; ///< 0x2BC
    s16 itemGrid[359]; ///< 0x2BE
    s32 rowIdx; ///< 0x58C
    s32 colIdx; ///< 0x590
    s16 itemIdA; ///< 0x594
    s16 itemIdB; ///< 0x596
    s16 itemIdC; ///< 0x598
    s16 itemIdD; ///< 0x59A
    s16 itemIdE; ///< 0x59C
    s16 itemIdF; ///< 0x59E
    s16 itemIdG; ///< 0x5A0
    s16 itemIdH; ///< 0x5A2
    s16 itemIdI; ///< 0x5A4
    s16 itemIdJ; ///< 0x5A6
    s16 itemIdK; ///< 0x5A8
    s16 itemIdL; ///< 0x5AA
    s16 itemIdM; ///< 0x5AC
    s16 itemIdN; ///< 0x5AE
    s16 itemIdO; ///< 0x5B0
    s16 itemIdP; ///< 0x5B2
    u8 unk5b4[4]; ///< 0x5B4
    u8 pageState; ///< 0x5B8
    u8 unk5b9[23]; ///< 0x5B9
    f32 curX; ///< 0x5D0
    f32 curY; ///< 0x5D4
    u8 unk5d8[28]; ///< 0x5D8
    f32 curScale; ///< 0x5F4
    u8 unk5f8[16]; ///< 0x5F8
    f32 maxX; ///< 0x608
    f32 maxY; ///< 0x60C
    u8 unk610[30]; ///< 0x610
    u8 isOpen; ///< 0x62E
    u8 isClosing; ///< 0x62F
    u8 unk630[2]; ///< 0x630
    u8 isLocked; ///< 0x632
    u8 unk633[1]; ///< 0x633
    f32 poseCur; ///< 0x634
    f32 poseStart; ///< 0x638
    f32 poseEnd; ///< 0x63C
    u8 unk640[24]; ///< 0x640
    f32 camStartX; ///< 0x658
    f32 camStartY; ///< 0x65C
    f32 camEndX; ///< 0x660
    f32 camEndY; ///< 0x664
    f32 camStartZ; ///< 0x668
    f32 camEndZ; ///< 0x66C
    f32 camStartRot; ///< 0x670
    f32 camEndRot; ///< 0x674
    f32 rateCur; ///< 0x678
    f32 rateStart; ///< 0x67C
    f32 rateEnd; ///< 0x680
    u8 unk684[24]; ///< 0x684
    f32 barStart; ///< 0x69C
    f32 scaleStart; ///< 0x6A0
    f32 barEnd; ///< 0x6A4
    f32 scaleEnd; ///< 0x6A8
    f32 alphaStart; ///< 0x6AC
    f32 alphaEnd; ///< 0x6B0
    f32 colorStart; ///< 0x6B4
    f32 colorEnd; ///< 0x6B8
    f32 slideCur; ///< 0x6BC
    f32 slideStart; ///< 0x6C0
    f32 slideEnd; ///< 0x6C4
    u8 unk6c8[24]; ///< 0x6C8
    f32 widthStart; ///< 0x6E0
    f32 heightStart; ///< 0x6E4
    f32 widthEnd; ///< 0x6E8
    f32 heightEnd; ///< 0x6EC
    f32 offsetStart; ///< 0x6F0
    f32 offsetEnd; ///< 0x6F4
    f32 angleStart; ///< 0x6F8
    f32 angleEnd; ///< 0x6FC
    f32 fadeCur; ///< 0x700
    f32 zoomCur; ///< 0x704
    f32 fadeStart; ///< 0x708
    f32 zoomStart; ///< 0x70C
    f32 fadeEnd; ///< 0x710
    f32 zoomEnd; ///< 0x714
    f32 barSpeed; ///< 0x718
    f32 scaleSpeed; ///< 0x71C
    f32 widthSpeed; ///< 0x720
    f32 heightSpeed; ///< 0x724
    f32 timer; ///< 0x728
    u8 unk72c[4]; ///< 0x72C
    f32 scrollPos; ///< 0x730
    f32 scrollSpeed; ///< 0x734
    u64 slideState[2]; ///< 0x738
    f32 slideParam[8]; ///< 0x748
    u64 slideTailState[2]; ///< 0x768
    u8 unk778[4]; ///< 0x778
    u8 isBusy; ///< 0x77C
    u8 unk77d[3]; ///< 0x77D
    f32 anchorX; ///< 0x780
    f32 anchorY; ///< 0x784
    fclNameEntryBlendValue nameBlendC; ///< 0x788
    fclNameEntryBlendValue nameBlendD; ///< 0x790
    f32 slideRangeA[4]; ///< 0x798
    f32 slideRangeB[4]; ///< 0x7A8
    f32 slideTail[4]; ///< 0x7B8
    u8 unk7c8[4]; ///< 0x7C8
    u8 isWaiting; ///< 0x7CC
    u8 unk7cd[3]; ///< 0x7CD
    f32 moveX; ///< 0x7D0
    f32 moveY; ///< 0x7D4
    cmpPanelItemFade itemFade; ///< 0x7D8
    u8 unk820[340]; ///< 0x820
    f32 popTime; ///< 0x974
    u8 unk978[40]; ///< 0x978
    cmpPanelHighlightRange highlightRange; ///< 0x9A0
    u8 unk9d8[16]; ///< 0x9D8
    f32 popCur; ///< 0x9E8
    u8 unk9ec[4]; ///< 0x9EC
    f32 valueCur; ///< 0x9F0
    u8 unk9f4[16]; ///< 0x9F4
    f32 popStart; ///< 0xA04
    u8 unka08[24]; ///< 0xA08
    f32 popEnd; ///< 0xA20
    u8 unka24[4]; ///< 0xA24
    f32 valueMax; ///< 0xA28
    fclNameEntryBlendValue nameBlendG; ///< 0xA2C
    u8 unka34[36]; ///< 0xA34
    u8 isFocused; ///< 0xA58
    u8 isPressed; ///< 0xA59
    u8 unka5a[6]; ///< 0xA5A
    f32 baseX; ///< 0xA60
    f32 baseY; ///< 0xA64
    u8 unka68[104]; ///< 0xA68
    f32 pulseBase; ///< 0xAD0
    f32 pulseTimer; ///< 0xAD4
    u8 isPulsing; ///< 0xAD8
    u8 unkad9[3]; ///< 0xAD9
    f32 blendRates[12]; ///< 0xADC
    f32 blendA; ///< 0xB0C
    f32 blendB; ///< 0xB10
    f32 blendC; ///< 0xB14
    f32 rateA; ///< 0xB18
    f32 rateStartB; ///< 0xB1C
    f32 rateStartC; ///< 0xB20
    f32 rateStartD; ///< 0xB24
    f32 rateStartE; ///< 0xB28
    f32 rateStartF; ///< 0xB2C
    f32 rateStartG; ///< 0xB30
    f32 rateCurB; ///< 0xB34
    f32 rateCurC; ///< 0xB38
    f32 rateCurD; ///< 0xB3C
    f32 rateCurE; ///< 0xB40
    f32 rateCurF; ///< 0xB44
    f32 rateCurG; ///< 0xB48
    f32 blendD; ///< 0xB4C
    f32 blendE; ///< 0xB50
    f32 blendF; ///< 0xB54
    f32 blendG; ///< 0xB58
    f32 blendH; ///< 0xB5C
    f32 blendI; ///< 0xB60
    f32 blendJ; ///< 0xB64
    f32 rateH; ///< 0xB68
    f32 rateI; ///< 0xB6C
    f32 limit; ///< 0xB70
    u8 unkb74[84]; ///< 0xB74
    s32 selId; ///< 0xBC8
    f32 fillCur; ///< 0xBCC
    f32 fillMax; ///< 0xBD0
    u8 isDone; ///< 0xBD4
    u8 isLoop; ///< 0xBD5
    u8 unkbd6[2]; ///< 0xBD6
    u8 isSkip; ///< 0xBD8
    u8 unkbd9[3]; ///< 0xBD9
    s32 stage; ///< 0xBDC
    s32 lastStage; ///< 0xBE0
    u8 unkbe4[12]; ///< 0xBE4
    f32 unkbf0; ///< 0xBF0
    u8 unkbf4[4]; ///< 0xBF4
    f32 rateList[4]; ///< 0xBF8
    f32 waitTimer; ///< 0xC08
    u8 unkc0c[4]; ///< 0xC0C
    s32 isLoaded; ///< 0xC10
    u8 unkc14[28]; ///< 0xC14
    s64 unkc30; ///< 0xC30
    u8 unkc38[97]; ///< 0xC38
    u8 isEnabled; ///< 0xC99
    u8 unkc9a[2]; ///< 0xC9A
    f32 calcRate; ///< 0xC9C
    f32 calcRateLimit; ///< 0xCA0
    f32 calcRateTarget; ///< 0xCA4
} khFontTestPalaceMakerWork;
SIZE_ASSERT(khFontTestPalaceMakerWork, 3240);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk0, 0);
OFFSET_ASSERT(khFontTestPalaceMakerWork, phase, 2);
OFFSET_ASSERT(khFontTestPalaceMakerWork, mode, 4);
OFFSET_ASSERT(khFontTestPalaceMakerWork, subMode, 6);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk8, 8);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk18, 24);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk1c, 28);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk20, 32);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk34, 52);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk38, 56);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk3c, 60);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk50, 80);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk54, 84);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk58, 88);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk6c, 108);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk70, 112);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk74, 116);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk78, 120);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk7a, 122);
OFFSET_ASSERT(khFontTestPalaceMakerWork, baseFps, 124);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk80, 128);
OFFSET_ASSERT(khFontTestPalaceMakerWork, mesId, 152);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk9c, 156);
OFFSET_ASSERT(khFontTestPalaceMakerWork, pSprite, 184);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkc0, 192);
OFFSET_ASSERT(khFontTestPalaceMakerWork, pSubTask, 200);
OFFSET_ASSERT(khFontTestPalaceMakerWork, pResrcUnit, 208);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkd8, 216);
OFFSET_ASSERT(khFontTestPalaceMakerWork, posX, 288);
OFFSET_ASSERT(khFontTestPalaceMakerWork, posY, 292);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk128, 296);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slotX, 320);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slotY, 324);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk148, 328);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemX, 352);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemY, 356);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk168, 360);
OFFSET_ASSERT(khFontTestPalaceMakerWork, labelX, 384);
OFFSET_ASSERT(khFontTestPalaceMakerWork, labelY, 388);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk188, 392);
OFFSET_ASSERT(khFontTestPalaceMakerWork, cursorX, 468);
OFFSET_ASSERT(khFontTestPalaceMakerWork, cursorY, 472);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk1dc, 476);
OFFSET_ASSERT(khFontTestPalaceMakerWork, subX, 500);
OFFSET_ASSERT(khFontTestPalaceMakerWork, subY, 504);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk1fc, 508);
OFFSET_ASSERT(khFontTestPalaceMakerWork, helpX, 532);
OFFSET_ASSERT(khFontTestPalaceMakerWork, helpY, 536);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk21c, 540);
OFFSET_ASSERT(khFontTestPalaceMakerWork, titleX, 564);
OFFSET_ASSERT(khFontTestPalaceMakerWork, titleY, 568);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk23c, 572);
OFFSET_ASSERT(khFontTestPalaceMakerWork, active, 634);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk27c, 636);
OFFSET_ASSERT(khFontTestPalaceMakerWork, ready, 638);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk280, 640);
OFFSET_ASSERT(khFontTestPalaceMakerWork, cursorA, 644);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk28c, 652);
OFFSET_ASSERT(khFontTestPalaceMakerWork, cursorB, 692);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk2bc, 700);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemGrid, 702);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rowIdx, 1420);
OFFSET_ASSERT(khFontTestPalaceMakerWork, colIdx, 1424);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdA, 1428);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdB, 1430);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdC, 1432);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdD, 1434);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdE, 1436);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdF, 1438);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdG, 1440);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdH, 1442);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdI, 1444);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdJ, 1446);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdK, 1448);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdL, 1450);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdM, 1452);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdN, 1454);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdO, 1456);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemIdP, 1458);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk5b4, 1460);
OFFSET_ASSERT(khFontTestPalaceMakerWork, pageState, 1464);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk5b9, 1465);
OFFSET_ASSERT(khFontTestPalaceMakerWork, curX, 1488);
OFFSET_ASSERT(khFontTestPalaceMakerWork, curY, 1492);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk5d8, 1496);
OFFSET_ASSERT(khFontTestPalaceMakerWork, curScale, 1524);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk5f8, 1528);
OFFSET_ASSERT(khFontTestPalaceMakerWork, maxX, 1544);
OFFSET_ASSERT(khFontTestPalaceMakerWork, maxY, 1548);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk610, 1552);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isOpen, 1582);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isClosing, 1583);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk630, 1584);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isLocked, 1586);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk633, 1587);
OFFSET_ASSERT(khFontTestPalaceMakerWork, poseCur, 1588);
OFFSET_ASSERT(khFontTestPalaceMakerWork, poseStart, 1592);
OFFSET_ASSERT(khFontTestPalaceMakerWork, poseEnd, 1596);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk640, 1600);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camStartX, 1624);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camStartY, 1628);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camEndX, 1632);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camEndY, 1636);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camStartZ, 1640);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camEndZ, 1644);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camStartRot, 1648);
OFFSET_ASSERT(khFontTestPalaceMakerWork, camEndRot, 1652);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateCur, 1656);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateStart, 1660);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateEnd, 1664);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk684, 1668);
OFFSET_ASSERT(khFontTestPalaceMakerWork, barStart, 1692);
OFFSET_ASSERT(khFontTestPalaceMakerWork, scaleStart, 1696);
OFFSET_ASSERT(khFontTestPalaceMakerWork, barEnd, 1700);
OFFSET_ASSERT(khFontTestPalaceMakerWork, scaleEnd, 1704);
OFFSET_ASSERT(khFontTestPalaceMakerWork, alphaStart, 1708);
OFFSET_ASSERT(khFontTestPalaceMakerWork, alphaEnd, 1712);
OFFSET_ASSERT(khFontTestPalaceMakerWork, colorStart, 1716);
OFFSET_ASSERT(khFontTestPalaceMakerWork, colorEnd, 1720);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideCur, 1724);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideStart, 1728);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideEnd, 1732);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk6c8, 1736);
OFFSET_ASSERT(khFontTestPalaceMakerWork, widthStart, 1760);
OFFSET_ASSERT(khFontTestPalaceMakerWork, heightStart, 1764);
OFFSET_ASSERT(khFontTestPalaceMakerWork, widthEnd, 1768);
OFFSET_ASSERT(khFontTestPalaceMakerWork, heightEnd, 1772);
OFFSET_ASSERT(khFontTestPalaceMakerWork, offsetStart, 1776);
OFFSET_ASSERT(khFontTestPalaceMakerWork, offsetEnd, 1780);
OFFSET_ASSERT(khFontTestPalaceMakerWork, angleStart, 1784);
OFFSET_ASSERT(khFontTestPalaceMakerWork, angleEnd, 1788);
OFFSET_ASSERT(khFontTestPalaceMakerWork, fadeCur, 1792);
OFFSET_ASSERT(khFontTestPalaceMakerWork, zoomCur, 1796);
OFFSET_ASSERT(khFontTestPalaceMakerWork, fadeStart, 1800);
OFFSET_ASSERT(khFontTestPalaceMakerWork, zoomStart, 1804);
OFFSET_ASSERT(khFontTestPalaceMakerWork, fadeEnd, 1808);
OFFSET_ASSERT(khFontTestPalaceMakerWork, zoomEnd, 1812);
OFFSET_ASSERT(khFontTestPalaceMakerWork, barSpeed, 1816);
OFFSET_ASSERT(khFontTestPalaceMakerWork, scaleSpeed, 1820);
OFFSET_ASSERT(khFontTestPalaceMakerWork, widthSpeed, 1824);
OFFSET_ASSERT(khFontTestPalaceMakerWork, heightSpeed, 1828);
OFFSET_ASSERT(khFontTestPalaceMakerWork, timer, 1832);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk72c, 1836);
OFFSET_ASSERT(khFontTestPalaceMakerWork, scrollPos, 1840);
OFFSET_ASSERT(khFontTestPalaceMakerWork, scrollSpeed, 1844);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideState, 1848);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideParam, 1864);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideTailState, 1896);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk778, 1912);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isBusy, 1916);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk77d, 1917);
OFFSET_ASSERT(khFontTestPalaceMakerWork, anchorX, 1920);
OFFSET_ASSERT(khFontTestPalaceMakerWork, anchorY, 1924);
OFFSET_ASSERT(khFontTestPalaceMakerWork, nameBlendC, 1928);
OFFSET_ASSERT(khFontTestPalaceMakerWork, nameBlendD, 1936);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideRangeA, 1944);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideRangeB, 1960);
OFFSET_ASSERT(khFontTestPalaceMakerWork, slideTail, 1976);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk7c8, 1992);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isWaiting, 1996);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk7cd, 1997);
OFFSET_ASSERT(khFontTestPalaceMakerWork, moveX, 2000);
OFFSET_ASSERT(khFontTestPalaceMakerWork, moveY, 2004);
OFFSET_ASSERT(khFontTestPalaceMakerWork, itemFade, 2008);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk820, 2080);
OFFSET_ASSERT(khFontTestPalaceMakerWork, popTime, 2420);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk978, 2424);
OFFSET_ASSERT(khFontTestPalaceMakerWork, highlightRange, 2464);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk9d8, 2520);
OFFSET_ASSERT(khFontTestPalaceMakerWork, popCur, 2536);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk9ec, 2540);
OFFSET_ASSERT(khFontTestPalaceMakerWork, valueCur, 2544);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unk9f4, 2548);
OFFSET_ASSERT(khFontTestPalaceMakerWork, popStart, 2564);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unka08, 2568);
OFFSET_ASSERT(khFontTestPalaceMakerWork, popEnd, 2592);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unka24, 2596);
OFFSET_ASSERT(khFontTestPalaceMakerWork, valueMax, 2600);
OFFSET_ASSERT(khFontTestPalaceMakerWork, nameBlendG, 2604);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unka34, 2612);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isFocused, 2648);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isPressed, 2649);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unka5a, 2650);
OFFSET_ASSERT(khFontTestPalaceMakerWork, baseX, 2656);
OFFSET_ASSERT(khFontTestPalaceMakerWork, baseY, 2660);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unka68, 2664);
OFFSET_ASSERT(khFontTestPalaceMakerWork, pulseBase, 2768);
OFFSET_ASSERT(khFontTestPalaceMakerWork, pulseTimer, 2772);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isPulsing, 2776);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkad9, 2777);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendRates, 2780);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendA, 2828);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendB, 2832);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendC, 2836);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateA, 2840);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateStartB, 2844);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateStartC, 2848);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateStartD, 2852);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateStartE, 2856);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateStartF, 2860);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateStartG, 2864);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateCurB, 2868);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateCurC, 2872);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateCurD, 2876);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateCurE, 2880);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateCurF, 2884);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateCurG, 2888);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendD, 2892);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendE, 2896);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendF, 2900);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendG, 2904);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendH, 2908);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendI, 2912);
OFFSET_ASSERT(khFontTestPalaceMakerWork, blendJ, 2916);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateH, 2920);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateI, 2924);
OFFSET_ASSERT(khFontTestPalaceMakerWork, limit, 2928);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkb74, 2932);
OFFSET_ASSERT(khFontTestPalaceMakerWork, selId, 3016);
OFFSET_ASSERT(khFontTestPalaceMakerWork, fillCur, 3020);
OFFSET_ASSERT(khFontTestPalaceMakerWork, fillMax, 3024);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isDone, 3028);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isLoop, 3029);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkbd6, 3030);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isSkip, 3032);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkbd9, 3033);
OFFSET_ASSERT(khFontTestPalaceMakerWork, stage, 3036);
OFFSET_ASSERT(khFontTestPalaceMakerWork, lastStage, 3040);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkbe4, 3044);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkbf0, 3056);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkbf4, 3060);
OFFSET_ASSERT(khFontTestPalaceMakerWork, rateList, 3064);
OFFSET_ASSERT(khFontTestPalaceMakerWork, waitTimer, 3080);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkc0c, 3084);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isLoaded, 3088);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkc14, 3092);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkc30, 3120);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkc38, 3128);
OFFSET_ASSERT(khFontTestPalaceMakerWork, isEnabled, 3225);
OFFSET_ASSERT(khFontTestPalaceMakerWork, unkc9a, 3226);
OFFSET_ASSERT(khFontTestPalaceMakerWork, calcRate, 3228);
OFFSET_ASSERT(khFontTestPalaceMakerWork, calcRateLimit, 3232);
OFFSET_ASSERT(khFontTestPalaceMakerWork, calcRateTarget, 3236);

/// Size 0xBD4.
typedef struct khFontTestParticleCtx_tag
{
    u8 unk0[4]; ///< 0x0
    s16 state; ///< 0x4
    u8 unk6[118]; ///< 0x6
    f32 unk7c; ///< 0x7C
    u8 unk80[2892]; ///< 0x80
    f32 timer; ///< 0xBCC
    f32 timerMax; ///< 0xBD0
} khFontTestParticleCtx;
SIZE_ASSERT(khFontTestParticleCtx, 3028);
OFFSET_ASSERT(khFontTestParticleCtx, unk0, 0);
OFFSET_ASSERT(khFontTestParticleCtx, state, 4);
OFFSET_ASSERT(khFontTestParticleCtx, unk6, 6);
OFFSET_ASSERT(khFontTestParticleCtx, unk7c, 124);
OFFSET_ASSERT(khFontTestParticleCtx, unk80, 128);
OFFSET_ASSERT(khFontTestParticleCtx, timer, 3020);
OFFSET_ASSERT(khFontTestParticleCtx, timerMax, 3024);

/// Size 0x10.
typedef struct khFontTestParticleSlot_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 timer; ///< 0x8
    f32 posZ; ///< 0xC
} khFontTestParticleSlot;
SIZE_ASSERT(khFontTestParticleSlot, 16);
OFFSET_ASSERT(khFontTestParticleSlot, posX, 0);
OFFSET_ASSERT(khFontTestParticleSlot, posY, 4);
OFFSET_ASSERT(khFontTestParticleSlot, timer, 8);
OFFSET_ASSERT(khFontTestParticleSlot, posZ, 12);

/// Size 0xB8.
typedef struct khFontTestParticleSetInit_tag
{
    u8 unk0[16]; ///< 0x0
    khFontTestParticleSlot slot; ///< 0x10
    u8 unk20[100]; ///< 0x20
    u8 entryBuf[28]; ///< 0x84
    f32 scale; ///< 0xA0
    u8 pad_a4[4]; ///< 0xA4
    s64 startTime; ///< 0xA8
    f32 endTime; ///< 0xB0
    f32 unkb0; ///< 0xB4
} khFontTestParticleSetInit;
SIZE_ASSERT(khFontTestParticleSetInit, 184);
OFFSET_ASSERT(khFontTestParticleSetInit, unk0, 0);
OFFSET_ASSERT(khFontTestParticleSetInit, slot, 16);
OFFSET_ASSERT(khFontTestParticleSetInit, unk20, 32);
OFFSET_ASSERT(khFontTestParticleSetInit, entryBuf, 132);
OFFSET_ASSERT(khFontTestParticleSetInit, scale, 160);
OFFSET_ASSERT(khFontTestParticleSetInit, startTime, 168);
OFFSET_ASSERT(khFontTestParticleSetInit, endTime, 176);
OFFSET_ASSERT(khFontTestParticleSetInit, unkb0, 180);

/// Size 0xB4.
typedef struct khFontTestParticleSet_tag
{
    u8 unk0[132]; ///< 0x0
    f32 alpha; ///< 0x84
    u8 unk88[24]; ///< 0x88
    f32 scale; ///< 0xA0
    s32 startFrame; ///< 0xA4
    s32 endFrame; ///< 0xA8
    f32 startTime; ///< 0xAC
    f32 endTime; ///< 0xB0
} khFontTestParticleSet;
SIZE_ASSERT(khFontTestParticleSet, 180);
OFFSET_ASSERT(khFontTestParticleSet, unk0, 0);
OFFSET_ASSERT(khFontTestParticleSet, alpha, 132);
OFFSET_ASSERT(khFontTestParticleSet, unk88, 136);
OFFSET_ASSERT(khFontTestParticleSet, scale, 160);
OFFSET_ASSERT(khFontTestParticleSet, startFrame, 164);
OFFSET_ASSERT(khFontTestParticleSet, endFrame, 168);
OFFSET_ASSERT(khFontTestParticleSet, startTime, 172);
OFFSET_ASSERT(khFontTestParticleSet, endTime, 176);

/// Size 0x38.
typedef struct khFontTestPreviewCameraWork_tag
{
    u8 unk0[32]; ///< 0x0
    khFontTestPreviewModelRef *pModelRef; ///< 0x20
    s16 index; ///< 0x28
    u8 unk2a[2]; ///< 0x2A
    f32 offsetX; ///< 0x2C
    f32 rotX; ///< 0x30
    f32 rotY; ///< 0x34
} khFontTestPreviewCameraWork;
SIZE_ASSERT(khFontTestPreviewCameraWork, 56);
OFFSET_ASSERT(khFontTestPreviewCameraWork, unk0, 0);
OFFSET_ASSERT(khFontTestPreviewCameraWork, pModelRef, 32);
OFFSET_ASSERT(khFontTestPreviewCameraWork, index, 40);
OFFSET_ASSERT(khFontTestPreviewCameraWork, unk2a, 42);
OFFSET_ASSERT(khFontTestPreviewCameraWork, offsetX, 44);
OFFSET_ASSERT(khFontTestPreviewCameraWork, rotX, 48);
OFFSET_ASSERT(khFontTestPreviewCameraWork, rotY, 52);

/// Size 0x28.
typedef struct khFontTestPreviewData_tag
{
    u8 unk0[16]; ///< 0x0
    s32 state; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    appResrcUnit *pResUnit; ///< 0x20
} khFontTestPreviewData;
SIZE_ASSERT(khFontTestPreviewData, 40);
OFFSET_ASSERT(khFontTestPreviewData, unk0, 0);
OFFSET_ASSERT(khFontTestPreviewData, state, 16);
OFFSET_ASSERT(khFontTestPreviewData, unk14, 20);
OFFSET_ASSERT(khFontTestPreviewData, flags, 24);
OFFSET_ASSERT(khFontTestPreviewData, unk1c, 28);
OFFSET_ASSERT(khFontTestPreviewData, pResUnit, 32);

/// Size 0x11.
typedef struct khFontTestPreviewModelRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} khFontTestPreviewModelRef;
SIZE_ASSERT(khFontTestPreviewModelRef, 17);
OFFSET_ASSERT(khFontTestPreviewModelRef, unk0, 0);
OFFSET_ASSERT(khFontTestPreviewModelRef, flags, 16);

/// Size 0x50.
typedef struct khFontTestPreviewObject_tag
{
    u8 unk0[72]; ///< 0x0
    khFontTestPreviewData *pData; ///< 0x48
} khFontTestPreviewObject;
SIZE_ASSERT(khFontTestPreviewObject, 80);
OFFSET_ASSERT(khFontTestPreviewObject, unk0, 0);
OFFSET_ASSERT(khFontTestPreviewObject, pData, 72);

/// Size 0x44.
typedef struct khFontTestPreviewSlideWork_tag
{
    u8 unk0[40]; ///< 0x0
    s16 slotIndex; ///< 0x28
    s16 itemId; ///< 0x2A
    f32 offsetX; ///< 0x2C
    f32 offsetY; ///< 0x30
    u8 unk34[4]; ///< 0x34
    f32 timer; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 flags; ///< 0x40
} khFontTestPreviewSlideWork;
SIZE_ASSERT(khFontTestPreviewSlideWork, 68);
OFFSET_ASSERT(khFontTestPreviewSlideWork, unk0, 0);
OFFSET_ASSERT(khFontTestPreviewSlideWork, slotIndex, 40);
OFFSET_ASSERT(khFontTestPreviewSlideWork, itemId, 42);
OFFSET_ASSERT(khFontTestPreviewSlideWork, offsetX, 44);
OFFSET_ASSERT(khFontTestPreviewSlideWork, offsetY, 48);
OFFSET_ASSERT(khFontTestPreviewSlideWork, unk34, 52);
OFFSET_ASSERT(khFontTestPreviewSlideWork, timer, 56);
OFFSET_ASSERT(khFontTestPreviewSlideWork, unk3c, 60);
OFFSET_ASSERT(khFontTestPreviewSlideWork, flags, 64);

/// Size 0xC38.
typedef struct khFontTestPreviewUpdateWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 mode; ///< 0x4
    u8 unk6[640]; ///< 0x6
    s16 subMode; ///< 0x286
    u8 unk288[46]; ///< 0x288
    s16 state; ///< 0x2B6
    u8 unk2b8[724]; ///< 0x2B8
    s32 curIndex; ///< 0x58C
    u8 unk590[1607]; ///< 0x590
    u8 isVisible; ///< 0xBD7
    u8 unkbd8[28]; ///< 0xBD8
    u8 isEnabled; ///< 0xBF4
    u8 unkbf5[59]; ///< 0xBF5
    s64 pPreview; ///< 0xC30
} khFontTestPreviewUpdateWork;
SIZE_ASSERT(khFontTestPreviewUpdateWork, 3128);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, unk0, 0);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, mode, 4);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, unk6, 6);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, subMode, 646);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, unk288, 648);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, state, 694);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, unk2b8, 696);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, curIndex, 1420);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, unk590, 1424);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, isVisible, 3031);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, unkbd8, 3032);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, isEnabled, 3060);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, unkbf5, 3061);
OFFSET_ASSERT(khFontTestPreviewUpdateWork, pPreview, 3120);

/// Size 0x468.
typedef struct khFontTestPurchaseCheckWork_tag
{
    u8 unk0[1112]; ///< 0x0
    s16 numFirst; ///< 0x458
    s16 numSecond; ///< 0x45A
    s16 numThird; ///< 0x45C
    s16 numFourth; ///< 0x45E
    s16 numFifth; ///< 0x460
    u8 unk462[6]; ///< 0x462
} khFontTestPurchaseCheckWork;
SIZE_ASSERT(khFontTestPurchaseCheckWork, 1128);
OFFSET_ASSERT(khFontTestPurchaseCheckWork, unk0, 0);
OFFSET_ASSERT(khFontTestPurchaseCheckWork, numFirst, 1112);
OFFSET_ASSERT(khFontTestPurchaseCheckWork, numSecond, 1114);
OFFSET_ASSERT(khFontTestPurchaseCheckWork, numThird, 1116);
OFFSET_ASSERT(khFontTestPurchaseCheckWork, numFourth, 1118);
OFFSET_ASSERT(khFontTestPurchaseCheckWork, numFifth, 1120);
OFFSET_ASSERT(khFontTestPurchaseCheckWork, unk462, 1122);

/// Size 0x280.
typedef struct khFontTestScrollAnimWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 index; ///< 0x4
    u8 unk6[628]; ///< 0x6
    s16 isActive; ///< 0x27A
    u8 unk27c[4]; ///< 0x27C
} khFontTestScrollAnimWork;
SIZE_ASSERT(khFontTestScrollAnimWork, 640);
OFFSET_ASSERT(khFontTestScrollAnimWork, unk0, 0);
OFFSET_ASSERT(khFontTestScrollAnimWork, index, 4);
OFFSET_ASSERT(khFontTestScrollAnimWork, unk6, 6);
OFFSET_ASSERT(khFontTestScrollAnimWork, isActive, 634);
OFFSET_ASSERT(khFontTestScrollAnimWork, unk27c, 636);

/// Size 0xCA0.
typedef struct khFontTestSelectItemWork_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pResHolder; ///< 0xC8
    s64 pDetachedModel; ///< 0xD0
    u8 unkd8[32]; ///< 0xD8
    u8 needRefresh; ///< 0xF8
    u8 unkf9[469]; ///< 0xF9
    s16 state; ///< 0x2CE
    u8 unk2d0[700]; ///< 0x2D0
    s32 cursorX; ///< 0x58C
    s32 cursorY; ///< 0x590
    s16 slotFirst; ///< 0x594
    s16 slotSecond; ///< 0x596
    s16 slotThird; ///< 0x598
    s16 slotFourth; ///< 0x59A
    s16 slotFifth; ///< 0x59C
    s16 slotSixth; ///< 0x59E
    s16 slotSeventh; ///< 0x5A0
    s16 slotEighth; ///< 0x5A2
    s16 slotNinth; ///< 0x5A4
    s16 slotTenth; ///< 0x5A6
    s16 slotEleventh; ///< 0x5A8
    s16 slotTwelfth; ///< 0x5AA
    s16 slotThirteenth; ///< 0x5AC
    s16 slotFourteenth; ///< 0x5AE
    s16 slotFifteenth; ///< 0x5B0
    s16 slotSixteenth; ///< 0x5B2
    s16 selIdx; ///< 0x5B4
    u8 itemCategory; ///< 0x5B6
    u8 unk5b7[2]; ///< 0x5B7
    u8 visible; ///< 0x5B9
    u8 unk5ba[1582]; ///< 0x5BA
    s32 scrollPos; ///< 0xBE8
    s32 scrollTarget; ///< 0xBEC
    u8 unkbf0[8]; ///< 0xBF0
    s64 boxSize; ///< 0xBF8
    s64 boxOrigin; ///< 0xC00
    s32 offsetX; ///< 0xC08
    s32 offsetY; ///< 0xC0C
    u8 unkc10[8]; ///< 0xC10
    s32 subIdx; ///< 0xC18
    u8 active; ///< 0xC1C
    u8 unkc1d[19]; ///< 0xC1D
    s64 pPreviewObj; ///< 0xC30
    u8 unkc38[96]; ///< 0xC38
    u8 loaded; ///< 0xC98
    u8 unkc99[7]; ///< 0xC99
} khFontTestSelectItemWork;
SIZE_ASSERT(khFontTestSelectItemWork, 3232);
OFFSET_ASSERT(khFontTestSelectItemWork, unk0, 0);
OFFSET_ASSERT(khFontTestSelectItemWork, pResHolder, 200);
OFFSET_ASSERT(khFontTestSelectItemWork, pDetachedModel, 208);
OFFSET_ASSERT(khFontTestSelectItemWork, unkd8, 216);
OFFSET_ASSERT(khFontTestSelectItemWork, needRefresh, 248);
OFFSET_ASSERT(khFontTestSelectItemWork, unkf9, 249);
OFFSET_ASSERT(khFontTestSelectItemWork, state, 718);
OFFSET_ASSERT(khFontTestSelectItemWork, unk2d0, 720);
OFFSET_ASSERT(khFontTestSelectItemWork, cursorX, 1420);
OFFSET_ASSERT(khFontTestSelectItemWork, cursorY, 1424);
OFFSET_ASSERT(khFontTestSelectItemWork, slotFirst, 1428);
OFFSET_ASSERT(khFontTestSelectItemWork, slotSecond, 1430);
OFFSET_ASSERT(khFontTestSelectItemWork, slotThird, 1432);
OFFSET_ASSERT(khFontTestSelectItemWork, slotFourth, 1434);
OFFSET_ASSERT(khFontTestSelectItemWork, slotFifth, 1436);
OFFSET_ASSERT(khFontTestSelectItemWork, slotSixth, 1438);
OFFSET_ASSERT(khFontTestSelectItemWork, slotSeventh, 1440);
OFFSET_ASSERT(khFontTestSelectItemWork, slotEighth, 1442);
OFFSET_ASSERT(khFontTestSelectItemWork, slotNinth, 1444);
OFFSET_ASSERT(khFontTestSelectItemWork, slotTenth, 1446);
OFFSET_ASSERT(khFontTestSelectItemWork, slotEleventh, 1448);
OFFSET_ASSERT(khFontTestSelectItemWork, slotTwelfth, 1450);
OFFSET_ASSERT(khFontTestSelectItemWork, slotThirteenth, 1452);
OFFSET_ASSERT(khFontTestSelectItemWork, slotFourteenth, 1454);
OFFSET_ASSERT(khFontTestSelectItemWork, slotFifteenth, 1456);
OFFSET_ASSERT(khFontTestSelectItemWork, slotSixteenth, 1458);
OFFSET_ASSERT(khFontTestSelectItemWork, selIdx, 1460);
OFFSET_ASSERT(khFontTestSelectItemWork, itemCategory, 1462);
OFFSET_ASSERT(khFontTestSelectItemWork, unk5b7, 1463);
OFFSET_ASSERT(khFontTestSelectItemWork, visible, 1465);
OFFSET_ASSERT(khFontTestSelectItemWork, unk5ba, 1466);
OFFSET_ASSERT(khFontTestSelectItemWork, scrollPos, 3048);
OFFSET_ASSERT(khFontTestSelectItemWork, scrollTarget, 3052);
OFFSET_ASSERT(khFontTestSelectItemWork, unkbf0, 3056);
OFFSET_ASSERT(khFontTestSelectItemWork, boxSize, 3064);
OFFSET_ASSERT(khFontTestSelectItemWork, boxOrigin, 3072);
OFFSET_ASSERT(khFontTestSelectItemWork, offsetX, 3080);
OFFSET_ASSERT(khFontTestSelectItemWork, offsetY, 3084);
OFFSET_ASSERT(khFontTestSelectItemWork, unkc10, 3088);
OFFSET_ASSERT(khFontTestSelectItemWork, subIdx, 3096);
OFFSET_ASSERT(khFontTestSelectItemWork, active, 3100);
OFFSET_ASSERT(khFontTestSelectItemWork, unkc1d, 3101);
OFFSET_ASSERT(khFontTestSelectItemWork, pPreviewObj, 3120);
OFFSET_ASSERT(khFontTestSelectItemWork, unkc38, 3128);
OFFSET_ASSERT(khFontTestSelectItemWork, loaded, 3224);
OFFSET_ASSERT(khFontTestSelectItemWork, unkc99, 3225);

/// Size 0xA60.
typedef struct khFontTestShakeCtx_tag
{
    u8 unk0[124]; ///< 0x0
    f32 unk7c; ///< 0x7C
    u8 unk80[2408]; ///< 0x80
    f32 shakeX; ///< 0x9E8
    f32 shakeY; ///< 0x9EC
    u8 unk9f0[48]; ///< 0x9F0
    f32 prevShakeX; ///< 0xA20
    f32 prevShakeY; ///< 0xA24
    u8 unka28[20]; ///< 0xA28
    f32 shakeTimer; ///< 0xA3C
    f32 holdTimer; ///< 0xA40
    u8 unka44[20]; ///< 0xA44
    u8 shakeOn; ///< 0xA58
    u8 holdOn; ///< 0xA59
    u8 unka5a[5]; ///< 0xA5A
    u8 done; ///< 0xA5F
} khFontTestShakeCtx;
SIZE_ASSERT(khFontTestShakeCtx, 2656);
OFFSET_ASSERT(khFontTestShakeCtx, unk0, 0);
OFFSET_ASSERT(khFontTestShakeCtx, unk7c, 124);
OFFSET_ASSERT(khFontTestShakeCtx, unk80, 128);
OFFSET_ASSERT(khFontTestShakeCtx, shakeX, 2536);
OFFSET_ASSERT(khFontTestShakeCtx, shakeY, 2540);
OFFSET_ASSERT(khFontTestShakeCtx, unk9f0, 2544);
OFFSET_ASSERT(khFontTestShakeCtx, prevShakeX, 2592);
OFFSET_ASSERT(khFontTestShakeCtx, prevShakeY, 2596);
OFFSET_ASSERT(khFontTestShakeCtx, unka28, 2600);
OFFSET_ASSERT(khFontTestShakeCtx, shakeTimer, 2620);
OFFSET_ASSERT(khFontTestShakeCtx, holdTimer, 2624);
OFFSET_ASSERT(khFontTestShakeCtx, unka44, 2628);
OFFSET_ASSERT(khFontTestShakeCtx, shakeOn, 2648);
OFFSET_ASSERT(khFontTestShakeCtx, holdOn, 2649);
OFFSET_ASSERT(khFontTestShakeCtx, unka5a, 2650);
OFFSET_ASSERT(khFontTestShakeCtx, done, 2655);

/// Size 0x8.
typedef struct khFontTestStateRequest_tag
{
    u8 unk0[4]; ///< 0x0
    s16 requestId; ///< 0x4
    u8 unk6[2]; ///< 0x6
} khFontTestStateRequest;
SIZE_ASSERT(khFontTestStateRequest, 8);
OFFSET_ASSERT(khFontTestStateRequest, unk0, 0);
OFFSET_ASSERT(khFontTestStateRequest, requestId, 4);
OFFSET_ASSERT(khFontTestStateRequest, unk6, 6);

/// Size 0x50.
typedef struct khFontTestSwitchSlotSet_tag
{
    u8 flagA; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pSlotA; ///< 0x8
    u8 flagB; ///< 0x10
    u8 unk11[7]; ///< 0x11
    s64 pSlotB; ///< 0x18
    u8 flagC; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pSlotC; ///< 0x28
    u8 flagD; ///< 0x30
    u8 unk31[7]; ///< 0x31
    s64 pSlotD; ///< 0x38
    u8 flagE; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pSlotE; ///< 0x48
} khFontTestSwitchSlotSet;
SIZE_ASSERT(khFontTestSwitchSlotSet, 80);
OFFSET_ASSERT(khFontTestSwitchSlotSet, flagA, 0);
OFFSET_ASSERT(khFontTestSwitchSlotSet, unk1, 1);
OFFSET_ASSERT(khFontTestSwitchSlotSet, pSlotA, 8);
OFFSET_ASSERT(khFontTestSwitchSlotSet, flagB, 16);
OFFSET_ASSERT(khFontTestSwitchSlotSet, unk11, 17);
OFFSET_ASSERT(khFontTestSwitchSlotSet, pSlotB, 24);
OFFSET_ASSERT(khFontTestSwitchSlotSet, flagC, 32);
OFFSET_ASSERT(khFontTestSwitchSlotSet, unk21, 33);
OFFSET_ASSERT(khFontTestSwitchSlotSet, pSlotC, 40);
OFFSET_ASSERT(khFontTestSwitchSlotSet, flagD, 48);
OFFSET_ASSERT(khFontTestSwitchSlotSet, unk31, 49);
OFFSET_ASSERT(khFontTestSwitchSlotSet, pSlotD, 56);
OFFSET_ASSERT(khFontTestSwitchSlotSet, flagE, 64);
OFFSET_ASSERT(khFontTestSwitchSlotSet, unk41, 65);
OFFSET_ASSERT(khFontTestSwitchSlotSet, pSlotE, 72);

/// Size 0x58.
typedef struct khFontTestTabInputSource_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pBindingSlot; ///< 0x50
} khFontTestTabInputSource;
SIZE_ASSERT(khFontTestTabInputSource, 88);
OFFSET_ASSERT(khFontTestTabInputSource, unk0, 0);
OFFSET_ASSERT(khFontTestTabInputSource, pBindingSlot, 80);

/// Size 0x38.
struct khFontTest_DBACA0_ret_t
{
    u8 unk0[8]; ///< 0x0
    utlAllocator *pAllocator; ///< 0x8
    u8 unk10[32]; ///< 0x10
    utlRefObject *pRef; ///< 0x30
};
SIZE_ASSERT(khFontTest_DBACA0_ret_t, 56);
OFFSET_ASSERT(khFontTest_DBACA0_ret_t, unk0, 0);
OFFSET_ASSERT(khFontTest_DBACA0_ret_t, pAllocator, 8);
OFFSET_ASSERT(khFontTest_DBACA0_ret_t, unk10, 16);
OFFSET_ASSERT(khFontTest_DBACA0_ret_t, pRef, 48);

/// Size 0x8.
class royalMypalaceNode
{
public:
    virtual ~royalMypalaceNode();
};
SIZE_ASSERT(royalMypalaceNode, 8);

extern "C" {
void subMedalSetDrawParam(f32 x, f32 y, f32 z, f32 alpha);
void subMedalSetExtraParam(f32 value);
void fldMedalTaskSetState(s64 a1);
void subMedalResetSlots(void);
void subMypalaceMedalSetCount(s64 a1);
void fldMyPalaceMedalSetDelta(s64 a1);
gfdTask *itfMedalTaskStartCount(s32 a1);
void subMypalaceMedalResetAnim(void);
void fldMedalTaskRequestEnd(void);
s32 fldMenuCalcDigitOffset(fldMenuPanelAnim *a0, f32 a1);
s64 fldMypNpcUnreadTaskStart(void);
bool subFindUnreadTask(void);
gfdTask *subNpcUnreadSetFlag(void);
s64 fldNpcMypalaceUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 fldNpcHoldTaskDestroy(gfdTask *a0) HIDDEN;
void subNpcUnreadSetMode(void);
void subNpcUnreadClearMode(void);
void subAreaEnterDraw(s64 result, fldUnitEntryArray **a1) HIDDEN;
void subAreaListUpdate(fldAreaTextDraw *a0);
void subAreaDrawHint(fldAreaTextDraw *a0);
s64 khFontTestMouseWorkRelease(khFontTestMouseWork *a0);
u32 *khRefPairArrayAssign(khFontTestSwitchSlotSet *pDst, fclChallengeSelBindingSource *pSrc);
void khFontTestMouseWorkSetState(khFontTestMouseWork *a0, khFontTestStateRequest *a1);
s64 khFontTestMouseWorkInitTwoItemMenu(khFontTestMouseWork *a0);
s64 khFontTestMouseWorkBindSwitches(khFontTestMouseWork *a0);
s64 khFontTestMouseWorkInitSixItemMenu(khFontTestMouseWork *a0);
s64 khFontTestMouseWorkInitSelectMenu(khFontTestMouseWork *a0);
s64 khPalaceMakerCreateInputA(khFontTestMouseWork *a0);
s64 khPalaceMakerCreateInputB(khFontTestMouseWork *a0);
s64 khPalaceMakerCreateInputC(khFontTestMouseWork *a0);
s64 khPalaceMakerCreateDpadBindings(khFontTestMouseWork *a0);
void khFontTestUpdateColorSet(khFontTestColorSetWork *a0);
void khPalaceMakerSetKeyhelpPos(s64 a0, s64 a1, s32 a2);
s64 khPalaceMakerCreateSelectView(khFontTestMouseWork *a0, s64 a1, s64 a2);
s64 khPalaceMakerCreateSelectItems(khFontTestMouseWork *a0, s64 a1, s64 a2);
s64 khPalaceMakerAddSwitchBindings(void *a1, s64 a2, s64 a3);
gfdTask *khFontCreateTest(gfdTask *proc);
khFontTest_DBACA0_ret_t *khFontTestCreate(utlAllocator *pAllocator);
s32 fontTestMain(gfdTask *proc, f32 deltaTime) HIDDEN;
void fontTestDell(gfdTask *proc) HIDDEN;
s64 fclScript_START_PALACE_MAKER(void);
u32 *khFontTestReleaseMembers(khFontTestObject *a0);
u32 *khFontTestDestroy(khFontTestObject *pObj);
s64 khFontTestGetInstance(void);
void khFontTestInitParticles(khFontTestInitCtx *a0, khFontTestParticleSetInit *a1, s32 a2);
void khFontTestInitMenuTimers(void *a0);
void khFontTestInitSlideRanges(khFontTestPalaceMakerWork *pWork);
void chatMessWindowInit(chatMessWindow_t *pWindow);
s64 khFontTestBuildItemLists(void *a0, u32 a1);
void khFontTestUpdateParticles(khFontTestParticleCtx *a0, khFontTestParticleSet *a1);
s64 khFontTestDrawPanel(s64 a0, khFontTestPalaceMakerWork *a1) HIDDEN;
s64 khFontTestDrawMenu(s64 a0, khFontTestPalaceMakerWork *a1) HIDDEN;
s32 khFontTestHasPurchasableItem(khFontTestPurchaseCheckWork *a0);
s32 khFontTestHasNewItem(khFontTestNewCheckWork *a0);
void khFontTestUpdatePreviewItem(khFontTestPreviewUpdateWork *a0, u16 a1);
void khFontTestUpdateCamera(khFontTestCameraUpdateWork *a0, khFontTestCameraSource *a1);
void khFontTestUpdateFadeTimers(void *a0, s64 a1);
void khFontTestUpdateMedalTimers(khFontTestMedalCtx *a0);
void khFontTestUpdateSlotTimers(void *a0, khFontTestTabInputSource *a1);
void khFontTestUpdateShakeTimers(khFontTestShakeCtx *a0);
__n128 khFontTestUpdateTabInput(void *a0, u32 a1, u32 a2, khFontTestInputSource *a3);
__n128 khFontTestHandleMenuInput(khFontTestMenuInputWork *a0, khFontTestListRange *a1, void *a2, u64 a3, void *a4, khFontTestInputContext *a5);
void khFontTestUpdateScrollAnim(khFontTestScrollAnimWork *a0);
gfdAnimController *khFontTestSelectItem(khFontTestSelectItemWork *a0);
void khFontTestDrawMedalPoly(khFontTestPalaceMakerWork *a0);
void cmpPanelDrawMedalWindow(khFontTestPalaceMakerWork *a0);
void cmpPanelDrawListWindow(khFontTestPalaceMakerWork *a0);
void khFontTestDrawMedalMask(khFontTestPalaceMakerWork *a0, char a1);
void cmpDrawPolyMaskBlend(gfdCommonVec2 *a1, gfdCommonVec2 *a2, u8 a3, u8 a4, u8 a5, u8 a6, s32 a7, u8 a8, f32 a9, f32 a10, f32 a11, f32 a12, u8 a13, u8 a14);
void khFontTestDrawRotatedMessage(khFontTestPalaceMakerWork *a0);
void khFontTestDrawItemList(khFontTestPalaceMakerWork *a0);
_FRQ *khFontTestDrawItemDetail(khFontTestPalaceMakerWork *a0);
_FRQ *khFontTestDrawRotatedLabel(khFontTestPalaceMakerWork *a0);
s64 khFontTestDrawMypPalaceMaker(khFontTestDrawListWork *a0);
void fclWeaponOrnamentDraw(khFontTestPalaceMakerWork *a0, khFontTestDrawOrigin *a1, s32 a2, u32 a3, char a4, long double a5, f32 a6);
u32 *evtCmdTableStartModelRotate(evtCmdTableModelRotateTask *a0);
s64 royalMypalaceCreateMakerModelTask(gfdTask *a0);
s64 royalMypalaceUpdateMakerModelTask(gfdTask *a0, long double a1) HIDDEN;
s64 khFontTestDestroyMakerModelTask(gfdTask *a0) HIDDEN;
void khFontTestPreviewSetItemId(khFontTestPreviewObject *a0, s16 a1);
bool khFontTestIsMakerModelIdle(khFontTestPreviewObject *pPreview);
void khFontTestPreviewSetEndFlag(khFontTestPreviewObject *pObj, bool bEnd);
void khFontTestPreviewSetFlipFlag(khFontTestPreviewObject *a0, char a1);
bool khFontTestIsRotateEnabled(khFontTestMakerTaskRef *a0);
void khFontTestPreviewSetVisible(khFontTestPreviewObject *pObj, char bVisible);
void khFontTestPreviewUpdateSlide(khFontTestPreviewSlideWork *a0, f32 a1);
void khFontTestPreviewUpdateCamera(khFontTestPreviewCameraWork *a0);
s64 khFontTestPreviewIsVisible(khFontTestPreviewObject *a0);
s64 khFontTestDetachMakerModel(khFontTestPreviewObject *a0);
s64 fldResrcUnitRemoveTaskUpdate(gfdTask *pTask) HIDDEN;
void fldMatrixMultiply4x4(fldCameraMatrix *a0, fldCameraMatrix *a1, fldHitResult *a2);
s64 subModelPairCreate(s64 a1);
bool subModelPairIsReady(fclModelPair *pPair);
void subModelPairFree(appResrcUnit **ppUnits);
extern u32 khFontTestPanelSpriteIds[4] HIDDEN;
extern f32 khFontTestPanelOffsets[4] HIDDEN;
extern f32 khPalaceMakerItemCoordsA[8] HIDDEN;
extern f32 khPalaceMakerItemCoordsB[8] HIDDEN;
extern u8 khMedalPolyFrontTable[240] HIDDEN;
extern u8 khMedalPolyBackTable[275] HIDDEN;
extern s32 CHAT_MESS_WINDOW_INDEX_TABLE[6] HIDDEN;
extern f32 khFontTestCameraFovs[12] HIDDEN;
extern u32 cmpPanelSlotOffsets[6] HIDDEN;
extern s32 khFontTestAnimTrackTable[30] HIDDEN;
extern f32 khFontTestScrollParams[12] HIDDEN;
extern f32 khFontTestCardOffsets[18] HIDDEN;
extern u32 khFontTestIconSpriteIds[12] HIDDEN;
extern s32 khFontTestSlotColorTable[0] HIDDEN;
extern u32 khFontTestDetailMessageIds[7] HIDDEN;
extern const char *gameInputOwnerName;
extern _VmathPoint3 royalMypalaceMakerTarget HIDDEN;
extern void *khPalaceMakerInputASwitchR1Name HIDDEN;
extern void *khPalaceMakerInputASwitchR1Binding HIDDEN;
extern void *khPalaceMakerInputASwitchL1Name HIDDEN;
extern void *khPalaceMakerInputASwitchL1Binding HIDDEN;
extern void *khPalaceMakerInputBSwitchR1Name HIDDEN;
extern void *khPalaceMakerInputBSwitchR1Binding HIDDEN;
extern void *khPalaceMakerInputBSwitchL1Name HIDDEN;
extern void *khPalaceMakerInputBSwitchL1Binding HIDDEN;
extern void *khPalaceMakerDpadUpName HIDDEN;
extern void *khPalaceMakerDpadUpBinding HIDDEN;
extern void *khPalaceMakerDpadRightName HIDDEN;
extern void *khPalaceMakerDpadRightBinding HIDDEN;
extern void *khPalaceMakerDpadDownName HIDDEN;
extern void *khPalaceMakerDpadDownBinding HIDDEN;
extern void *khPalaceMakerDpadLeftName HIDDEN;
extern void *khPalaceMakerDpadLeftBinding HIDDEN;
extern void *khFontTestSwitchEnterName HIDDEN;
extern void *khFontTestSwitchEnterPtr HIDDEN;
extern void *khFontTestSwitchBackName HIDDEN;
extern void *khFontTestSwitchBackPtr HIDDEN;
extern void *khFontTestSwitchRandomName HIDDEN;
extern void *khFontTestSwitchRandomPtr HIDDEN;
extern void *khFontTestSwitchCameraName HIDDEN;
extern void *khFontTestSwitchCameraPtr HIDDEN;
extern void *khFontTestSwitchRemoveName HIDDEN;
extern void *khFontTestSwitchRemovePtr HIDDEN;
extern _VmathPoint3 royalMypalaceMakerEye HIDDEN;
extern void *s_evtCmdTableModelRotateData HIDDEN;
}
