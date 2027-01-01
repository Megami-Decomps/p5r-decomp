#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct fldAnimWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 flags; ///< 0xC
} fldAnimWork;
SIZE_ASSERT(fldAnimWork, 16);
OFFSET_ASSERT(fldAnimWork, unk0, 0);
OFFSET_ASSERT(fldAnimWork, flags, 12);

/// Size 0x748.
typedef struct fldMissionListAddView_tag
{
    u8 unk0[8]; ///< 0x0
    s32 mode; ///< 0x8
    u8 flags; ///< 0xC
    u8 unkd[59]; ///< 0xD
    s64 pMissionData; ///< 0x48
    u8 unk50[376]; ///< 0x50
    s32 entryFlagsFirst; ///< 0x1C8
    s32 entryIdFirst; ///< 0x1CC
    u8 unk1d0[272]; ///< 0x1D0
    s32 entryFlagsSecond; ///< 0x2E0
    s32 entryIdSecond; ///< 0x2E4
    u8 unk2e8[272]; ///< 0x2E8
    s32 entryFlagsThird; ///< 0x3F8
    s32 entryIdThird; ///< 0x3FC
    u8 unk400[272]; ///< 0x400
    s32 entryFlagsFourth; ///< 0x510
    s32 entryIdFourth; ///< 0x514
    u8 unk518[272]; ///< 0x518
    s32 entryFlagsFifth; ///< 0x628
    s32 entryIdFifth; ///< 0x62C
    u8 unk630[272]; ///< 0x630
    s32 entryFlagsSixth; ///< 0x740
    s32 entryIdSixth; ///< 0x744
} fldMissionListAddView;
SIZE_ASSERT(fldMissionListAddView, 1864);
OFFSET_ASSERT(fldMissionListAddView, unk0, 0);
OFFSET_ASSERT(fldMissionListAddView, mode, 8);
OFFSET_ASSERT(fldMissionListAddView, flags, 12);
OFFSET_ASSERT(fldMissionListAddView, unkd, 13);
OFFSET_ASSERT(fldMissionListAddView, pMissionData, 72);
OFFSET_ASSERT(fldMissionListAddView, unk50, 80);
OFFSET_ASSERT(fldMissionListAddView, entryFlagsFirst, 456);
OFFSET_ASSERT(fldMissionListAddView, entryIdFirst, 460);
OFFSET_ASSERT(fldMissionListAddView, unk1d0, 464);
OFFSET_ASSERT(fldMissionListAddView, entryFlagsSecond, 736);
OFFSET_ASSERT(fldMissionListAddView, entryIdSecond, 740);
OFFSET_ASSERT(fldMissionListAddView, unk2e8, 744);
OFFSET_ASSERT(fldMissionListAddView, entryFlagsThird, 1016);
OFFSET_ASSERT(fldMissionListAddView, entryIdThird, 1020);
OFFSET_ASSERT(fldMissionListAddView, unk400, 1024);
OFFSET_ASSERT(fldMissionListAddView, entryFlagsFourth, 1296);
OFFSET_ASSERT(fldMissionListAddView, entryIdFourth, 1300);
OFFSET_ASSERT(fldMissionListAddView, unk518, 1304);
OFFSET_ASSERT(fldMissionListAddView, entryFlagsFifth, 1576);
OFFSET_ASSERT(fldMissionListAddView, entryIdFifth, 1580);
OFFSET_ASSERT(fldMissionListAddView, unk630, 1584);
OFFSET_ASSERT(fldMissionListAddView, entryFlagsSixth, 1856);
OFFSET_ASSERT(fldMissionListAddView, entryIdSixth, 1860);

/// Size 0x50.
typedef struct fldMissionListPanelRef_tag
{
    u8 unk0[72]; ///< 0x0
    fldMissionListWork *pWork; ///< 0x48
} fldMissionListPanelRef;
SIZE_ASSERT(fldMissionListPanelRef, 80);
OFFSET_ASSERT(fldMissionListPanelRef, unk0, 0);
OFFSET_ASSERT(fldMissionListPanelRef, pWork, 72);

