#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpConfig.h"
#include "app/camp/cmpSeqBase.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpUi.h"

/// Size 0x1C.
struct _EX_DATA
{
    s32 flag; ///< 0x0
    s32 cnt; ///< 0x4
    s32 wait; ///< 0x8
    s32 max; ///< 0xC
    s32 moveID; ///< 0x10
    f32 length; ///< 0x14
    f32 rotate; ///< 0x18
};
SIZE_ASSERT(_EX_DATA, 28);
OFFSET_ASSERT(_EX_DATA, flag, 0);
OFFSET_ASSERT(_EX_DATA, cnt, 4);
OFFSET_ASSERT(_EX_DATA, wait, 8);
OFFSET_ASSERT(_EX_DATA, max, 12);
OFFSET_ASSERT(_EX_DATA, moveID, 16);
OFFSET_ASSERT(_EX_DATA, length, 20);
OFFSET_ASSERT(_EX_DATA, rotate, 24);

/// Size 0x4.
struct _cmpItemBag_t
{
    s16 id; ///< 0x0
    s16 num; ///< 0x2
};
SIZE_ASSERT(_cmpItemBag_t, 4);
OFFSET_ASSERT(_cmpItemBag_t, id, 0);
OFFSET_ASSERT(_cmpItemBag_t, num, 2);

/// Size 0x20.
struct _cmpItemCurPoint_t
{
    s32 cnt; ///< 0x0
    s32 max; ///< 0x4
    f32 ofsX; ///< 0x8
    f32 ofsY; ///< 0xC
    f32 stX; ///< 0x10
    f32 stY; ///< 0x14
    f32 edX; ///< 0x18
    f32 edY; ///< 0x1C
};
SIZE_ASSERT(_cmpItemCurPoint_t, 32);
OFFSET_ASSERT(_cmpItemCurPoint_t, cnt, 0);
OFFSET_ASSERT(_cmpItemCurPoint_t, max, 4);
OFFSET_ASSERT(_cmpItemCurPoint_t, ofsX, 8);
OFFSET_ASSERT(_cmpItemCurPoint_t, ofsY, 12);
OFFSET_ASSERT(_cmpItemCurPoint_t, stX, 16);
OFFSET_ASSERT(_cmpItemCurPoint_t, stY, 20);
OFFSET_ASSERT(_cmpItemCurPoint_t, edX, 24);
OFFSET_ASSERT(_cmpItemCurPoint_t, edY, 28);

/// Size 0x1A4.
struct _cmpItemCurAnime_t
{
    s16 animeType; ///< 0x0
    s16 timer; ///< 0x2
    gfdCommonVec2 pos; ///< 0x4
    _cmpItemCurPoint_t point[4]; ///< 0xC
    _EX_DATA EX_DATA[10]; ///< 0x8C
};
SIZE_ASSERT(_cmpItemCurAnime_t, 420);
OFFSET_ASSERT(_cmpItemCurAnime_t, animeType, 0);
OFFSET_ASSERT(_cmpItemCurAnime_t, timer, 2);
OFFSET_ASSERT(_cmpItemCurAnime_t, pos, 4);
OFFSET_ASSERT(_cmpItemCurAnime_t, point, 12);
OFFSET_ASSERT(_cmpItemCurAnime_t, EX_DATA, 140);

/// Size 0x14.
struct _cmpItemPC_t
{
    f32 ofsX; ///< 0x0
    f32 sX; ///< 0x4
    f32 eX; ///< 0x8
    s16 timer; ///< 0xC
    s16 reserve; ///< 0xE
    u8 alpha; ///< 0x10
    u8 sAlpha; ///< 0x11
    u8 eAlpha; ///< 0x12
    u8 pad; ///< 0x13
};
SIZE_ASSERT(_cmpItemPC_t, 20);
OFFSET_ASSERT(_cmpItemPC_t, ofsX, 0);
OFFSET_ASSERT(_cmpItemPC_t, sX, 4);
OFFSET_ASSERT(_cmpItemPC_t, eX, 8);
OFFSET_ASSERT(_cmpItemPC_t, timer, 12);
OFFSET_ASSERT(_cmpItemPC_t, reserve, 14);
OFFSET_ASSERT(_cmpItemPC_t, alpha, 16);
OFFSET_ASSERT(_cmpItemPC_t, sAlpha, 17);
OFFSET_ASSERT(_cmpItemPC_t, eAlpha, 18);
OFFSET_ASSERT(_cmpItemPC_t, pad, 19);

/// Size 0x20.
struct _cmpItemPS_t
{
    gfdCommonVec2 pos; ///< 0x0
    gfdCommonVec2 sPos; ///< 0x8
    gfdCommonVec2 ePos; ///< 0x10
    s16 timer; ///< 0x18
    s16 maxTime; ///< 0x1A
    u8 alpha; ///< 0x1C
    u8 sAlpha; ///< 0x1D
    u8 eAlpha; ///< 0x1E
    u8 pad; ///< 0x1F
};
SIZE_ASSERT(_cmpItemPS_t, 32);
OFFSET_ASSERT(_cmpItemPS_t, pos, 0);
OFFSET_ASSERT(_cmpItemPS_t, sPos, 8);
OFFSET_ASSERT(_cmpItemPS_t, ePos, 16);
OFFSET_ASSERT(_cmpItemPS_t, timer, 24);
OFFSET_ASSERT(_cmpItemPS_t, maxTime, 26);
OFFSET_ASSERT(_cmpItemPS_t, alpha, 28);
OFFSET_ASSERT(_cmpItemPS_t, sAlpha, 29);
OFFSET_ASSERT(_cmpItemPS_t, eAlpha, 30);
OFFSET_ASSERT(_cmpItemPS_t, pad, 31);

/// Size 0x8.
struct _cmpItemPos_t
{
    f32 diffX; ///< 0x0
    f32 rotate; ///< 0x4
};
SIZE_ASSERT(_cmpItemPos_t, 8);
OFFSET_ASSERT(_cmpItemPos_t, diffX, 0);
OFFSET_ASSERT(_cmpItemPos_t, rotate, 4);

