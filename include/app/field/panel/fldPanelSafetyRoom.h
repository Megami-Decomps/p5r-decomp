#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMission_3.h"

/// Size 0x16B0.
typedef struct fldPanelSafetyRoomButtonWork_tag
{
    s32 state; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 unkc; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 subState; ///< 0x14
    u8 unk18[72]; ///< 0x18
    void *pUserData; ///< 0x60
    f32 posX; ///< 0x68
    f32 posY; ///< 0x6C
    f32 alpha; ///< 0x70
    u8 unk74[8]; ///< 0x74
    s32 unk7c; ///< 0x7C
    u8 unk80[4]; ///< 0x80
    u8 unk84; ///< 0x84
    u8 unk85[11]; ///< 0x85
    f32 unk90; ///< 0x90
    u8 unk94[32]; ///< 0x94
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    u8 unkbc[76]; ///< 0xBC
    s32 btlMenuState; ///< 0x108
    s32 menuState; ///< 0x10C
    u8 unk110[4]; ///< 0x110
    u8 isEnabled; ///< 0x114
    u8 unk115[11]; ///< 0x115
    f32 timer; ///< 0x120
    f32 blend; ///< 0x124
    u8 unk128[28]; ///< 0x128
    f32 scrollX; ///< 0x144
    f32 scrollY; ///< 0x148
    u8 unk14c[80]; ///< 0x14C
    s32 unk19c; ///< 0x19C
    u8 unk1a0[4]; ///< 0x1A0
    u8 unk1a4; ///< 0x1A4
    u8 unk1a5[11]; ///< 0x1A5
    f32 unk1b0; ///< 0x1B0
    f32 unk1b4; ///< 0x1B4
    u8 unk1b8[28]; ///< 0x1B8
    f32 unk1d4; ///< 0x1D4
    f32 unk1d8; ///< 0x1D8
    u8 unk1dc[224]; ///< 0x1DC
    s32 unk2bc; ///< 0x2BC
    u8 unk2c0[4]; ///< 0x2C0
    u8 unk2c4; ///< 0x2C4
    u8 unk2c5[11]; ///< 0x2C5
    f32 unk2d0; ///< 0x2D0
    f32 unk2d4; ///< 0x2D4
    u8 unk2d8[28]; ///< 0x2D8
    f32 unk2f4; ///< 0x2F4
    f32 unk2f8; ///< 0x2F8
    u8 unk2fc[80]; ///< 0x2FC
    s32 unk34c; ///< 0x34C
    u8 unk350[4]; ///< 0x350
    u8 unk354; ///< 0x354
    u8 unk355[11]; ///< 0x355
    f32 unk360; ///< 0x360
    f32 unk364; ///< 0x364
    u8 unk368[28]; ///< 0x368
    f32 unk384; ///< 0x384
    f32 unk388; ///< 0x388
    u8 unk38c[248]; ///< 0x38C
    f32 unk484; ///< 0x484
    u8 unk488[28]; ///< 0x488
    f32 unk4a4; ///< 0x4A4
    f32 unk4a8; ///< 0x4A8
    u8 unk4ac[104]; ///< 0x4AC
    f32 progress; ///< 0x514
    u8 unk518[28]; ///< 0x518
    f32 speedX; ///< 0x534
    f32 speedY; ///< 0x538
    u8 unk53c[104]; ///< 0x53C
    f32 unk5a4; ///< 0x5A4
    u8 unk5a8[28]; ///< 0x5A8
    f32 unk5c4; ///< 0x5C4
    f32 unk5c8; ///< 0x5C8
    u8 unk5cc[248]; ///< 0x5CC
    f32 unk6c4; ///< 0x6C4
    u8 unk6c8[28]; ///< 0x6C8
    f32 unk6e4; ///< 0x6E4
    f32 unk6e8; ///< 0x6E8
    u8 unk6ec[104]; ///< 0x6EC
    f32 unk754; ///< 0x754
    u8 unk758[28]; ///< 0x758
    f32 unk774; ///< 0x774
    f32 unk778; ///< 0x778
    u8 unk77c[404]; ///< 0x77C
    f32 weight; ///< 0x910
    u8 unk914[140]; ///< 0x914
    f32 unk9a0; ///< 0x9A0
    u8 unk9a4[284]; ///< 0x9A4
    f32 unkac0; ///< 0xAC0
    u8 unkac4[140]; ///< 0xAC4
    f32 unkb50; ///< 0xB50
    u8 unkb54[284]; ///< 0xB54
    f32 unkc70; ///< 0xC70
    u8 unkc74[112]; ///< 0xC74
    u8 unkce4; ///< 0xCE4
    u8 unkce5[15]; ///< 0xCE5
    f32 unkcf4; ///< 0xCF4
    u8 unkcf8[8]; ///< 0xCF8
    f32 unkd00; ///< 0xD00
    u8 unkd04[112]; ///< 0xD04
    u8 unkd74; ///< 0xD74
    u8 unkd75[15]; ///< 0xD75
    f32 unkd84; ///< 0xD84
    u8 unkd88[8]; ///< 0xD88
    f32 unkd90; ///< 0xD90
    u8 unkd94[112]; ///< 0xD94
    u8 unke04; ///< 0xE04
    u8 unke05[15]; ///< 0xE05
    f32 unke14; ///< 0xE14
    u8 unke18[8]; ///< 0xE18
    f32 unke20; ///< 0xE20
    u8 unke24[16]; ///< 0xE24
    f32 unke34; ///< 0xE34
    f32 unke38; ///< 0xE38
    u8 unke3c[88]; ///< 0xE3C
    u8 unke94; ///< 0xE94
    u8 unke95[15]; ///< 0xE95
    f32 unkea4; ///< 0xEA4
    u8 unkea8[8]; ///< 0xEA8
    f32 unkeb0; ///< 0xEB0
    u8 unkeb4[16]; ///< 0xEB4
    f32 unkec4; ///< 0xEC4
    f32 unkec8; ///< 0xEC8
    u8 unkecc[88]; ///< 0xECC
    u8 unkf24; ///< 0xF24
    u8 unkf25[15]; ///< 0xF25
    f32 unkf34; ///< 0xF34
    u8 unkf38[8]; ///< 0xF38
    f32 unkf40; ///< 0xF40
    u8 unkf44[16]; ///< 0xF44
    f32 unkf54; ///< 0xF54
    f32 unkf58; ///< 0xF58
    u8 unkf5c[88]; ///< 0xF5C
    u8 unkfb4; ///< 0xFB4
    u8 unkfb5[15]; ///< 0xFB5
    f32 unkfc4; ///< 0xFC4
    u8 unkfc8[8]; ///< 0xFC8
    f32 unkfd0; ///< 0xFD0
    u8 unkfd4[16]; ///< 0xFD4
    f32 unkfe4; ///< 0xFE4
    f32 unkfe8; ///< 0xFE8
    u8 unkfec[104]; ///< 0xFEC
    f32 unk1054; ///< 0x1054
    u8 unk1058[8]; ///< 0x1058
    f32 unk1060; ///< 0x1060
    u8 unk1064[16]; ///< 0x1064
    f32 unk1074; ///< 0x1074
    f32 unk1078; ///< 0x1078
    u8 unk107c[104]; ///< 0x107C
    f32 unk10e4; ///< 0x10E4
    u8 unk10e8[8]; ///< 0x10E8
    f32 unk10f0; ///< 0x10F0
    u8 unk10f4[16]; ///< 0x10F4
    f32 unk1104; ///< 0x1104
    f32 unk1108; ///< 0x1108
    u8 unk110c[104]; ///< 0x110C
    f32 unk1174; ///< 0x1174
    u8 unk1178[8]; ///< 0x1178
    f32 unk1180; ///< 0x1180
    u8 unk1184[16]; ///< 0x1184
    f32 unk1194; ///< 0x1194
    f32 unk1198; ///< 0x1198
    u8 unk119c[104]; ///< 0x119C
    f32 unk1204; ///< 0x1204
    u8 unk1208[8]; ///< 0x1208
    f32 unk1210; ///< 0x1210
    u8 unk1214[16]; ///< 0x1214
    f32 unk1224; ///< 0x1224
    f32 unk1228; ///< 0x1228
    u8 unk122c[104]; ///< 0x122C
    f32 unk1294; ///< 0x1294
    u8 unk1298[8]; ///< 0x1298
    f32 unk12a0; ///< 0x12A0
    u8 unk12a4[16]; ///< 0x12A4
    f32 unk12b4; ///< 0x12B4
    f32 unk12b8; ///< 0x12B8
    u8 unk12bc[104]; ///< 0x12BC
    f32 unk1324; ///< 0x1324
    u8 unk1328[8]; ///< 0x1328
    f32 unk1330; ///< 0x1330
    u8 unk1334[16]; ///< 0x1334
    f32 unk1344; ///< 0x1344
    f32 unk1348; ///< 0x1348
    u8 unk134c[88]; ///< 0x134C
    s8 isActive; ///< 0x13A4
    u8 unk13a5[15]; ///< 0x13A5
    f32 fadeAmount; ///< 0x13B4
    u8 unk13b8[8]; ///< 0x13B8
    f32 targetX; ///< 0x13C0
    u8 unk13c4[16]; ///< 0x13C4
    f32 baseX; ///< 0x13D4
    f32 baseY; ///< 0x13D8
    u8 unk13dc[116]; ///< 0x13DC
    f32 unk1450; ///< 0x1450
    u8 unk1454[140]; ///< 0x1454
    f32 unk14e0; ///< 0x14E0
    u8 unk14e4[140]; ///< 0x14E4
    f32 unk1570; ///< 0x1570
    u8 unk1574[140]; ///< 0x1574
    f32 unk1600; ///< 0x1600
    u8 unk1604[100]; ///< 0x1604
    s32 saveIndex; ///< 0x1668
    s8 isPending; ///< 0x166C
    u8 unk166d[3]; ///< 0x166D
    s64 cachedValue; ///< 0x1670
    s32 targetId; ///< 0x1678
    s32 unk167c; ///< 0x167C
    s64 pSaveFunc; ///< 0x1680
    s64 pSaveArg; ///< 0x1688
    f32 saveX; ///< 0x1690
    f32 layoutScale; ///< 0x1694
    s64 layoutData; ///< 0x1698
    s64 layoutAux; ///< 0x16A0
    f32 layoutOffsetX; ///< 0x16A8
    f32 layoutSpan; ///< 0x16AC
} fldPanelSafetyRoomButtonWork;
SIZE_ASSERT(fldPanelSafetyRoomButtonWork, 5808);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, state, 0);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk4, 4);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkc, 12);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk10, 16);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, subState, 20);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk18, 24);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, pUserData, 96);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, posX, 104);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, posY, 108);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, alpha, 112);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk74, 116);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk7c, 124);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk80, 128);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk84, 132);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk85, 133);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk90, 144);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk94, 148);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkb4, 180);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkb8, 184);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkbc, 188);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, btlMenuState, 264);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, menuState, 268);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk110, 272);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, isEnabled, 276);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk115, 277);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, timer, 288);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, blend, 292);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk128, 296);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, scrollX, 324);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, scrollY, 328);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk14c, 332);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk19c, 412);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1a0, 416);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1a4, 420);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1a5, 421);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1b0, 432);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1b4, 436);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1b8, 440);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1d4, 468);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1d8, 472);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1dc, 476);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2bc, 700);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2c0, 704);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2c4, 708);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2c5, 709);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2d0, 720);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2d4, 724);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2d8, 728);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2f4, 756);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2f8, 760);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk2fc, 764);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk34c, 844);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk350, 848);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk354, 852);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk355, 853);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk360, 864);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk364, 868);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk368, 872);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk384, 900);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk388, 904);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk38c, 908);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk484, 1156);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk488, 1160);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk4a4, 1188);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk4a8, 1192);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk4ac, 1196);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, progress, 1300);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk518, 1304);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, speedX, 1332);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, speedY, 1336);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk53c, 1340);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk5a4, 1444);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk5a8, 1448);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk5c4, 1476);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk5c8, 1480);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk5cc, 1484);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk6c4, 1732);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk6c8, 1736);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk6e4, 1764);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk6e8, 1768);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk6ec, 1772);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk754, 1876);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk758, 1880);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk774, 1908);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk778, 1912);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk77c, 1916);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, weight, 2320);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk914, 2324);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk9a0, 2464);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk9a4, 2468);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkac0, 2752);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkac4, 2756);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkb50, 2896);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkb54, 2900);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkc70, 3184);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkc74, 3188);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkce4, 3300);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkce5, 3301);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkcf4, 3316);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkcf8, 3320);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd00, 3328);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd04, 3332);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd74, 3444);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd75, 3445);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd84, 3460);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd88, 3464);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd90, 3472);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkd94, 3476);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke04, 3588);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke05, 3589);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke14, 3604);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke18, 3608);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke20, 3616);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke24, 3620);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke34, 3636);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke38, 3640);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke3c, 3644);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke94, 3732);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unke95, 3733);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkea4, 3748);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkea8, 3752);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkeb0, 3760);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkeb4, 3764);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkec4, 3780);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkec8, 3784);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkecc, 3788);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf24, 3876);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf25, 3877);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf34, 3892);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf38, 3896);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf40, 3904);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf44, 3908);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf54, 3924);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf58, 3928);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkf5c, 3932);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfb4, 4020);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfb5, 4021);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfc4, 4036);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfc8, 4040);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfd0, 4048);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfd4, 4052);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfe4, 4068);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfe8, 4072);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unkfec, 4076);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1054, 4180);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1058, 4184);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1060, 4192);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1064, 4196);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1074, 4212);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1078, 4216);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk107c, 4220);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk10e4, 4324);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk10e8, 4328);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk10f0, 4336);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk10f4, 4340);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1104, 4356);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1108, 4360);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk110c, 4364);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1174, 4468);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1178, 4472);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1180, 4480);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1184, 4484);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1194, 4500);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1198, 4504);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk119c, 4508);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1204, 4612);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1208, 4616);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1210, 4624);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1214, 4628);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1224, 4644);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1228, 4648);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk122c, 4652);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1294, 4756);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1298, 4760);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk12a0, 4768);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk12a4, 4772);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk12b4, 4788);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk12b8, 4792);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk12bc, 4796);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1324, 4900);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1328, 4904);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1330, 4912);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1334, 4916);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1344, 4932);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1348, 4936);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk134c, 4940);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, isActive, 5028);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk13a5, 5029);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, fadeAmount, 5044);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk13b8, 5048);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, targetX, 5056);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk13c4, 5060);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, baseX, 5076);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, baseY, 5080);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk13dc, 5084);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1450, 5200);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1454, 5204);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk14e0, 5344);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk14e4, 5348);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1570, 5488);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1574, 5492);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1600, 5632);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk1604, 5636);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, saveIndex, 5736);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, isPending, 5740);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk166d, 5741);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, cachedValue, 5744);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, targetId, 5752);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, unk167c, 5756);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, pSaveFunc, 5760);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, pSaveArg, 5768);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, saveX, 5776);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, layoutScale, 5780);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, layoutData, 5784);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, layoutAux, 5792);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, layoutOffsetX, 5800);
OFFSET_ASSERT(fldPanelSafetyRoomButtonWork, layoutSpan, 5804);