/// Size 0x8F0.
typedef struct fldMissionListRemoveView_tag
{
    u8 unk0[12]; ///< 0x0
    s32 flags; ///< 0xC
    u8 unk10[440]; ///< 0x10
    s32 slotFlags; ///< 0x1C8
    s32 slotId; ///< 0x1CC
    u8 unk1d0[272]; ///< 0x1D0
    s32 rowFlags; ///< 0x2E0
    s32 rowId; ///< 0x2E4
    u8 unk2e8[272]; ///< 0x2E8
    s32 cellFlags; ///< 0x3F8
    s32 cellId; ///< 0x3FC
    u8 unk400[272]; ///< 0x400
    s32 itemFlags; ///< 0x510
    s32 itemId; ///< 0x514
    u8 unk518[272]; ///< 0x518
    s32 groupFlags; ///< 0x628
    s32 groupId; ///< 0x62C
    u8 unk630[272]; ///< 0x630
    s32 pageFlags; ///< 0x740
    s32 pageId; ///< 0x744
    u8 unk748[416]; ///< 0x748
    s64 pPanel; ///< 0x8E8
} fldMissionListRemoveView;
SIZE_ASSERT(fldMissionListRemoveView, 2288);
OFFSET_ASSERT(fldMissionListRemoveView, unk0, 0);
OFFSET_ASSERT(fldMissionListRemoveView, flags, 12);
OFFSET_ASSERT(fldMissionListRemoveView, unk10, 16);
OFFSET_ASSERT(fldMissionListRemoveView, slotFlags, 456);
OFFSET_ASSERT(fldMissionListRemoveView, slotId, 460);
OFFSET_ASSERT(fldMissionListRemoveView, unk1d0, 464);
OFFSET_ASSERT(fldMissionListRemoveView, rowFlags, 736);
OFFSET_ASSERT(fldMissionListRemoveView, rowId, 740);
OFFSET_ASSERT(fldMissionListRemoveView, unk2e8, 744);
OFFSET_ASSERT(fldMissionListRemoveView, cellFlags, 1016);
OFFSET_ASSERT(fldMissionListRemoveView, cellId, 1020);
OFFSET_ASSERT(fldMissionListRemoveView, unk400, 1024);
OFFSET_ASSERT(fldMissionListRemoveView, itemFlags, 1296);
OFFSET_ASSERT(fldMissionListRemoveView, itemId, 1300);
OFFSET_ASSERT(fldMissionListRemoveView, unk518, 1304);
OFFSET_ASSERT(fldMissionListRemoveView, groupFlags, 1576);
OFFSET_ASSERT(fldMissionListRemoveView, groupId, 1580);
OFFSET_ASSERT(fldMissionListRemoveView, unk630, 1584);
OFFSET_ASSERT(fldMissionListRemoveView, pageFlags, 1856);
OFFSET_ASSERT(fldMissionListRemoveView, pageId, 1860);
OFFSET_ASSERT(fldMissionListRemoveView, unk748, 1864);
OFFSET_ASSERT(fldMissionListRemoveView, pPanel, 2280);

