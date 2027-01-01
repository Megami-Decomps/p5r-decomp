#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x1A0.
typedef struct appDeviceEnumKind4Layout_tag
{
    s64 pBase; ///< 0x0
    s32 kind; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pRefFirst; ///< 0x10
    s64 pRefSecond; ///< 0x18
    s64 pRefThird; ///< 0x20
    s64 pRefFourth; ///< 0x28
    s64 pRefFifth; ///< 0x30
    s64 pRefSixth; ///< 0x38
    s64 pRefSeventh; ///< 0x40
    s64 pRefEighth; ///< 0x48
    s64 pRefNinth; ///< 0x50
    s64 pRefTenth; ///< 0x58
    s64 pSavedFirst; ///< 0x60
    s64 pSavedSecond; ///< 0x68
    s64 pSavedThird; ///< 0x70
    s64 pSavedFourth; ///< 0x78
    s64 pSavedFifth; ///< 0x80
    s64 pSavedSixth; ///< 0x88
    s64 pSavedSeventh; ///< 0x90
    s64 pSavedEighth; ///< 0x98
    s64 pSavedNinth; ///< 0xA0
    s64 pSavedTenth; ///< 0xA8
    s64 pItemFirst; ///< 0xB0
    s64 ownerFirst; ///< 0xB8
    s32 tagFirst; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pItemSecond; ///< 0xC8
    s64 ownerSecond; ///< 0xD0
    s32 tagSecond; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s64 pItemThird; ///< 0xE0
    s64 ownerThird; ///< 0xE8
    s32 tagThird; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
    s64 pItemFourth; ///< 0xF8
    s64 ownerFourth; ///< 0x100
    s32 tagFourth; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s64 pItemFifth; ///< 0x110
    s64 ownerFifth; ///< 0x118
    s32 tagFifth; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s64 pItemSixth; ///< 0x128
    s64 ownerSixth; ///< 0x130
    s32 tagSixth; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    s64 pItemSeventh; ///< 0x140
    s64 ownerSeventh; ///< 0x148
    s32 tagSeventh; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s64 pItemEighth; ///< 0x158
    s64 ownerEighth; ///< 0x160
    s32 tagEighth; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s64 pItemNinth; ///< 0x170
    s64 ownerNinth; ///< 0x178
    s32 tagNinth; ///< 0x180
    u8 unk184[4]; ///< 0x184
    s64 pItemTenth; ///< 0x188
    s64 ownerTenth; ///< 0x190
    s32 tagTenth; ///< 0x198
    u8 pad_19c[4]; ///< 0x19C
} appDeviceEnumKind4Layout;
SIZE_ASSERT(appDeviceEnumKind4Layout, 416);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pBase, 0);
OFFSET_ASSERT(appDeviceEnumKind4Layout, kind, 8);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefFirst, 16);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefSecond, 24);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefThird, 32);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefFourth, 40);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefFifth, 48);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefSixth, 56);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefSeventh, 64);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefEighth, 72);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefNinth, 80);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pRefTenth, 88);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedFirst, 96);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedSecond, 104);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedThird, 112);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedFourth, 120);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedFifth, 128);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedSixth, 136);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedSeventh, 144);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedEighth, 152);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedNinth, 160);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pSavedTenth, 168);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemFirst, 176);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerFirst, 184);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagFirst, 192);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unkc4, 196);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemSecond, 200);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerSecond, 208);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagSecond, 216);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unkdc, 220);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemThird, 224);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerThird, 232);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagThird, 240);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unkf4, 244);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemFourth, 248);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerFourth, 256);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagFourth, 264);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unk10c, 268);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemFifth, 272);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerFifth, 280);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagFifth, 288);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unk124, 292);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemSixth, 296);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerSixth, 304);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagSixth, 312);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unk13c, 316);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemSeventh, 320);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerSeventh, 328);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagSeventh, 336);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unk154, 340);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemEighth, 344);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerEighth, 352);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagEighth, 360);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unk16c, 364);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemNinth, 368);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerNinth, 376);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagNinth, 384);
OFFSET_ASSERT(appDeviceEnumKind4Layout, unk184, 388);
OFFSET_ASSERT(appDeviceEnumKind4Layout, pItemTenth, 392);
OFFSET_ASSERT(appDeviceEnumKind4Layout, ownerTenth, 400);
OFFSET_ASSERT(appDeviceEnumKind4Layout, tagTenth, 408);