/// Size 0x8.
typedef struct fldPanelSafetyRoomCenterValue_tag
{
    f32 center; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldPanelSafetyRoomCenterValue;
SIZE_ASSERT(fldPanelSafetyRoomCenterValue, 8);
OFFSET_ASSERT(fldPanelSafetyRoomCenterValue, center, 0);
OFFSET_ASSERT(fldPanelSafetyRoomCenterValue, unk4, 4);

/// Size 0x16A8.
typedef struct fldPanelSafetyRoomDrawState_tag
{
    s32 mode; ///< 0x0
    u32 exitFlags; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 state; ///< 0xC
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x10
    s32 kind; ///< 0x14
    u8 unk18[28]; ///< 0x18
    s32 newMode; ///< 0x34
    u32 bossId; ///< 0x38
    u8 unk3c[36]; ///< 0x3C
    s64 pSprite; ///< 0x60
    f32 offsetX; ///< 0x68
    f32 offsetY; ///< 0x6C
    f32 alpha; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s32 menuState; ///< 0x78
    s32 menuMode; ///< 0x7C
    u8 unk80[4]; ///< 0x80
    u8 enabled; ///< 0x84
    u8 unk85[11]; ///< 0x85
    f32 timer; ///< 0x90
    u8 unk94[32]; ///< 0x94
    f32 anchorX; ///< 0xB4
    f32 anchorY; ///< 0xB8
    u8 unkbc[76]; ///< 0xBC
    s32 btnState; ///< 0x108
    s32 btnMode; ///< 0x10C
    u8 unk110[4]; ///< 0x110
    u8 hidden; ///< 0x114
    u8 unk115[11]; ///< 0x115
    f32 delay; ///< 0x120
    f32 fade; ///< 0x124
    u8 unk128[28]; ///< 0x128
    f32 scaleX; ///< 0x144
    f32 scaleY; ///< 0x148
    u8 unk14c[76]; ///< 0x14C
    s32 itemState; ///< 0x198
    s32 itemMode; ///< 0x19C
    u8 unk1a0[4]; ///< 0x1A0
    u8 active; ///< 0x1A4
    u8 unk1a5[11]; ///< 0x1A5
    f32 wait; ///< 0x1B0
    f32 ease; ///< 0x1B4
    u8 unk1b8[28]; ///< 0x1B8
    f32 baseX; ///< 0x1D4
    f32 baseY; ///< 0x1D8
    u8 unk1dc[220]; ///< 0x1DC
    s32 listState; ///< 0x2B8
    s32 listMode; ///< 0x2BC
    u8 unk2c0[4]; ///< 0x2C0
    u8 visible; ///< 0x2C4
    u8 unk2c5[11]; ///< 0x2C5
    f32 hold; ///< 0x2D0
    f32 easeIn; ///< 0x2D4
    u8 unk2d8[28]; ///< 0x2D8
    f32 textX; ///< 0x2F4
    f32 textY; ///< 0x2F8
    u8 unk2fc[76]; ///< 0x2FC
    s32 iconState; ///< 0x348
    s32 iconMode; ///< 0x34C
    u8 unk350[4]; ///< 0x350
    u8 locked; ///< 0x354
    u8 unk355[11]; ///< 0x355
    f32 pause; ///< 0x360
    f32 easeOut; ///< 0x364
    u8 unk368[28]; ///< 0x368
    f32 buttonX; ///< 0x384
    f32 buttonY; ///< 0x388
    u8 unk38c[248]; ///< 0x38C
    f32 easeMid; ///< 0x484
    u8 unk488[28]; ///< 0x488
    f32 rowX; ///< 0x4A4
    f32 rowY; ///< 0x4A8
    u8 unk4ac[104]; ///< 0x4AC
    f32 easeTop; ///< 0x514
    u8 unk518[28]; ///< 0x518
    f32 tiltX; ///< 0x534
    f32 tiltY; ///< 0x538
    u8 unk53c[104]; ///< 0x53C
    f32 easeSide; ///< 0x5A4
    u8 unk5a8[28]; ///< 0x5A8
    f32 lineX; ///< 0x5C4
    f32 lineY; ///< 0x5C8
    u8 unk5cc[248]; ///< 0x5CC
    f32 easeBottom; ///< 0x6C4
    u8 unk6c8[28]; ///< 0x6C8
    f32 slideX; ///< 0x6E4
    f32 slideY; ///< 0x6E8
    u8 unk6ec[104]; ///< 0x6EC
    f32 easeFront; ///< 0x754
    u8 unk758[28]; ///< 0x758
    f32 pivotX; ///< 0x774
    f32 pivotY; ///< 0x778
    u8 unk77c[404]; ///< 0x77C
    f32 spacing; ///< 0x910
    u8 unk914[140]; ///< 0x914
    f32 rise; ///< 0x9A0
    u8 unk9a4[284]; ///< 0x9A4
    f32 angleX; ///< 0xAC0
    u8 unkac4[140]; ///< 0xAC4
    f32 angleY; ///< 0xB50
    u8 unkb54[284]; ///< 0xB54
    f32 angleZ; ///< 0xC70
    u8 unkc74[112]; ///< 0xC74
    u8 ready; ///< 0xCE4
    u8 unkce5[15]; ///< 0xCE5
    f32 curve; ///< 0xCF4
    u8 unkcf8[8]; ///< 0xCF8
    f32 dropY; ///< 0xD00
    u8 unkd04[112]; ///< 0xD04
    u8 selected; ///< 0xD74
    u8 unkd75[15]; ///< 0xD75
    f32 wash; ///< 0xD84
    u8 unkd88[8]; ///< 0xD88
    f32 limit; ///< 0xD90
    u8 unkd94[112]; ///< 0xD94
    u8 dirty; ///< 0xE04
    u8 unke05[15]; ///< 0xE05
    f32 blend; ///< 0xE14
    u8 unke18[8]; ///< 0xE18
    f32 dropX; ///< 0xE20
    u8 unke24[16]; ///< 0xE24
    f32 shiftX; ///< 0xE34
    f32 shiftY; ///< 0xE38
    u8 unke3c[88]; ///< 0xE3C
    u8 focused; ///< 0xE94
    u8 unke95[15]; ///< 0xE95
    f32 lift; ///< 0xEA4
    u8 unkea8[8]; ///< 0xEA8
    f32 labelX; ///< 0xEB0
    u8 unkeb4[16]; ///< 0xEB4
    f32 labelY; ///< 0xEC4
    f32 curveY; ///< 0xEC8
    u8 unkecc[88]; ///< 0xECC
    u8 disabled; ///< 0xF24
    u8 unkf25[15]; ///< 0xF25
    f32 dim; ///< 0xF34
    u8 unkf38[8]; ///< 0xF38
    f32 iconX; ///< 0xF40
    u8 unkf44[16]; ///< 0xF44
    f32 glow; ///< 0xF54
    f32 glowY; ///< 0xF58
    u8 unkf5c[88]; ///< 0xF5C
    u8 pressed; ///< 0xFB4
    u8 unkfb5[15]; ///< 0xFB5
    f32 shade; ///< 0xFC4
    u8 unkfc8[8]; ///< 0xFC8
    f32 iconY; ///< 0xFD0
    u8 unkfd4[16]; ///< 0xFD4
    f32 tint; ///< 0xFE4
    f32 tintY; ///< 0xFE8
    u8 unkfec[104]; ///< 0xFEC
    f32 haze; ///< 0x1054
    u8 unk1058[8]; ///< 0x1058
    f32 hazeY; ///< 0x1060
    u8 unk1064[16]; ///< 0x1064
    f32 barX; ///< 0x1074
    f32 barY; ///< 0x1078
    u8 unk107c[104]; ///< 0x107C
    f32 sheen; ///< 0x10E4
    u8 unk10e8[8]; ///< 0x10E8
    f32 frameX; ///< 0x10F0
    u8 unk10f4[16]; ///< 0x10F4
    f32 cursorX; ///< 0x1104
    f32 cursorY; ///< 0x1108
    u8 unk110c[104]; ///< 0x110C
    f32 mist; ///< 0x1174
    u8 unk1178[8]; ///< 0x1178
    f32 captionX; ///< 0x1180
    u8 unk1184[16]; ///< 0x1184
    f32 captionY; ///< 0x1194
    f32 captionTop; ///< 0x1198
    u8 unk119c[104]; ///< 0x119C
    f32 fill; ///< 0x1204
    u8 unk1208[8]; ///< 0x1208
    f32 fillAlpha; ///< 0x1210
    u8 unk1214[16]; ///< 0x1214
    f32 shadowX; ///< 0x1224
    f32 shadowY; ///< 0x1228
    u8 unk122c[104]; ///< 0x122C
    f32 shine; ///< 0x1294
    u8 unk1298[8]; ///< 0x1298
    f32 markX; ///< 0x12A0
    u8 unk12a4[16]; ///< 0x12A4
    f32 markY; ///< 0x12B4
    f32 markHeight; ///< 0x12B8
    u8 unk12bc[104]; ///< 0x12BC
    f32 veil; ///< 0x1324
    u8 unk1328[8]; ///< 0x1328
    f32 veilX; ///< 0x1330
    u8 unk1334[16]; ///< 0x1334
    f32 tipX; ///< 0x1344
    f32 tipY; ///< 0x1348
    u8 unk134c[220]; ///< 0x134C
    s32 zoomXState; ///< 0x1428
    u8 unk142c[36]; ///< 0x142C
    f32 zoomX; ///< 0x1450
    u8 unk1454[100]; ///< 0x1454
    s32 zoomYState; ///< 0x14B8
    u8 unk14bc[36]; ///< 0x14BC
    f32 zoomY; ///< 0x14E0
    u8 unk14e4[100]; ///< 0x14E4
    s32 zoomPivotXState; ///< 0x1548
    u8 unk154c[36]; ///< 0x154C
    f32 zoomPivotX; ///< 0x1570
    u8 unk1574[100]; ///< 0x1574
    s32 zoomPivotYState; ///< 0x15D8
    u8 unk15dc[36]; ///< 0x15DC
    f32 zoomPivotY; ///< 0x1600
    u8 unk1604[100]; ///< 0x1604
    s32 selIndex; ///< 0x1668
    u8 unk166c[4]; ///< 0x166C
    s64 initScale; ///< 0x1670
    s64 slotPair; ///< 0x1678
    s64 saveRef; ///< 0x1680
    s64 saveVal; ///< 0x1688
    u8 unk1690[8]; ///< 0x1690
    s64 buttonRef; ///< 0x1698
    s64 saveTail; ///< 0x16A0
} fldPanelSafetyRoomDrawState;
SIZE_ASSERT(fldPanelSafetyRoomDrawState, 5800);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, mode, 0);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, exitFlags, 4);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk8, 8);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, state, 12);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, flags, 16);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, kind, 20);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk18, 24);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, newMode, 52);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, bossId, 56);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk3c, 60);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, pSprite, 96);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, offsetX, 104);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, offsetY, 108);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, alpha, 112);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk74, 116);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, menuState, 120);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, menuMode, 124);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk80, 128);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, enabled, 132);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk85, 133);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, timer, 144);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk94, 148);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, anchorX, 180);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, anchorY, 184);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkbc, 188);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, btnState, 264);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, btnMode, 268);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk110, 272);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, hidden, 276);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk115, 277);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, delay, 288);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, fade, 292);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk128, 296);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, scaleX, 324);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, scaleY, 328);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk14c, 332);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, itemState, 408);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, itemMode, 412);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1a0, 416);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, active, 420);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1a5, 421);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, wait, 432);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, ease, 436);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1b8, 440);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, baseX, 468);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, baseY, 472);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1dc, 476);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, listState, 696);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, listMode, 700);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk2c0, 704);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, visible, 708);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk2c5, 709);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, hold, 720);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, easeIn, 724);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk2d8, 728);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, textX, 756);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, textY, 760);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk2fc, 764);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, iconState, 840);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, iconMode, 844);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk350, 848);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, locked, 852);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk355, 853);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, pause, 864);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, easeOut, 868);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk368, 872);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, buttonX, 900);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, buttonY, 904);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk38c, 908);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, easeMid, 1156);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk488, 1160);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, rowX, 1188);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, rowY, 1192);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk4ac, 1196);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, easeTop, 1300);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk518, 1304);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, tiltX, 1332);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, tiltY, 1336);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk53c, 1340);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, easeSide, 1444);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk5a8, 1448);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, lineX, 1476);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, lineY, 1480);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk5cc, 1484);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, easeBottom, 1732);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk6c8, 1736);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, slideX, 1764);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, slideY, 1768);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk6ec, 1772);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, easeFront, 1876);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk758, 1880);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, pivotX, 1908);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, pivotY, 1912);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk77c, 1916);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, spacing, 2320);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk914, 2324);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, rise, 2464);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk9a4, 2468);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, angleX, 2752);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkac4, 2756);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, angleY, 2896);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkb54, 2900);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, angleZ, 3184);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkc74, 3188);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, ready, 3300);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkce5, 3301);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, curve, 3316);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkcf8, 3320);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, dropY, 3328);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkd04, 3332);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, selected, 3444);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkd75, 3445);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, wash, 3460);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkd88, 3464);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, limit, 3472);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkd94, 3476);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, dirty, 3588);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unke05, 3589);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, blend, 3604);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unke18, 3608);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, dropX, 3616);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unke24, 3620);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, shiftX, 3636);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, shiftY, 3640);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unke3c, 3644);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, focused, 3732);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unke95, 3733);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, lift, 3748);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkea8, 3752);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, labelX, 3760);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkeb4, 3764);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, labelY, 3780);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, curveY, 3784);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkecc, 3788);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, disabled, 3876);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkf25, 3877);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, dim, 3892);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkf38, 3896);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, iconX, 3904);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkf44, 3908);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, glow, 3924);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, glowY, 3928);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkf5c, 3932);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, pressed, 4020);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkfb5, 4021);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, shade, 4036);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkfc8, 4040);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, iconY, 4048);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkfd4, 4052);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, tint, 4068);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, tintY, 4072);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unkfec, 4076);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, haze, 4180);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1058, 4184);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, hazeY, 4192);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1064, 4196);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, barX, 4212);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, barY, 4216);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk107c, 4220);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, sheen, 4324);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk10e8, 4328);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, frameX, 4336);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk10f4, 4340);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, cursorX, 4356);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, cursorY, 4360);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk110c, 4364);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, mist, 4468);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1178, 4472);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, captionX, 4480);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1184, 4484);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, captionY, 4500);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, captionTop, 4504);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk119c, 4508);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, fill, 4612);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1208, 4616);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, fillAlpha, 4624);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1214, 4628);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, shadowX, 4644);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, shadowY, 4648);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk122c, 4652);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, shine, 4756);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1298, 4760);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, markX, 4768);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk12a4, 4772);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, markY, 4788);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, markHeight, 4792);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk12bc, 4796);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, veil, 4900);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1328, 4904);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, veilX, 4912);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1334, 4916);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, tipX, 4932);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, tipY, 4936);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk134c, 4940);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomXState, 5160);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk142c, 5164);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomX, 5200);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1454, 5204);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomYState, 5304);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk14bc, 5308);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomY, 5344);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk14e4, 5348);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomPivotXState, 5448);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk154c, 5452);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomPivotX, 5488);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1574, 5492);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomPivotYState, 5592);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk15dc, 5596);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, zoomPivotY, 5632);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1604, 5636);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, selIndex, 5736);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk166c, 5740);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, initScale, 5744);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, slotPair, 5752);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, saveRef, 5760);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, saveVal, 5768);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, unk1690, 5776);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, buttonRef, 5784);
OFFSET_ASSERT(fldPanelSafetyRoomDrawState, saveTail, 5792);