/// Size 0x900.
typedef struct fldMissionListWork_tag
{
    u32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 mode; ///< 0x8
    u8 flags[268]; ///< 0xC
    s64 scaleX; ///< 0x118
    s32 animTime; ///< 0x120
    u8 pad_124[4]; ///< 0x124
    s64 scaleY; ///< 0x128
    s32 offsetX; ///< 0x130
    u8 pad_134[4]; ///< 0x134
    s64 offsetY; ///< 0x138
    s64 unk138; ///< 0x140
    s32 initScale; ///< 0x148
    u8 unk14c_[4]; ///< 0x14C
    s32 speed; ///< 0x150
    u8 pad_154[4]; ///< 0x154
    s64 unk14c; ///< 0x158
    s64 unk154; ///< 0x160
    s64 baseScale; ///< 0x168
    f32 scaleMin; ///< 0x170
    u8 pad_174[4]; ///< 0x174
    s64 zoomX; ///< 0x178
    s64 zoomY; ///< 0x180
    s64 depth; ///< 0x188
    s64 velX; ///< 0x190
    s64 accX; ///< 0x198
    f32 tintR; ///< 0x1A0
    f32 tintG; ///< 0x1A4
    f32 tintB; ///< 0x1A8
    u8 unk1ac_[12]; ///< 0x1AC
    s32 unk1a8; ///< 0x1B8
    u8 unk1ac[12]; ///< 0x1BC
    s32 velBits; ///< 0x1C8
    u8 unk1cc_[12]; ///< 0x1CC
    s32 unk1c8; ///< 0x1D8
    u8 unk1cc[188]; ///< 0x1DC
    f32 homeScale; ///< 0x298
    u8 unk29c_[8]; ///< 0x29C
    f32 homeTime; ///< 0x2A4
    f32 homeX; ///< 0x2A8
    u8 unk29c[8]; ///< 0x2AC
    f32 unk2a4; ///< 0x2B4
    f32 unk2a8; ///< 0x2B8
    u8 unk2ac[36]; ///< 0x2BC
    s32 stateBits; ///< 0x2E0
    u8 unk2e4_[12]; ///< 0x2E4
    s32 unk2e0; ///< 0x2F0
    u8 unk2e4[188]; ///< 0x2F4
    f32 zoomScale; ///< 0x3B0
    u8 unk3b4_[8]; ///< 0x3B4
    f32 zoomTime; ///< 0x3BC
    f32 homeY; ///< 0x3C0
    u8 unk3b4[8]; ///< 0x3C4
    f32 unk3bc; ///< 0x3CC
    f32 unk3c0; ///< 0x3D0
    u8 unk3c4[36]; ///< 0x3D4
    s32 altBits; ///< 0x3F8
    u8 unk3fc_[12]; ///< 0x3FC
    s32 unk3f8; ///< 0x408
    u8 unk3fc[188]; ///< 0x40C
    f32 panScale; ///< 0x4C8
    u8 unk4cc_[8]; ///< 0x4CC
    f32 panTime; ///< 0x4D4
    f32 targetX; ///< 0x4D8
    u8 unk4cc[8]; ///< 0x4DC
    f32 unk4d4; ///< 0x4E4
    f32 unk4d8; ///< 0x4E8
    u8 unk4dc[36]; ///< 0x4EC
    s32 lockBits; ///< 0x510
    u8 unk514_[12]; ///< 0x514
    s32 unk510; ///< 0x520
    u8 unk514[188]; ///< 0x524
    f32 tiltScale; ///< 0x5E0
    u8 unk5e4_[8]; ///< 0x5E4
    f32 tiltTime; ///< 0x5EC
    f32 targetY; ///< 0x5F0
    u8 unk5e4[8]; ///< 0x5F4
    f32 unk5ec; ///< 0x5FC
    f32 unk5f0; ///< 0x600
    u8 unk5f4[36]; ///< 0x604
    s32 moveBits; ///< 0x628
    u8 unk62c_[12]; ///< 0x62C
    s32 unk628; ///< 0x638
    u8 unk62c[188]; ///< 0x63C
    f32 ctrlScale; ///< 0x6F8
    u8 unk6fc_[8]; ///< 0x6FC
    f32 ctrlTime; ///< 0x704
    f32 ctrlX; ///< 0x708
    u8 unk6fc[8]; ///< 0x70C
    f32 unk704; ///< 0x714
    f32 unk708; ///< 0x718
    u8 unk70c[36]; ///< 0x71C
    s32 slotBits; ///< 0x740
    u8 unk744_[12]; ///< 0x744
    s32 unk740; ///< 0x750
    u8 unk744[188]; ///< 0x754
    f32 fadeScale; ///< 0x810
    u8 unk814_[8]; ///< 0x814
    f32 fadeTime; ///< 0x81C
    f32 ctrlY; ///< 0x820
    u8 unk814[8]; ///< 0x824
    f32 unk81c; ///< 0x82C
    f32 unk820; ///< 0x830
    u8 unk824[60]; ///< 0x834
    s32 pageState; ///< 0x870
    u8 unk874_[12]; ///< 0x874
    s32 unk870; ///< 0x880
    u8 unk874[100]; ///< 0x884
    fldPanelMissionList *pPanel; ///< 0x8E8
    u8 unk8f0[8]; ///< 0x8F0
    s64 unk8e8; ///< 0x8F8
} fldMissionListWork;
SIZE_ASSERT(fldMissionListWork, 2304);
OFFSET_ASSERT(fldMissionListWork, state, 0);
OFFSET_ASSERT(fldMissionListWork, unk4, 4);
OFFSET_ASSERT(fldMissionListWork, mode, 8);
OFFSET_ASSERT(fldMissionListWork, flags, 12);
OFFSET_ASSERT(fldMissionListWork, scaleX, 280);
OFFSET_ASSERT(fldMissionListWork, animTime, 288);
OFFSET_ASSERT(fldMissionListWork, scaleY, 296);
OFFSET_ASSERT(fldMissionListWork, offsetX, 304);
OFFSET_ASSERT(fldMissionListWork, offsetY, 312);
OFFSET_ASSERT(fldMissionListWork, unk138, 320);
OFFSET_ASSERT(fldMissionListWork, initScale, 328);
OFFSET_ASSERT(fldMissionListWork, unk14c_, 332);
OFFSET_ASSERT(fldMissionListWork, speed, 336);
OFFSET_ASSERT(fldMissionListWork, unk14c, 344);
OFFSET_ASSERT(fldMissionListWork, unk154, 352);
OFFSET_ASSERT(fldMissionListWork, baseScale, 360);
OFFSET_ASSERT(fldMissionListWork, scaleMin, 368);
OFFSET_ASSERT(fldMissionListWork, zoomX, 376);
OFFSET_ASSERT(fldMissionListWork, zoomY, 384);
OFFSET_ASSERT(fldMissionListWork, depth, 392);
OFFSET_ASSERT(fldMissionListWork, velX, 400);
OFFSET_ASSERT(fldMissionListWork, accX, 408);
OFFSET_ASSERT(fldMissionListWork, tintR, 416);
OFFSET_ASSERT(fldMissionListWork, tintG, 420);
OFFSET_ASSERT(fldMissionListWork, tintB, 424);
OFFSET_ASSERT(fldMissionListWork, unk1ac_, 428);
OFFSET_ASSERT(fldMissionListWork, unk1a8, 440);
OFFSET_ASSERT(fldMissionListWork, unk1ac, 444);
OFFSET_ASSERT(fldMissionListWork, velBits, 456);
OFFSET_ASSERT(fldMissionListWork, unk1cc_, 460);
OFFSET_ASSERT(fldMissionListWork, unk1c8, 472);
OFFSET_ASSERT(fldMissionListWork, unk1cc, 476);
OFFSET_ASSERT(fldMissionListWork, homeScale, 664);
OFFSET_ASSERT(fldMissionListWork, unk29c_, 668);
OFFSET_ASSERT(fldMissionListWork, homeTime, 676);
OFFSET_ASSERT(fldMissionListWork, homeX, 680);
OFFSET_ASSERT(fldMissionListWork, unk29c, 684);
OFFSET_ASSERT(fldMissionListWork, unk2a4, 692);
OFFSET_ASSERT(fldMissionListWork, unk2a8, 696);
OFFSET_ASSERT(fldMissionListWork, unk2ac, 700);
OFFSET_ASSERT(fldMissionListWork, stateBits, 736);
OFFSET_ASSERT(fldMissionListWork, unk2e4_, 740);
OFFSET_ASSERT(fldMissionListWork, unk2e0, 752);
OFFSET_ASSERT(fldMissionListWork, unk2e4, 756);
OFFSET_ASSERT(fldMissionListWork, zoomScale, 944);
OFFSET_ASSERT(fldMissionListWork, unk3b4_, 948);
OFFSET_ASSERT(fldMissionListWork, zoomTime, 956);
OFFSET_ASSERT(fldMissionListWork, homeY, 960);
OFFSET_ASSERT(fldMissionListWork, unk3b4, 964);
OFFSET_ASSERT(fldMissionListWork, unk3bc, 972);
OFFSET_ASSERT(fldMissionListWork, unk3c0, 976);
OFFSET_ASSERT(fldMissionListWork, unk3c4, 980);
OFFSET_ASSERT(fldMissionListWork, altBits, 1016);
OFFSET_ASSERT(fldMissionListWork, unk3fc_, 1020);
OFFSET_ASSERT(fldMissionListWork, unk3f8, 1032);
OFFSET_ASSERT(fldMissionListWork, unk3fc, 1036);
OFFSET_ASSERT(fldMissionListWork, panScale, 1224);
OFFSET_ASSERT(fldMissionListWork, unk4cc_, 1228);
OFFSET_ASSERT(fldMissionListWork, panTime, 1236);
OFFSET_ASSERT(fldMissionListWork, targetX, 1240);
OFFSET_ASSERT(fldMissionListWork, unk4cc, 1244);
OFFSET_ASSERT(fldMissionListWork, unk4d4, 1252);
OFFSET_ASSERT(fldMissionListWork, unk4d8, 1256);
OFFSET_ASSERT(fldMissionListWork, unk4dc, 1260);
OFFSET_ASSERT(fldMissionListWork, lockBits, 1296);
OFFSET_ASSERT(fldMissionListWork, unk514_, 1300);
OFFSET_ASSERT(fldMissionListWork, unk510, 1312);
OFFSET_ASSERT(fldMissionListWork, unk514, 1316);
OFFSET_ASSERT(fldMissionListWork, tiltScale, 1504);
OFFSET_ASSERT(fldMissionListWork, unk5e4_, 1508);
OFFSET_ASSERT(fldMissionListWork, tiltTime, 1516);
OFFSET_ASSERT(fldMissionListWork, targetY, 1520);
OFFSET_ASSERT(fldMissionListWork, unk5e4, 1524);
OFFSET_ASSERT(fldMissionListWork, unk5ec, 1532);
OFFSET_ASSERT(fldMissionListWork, unk5f0, 1536);
OFFSET_ASSERT(fldMissionListWork, unk5f4, 1540);
OFFSET_ASSERT(fldMissionListWork, moveBits, 1576);
OFFSET_ASSERT(fldMissionListWork, unk62c_, 1580);
OFFSET_ASSERT(fldMissionListWork, unk628, 1592);
OFFSET_ASSERT(fldMissionListWork, unk62c, 1596);
OFFSET_ASSERT(fldMissionListWork, ctrlScale, 1784);
OFFSET_ASSERT(fldMissionListWork, unk6fc_, 1788);
OFFSET_ASSERT(fldMissionListWork, ctrlTime, 1796);
OFFSET_ASSERT(fldMissionListWork, ctrlX, 1800);
OFFSET_ASSERT(fldMissionListWork, unk6fc, 1804);
OFFSET_ASSERT(fldMissionListWork, unk704, 1812);
OFFSET_ASSERT(fldMissionListWork, unk708, 1816);
OFFSET_ASSERT(fldMissionListWork, unk70c, 1820);
OFFSET_ASSERT(fldMissionListWork, slotBits, 1856);
OFFSET_ASSERT(fldMissionListWork, unk744_, 1860);
OFFSET_ASSERT(fldMissionListWork, unk740, 1872);
OFFSET_ASSERT(fldMissionListWork, unk744, 1876);
OFFSET_ASSERT(fldMissionListWork, fadeScale, 2064);
OFFSET_ASSERT(fldMissionListWork, unk814_, 2068);
OFFSET_ASSERT(fldMissionListWork, fadeTime, 2076);
OFFSET_ASSERT(fldMissionListWork, ctrlY, 2080);
OFFSET_ASSERT(fldMissionListWork, unk814, 2084);
OFFSET_ASSERT(fldMissionListWork, unk81c, 2092);
OFFSET_ASSERT(fldMissionListWork, unk820, 2096);
OFFSET_ASSERT(fldMissionListWork, unk824, 2100);
OFFSET_ASSERT(fldMissionListWork, pageState, 2160);
OFFSET_ASSERT(fldMissionListWork, unk874_, 2164);
OFFSET_ASSERT(fldMissionListWork, unk870, 2176);
OFFSET_ASSERT(fldMissionListWork, unk874, 2180);
OFFSET_ASSERT(fldMissionListWork, pPanel, 2280);
OFFSET_ASSERT(fldMissionListWork, unk8f0, 2288);
OFFSET_ASSERT(fldMissionListWork, unk8e8, 2296);

