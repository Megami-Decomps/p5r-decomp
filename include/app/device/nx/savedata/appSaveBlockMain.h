#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDevicePartyVerify
{
public:
    s64 m_pBuffer; ///< 0x8
    s32 m_PartyId; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual appDevicePartyVerify *SetBuffer(s64 pBuffer, u64 size);
    virtual s64 GetValue();
    virtual s64 GetRecordSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 ByteSwap();
};
SIZE_ASSERT(appDevicePartyVerify, 24);
OFFSET_ASSERT(appDevicePartyVerify, m_pBuffer, 8);
OFFSET_ASSERT(appDevicePartyVerify, m_PartyId, 16);
OFFSET_ASSERT(appDevicePartyVerify, m_unk14, 20);

/// Size 0x18.
typedef struct appPartyHeader_tag
{
    u16 magic; ///< 0x0
    s16 version; ///< 0x2
    s16 headerSize; ///< 0x4
    s16 partyId; ///< 0x6
    s16 leaderId; ///< 0x8
    s16 memberNum; ///< 0xA
    s16 level; ///< 0xC
    s16 flags; ///< 0xE
    s16 areaId; ///< 0x10
    s16 seed; ///< 0x12
    u8 unk14[4]; ///< 0x14
} appPartyHeader;
SIZE_ASSERT(appPartyHeader, 24);
OFFSET_ASSERT(appPartyHeader, magic, 0);
OFFSET_ASSERT(appPartyHeader, version, 2);
OFFSET_ASSERT(appPartyHeader, headerSize, 4);
OFFSET_ASSERT(appPartyHeader, partyId, 6);
OFFSET_ASSERT(appPartyHeader, leaderId, 8);
OFFSET_ASSERT(appPartyHeader, memberNum, 10);
OFFSET_ASSERT(appPartyHeader, level, 12);
OFFSET_ASSERT(appPartyHeader, flags, 14);
OFFSET_ASSERT(appPartyHeader, areaId, 16);
OFFSET_ASSERT(appPartyHeader, seed, 18);
OFFSET_ASSERT(appPartyHeader, unk14, 20);

/// Size 0x468.
class appSaveBlockMain
{
public:
    void *m_pBuffer; ///< 0x8
    s32 m_SlotId; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s32 m_unk28; ///< 0x28
    u8 m_unk2c[4]; ///< 0x2C
    s64 m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s32 m_unk40; ///< 0x40
    u8 m_unk44[4]; ///< 0x44
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50
    s32 m_unk58; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C
    s64 m_unk60; ///< 0x60
    s64 m_unk68; ///< 0x68
    s32 m_unk70; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    s64 m_unk78; ///< 0x78
    s64 m_unk80; ///< 0x80
    s32 m_unk88; ///< 0x88
    u8 m_unk8c[4]; ///< 0x8C
    s64 m_unk90; ///< 0x90
    s64 m_unk98; ///< 0x98
    s32 m_unka0; ///< 0xA0
    u8 m_unka4[4]; ///< 0xA4
    s64 m_unka8; ///< 0xA8
    s64 m_unkb0; ///< 0xB0
    s32 m_unkb8; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_unkc0; ///< 0xC0
    s64 m_unkc8; ///< 0xC8
    s32 m_unkd0; ///< 0xD0
    u8 m_unkd4[4]; ///< 0xD4
    s64 m_unkd8; ///< 0xD8
    s64 m_unke0; ///< 0xE0
    s32 m_unke8; ///< 0xE8
    u8 m_unkec[4]; ///< 0xEC
    s64 m_unkf0; ///< 0xF0
    s64 m_unkf8; ///< 0xF8
    s32 m_unk100; ///< 0x100
    u8 m_unk104[4]; ///< 0x104
    s64 m_unk108; ///< 0x108
    s64 m_unk110; ///< 0x110
    s32 m_unk118; ///< 0x118
    u8 m_unk11c[4]; ///< 0x11C
    s64 m_unk120; ///< 0x120
    s64 m_unk128; ///< 0x128
    s32 m_unk130; ///< 0x130
    u8 m_unk134[4]; ///< 0x134
    s64 m_unk138; ///< 0x138
    s64 m_unk140; ///< 0x140
    s32 m_unk148; ///< 0x148
    u8 m_unk14c[4]; ///< 0x14C
    s64 m_unk150; ///< 0x150
    s64 m_unk158; ///< 0x158
    s32 m_unk160; ///< 0x160
    u8 m_unk164[4]; ///< 0x164
    s64 m_unk168; ///< 0x168
    s64 m_unk170; ///< 0x170
    s32 m_unk178; ///< 0x178
    u8 m_unk17c[4]; ///< 0x17C
    s64 m_unk180; ///< 0x180
    s64 m_unk188; ///< 0x188
    s32 m_unk190; ///< 0x190
    u8 m_unk194[4]; ///< 0x194
    s64 m_unk198; ///< 0x198
    s64 m_unk1a0; ///< 0x1A0
    s32 m_unk1a8; ///< 0x1A8
    u8 m_unk1ac[4]; ///< 0x1AC
    s64 m_unk1b0; ///< 0x1B0
    s64 m_unk1b8; ///< 0x1B8
    s32 m_unk1c0; ///< 0x1C0
    u8 m_unk1c4[4]; ///< 0x1C4
    s64 m_unk1c8; ///< 0x1C8
    s64 m_unk1d0; ///< 0x1D0
    s32 m_unk1d8; ///< 0x1D8
    u8 m_unk1dc[4]; ///< 0x1DC
    s64 m_unk1e0; ///< 0x1E0
    s64 m_unk1e8; ///< 0x1E8
    s32 m_unk1f0; ///< 0x1F0
    u8 m_unk1f4[4]; ///< 0x1F4
    s64 m_unk1f8; ///< 0x1F8
    s64 m_unk200; ///< 0x200
    s32 m_unk208; ///< 0x208
    u8 m_unk20c[4]; ///< 0x20C
    s64 m_unk210; ///< 0x210
    s64 m_unk218; ///< 0x218
    s32 m_unk220; ///< 0x220
    u8 m_unk224[4]; ///< 0x224
    s64 m_unk228; ///< 0x228
    s64 m_unk230; ///< 0x230
    s32 m_unk238; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_unk240; ///< 0x240
    s64 m_unk248; ///< 0x248
    s32 m_unk250; ///< 0x250
    u8 m_unk254[4]; ///< 0x254
    s64 m_unk258; ///< 0x258
    s64 m_unk260; ///< 0x260
    s32 m_unk268; ///< 0x268
    u8 m_unk26c[4]; ///< 0x26C
    s64 m_unk270; ///< 0x270
    s64 m_unk278; ///< 0x278
    s32 m_unk280; ///< 0x280
    u8 m_unk284[4]; ///< 0x284
    s64 m_unk288; ///< 0x288
    s64 m_unk290; ///< 0x290
    s32 m_unk298; ///< 0x298
    u8 m_unk29c[4]; ///< 0x29C
    s64 m_unk2a0; ///< 0x2A0
    s64 m_unk2a8; ///< 0x2A8
    s32 m_unk2b0; ///< 0x2B0
    u8 m_unk2b4[4]; ///< 0x2B4
    s64 m_unk2b8; ///< 0x2B8
    s64 m_unk2c0; ///< 0x2C0
    s32 m_unk2c8; ///< 0x2C8
    u8 m_unk2cc[4]; ///< 0x2CC
    s64 m_unk2d0; ///< 0x2D0
    s64 m_unk2d8; ///< 0x2D8
    s32 m_unk2e0; ///< 0x2E0
    u8 m_unk2e4[4]; ///< 0x2E4
    s64 m_unk2e8; ///< 0x2E8
    s64 m_unk2f0; ///< 0x2F0
    s32 m_unk2f8; ///< 0x2F8
    u8 m_unk2fc[4]; ///< 0x2FC
    s64 m_unk300; ///< 0x300
    s64 m_unk308; ///< 0x308
    s32 m_unk310; ///< 0x310
    u8 m_unk314[4]; ///< 0x314
    s64 m_unk318; ///< 0x318
    s64 m_unk320; ///< 0x320
    s32 m_unk328; ///< 0x328
    u8 m_unk32c[4]; ///< 0x32C
    s64 m_unk330; ///< 0x330
    s64 m_unk338; ///< 0x338
    s32 m_unk340; ///< 0x340
    u8 m_unk344[4]; ///< 0x344
    s64 m_unk348; ///< 0x348
    s64 m_unk350; ///< 0x350
    s32 m_unk358; ///< 0x358
    u8 m_unk35c[4]; ///< 0x35C
    s64 m_unk360; ///< 0x360
    s64 m_unk368; ///< 0x368
    s32 m_unk370; ///< 0x370
    u8 m_unk374[4]; ///< 0x374
    s64 m_unk378; ///< 0x378
    s64 m_unk380; ///< 0x380
    s32 m_unk388; ///< 0x388
    u8 m_unk38c[4]; ///< 0x38C
    s64 m_unk390; ///< 0x390
    s64 m_unk398; ///< 0x398
    s32 m_unk3a0; ///< 0x3A0
    u8 m_unk3a4[4]; ///< 0x3A4
    s64 m_unk3a8; ///< 0x3A8
    s64 m_unk3b0; ///< 0x3B0
    s32 m_unk3b8; ///< 0x3B8
    u8 m_unk3bc[4]; ///< 0x3BC
    s64 m_unk3c0; ///< 0x3C0
    s64 m_unk3c8; ///< 0x3C8
    s32 m_unk3d0; ///< 0x3D0
    u8 m_unk3d4[4]; ///< 0x3D4
    s64 m_unk3d8; ///< 0x3D8
    s64 m_unk3e0; ///< 0x3E0
    s32 m_unk3e8; ///< 0x3E8
    u8 m_unk3ec[4]; ///< 0x3EC
    s64 m_unk3f0; ///< 0x3F0
    s64 m_unk3f8; ///< 0x3F8
    s32 m_unk400; ///< 0x400
    u8 m_unk404[4]; ///< 0x404
    s64 m_unk408; ///< 0x408
    s64 m_unk410; ///< 0x410
    s32 m_unk418; ///< 0x418
    u8 m_unk41c[4]; ///< 0x41C
    s64 m_unk420; ///< 0x420
    s64 m_unk428; ///< 0x428
    s32 m_unk430; ///< 0x430
    u8 m_unk434[4]; ///< 0x434
    s64 m_unk438; ///< 0x438
    s64 m_unk440; ///< 0x440
    s32 m_unk448; ///< 0x448
    u8 m_unk44c[4]; ///< 0x44C
    s64 m_unk450; ///< 0x450
    s64 m_unk458; ///< 0x458
    s32 m_unk460; ///< 0x460
    u8 m_unk464[4]; ///< 0x464

