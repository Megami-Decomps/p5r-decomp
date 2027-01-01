#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpDrawBuffers.h"

/// Size 0x18.
typedef struct fldBacklogFrameQuad_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} fldBacklogFrameQuad;
SIZE_ASSERT(fldBacklogFrameQuad, 24);
OFFSET_ASSERT(fldBacklogFrameQuad, unk0, 0);
OFFSET_ASSERT(fldBacklogFrameQuad, unk8, 8);
OFFSET_ASSERT(fldBacklogFrameQuad, unk10, 16);

/// Size 0x28.
typedef struct fldBacklogScrollQuad_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s32 unk20; ///< 0x20
    u8 unk24[4]; ///< 0x24
} fldBacklogScrollQuad;
SIZE_ASSERT(fldBacklogScrollQuad, 40);
OFFSET_ASSERT(fldBacklogScrollQuad, unk0, 0);
OFFSET_ASSERT(fldBacklogScrollQuad, unk8, 8);
OFFSET_ASSERT(fldBacklogScrollQuad, unk10, 16);
OFFSET_ASSERT(fldBacklogScrollQuad, unk18, 24);
OFFSET_ASSERT(fldBacklogScrollQuad, unk20, 32);
OFFSET_ASSERT(fldBacklogScrollQuad, unk24, 36);

/// Size 0x1D8.
typedef struct itfBacklogAddState_tag
{
    s32 mesId; ///< 0x0
    s32 lineId; ///< 0x4
    s32 lineIdx; ///< 0x8
    s32 lineType; ///< 0xC
    s64 maskBits; ///< 0x10
    u8 unk18[384]; ///< 0x18
    s64 pItemList; ///< 0x198
    u8 unk1a0[8]; ///< 0x1A0
    s32 lastIdx; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 lineNum; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    s64 pColorRequest; ///< 0x1C0
    u8 unk1c8[4]; ///< 0x1C8
    s32 posY; ///< 0x1CC
    f32 moveSpd; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
} itfBacklogAddState;
SIZE_ASSERT(itfBacklogAddState, 472);
OFFSET_ASSERT(itfBacklogAddState, mesId, 0);
OFFSET_ASSERT(itfBacklogAddState, lineId, 4);
OFFSET_ASSERT(itfBacklogAddState, lineIdx, 8);
OFFSET_ASSERT(itfBacklogAddState, lineType, 12);
OFFSET_ASSERT(itfBacklogAddState, maskBits, 16);
OFFSET_ASSERT(itfBacklogAddState, unk18, 24);
OFFSET_ASSERT(itfBacklogAddState, pItemList, 408);
OFFSET_ASSERT(itfBacklogAddState, unk1a0, 416);
OFFSET_ASSERT(itfBacklogAddState, lastIdx, 424);
OFFSET_ASSERT(itfBacklogAddState, unk1ac, 428);
OFFSET_ASSERT(itfBacklogAddState, lineNum, 436);
OFFSET_ASSERT(itfBacklogAddState, unk1b8, 440);
OFFSET_ASSERT(itfBacklogAddState, pColorRequest, 448);
OFFSET_ASSERT(itfBacklogAddState, unk1c8, 456);
OFFSET_ASSERT(itfBacklogAddState, posY, 460);
OFFSET_ASSERT(itfBacklogAddState, moveSpd, 464);
OFFSET_ASSERT(itfBacklogAddState, unk1d4, 468);

/// Size 0x20.
typedef struct itfBacklogAllocatorBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnAlloc; ///< 0x10
    void(*fnFree)(itfBacklogAllocator *, void *); ///< 0x18
} itfBacklogAllocatorBlock;
SIZE_ASSERT(itfBacklogAllocatorBlock, 32);
OFFSET_ASSERT(itfBacklogAllocatorBlock, unk0, 0);
OFFSET_ASSERT(itfBacklogAllocatorBlock, fnAlloc, 16);
OFFSET_ASSERT(itfBacklogAllocatorBlock, fnFree, 24);

/// Size 0x8.
typedef struct itfBacklogAllocator_tag
{
    itfBacklogAllocatorBlock *pBlock; ///< 0x0
} itfBacklogAllocator;
SIZE_ASSERT(itfBacklogAllocator, 8);
OFFSET_ASSERT(itfBacklogAllocator, pBlock, 0);

/// Size 0x38.
typedef struct itfBacklogArrowEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
} itfBacklogArrowEntry;
SIZE_ASSERT(itfBacklogArrowEntry, 56);
OFFSET_ASSERT(itfBacklogArrowEntry, unk0, 0);
OFFSET_ASSERT(itfBacklogArrowEntry, unk8, 8);
OFFSET_ASSERT(itfBacklogArrowEntry, unk10, 16);
OFFSET_ASSERT(itfBacklogArrowEntry, unk18, 24);
OFFSET_ASSERT(itfBacklogArrowEntry, unk20, 32);
OFFSET_ASSERT(itfBacklogArrowEntry, unk28, 40);
OFFSET_ASSERT(itfBacklogArrowEntry, unk30, 48);

/// Size 0x50.
typedef struct itfBacklogCreateExtra_tag
{
    u8 unk0[72]; ///< 0x0
    itfBacklogDrawTaskState *pOffset; ///< 0x48
} itfBacklogCreateExtra;
SIZE_ASSERT(itfBacklogCreateExtra, 80);
OFFSET_ASSERT(itfBacklogCreateExtra, unk0, 0);
OFFSET_ASSERT(itfBacklogCreateExtra, pOffset, 72);

/// Size 0x20.
typedef struct itfBacklogCreateWork_tag
{
    u8 unk0[8]; ///< 0x0
    ilist_s *pList; ///< 0x8
    s64 pItemList; ///< 0x10
    itfBacklogCreateExtra *pExtra; ///< 0x18
} itfBacklogCreateWork;
SIZE_ASSERT(itfBacklogCreateWork, 32);
OFFSET_ASSERT(itfBacklogCreateWork, unk0, 0);
OFFSET_ASSERT(itfBacklogCreateWork, pList, 8);
OFFSET_ASSERT(itfBacklogCreateWork, pItemList, 16);
OFFSET_ASSERT(itfBacklogCreateWork, pExtra, 24);

