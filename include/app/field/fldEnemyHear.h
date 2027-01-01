#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x670.
typedef struct fldCounterResetCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    s64 pLocal; ///< 0x668
} fldCounterResetCtx;
SIZE_ASSERT(fldCounterResetCtx, 1648);
OFFSET_ASSERT(fldCounterResetCtx, unk0, 0);
OFFSET_ASSERT(fldCounterResetCtx, pLocal, 1640);

/// Size 0x160.
typedef struct fldEmyMiscChase_tag
{
    u8 unk0[240]; ///< 0x0
    s32 flags; ///< 0xF0
    u8 unkf4[12]; ///< 0xF4
    fldPcSearchInitParam searchParam; ///< 0x100
    u8 unk138[8]; ///< 0x138
    s32 rotX; ///< 0x140
    s32 rotY; ///< 0x144
    s32 rotZ; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s64 pTarget; ///< 0x150
    s16 state; ///< 0x158
    u8 unk15a[6]; ///< 0x15A
} fldEmyMiscChase;
SIZE_ASSERT(fldEmyMiscChase, 352);
OFFSET_ASSERT(fldEmyMiscChase, unk0, 0);
OFFSET_ASSERT(fldEmyMiscChase, flags, 240);
OFFSET_ASSERT(fldEmyMiscChase, unkf4, 244);
OFFSET_ASSERT(fldEmyMiscChase, searchParam, 256);
OFFSET_ASSERT(fldEmyMiscChase, unk138, 312);
OFFSET_ASSERT(fldEmyMiscChase, rotX, 320);
OFFSET_ASSERT(fldEmyMiscChase, rotY, 324);
OFFSET_ASSERT(fldEmyMiscChase, rotZ, 328);
OFFSET_ASSERT(fldEmyMiscChase, unk14c, 332);
OFFSET_ASSERT(fldEmyMiscChase, pTarget, 336);
OFFSET_ASSERT(fldEmyMiscChase, state, 344);
OFFSET_ASSERT(fldEmyMiscChase, unk15a, 346);

/// Size 0x6A8.
typedef struct fldEmyMiscUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    fldMainWork_t *pTask; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    fldEmyMiscChase *pWork; ///< 0x668
    u8 unk670[52]; ///< 0x670
    f32 range; ///< 0x6A4
} fldEmyMiscUnit;
SIZE_ASSERT(fldEmyMiscUnit, 1704);
OFFSET_ASSERT(fldEmyMiscUnit, unk0, 0);
OFFSET_ASSERT(fldEmyMiscUnit, pTask, 1496);
OFFSET_ASSERT(fldEmyMiscUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEmyMiscUnit, pWork, 1640);
OFFSET_ASSERT(fldEmyMiscUnit, unk670, 1648);
OFFSET_ASSERT(fldEmyMiscUnit, range, 1700);