    virtual s64 ResetTarget();
    virtual appSaveBlockMain *SetBuffer(void *pBuffer, u64 size);
    virtual s64 GetValue();
    virtual u64 GetSize();
    virtual bool Store();
    virtual bool Load();
    virtual s64 SwapByteOrder();
    appSaveBlockMain();
};
SIZE_ASSERT(appSaveBlockMain, 1128);
OFFSET_ASSERT(appSaveBlockMain, m_pBuffer, 8);
OFFSET_ASSERT(appSaveBlockMain, m_SlotId, 16);
OFFSET_ASSERT(appSaveBlockMain, m_unk14, 20);
OFFSET_ASSERT(appSaveBlockMain, m_unk18, 24);
OFFSET_ASSERT(appSaveBlockMain, m_unk20, 32);
OFFSET_ASSERT(appSaveBlockMain, m_unk28, 40);
OFFSET_ASSERT(appSaveBlockMain, m_unk2c, 44);
OFFSET_ASSERT(appSaveBlockMain, m_unk30, 48);
OFFSET_ASSERT(appSaveBlockMain, m_unk38, 56);
OFFSET_ASSERT(appSaveBlockMain, m_unk40, 64);
OFFSET_ASSERT(appSaveBlockMain, m_unk44, 68);
OFFSET_ASSERT(appSaveBlockMain, m_unk48, 72);
OFFSET_ASSERT(appSaveBlockMain, m_unk50, 80);
OFFSET_ASSERT(appSaveBlockMain, m_unk58, 88);
OFFSET_ASSERT(appSaveBlockMain, m_unk5c, 92);
OFFSET_ASSERT(appSaveBlockMain, m_unk60, 96);
OFFSET_ASSERT(appSaveBlockMain, m_unk68, 104);
OFFSET_ASSERT(appSaveBlockMain, m_unk70, 112);
OFFSET_ASSERT(appSaveBlockMain, m_unk74, 116);
OFFSET_ASSERT(appSaveBlockMain, m_unk78, 120);
OFFSET_ASSERT(appSaveBlockMain, m_unk80, 128);
OFFSET_ASSERT(appSaveBlockMain, m_unk88, 136);
OFFSET_ASSERT(appSaveBlockMain, m_unk8c, 140);
OFFSET_ASSERT(appSaveBlockMain, m_unk90, 144);
OFFSET_ASSERT(appSaveBlockMain, m_unk98, 152);
OFFSET_ASSERT(appSaveBlockMain, m_unka0, 160);
OFFSET_ASSERT(appSaveBlockMain, m_unka4, 164);
OFFSET_ASSERT(appSaveBlockMain, m_unka8, 168);
OFFSET_ASSERT(appSaveBlockMain, m_unkb0, 176);
OFFSET_ASSERT(appSaveBlockMain, m_unkb8, 184);
OFFSET_ASSERT(appSaveBlockMain, m_unkbc, 188);
OFFSET_ASSERT(appSaveBlockMain, m_unkc0, 192);
OFFSET_ASSERT(appSaveBlockMain, m_unkc8, 200);
OFFSET_ASSERT(appSaveBlockMain, m_unkd0, 208);
OFFSET_ASSERT(appSaveBlockMain, m_unkd4, 212);
OFFSET_ASSERT(appSaveBlockMain, m_unkd8, 216);
OFFSET_ASSERT(appSaveBlockMain, m_unke0, 224);
OFFSET_ASSERT(appSaveBlockMain, m_unke8, 232);
OFFSET_ASSERT(appSaveBlockMain, m_unkec, 236);
OFFSET_ASSERT(appSaveBlockMain, m_unkf0, 240);
OFFSET_ASSERT(appSaveBlockMain, m_unkf8, 248);
OFFSET_ASSERT(appSaveBlockMain, m_unk100, 256);
OFFSET_ASSERT(appSaveBlockMain, m_unk104, 260);
OFFSET_ASSERT(appSaveBlockMain, m_unk108, 264);
OFFSET_ASSERT(appSaveBlockMain, m_unk110, 272);
OFFSET_ASSERT(appSaveBlockMain, m_unk118, 280);
OFFSET_ASSERT(appSaveBlockMain, m_unk11c, 284);
OFFSET_ASSERT(appSaveBlockMain, m_unk120, 288);
OFFSET_ASSERT(appSaveBlockMain, m_unk128, 296);
OFFSET_ASSERT(appSaveBlockMain, m_unk130, 304);
OFFSET_ASSERT(appSaveBlockMain, m_unk134, 308);
OFFSET_ASSERT(appSaveBlockMain, m_unk138, 312);
OFFSET_ASSERT(appSaveBlockMain, m_unk140, 320);
OFFSET_ASSERT(appSaveBlockMain, m_unk148, 328);
OFFSET_ASSERT(appSaveBlockMain, m_unk14c, 332);
OFFSET_ASSERT(appSaveBlockMain, m_unk150, 336);
OFFSET_ASSERT(appSaveBlockMain, m_unk158, 344);
OFFSET_ASSERT(appSaveBlockMain, m_unk160, 352);
OFFSET_ASSERT(appSaveBlockMain, m_unk164, 356);
OFFSET_ASSERT(appSaveBlockMain, m_unk168, 360);
OFFSET_ASSERT(appSaveBlockMain, m_unk170, 368);
OFFSET_ASSERT(appSaveBlockMain, m_unk178, 376);
OFFSET_ASSERT(appSaveBlockMain, m_unk17c, 380);
OFFSET_ASSERT(appSaveBlockMain, m_unk180, 384);
OFFSET_ASSERT(appSaveBlockMain, m_unk188, 392);
OFFSET_ASSERT(appSaveBlockMain, m_unk190, 400);
OFFSET_ASSERT(appSaveBlockMain, m_unk194, 404);
OFFSET_ASSERT(appSaveBlockMain, m_unk198, 408);
OFFSET_ASSERT(appSaveBlockMain, m_unk1a0, 416);
OFFSET_ASSERT(appSaveBlockMain, m_unk1a8, 424);
OFFSET_ASSERT(appSaveBlockMain, m_unk1ac, 428);
OFFSET_ASSERT(appSaveBlockMain, m_unk1b0, 432);
OFFSET_ASSERT(appSaveBlockMain, m_unk1b8, 440);
OFFSET_ASSERT(appSaveBlockMain, m_unk1c0, 448);
OFFSET_ASSERT(appSaveBlockMain, m_unk1c4, 452);
OFFSET_ASSERT(appSaveBlockMain, m_unk1c8, 456);
OFFSET_ASSERT(appSaveBlockMain, m_unk1d0, 464);
OFFSET_ASSERT(appSaveBlockMain, m_unk1d8, 472);
OFFSET_ASSERT(appSaveBlockMain, m_unk1dc, 476);
OFFSET_ASSERT(appSaveBlockMain, m_unk1e0, 480);
OFFSET_ASSERT(appSaveBlockMain, m_unk1e8, 488);
OFFSET_ASSERT(appSaveBlockMain, m_unk1f0, 496);
OFFSET_ASSERT(appSaveBlockMain, m_unk1f4, 500);
OFFSET_ASSERT(appSaveBlockMain, m_unk1f8, 504);
OFFSET_ASSERT(appSaveBlockMain, m_unk200, 512);
OFFSET_ASSERT(appSaveBlockMain, m_unk208, 520);
OFFSET_ASSERT(appSaveBlockMain, m_unk20c, 524);
OFFSET_ASSERT(appSaveBlockMain, m_unk210, 528);
OFFSET_ASSERT(appSaveBlockMain, m_unk218, 536);
OFFSET_ASSERT(appSaveBlockMain, m_unk220, 544);
OFFSET_ASSERT(appSaveBlockMain, m_unk224, 548);
OFFSET_ASSERT(appSaveBlockMain, m_unk228, 552);
OFFSET_ASSERT(appSaveBlockMain, m_unk230, 560);
OFFSET_ASSERT(appSaveBlockMain, m_unk238, 568);
OFFSET_ASSERT(appSaveBlockMain, m_unk23c, 572);
OFFSET_ASSERT(appSaveBlockMain, m_unk240, 576);
OFFSET_ASSERT(appSaveBlockMain, m_unk248, 584);
OFFSET_ASSERT(appSaveBlockMain, m_unk250, 592);
OFFSET_ASSERT(appSaveBlockMain, m_unk254, 596);
OFFSET_ASSERT(appSaveBlockMain, m_unk258, 600);
OFFSET_ASSERT(appSaveBlockMain, m_unk260, 608);
OFFSET_ASSERT(appSaveBlockMain, m_unk268, 616);
OFFSET_ASSERT(appSaveBlockMain, m_unk26c, 620);
OFFSET_ASSERT(appSaveBlockMain, m_unk270, 624);
OFFSET_ASSERT(appSaveBlockMain, m_unk278, 632);
OFFSET_ASSERT(appSaveBlockMain, m_unk280, 640);
OFFSET_ASSERT(appSaveBlockMain, m_unk284, 644);
OFFSET_ASSERT(appSaveBlockMain, m_unk288, 648);
OFFSET_ASSERT(appSaveBlockMain, m_unk290, 656);
OFFSET_ASSERT(appSaveBlockMain, m_unk298, 664);
OFFSET_ASSERT(appSaveBlockMain, m_unk29c, 668);
OFFSET_ASSERT(appSaveBlockMain, m_unk2a0, 672);
OFFSET_ASSERT(appSaveBlockMain, m_unk2a8, 680);
OFFSET_ASSERT(appSaveBlockMain, m_unk2b0, 688);
OFFSET_ASSERT(appSaveBlockMain, m_unk2b4, 692);
OFFSET_ASSERT(appSaveBlockMain, m_unk2b8, 696);
OFFSET_ASSERT(appSaveBlockMain, m_unk2c0, 704);
OFFSET_ASSERT(appSaveBlockMain, m_unk2c8, 712);
OFFSET_ASSERT(appSaveBlockMain, m_unk2cc, 716);
OFFSET_ASSERT(appSaveBlockMain, m_unk2d0, 720);
OFFSET_ASSERT(appSaveBlockMain, m_unk2d8, 728);
OFFSET_ASSERT(appSaveBlockMain, m_unk2e0, 736);
OFFSET_ASSERT(appSaveBlockMain, m_unk2e4, 740);
OFFSET_ASSERT(appSaveBlockMain, m_unk2e8, 744);
OFFSET_ASSERT(appSaveBlockMain, m_unk2f0, 752);
OFFSET_ASSERT(appSaveBlockMain, m_unk2f8, 760);
OFFSET_ASSERT(appSaveBlockMain, m_unk2fc, 764);
OFFSET_ASSERT(appSaveBlockMain, m_unk300, 768);
OFFSET_ASSERT(appSaveBlockMain, m_unk308, 776);
OFFSET_ASSERT(appSaveBlockMain, m_unk310, 784);
OFFSET_ASSERT(appSaveBlockMain, m_unk314, 788);
OFFSET_ASSERT(appSaveBlockMain, m_unk318, 792);
OFFSET_ASSERT(appSaveBlockMain, m_unk320, 800);
OFFSET_ASSERT(appSaveBlockMain, m_unk328, 808);
OFFSET_ASSERT(appSaveBlockMain, m_unk32c, 812);
OFFSET_ASSERT(appSaveBlockMain, m_unk330, 816);
OFFSET_ASSERT(appSaveBlockMain, m_unk338, 824);
OFFSET_ASSERT(appSaveBlockMain, m_unk340, 832);
OFFSET_ASSERT(appSaveBlockMain, m_unk344, 836);
OFFSET_ASSERT(appSaveBlockMain, m_unk348, 840);
OFFSET_ASSERT(appSaveBlockMain, m_unk350, 848);
OFFSET_ASSERT(appSaveBlockMain, m_unk358, 856);
OFFSET_ASSERT(appSaveBlockMain, m_unk35c, 860);
OFFSET_ASSERT(appSaveBlockMain, m_unk360, 864);
OFFSET_ASSERT(appSaveBlockMain, m_unk368, 872);
OFFSET_ASSERT(appSaveBlockMain, m_unk370, 880);
OFFSET_ASSERT(appSaveBlockMain, m_unk374, 884);
OFFSET_ASSERT(appSaveBlockMain, m_unk378, 888);
OFFSET_ASSERT(appSaveBlockMain, m_unk380, 896);
OFFSET_ASSERT(appSaveBlockMain, m_unk388, 904);
OFFSET_ASSERT(appSaveBlockMain, m_unk38c, 908);
OFFSET_ASSERT(appSaveBlockMain, m_unk390, 912);
OFFSET_ASSERT(appSaveBlockMain, m_unk398, 920);
OFFSET_ASSERT(appSaveBlockMain, m_unk3a0, 928);
OFFSET_ASSERT(appSaveBlockMain, m_unk3a4, 932);
OFFSET_ASSERT(appSaveBlockMain, m_unk3a8, 936);
OFFSET_ASSERT(appSaveBlockMain, m_unk3b0, 944);
OFFSET_ASSERT(appSaveBlockMain, m_unk3b8, 952);
OFFSET_ASSERT(appSaveBlockMain, m_unk3bc, 956);
OFFSET_ASSERT(appSaveBlockMain, m_unk3c0, 960);
OFFSET_ASSERT(appSaveBlockMain, m_unk3c8, 968);
OFFSET_ASSERT(appSaveBlockMain, m_unk3d0, 976);
OFFSET_ASSERT(appSaveBlockMain, m_unk3d4, 980);
OFFSET_ASSERT(appSaveBlockMain, m_unk3d8, 984);
OFFSET_ASSERT(appSaveBlockMain, m_unk3e0, 992);
OFFSET_ASSERT(appSaveBlockMain, m_unk3e8, 1000);
OFFSET_ASSERT(appSaveBlockMain, m_unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockMain, m_unk3f0, 1008);
OFFSET_ASSERT(appSaveBlockMain, m_unk3f8, 1016);
OFFSET_ASSERT(appSaveBlockMain, m_unk400, 1024);
OFFSET_ASSERT(appSaveBlockMain, m_unk404, 1028);
OFFSET_ASSERT(appSaveBlockMain, m_unk408, 1032);
OFFSET_ASSERT(appSaveBlockMain, m_unk410, 1040);
OFFSET_ASSERT(appSaveBlockMain, m_unk418, 1048);
OFFSET_ASSERT(appSaveBlockMain, m_unk41c, 1052);
OFFSET_ASSERT(appSaveBlockMain, m_unk420, 1056);
OFFSET_ASSERT(appSaveBlockMain, m_unk428, 1064);
OFFSET_ASSERT(appSaveBlockMain, m_unk430, 1072);
OFFSET_ASSERT(appSaveBlockMain, m_unk434, 1076);
OFFSET_ASSERT(appSaveBlockMain, m_unk438, 1080);
OFFSET_ASSERT(appSaveBlockMain, m_unk440, 1088);
OFFSET_ASSERT(appSaveBlockMain, m_unk448, 1096);
OFFSET_ASSERT(appSaveBlockMain, m_unk44c, 1100);
OFFSET_ASSERT(appSaveBlockMain, m_unk450, 1104);
OFFSET_ASSERT(appSaveBlockMain, m_unk458, 1112);
OFFSET_ASSERT(appSaveBlockMain, m_unk460, 1120);
OFFSET_ASSERT(appSaveBlockMain, m_unk464, 1124);