/// Size 0x40.
typedef struct itfBacklogCursorEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
} itfBacklogCursorEntry;
SIZE_ASSERT(itfBacklogCursorEntry, 64);
OFFSET_ASSERT(itfBacklogCursorEntry, unk0, 0);
OFFSET_ASSERT(itfBacklogCursorEntry, unk8, 8);
OFFSET_ASSERT(itfBacklogCursorEntry, unk10, 16);
OFFSET_ASSERT(itfBacklogCursorEntry, unk18, 24);
OFFSET_ASSERT(itfBacklogCursorEntry, unk20, 32);
OFFSET_ASSERT(itfBacklogCursorEntry, unk28, 40);
OFFSET_ASSERT(itfBacklogCursorEntry, unk30, 48);
OFFSET_ASSERT(itfBacklogCursorEntry, unk38, 56);

/// Size 0x10.
typedef struct itfBacklogDrawEntryWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
} itfBacklogDrawEntryWork;
SIZE_ASSERT(itfBacklogDrawEntryWork, 16);
OFFSET_ASSERT(itfBacklogDrawEntryWork, unk0, 0);
OFFSET_ASSERT(itfBacklogDrawEntryWork, pList, 8);

/// Size 0x140.
typedef struct itfBacklogDrawTaskState_tag
{
    itfBacklogListRef *pListRef; ///< 0x0
    u8 unk8[4]; ///< 0x8
    s32 stateFlags; ///< 0xC
    f32 timer; ///< 0x10
    u8 unk14[8]; ///< 0x14
    s32 itemIdx; ///< 0x1C
    u8 unk20[20]; ///< 0x20
    f32 posX; ///< 0x34
    f32 posY; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 scrollY; ///< 0x40
    u8 unk44[4]; ///< 0x44
    f32 moveSpd; ///< 0x48
    u8 unk4c[8]; ///< 0x4C
    s32 quadParam; ///< 0x54
    f32 unk58; ///< 0x58
    u8 unk5c[160]; ///< 0x5C
    s32 unkfc; ///< 0xFC
    s32 unk100; ///< 0x100
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    u8 unk110[8]; ///< 0x110
    f32 fadeAlpha; ///< 0x118
    u8 unk11c[8]; ///< 0x11C
    f32 timeLeft; ///< 0x124
    u8 unk128[8]; ///< 0x128
    f32 alpha; ///< 0x130
    u8 unk134[4]; ///< 0x134
    f32 scale; ///< 0x138
    f32 fadeTime; ///< 0x13C
} itfBacklogDrawTaskState;
SIZE_ASSERT(itfBacklogDrawTaskState, 320);
OFFSET_ASSERT(itfBacklogDrawTaskState, pListRef, 0);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk8, 8);
OFFSET_ASSERT(itfBacklogDrawTaskState, stateFlags, 12);
OFFSET_ASSERT(itfBacklogDrawTaskState, timer, 16);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk14, 20);
OFFSET_ASSERT(itfBacklogDrawTaskState, itemIdx, 28);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk20, 32);
OFFSET_ASSERT(itfBacklogDrawTaskState, posX, 52);
OFFSET_ASSERT(itfBacklogDrawTaskState, posY, 56);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk3c, 60);
OFFSET_ASSERT(itfBacklogDrawTaskState, scrollY, 64);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk44, 68);
OFFSET_ASSERT(itfBacklogDrawTaskState, moveSpd, 72);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk4c, 76);
OFFSET_ASSERT(itfBacklogDrawTaskState, quadParam, 84);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk58, 88);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk5c, 92);
OFFSET_ASSERT(itfBacklogDrawTaskState, unkfc, 252);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk100, 256);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk104, 260);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk108, 264);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk10c, 268);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk110, 272);
OFFSET_ASSERT(itfBacklogDrawTaskState, fadeAlpha, 280);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk11c, 284);
OFFSET_ASSERT(itfBacklogDrawTaskState, timeLeft, 292);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk128, 296);
OFFSET_ASSERT(itfBacklogDrawTaskState, alpha, 304);
OFFSET_ASSERT(itfBacklogDrawTaskState, unk134, 308);
OFFSET_ASSERT(itfBacklogDrawTaskState, scale, 312);
OFFSET_ASSERT(itfBacklogDrawTaskState, fadeTime, 316);

/// Size 0x18.
typedef struct itfBacklogEntryHead_tag
{
    u8 unk0[16]; ///< 0x0
    s32 entryId; ///< 0x10
    u8 flags; ///< 0x14
    u8 unk15[3]; ///< 0x15
} itfBacklogEntryHead;
SIZE_ASSERT(itfBacklogEntryHead, 24);
OFFSET_ASSERT(itfBacklogEntryHead, unk0, 0);
OFFSET_ASSERT(itfBacklogEntryHead, entryId, 16);
OFFSET_ASSERT(itfBacklogEntryHead, flags, 20);
OFFSET_ASSERT(itfBacklogEntryHead, unk15, 21);

/// Size 0x58.
typedef struct itfBacklogEntryWork_tag
{
    s64 pVtbl; ///< 0x0
    itfBacklogHeap *pHeap; ///< 0x8
    itfBacklogItemArray *pItemArray; ///< 0x10
    s64 itemCount; ///< 0x18
    s64 itemFlags; ///< 0x20
    itfBacklogAllocator *pAllocator; ///< 0x28
    s64 pRefCounted; ///< 0x30
    s64 pRefSelect; ///< 0x38
    u8 isActive; ///< 0x40
    u8 isDone; ///< 0x41
    u8 unk42[6]; ///< 0x42
    s64 pSelectItems; ///< 0x48
    itfBacklogSelectView *pSelectView; ///< 0x50
} itfBacklogEntryWork;
SIZE_ASSERT(itfBacklogEntryWork, 88);
OFFSET_ASSERT(itfBacklogEntryWork, pVtbl, 0);
OFFSET_ASSERT(itfBacklogEntryWork, pHeap, 8);
OFFSET_ASSERT(itfBacklogEntryWork, pItemArray, 16);
OFFSET_ASSERT(itfBacklogEntryWork, itemCount, 24);
OFFSET_ASSERT(itfBacklogEntryWork, itemFlags, 32);
OFFSET_ASSERT(itfBacklogEntryWork, pAllocator, 40);
OFFSET_ASSERT(itfBacklogEntryWork, pRefCounted, 48);
OFFSET_ASSERT(itfBacklogEntryWork, pRefSelect, 56);
OFFSET_ASSERT(itfBacklogEntryWork, isActive, 64);
OFFSET_ASSERT(itfBacklogEntryWork, isDone, 65);
OFFSET_ASSERT(itfBacklogEntryWork, unk42, 66);
OFFSET_ASSERT(itfBacklogEntryWork, pSelectItems, 72);
OFFSET_ASSERT(itfBacklogEntryWork, pSelectView, 80);