/// Size 0x8.
typedef struct fldPanelSafetyRoomIconPosValue_tag
{
    f32 posX; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldPanelSafetyRoomIconPosValue;
SIZE_ASSERT(fldPanelSafetyRoomIconPosValue, 8);
OFFSET_ASSERT(fldPanelSafetyRoomIconPosValue, posX, 0);
OFFSET_ASSERT(fldPanelSafetyRoomIconPosValue, unk4, 4);

/// Size 0x1698.
typedef struct fldPanelSafetyRoomLayout_tag
{
    u8 unk0[12]; ///< 0x0
    s32 flags; ///< 0xC
    u32 slotFlags; ///< 0x10
    u8 unk14[286]; ///< 0x14
    s8 isEnabled; ///< 0x132
    u8 unk133[821]; ///< 0x133
    fldMissionAcceTween acceTween0; ///< 0x468
    u8 unk4f8[1872]; ///< 0x4F8
    fldMissionAcceTween acceTween1; ///< 0xC48
    s32 slotTweenX; ///< 0xCD8
    u8 unkcdc[4]; ///< 0xCDC
    s32 unkce0; ///< 0xCE0
    u8 unkce4[1]; ///< 0xCE4
    u8 unkce5; ///< 0xCE5
    u8 unkce6[6]; ///< 0xCE6
    f32 unkcec; ///< 0xCEC
    u8 unkcf0[104]; ///< 0xCF0
    s32 unkd58; ///< 0xD58
    s32 unkd5c; ///< 0xD5C
    s64 unkd60; ///< 0xD60
    s32 slotTweenY; ///< 0xD68
    u8 unkd6c[4]; ///< 0xD6C
    s32 unkd70; ///< 0xD70
    u8 unkd74[1]; ///< 0xD74
    u8 unkd75; ///< 0xD75
    u8 unkd76[6]; ///< 0xD76
    f32 unkd7c; ///< 0xD7C
    u8 unkd80[104]; ///< 0xD80
    s32 unkde8; ///< 0xDE8
    s32 unkdec; ///< 0xDEC
    s64 unkdf0; ///< 0xDF0
    s32 slotTweenZ; ///< 0xDF8
    u8 unkdfc[4]; ///< 0xDFC
    s32 unke00; ///< 0xE00
    u8 unke04[1]; ///< 0xE04
    u8 unke05; ///< 0xE05
    u8 unke06[6]; ///< 0xE06
    f32 unke0c; ///< 0xE0C
    u8 unke10[104]; ///< 0xE10
    s32 unke78; ///< 0xE78
    s32 unke7c; ///< 0xE7C
    s64 unke80; ///< 0xE80
    s32 slotTweenW; ///< 0xE88
    u8 unke8c[4]; ///< 0xE8C
    s32 unke90; ///< 0xE90
    u8 unke94[1]; ///< 0xE94
    u8 unke95; ///< 0xE95
    u8 unke96[6]; ///< 0xE96
    f32 unke9c; ///< 0xE9C
    u8 unkea0[104]; ///< 0xEA0
    s32 unkf08; ///< 0xF08
    s32 unkf0c; ///< 0xF0C
    s64 unkf10; ///< 0xF10
    s32 slotTweenU; ///< 0xF18
    u8 unkf1c[4]; ///< 0xF1C
    s32 unkf20; ///< 0xF20
    u8 unkf24[1]; ///< 0xF24
    u8 unkf25; ///< 0xF25
    u8 unkf26[6]; ///< 0xF26
    f32 unkf2c; ///< 0xF2C
    u8 unkf30[104]; ///< 0xF30
    s32 unkf98; ///< 0xF98
    s32 unkf9c; ///< 0xF9C
    s64 unkfa0; ///< 0xFA0
    s32 slotTweenV; ///< 0xFA8
    u8 unkfac[4]; ///< 0xFAC
    s32 unkfb0; ///< 0xFB0
    u8 unkfb4[1]; ///< 0xFB4
    u8 unkfb5; ///< 0xFB5
    u8 unkfb6[6]; ///< 0xFB6
    f32 unkfbc; ///< 0xFBC
    u8 unkfc0[104]; ///< 0xFC0
    s32 unk1028; ///< 0x1028
    s32 unk102c; ///< 0x102C
    s64 unk1030; ///< 0x1030
    fldMissionAcceTween acceTween2; ///< 0x1038
    fldMissionAcceTween acceTween3; ///< 0x10C8
    fldMissionAcceTween acceTween4; ///< 0x1158
    fldMissionAcceTween acceTween5; ///< 0x11E8
    fldMissionAcceTween acceTween6; ///< 0x1278
    fldMissionAcceTween acceTween7; ///< 0x1308
    fldMissionAcceTween acceTween8; ///< 0x1398
    u8 unk1428[600]; ///< 0x1428
    s32 initX; ///< 0x1680
    f32 initOffX; ///< 0x1684
    f32 field_1688; ///< 0x1688
    s32 initY; ///< 0x168C
    s64 initPos; ///< 0x1690
} fldPanelSafetyRoomLayout;
SIZE_ASSERT(fldPanelSafetyRoomLayout, 5784);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk0, 0);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, flags, 12);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, slotFlags, 16);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk14, 20);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, isEnabled, 306);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk133, 307);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween0, 1128);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk4f8, 1272);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween1, 3144);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, slotTweenX, 3288);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkcdc, 3292);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkce0, 3296);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkce4, 3300);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkce5, 3301);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkce6, 3302);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkcec, 3308);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkcf0, 3312);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd58, 3416);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd5c, 3420);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd60, 3424);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, slotTweenY, 3432);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd6c, 3436);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd70, 3440);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd74, 3444);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd75, 3445);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd76, 3446);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd7c, 3452);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkd80, 3456);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkde8, 3560);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkdec, 3564);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkdf0, 3568);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, slotTweenZ, 3576);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkdfc, 3580);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke00, 3584);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke04, 3588);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke05, 3589);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke06, 3590);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke0c, 3596);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke10, 3600);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke78, 3704);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke7c, 3708);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke80, 3712);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, slotTweenW, 3720);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke8c, 3724);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke90, 3728);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke94, 3732);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke95, 3733);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke96, 3734);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unke9c, 3740);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkea0, 3744);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf08, 3848);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf0c, 3852);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf10, 3856);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, slotTweenU, 3864);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf1c, 3868);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf20, 3872);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf24, 3876);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf25, 3877);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf26, 3878);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf2c, 3884);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf30, 3888);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf98, 3992);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkf9c, 3996);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfa0, 4000);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, slotTweenV, 4008);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfac, 4012);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfb0, 4016);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfb4, 4020);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfb5, 4021);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfb6, 4022);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfbc, 4028);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unkfc0, 4032);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk1028, 4136);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk102c, 4140);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk1030, 4144);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween2, 4152);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween3, 4296);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween4, 4440);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween5, 4584);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween6, 4728);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween7, 4872);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, acceTween8, 5016);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, unk1428, 5160);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, initX, 5760);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, initOffX, 5764);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, field_1688, 5768);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, initY, 5772);
OFFSET_ASSERT(fldPanelSafetyRoomLayout, initPos, 5776);