/// Size 0x25788.
struct _cmp_item_type
{
    s32 mode; ///< 0x0
    s32 Action; ///< 0x4
    s32 DispFlag; ///< 0x8
    s16 cursor[4]; ///< 0xC
    s16 kep_cursor[4]; ///< 0x14
    _cmpItemBag_t itemList[36863]; ///< 0x1C
    s16 ItemListMax; ///< 0x24018
    u8 unk2401a[2]; ///< 0x2401A
    _cmpItemPos_t itemPos[9]; ///< 0x2401C
    s16 psList[12]; ///< 0x24064
    s16 psListMax; ///< 0x2407C
    s16 keyHelpType; ///< 0x2407E
    void *pSprM; ///< 0x24080
    _cmpSeqBase_t seqBase[12]; ///< 0x24088
    _cmpStateBase_t stateBase[6]; ///< 0x24208
    _cmpItemPC_t pcParts[9]; ///< 0x24298
    _cmpItemPS_t psParts[12]; ///< 0x2434C
    u8 unk244cc[4]; ///< 0x244CC
    void *pSHelp; ///< 0x244D0
    void *psProc; ///< 0x244D8
    void *skcProc; ///< 0x244E0
    u8 partyPnl[3060]; ///< 0x244E8
    s16 memberList[9]; ///< 0x250DC
    s16 memberListMax; ///< 0x250EE
    _cmpItemCurAnime_t curAnime[4]; ///< 0x250F0
    f32 helpRot; ///< 0x25780
    u8 unk25784[4]; ///< 0x25784
};
SIZE_ASSERT(_cmp_item_type, 153480);
OFFSET_ASSERT(_cmp_item_type, mode, 0);
OFFSET_ASSERT(_cmp_item_type, Action, 4);
OFFSET_ASSERT(_cmp_item_type, DispFlag, 8);
OFFSET_ASSERT(_cmp_item_type, cursor, 12);
OFFSET_ASSERT(_cmp_item_type, kep_cursor, 20);
OFFSET_ASSERT(_cmp_item_type, itemList, 28);
OFFSET_ASSERT(_cmp_item_type, ItemListMax, 147480);
OFFSET_ASSERT(_cmp_item_type, unk2401a, 147482);
OFFSET_ASSERT(_cmp_item_type, itemPos, 147484);
OFFSET_ASSERT(_cmp_item_type, psList, 147556);
OFFSET_ASSERT(_cmp_item_type, psListMax, 147580);
OFFSET_ASSERT(_cmp_item_type, keyHelpType, 147582);
OFFSET_ASSERT(_cmp_item_type, pSprM, 147584);
OFFSET_ASSERT(_cmp_item_type, seqBase, 147592);
OFFSET_ASSERT(_cmp_item_type, stateBase, 147976);
OFFSET_ASSERT(_cmp_item_type, pcParts, 148120);
OFFSET_ASSERT(_cmp_item_type, psParts, 148300);
OFFSET_ASSERT(_cmp_item_type, unk244cc, 148684);
OFFSET_ASSERT(_cmp_item_type, pSHelp, 148688);
OFFSET_ASSERT(_cmp_item_type, psProc, 148696);
OFFSET_ASSERT(_cmp_item_type, skcProc, 148704);
OFFSET_ASSERT(_cmp_item_type, partyPnl, 148712);
OFFSET_ASSERT(_cmp_item_type, memberList, 151772);
OFFSET_ASSERT(_cmp_item_type, memberListMax, 151790);
OFFSET_ASSERT(_cmp_item_type, curAnime, 151792);
OFFSET_ASSERT(_cmp_item_type, helpRot, 153472);
OFFSET_ASSERT(_cmp_item_type, unk25784, 153476);

/// Size 0x1D8.
typedef struct cmpItemRandOrder_tag
{
    s16 count; ///< 0x0
    u8 unk2[462]; ///< 0x2
    f32 randValue; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
} cmpItemRandOrder;
SIZE_ASSERT(cmpItemRandOrder, 472);
OFFSET_ASSERT(cmpItemRandOrder, count, 0);
OFFSET_ASSERT(cmpItemRandOrder, unk2, 2);
OFFSET_ASSERT(cmpItemRandOrder, randValue, 464);
OFFSET_ASSERT(cmpItemRandOrder, unk1d4, 468);

/// Size 0x20.
typedef struct cmpItemActionEntry_tag
{
    s8 isFront; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s8 isBack; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s8 isSide; ///< 0x8
    u8 unk9[19]; ///< 0x9
    u8 active; ///< 0x1C
    u8 unk1d[3]; ///< 0x1D
} cmpItemActionEntry;
SIZE_ASSERT(cmpItemActionEntry, 32);
OFFSET_ASSERT(cmpItemActionEntry, isFront, 0);
OFFSET_ASSERT(cmpItemActionEntry, unk1, 1);
OFFSET_ASSERT(cmpItemActionEntry, isBack, 4);
OFFSET_ASSERT(cmpItemActionEntry, unk5, 5);
OFFSET_ASSERT(cmpItemActionEntry, isSide, 8);
OFFSET_ASSERT(cmpItemActionEntry, unk9, 9);
OFFSET_ASSERT(cmpItemActionEntry, active, 28);
OFFSET_ASSERT(cmpItemActionEntry, unk1d, 29);

/// Size 0x8.
typedef struct cmpOffsetPair_tag
{
    f32 offsetX; ///< 0x0
    f32 offsetY; ///< 0x4
} cmpOffsetPair;
SIZE_ASSERT(cmpOffsetPair, 8);
OFFSET_ASSERT(cmpOffsetPair, offsetX, 0);
OFFSET_ASSERT(cmpOffsetPair, offsetY, 4);

/// Size 0x487C0.
struct _cmp_item_draw_type
{
    u8 mulAlpha; ///< 0x0
    u8 dmy[3]; ///< 0x1
    gfdCommonVec2 basePos; ///< 0x4
    s16 exitTimer; ///< 0xC
    s16 state; ///< 0xE
    s32 nLineNum; ///< 0x10
    u8 unk14[4]; ///< 0x14
    _cmp_item_type cmpItem_; ///< 0x18
    u8 unk257a0[142040]; ///< 0x257A0
    cmpItemRandOrder randOrder; ///< 0x48278
    cmpTaskObject task; ///< 0x48450
    u8 unk48458[4]; ///< 0x48458
    cmpParticleParam particleParam; ///< 0x4845C
    cmpTabState *pTabState; ///< 0x48518
    u8 unk48520[20]; ///< 0x48520
    f32 animFrame; ///< 0x48534
    u8 unk48538[56]; ///< 0x48538
    cmpItemActionEntry actionEntry; ///< 0x48570
    u8 unk48590[184]; ///< 0x48590
    cmpOffsetPair offsetPair; ///< 0x48648
    u8 unk48650[320]; ///< 0x48650
    void *pSeqOwner; ///< 0x48790
    void *pAnimTask; ///< 0x48798
    s32 actionIdx; ///< 0x487A0
    u8 unk487a4[4]; ///< 0x487A4
    gfdTexture *pTexture; ///< 0x487A8
    f32 drawTimer; ///< 0x487B0
    u8 unk487b4[12]; ///< 0x487B4
};
SIZE_ASSERT(_cmp_item_draw_type, 296896);
OFFSET_ASSERT(_cmp_item_draw_type, mulAlpha, 0);
OFFSET_ASSERT(_cmp_item_draw_type, dmy, 1);
OFFSET_ASSERT(_cmp_item_draw_type, basePos, 4);
OFFSET_ASSERT(_cmp_item_draw_type, exitTimer, 12);
OFFSET_ASSERT(_cmp_item_draw_type, state, 14);
OFFSET_ASSERT(_cmp_item_draw_type, nLineNum, 16);
OFFSET_ASSERT(_cmp_item_draw_type, unk14, 20);
OFFSET_ASSERT(_cmp_item_draw_type, cmpItem_, 24);
OFFSET_ASSERT(_cmp_item_draw_type, unk257a0, 153504);
OFFSET_ASSERT(_cmp_item_draw_type, randOrder, 295544);
OFFSET_ASSERT(_cmp_item_draw_type, task, 296016);
OFFSET_ASSERT(_cmp_item_draw_type, unk48458, 296024);
OFFSET_ASSERT(_cmp_item_draw_type, particleParam, 296028);
OFFSET_ASSERT(_cmp_item_draw_type, pTabState, 296216);
OFFSET_ASSERT(_cmp_item_draw_type, unk48520, 296224);
OFFSET_ASSERT(_cmp_item_draw_type, animFrame, 296244);
OFFSET_ASSERT(_cmp_item_draw_type, unk48538, 296248);
OFFSET_ASSERT(_cmp_item_draw_type, actionEntry, 296304);
OFFSET_ASSERT(_cmp_item_draw_type, unk48590, 296336);
OFFSET_ASSERT(_cmp_item_draw_type, offsetPair, 296520);
OFFSET_ASSERT(_cmp_item_draw_type, unk48650, 296528);
OFFSET_ASSERT(_cmp_item_draw_type, pSeqOwner, 296848);
OFFSET_ASSERT(_cmp_item_draw_type, pAnimTask, 296856);
OFFSET_ASSERT(_cmp_item_draw_type, actionIdx, 296864);
OFFSET_ASSERT(_cmp_item_draw_type, unk487a4, 296868);
OFFSET_ASSERT(_cmp_item_draw_type, pTexture, 296872);
OFFSET_ASSERT(_cmp_item_draw_type, drawTimer, 296880);
OFFSET_ASSERT(_cmp_item_draw_type, unk487b4, 296884);