/// Size 0x20.
typedef struct itfBacklogFrameEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[16]; ///< 0x10
} itfBacklogFrameEntry;
SIZE_ASSERT(itfBacklogFrameEntry, 32);
OFFSET_ASSERT(itfBacklogFrameEntry, unk0, 0);
OFFSET_ASSERT(itfBacklogFrameEntry, unk8, 8);
OFFSET_ASSERT(itfBacklogFrameEntry, unk10, 16);

/// Size 0x18.
typedef struct itfBacklogHeapBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnAlloc; ///< 0x10
} itfBacklogHeapBlock;
SIZE_ASSERT(itfBacklogHeapBlock, 24);
OFFSET_ASSERT(itfBacklogHeapBlock, unk0, 0);
OFFSET_ASSERT(itfBacklogHeapBlock, fnAlloc, 16);

/// Size 0x8.
typedef struct itfBacklogHeap_tag
{
    itfBacklogHeapBlock *pBlock; ///< 0x0
} itfBacklogHeap;
SIZE_ASSERT(itfBacklogHeap, 8);
OFFSET_ASSERT(itfBacklogHeap, pBlock, 0);

/// Size 0x50.
typedef struct itfBacklogHolderRef_tag
{
    u8 unk0[72]; ///< 0x0
    itfBacklogVoiceHolder *pVoiceHolder; ///< 0x48
} itfBacklogHolderRef;
SIZE_ASSERT(itfBacklogHolderRef, 80);
OFFSET_ASSERT(itfBacklogHolderRef, unk0, 0);
OFFSET_ASSERT(itfBacklogHolderRef, pVoiceHolder, 72);

/// Size 0x1F0.
typedef struct itfBacklogInitLayout_tag
{
    s32 param; ///< 0x0
    s32 lineId; ///< 0x4
    s32 lineIdx; ///< 0x8
    s32 lineType; ///< 0xC
    u8 unk10[4]; ///< 0x10
    u8 lineFlags; ///< 0x14
    u8 unk15[403]; ///< 0x15
    s32 selectIdx; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s32 lineMax; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pRequest; ///< 0x1B8
    s64 pFrameTag; ///< 0x1C0
    s32 mode; ///< 0x1C8
    f32 posY; ///< 0x1CC
    f32 moveSpd; ///< 0x1D0
    u8 unk1d4[12]; ///< 0x1D4
    s32 flags; ///< 0x1E0
    s32 dateTime; ///< 0x1E4
    f32 scrollPos; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
} itfBacklogInitLayout;
SIZE_ASSERT(itfBacklogInitLayout, 496);
OFFSET_ASSERT(itfBacklogInitLayout, param, 0);
OFFSET_ASSERT(itfBacklogInitLayout, lineId, 4);
OFFSET_ASSERT(itfBacklogInitLayout, lineIdx, 8);
OFFSET_ASSERT(itfBacklogInitLayout, lineType, 12);
OFFSET_ASSERT(itfBacklogInitLayout, unk10, 16);
OFFSET_ASSERT(itfBacklogInitLayout, lineFlags, 20);
OFFSET_ASSERT(itfBacklogInitLayout, unk15, 21);
OFFSET_ASSERT(itfBacklogInitLayout, selectIdx, 424);
OFFSET_ASSERT(itfBacklogInitLayout, unk1ac, 428);
OFFSET_ASSERT(itfBacklogInitLayout, lineMax, 432);
OFFSET_ASSERT(itfBacklogInitLayout, unk1b4, 436);
OFFSET_ASSERT(itfBacklogInitLayout, pRequest, 440);
OFFSET_ASSERT(itfBacklogInitLayout, pFrameTag, 448);
OFFSET_ASSERT(itfBacklogInitLayout, mode, 456);
OFFSET_ASSERT(itfBacklogInitLayout, posY, 460);
OFFSET_ASSERT(itfBacklogInitLayout, moveSpd, 464);
OFFSET_ASSERT(itfBacklogInitLayout, unk1d4, 468);
OFFSET_ASSERT(itfBacklogInitLayout, flags, 480);
OFFSET_ASSERT(itfBacklogInitLayout, dateTime, 484);
OFFSET_ASSERT(itfBacklogInitLayout, scrollPos, 488);
OFFSET_ASSERT(itfBacklogInitLayout, unk1ec, 492);

/// Size 0x20.
typedef struct itfBacklogInitParam_tag
{
    u8 unk0[8]; ///< 0x0
    ilist_s *pItemList; ///< 0x8
    s64 pLineList; ///< 0x10
    itfBacklogInitSlot *pSlot; ///< 0x18
} itfBacklogInitParam;
SIZE_ASSERT(itfBacklogInitParam, 32);
OFFSET_ASSERT(itfBacklogInitParam, unk0, 0);
OFFSET_ASSERT(itfBacklogInitParam, pItemList, 8);
OFFSET_ASSERT(itfBacklogInitParam, pLineList, 16);
OFFSET_ASSERT(itfBacklogInitParam, pSlot, 24);

/// Size 0x50.
typedef struct itfBacklogInitSlot_tag
{
    u8 unk0[72]; ///< 0x0
    itfBacklogDrawTaskState *pState; ///< 0x48
} itfBacklogInitSlot;
SIZE_ASSERT(itfBacklogInitSlot, 80);
OFFSET_ASSERT(itfBacklogInitSlot, unk0, 0);
OFFSET_ASSERT(itfBacklogInitSlot, pState, 72);

/// Size 0x20.
typedef struct itfBacklogInitWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pItemList; ///< 0x8
    s64 pLineList; ///< 0x10
    s64 pSize; ///< 0x18
} itfBacklogInitWork;
SIZE_ASSERT(itfBacklogInitWork, 32);
OFFSET_ASSERT(itfBacklogInitWork, unk0, 0);
OFFSET_ASSERT(itfBacklogInitWork, pItemList, 8);
OFFSET_ASSERT(itfBacklogInitWork, pLineList, 16);
OFFSET_ASSERT(itfBacklogInitWork, pSize, 24);

/// Size 0x20.
typedef struct itfBacklogItemArray_tag
{
    s64 pRef; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pLink; ///< 0x18
} itfBacklogItemArray;
SIZE_ASSERT(itfBacklogItemArray, 32);
OFFSET_ASSERT(itfBacklogItemArray, pRef, 0);
OFFSET_ASSERT(itfBacklogItemArray, unk8, 8);
OFFSET_ASSERT(itfBacklogItemArray, unk10, 16);
OFFSET_ASSERT(itfBacklogItemArray, pLink, 24);