/// Size 0x670.
typedef struct fldEnemyActor_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    u8 unk68[156]; ///< 0x68
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 unk130; ///< 0x130
    s16 unk138; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    u8 unk150[4]; ///< 0x150
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 unk190; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 unk204; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[76]; ///< 0x240
    s16 unk28c; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 unk293; ///< 0x293
    u8 unk294[16]; ///< 0x294
    f32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[8]; ///< 0x2AC
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    s32 unk2c0; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    s32 unk2c8; ///< 0x2C8
    s32 unk2cc; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    s16 unk2e4; ///< 0x2E4
    u8 unk2e6[10]; ///< 0x2E6
    s32 unk2f0; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unk2fc; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    s32 unk310; ///< 0x310
    u8 unk314[52]; ///< 0x314
    f32 unk348; ///< 0x348
    u8 unk34c[68]; ///< 0x34C
    s32 unk390; ///< 0x390
    u8 unk394[48]; ///< 0x394
    s32 unk3c4; ///< 0x3C4
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    s32 unk3dc; ///< 0x3DC
    u8 unk3e0[8]; ///< 0x3E0
    s32 unk3e8; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[16]; ///< 0x3F8
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    s64 unk418; ///< 0x418
    s64 unk420; ///< 0x420
    s64 unk428; ///< 0x428
    s64 unk430; ///< 0x430
    s64 unk438; ///< 0x438
    s64 unk440; ///< 0x440
    f32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    u8 unk452[14]; ///< 0x452
    f32 unk460; ///< 0x460
    u8 unk464[8]; ///< 0x464
    f32 unk46c; ///< 0x46C
    f32 unk470; ///< 0x470
    f32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[12]; ///< 0x490
    f32 unk49c; ///< 0x49C
    u8 unk4a0[16]; ///< 0x4A0
    s32 unk4b0; ///< 0x4B0
    u8 unk4b4[156]; ///< 0x4B4
    f32 unk550; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 unk556; ///< 0x556
    u8 unk557; ///< 0x557
    f32 unk558; ///< 0x558
    s32 unk55c; ///< 0x55C
    u8 unk560[68]; ///< 0x560
    s16 unk5a4; ///< 0x5A4
    s16 unk5a6; ///< 0x5A6
    u8 unk5a8[16]; ///< 0x5A8
    s64 unk5b8; ///< 0x5B8
    u8 unk5c0[24]; ///< 0x5C0
    fldEnemySightWork *pSight; ///< 0x5D8
    u8 unk5e0[20]; ///< 0x5E0
    f32 unk5f4; ///< 0x5F4
    s32 unk5f8; ///< 0x5F8
    u8 unk5fc[4]; ///< 0x5FC
    f32 unk600; ///< 0x600
    u8 unk604[12]; ///< 0x604
    f32 unk610; ///< 0x610
    f32 unk614; ///< 0x614
    u8 unk618[12]; ///< 0x618
    s32 unk624; ///< 0x624
    s32 unk628; ///< 0x628
    u8 unk62c[14]; ///< 0x62C
    s16 unk63a; ///< 0x63A
    u8 unk63c[12]; ///< 0x63C
    s64 unk648; ///< 0x648
    s64 unk650; ///< 0x650
    u8 unk658[16]; ///< 0x658
    fldEnemyLocal *pLocal; ///< 0x668
} fldEnemyActor;
SIZE_ASSERT(fldEnemyActor, 1648);
OFFSET_ASSERT(fldEnemyActor, unk0, 0);
OFFSET_ASSERT(fldEnemyActor, unk8, 8);
OFFSET_ASSERT(fldEnemyActor, unk10, 16);
OFFSET_ASSERT(fldEnemyActor, unk18, 24);
OFFSET_ASSERT(fldEnemyActor, unk20, 32);
OFFSET_ASSERT(fldEnemyActor, unk28, 40);
OFFSET_ASSERT(fldEnemyActor, unk30, 48);
OFFSET_ASSERT(fldEnemyActor, unk38, 56);
OFFSET_ASSERT(fldEnemyActor, unk40, 64);
OFFSET_ASSERT(fldEnemyActor, unk48, 72);
OFFSET_ASSERT(fldEnemyActor, unk50, 80);
OFFSET_ASSERT(fldEnemyActor, unk58, 88);
OFFSET_ASSERT(fldEnemyActor, unk60, 96);
OFFSET_ASSERT(fldEnemyActor, unk68, 104);
OFFSET_ASSERT(fldEnemyActor, unk104, 260);
OFFSET_ASSERT(fldEnemyActor, unk108, 264);
OFFSET_ASSERT(fldEnemyActor, unk10c, 268);
OFFSET_ASSERT(fldEnemyActor, unk110, 272);
OFFSET_ASSERT(fldEnemyActor, unk114, 276);
OFFSET_ASSERT(fldEnemyActor, unk118, 280);
OFFSET_ASSERT(fldEnemyActor, unk11c, 284);
OFFSET_ASSERT(fldEnemyActor, unk120, 288);
OFFSET_ASSERT(fldEnemyActor, unk124, 292);
OFFSET_ASSERT(fldEnemyActor, unk128, 296);
OFFSET_ASSERT(fldEnemyActor, unk130, 304);
OFFSET_ASSERT(fldEnemyActor, unk138, 312);
OFFSET_ASSERT(fldEnemyActor, unk13a, 314);
OFFSET_ASSERT(fldEnemyActor, unk13c, 316);
OFFSET_ASSERT(fldEnemyActor, unk140, 320);
OFFSET_ASSERT(fldEnemyActor, unk144, 324);
OFFSET_ASSERT(fldEnemyActor, unk148, 328);
OFFSET_ASSERT(fldEnemyActor, unk14c, 332);
OFFSET_ASSERT(fldEnemyActor, unk14d, 333);
OFFSET_ASSERT(fldEnemyActor, unk14e, 334);
OFFSET_ASSERT(fldEnemyActor, unk150, 336);
OFFSET_ASSERT(fldEnemyActor, unk154, 340);
OFFSET_ASSERT(fldEnemyActor, unk158, 344);
OFFSET_ASSERT(fldEnemyActor, unk159, 345);
OFFSET_ASSERT(fldEnemyActor, unk15a, 346);
OFFSET_ASSERT(fldEnemyActor, unk164, 356);
OFFSET_ASSERT(fldEnemyActor, unk168, 360);
OFFSET_ASSERT(fldEnemyActor, unk16c, 364);
OFFSET_ASSERT(fldEnemyActor, unk170, 368);
OFFSET_ASSERT(fldEnemyActor, unk174, 372);
OFFSET_ASSERT(fldEnemyActor, unk178, 376);
OFFSET_ASSERT(fldEnemyActor, unk180, 384);
OFFSET_ASSERT(fldEnemyActor, unk184, 388);
OFFSET_ASSERT(fldEnemyActor, unk188, 392);
OFFSET_ASSERT(fldEnemyActor, unk190, 400);
OFFSET_ASSERT(fldEnemyActor, unk194, 404);
OFFSET_ASSERT(fldEnemyActor, unk198, 408);
OFFSET_ASSERT(fldEnemyActor, unk19c, 412);
OFFSET_ASSERT(fldEnemyActor, unk1a0, 416);
OFFSET_ASSERT(fldEnemyActor, unk1a4, 420);
OFFSET_ASSERT(fldEnemyActor, unk1a8, 424);
OFFSET_ASSERT(fldEnemyActor, unk1ac, 428);
OFFSET_ASSERT(fldEnemyActor, unk1b4, 436);
OFFSET_ASSERT(fldEnemyActor, unk1b8, 440);
OFFSET_ASSERT(fldEnemyActor, unk1bc, 444);
OFFSET_ASSERT(fldEnemyActor, unk1c0, 448);
OFFSET_ASSERT(fldEnemyActor, unk1e4, 484);
OFFSET_ASSERT(fldEnemyActor, unk1e8, 488);
OFFSET_ASSERT(fldEnemyActor, unk1f4, 500);
OFFSET_ASSERT(fldEnemyActor, unk1f8, 504);
OFFSET_ASSERT(fldEnemyActor, unk204, 516);
OFFSET_ASSERT(fldEnemyActor, unk208, 520);
OFFSET_ASSERT(fldEnemyActor, unk21a, 538);
OFFSET_ASSERT(fldEnemyActor, unk21c, 540);
OFFSET_ASSERT(fldEnemyActor, unk220, 544);
OFFSET_ASSERT(fldEnemyActor, unk228, 552);
OFFSET_ASSERT(fldEnemyActor, unk230, 560);
OFFSET_ASSERT(fldEnemyActor, unk238, 568);
OFFSET_ASSERT(fldEnemyActor, unk240, 576);
OFFSET_ASSERT(fldEnemyActor, unk28c, 652);
OFFSET_ASSERT(fldEnemyActor, unk28e, 654);
OFFSET_ASSERT(fldEnemyActor, unk293, 659);
OFFSET_ASSERT(fldEnemyActor, unk294, 660);
OFFSET_ASSERT(fldEnemyActor, unk2a4, 676);
OFFSET_ASSERT(fldEnemyActor, unk2a8, 680);
OFFSET_ASSERT(fldEnemyActor, unk2ac, 684);
OFFSET_ASSERT(fldEnemyActor, unk2b4, 692);
OFFSET_ASSERT(fldEnemyActor, unk2b8, 696);
OFFSET_ASSERT(fldEnemyActor, unk2bc, 700);
OFFSET_ASSERT(fldEnemyActor, unk2c0, 704);
OFFSET_ASSERT(fldEnemyActor, unk2c4, 708);
OFFSET_ASSERT(fldEnemyActor, unk2c8, 712);
OFFSET_ASSERT(fldEnemyActor, unk2cc, 716);
OFFSET_ASSERT(fldEnemyActor, unk2d0, 720);
OFFSET_ASSERT(fldEnemyActor, unk2d4, 724);
OFFSET_ASSERT(fldEnemyActor, unk2d8, 728);
OFFSET_ASSERT(fldEnemyActor, unk2e4, 740);
OFFSET_ASSERT(fldEnemyActor, unk2e6, 742);
OFFSET_ASSERT(fldEnemyActor, unk2f0, 752);
OFFSET_ASSERT(fldEnemyActor, unk2f4, 756);
OFFSET_ASSERT(fldEnemyActor, unk2fc, 764);
OFFSET_ASSERT(fldEnemyActor, unk300, 768);
OFFSET_ASSERT(fldEnemyActor, unk304, 772);
OFFSET_ASSERT(fldEnemyActor, unk310, 784);
OFFSET_ASSERT(fldEnemyActor, unk314, 788);
OFFSET_ASSERT(fldEnemyActor, unk348, 840);
OFFSET_ASSERT(fldEnemyActor, unk34c, 844);
OFFSET_ASSERT(fldEnemyActor, unk390, 912);
OFFSET_ASSERT(fldEnemyActor, unk394, 916);
OFFSET_ASSERT(fldEnemyActor, unk3c4, 964);
OFFSET_ASSERT(fldEnemyActor, unk3c8, 968);
OFFSET_ASSERT(fldEnemyActor, unk3cc, 972);
OFFSET_ASSERT(fldEnemyActor, unk3dc, 988);
OFFSET_ASSERT(fldEnemyActor, unk3e0, 992);
OFFSET_ASSERT(fldEnemyActor, unk3e8, 1000);
OFFSET_ASSERT(fldEnemyActor, unk3ec, 1004);
OFFSET_ASSERT(fldEnemyActor, unk3f0, 1008);
OFFSET_ASSERT(fldEnemyActor, unk3f8, 1016);
OFFSET_ASSERT(fldEnemyActor, unk408, 1032);
OFFSET_ASSERT(fldEnemyActor, unk410, 1040);
OFFSET_ASSERT(fldEnemyActor, unk418, 1048);
OFFSET_ASSERT(fldEnemyActor, unk420, 1056);
OFFSET_ASSERT(fldEnemyActor, unk428, 1064);
OFFSET_ASSERT(fldEnemyActor, unk430, 1072);
OFFSET_ASSERT(fldEnemyActor, unk438, 1080);
OFFSET_ASSERT(fldEnemyActor, unk440, 1088);
OFFSET_ASSERT(fldEnemyActor, unk448, 1096);
OFFSET_ASSERT(fldEnemyActor, unk44c, 1100);
OFFSET_ASSERT(fldEnemyActor, unk450, 1104);
OFFSET_ASSERT(fldEnemyActor, unk452, 1106);
OFFSET_ASSERT(fldEnemyActor, unk460, 1120);
OFFSET_ASSERT(fldEnemyActor, unk464, 1124);
OFFSET_ASSERT(fldEnemyActor, unk46c, 1132);
OFFSET_ASSERT(fldEnemyActor, unk470, 1136);
OFFSET_ASSERT(fldEnemyActor, unk474, 1140);
OFFSET_ASSERT(fldEnemyActor, unk478, 1144);
OFFSET_ASSERT(fldEnemyActor, unk480, 1152);
OFFSET_ASSERT(fldEnemyActor, unk484, 1156);
OFFSET_ASSERT(fldEnemyActor, unk488, 1160);
OFFSET_ASSERT(fldEnemyActor, unk48c, 1164);
OFFSET_ASSERT(fldEnemyActor, unk490, 1168);
OFFSET_ASSERT(fldEnemyActor, unk49c, 1180);
OFFSET_ASSERT(fldEnemyActor, unk4a0, 1184);
OFFSET_ASSERT(fldEnemyActor, unk4b0, 1200);
OFFSET_ASSERT(fldEnemyActor, unk4b4, 1204);
OFFSET_ASSERT(fldEnemyActor, unk550, 1360);
OFFSET_ASSERT(fldEnemyActor, unk554, 1364);
OFFSET_ASSERT(fldEnemyActor, unk556, 1366);
OFFSET_ASSERT(fldEnemyActor, unk557, 1367);
OFFSET_ASSERT(fldEnemyActor, unk558, 1368);
OFFSET_ASSERT(fldEnemyActor, unk55c, 1372);
OFFSET_ASSERT(fldEnemyActor, unk560, 1376);
OFFSET_ASSERT(fldEnemyActor, unk5a4, 1444);
OFFSET_ASSERT(fldEnemyActor, unk5a6, 1446);
OFFSET_ASSERT(fldEnemyActor, unk5a8, 1448);
OFFSET_ASSERT(fldEnemyActor, unk5b8, 1464);
OFFSET_ASSERT(fldEnemyActor, unk5c0, 1472);
OFFSET_ASSERT(fldEnemyActor, pSight, 1496);
OFFSET_ASSERT(fldEnemyActor, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyActor, unk5f4, 1524);
OFFSET_ASSERT(fldEnemyActor, unk5f8, 1528);
OFFSET_ASSERT(fldEnemyActor, unk5fc, 1532);
OFFSET_ASSERT(fldEnemyActor, unk600, 1536);
OFFSET_ASSERT(fldEnemyActor, unk604, 1540);
OFFSET_ASSERT(fldEnemyActor, unk610, 1552);
OFFSET_ASSERT(fldEnemyActor, unk614, 1556);
OFFSET_ASSERT(fldEnemyActor, unk618, 1560);
OFFSET_ASSERT(fldEnemyActor, unk624, 1572);
OFFSET_ASSERT(fldEnemyActor, unk628, 1576);
OFFSET_ASSERT(fldEnemyActor, unk62c, 1580);
OFFSET_ASSERT(fldEnemyActor, unk63a, 1594);
OFFSET_ASSERT(fldEnemyActor, unk63c, 1596);
OFFSET_ASSERT(fldEnemyActor, unk648, 1608);
OFFSET_ASSERT(fldEnemyActor, unk650, 1616);
OFFSET_ASSERT(fldEnemyActor, unk658, 1624);
OFFSET_ASSERT(fldEnemyActor, pLocal, 1640);