/// Size 0x90.
typedef struct fldPanelSafetyRoomMenuInput_tag
{
    s64 vtbl; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[56]; ///< 0x10
    u8 hasCrowd; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s64 pCrowd; ///< 0x50
    u8 hasCrowdSub; ///< 0x58
    u8 unk59[7]; ///< 0x59
    s64 pCrowdSub; ///< 0x60
    u8 hasCrowdAlt; ///< 0x68
    u8 unk69[7]; ///< 0x69
    s64 pCrowdAlt; ///< 0x70
    u8 hasCrowdLast; ///< 0x78
    u8 unk79[7]; ///< 0x79
    s64 pCrowdLast; ///< 0x80
    s64 pRefObj; ///< 0x88
} fldPanelSafetyRoomMenuInput;
SIZE_ASSERT(fldPanelSafetyRoomMenuInput, 144);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, vtbl, 0);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, pInputSource, 8);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, unk10, 16);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, hasCrowd, 72);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, unk49, 73);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, pCrowd, 80);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, hasCrowdSub, 88);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, unk59, 89);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, pCrowdSub, 96);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, hasCrowdAlt, 104);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, unk69, 105);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, pCrowdAlt, 112);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, hasCrowdLast, 120);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, unk79, 121);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, pCrowdLast, 128);
OFFSET_ASSERT(fldPanelSafetyRoomMenuInput, pRefObj, 136);