/// Size 0x58.
typedef struct itfBacklogLayoutWork_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pHeader; ///< 0x10
    s64 pCache; ///< 0x18
    u8 unk20[16]; ///< 0x20
    utlRefCounted2 *pRefA; ///< 0x30
    utlRefCounted2 *pRefB; ///< 0x38
    s16 state; ///< 0x40
    u8 unk42[6]; ///< 0x42
    utlRefCounted2 *pResult; ///< 0x48
    utlRefCounted2 *pRefC; ///< 0x50
} itfBacklogLayoutWork;
SIZE_ASSERT(itfBacklogLayoutWork, 88);
OFFSET_ASSERT(itfBacklogLayoutWork, pVtbl, 0);
OFFSET_ASSERT(itfBacklogLayoutWork, unk8, 8);
OFFSET_ASSERT(itfBacklogLayoutWork, pHeader, 16);
OFFSET_ASSERT(itfBacklogLayoutWork, pCache, 24);
OFFSET_ASSERT(itfBacklogLayoutWork, unk20, 32);
OFFSET_ASSERT(itfBacklogLayoutWork, pRefA, 48);
OFFSET_ASSERT(itfBacklogLayoutWork, pRefB, 56);
OFFSET_ASSERT(itfBacklogLayoutWork, state, 64);
OFFSET_ASSERT(itfBacklogLayoutWork, unk42, 66);
OFFSET_ASSERT(itfBacklogLayoutWork, pResult, 72);
OFFSET_ASSERT(itfBacklogLayoutWork, pRefC, 80);

/// Size 0x60.
typedef struct itfBacklogLineEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
} itfBacklogLineEntry;
SIZE_ASSERT(itfBacklogLineEntry, 96);
OFFSET_ASSERT(itfBacklogLineEntry, unk0, 0);
OFFSET_ASSERT(itfBacklogLineEntry, unk8, 8);
OFFSET_ASSERT(itfBacklogLineEntry, unk10, 16);
OFFSET_ASSERT(itfBacklogLineEntry, unk18, 24);
OFFSET_ASSERT(itfBacklogLineEntry, unk20, 32);
OFFSET_ASSERT(itfBacklogLineEntry, unk28, 40);
OFFSET_ASSERT(itfBacklogLineEntry, unk30, 48);
OFFSET_ASSERT(itfBacklogLineEntry, unk38, 56);
OFFSET_ASSERT(itfBacklogLineEntry, unk40, 64);
OFFSET_ASSERT(itfBacklogLineEntry, unk48, 72);
OFFSET_ASSERT(itfBacklogLineEntry, unk50, 80);
OFFSET_ASSERT(itfBacklogLineEntry, unk58, 88);

/// Size 0x10.
typedef struct itfBacklogListEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
} itfBacklogListEntry;
SIZE_ASSERT(itfBacklogListEntry, 16);
OFFSET_ASSERT(itfBacklogListEntry, unk0, 0);
OFFSET_ASSERT(itfBacklogListEntry, pList, 8);

/// Size 0x170.
typedef struct itfBacklogListParam_tag
{
    itfBacklogListEntry *pHeader; ///< 0x0
    u8 unk8[4]; ///< 0x8
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0xC
    f32 scrollPos; ///< 0x10
    u8 unk14[8]; ///< 0x14
    _C3AD596546F8B2B617B3DDAC6587CCD2 index; ///< 0x1C
    u8 unk20[24]; ///< 0x20
    f32 baseY; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 scrollOffset; ///< 0x40
    u8 unk44[4]; ///< 0x44
    f32 alpha; ///< 0x48
    u8 unk4c[8]; ///< 0x4C
    cmpDrawQuadParamSet drawParam; ///< 0x54
    u8 unkec[36]; ///< 0xEC
    s16 visFlags; ///< 0x110
    u8 unk112[6]; ///< 0x112
    f32 timer; ///< 0x118
    u8 unk11c[8]; ///< 0x11C
    f32 duration; ///< 0x124
    s16 stateFlags; ///< 0x128
    u8 unk12a[6]; ///< 0x12A
    f32 height; ///< 0x130
    u8 unk134[4]; ///< 0x134
    f32 scale; ///< 0x138
    f32 maxValue; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 active; ///< 0x144
    u8 unk148[4]; ///< 0x148
    f32 progress; ///< 0x14C
    u8 unk150[8]; ///< 0x150
    s32 modeFlags; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    f32 ratio; ///< 0x160
    s32 scaleIndex; ///< 0x164
    s32 state; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
} itfBacklogListParam;
SIZE_ASSERT(itfBacklogListParam, 368);
OFFSET_ASSERT(itfBacklogListParam, pHeader, 0);
OFFSET_ASSERT(itfBacklogListParam, unk8, 8);
OFFSET_ASSERT(itfBacklogListParam, flags, 12);
OFFSET_ASSERT(itfBacklogListParam, scrollPos, 16);
OFFSET_ASSERT(itfBacklogListParam, unk14, 20);
OFFSET_ASSERT(itfBacklogListParam, index, 28);
OFFSET_ASSERT(itfBacklogListParam, unk20, 32);
OFFSET_ASSERT(itfBacklogListParam, baseY, 56);
OFFSET_ASSERT(itfBacklogListParam, unk3c, 60);
OFFSET_ASSERT(itfBacklogListParam, scrollOffset, 64);
OFFSET_ASSERT(itfBacklogListParam, unk44, 68);
OFFSET_ASSERT(itfBacklogListParam, alpha, 72);
OFFSET_ASSERT(itfBacklogListParam, unk4c, 76);
OFFSET_ASSERT(itfBacklogListParam, drawParam, 84);
OFFSET_ASSERT(itfBacklogListParam, unkec, 236);
OFFSET_ASSERT(itfBacklogListParam, visFlags, 272);
OFFSET_ASSERT(itfBacklogListParam, unk112, 274);
OFFSET_ASSERT(itfBacklogListParam, timer, 280);
OFFSET_ASSERT(itfBacklogListParam, unk11c, 284);
OFFSET_ASSERT(itfBacklogListParam, duration, 292);
OFFSET_ASSERT(itfBacklogListParam, stateFlags, 296);
OFFSET_ASSERT(itfBacklogListParam, unk12a, 298);
OFFSET_ASSERT(itfBacklogListParam, height, 304);
OFFSET_ASSERT(itfBacklogListParam, unk134, 308);
OFFSET_ASSERT(itfBacklogListParam, scale, 312);
OFFSET_ASSERT(itfBacklogListParam, maxValue, 316);
OFFSET_ASSERT(itfBacklogListParam, unk140, 320);
OFFSET_ASSERT(itfBacklogListParam, active, 324);
OFFSET_ASSERT(itfBacklogListParam, unk148, 328);
OFFSET_ASSERT(itfBacklogListParam, progress, 332);
OFFSET_ASSERT(itfBacklogListParam, unk150, 336);
OFFSET_ASSERT(itfBacklogListParam, modeFlags, 344);
OFFSET_ASSERT(itfBacklogListParam, unk15c, 348);
OFFSET_ASSERT(itfBacklogListParam, ratio, 352);
OFFSET_ASSERT(itfBacklogListParam, scaleIndex, 356);
OFFSET_ASSERT(itfBacklogListParam, state, 360);
OFFSET_ASSERT(itfBacklogListParam, unk16c, 364);