/// Size 0x1F0.
typedef struct appDeviceEnumKind5Layout_tag
{
    s64 pBase; ///< 0x0
    s32 kind; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pRefFirst; ///< 0x10
    s64 pRefSecond; ///< 0x18
    s64 pRefThird; ///< 0x20
    s64 pRefFourth; ///< 0x28
    s64 pRefFifth; ///< 0x30
    s64 pRefSixth; ///< 0x38
    s64 pRefSeventh; ///< 0x40
    s64 pRefEighth; ///< 0x48
    s64 pRefNinth; ///< 0x50
    s64 pRefTenth; ///< 0x58
    s64 pRefEleventh; ///< 0x60
    s64 pRefTwelfth; ///< 0x68
    s64 pSavedFirst; ///< 0x70
    s64 pSavedSecond; ///< 0x78
    s64 pSavedThird; ///< 0x80
    s64 pSavedFourth; ///< 0x88
    s64 pSavedFifth; ///< 0x90
    s64 pSavedSixth; ///< 0x98
    s64 pSavedSeventh; ///< 0xA0
    s64 pSavedEighth; ///< 0xA8
    s64 pSavedNinth; ///< 0xB0
    s64 pSavedTenth; ///< 0xB8
    s64 pSavedEleventh; ///< 0xC0
    s64 pSavedTwelfth; ///< 0xC8
    s64 pItemFirst; ///< 0xD0
    s64 ownerFirst; ///< 0xD8
    s32 tagFirst; ///< 0xE0
    u8 unke4[4]; ///< 0xE4
    s64 pItemSecond; ///< 0xE8
    s64 ownerSecond; ///< 0xF0
    s32 tagSecond; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s64 pItemThird; ///< 0x100
    s64 ownerThird; ///< 0x108
    s32 tagThird; ///< 0x110
    u8 unk114[4]; ///< 0x114
    s64 pItemFourth; ///< 0x118
    s64 ownerFourth; ///< 0x120
    s32 tagFourth; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    s64 pItemFifth; ///< 0x130
    s64 ownerFifth; ///< 0x138
    s32 tagFifth; ///< 0x140
    u8 unk144[4]; ///< 0x144
    s64 pItemSixth; ///< 0x148
    s64 ownerSixth; ///< 0x150
    s32 tagSixth; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    s64 pItemSeventh; ///< 0x160
    s64 ownerSeventh; ///< 0x168
    s32 tagSeventh; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 pItemEighth; ///< 0x178
    s64 ownerEighth; ///< 0x180
    s32 tagEighth; ///< 0x188
    u8 unk18c[4]; ///< 0x18C
    s64 pItemNinth; ///< 0x190
    s64 ownerNinth; ///< 0x198
    s32 tagNinth; ///< 0x1A0
    u8 unk1a4[4]; ///< 0x1A4
    s64 pItemTenth; ///< 0x1A8
    s64 ownerTenth; ///< 0x1B0
    s32 tagTenth; ///< 0x1B8
    u8 unk1bc[4]; ///< 0x1BC
    s64 pItemEleventh; ///< 0x1C0
    s64 ownerEleventh; ///< 0x1C8
    s32 tagEleventh; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
    s64 pItemTwelfth; ///< 0x1D8
    s64 ownerTwelfth; ///< 0x1E0
    s32 tagTwelfth; ///< 0x1E8
    u8 pad_1ec[4]; ///< 0x1EC
} appDeviceEnumKind5Layout;
SIZE_ASSERT(appDeviceEnumKind5Layout, 496);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pBase, 0);
OFFSET_ASSERT(appDeviceEnumKind5Layout, kind, 8);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefFirst, 16);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefSecond, 24);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefThird, 32);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefFourth, 40);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefFifth, 48);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefSixth, 56);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefSeventh, 64);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefEighth, 72);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefNinth, 80);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefTenth, 88);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefEleventh, 96);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pRefTwelfth, 104);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedFirst, 112);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedSecond, 120);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedThird, 128);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedFourth, 136);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedFifth, 144);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedSixth, 152);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedSeventh, 160);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedEighth, 168);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedNinth, 176);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedTenth, 184);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedEleventh, 192);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pSavedTwelfth, 200);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemFirst, 208);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerFirst, 216);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagFirst, 224);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unke4, 228);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemSecond, 232);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerSecond, 240);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagSecond, 248);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unkfc, 252);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemThird, 256);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerThird, 264);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagThird, 272);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk114, 276);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemFourth, 280);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerFourth, 288);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagFourth, 296);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk12c, 300);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemFifth, 304);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerFifth, 312);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagFifth, 320);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk144, 324);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemSixth, 328);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerSixth, 336);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagSixth, 344);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk15c, 348);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemSeventh, 352);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerSeventh, 360);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagSeventh, 368);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk174, 372);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemEighth, 376);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerEighth, 384);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagEighth, 392);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk18c, 396);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemNinth, 400);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerNinth, 408);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagNinth, 416);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk1a4, 420);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemTenth, 424);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerTenth, 432);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagTenth, 440);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk1bc, 444);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemEleventh, 448);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerEleventh, 456);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagEleventh, 464);
OFFSET_ASSERT(appDeviceEnumKind5Layout, unk1d4, 468);
OFFSET_ASSERT(appDeviceEnumKind5Layout, pItemTwelfth, 472);
OFFSET_ASSERT(appDeviceEnumKind5Layout, ownerTwelfth, 480);
OFFSET_ASSERT(appDeviceEnumKind5Layout, tagTwelfth, 488);