/// Size 0x270.
typedef struct cmpForceCampItemWork_tag
{
    u8 unk0[72]; ///< 0x0
    _cmpSeqBase_t zoomSeq; ///< 0x48
    _cmpSeqBase_t panSeq; ///< 0x68
    _cmpSeqBase_t tiltSeq; ///< 0x88
    _cmpSeqBase_t rollSeq; ///< 0xA8
    _cmpSeqBase_t slideSeq; ///< 0xC8
    _cmpSeqBase_t spinSeq; ///< 0xE8
    _cmpSeqBase_t driftSeq; ///< 0x108
    _cmpSeqBase_t liftSeq; ///< 0x128
    _cmpSeqBase_t swaySeq; ///< 0x148
    _cmpSeqBase_t fadeSeq; ///< 0x168
    _cmpSeqBase_t shakeSeq; ///< 0x188
    f32 brightCur; ///< 0x1A8
    s32 brightGoal; ///< 0x1AC
    u8 unk1b0[16]; ///< 0x1B0
    f32 contrastCur; ///< 0x1C0
    s32 contrastGoal; ///< 0x1C4
    u8 unk1c8[16]; ///< 0x1C8
    f32 saturateCur; ///< 0x1D8
    s32 saturateGoal; ///< 0x1DC
    u8 unk1e0[16]; ///< 0x1E0
    f32 glossCur; ///< 0x1F0
    s32 glossGoal; ///< 0x1F4
    u8 unk1f8[16]; ///< 0x1F8
    f32 hazeCur; ///< 0x208
    s32 hazeGoal; ///< 0x20C
    u8 unk210[16]; ///< 0x210
    f32 bloomCur; ///< 0x220
    s32 bloomGoal; ///< 0x224
    u8 unk228[16]; ///< 0x228
    f32 grainCur; ///< 0x238
    s32 grainGoal; ///< 0x23C
    u8 unk240[16]; ///< 0x240
    f32 vignetteCur; ///< 0x250
    s32 vignetteGoal; ///< 0x254
    u8 unk258[16]; ///< 0x258
    f32 sharpCur; ///< 0x268
    s32 sharpGoal; ///< 0x26C
} cmpForceCampItemWork;
SIZE_ASSERT(cmpForceCampItemWork, 624);
OFFSET_ASSERT(cmpForceCampItemWork, unk0, 0);
OFFSET_ASSERT(cmpForceCampItemWork, zoomSeq, 72);
OFFSET_ASSERT(cmpForceCampItemWork, panSeq, 104);
OFFSET_ASSERT(cmpForceCampItemWork, tiltSeq, 136);
OFFSET_ASSERT(cmpForceCampItemWork, rollSeq, 168);
OFFSET_ASSERT(cmpForceCampItemWork, slideSeq, 200);
OFFSET_ASSERT(cmpForceCampItemWork, spinSeq, 232);
OFFSET_ASSERT(cmpForceCampItemWork, driftSeq, 264);
OFFSET_ASSERT(cmpForceCampItemWork, liftSeq, 296);
OFFSET_ASSERT(cmpForceCampItemWork, swaySeq, 328);
OFFSET_ASSERT(cmpForceCampItemWork, fadeSeq, 360);
OFFSET_ASSERT(cmpForceCampItemWork, shakeSeq, 392);
OFFSET_ASSERT(cmpForceCampItemWork, brightCur, 424);
OFFSET_ASSERT(cmpForceCampItemWork, brightGoal, 428);
OFFSET_ASSERT(cmpForceCampItemWork, unk1b0, 432);
OFFSET_ASSERT(cmpForceCampItemWork, contrastCur, 448);
OFFSET_ASSERT(cmpForceCampItemWork, contrastGoal, 452);
OFFSET_ASSERT(cmpForceCampItemWork, unk1c8, 456);
OFFSET_ASSERT(cmpForceCampItemWork, saturateCur, 472);
OFFSET_ASSERT(cmpForceCampItemWork, saturateGoal, 476);
OFFSET_ASSERT(cmpForceCampItemWork, unk1e0, 480);
OFFSET_ASSERT(cmpForceCampItemWork, glossCur, 496);
OFFSET_ASSERT(cmpForceCampItemWork, glossGoal, 500);
OFFSET_ASSERT(cmpForceCampItemWork, unk1f8, 504);
OFFSET_ASSERT(cmpForceCampItemWork, hazeCur, 520);
OFFSET_ASSERT(cmpForceCampItemWork, hazeGoal, 524);
OFFSET_ASSERT(cmpForceCampItemWork, unk210, 528);
OFFSET_ASSERT(cmpForceCampItemWork, bloomCur, 544);
OFFSET_ASSERT(cmpForceCampItemWork, bloomGoal, 548);
OFFSET_ASSERT(cmpForceCampItemWork, unk228, 552);
OFFSET_ASSERT(cmpForceCampItemWork, grainCur, 568);
OFFSET_ASSERT(cmpForceCampItemWork, grainGoal, 572);
OFFSET_ASSERT(cmpForceCampItemWork, unk240, 576);
OFFSET_ASSERT(cmpForceCampItemWork, vignetteCur, 592);
OFFSET_ASSERT(cmpForceCampItemWork, vignetteGoal, 596);
OFFSET_ASSERT(cmpForceCampItemWork, unk258, 600);
OFFSET_ASSERT(cmpForceCampItemWork, sharpCur, 616);
OFFSET_ASSERT(cmpForceCampItemWork, sharpGoal, 620);