/// Size 0x90.
typedef struct fldPanelSafetyRoomMenuRefs_tag
{
    u8 unk0[72]; ///< 0x0
    u8 hasCrowd; ///< 0x48
    u8 unk49[7]; ///< 0x49
    s64 pCrowd; ///< 0x50
    u8 hasCrowdSub; ///< 0x58
    u8 unk59[7]; ///< 0x59
    s64 pCrowdSub; ///< 0x60
    u8 hasCrowdAlt; ///< 0x68
    u8 unk69[7]; ///< 0x69
    s64 pCrowdAlt; ///< 0x70
    u8 hasCrowdLast; ///< 0x78
    u8 unk79[7]; ///< 0x79
    s64 pCrowdLast; ///< 0x80
    s64 pRefObj; ///< 0x88
} fldPanelSafetyRoomMenuRefs;
SIZE_ASSERT(fldPanelSafetyRoomMenuRefs, 144);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, unk0, 0);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, hasCrowd, 72);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, unk49, 73);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, pCrowd, 80);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, hasCrowdSub, 88);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, unk59, 89);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, pCrowdSub, 96);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, hasCrowdAlt, 104);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, unk69, 105);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, pCrowdAlt, 112);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, hasCrowdLast, 120);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, unk79, 121);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, pCrowdLast, 128);
OFFSET_ASSERT(fldPanelSafetyRoomMenuRefs, pRefObj, 136);