/// Size 0x468.
typedef struct appSaveBlockMainCtor_tag
{
    appSaveBlockMainHead *pHead; ///< 0x0
    s64 pSlotAb; ///< 0x8
    s32 flagAc; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pSlotAd; ///< 0x18
    s64 pSlotAe; ///< 0x20
    s32 flagAf; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pSlotAg; ///< 0x30
    s64 pSlotAh; ///< 0x38
    s32 flagAi; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 pSlotAj; ///< 0x48
    s64 pSlotAk; ///< 0x50
    s32 flagAl; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 pSlotAm; ///< 0x60
    s64 pSlotAn; ///< 0x68
    s32 flagAo; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pSlotAp; ///< 0x78
    s64 pSlotAq; ///< 0x80
    s32 flagAr; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 pSlotAs; ///< 0x90
    s64 pSlotAt; ///< 0x98
    s32 flagAu; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s64 pSlotAv; ///< 0xA8
    s64 pSlotAw; ///< 0xB0
    s32 flagAx; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s64 pSlotAy; ///< 0xC0
    s64 pSlotAz; ///< 0xC8
    s32 flagBa; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    s64 pSlotBb; ///< 0xD8
    s64 pSlotBc; ///< 0xE0
    s32 flagBd; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s64 pSlotBe; ///< 0xF0
    s64 pSlotBf; ///< 0xF8
    s32 flagBg; ///< 0x100
    u8 unk104[4]; ///< 0x104
    s64 pSlotBh; ///< 0x108
    s64 pSlotBi; ///< 0x110
    s32 flagBj; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s64 pSlotBk; ///< 0x120
    s64 pSlotBl; ///< 0x128
    s32 flagBm; ///< 0x130
    u8 unk134[4]; ///< 0x134
    s64 pSlotBn; ///< 0x138
    s64 pSlotBo; ///< 0x140
    s32 flagBp; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s64 pSlotBq; ///< 0x150
    s64 pSlotBr; ///< 0x158
    s32 flagBs; ///< 0x160
    u8 unk164[4]; ///< 0x164
    s64 pSlotBt; ///< 0x168
    s64 pSlotBu; ///< 0x170
    s32 flagBv; ///< 0x178
    u8 unk17c[4]; ///< 0x17C
    s64 pSlotBw; ///< 0x180
    s64 pSlotBx; ///< 0x188
    s32 flagBy; ///< 0x190
    u8 unk194[4]; ///< 0x194
    s64 pSlotBz; ///< 0x198
    s64 pSlotCa; ///< 0x1A0
    s32 flagCb; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    s64 pSlotCc; ///< 0x1B0
    s64 pSlotCd; ///< 0x1B8
    s32 flagCe; ///< 0x1C0
    u8 unk1c4[4]; ///< 0x1C4
    s64 pSlotCf; ///< 0x1C8
    s64 pSlotCg; ///< 0x1D0
    s32 flagCh; ///< 0x1D8
    u8 unk1dc[4]; ///< 0x1DC
    s64 pSlotCi; ///< 0x1E0
    s64 pSlotCj; ///< 0x1E8
    s32 flagCk; ///< 0x1F0
    u8 unk1f4[4]; ///< 0x1F4
    s64 pSlotCl; ///< 0x1F8
    s64 pSlotCm; ///< 0x200
    s32 flagCn; ///< 0x208
    u8 unk20c[4]; ///< 0x20C
    s64 pSlotCo; ///< 0x210
    s64 pSlotCp; ///< 0x218
    s32 flagCq; ///< 0x220
    u8 unk224[4]; ///< 0x224
    s64 pSlotCr; ///< 0x228
    s64 pSlotCs; ///< 0x230
    s32 flagCt; ///< 0x238
    u8 unk23c[4]; ///< 0x23C
    s64 pSlotCu; ///< 0x240
    s64 pSlotCv; ///< 0x248
    s32 flagCw; ///< 0x250
    u8 unk254[4]; ///< 0x254
    s64 pSlotCx; ///< 0x258
    s64 pSlotCy; ///< 0x260
    s32 flagCz; ///< 0x268
    u8 unk26c[4]; ///< 0x26C
    s64 pSlotDa; ///< 0x270
    s64 pSlotDb; ///< 0x278
    s32 flagDc; ///< 0x280
    u8 unk284[4]; ///< 0x284
    s64 pSlotDd; ///< 0x288
    s64 pSlotDe; ///< 0x290
    s32 flagDf; ///< 0x298
    u8 unk29c[4]; ///< 0x29C
    s64 pSlotDg; ///< 0x2A0
    s64 pSlotDh; ///< 0x2A8
    s32 flagDi; ///< 0x2B0
    u8 unk2b4[4]; ///< 0x2B4
    s64 pSlotDj; ///< 0x2B8
    s64 pSlotDk; ///< 0x2C0
    s32 flagDl; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    s64 pSlotDm; ///< 0x2D0
    s64 pSlotDn; ///< 0x2D8
    s32 flagDo; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    s64 pSlotDp; ///< 0x2E8
    s64 pSlotDq; ///< 0x2F0
    s32 flagDr; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s64 pSlotDs; ///< 0x300
    s64 pSlotDt; ///< 0x308
    s32 flagDu; ///< 0x310
    u8 unk314[4]; ///< 0x314
    s64 pSlotDv; ///< 0x318
    s64 pSlotDw; ///< 0x320
    s32 flagDx; ///< 0x328
    u8 unk32c[4]; ///< 0x32C
    s64 pSlotDy; ///< 0x330
    s64 pSlotDz; ///< 0x338
    s32 flagEa; ///< 0x340
    u8 unk344[4]; ///< 0x344
    s64 pSlotEb; ///< 0x348
    s64 pSlotEc; ///< 0x350
    s32 flagEd; ///< 0x358
    u8 unk35c[4]; ///< 0x35C
    s64 pSlotEe; ///< 0x360
    s64 pSlotEf; ///< 0x368
    s32 flagEg; ///< 0x370
    u8 unk374[4]; ///< 0x374
    s64 pSlotEh; ///< 0x378
    s64 pSlotEi; ///< 0x380
    s32 flagEj; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s64 pSlotEk; ///< 0x390
    s64 pSlotEl; ///< 0x398
    s32 flagEm; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    s64 pSlotEn; ///< 0x3A8
    s64 pSlotEo; ///< 0x3B0
    s32 flagEp; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    s64 pSlotEq; ///< 0x3C0
    s64 pSlotEr; ///< 0x3C8
    s32 flagEs; ///< 0x3D0
    u8 unk3d4[4]; ///< 0x3D4
    s64 pSlotEt; ///< 0x3D8
    s64 pSlotEu; ///< 0x3E0
    s32 flagEv; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 pSlotEw; ///< 0x3F0
    s64 pSlotEx; ///< 0x3F8
    s32 flagEy; ///< 0x400
    u8 unk404[4]; ///< 0x404
    s64 pSlotEz; ///< 0x408
    s64 pSlotFa; ///< 0x410
    s32 flagFb; ///< 0x418
    u8 unk41c[4]; ///< 0x41C
    s64 pSlotFc; ///< 0x420
    s64 pSlotFd; ///< 0x428
    s32 flagFe; ///< 0x430
    u8 unk434[4]; ///< 0x434
    s64 pSlotFf; ///< 0x438
    s64 pSlotFg; ///< 0x440
    s32 flagFh; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s64 pSlotFi; ///< 0x450
    s64 pSlotFj; ///< 0x458
    s32 flagFk; ///< 0x460
    u8 unk464[4]; ///< 0x464
} appSaveBlockMainCtor;
SIZE_ASSERT(appSaveBlockMainCtor, 1128);
OFFSET_ASSERT(appSaveBlockMainCtor, pHead, 0);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAb, 8);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAc, 16);
OFFSET_ASSERT(appSaveBlockMainCtor, unk14, 20);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAd, 24);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAe, 32);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAf, 40);
OFFSET_ASSERT(appSaveBlockMainCtor, unk2c, 44);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAg, 48);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAh, 56);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAi, 64);
OFFSET_ASSERT(appSaveBlockMainCtor, unk44, 68);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAj, 72);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAk, 80);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAl, 88);
OFFSET_ASSERT(appSaveBlockMainCtor, unk5c, 92);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAm, 96);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAn, 104);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAo, 112);
OFFSET_ASSERT(appSaveBlockMainCtor, unk74, 116);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAp, 120);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAq, 128);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAr, 136);
OFFSET_ASSERT(appSaveBlockMainCtor, unk8c, 140);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAs, 144);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAt, 152);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAu, 160);
OFFSET_ASSERT(appSaveBlockMainCtor, unka4, 164);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAv, 168);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAw, 176);
OFFSET_ASSERT(appSaveBlockMainCtor, flagAx, 184);
OFFSET_ASSERT(appSaveBlockMainCtor, unkbc, 188);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAy, 192);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotAz, 200);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBa, 208);
OFFSET_ASSERT(appSaveBlockMainCtor, unkd4, 212);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBb, 216);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBc, 224);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBd, 232);
OFFSET_ASSERT(appSaveBlockMainCtor, unkec, 236);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBe, 240);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBf, 248);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBg, 256);
OFFSET_ASSERT(appSaveBlockMainCtor, unk104, 260);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBh, 264);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBi, 272);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBj, 280);
OFFSET_ASSERT(appSaveBlockMainCtor, unk11c, 284);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBk, 288);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBl, 296);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBm, 304);
OFFSET_ASSERT(appSaveBlockMainCtor, unk134, 308);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBn, 312);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBo, 320);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBp, 328);
OFFSET_ASSERT(appSaveBlockMainCtor, unk14c, 332);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBq, 336);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBr, 344);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBs, 352);
OFFSET_ASSERT(appSaveBlockMainCtor, unk164, 356);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBt, 360);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBu, 368);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBv, 376);
OFFSET_ASSERT(appSaveBlockMainCtor, unk17c, 380);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBw, 384);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBx, 392);
OFFSET_ASSERT(appSaveBlockMainCtor, flagBy, 400);
OFFSET_ASSERT(appSaveBlockMainCtor, unk194, 404);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotBz, 408);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCa, 416);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCb, 424);
OFFSET_ASSERT(appSaveBlockMainCtor, unk1ac, 428);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCc, 432);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCd, 440);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCe, 448);
OFFSET_ASSERT(appSaveBlockMainCtor, unk1c4, 452);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCf, 456);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCg, 464);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCh, 472);
OFFSET_ASSERT(appSaveBlockMainCtor, unk1dc, 476);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCi, 480);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCj, 488);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCk, 496);
OFFSET_ASSERT(appSaveBlockMainCtor, unk1f4, 500);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCl, 504);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCm, 512);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCn, 520);
OFFSET_ASSERT(appSaveBlockMainCtor, unk20c, 524);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCo, 528);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCp, 536);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCq, 544);
OFFSET_ASSERT(appSaveBlockMainCtor, unk224, 548);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCr, 552);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCs, 560);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCt, 568);
OFFSET_ASSERT(appSaveBlockMainCtor, unk23c, 572);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCu, 576);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCv, 584);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCw, 592);
OFFSET_ASSERT(appSaveBlockMainCtor, unk254, 596);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCx, 600);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotCy, 608);
OFFSET_ASSERT(appSaveBlockMainCtor, flagCz, 616);
OFFSET_ASSERT(appSaveBlockMainCtor, unk26c, 620);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDa, 624);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDb, 632);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDc, 640);
OFFSET_ASSERT(appSaveBlockMainCtor, unk284, 644);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDd, 648);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDe, 656);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDf, 664);
OFFSET_ASSERT(appSaveBlockMainCtor, unk29c, 668);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDg, 672);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDh, 680);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDi, 688);
OFFSET_ASSERT(appSaveBlockMainCtor, unk2b4, 692);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDj, 696);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDk, 704);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDl, 712);
OFFSET_ASSERT(appSaveBlockMainCtor, unk2cc, 716);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDm, 720);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDn, 728);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDo, 736);
OFFSET_ASSERT(appSaveBlockMainCtor, unk2e4, 740);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDp, 744);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDq, 752);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDr, 760);
OFFSET_ASSERT(appSaveBlockMainCtor, unk2fc, 764);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDs, 768);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDt, 776);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDu, 784);
OFFSET_ASSERT(appSaveBlockMainCtor, unk314, 788);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDv, 792);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDw, 800);
OFFSET_ASSERT(appSaveBlockMainCtor, flagDx, 808);
OFFSET_ASSERT(appSaveBlockMainCtor, unk32c, 812);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDy, 816);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotDz, 824);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEa, 832);
OFFSET_ASSERT(appSaveBlockMainCtor, unk344, 836);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEb, 840);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEc, 848);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEd, 856);
OFFSET_ASSERT(appSaveBlockMainCtor, unk35c, 860);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEe, 864);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEf, 872);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEg, 880);
OFFSET_ASSERT(appSaveBlockMainCtor, unk374, 884);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEh, 888);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEi, 896);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEj, 904);
OFFSET_ASSERT(appSaveBlockMainCtor, unk38c, 908);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEk, 912);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEl, 920);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEm, 928);
OFFSET_ASSERT(appSaveBlockMainCtor, unk3a4, 932);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEn, 936);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEo, 944);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEp, 952);
OFFSET_ASSERT(appSaveBlockMainCtor, unk3bc, 956);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEq, 960);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEr, 968);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEs, 976);
OFFSET_ASSERT(appSaveBlockMainCtor, unk3d4, 980);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEt, 984);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEu, 992);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEv, 1000);
OFFSET_ASSERT(appSaveBlockMainCtor, unk3ec, 1004);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEw, 1008);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEx, 1016);
OFFSET_ASSERT(appSaveBlockMainCtor, flagEy, 1024);
OFFSET_ASSERT(appSaveBlockMainCtor, unk404, 1028);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotEz, 1032);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotFa, 1040);
OFFSET_ASSERT(appSaveBlockMainCtor, flagFb, 1048);
OFFSET_ASSERT(appSaveBlockMainCtor, unk41c, 1052);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotFc, 1056);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotFd, 1064);
OFFSET_ASSERT(appSaveBlockMainCtor, flagFe, 1072);
OFFSET_ASSERT(appSaveBlockMainCtor, unk434, 1076);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotFf, 1080);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotFg, 1088);
OFFSET_ASSERT(appSaveBlockMainCtor, flagFh, 1096);
OFFSET_ASSERT(appSaveBlockMainCtor, unk44c, 1100);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotFi, 1104);
OFFSET_ASSERT(appSaveBlockMainCtor, pSlotFj, 1112);
OFFSET_ASSERT(appSaveBlockMainCtor, flagFk, 1120);
OFFSET_ASSERT(appSaveBlockMainCtor, unk464, 1124);