/// Size 0x8.
typedef struct cmpItemFrontPageBlend_tag
{
    s16 blendParam; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 blendValue; ///< 0x4
} cmpItemFrontPageBlend;
SIZE_ASSERT(cmpItemFrontPageBlend, 8);
OFFSET_ASSERT(cmpItemFrontPageBlend, blendParam, 0);
OFFSET_ASSERT(cmpItemFrontPageBlend, unk2, 2);
OFFSET_ASSERT(cmpItemFrontPageBlend, blendValue, 4);

/// Size 0x8.
typedef struct cmpItemFrontPageFlags_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 offsetY; ///< 0x4
} cmpItemFrontPageFlags;
SIZE_ASSERT(cmpItemFrontPageFlags, 8);
OFFSET_ASSERT(cmpItemFrontPageFlags, flags, 0);
OFFSET_ASSERT(cmpItemFrontPageFlags, unk1, 1);
OFFSET_ASSERT(cmpItemFrontPageFlags, offsetY, 4);

/// Size 0x8.
typedef struct cmpItemFrontPageScale_tag
{
    f32 scale; ///< 0x0
    s16 index; ///< 0x4
    u8 unk6[2]; ///< 0x6
} cmpItemFrontPageScale;
SIZE_ASSERT(cmpItemFrontPageScale, 8);
OFFSET_ASSERT(cmpItemFrontPageScale, scale, 0);
OFFSET_ASSERT(cmpItemFrontPageScale, index, 4);
OFFSET_ASSERT(cmpItemFrontPageScale, unk6, 6);

/// Size 0x20.
typedef struct cmpItemLatchRecord_tag
{
    u8 unk0[28]; ///< 0x0
    s32 state; ///< 0x1C
} cmpItemLatchRecord;
SIZE_ASSERT(cmpItemLatchRecord, 32);
OFFSET_ASSERT(cmpItemLatchRecord, unk0, 0);
OFFSET_ASSERT(cmpItemLatchRecord, state, 28);