/// Size 0x50.
typedef struct fldPanelMissionList_tag
{
    u8 unk0[72]; ///< 0x0
    fldMissionListWork *pWork; ///< 0x48
} fldPanelMissionList;
SIZE_ASSERT(fldPanelMissionList, 80);
OFFSET_ASSERT(fldPanelMissionList, unk0, 0);
OFFSET_ASSERT(fldPanelMissionList, pWork, 72);

/// Size 0x8AC.
typedef struct fldSlideState_tag
{
    u8 unk0[12]; ///< 0x0
    s32 phase; ///< 0xC
    u8 unk10[2120]; ///< 0x10
    f32 slidePos; ///< 0x858
    f32 slideVel; ///< 0x85C
    f32 offset; ///< 0x860
    f32 speed; ///< 0x864
    f32 accel; ///< 0x868
    f32 vel; ///< 0x86C
    u8 unk870[52]; ///< 0x870
    f32 delayTimer; ///< 0x8A4
    u8 enabled; ///< 0x8A8
    u8 pad_8a9[3]; ///< 0x8A9
} fldSlideState;
SIZE_ASSERT(fldSlideState, 2220);
OFFSET_ASSERT(fldSlideState, unk0, 0);
OFFSET_ASSERT(fldSlideState, phase, 12);
OFFSET_ASSERT(fldSlideState, unk10, 16);
OFFSET_ASSERT(fldSlideState, slidePos, 2136);
OFFSET_ASSERT(fldSlideState, slideVel, 2140);
OFFSET_ASSERT(fldSlideState, offset, 2144);
OFFSET_ASSERT(fldSlideState, speed, 2148);
OFFSET_ASSERT(fldSlideState, accel, 2152);
OFFSET_ASSERT(fldSlideState, vel, 2156);
OFFSET_ASSERT(fldSlideState, unk870, 2160);
OFFSET_ASSERT(fldSlideState, delayTimer, 2212);
OFFSET_ASSERT(fldSlideState, enabled, 2216);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldMissionListIsFinished(void);
s64 fldMissionListGetEntryCount(void);
s32 fldMissionListIsVisible(void);
bool fldMissionListPanelIsVisible(fldPanelMissionList *pPanel);
void fldMissionListSetVisible(bool visible);
void fldMissionListPanelSetVisible(fldPanelMissionList *a0, bool a1);
void fldMissionListSetFadeActive(s64 a0);
void fldMissionListPanelOpen(fldPanelMissionList *a0);
void fldMissionListPanelSetActive(fldPanelMissionList *a0, bool a1);
void fldMissionListEntryStartEnter(fldPanelMissionList *a0, s32 a1, f32 a2);
void fldMissionListEntryStartExit(fldMissionListPanelRef *a0, s32 a1, f32 a2);
bool fldMissionListEntryAddEnter(fldPanelMissionList *pPanel, s32 entryId);
bool fldMissionListEntryAdd(fldMissionListAddView *pWork, s32 entryId);
s64 fldMissionListEntryRemove(fldMissionListRemoveView *a0, s64 a1);
bool fldIsStateFlagSet(fldPanelMissionList *pPanel);
s32 fldToggleMode(fldPanelMissionList *pList);
void fldUpdateSlideFade(fldSlideState *pState, f32 dt);
void fldMissionListPanelUpdateAnim(fldMissionListWork *a0, f32 a1);
s64 fldUpdateEntryAnims(fldAnimWork *a0, f32 a1);
void fldMissionListEntryUpdateAnim(void **a1, f32 a2);
extern void *fldMissionSeenFlags HIDDEN;
extern fldPanelMissionList *fldMissionListPanel HIDDEN;
#ifdef __cplusplus
}
#endif