/// Size 0x104.
typedef struct fldEnemyLocal_tag
{
    s16 sightFlags; ///< 0x0
    u8 unk2[10]; ///< 0x2
    f32 timer; ///< 0xC
    s16 noticeFlags; ///< 0x10
    u8 unk12[2]; ///< 0x12
    f32 randOffset; ///< 0x14
    s16 mode; ///< 0x18
    u8 unk1a[214]; ///< 0x1A
    s32 flags; ///< 0xF0
    s32 prevState; ///< 0xF4
    u8 unkf8[4]; ///< 0xF8
    s32 ctrlFlags; ///< 0xFC
    f32 searchTime; ///< 0x100
} fldEnemyLocal;
SIZE_ASSERT(fldEnemyLocal, 260);
OFFSET_ASSERT(fldEnemyLocal, sightFlags, 0);
OFFSET_ASSERT(fldEnemyLocal, unk2, 2);
OFFSET_ASSERT(fldEnemyLocal, timer, 12);
OFFSET_ASSERT(fldEnemyLocal, noticeFlags, 16);
OFFSET_ASSERT(fldEnemyLocal, unk12, 18);
OFFSET_ASSERT(fldEnemyLocal, randOffset, 20);
OFFSET_ASSERT(fldEnemyLocal, mode, 24);
OFFSET_ASSERT(fldEnemyLocal, unk1a, 26);
OFFSET_ASSERT(fldEnemyLocal, flags, 240);
OFFSET_ASSERT(fldEnemyLocal, prevState, 244);
OFFSET_ASSERT(fldEnemyLocal, unkf8, 248);
OFFSET_ASSERT(fldEnemyLocal, ctrlFlags, 252);
OFFSET_ASSERT(fldEnemyLocal, searchTime, 256);