/// Size 0x20.
typedef struct appSaveBlockMainHead_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} appSaveBlockMainHead;
SIZE_ASSERT(appSaveBlockMainHead, 32);
OFFSET_ASSERT(appSaveBlockMainHead, unk0, 0);
OFFSET_ASSERT(appSaveBlockMainHead, unk18, 24);

/// Size 0xF10.
class appSaveBlockTableMain
{
public:
    s32 m_unk8; ///< 0x8
    u8 m_unkc[4]; ///< 0xC
    appSaveBlockEntry *m_pEntries[192]; ///< 0x10
    void *m_pNext; ///< 0x610
    u8 m_unk618[16]; ///< 0x618
    s64 m_TaskInit; ///< 0x628
    u8 m_unk630[16]; ///< 0x630
    s64 m_TaskUpdate; ///< 0x640
    u8 m_unk648[16]; ///< 0x648
    s64 m_TaskFree; ///< 0x658
    u8 m_unk660[16]; ///< 0x660
    s64 m_TaskLoad; ///< 0x670
    u8 m_unk678[16]; ///< 0x678
    s64 m_TaskSave; ///< 0x688
    u8 m_unk690[16]; ///< 0x690
    s64 m_TaskReset; ///< 0x6A0
    u8 m_unk6a8[16]; ///< 0x6A8
    s64 m_TaskClear; ///< 0x6B8
    u8 m_unk6c0[16]; ///< 0x6C0
    s64 m_TaskCopy; ///< 0x6D0
    u8 m_unk6d8[16]; ///< 0x6D8
    s64 m_TaskDone; ///< 0x6E8
    u8 m_unk6f0[24]; ///< 0x6F0
    s64 m_TaskReady; ///< 0x708
    u8 m_unk710[16]; ///< 0x710
    s64 m_JobInit; ///< 0x720
    u8 m_unk728[16]; ///< 0x728
    s64 m_JobUpdate; ///< 0x738
    u8 m_unk740[16]; ///< 0x740
    s64 m_JobFree; ///< 0x750
    u8 m_unk758[16]; ///< 0x758
    s64 m_JobLoad; ///< 0x768
    u8 m_unk770[16]; ///< 0x770
    s64 m_JobSave; ///< 0x780
    u8 m_unk788[16]; ///< 0x788
    s64 m_JobReset; ///< 0x798
    u8 m_unk7a0[16]; ///< 0x7A0
    s64 m_JobClear; ///< 0x7B0
    u8 m_unk7b8[16]; ///< 0x7B8
    s64 m_JobCopy; ///< 0x7C8
    u8 m_unk7d0[16]; ///< 0x7D0
    s64 m_JobDone; ///< 0x7E0
    u8 m_unk7e8[16]; ///< 0x7E8
    s64 m_JobReady; ///< 0x7F8
    u8 m_unk800[16]; ///< 0x800
    s64 m_CellInit; ///< 0x810
    u8 m_unk818[16]; ///< 0x818
    s64 m_CellUpdate; ///< 0x828
    u8 m_unk830[16]; ///< 0x830
    s64 m_CellFree; ///< 0x840
    u8 m_unk848[16]; ///< 0x848
    s64 m_CellLoad; ///< 0x858
    u8 m_unk860[16]; ///< 0x860
    s64 m_CellSave; ///< 0x870
    u8 m_unk878[16]; ///< 0x878
    s64 m_CellReset; ///< 0x888
    u8 m_unk890[16]; ///< 0x890
    s64 m_CellClear; ///< 0x8A0
    u8 m_unk8a8[16]; ///< 0x8A8
    s64 m_CellCopy; ///< 0x8B8
    u8 m_unk8c0[16]; ///< 0x8C0
    s64 m_CellDone; ///< 0x8D0
    u8 m_unk8d8[16]; ///< 0x8D8
    s64 m_CellReady; ///< 0x8E8
    u8 m_unk8f0[16]; ///< 0x8F0
    s64 m_SlotInit; ///< 0x900
    u8 m_unk908[16]; ///< 0x908
    s64 m_SlotUpdate; ///< 0x918
    u8 m_unk920[16]; ///< 0x920
    s64 m_SlotFree; ///< 0x930
    u8 m_unk938[16]; ///< 0x938
    s64 m_SlotLoad; ///< 0x948
    u8 m_unk950[16]; ///< 0x950
    s64 m_SlotSave; ///< 0x960
    u8 m_unk968[16]; ///< 0x968
    s64 m_SlotReset; ///< 0x978
    u8 m_unk980[16]; ///< 0x980
    s64 m_SlotClear; ///< 0x990
    u8 m_unk998[16]; ///< 0x998
    s64 m_SlotCopy; ///< 0x9A8
    u8 m_unk9b0[16]; ///< 0x9B0
    s64 m_SlotDone; ///< 0x9C0
    u8 m_unk9c8[16]; ///< 0x9C8
    s64 m_SlotReady; ///< 0x9D8
    u8 m_unk9e0[16]; ///< 0x9E0
    s64 m_EntryInit; ///< 0x9F0
    u8 m_unk9f8[16]; ///< 0x9F8
    s64 m_EntryUpdate; ///< 0xA08
    u8 m_unka10[16]; ///< 0xA10
    s64 m_EntryFree; ///< 0xA20
    u8 m_unka28[16]; ///< 0xA28
    s64 m_EntryLoad; ///< 0xA38
    u8 m_unka40[16]; ///< 0xA40
    s64 m_EntrySave; ///< 0xA50
    u8 m_unka58[16]; ///< 0xA58
    s64 m_EntryReset; ///< 0xA68
    u8 m_unka70[8]; ///< 0xA70
    void *m_pFunc; ///< 0xA78
    u8 m_unka80[16]; ///< 0xA80
    s64 m_EntryClear; ///< 0xA90
    u8 m_unka98[16]; ///< 0xA98
    s64 m_EntryCopy; ///< 0xAA8
    u8 m_unkab0[16]; ///< 0xAB0
    s64 m_EntryDone; ///< 0xAC0
    u8 m_unkac8[16]; ///< 0xAC8
    s64 m_EntryReady; ///< 0xAD8
    u8 m_unkae0[16]; ///< 0xAE0
    s64 m_ItemInit; ///< 0xAF0
    u8 m_unkaf8[16]; ///< 0xAF8
    s64 m_ItemUpdate; ///< 0xB08
    u8 m_unkb10[16]; ///< 0xB10
    s64 m_ItemFree; ///< 0xB20
    u8 m_unkb28[16]; ///< 0xB28
    s64 m_ItemLoad; ///< 0xB38
    u8 m_unkb40[16]; ///< 0xB40
    s64 m_ItemSave; ///< 0xB50
    u8 m_unkb58[24]; ///< 0xB58
    s64 m_ItemReset; ///< 0xB70
    u8 m_unkb78[16]; ///< 0xB78
    s64 m_ItemClear; ///< 0xB88
    u8 m_unkb90[16]; ///< 0xB90
    s64 m_ItemCopy; ///< 0xBA0
    u8 m_unkba8[16]; ///< 0xBA8
    s64 m_ItemDone; ///< 0xBB8
    u8 m_unkbc0[16]; ///< 0xBC0
    s64 m_ItemReady; ///< 0xBD0
    u8 m_unkbd8[16]; ///< 0xBD8
    s64 m_NodeInit; ///< 0xBE8
    u8 m_unkbf0[16]; ///< 0xBF0
    s64 m_NodeUpdate; ///< 0xC00
    u8 m_unkc08[16]; ///< 0xC08
    s64 m_NodeFree; ///< 0xC18
    u8 m_unkc20[16]; ///< 0xC20
    s64 m_NodeLoad; ///< 0xC30
    u8 m_unkc38[16]; ///< 0xC38
    s64 m_NodeSave; ///< 0xC48
    u8 m_unkc50[16]; ///< 0xC50
    s64 m_NodeReset; ///< 0xC60
    u8 m_unkc68[16]; ///< 0xC68
    s64 m_NodeClear; ///< 0xC78
    u8 m_unkc80[16]; ///< 0xC80
    s64 m_NodeCopy; ///< 0xC90
    u8 m_unkc98[16]; ///< 0xC98
    s64 m_NodeDone; ///< 0xCA8
    u8 m_unkcb0[16]; ///< 0xCB0
    s64 m_NodeReady; ///< 0xCC0
    u8 m_unkcc8[16]; ///< 0xCC8
    s64 m_RecordInit; ///< 0xCD8
    u8 m_unkce0[16]; ///< 0xCE0
    s64 m_RecordUpdate; ///< 0xCF0
    u8 m_unkcf8[16]; ///< 0xCF8
    s64 m_RecordFree; ///< 0xD08
    u8 m_unkd10[16]; ///< 0xD10
    s64 m_RecordLoad; ///< 0xD20
    u8 m_unkd28[16]; ///< 0xD28
    s64 m_RecordSave; ///< 0xD38
    u8 m_unkd40[16]; ///< 0xD40
    s64 m_RecordReset; ///< 0xD50
    u8 m_unkd58[16]; ///< 0xD58
    s64 m_RecordClear; ///< 0xD68
    u8 m_unkd70[16]; ///< 0xD70
    s64 m_RecordCopy; ///< 0xD80
    u8 m_unkd88[16]; ///< 0xD88
    s64 m_RecordDone; ///< 0xD98
    u8 m_unkda0[16]; ///< 0xDA0
    s64 m_RecordReady; ///< 0xDB0
    u8 m_unkdb8[16]; ///< 0xDB8
    s64 m_HandleInit; ///< 0xDC8
    u8 m_unkdd0[16]; ///< 0xDD0
    s64 m_HandleUpdate; ///< 0xDE0
    u8 m_unkde8[16]; ///< 0xDE8
    s64 m_HandleFree; ///< 0xDF8
    u8 m_unke00[16]; ///< 0xE00
    s64 m_HandleLoad; ///< 0xE10
    u8 m_unke18[16]; ///< 0xE18
    s64 m_HandleSave; ///< 0xE28
    u8 m_unke30[16]; ///< 0xE30
    s64 m_HandleReset; ///< 0xE40
    u8 m_unke48[16]; ///< 0xE48
    s64 m_HandleClear; ///< 0xE58
    u8 m_unke60[16]; ///< 0xE60
    s64 m_HandleCopy; ///< 0xE70
    u8 m_unke78[16]; ///< 0xE78
    s64 m_HandleDone; ///< 0xE88
    u8 m_unke90[16]; ///< 0xE90
    s64 m_HandleReady; ///< 0xEA0
    u8 m_unkea8[16]; ///< 0xEA8
    s64 m_pUserData; ///< 0xEB8
    u8 m_unkec0[16]; ///< 0xEC0
    s64 m_pUserParam; ///< 0xED0
    u8 m_unked8[8]; ///< 0xED8
    s64 m_unkee0; ///< 0xEE0
    s64 m_pResult; ///< 0xEE8
    s32 m_unkef0; ///< 0xEF0
    u8 m_unkef4[4]; ///< 0xEF4
    s64 m_unkef8; ///< 0xEF8
    s64 m_pOutBuf; ///< 0xF00
    s32 m_unkf08; ///< 0xF08
    u8 m_unkf0c[4]; ///< 0xF0C