/// Size 0x487B8.
typedef struct cmpItemListDrawContext_tag
{
    u8 flags; ///< 0x0
    u8 unk1[31]; ///< 0x1
    s32 state; ///< 0x20
    u8 drawFlags; ///< 0x24
    u8 unk28[8]; ///< 0x25
    u8 pad_2d[1]; ///< 0x2D
    s16 unk30; ///< 0x2E
    s16 slotBase; ///< 0x30
    s16 slotIdx; ///< 0x32
    s16 unk36; ///< 0x34
    s16 scrollPos; ///< 0x36
    s16 scrollRange; ///< 0x38
    u8 unk3a_[140]; ///< 0x3A
    u8 unkc8; ///< 0xC6
    u8 unkc9[1]; ///< 0xC7
    s8 drawMode; ///< 0xC8
    u8 unkc9_[61]; ///< 0xC9
    u8 unk108; ///< 0x106
    u8 unk109[1]; ///< 0x107
    s8 seqFlags; ///< 0x108
    u8 unk109_[29]; ///< 0x109
    u8 unk128; ///< 0x126
    u8 unk129[1]; ///< 0x127
    s8 seqBase; ///< 0x128
    u8 unk129_[1]; ///< 0x129
    u8 pad_12a[2]; ///< 0x12A
    f32 listX; ///< 0x12C
    u8 unk130[24]; ///< 0x130
    u8 seqWorkA; ///< 0x148
    u8 unk149[3]; ///< 0x149
    f32 seqSpeed; ///< 0x14C
    u8 unk150[24]; ///< 0x150
    u8 seqWorkB; ///< 0x168
    u8 unk169[31]; ///< 0x169
    u8 seqWorkC; ///< 0x188
    u8 unk189[159]; ///< 0x189
    s32 pageNum; ///< 0x228
    u8 unk22c[40]; ///< 0x22C
    s32 selIndex; ///< 0x254
    s32 slideNext; ///< 0x258
    s32 slidePrev; ///< 0x25C
    u8 unk260[8]; ///< 0x260
    cmpStateBaseWork stateWork; ///< 0x268
    s32 pageIndex; ///< 0x270
    u8 unk274[294918]; ///< 0x274
    s16 partySlotIds[10]; ///< 0x4827A
    s16 slotNum; ///< 0x4828E
    s16 personaStockIds[12]; ///< 0x48290
    s16 slotLimit; ///< 0x482A8
    s16 scrollSlotIds[25]; ///< 0x482AA
    f32 frontX; ///< 0x482DC
    f32 frontY; ///< 0x482E0
    u8 unk482e4[32]; ///< 0x482E4
    f32 pageX; ///< 0x48304
    f32 pageY; ///< 0x48308
    cmpItemFrontPageFlags frontPageFlags; ///< 0x4830C
    u8 unk48314[324]; ///< 0x48314
    u8 alpha; ///< 0x48458
    u8 unk48459[191]; ///< 0x48459
    s64 pPanel; ///< 0x48518
    u8 unk48520[2]; ///< 0x48520
    s16 rowNum; ///< 0x48522
    u8 unk48524[4]; ///< 0x48524
    cmpItemFrontPageScale frontPageScale; ///< 0x48528
    u8 unk48530[8]; ///< 0x48530
    char nameBuf[256]; ///< 0x48538
    s64 pFrontPage; ///< 0x48638
    u8 unk48640[8]; ///< 0x48640
    cmpItemFrontPageBlend frontPageBlend; ///< 0x48648
    u8 unk48650[352]; ///< 0x48650
    f32 scale; ///< 0x487B0
    u8 unk487b4[4]; ///< 0x487B4
} cmpItemListDrawContext;
SIZE_ASSERT(cmpItemListDrawContext, 296888);
OFFSET_ASSERT(cmpItemListDrawContext, flags, 0);
OFFSET_ASSERT(cmpItemListDrawContext, unk1, 1);
OFFSET_ASSERT(cmpItemListDrawContext, state, 32);
OFFSET_ASSERT(cmpItemListDrawContext, drawFlags, 36);
OFFSET_ASSERT(cmpItemListDrawContext, unk28, 37);
OFFSET_ASSERT(cmpItemListDrawContext, unk30, 46);
OFFSET_ASSERT(cmpItemListDrawContext, slotBase, 48);
OFFSET_ASSERT(cmpItemListDrawContext, slotIdx, 50);
OFFSET_ASSERT(cmpItemListDrawContext, unk36, 52);
OFFSET_ASSERT(cmpItemListDrawContext, scrollPos, 54);
OFFSET_ASSERT(cmpItemListDrawContext, scrollRange, 56);
OFFSET_ASSERT(cmpItemListDrawContext, unk3a_, 58);
OFFSET_ASSERT(cmpItemListDrawContext, unkc8, 198);
OFFSET_ASSERT(cmpItemListDrawContext, unkc9, 199);
OFFSET_ASSERT(cmpItemListDrawContext, drawMode, 200);
OFFSET_ASSERT(cmpItemListDrawContext, unkc9_, 201);
OFFSET_ASSERT(cmpItemListDrawContext, unk108, 262);
OFFSET_ASSERT(cmpItemListDrawContext, unk109, 263);
OFFSET_ASSERT(cmpItemListDrawContext, seqFlags, 264);
OFFSET_ASSERT(cmpItemListDrawContext, unk109_, 265);
OFFSET_ASSERT(cmpItemListDrawContext, unk128, 294);
OFFSET_ASSERT(cmpItemListDrawContext, unk129, 295);
OFFSET_ASSERT(cmpItemListDrawContext, seqBase, 296);
OFFSET_ASSERT(cmpItemListDrawContext, unk129_, 297);
OFFSET_ASSERT(cmpItemListDrawContext, listX, 300);
OFFSET_ASSERT(cmpItemListDrawContext, unk130, 304);
OFFSET_ASSERT(cmpItemListDrawContext, seqWorkA, 328);
OFFSET_ASSERT(cmpItemListDrawContext, unk149, 329);
OFFSET_ASSERT(cmpItemListDrawContext, seqSpeed, 332);
OFFSET_ASSERT(cmpItemListDrawContext, unk150, 336);
OFFSET_ASSERT(cmpItemListDrawContext, seqWorkB, 360);
OFFSET_ASSERT(cmpItemListDrawContext, unk169, 361);
OFFSET_ASSERT(cmpItemListDrawContext, seqWorkC, 392);
OFFSET_ASSERT(cmpItemListDrawContext, unk189, 393);
OFFSET_ASSERT(cmpItemListDrawContext, pageNum, 552);
OFFSET_ASSERT(cmpItemListDrawContext, unk22c, 556);
OFFSET_ASSERT(cmpItemListDrawContext, selIndex, 596);
OFFSET_ASSERT(cmpItemListDrawContext, slideNext, 600);
OFFSET_ASSERT(cmpItemListDrawContext, slidePrev, 604);
OFFSET_ASSERT(cmpItemListDrawContext, unk260, 608);
OFFSET_ASSERT(cmpItemListDrawContext, stateWork, 616);
OFFSET_ASSERT(cmpItemListDrawContext, pageIndex, 624);
OFFSET_ASSERT(cmpItemListDrawContext, unk274, 628);
OFFSET_ASSERT(cmpItemListDrawContext, partySlotIds, 295546);
OFFSET_ASSERT(cmpItemListDrawContext, slotNum, 295566);
OFFSET_ASSERT(cmpItemListDrawContext, personaStockIds, 295568);
OFFSET_ASSERT(cmpItemListDrawContext, slotLimit, 295592);
OFFSET_ASSERT(cmpItemListDrawContext, scrollSlotIds, 295594);
OFFSET_ASSERT(cmpItemListDrawContext, frontX, 295644);
OFFSET_ASSERT(cmpItemListDrawContext, frontY, 295648);
OFFSET_ASSERT(cmpItemListDrawContext, unk482e4, 295652);
OFFSET_ASSERT(cmpItemListDrawContext, pageX, 295684);
OFFSET_ASSERT(cmpItemListDrawContext, pageY, 295688);
OFFSET_ASSERT(cmpItemListDrawContext, frontPageFlags, 295692);
OFFSET_ASSERT(cmpItemListDrawContext, unk48314, 295700);
OFFSET_ASSERT(cmpItemListDrawContext, alpha, 296024);
OFFSET_ASSERT(cmpItemListDrawContext, unk48459, 296025);
OFFSET_ASSERT(cmpItemListDrawContext, pPanel, 296216);
OFFSET_ASSERT(cmpItemListDrawContext, unk48520, 296224);
OFFSET_ASSERT(cmpItemListDrawContext, rowNum, 296226);
OFFSET_ASSERT(cmpItemListDrawContext, unk48524, 296228);
OFFSET_ASSERT(cmpItemListDrawContext, frontPageScale, 296232);
OFFSET_ASSERT(cmpItemListDrawContext, unk48530, 296240);
OFFSET_ASSERT(cmpItemListDrawContext, nameBuf, 296248);
OFFSET_ASSERT(cmpItemListDrawContext, pFrontPage, 296504);
OFFSET_ASSERT(cmpItemListDrawContext, unk48640, 296512);
OFFSET_ASSERT(cmpItemListDrawContext, frontPageBlend, 296520);
OFFSET_ASSERT(cmpItemListDrawContext, unk48650, 296528);
OFFSET_ASSERT(cmpItemListDrawContext, scale, 296880);
OFFSET_ASSERT(cmpItemListDrawContext, unk487b4, 296884);

/// Size 0x28.
typedef struct cmpItemListFrontPageDraw_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pPage; ///< 0x20
} cmpItemListFrontPageDraw;
SIZE_ASSERT(cmpItemListFrontPageDraw, 40);
OFFSET_ASSERT(cmpItemListFrontPageDraw, unk0, 0);
OFFSET_ASSERT(cmpItemListFrontPageDraw, pPage, 32);