/// Size 0x100.
typedef struct fldEnemySightWork_tag
{
    u8 unk0[248]; ///< 0x0
    gfdTask *pTask; ///< 0xF8
} fldEnemySightWork;
SIZE_ASSERT(fldEnemySightWork, 256);
OFFSET_ASSERT(fldEnemySightWork, unk0, 0);
OFFSET_ASSERT(fldEnemySightWork, pTask, 248);

/// Size 0x670.
typedef struct fldEnemySummonRotate_tag
{
    u8 unk0[280]; ///< 0x0
    f32 rotateFrames; ///< 0x118
    u8 unk11c[1212]; ///< 0x11C
    s64 pEnemy; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    s64 pCtrl; ///< 0x668
} fldEnemySummonRotate;
SIZE_ASSERT(fldEnemySummonRotate, 1648);
OFFSET_ASSERT(fldEnemySummonRotate, unk0, 0);
OFFSET_ASSERT(fldEnemySummonRotate, rotateFrames, 280);
OFFSET_ASSERT(fldEnemySummonRotate, unk11c, 284);
OFFSET_ASSERT(fldEnemySummonRotate, pEnemy, 1496);
OFFSET_ASSERT(fldEnemySummonRotate, unk5e0, 1504);
OFFSET_ASSERT(fldEnemySummonRotate, pCtrl, 1640);