/// Size 0x10.
typedef struct itfBacklogListRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
} itfBacklogListRef;
SIZE_ASSERT(itfBacklogListRef, 16);
OFFSET_ASSERT(itfBacklogListRef, unk0, 0);
OFFSET_ASSERT(itfBacklogListRef, pList, 8);

/// Size 0x1D0.
typedef struct itfBacklogMessageWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 textStart; ///< 0x4
    s32 msgId; ///< 0x8
    s32 textEnd; ///< 0xC
    u8 unk10[4]; ///< 0x10
    u8 flags; ///< 0x14
    u8 unk15[435]; ///< 0x15
    s32 mode; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
} itfBacklogMessageWork;
SIZE_ASSERT(itfBacklogMessageWork, 464);
OFFSET_ASSERT(itfBacklogMessageWork, unk0, 0);
OFFSET_ASSERT(itfBacklogMessageWork, textStart, 4);
OFFSET_ASSERT(itfBacklogMessageWork, msgId, 8);
OFFSET_ASSERT(itfBacklogMessageWork, textEnd, 12);
OFFSET_ASSERT(itfBacklogMessageWork, unk10, 16);
OFFSET_ASSERT(itfBacklogMessageWork, flags, 20);
OFFSET_ASSERT(itfBacklogMessageWork, unk15, 21);
OFFSET_ASSERT(itfBacklogMessageWork, mode, 456);
OFFSET_ASSERT(itfBacklogMessageWork, unk1cc, 460);

/// Size 0x20.
typedef struct itfBacklogOwner_tag
{
    u8 unk0[24]; ///< 0x0
    itfBacklogHolderRef *pHolder; ///< 0x18
} itfBacklogOwner;
SIZE_ASSERT(itfBacklogOwner, 32);
OFFSET_ASSERT(itfBacklogOwner, unk0, 0);
OFFSET_ASSERT(itfBacklogOwner, pHolder, 24);

/// Size 0x18.
typedef struct itfBacklogRepeatItem_tag
{
    u8 unk0[16]; ///< 0x0
    s32 repeatCount; ///< 0x10
    u8 repeatFlags; ///< 0x14
    u8 unk15[3]; ///< 0x15
} itfBacklogRepeatItem;
SIZE_ASSERT(itfBacklogRepeatItem, 24);
OFFSET_ASSERT(itfBacklogRepeatItem, unk0, 0);
OFFSET_ASSERT(itfBacklogRepeatItem, repeatCount, 16);
OFFSET_ASSERT(itfBacklogRepeatItem, repeatFlags, 20);
OFFSET_ASSERT(itfBacklogRepeatItem, unk15, 21);

/// Size 0x1D0.
typedef struct itfBacklogRowWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 posX; ///< 0x4
    s32 posY; ///< 0x8
    s32 layer; ///< 0xC
    u8 unk10[4]; ///< 0x10
    u8 flags; ///< 0x14
    u8 unk15[435]; ///< 0x15
    s32 state; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
} itfBacklogRowWork;
SIZE_ASSERT(itfBacklogRowWork, 464);
OFFSET_ASSERT(itfBacklogRowWork, unk0, 0);
OFFSET_ASSERT(itfBacklogRowWork, posX, 4);
OFFSET_ASSERT(itfBacklogRowWork, posY, 8);
OFFSET_ASSERT(itfBacklogRowWork, layer, 12);
OFFSET_ASSERT(itfBacklogRowWork, unk10, 16);
OFFSET_ASSERT(itfBacklogRowWork, flags, 20);
OFFSET_ASSERT(itfBacklogRowWork, unk15, 21);
OFFSET_ASSERT(itfBacklogRowWork, state, 456);
OFFSET_ASSERT(itfBacklogRowWork, unk1cc, 460);

/// Size 0x1E0.
typedef struct itfBacklogScrollWork_tag
{
    u8 unk0[424]; ///< 0x0
    s32 scrollState; ///< 0x1A8
    u8 unk1ac[44]; ///< 0x1AC
    s32 isScrolling; ///< 0x1D8
    f32 scrollTime; ///< 0x1DC
} itfBacklogScrollWork;
SIZE_ASSERT(itfBacklogScrollWork, 480);
OFFSET_ASSERT(itfBacklogScrollWork, unk0, 0);
OFFSET_ASSERT(itfBacklogScrollWork, scrollState, 424);
OFFSET_ASSERT(itfBacklogScrollWork, unk1ac, 428);
OFFSET_ASSERT(itfBacklogScrollWork, isScrolling, 472);
OFFSET_ASSERT(itfBacklogScrollWork, scrollTime, 476);

/// Size 0x11.
typedef struct itfBacklogSelectView_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} itfBacklogSelectView;
SIZE_ASSERT(itfBacklogSelectView, 17);
OFFSET_ASSERT(itfBacklogSelectView, unk0, 0);
OFFSET_ASSERT(itfBacklogSelectView, unk10, 16);

/// Size 0x50.
typedef struct itfBacklogSlotRef_tag
{
    u8 unk0[72]; ///< 0x0
    itfBacklogVoiceSlot *pVoiceSlot; ///< 0x48
} itfBacklogSlotRef;
SIZE_ASSERT(itfBacklogSlotRef, 80);
OFFSET_ASSERT(itfBacklogSlotRef, unk0, 0);
OFFSET_ASSERT(itfBacklogSlotRef, pVoiceSlot, 72);