/// Size 0x218.
class appDeviceEnumKind6
{
public:
    s32 m_Kind; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s64 m_unk58; ///< 0x58
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s64 m_unk70; ///< 0x70
    s64 m_pHead; ///< 0x78
    s64 m_unk80; ///< 0x80
    s64 m_unk88; ///< 0x88
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    s64 m_unka0; ///< 0xA0
    s64 m_unka8; ///< 0xA8
    s64 m_unkb0; ///< 0xB0
    s64 m_unkb8; ///< 0xB8
    s64 m_unkc0; ///< 0xC0
    s64 m_unkc8; ///< 0xC8
    s64 m_unkd0; ///< 0xD0
    s64 m_unkd8; ///< 0xD8
    s64 m_pTail; ///< 0xE0
    s64 m_pSlotA; ///< 0xE8
    s32 m_unkf0; ///< 0xF0
    u8 m_unkf4[4]; ///< 0xF4
    s64 m_unkf8; ///< 0xF8
    s64 m_pSlotB; ///< 0x100
    s32 m_unk108; ///< 0x108
    u8 m_unk10c[4]; ///< 0x10C
    s64 m_unk110; ///< 0x110
    s64 m_pSlotC; ///< 0x118
    s32 m_unk120; ///< 0x120
    u8 m_unk124[4]; ///< 0x124
    s64 m_unk128; ///< 0x128
    s64 m_pSlotD; ///< 0x130
    s32 m_unk138; ///< 0x138
    u8 m_unk13c[4]; ///< 0x13C
    s64 m_unk140; ///< 0x140
    s64 m_pSlotE; ///< 0x148
    s32 m_unk150; ///< 0x150
    u8 m_unk154[4]; ///< 0x154
    s64 m_unk158; ///< 0x158
    s64 m_pSlotF; ///< 0x160
    s32 m_unk168; ///< 0x168
    u8 m_unk16c[4]; ///< 0x16C
    s64 m_unk170; ///< 0x170
    s64 m_pSlotG; ///< 0x178
    s32 m_unk180; ///< 0x180
    u8 m_unk184[4]; ///< 0x184
    s64 m_unk188; ///< 0x188
    s64 m_pSlotH; ///< 0x190
    s32 m_unk198; ///< 0x198
    u8 m_unk19c[4]; ///< 0x19C
    s64 m_unk1a0; ///< 0x1A0
    s64 m_pSlotI; ///< 0x1A8
    s32 m_unk1b0; ///< 0x1B0
    u8 m_unk1b4[4]; ///< 0x1B4
    s64 m_unk1b8; ///< 0x1B8
    s64 m_pSlotJ; ///< 0x1C0
    s32 m_unk1c8; ///< 0x1C8
    u8 m_unk1cc[4]; ///< 0x1CC
    s64 m_unk1d0; ///< 0x1D0
    s64 m_pSlotK; ///< 0x1D8
    s32 m_unk1e0; ///< 0x1E0
    u8 m_unk1e4[4]; ///< 0x1E4
    s64 m_unk1e8; ///< 0x1E8
    s64 m_pSlotL; ///< 0x1F0
    s32 m_unk1f8; ///< 0x1F8
    u8 m_unk1fc[4]; ///< 0x1FC
    s64 m_unk200; ///< 0x200
    s64 m_pSlotM; ///< 0x208
    s32 m_unk210; ///< 0x210
    u8 m_unk214[4]; ///< 0x214

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual void ClearEntries();
    virtual s32 GetCount();
    virtual appSaveBlockEntry *GetEntry(s32 index);
    virtual appSaveBlockEntry *FindEntry(u32 kind);
    appDeviceEnumKind6();
    ~appDeviceEnumKind6();
};
SIZE_ASSERT(appDeviceEnumKind6, 536);
OFFSET_ASSERT(appDeviceEnumKind6, m_Kind, 8);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk10, 16);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk18, 24);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk20, 32);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk28, 40);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk30, 48);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk38, 56);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk40, 64);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk48, 72);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk50, 80);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk58, 88);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk60, 96);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk68, 104);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk70, 112);
OFFSET_ASSERT(appDeviceEnumKind6, m_pHead, 120);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk80, 128);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk88, 136);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk90, 144);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk98, 152);
OFFSET_ASSERT(appDeviceEnumKind6, m_unka0, 160);
OFFSET_ASSERT(appDeviceEnumKind6, m_unka8, 168);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkb0, 176);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkb8, 184);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkc0, 192);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkc8, 200);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkd0, 208);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkd8, 216);
OFFSET_ASSERT(appDeviceEnumKind6, m_pTail, 224);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotA, 232);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkf0, 240);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkf4, 244);
OFFSET_ASSERT(appDeviceEnumKind6, m_unkf8, 248);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotB, 256);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk108, 264);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk10c, 268);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk110, 272);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotC, 280);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk120, 288);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk124, 292);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk128, 296);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotD, 304);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk138, 312);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk13c, 316);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk140, 320);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotE, 328);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk150, 336);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk154, 340);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk158, 344);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotF, 352);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk168, 360);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk16c, 364);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk170, 368);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotG, 376);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk180, 384);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk184, 388);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk188, 392);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotH, 400);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk198, 408);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk19c, 412);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1a0, 416);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotI, 424);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1b0, 432);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1b4, 436);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1b8, 440);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotJ, 448);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1c8, 456);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1cc, 460);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1d0, 464);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotK, 472);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1e0, 480);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1e4, 484);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1e8, 488);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotL, 496);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1f8, 504);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk1fc, 508);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk200, 512);
OFFSET_ASSERT(appDeviceEnumKind6, m_pSlotM, 520);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk210, 528);
OFFSET_ASSERT(appDeviceEnumKind6, m_unk214, 532);