/// Size 0x670.
typedef struct fldFlagClearCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldFlagClearState *pState; ///< 0x668
} fldFlagClearCtx;
SIZE_ASSERT(fldFlagClearCtx, 1648);
OFFSET_ASSERT(fldFlagClearCtx, unk0, 0);
OFFSET_ASSERT(fldFlagClearCtx, pState, 1640);

/// Size 0x100.
typedef struct fldFlagClearState_tag
{
    u8 unk0[252]; ///< 0x0
    s32 flags; ///< 0xFC
} fldFlagClearState;
SIZE_ASSERT(fldFlagClearState, 256);
OFFSET_ASSERT(fldFlagClearState, unk0, 0);
OFFSET_ASSERT(fldFlagClearState, flags, 252);

/// Size 0x670.
typedef struct fldFlagModeCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldFlagModeState *pState; ///< 0x668
} fldFlagModeCtx;
SIZE_ASSERT(fldFlagModeCtx, 1648);
OFFSET_ASSERT(fldFlagModeCtx, unk0, 0);
OFFSET_ASSERT(fldFlagModeCtx, pState, 1640);

/// Size 0x100.
typedef struct fldFlagModeState_tag
{
    u8 unk0[252]; ///< 0x0
    s32 flags; ///< 0xFC
} fldFlagModeState;
SIZE_ASSERT(fldFlagModeState, 256);
OFFSET_ASSERT(fldFlagModeState, unk0, 0);
OFFSET_ASSERT(fldFlagModeState, flags, 252);