/// Size 0x58.
class itfBacklogTask
{
public:
    itfBacklogAllocator *m_pAllocator; ///< 0x8
    s64 m_pNode; ///< 0x10
    s64 m_pSaved; ///< 0x18
    s32 m_Flags; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    itfBacklogTaskItemRef *m_pItemRef; ///< 0x28
    s64 m_pObject; ///< 0x30
    s64 m_pRefA; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s64 m_pRefB; ///< 0x48
    s64 m_pRefC; ///< 0x50

    virtual ~itfBacklogTask();
    virtual s64 GetTypeInfo();

    static void operator delete(void *p);
};
SIZE_ASSERT(itfBacklogTask, 88);
OFFSET_ASSERT(itfBacklogTask, m_pAllocator, 8);
OFFSET_ASSERT(itfBacklogTask, m_pNode, 16);
OFFSET_ASSERT(itfBacklogTask, m_pSaved, 24);
OFFSET_ASSERT(itfBacklogTask, m_Flags, 32);
OFFSET_ASSERT(itfBacklogTask, m_unk24, 36);
OFFSET_ASSERT(itfBacklogTask, m_pItemRef, 40);
OFFSET_ASSERT(itfBacklogTask, m_pObject, 48);
OFFSET_ASSERT(itfBacklogTask, m_pRefA, 56);
OFFSET_ASSERT(itfBacklogTask, m_unk40, 64);
OFFSET_ASSERT(itfBacklogTask, m_pRefB, 72);
OFFSET_ASSERT(itfBacklogTask, m_pRefC, 80);

/// Size 0x8.
typedef struct itfBacklogTaskItemRef_tag
{
    itfBacklogTaskItem *unk0; ///< 0x0
} itfBacklogTaskItemRef;
SIZE_ASSERT(itfBacklogTaskItemRef, 8);
OFFSET_ASSERT(itfBacklogTaskItemRef, unk0, 0);

/// Size 0x20.
typedef struct itfBacklogTaskItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} itfBacklogTaskItem;
SIZE_ASSERT(itfBacklogTaskItem, 32);
OFFSET_ASSERT(itfBacklogTaskItem, unk0, 0);
OFFSET_ASSERT(itfBacklogTaskItem, unk18, 24);

/// Size 0x58.
typedef struct itfBacklogTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
    s64 pParent; ///< 0x50
} itfBacklogTask_t;
SIZE_ASSERT(itfBacklogTask_t, 88);
OFFSET_ASSERT(itfBacklogTask_t, unk0, 0);
OFFSET_ASSERT(itfBacklogTask_t, pWork, 72);
OFFSET_ASSERT(itfBacklogTask_t, pParent, 80);

/// Size 0x1F0.
typedef struct itfBacklogUpdateState_tag
{
    s32 itemIndex; ///< 0x0
    s32 itemNum; ///< 0x4
    s32 curIndex; ///< 0x8
    s32 pageNum; ///< 0xC
    s64 mask; ///< 0x10
    u8 unk18[384]; ///< 0x18
    s64 pBuf; ///< 0x198
    u8 unk1a0[8]; ///< 0x1A0
    s32 lastIndex; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 selectLineNum; ///< 0x1B4
    u8 unk1b8[8]; ///< 0x1B8
    s64 pRequestColor; ///< 0x1C0
    u8 unk1c8[4]; ///< 0x1C8
    f32 scrollPos; ///< 0x1CC
    s32 scrollDelta; ///< 0x1D0
    u8 unk1d4[12]; ///< 0x1D4
    s32 flags; ///< 0x1E0
    s32 calTime; ///< 0x1E4
    f32 scrollBase; ///< 0x1E8
    u8 unk1ec[4]; ///< 0x1EC
} itfBacklogUpdateState;
SIZE_ASSERT(itfBacklogUpdateState, 496);
OFFSET_ASSERT(itfBacklogUpdateState, itemIndex, 0);
OFFSET_ASSERT(itfBacklogUpdateState, itemNum, 4);
OFFSET_ASSERT(itfBacklogUpdateState, curIndex, 8);
OFFSET_ASSERT(itfBacklogUpdateState, pageNum, 12);
OFFSET_ASSERT(itfBacklogUpdateState, mask, 16);
OFFSET_ASSERT(itfBacklogUpdateState, unk18, 24);
OFFSET_ASSERT(itfBacklogUpdateState, pBuf, 408);
OFFSET_ASSERT(itfBacklogUpdateState, unk1a0, 416);
OFFSET_ASSERT(itfBacklogUpdateState, lastIndex, 424);
OFFSET_ASSERT(itfBacklogUpdateState, unk1ac, 428);
OFFSET_ASSERT(itfBacklogUpdateState, selectLineNum, 436);
OFFSET_ASSERT(itfBacklogUpdateState, unk1b8, 440);
OFFSET_ASSERT(itfBacklogUpdateState, pRequestColor, 448);
OFFSET_ASSERT(itfBacklogUpdateState, unk1c8, 456);
OFFSET_ASSERT(itfBacklogUpdateState, scrollPos, 460);
OFFSET_ASSERT(itfBacklogUpdateState, scrollDelta, 464);
OFFSET_ASSERT(itfBacklogUpdateState, unk1d4, 468);
OFFSET_ASSERT(itfBacklogUpdateState, flags, 480);
OFFSET_ASSERT(itfBacklogUpdateState, calTime, 484);
OFFSET_ASSERT(itfBacklogUpdateState, scrollBase, 488);
OFFSET_ASSERT(itfBacklogUpdateState, unk1ec, 492);

/// Size 0x178.
typedef struct itfBacklogVoiceHolder_tag
{
    u8 unk0[368]; ///< 0x0
    s64 pVoice; ///< 0x170
} itfBacklogVoiceHolder;
SIZE_ASSERT(itfBacklogVoiceHolder, 376);
OFFSET_ASSERT(itfBacklogVoiceHolder, unk0, 0);
OFFSET_ASSERT(itfBacklogVoiceHolder, pVoice, 368);

/// Size 0x178.
typedef struct itfBacklogVoiceSlot_tag
{
    u8 unk0[368]; ///< 0x0
    s64 pVoice; ///< 0x170
} itfBacklogVoiceSlot;
SIZE_ASSERT(itfBacklogVoiceSlot, 376);
OFFSET_ASSERT(itfBacklogVoiceSlot, unk0, 0);
OFFSET_ASSERT(itfBacklogVoiceSlot, pVoice, 368);