/// Size 0x218.
typedef struct appDeviceEnumKind6Layout_tag
{
    s64 id; ///< 0x0
    s32 kind; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pRefA; ///< 0x10
    s64 pRefB; ///< 0x18
    s64 pRefC; ///< 0x20
    s64 pRefD; ///< 0x28
    s64 pRefE; ///< 0x30
    s64 pRefF; ///< 0x38
    s64 pRefG; ///< 0x40
    s64 pRefH; ///< 0x48
    s64 pRefI; ///< 0x50
    s64 pRefJ; ///< 0x58
    s64 pRefK; ///< 0x60
    s64 pRefL; ///< 0x68
    s64 pRefM; ///< 0x70
    s64 pSaveA; ///< 0x78
    s64 pSaveB; ///< 0x80
    s64 pSaveC; ///< 0x88
    s64 pSaveD; ///< 0x90
    s64 pSaveE; ///< 0x98
    s64 pSaveF; ///< 0xA0
    s64 pSaveG; ///< 0xA8
    s64 pSaveH; ///< 0xB0
    s64 pSaveI; ///< 0xB8
    s64 pSaveJ; ///< 0xC0
    s64 pSaveK; ///< 0xC8
    s64 pSaveL; ///< 0xD0
    s64 pSaveM; ///< 0xD8
    s64 pItemA; ///< 0xE0
    s64 pSubA; ///< 0xE8
    s32 typeA; ///< 0xF0
    u8 unkf4[4]; ///< 0xF4
    s64 pItemB; ///< 0xF8
    s64 pSubB; ///< 0x100
    s32 typeB; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s64 pItemC; ///< 0x110
    s64 pSubC; ///< 0x118
    s32 typeC; ///< 0x120
    u8 unk124[4]; ///< 0x124
    s64 pItemD; ///< 0x128
    s64 pSubD; ///< 0x130
    s32 typeD; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    s64 pItemE; ///< 0x140
    s64 pSubE; ///< 0x148
    s32 typeE; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s64 pItemF; ///< 0x158
    s64 pSubF; ///< 0x160
    s32 typeF; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s64 pItemG; ///< 0x170
    s64 pSubG; ///< 0x178
    s32 typeG; ///< 0x180
    u8 unk184[4]; ///< 0x184
    s64 pItemH; ///< 0x188
    s64 pSubH; ///< 0x190
    s32 typeH; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s64 pItemI; ///< 0x1A0
    s64 pSubI; ///< 0x1A8
    s32 typeI; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s64 pItemJ; ///< 0x1B8
    s64 pSubJ; ///< 0x1C0
    s32 typeJ; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s64 pItemK; ///< 0x1D0
    s64 pSubK; ///< 0x1D8
    s32 typeK; ///< 0x1E0
    u8 unk1e4[4]; ///< 0x1E4
    s64 pItemL; ///< 0x1E8
    s64 pSubL; ///< 0x1F0
    s32 typeL; ///< 0x1F8
    u8 unk1fc[4]; ///< 0x1FC
    s64 pItemM; ///< 0x200
    s64 pSubM; ///< 0x208
    s32 typeM; ///< 0x210
    u8 pad_214[4]; ///< 0x214
} appDeviceEnumKind6Layout;
SIZE_ASSERT(appDeviceEnumKind6Layout, 536);
OFFSET_ASSERT(appDeviceEnumKind6Layout, id, 0);
OFFSET_ASSERT(appDeviceEnumKind6Layout, kind, 8);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unkc, 12);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefA, 16);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefB, 24);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefC, 32);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefD, 40);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefE, 48);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefF, 56);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefG, 64);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefH, 72);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefI, 80);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefJ, 88);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefK, 96);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefL, 104);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pRefM, 112);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveA, 120);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveB, 128);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveC, 136);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveD, 144);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveE, 152);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveF, 160);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveG, 168);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveH, 176);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveI, 184);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveJ, 192);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveK, 200);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveL, 208);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSaveM, 216);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemA, 224);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubA, 232);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeA, 240);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unkf4, 244);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemB, 248);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubB, 256);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeB, 264);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk10c, 268);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemC, 272);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubC, 280);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeC, 288);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk124, 292);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemD, 296);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubD, 304);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeD, 312);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk13c, 316);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemE, 320);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubE, 328);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeE, 336);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk154, 340);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemF, 344);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubF, 352);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeF, 360);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk16c, 364);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemG, 368);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubG, 376);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeG, 384);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk184, 388);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemH, 392);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubH, 400);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeH, 408);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk19c, 412);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemI, 416);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubI, 424);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeI, 432);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk1b4, 436);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemJ, 440);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubJ, 448);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeJ, 456);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk1cc, 460);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemK, 464);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubK, 472);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeK, 480);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk1e4, 484);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemL, 488);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubL, 496);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeL, 504);
OFFSET_ASSERT(appDeviceEnumKind6Layout, unk1fc, 508);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pItemM, 512);
OFFSET_ASSERT(appDeviceEnumKind6Layout, pSubM, 520);
OFFSET_ASSERT(appDeviceEnumKind6Layout, typeM, 528);

extern "C" {
s32 appSaveDataCheckSystemVersion(s64 pData, s64 size, s32 version);
s64 appSaveDataConvertSystem(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 appSaveDataGetConvertedSystemSize(s64 a1, s64 a2, s64 a3);
s64 appDeviceByteSwapSmallBlock(s64 a1, u32 *a2);
s32 appDeviceByteSwapLargeBlock(s64 pOwner, u32 *pBlock);
extern s64(*appDeviceEnumKind6CompareEntry)(void *, void *) HIDDEN;
extern s64(*appDeviceEnumKind5CompareEntry)(void *, void *) HIDDEN;
extern s64(*appDeviceEnumKind4CompareEntry)(void *, void *) HIDDEN;
extern s64(*appDeviceTableCompare)(void *, void *) HIDDEN;
extern s64(*appDeviceLookupTableCompare)(void *, void *) HIDDEN;
}