/// Size 0x670.
typedef struct fldFlagSetCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldFlagSetState *pState; ///< 0x668
} fldFlagSetCtx;
SIZE_ASSERT(fldFlagSetCtx, 1648);
OFFSET_ASSERT(fldFlagSetCtx, unk0, 0);
OFFSET_ASSERT(fldFlagSetCtx, pState, 1640);

/// Size 0x100.
typedef struct fldFlagSetState_tag
{
    u8 unk0[252]; ///< 0x0
    s32 flags; ///< 0xFC
} fldFlagSetState;
SIZE_ASSERT(fldFlagSetState, 256);
OFFSET_ASSERT(fldFlagSetState, unk0, 0);
OFFSET_ASSERT(fldFlagSetState, flags, 252);

/// Size 0x670.
typedef struct fldWordFlagCtx_tag
{
    u8 unk0[1640]; ///< 0x0
    fldWordFlagState *pState; ///< 0x668
} fldWordFlagCtx;
SIZE_ASSERT(fldWordFlagCtx, 1648);
OFFSET_ASSERT(fldWordFlagCtx, unk0, 0);
OFFSET_ASSERT(fldWordFlagCtx, pState, 1640);

typedef struct fldWordFlagState_tag
{
} fldWordFlagState;

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 fldEnemyTaskRelease(fldEmyBaseStateUnit *a1, char a2);
#else
s64 fldEnemyTaskRelease(void *a1, char a2);
#endif
s64 findTrans_0(fldEnemyTransUnit *pUnit);
s64 fldEnemyCheckPcRange(fldEnemyTransUnit *pUnit);
s64 fldEnemyCheckPcRangeOther(fldEnemyTransUnit *pUnit);
s64 apprTrans_0(s64 a1);
s32 fldFlagSet(fldFlagSetCtx *pCtx);
s32 fldFlagClear(fldFlagClearCtx *pCtx);
s32 noticeEntry_0(fldEmyBaseNoticeOwner *pOwner);
s32 fldEmyBaseClearLayoutFlag(fldEmyBaseLayoutOwner *pOwner);
s64 fldEnemyStateAlertEnter(fldEmyBaseOwner *a0);
s32 fldEnemyUpdateHearDng(fldEnemyActor *actor, f32 dt);
s64 fldEnemyEndHear(fldEnemyActor *a0);
s32 fldEnemyStateCheckWaitTimerLong(fldEnemyEncountUnit *pUnit);
s64 approachEntry(fldEmyMiscUnit *a0);
s64 approachRun(fldEnemyTrackWork *a0, f32 a1);
s64 fldUnitStop(fldEmyBaseOwner *a0);
s64 fldEnemyStateUpdateChaseSearch(fldEnemyEncountUnit *a0);
s64 fldEmyMiscInitAlert(fldEmyMiscUnit *a0);
s32 fldEnemyUpdateHear(fldEnemyActor *pActor, f32 dt);
s64 fldEnemyEndHearIcon(fldEnemyActor *a0);
s32 fldEnemyStateCheckWaitTimerShort(fldEnemyEncountUnit *pUnit);
s64 fldEnemyUpdateLeave_0(fldEnemyActor *a0);
s64 fldEnemyUpdateSummonRotate(fldEnemySummonRotate *a0, f32 a1);
s32 fldFlagModeSet(fldFlagModeCtx *pCtx);
s64 fldEnemyStateUpdateLockCheck(fldEnemyEncountUnit *a0);
s64 fldEmyBaseApproachRestart(u64 **unit);
s64 fldWordFlagSet(fldWordFlagCtx *a0, f32 a1);
s64 fldCounterReset(fldCounterResetCtx *a0);
s64 fldEnemyStateCheckReturnFlag(fldEnemyEncountUnit *a0);
#ifdef __cplusplus
}
#endif