/// Size 0x48460.
typedef struct cmpItemListWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    s32 bitFlags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 kind; ///< 0x20
    u8 stateFlags; ///< 0x24
    u8 unk25[11]; ///< 0x25
    s16 row; ///< 0x30
    s16 column; ///< 0x32
    s16 paramIndex; ///< 0x34
    u8 unk36[18]; ///< 0x36
    u8 slotFlags; ///< 0x48
    u8 unk49[63]; ///< 0x49
    u8 seqState; ///< 0x88
    u8 unk89[31]; ///< 0x89
    u8 pairFlags; ///< 0xA8
    u8 unka9[31]; ///< 0xA9
    u8 gridFlags; ///< 0xC8
    u8 unkc9[31]; ///< 0xC9
    u8 sideState; ///< 0xE8
    u8 unke9[31]; ///< 0xE9
    u8 lockFlags; ///< 0x108
    u8 unk109[187]; ///< 0x109
    f32 scrollPos; ///< 0x1C4
    s32 scrollStep; ///< 0x1C8
    s32 scrollMax; ///< 0x1CC
    u8 unk1d0[56]; ///< 0x1D0
    cmpStateBaseWork animState; ///< 0x208
    s32 cursorIdx; ///< 0x210
    u8 unk214[16]; ///< 0x214
    f32 lastPos; ///< 0x224
    s32 flagIdx; ///< 0x228
    s32 subFlagIdx; ///< 0x22C
    u8 unk230[12]; ///< 0x230
    s32 listCount; ///< 0x23C
    s32 listMax; ///< 0x240
    u8 unk244[295036]; ///< 0x244
    f32 posX; ///< 0x482C0
    f32 posY; ///< 0x482C4
    f32 posZ; ///< 0x482C8
    u8 alpha; ///< 0x482CC
    u8 unk482cd[15]; ///< 0x482CD
    f32 baseX; ///< 0x482DC
    f32 baseY; ///< 0x482E0
    u8 unk482e4[8]; ///< 0x482E4
    f32 offsetX; ///< 0x482EC
    f32 offsetY; ///< 0x482F0
    f32 scale; ///< 0x482F4
    u8 blendMode; ///< 0x482F8
    u8 unk482f9[3]; ///< 0x482F9
    f32 spriteX; ///< 0x482FC
    f32 cursorX; ///< 0x48300
    f32 itemX; ///< 0x48304
    f32 itemY; ///< 0x48308
    u8 itemFlags; ///< 0x4830C
    u8 unk4830d[119]; ///< 0x4830D
    f32 drawX; ///< 0x48384
    f32 drawY; ///< 0x48388
    s32 quadParam; ///< 0x4838C
    u8 unk48390[184]; ///< 0x48390
    f32 fadeTime; ///< 0x48448
    u8 unk4844c[12]; ///< 0x4844C
    u8 fadeAlpha; ///< 0x48458
    u8 spriteFrame; ///< 0x48459
    u8 unk4845a[6]; ///< 0x4845A
} cmpItemListWork;
SIZE_ASSERT(cmpItemListWork, 296032);
OFFSET_ASSERT(cmpItemListWork, flags, 0);
OFFSET_ASSERT(cmpItemListWork, unk1, 1);
OFFSET_ASSERT(cmpItemListWork, bitFlags, 24);
OFFSET_ASSERT(cmpItemListWork, unk1c, 28);
OFFSET_ASSERT(cmpItemListWork, kind, 32);
OFFSET_ASSERT(cmpItemListWork, stateFlags, 36);
OFFSET_ASSERT(cmpItemListWork, unk25, 37);
OFFSET_ASSERT(cmpItemListWork, row, 48);
OFFSET_ASSERT(cmpItemListWork, column, 50);
OFFSET_ASSERT(cmpItemListWork, paramIndex, 52);
OFFSET_ASSERT(cmpItemListWork, unk36, 54);
OFFSET_ASSERT(cmpItemListWork, slotFlags, 72);
OFFSET_ASSERT(cmpItemListWork, unk49, 73);
OFFSET_ASSERT(cmpItemListWork, seqState, 136);
OFFSET_ASSERT(cmpItemListWork, unk89, 137);
OFFSET_ASSERT(cmpItemListWork, pairFlags, 168);
OFFSET_ASSERT(cmpItemListWork, unka9, 169);
OFFSET_ASSERT(cmpItemListWork, gridFlags, 200);
OFFSET_ASSERT(cmpItemListWork, unkc9, 201);
OFFSET_ASSERT(cmpItemListWork, sideState, 232);
OFFSET_ASSERT(cmpItemListWork, unke9, 233);
OFFSET_ASSERT(cmpItemListWork, lockFlags, 264);
OFFSET_ASSERT(cmpItemListWork, unk109, 265);
OFFSET_ASSERT(cmpItemListWork, scrollPos, 452);
OFFSET_ASSERT(cmpItemListWork, scrollStep, 456);
OFFSET_ASSERT(cmpItemListWork, scrollMax, 460);
OFFSET_ASSERT(cmpItemListWork, unk1d0, 464);
OFFSET_ASSERT(cmpItemListWork, animState, 520);
OFFSET_ASSERT(cmpItemListWork, cursorIdx, 528);
OFFSET_ASSERT(cmpItemListWork, unk214, 532);
OFFSET_ASSERT(cmpItemListWork, lastPos, 548);
OFFSET_ASSERT(cmpItemListWork, flagIdx, 552);
OFFSET_ASSERT(cmpItemListWork, subFlagIdx, 556);
OFFSET_ASSERT(cmpItemListWork, unk230, 560);
OFFSET_ASSERT(cmpItemListWork, listCount, 572);
OFFSET_ASSERT(cmpItemListWork, listMax, 576);
OFFSET_ASSERT(cmpItemListWork, unk244, 580);
OFFSET_ASSERT(cmpItemListWork, posX, 295616);
OFFSET_ASSERT(cmpItemListWork, posY, 295620);
OFFSET_ASSERT(cmpItemListWork, posZ, 295624);
OFFSET_ASSERT(cmpItemListWork, alpha, 295628);
OFFSET_ASSERT(cmpItemListWork, unk482cd, 295629);
OFFSET_ASSERT(cmpItemListWork, baseX, 295644);
OFFSET_ASSERT(cmpItemListWork, baseY, 295648);
OFFSET_ASSERT(cmpItemListWork, unk482e4, 295652);
OFFSET_ASSERT(cmpItemListWork, offsetX, 295660);
OFFSET_ASSERT(cmpItemListWork, offsetY, 295664);
OFFSET_ASSERT(cmpItemListWork, scale, 295668);
OFFSET_ASSERT(cmpItemListWork, blendMode, 295672);
OFFSET_ASSERT(cmpItemListWork, unk482f9, 295673);
OFFSET_ASSERT(cmpItemListWork, spriteX, 295676);
OFFSET_ASSERT(cmpItemListWork, cursorX, 295680);
OFFSET_ASSERT(cmpItemListWork, itemX, 295684);
OFFSET_ASSERT(cmpItemListWork, itemY, 295688);
OFFSET_ASSERT(cmpItemListWork, itemFlags, 295692);
OFFSET_ASSERT(cmpItemListWork, unk4830d, 295693);
OFFSET_ASSERT(cmpItemListWork, drawX, 295812);
OFFSET_ASSERT(cmpItemListWork, drawY, 295816);
OFFSET_ASSERT(cmpItemListWork, quadParam, 295820);
OFFSET_ASSERT(cmpItemListWork, unk48390, 295824);
OFFSET_ASSERT(cmpItemListWork, fadeTime, 296008);
OFFSET_ASSERT(cmpItemListWork, unk4844c, 296012);
OFFSET_ASSERT(cmpItemListWork, fadeAlpha, 296024);
OFFSET_ASSERT(cmpItemListWork, spriteFrame, 296025);
OFFSET_ASSERT(cmpItemListWork, unk4845a, 296026);

/// Size 0x40.
typedef struct cmpItemPanelLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
} cmpItemPanelLayoutEntry;
SIZE_ASSERT(cmpItemPanelLayoutEntry, 64);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk0, 0);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk8, 8);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk10, 16);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk18, 24);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk20, 32);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk28, 40);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk30, 48);
OFFSET_ASSERT(cmpItemPanelLayoutEntry, unk38, 56);