    virtual s64 NullFunc();
    virtual s64 dtor_del();
    virtual s64 Reset();
    virtual s64 GetCount();
    virtual s64 GetEntry(s64 a0);
    virtual appSaveBlockEntry *FindEntry(s64 kind);
    appSaveBlockTableMain();
    ~appSaveBlockTableMain();
};
SIZE_ASSERT(appSaveBlockTableMain, 3856);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk8, 8);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc, 12);
OFFSET_ASSERT(appSaveBlockTableMain, m_pEntries, 16);
OFFSET_ASSERT(appSaveBlockTableMain, m_pNext, 1552);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk618, 1560);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskInit, 1576);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk630, 1584);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskUpdate, 1600);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk648, 1608);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskFree, 1624);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk660, 1632);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskLoad, 1648);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk678, 1656);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskSave, 1672);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk690, 1680);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskReset, 1696);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk6a8, 1704);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskClear, 1720);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk6c0, 1728);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskCopy, 1744);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk6d8, 1752);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskDone, 1768);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk6f0, 1776);
OFFSET_ASSERT(appSaveBlockTableMain, m_TaskReady, 1800);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk710, 1808);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobInit, 1824);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk728, 1832);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobUpdate, 1848);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk740, 1856);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobFree, 1872);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk758, 1880);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobLoad, 1896);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk770, 1904);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobSave, 1920);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk788, 1928);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobReset, 1944);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk7a0, 1952);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobClear, 1968);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk7b8, 1976);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobCopy, 1992);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk7d0, 2000);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobDone, 2016);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk7e8, 2024);
OFFSET_ASSERT(appSaveBlockTableMain, m_JobReady, 2040);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk800, 2048);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellInit, 2064);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk818, 2072);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellUpdate, 2088);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk830, 2096);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellFree, 2112);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk848, 2120);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellLoad, 2136);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk860, 2144);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellSave, 2160);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk878, 2168);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellReset, 2184);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk890, 2192);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellClear, 2208);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk8a8, 2216);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellCopy, 2232);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk8c0, 2240);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellDone, 2256);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk8d8, 2264);
OFFSET_ASSERT(appSaveBlockTableMain, m_CellReady, 2280);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk8f0, 2288);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotInit, 2304);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk908, 2312);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotUpdate, 2328);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk920, 2336);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotFree, 2352);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk938, 2360);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotLoad, 2376);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk950, 2384);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotSave, 2400);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk968, 2408);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotReset, 2424);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk980, 2432);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotClear, 2448);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk998, 2456);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotCopy, 2472);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk9b0, 2480);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotDone, 2496);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk9c8, 2504);
OFFSET_ASSERT(appSaveBlockTableMain, m_SlotReady, 2520);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk9e0, 2528);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryInit, 2544);
OFFSET_ASSERT(appSaveBlockTableMain, m_unk9f8, 2552);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryUpdate, 2568);
OFFSET_ASSERT(appSaveBlockTableMain, m_unka10, 2576);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryFree, 2592);
OFFSET_ASSERT(appSaveBlockTableMain, m_unka28, 2600);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryLoad, 2616);
OFFSET_ASSERT(appSaveBlockTableMain, m_unka40, 2624);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntrySave, 2640);
OFFSET_ASSERT(appSaveBlockTableMain, m_unka58, 2648);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryReset, 2664);
OFFSET_ASSERT(appSaveBlockTableMain, m_unka70, 2672);
OFFSET_ASSERT(appSaveBlockTableMain, m_pFunc, 2680);
OFFSET_ASSERT(appSaveBlockTableMain, m_unka80, 2688);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryClear, 2704);
OFFSET_ASSERT(appSaveBlockTableMain, m_unka98, 2712);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryCopy, 2728);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkab0, 2736);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryDone, 2752);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkac8, 2760);
OFFSET_ASSERT(appSaveBlockTableMain, m_EntryReady, 2776);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkae0, 2784);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemInit, 2800);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkaf8, 2808);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemUpdate, 2824);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkb10, 2832);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemFree, 2848);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkb28, 2856);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemLoad, 2872);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkb40, 2880);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemSave, 2896);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkb58, 2904);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemReset, 2928);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkb78, 2936);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemClear, 2952);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkb90, 2960);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemCopy, 2976);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkba8, 2984);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemDone, 3000);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkbc0, 3008);
OFFSET_ASSERT(appSaveBlockTableMain, m_ItemReady, 3024);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkbd8, 3032);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeInit, 3048);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkbf0, 3056);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeUpdate, 3072);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc08, 3080);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeFree, 3096);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc20, 3104);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeLoad, 3120);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc38, 3128);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeSave, 3144);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc50, 3152);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeReset, 3168);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc68, 3176);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeClear, 3192);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc80, 3200);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeCopy, 3216);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkc98, 3224);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeDone, 3240);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkcb0, 3248);
OFFSET_ASSERT(appSaveBlockTableMain, m_NodeReady, 3264);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkcc8, 3272);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordInit, 3288);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkce0, 3296);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordUpdate, 3312);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkcf8, 3320);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordFree, 3336);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkd10, 3344);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordLoad, 3360);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkd28, 3368);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordSave, 3384);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkd40, 3392);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordReset, 3408);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkd58, 3416);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordClear, 3432);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkd70, 3440);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordCopy, 3456);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkd88, 3464);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordDone, 3480);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkda0, 3488);
OFFSET_ASSERT(appSaveBlockTableMain, m_RecordReady, 3504);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkdb8, 3512);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleInit, 3528);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkdd0, 3536);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleUpdate, 3552);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkde8, 3560);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleFree, 3576);
OFFSET_ASSERT(appSaveBlockTableMain, m_unke00, 3584);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleLoad, 3600);
OFFSET_ASSERT(appSaveBlockTableMain, m_unke18, 3608);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleSave, 3624);
OFFSET_ASSERT(appSaveBlockTableMain, m_unke30, 3632);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleReset, 3648);
OFFSET_ASSERT(appSaveBlockTableMain, m_unke48, 3656);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleClear, 3672);
OFFSET_ASSERT(appSaveBlockTableMain, m_unke60, 3680);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleCopy, 3696);
OFFSET_ASSERT(appSaveBlockTableMain, m_unke78, 3704);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleDone, 3720);
OFFSET_ASSERT(appSaveBlockTableMain, m_unke90, 3728);
OFFSET_ASSERT(appSaveBlockTableMain, m_HandleReady, 3744);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkea8, 3752);
OFFSET_ASSERT(appSaveBlockTableMain, m_pUserData, 3768);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkec0, 3776);
OFFSET_ASSERT(appSaveBlockTableMain, m_pUserParam, 3792);
OFFSET_ASSERT(appSaveBlockTableMain, m_unked8, 3800);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkee0, 3808);
OFFSET_ASSERT(appSaveBlockTableMain, m_pResult, 3816);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkef0, 3824);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkef4, 3828);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkef8, 3832);
OFFSET_ASSERT(appSaveBlockTableMain, m_pOutBuf, 3840);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkf08, 3848);
OFFSET_ASSERT(appSaveBlockTableMain, m_unkf0c, 3852);

/// Size 0x10.
class appSaveParty
{
public:
    u8 unk0[8]; ///< 0x0
    appPartyHeader *m_pBuffer; ///< 0x8

    bool Load();
    bool ByteSwap();
    s64 SwapEndian();
};
SIZE_ASSERT(appSaveParty, 16);
OFFSET_ASSERT(appSaveParty, unk0, 0);
OFFSET_ASSERT(appSaveParty, m_pBuffer, 8);