/// Size 0x18.
struct itfBacklog_s
{
    u8 unk0[8]; ///< 0x0
    s64 pItemList; ///< 0x8
    s64 pWaitList; ///< 0x10
};
SIZE_ASSERT(itfBacklog_s, 24);
OFFSET_ASSERT(itfBacklog_s, unk0, 0);
OFFSET_ASSERT(itfBacklog_s, pItemList, 8);
OFFSET_ASSERT(itfBacklog_s, pWaitList, 16);

/// Size 0x1B0.
typedef struct itfChatEntry_tag
{
    s16 state; ///< 0x0
    s16 param; ///< 0x2
    u8 unk4[12]; ///< 0x4
    s64 pAsyncFile; ///< 0x10
    u8 unk18[396]; ///< 0x18
    s32 msgParam; ///< 0x1A4
    s32 msgValue; ///< 0x1A8
    u8 pad_1ac[4]; ///< 0x1AC
} itfChatEntry;
SIZE_ASSERT(itfChatEntry, 432);
OFFSET_ASSERT(itfChatEntry, state, 0);
OFFSET_ASSERT(itfChatEntry, param, 2);
OFFSET_ASSERT(itfChatEntry, unk4, 4);
OFFSET_ASSERT(itfChatEntry, pAsyncFile, 16);
OFFSET_ASSERT(itfChatEntry, unk18, 24);
OFFSET_ASSERT(itfChatEntry, msgParam, 420);
OFFSET_ASSERT(itfChatEntry, msgValue, 424);

/// Size 0x20.
typedef struct itfKeyhelpSlots_tag
{
    s64 pWork; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pSlots; ///< 0x10
    s64 slotCount; ///< 0x18
} itfKeyhelpSlots;
SIZE_ASSERT(itfKeyhelpSlots, 32);
OFFSET_ASSERT(itfKeyhelpSlots, pWork, 0);
OFFSET_ASSERT(itfKeyhelpSlots, unk8, 8);
OFFSET_ASSERT(itfKeyhelpSlots, pSlots, 16);
OFFSET_ASSERT(itfKeyhelpSlots, slotCount, 24);

/// Size 0x20.
typedef struct itfLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} itfLayoutEntry;
SIZE_ASSERT(itfLayoutEntry, 32);
OFFSET_ASSERT(itfLayoutEntry, unk0, 0);
OFFSET_ASSERT(itfLayoutEntry, unk8, 8);
OFFSET_ASSERT(itfLayoutEntry, unk10, 16);
OFFSET_ASSERT(itfLayoutEntry, unk18, 24);

/// Size 0x20.
typedef struct itfMenuListParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pList; ///< 0x8
    s64 pAllocList; ///< 0x10
    s64 pBacklog; ///< 0x18
} itfMenuListParam;
SIZE_ASSERT(itfMenuListParam, 32);
OFFSET_ASSERT(itfMenuListParam, unk0, 0);
OFFSET_ASSERT(itfMenuListParam, pList, 8);
OFFSET_ASSERT(itfMenuListParam, pAllocList, 16);
OFFSET_ASSERT(itfMenuListParam, pBacklog, 24);

/// Size 0x20.
typedef struct itfMesOwner_tag
{
    u8 unk0[24]; ///< 0x0
    itfBacklogSlotRef *pSlotRef; ///< 0x18
} itfMesOwner;
SIZE_ASSERT(itfMesOwner, 32);
OFFSET_ASSERT(itfMesOwner, unk0, 0);
OFFSET_ASSERT(itfMesOwner, pSlotRef, 24);