/// Size 0x28.
typedef struct cmpItemPanelRecord_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pTaskState; ///< 0x20
} cmpItemPanelRecord;
SIZE_ASSERT(cmpItemPanelRecord, 40);
OFFSET_ASSERT(cmpItemPanelRecord, unk0, 0);
OFFSET_ASSERT(cmpItemPanelRecord, pTaskState, 32);

/// Size 0x30.
typedef struct cmpItemPanelWait_tag
{
    u8 unk0[24]; ///< 0x0
    s32 waitFlags; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    fldPersonaStatusPanelView *pView; ///< 0x28
} cmpItemPanelWait;
SIZE_ASSERT(cmpItemPanelWait, 48);
OFFSET_ASSERT(cmpItemPanelWait, unk0, 0);
OFFSET_ASSERT(cmpItemPanelWait, waitFlags, 24);
OFFSET_ASSERT(cmpItemPanelWait, unk1c, 28);
OFFSET_ASSERT(cmpItemPanelWait, pView, 40);

/// Size 0x78.
typedef struct cmpItemSeqState_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pSequence; ///< 0x20
    cmpItemPanelRecord *pPanel; ///< 0x28
    s64 pItem; ///< 0x30
    u8 unk38[56]; ///< 0x38
    s64 panelMode; ///< 0x70
} cmpItemSeqState;
SIZE_ASSERT(cmpItemSeqState, 120);
OFFSET_ASSERT(cmpItemSeqState, unk0, 0);
OFFSET_ASSERT(cmpItemSeqState, pSequence, 32);
OFFSET_ASSERT(cmpItemSeqState, pPanel, 40);
OFFSET_ASSERT(cmpItemSeqState, pItem, 48);
OFFSET_ASSERT(cmpItemSeqState, unk38, 56);
OFFSET_ASSERT(cmpItemSeqState, panelMode, 112);

/// Size 0x48520.
typedef struct cmpItemState_tag
{
    u8 unk0[296216]; ///< 0x0
    cmpPartyPanel *pPartyPanel; ///< 0x48518
} cmpItemState;
SIZE_ASSERT(cmpItemState, 296224);
OFFSET_ASSERT(cmpItemState, unk0, 0);
OFFSET_ASSERT(cmpItemState, pPartyPanel, 296216);

/// Size 0x240.
typedef struct cmpItem_tag
{
    f64 lastValue; ///< 0x0
    u8 unk1[16]; ///< 0x8
    s8 drawFlags; ///< 0x18
    u8 unk19_[6]; ///< 0x19
    u8 unk18; ///< 0x1F
    u8 unk19[4]; ///< 0x20
    s8 renderFlags; ///< 0x24
    u8 unk25_[6]; ///< 0x25
    u8 unk24; ///< 0x2B
    u8 unk25[4]; ///< 0x2C
    s16 iconId; ///< 0x30
    u8 unk32_[5]; ///< 0x32
    u8 pad_37[1]; ///< 0x37
    f64 valueBits; ///< 0x38
    u8 unk32[8]; ///< 0x40
    f64 timer; ///< 0x48
    u8 unk3c[12]; ///< 0x50
    u8 unk48; ///< 0x5C
    u8 unk49[3]; ///< 0x5D
    f32 unk4c; ///< 0x60
    u8 unk50[68]; ///< 0x64
    s8 seqWorkA; ///< 0xA8
    u8 unka9_[19]; ///< 0xA9
    u8 unka8; ///< 0xBC
    u8 unka9[11]; ///< 0xBD
    s8 seqWorkC; ///< 0xC8
    u8 unkc9_[3]; ///< 0xC9
    s8 isOpen; ///< 0xCC
    u8 unkcd[15]; ///< 0xCD
    u8 dirty; ///< 0xDC
    u8 unkc9[15]; ///< 0xDD
    s8 isActive; ///< 0xEC
    u8 unked[15]; ///< 0xED
    s8 isLocked; ///< 0xFC
    u8 unkfd[11]; ///< 0xFD
    s8 seqWorkB; ///< 0x108
    u8 unk109_[3]; ///< 0x109
    s8 isFocused; ///< 0x10C
    u8 unk10d[15]; ///< 0x10D
    u8 hidden; ///< 0x11C
    u8 unk109[15]; ///< 0x11D
    s8 isSelected; ///< 0x12C
    u8 unk12d[15]; ///< 0x12D
    s8 isMoving; ///< 0x13C
    u8 unk13d[111]; ///< 0x13D
    s32 baseX; ///< 0x1AC
    s32 baseY; ///< 0x1B0
    s32 baseZ; ///< 0x1B4
    u8 unk1b8_[8]; ///< 0x1B8
    f32 unk1ac; ///< 0x1C0
    s32 unk1b0; ///< 0x1C4
    s32 unk1b4; ///< 0x1C8
    u8 unk1b8[16]; ///< 0x1CC
    s32 curX; ///< 0x1DC
    s32 curY; ///< 0x1E0
    s32 curZ; ///< 0x1E4
    u8 unk1e8_[8]; ///< 0x1E8
    f32 moveSpd; ///< 0x1F0
    s32 moveStep; ///< 0x1F4
    s32 moveCount; ///< 0x1F8
    u8 unk1e8[8]; ///< 0x1FC
    f32 unk1f0; ///< 0x204
    s32 unk1f4; ///< 0x208
    s32 unk1f8; ///< 0x20C
    u8 unk1fc[16]; ///< 0x210
    cmpStateBaseWork stateWork; ///< 0x220
    s32 state; ///< 0x228
    u8 unk22c[16]; ///< 0x22C
    s32 unk228; ///< 0x23C
} cmpItem;
SIZE_ASSERT(cmpItem, 576);
OFFSET_ASSERT(cmpItem, lastValue, 0);
OFFSET_ASSERT(cmpItem, unk1, 8);
OFFSET_ASSERT(cmpItem, drawFlags, 24);
OFFSET_ASSERT(cmpItem, unk19_, 25);
OFFSET_ASSERT(cmpItem, unk18, 31);
OFFSET_ASSERT(cmpItem, unk19, 32);
OFFSET_ASSERT(cmpItem, renderFlags, 36);
OFFSET_ASSERT(cmpItem, unk25_, 37);
OFFSET_ASSERT(cmpItem, unk24, 43);
OFFSET_ASSERT(cmpItem, unk25, 44);
OFFSET_ASSERT(cmpItem, iconId, 48);
OFFSET_ASSERT(cmpItem, unk32_, 50);
OFFSET_ASSERT(cmpItem, valueBits, 56);
OFFSET_ASSERT(cmpItem, unk32, 64);
OFFSET_ASSERT(cmpItem, timer, 72);
OFFSET_ASSERT(cmpItem, unk3c, 80);
OFFSET_ASSERT(cmpItem, unk48, 92);
OFFSET_ASSERT(cmpItem, unk49, 93);
OFFSET_ASSERT(cmpItem, unk4c, 96);
OFFSET_ASSERT(cmpItem, unk50, 100);
OFFSET_ASSERT(cmpItem, seqWorkA, 168);
OFFSET_ASSERT(cmpItem, unka9_, 169);
OFFSET_ASSERT(cmpItem, unka8, 188);
OFFSET_ASSERT(cmpItem, unka9, 189);
OFFSET_ASSERT(cmpItem, seqWorkC, 200);
OFFSET_ASSERT(cmpItem, unkc9_, 201);
OFFSET_ASSERT(cmpItem, isOpen, 204);
OFFSET_ASSERT(cmpItem, unkcd, 205);
OFFSET_ASSERT(cmpItem, dirty, 220);
OFFSET_ASSERT(cmpItem, unkc9, 221);
OFFSET_ASSERT(cmpItem, isActive, 236);
OFFSET_ASSERT(cmpItem, unked, 237);
OFFSET_ASSERT(cmpItem, isLocked, 252);
OFFSET_ASSERT(cmpItem, unkfd, 253);
OFFSET_ASSERT(cmpItem, seqWorkB, 264);
OFFSET_ASSERT(cmpItem, unk109_, 265);
OFFSET_ASSERT(cmpItem, isFocused, 268);
OFFSET_ASSERT(cmpItem, unk10d, 269);
OFFSET_ASSERT(cmpItem, hidden, 284);
OFFSET_ASSERT(cmpItem, unk109, 285);
OFFSET_ASSERT(cmpItem, isSelected, 300);
OFFSET_ASSERT(cmpItem, unk12d, 301);
OFFSET_ASSERT(cmpItem, isMoving, 316);
OFFSET_ASSERT(cmpItem, unk13d, 317);
OFFSET_ASSERT(cmpItem, baseX, 428);
OFFSET_ASSERT(cmpItem, baseY, 432);
OFFSET_ASSERT(cmpItem, baseZ, 436);
OFFSET_ASSERT(cmpItem, unk1b8_, 440);
OFFSET_ASSERT(cmpItem, unk1ac, 448);
OFFSET_ASSERT(cmpItem, unk1b0, 452);
OFFSET_ASSERT(cmpItem, unk1b4, 456);
OFFSET_ASSERT(cmpItem, unk1b8, 460);
OFFSET_ASSERT(cmpItem, curX, 476);
OFFSET_ASSERT(cmpItem, curY, 480);
OFFSET_ASSERT(cmpItem, curZ, 484);
OFFSET_ASSERT(cmpItem, unk1e8_, 488);
OFFSET_ASSERT(cmpItem, moveSpd, 496);
OFFSET_ASSERT(cmpItem, moveStep, 500);
OFFSET_ASSERT(cmpItem, moveCount, 504);
OFFSET_ASSERT(cmpItem, unk1e8, 508);
OFFSET_ASSERT(cmpItem, unk1f0, 516);
OFFSET_ASSERT(cmpItem, unk1f4, 520);
OFFSET_ASSERT(cmpItem, unk1f8, 524);
OFFSET_ASSERT(cmpItem, unk1fc, 528);
OFFSET_ASSERT(cmpItem, stateWork, 544);
OFFSET_ASSERT(cmpItem, state, 552);
OFFSET_ASSERT(cmpItem, unk22c, 556);
OFFSET_ASSERT(cmpItem, unk228, 572);