/// Size 0x40.
typedef struct fldPanelSafetyRoomMenuState_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 rowScale; ///< 0x10
    s64 tiltScale; ///< 0x18
    s64 lineScale; ///< 0x20
    f32 defaultScale; ///< 0x28
    f32 field_2c; ///< 0x2C
    s64 pressScale; ///< 0x30
    s64 scale; ///< 0x38
} fldPanelSafetyRoomMenuState;
SIZE_ASSERT(fldPanelSafetyRoomMenuState, 64);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, posX, 0);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, posY, 4);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, unk8, 8);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, rowScale, 16);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, tiltScale, 24);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, lineScale, 32);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, defaultScale, 40);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, field_2c, 44);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, pressScale, 48);
OFFSET_ASSERT(fldPanelSafetyRoomMenuState, scale, 56);

#ifdef __cplusplus
/// Size 0x8.
class fldPanelSafetyRoomPanel
{
public:
    virtual ~fldPanelSafetyRoomPanel();
    virtual s64 PanelSafetyRoomGetData();
};
SIZE_ASSERT(fldPanelSafetyRoomPanel, 8);
#endif

/// Size 0x18.
typedef struct fldPanelSafetyRoomSlotMove_tag
{
    u8 unk0[12]; ///< 0x0
    s32 moveFlags; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 slotIndex; ///< 0x14
} fldPanelSafetyRoomSlotMove;
SIZE_ASSERT(fldPanelSafetyRoomSlotMove, 24);
OFFSET_ASSERT(fldPanelSafetyRoomSlotMove, unk0, 0);
OFFSET_ASSERT(fldPanelSafetyRoomSlotMove, moveFlags, 12);
OFFSET_ASSERT(fldPanelSafetyRoomSlotMove, unk10, 16);
OFFSET_ASSERT(fldPanelSafetyRoomSlotMove, slotIndex, 20);