extern "C" {
s64 itfBacklogGetSpriteHandle(void);
u32 *itfBacklogCreateInput(itfBacklogEntryWork *a0, s32 a1);
u32 *itfBacklogReleaseInput(itfBacklogLayoutWork *pLayout);
s64 itfKeyhelpSlotUpdate(itfKeyhelpSlots *a0, s32 a1, f32 a2, f32 a3, f32 a4);
s32 itfBacklogProc(s32 msg, ilist_s *pList, iitem_s *pItem, void *pExtra);
s64 itfBacklogCreate(void);
itfBacklogInitLayout *itfBacklogInit(itfBacklogInitWork *a0, s32 a1, u32 a2, u32 a3, s32 a4, void *a5);
bool itfBacklogDrawCheck(void);
iitem_s *itfBacklogRemoveRepeat(itfBacklogInitParam *a0);
s64 itfBacklogReadTagParam(s64 a0, s32 a1, itfChatEntry *a2) HIDDEN;
void itfBacklogTrimOverflow(itfBacklogInitParam *a0);
void itfBacklogInitFromRear(itfBacklogInitParam *pParam);
itfBacklogUpdateState *itfBacklogUpdate(itfBacklogInitParam *a0, s32 a1, u32 a2, u32 a3, void *a4);
itfBacklogEntryHead *itfBacklogCheckAddEntry(itfBacklogInitParam *pParam, s32 entryId);
void itfBacklogClear(itfBacklog_s *pBacklog);
s32 itfBacklogDrawEVENT(u32 event);
gfdTask *itfBacklogSetDrawActive(s32 active);
s64 itfBacklogInitStart(gfdTask *a1);
s64 itfBacklogInitProc(gfdTask *a0) HIDDEN;
s64 itfBacklogFreeWorkData(gfdTask *a0) HIDDEN;
void itfBacklogTextureInit(void);
void itfBacklogNop(void);
void itfBacklogDrawBackground(u32 prio, f32 alpha);
gfdTask *itfBacklogDrawEntry(itfBacklogDrawEntryWork *a0);
_FRQ *itfBacklogCreateRowRequest(itfBacklogRowWork *pRow, u32 prio);
gfdTask *itfBacklogSetDrawFlag(char enable);
void itfBacklogVoiceSetBank(itfBacklogOwner *pOwner, s32 bankId);
void itfBacklogVoiceDestroy(itfMesOwner *pOwner);
void itfBacklogSetStopFlag(s64 a0);
s64 itfBacklogTaskUpdate(itfBacklogTask_t *a0, f32 a1) HIDDEN;
void itfBacklogTaskDestroy(gfdTask *pTask) HIDDEN;
s64 itfBacklogDrawList(s64 a0, itfBacklogListParam *a1) HIDDEN;
s64 itfBacklogDrawOutlinePoly(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10);
s64 itfBacklogSetSpriteCentered(sprWork_s *a1, s32 a2, u32 a3, u32 a4, f32 a5, f32 a6, f32 a7);
s64 itfBacklogSetSpriteScaled(sprWork_s *a1, s32 a2, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 itfBacklogDrawKeyhelpButton(itfBacklogScrollWork *a0, char a1, char a2, char a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
void itfCursorSwitchEntryInit(void);
s64 itfBacklogScrollUpdate(s32 a1, s64 a2, iitem_s *a3);
s64 itfBacklogDrawTaskCreate(void);
s64 itfBacklogAddMessage(itfMenuListParam *a0, s32 a1, s32 a2, s32 a3, s32 a4, s64 a5);
iitem_s *itfBacklogMessageCheckRepeat(itfBacklogCreateWork *a0);
_FRQ *itfBacklogCreateMessageRequest(itfBacklogMessageWork *pMessage);
s64 itfChatReadTagParam(s64 a0, s32 a1, itfChatEntry *a2) HIDDEN;
void itfBacklogRebuildLast(itfBacklogCreateWork *pWork);
itfBacklogAddState *itfBacklogAddEntry(itfBacklogCreateWork *a0, s32 a1, u32 a2, u32 a3, void *a4);
itfBacklogRepeatItem *itfBacklogTrimRepeat(itfBacklogCreateWork *pWork, s32 count);
void itfOverlayDraw(s64 a1, f32 a2);
s64 itfBacklogSelectionUpdate(fldLightContext *a0, f32 a1) HIDDEN;
s64 itfBacklogDestroy(gfdTask *a0) HIDDEN;
s64 itfBacklogDraw(s64 a0, itfBacklogDrawTaskState *a1) HIDDEN;
s64 itfPrimDrawQuadList(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8);
s64 itfSpriteSetupScaled(sprWork_s *a1, s32 a2, s32 a3, u32 a4, char a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
extern u32 itfBacklogIconFrameTable[4] HIDDEN;
extern itfLayoutEntry itfBacklogLayoutTable HIDDEN;
extern itfLayoutEntry itfBacklogColorTable HIDDEN;
extern itfLayoutEntry itfBacklogSizeTable HIDDEN;
extern itfBacklogLineEntry itfBacklogLineLayout HIDDEN;
extern itfBacklogCursorEntry itfBacklogCursorLayout HIDDEN;
extern itfBacklogArrowEntry itfBacklogArrowLayout HIDDEN;
extern itfBacklogFrameEntry itfBacklogFrameLayout HIDDEN;
extern f32 itfBacklogScaleTable[7] HIDDEN;
extern fldQuadTableEntry itfBacklogBackQuadTable HIDDEN;
extern s16 ITF_BACKLOG_QUAD_INDICES[6] HIDDEN;
extern fldLayoutEntry itfBacklogLabelQuadTable HIDDEN;
extern fldBacklogFrameQuad itfBacklogFrameQuadTable HIDDEN;
extern fldCmbLayoutEntry itfBacklogTabQuadTable HIDDEN;
extern fldCmbLayoutEntry itfBacklogCursorQuadTable HIDDEN;
extern fldBacklogScrollQuad itfBacklogScrollQuadTable HIDDEN;
extern const char *itfBacklogTextFirst0 HIDDEN;
extern const char *itfBacklogTextFirst1 HIDDEN;
extern const char *itfBacklogTextFirst2 HIDDEN;
extern const char *itfBacklogTextFirst3 HIDDEN;
extern const char *itfBacklogTextFirst4 HIDDEN;
extern const char *itfBacklogTextSecond0 HIDDEN;
extern const char *itfBacklogTextSecond1 HIDDEN;
extern const char *itfBacklogTextSecond2 HIDDEN;
extern const char *itfBacklogTextSecond3 HIDDEN;
extern const char *itfBacklogTextSecond4 HIDDEN;
extern const char *itfBacklogTextThird0 HIDDEN;
extern const char *itfBacklogTextThird1 HIDDEN;
extern const char *itfBacklogTextThird2 HIDDEN;
extern const char *itfBacklogTextThird3 HIDDEN;
extern const char *itfBacklogTextThird4 HIDDEN;
extern const char *itfBacklogTextFourth0 HIDDEN;
extern const char *itfBacklogTextFourth1 HIDDEN;
extern const char *itfBacklogTextFourth2 HIDDEN;
extern const char *itfBacklogTextFourth3 HIDDEN;
extern const char *itfBacklogTextFourth4 HIDDEN;
extern const char *itfBacklogTextFifth0 HIDDEN;
extern const char *itfBacklogTextFifth1 HIDDEN;
extern const char *itfBacklogTextFifth2 HIDDEN;
extern const char *itfBacklogTextFifth3 HIDDEN;
extern const char *itfBacklogTextFifth4 HIDDEN;
extern const char *itfBacklogTextSixth0 HIDDEN;
extern const char *itfBacklogTextSixth1 HIDDEN;
extern const char *itfBacklogTextSixth2 HIDDEN;
extern const char *itfBacklogTextSixth3 HIDDEN;
extern const char *itfBacklogTextSixth4 HIDDEN;
extern const char *itfBacklogTextSeventh0 HIDDEN;
extern const char *itfBacklogTextSeventh1 HIDDEN;
extern const char *itfBacklogTextSeventh2 HIDDEN;
extern const char *itfBacklogTextSeventh3 HIDDEN;
extern const char *itfBacklogTextSeventh4 HIDDEN;
extern const char *itfBacklogTextEighth0 HIDDEN;
extern const char *itfBacklogTextEighth1 HIDDEN;
extern const char *itfBacklogTextEighth2 HIDDEN;
extern const char *itfBacklogTextEighth3 HIDDEN;
extern const char *itfBacklogTextEighth4 HIDDEN;
extern s32(*itfBacklogItemProc)(s32, ilist_s *, iitem_s *, void *) HIDDEN;
extern void *itfBacklogTypeInfo HIDDEN;
extern s64(*itfMesMngListItemCallback)(s32, s64, iitem_s *) HIDDEN;
extern s64 itfBacklogSpriteHandle HIDDEN;
extern gfdTexture *itfBacklogTexture HIDDEN;
extern u8 itfBacklogActive HIDDEN;
extern u8 itfBacklogDirty HIDDEN;
extern void *itfCursorEntryName HIDDEN;
extern void *itfCursorEntryActions HIDDEN;
extern void *itfBacklogBackEntryName HIDDEN;
extern void *itfBacklogBackEntryExtra HIDDEN;
extern void *itfBacklogVoiceEntryName HIDDEN;
extern void *itfBacklogVoiceEntryExtra HIDDEN;
extern gfdTexture *itfOverlayTexture HIDDEN;
}