#ifdef __cplusplus
extern "C" {
#endif
u32 *cmpItemListInit(_cmp_item_draw_type *a1, _cmp_item_draw_type *a2);
u32 *cmpSetItemRefs(u32 **ppRefs, s64 *a1);
s64 cmpItemSetActive(_cmp_item_draw_type *a0, char a1);
u64 *cmpItemGetListRef(u64 *a1, _cmp_item_draw_type *a2);
s64 cmpItemGetDispRef(_cmp_item_draw_type *result, u64 *a1);
s64 cmpInitCampItem(_cmp_item_draw_type *a1, cmpItemSeqState *a2);
s64 cmpItemCreateItemList(_cmp_item_draw_type *a0, _cmp_item_draw_type *a1);
s64 cmpChgActionCampItem(_cmp_item_draw_type *a0, u64 a1);
void cmpItemStub(void);
s32 cmpItemLatch(cmpItemLatchRecord *a0);
s64 cmpItemUpdate(cmpItem *a0, long double a1);
#ifdef __cplusplus
void cmpPersonaSkillRowDraw(cmpPersonaMouseWork *a1, __n128 a2);
#else
void cmpPersonaSkillRowDraw(void *a1, __n128 a2);
#endif
char cmpCampItemDraw(cmpItemListWork *pWork);
void cmpItemListDraw(cmpItemListWork *a0);
void cmpItemDrawFrontPage(cmpItemListDrawContext *a0, cmpItemListFrontPageDraw *a1);
char cmpChgCursorCampItem(_cmp_item_draw_type *cmpItemDraw, s32 type, s32 num);
char cmpSyncCampItem(_cmp_item_draw_type *cmpItemDraw);
void cmpItemResetPanels(_cmp_item_draw_type *cmpItemDraw);
void cmpItemResetHelp(_cmp_item_draw_type *cmpItemDraw);
s64 cmpItemInitRandomOrder(_cmp_item_draw_type *a1, char a2);
void cmpItemSetEffectLevel(cmpItemState *pState, s32 level);
bool cmpItemEffectDone(cmpItemState *pState);
void cmpItemNoop(void);
void cmpUpdateForceCampItem(cmpForceCampItemWork *pWork);
char cmpAnimSyncCampConfig(_cmp_config_draw_type *cmpConfigDraw);
#ifdef __cplusplus
gfdTask *cmpPersonaWorkEnd(cmpPersonaMouseWork *a1, s64 *a2);
#else
gfdTask *cmpPersonaWorkEnd(void *a1, s64 *a2);
#endif
void cmpItemPanelStart(cmpItemPanelWait *pWait, s32 index, s32 mode);
bool cmpItemPanelIsDone(cmpItemPanelWait *pWait);
s32 cmpItemClassifyResult(s64 a1);
void cmpItemRandomizeDirs(s64 a0, u16 a1, s32 a2);
s32 cmpItemGetPanelMode(s64 a1, s64 a2);
extern cmpItemSprLayoutEntry cmpItemSprLayoutTable HIDDEN;
extern f32 cmpItemOffsets[8] HIDDEN;
extern u8 cmpItemFlagBytes[12] HIDDEN;
extern u32 cmpItemParamTable[6] HIDDEN;
extern f32 cmpItemSlideOffsetTable[5] HIDDEN;
extern f32 cmpItemSlideAlphaTable[5] HIDDEN;
extern cmpItemPanelLayoutEntry cmpItemPanelLayoutTable HIDDEN;
extern f32 cmpItemBlendTable[50] HIDDEN;
extern f32 cmpStatusLayoutData[6] HIDDEN;
extern cmpRowVector cmpMiscRowTableA HIDDEN;
extern cmpRowVector cmpMiscRowTableB HIDDEN;
#ifdef __cplusplus
}
#endif