/// Size 0x18.
typedef struct fldPanelSafetyRoomSlots_tag
{
    u8 unk0[12]; ///< 0x0
    s8 isUsed; ///< 0xC
    u8 unkd[3]; ///< 0xD
    s32 slotMask; ///< 0x10
    s32 slotIndex; ///< 0x14
} fldPanelSafetyRoomSlots;
SIZE_ASSERT(fldPanelSafetyRoomSlots, 24);
OFFSET_ASSERT(fldPanelSafetyRoomSlots, unk0, 0);
OFFSET_ASSERT(fldPanelSafetyRoomSlots, isUsed, 12);
OFFSET_ASSERT(fldPanelSafetyRoomSlots, unkd, 13);
OFFSET_ASSERT(fldPanelSafetyRoomSlots, slotMask, 16);
OFFSET_ASSERT(fldPanelSafetyRoomSlots, slotIndex, 20);

/// Size 0x8.
typedef struct gamePanelSafetyRoomLayout_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} gamePanelSafetyRoomLayout;
SIZE_ASSERT(gamePanelSafetyRoomLayout, 8);
OFFSET_ASSERT(gamePanelSafetyRoomLayout, posX, 0);
OFFSET_ASSERT(gamePanelSafetyRoomLayout, posY, 4);

#ifdef __cplusplus
extern "C" {
#endif
u32 *fldPanelSafetyRoomSetRefs(u32 **refs, s64 *src);
u32 *fldPanelSafetyRoomMenuReset(fldPanelSafetyRoomMenuRefs *pRefs);
u32 *fldPanelSafetyRoomButtonUpdate(u32 *a0, fldPanelSafetyRoomButtonWork *a1, void *a2, f32 a3, f32 a4);
u32 *fldPanelSafetyRoomMenuBindInput(fldPanelSafetyRoomMenuInput *a0);
s64 fldPanelSafetyRoomDraw(s64 a0, fldPanelSafetyRoomDrawState *a1);
s64 fldSafetyRoomMenuCreate(gfdTask *a0);
s64 safetyRoomMenuUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 fldPanelSafetyRoomShutdown(gfdTask *a0) HIDDEN;
char fldSafetyRoomMenuSync(gfdTask *id);
void fldSafetyRoomMenuExit(gfdTask *id);
gfdTask *fldPanelSafetyRoomSetMode(gfdTask *task, u32 mode);
void fldSafetyRoomMenuSetMask(gfdTask *id, u32 mask);
gfdTask *fldPanelSafetyRoomSetBossId(gfdTask *pTask, u32 bossId);
void fldPanelSafetyRoomNoop(void);
s32 fldPanelSafetyRoomIsActive(void);
void fldPanelSafetyRoomPlayAnim(gfdTask *pTask, u32 animId);
#ifdef __cplusplus
fldPanelSafetyRoomPanel *fldPanelSafetyRoomGetData(void);
#else
void *fldPanelSafetyRoomGetData(void);
#endif
void fldPanelSafetyRoomIconPlace(fldPanelSafetyRoomButtonWork *a0, f32 a1, f32 a2);
u32 *fldPanelSafetyRoomItemUpdate(fldPanelSafetyRoomButtonWork *a0, u32 a1, char a2, long double a3, f32 a4);
s64 fldPanelSafetyRoomSelectUpdate(fldPanelSafetyRoomButtonWork *a0, char a1, f32 a2, long double a3);
u32 *fldPanelSafetyRoomInit(fldPanelSafetyRoomButtonWork *a0, u32 a1, char a2, long double a3, f32 a4);
void fldPanelSafetyRoomFinish(fldPanelSafetyRoomButtonWork *a0, s32 a1);
void fldPanelSafetyRoomInitLayout(fldPanelSafetyRoomLayout *a0);
void fldPanelSafetyRoomUpdateSlots(fldPanelSafetyRoomSlots *a0);
void fldPanelSafetyRoomAimSlot(fldPanelSafetyRoomSlotMove *a0, s32 a1);
u32 *fldPanelSafetyRoomReleaseRefs(u32 **refs);
s64 fldPanelSearchObjectCreateFromList(s64 a1, s32 argCount, long double a3);
extern u32 **fldPanelSafetyRoomVtblPtr HIDDEN;
#ifdef __cplusplus
extern fldPanelSafetyRoomPanel *fldPanelSafetyRoomDataObject HIDDEN;
#else
extern void *fldPanelSafetyRoomDataObject HIDDEN;
#endif
extern void(*fldPanelSafetyRoomDrawCallback)(void) HIDDEN;
extern gfdTask *pMenuTask HIDDEN;
extern s64 fldPanelSafetyRoomTexture[0] HIDDEN;
extern fldPanelSafetyRoomIconPosValue fldPanelSafetyRoomIconPos HIDDEN;
extern fldPanelSafetyRoomCenterValue fldPanelSafetyRoomCenter HIDDEN;
extern gamePanelSafetyRoomLayout fldPanelSafetyRoomLayoutData HIDDEN;
extern s64 fldPanelSafetyRoomSaveFlags[0] HIDDEN;
extern fldPanelSafetyRoomMenuState fldPanelSafetyRoomButtonPos HIDDEN;
extern void *fldPanelSafetyRoomMenuEntry HIDDEN;
extern void *fldPanelSafetyRoomMenuEntryTexture HIDDEN;
extern void *fldPanelSafetyRoomOkEntry HIDDEN;
extern void *fldPanelSafetyRoomOkEntryTexture HIDDEN;
extern void *fldPanelSafetyRoomNetworkEntry HIDDEN;
extern void *fldPanelSafetyRoomNetworkEntryTexture HIDDEN;
extern void *fldPanelSafetyRoomSaveEntry HIDDEN;
extern void *fldPanelSafetyRoomSaveEntryTexture HIDDEN;
#ifdef __cplusplus
}
#endif
