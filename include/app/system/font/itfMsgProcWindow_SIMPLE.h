#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct itfMsgRect_tag
{
    u8 unk0[4]; ///< 0x0
    f32 left; ///< 0x4
    f32 right; ///< 0x8
    u8 unkc[4]; ///< 0xC
} itfMsgRect;
SIZE_ASSERT(itfMsgRect, 16);
OFFSET_ASSERT(itfMsgRect, unk0, 0);
OFFSET_ASSERT(itfMsgRect, left, 4);
OFFSET_ASSERT(itfMsgRect, right, 8);
OFFSET_ASSERT(itfMsgRect, unkc, 12);

/// Size 0x20.
typedef struct itfMsgSimpleTimerEntry_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 stepTimer; ///< 0x4
    f32 stepTime; ///< 0x8
    f32 timerCur; ///< 0xC
    f32 waitTime; ///< 0x10
    f32 elapsed; ///< 0x14
    f32 prevElapsed; ///< 0x18
    f32 duration; ///< 0x1C
} itfMsgSimpleTimerEntry;
SIZE_ASSERT(itfMsgSimpleTimerEntry, 32);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, flags, 0);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, unk1, 1);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, stepTimer, 4);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, stepTime, 8);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, timerCur, 12);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, waitTime, 16);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, elapsed, 20);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, prevElapsed, 24);
OFFSET_ASSERT(itfMsgSimpleTimerEntry, duration, 28);

/// Size 0x16F0.
typedef struct _itfMsgProcMsgSimpleWork_tag
{
    f32 selectPos[3]; ///< 0x0
    s32 selectMode; ///< 0xC
    u8 unk10[24]; ///< 0x10
    itfMsgRect rect; ///< 0x28
    u8 unk38[3504]; ///< 0x38
    itfMsgSimpleTimerEntry timerEntry; ///< 0xDE8
    u8 selectData[2276]; ///< 0xE08
    s32 num; ///< 0x16EC
} itfMsgProcMsgSimpleWork_t;
SIZE_ASSERT(itfMsgProcMsgSimpleWork_t, 5872);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, selectPos, 0);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, selectMode, 12);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, unk10, 16);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, rect, 40);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, unk38, 56);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, timerEntry, 3560);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, selectData, 3592);
OFFSET_ASSERT(itfMsgProcMsgSimpleWork_t, num, 5868);

/// Size 0x8.
typedef struct itfMesBaseOffset_tag
{
    f32 offsetX; ///< 0x0
    u8 unk4[4]; ///< 0x4
} itfMesBaseOffset;
SIZE_ASSERT(itfMesBaseOffset, 8);
OFFSET_ASSERT(itfMesBaseOffset, offsetX, 0);
OFFSET_ASSERT(itfMesBaseOffset, unk4, 4);

/// Size 0x8.
typedef struct itfMesCursorPos_tag
{
    f32 pos; ///< 0x0
    f32 posY; ///< 0x4
} itfMesCursorPos;
SIZE_ASSERT(itfMesCursorPos, 8);
OFFSET_ASSERT(itfMesCursorPos, pos, 0);
OFFSET_ASSERT(itfMesCursorPos, posY, 4);

/// Size 0x8.
typedef struct itfMesManagerBaseXValue_tag
{
    f32 value; ///< 0x0
    f32 baseX; ///< 0x4
} itfMesManagerBaseXValue;
SIZE_ASSERT(itfMesManagerBaseXValue, 8);
OFFSET_ASSERT(itfMesManagerBaseXValue, value, 0);
OFFSET_ASSERT(itfMesManagerBaseXValue, baseX, 4);

/// Size 0x8.
typedef struct itfMesManagerBaseYValue_tag
{
    f32 value; ///< 0x0
    u8 unk4[4]; ///< 0x4
} itfMesManagerBaseYValue;
SIZE_ASSERT(itfMesManagerBaseYValue, 8);
OFFSET_ASSERT(itfMesManagerBaseYValue, value, 0);
OFFSET_ASSERT(itfMesManagerBaseYValue, unk4, 4);

/// Size 0x8.
typedef struct itfMesManagerOffsetYValue_tag
{
    f32 value; ///< 0x0
    u8 unk4[4]; ///< 0x4
} itfMesManagerOffsetYValue;
SIZE_ASSERT(itfMesManagerOffsetYValue, 8);
OFFSET_ASSERT(itfMesManagerOffsetYValue, value, 0);
OFFSET_ASSERT(itfMesManagerOffsetYValue, unk4, 4);

/// Size 0x8.
typedef struct itfMesScaleX_tag
{
    f32 scale; ///< 0x0
    u8 unk4[4]; ///< 0x4
} itfMesScaleX;
SIZE_ASSERT(itfMesScaleX, 8);
OFFSET_ASSERT(itfMesScaleX, scale, 0);
OFFSET_ASSERT(itfMesScaleX, unk4, 4);

/// Size 0x8.
typedef struct itfMesScaleY_tag
{
    f32 scale; ///< 0x0
    u8 unk4[4]; ///< 0x4
} itfMesScaleY;
SIZE_ASSERT(itfMesScaleY, 8);
OFFSET_ASSERT(itfMesScaleY, scale, 0);
OFFSET_ASSERT(itfMesScaleY, unk4, 4);

/// Size 0x26A4.
typedef struct itfMsgProcWindowSimpleWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s16 mode; ///< 0x10
    u8 unk12[6]; ///< 0x12
    f32 blendRatio; ///< 0x18
    f32 posX; ///< 0x1C
    f32 posY; ///< 0x20
    f32 posZ; ///< 0x24
    u8 unk28[120]; ///< 0x28
    f32 lineOutX; ///< 0xA0
    s32 lineOutY; ///< 0xA4
    f32 lineX; ///< 0xA8
    s32 lineY; ///< 0xAC
    f32 lineRot; ///< 0xB0
    f32 angleOffset; ///< 0xB4
    s32 workFlags; ///< 0xB8
    f32 timerCur; ///< 0xBC
    f32 rateFrom; ///< 0xC0
    f32 timerMax; ///< 0xC4
    f32 blendVal; ///< 0xC8
    f32 blendFrom; ///< 0xCC
    f32 blendTo; ///< 0xD0
    f32 slidePos; ///< 0xD4
    f32 slideFrom; ///< 0xD8
    f32 slideTarget; ///< 0xDC
    s16 stateFlags; ///< 0xE0
    u8 unke2[2]; ///< 0xE2
    f32 curVal; ///< 0xE4
    f32 nextVal; ///< 0xE8
    s32 velXSaved; ///< 0xEC
    u8 unkf0[4]; ///< 0xF0
    f32 velX; ///< 0xF4
    s32 velYSaved; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 velY; ///< 0x100
    f32 timer; ///< 0x104
    f32 timerEnd; ///< 0x108
    f32 offsetX; ///< 0x10C
    f32 offsetXFrom; ///< 0x110
    f32 offsetXTo; ///< 0x114
    f32 offsetY; ///< 0x118
    f32 offsetYFrom; ///< 0x11C
    f32 offsetYTo; ///< 0x120
    f32 angle; ///< 0x124
    f32 angleFrom; ///< 0x128
    f32 angleTo; ///< 0x12C
    u8 animState; ///< 0x130
    u8 unk131[71]; ///< 0x131
    f32 angleBase; ///< 0x178
    u8 unk17c[68]; ///< 0x17C
    u8 blendKeyTable[192]; ///< 0x1C0
    f32 panelKey0; ///< 0x280
    f32 panelKey1; ///< 0x284
    f32 panelKey2; ///< 0x288
    f32 panelKey3; ///< 0x28C
    f32 panelKey4; ///< 0x290
    f32 panelKey5; ///< 0x294
    f32 panelKey6; ///< 0x298
    f32 panelKey7; ///< 0x29C
    f32 panelKey8; ///< 0x2A0
    f32 panelKey9; ///< 0x2A4
    f32 panelKey10; ///< 0x2A8
    f32 panelKey11; ///< 0x2AC
    f32 panelKey12; ///< 0x2B0
    f32 panelKey13; ///< 0x2B4
    f32 panelKey14; ///< 0x2B8
    f32 panelKey15; ///< 0x2BC
    f32 panelKey16; ///< 0x2C0
    f32 panelKey17; ///< 0x2C4
    f32 panelKey18; ///< 0x2C8
    f32 panelKey19; ///< 0x2CC
    f32 panelKey20; ///< 0x2D0
    f32 panelKey21; ///< 0x2D4
    f32 panelKey22; ///< 0x2D8
    f32 panelKey23; ///< 0x2DC
    f32 panelKey24; ///< 0x2E0
    f32 panelKey25; ///< 0x2E4
    f32 panelKey26; ///< 0x2E8
    f32 panelKey27; ///< 0x2EC
    f32 panelKey28; ///< 0x2F0
    f32 panelKey29; ///< 0x2F4
    f32 panelKey30; ///< 0x2F8
    f32 panelKey31; ///< 0x2FC
    f32 panelKey32; ///< 0x300
    f32 panelKey33; ///< 0x304
    f32 panelKey34; ///< 0x308
    f32 panelKey35; ///< 0x30C
    f32 panelKey36; ///< 0x310
    f32 panelKey37; ///< 0x314
    f32 panelKey38; ///< 0x318
    f32 panelKey39; ///< 0x31C
    f32 panelKey40; ///< 0x320
    f32 panelKey41; ///< 0x324
    f32 panelKey42; ///< 0x328
    f32 panelKey43; ///< 0x32C
    f32 panelKey44; ///< 0x330
    f32 panelKey45; ///< 0x334
    f32 panelKey46; ///< 0x338
    f32 panelKey47; ///< 0x33C
    f32 panelKey48; ///< 0x340
    f32 panelKey49; ///< 0x344
    f32 panelKey50; ///< 0x348
    f32 panelKey51; ///< 0x34C
    f32 panelKey52; ///< 0x350
    f32 panelKey53; ///< 0x354
    f32 panelKey54; ///< 0x358
    f32 panelKey55; ///< 0x35C
    f32 panelKey56; ///< 0x360
    f32 panelKey57; ///< 0x364
    f32 panelKey58; ///< 0x368
    f32 panelKey59; ///< 0x36C
    f32 panelKey60; ///< 0x370
    f32 panelKey61; ///< 0x374
    f32 panelKey62; ///< 0x378
    f32 panelKey63; ///< 0x37C
    u8 unk380[4]; ///< 0x380
    f32 panelTimer; ///< 0x384
    f32 panelTimerStart; ///< 0x388
    f32 panelTimerEnd; ///< 0x38C
    f32 panelKey0From; ///< 0x390
    f32 panelKey1From; ///< 0x394
    f32 panelKey0To; ///< 0x398
    f32 panelKey1To; ///< 0x39C
    f32 panelKey2From; ///< 0x3A0
    f32 panelKey3From; ///< 0x3A4
    f32 panelKey2To; ///< 0x3A8
    f32 panelKey3To; ///< 0x3AC
    f32 panelKey4From; ///< 0x3B0
    f32 panelKey5From; ///< 0x3B4
    f32 panelKey4To; ///< 0x3B8
    f32 panelKey5To; ///< 0x3BC
    f32 panelKey6From; ///< 0x3C0
    f32 panelKey7From; ///< 0x3C4
    f32 panelKey6To; ///< 0x3C8
    f32 panelKey7To; ///< 0x3CC
    f32 panelKey8From; ///< 0x3D0
    f32 panelKey9From; ///< 0x3D4
    f32 panelKey8To; ///< 0x3D8
    f32 panelKey9To; ///< 0x3DC
    f32 panelKey10From; ///< 0x3E0
    f32 panelKey11From; ///< 0x3E4
    f32 panelKey10To; ///< 0x3E8
    f32 panelKey11To; ///< 0x3EC
    f32 panelKey12From; ///< 0x3F0
    f32 panelKey13From; ///< 0x3F4
    f32 panelKey12To; ///< 0x3F8
    f32 panelKey13To; ///< 0x3FC
    f32 panelKey14From; ///< 0x400
    f32 panelKey15From; ///< 0x404
    f32 panelKey14To; ///< 0x408
    f32 panelKey15To; ///< 0x40C
    f32 panelKey16From; ///< 0x410
    f32 panelKey17From; ///< 0x414
    f32 panelKey16To; ///< 0x418
    f32 panelKey17To; ///< 0x41C
    f32 panelKey18From; ///< 0x420
    f32 panelKey19From; ///< 0x424
    f32 panelKey18To; ///< 0x428
    f32 panelKey19To; ///< 0x42C
    f32 panelKey20From; ///< 0x430
    f32 panelKey21From; ///< 0x434
    f32 panelKey20To; ///< 0x438
    f32 panelKey21To; ///< 0x43C
    f32 panelKey22From; ///< 0x440
    f32 panelKey23From; ///< 0x444
    f32 panelKey22To; ///< 0x448
    f32 panelKey23To; ///< 0x44C
    f32 panelKey24From; ///< 0x450
    f32 panelKey25From; ///< 0x454
    f32 panelKey24To; ///< 0x458
    f32 blend0DstB; ///< 0x45C
    f32 blend1SrcA; ///< 0x460
    f32 blend1SrcB; ///< 0x464
    f32 blend1DstA; ///< 0x468
    f32 blend1DstB; ///< 0x46C
    f32 blend2SrcA; ///< 0x470
    f32 blend2SrcB; ///< 0x474
    f32 blend2DstA; ///< 0x478
    f32 blend2DstB; ///< 0x47C
    f32 blend3SrcA; ///< 0x480
    f32 blend3SrcB; ///< 0x484
    f32 blend3DstA; ///< 0x488
    f32 blend3DstB; ///< 0x48C
    f32 blend4SrcA; ///< 0x490
    f32 blend4SrcB; ///< 0x494
    f32 blend4DstA; ///< 0x498
    f32 blend4DstB; ///< 0x49C
    f32 blend5SrcA; ///< 0x4A0
    f32 blend5SrcB; ///< 0x4A4
    f32 blend5DstA; ///< 0x4A8
    f32 blend5DstB; ///< 0x4AC
    f32 blend6SrcA; ///< 0x4B0
    f32 blend6SrcB; ///< 0x4B4
    f32 blend6DstA; ///< 0x4B8
    f32 blend6DstB; ///< 0x4BC
    f32 blend7SrcA; ///< 0x4C0
    f32 blend7SrcB; ///< 0x4C4
    f32 blend7DstA; ///< 0x4C8
    f32 blend7DstB; ///< 0x4CC
    f32 blend8SrcA; ///< 0x4D0
    f32 blend8SrcB; ///< 0x4D4
    f32 blend8DstA; ///< 0x4D8
    f32 blend8DstB; ///< 0x4DC
    f32 blend9SrcA; ///< 0x4E0
    f32 blend9SrcB; ///< 0x4E4
    f32 blend9DstA; ///< 0x4E8
    f32 blend9DstB; ///< 0x4EC
    f32 blend10SrcA; ///< 0x4F0
    f32 blend10SrcB; ///< 0x4F4
    f32 blend10DstA; ///< 0x4F8
    f32 blend10DstB; ///< 0x4FC
    f32 blend11SrcA; ///< 0x500
    f32 blend11SrcB; ///< 0x504
    f32 blend11DstA; ///< 0x508
    f32 blend11DstB; ///< 0x50C
    f32 blend12SrcA; ///< 0x510
    f32 blend12SrcB; ///< 0x514
    f32 blend12DstA; ///< 0x518
    f32 blend12DstB; ///< 0x51C
    f32 blend13SrcA; ///< 0x520
    f32 blend13SrcB; ///< 0x524
    f32 blend13DstA; ///< 0x528
    f32 blend13DstB; ///< 0x52C
    f32 blend14SrcA; ///< 0x530
    f32 blend14SrcB; ///< 0x534
    f32 blend14DstA; ///< 0x538
    f32 blend14DstB; ///< 0x53C
    f32 blend15SrcA; ///< 0x540
    f32 blend15SrcB; ///< 0x544
    f32 blend15DstA; ///< 0x548
    f32 blend15DstB; ///< 0x54C
    f32 blend16SrcA; ///< 0x550
    f32 blend16SrcB; ///< 0x554
    f32 blend16DstA; ///< 0x558
    f32 blend16DstB; ///< 0x55C
    f32 blend17SrcA; ///< 0x560
    f32 blend17SrcB; ///< 0x564
    f32 blend17DstA; ///< 0x568
    f32 blend17DstB; ///< 0x56C
    f32 blend18SrcA; ///< 0x570
    f32 blend18SrcB; ///< 0x574
    f32 blend18DstA; ///< 0x578
    f32 blend18DstB; ///< 0x57C
    f32 blend19SrcA; ///< 0x580
    f32 blend19SrcB; ///< 0x584
    f32 blend19DstA; ///< 0x588
    f32 blend19DstB; ///< 0x58C
    f32 blendState; ///< 0x590
    f32 blendOut1; ///< 0x594
    f32 blendOut2; ///< 0x598
    f32 blendOut3; ///< 0x59C
    f32 blendOut4; ///< 0x5A0
    f32 blendOut5; ///< 0x5A4
    f32 blendOut6; ///< 0x5A8
    f32 blendOut7; ///< 0x5AC
    f32 blendOut8; ///< 0x5B0
    f32 blendOut9; ///< 0x5B4
    f32 blendOut10; ///< 0x5B8
    f32 blendOut11; ///< 0x5BC
    f32 blendOut12; ///< 0x5C0
    f32 blendOut13; ///< 0x5C4
    f32 blendOut14; ///< 0x5C8
    f32 blendOut15; ///< 0x5CC
    f32 blendOut16; ///< 0x5D0
    f32 blendOut17; ///< 0x5D4
    f32 blendOut18; ///< 0x5D8
    f32 blendOut19; ///< 0x5DC
    f32 blendOut20; ///< 0x5E0
    f32 blendOut21; ///< 0x5E4
    f32 blendOut22; ///< 0x5E8
    f32 blendOut23; ///< 0x5EC
    f32 blendOut24; ///< 0x5F0
    f32 blendOut25; ///< 0x5F4
    f32 blendOut26; ///< 0x5F8
    f32 blendOut27; ///< 0x5FC
    u8 unk600[4]; ///< 0x600
    f32 blendTime; ///< 0x604
    f32 blendStart; ///< 0x608
    f32 blendDuration; ///< 0x60C
    f32 key0SrcA; ///< 0x610
    f32 key0SrcB; ///< 0x614
    f32 key0DstA; ///< 0x618
    f32 key0DstB; ///< 0x61C
    f32 key1SrcA; ///< 0x620
    f32 key1SrcB; ///< 0x624
    f32 key1DstA; ///< 0x628
    f32 key1DstB; ///< 0x62C
    f32 key2SrcA; ///< 0x630
    f32 key2SrcB; ///< 0x634
    f32 key2DstA; ///< 0x638
    f32 key2DstB; ///< 0x63C
    f32 key3SrcA; ///< 0x640
    f32 key3SrcB; ///< 0x644
    f32 key3DstA; ///< 0x648
    f32 key3DstB; ///< 0x64C
    f32 key4SrcA; ///< 0x650
    f32 key4SrcB; ///< 0x654
    f32 key4DstA; ///< 0x658
    f32 key4DstB; ///< 0x65C
    f32 key5SrcA; ///< 0x660
    f32 key5SrcB; ///< 0x664
    f32 key5DstA; ///< 0x668
    f32 key5DstB; ///< 0x66C
    f32 key6SrcA; ///< 0x670
    f32 key6SrcB; ///< 0x674
    f32 key6DstA; ///< 0x678
    f32 key6DstB; ///< 0x67C
    f32 key7SrcA; ///< 0x680
    f32 key7SrcB; ///< 0x684
    f32 key7DstA; ///< 0x688
    f32 key7DstB; ///< 0x68C
    f32 key8SrcA; ///< 0x690
    f32 key8SrcB; ///< 0x694
    f32 key8DstA; ///< 0x698
    f32 key8DstB; ///< 0x69C
    f32 key9SrcA; ///< 0x6A0
    f32 key9SrcB; ///< 0x6A4
    f32 key9DstA; ///< 0x6A8
    f32 key9DstB; ///< 0x6AC
    f32 key10SrcA; ///< 0x6B0
    f32 key10SrcB; ///< 0x6B4
    f32 fadeToA; ///< 0x6B8
    f32 fadeToB; ///< 0x6BC
    f32 fadeFromC; ///< 0x6C0
    f32 fadeFromD; ///< 0x6C4
    f32 fadeToC; ///< 0x6C8
    f32 fadeToD; ///< 0x6CC
    f32 fadeFromE; ///< 0x6D0
    f32 fadeFromF; ///< 0x6D4
    f32 fadeToE; ///< 0x6D8
    f32 fadeToF; ///< 0x6DC
    f32 fadeFromG; ///< 0x6E0
    f32 fadeFromH; ///< 0x6E4
    f32 fadeToG; ///< 0x6E8
    f32 fadeToH; ///< 0x6EC
    u8 unk6f0[72]; ///< 0x6F0
    f32 tween; ///< 0x738
    u8 unk73c[60]; ///< 0x73C
    u8 blendKeyTableB[192]; ///< 0x778
    f32 cornerA; ///< 0x838
    f32 cornerB; ///< 0x83C
    f32 cornerC; ///< 0x840
    f32 cornerD; ///< 0x844
    f32 cornerE; ///< 0x848
    f32 cornerF; ///< 0x84C
    f32 cornerG; ///< 0x850
    f32 cornerH; ///< 0x854
    f32 cornerI; ///< 0x858
    f32 cornerJ; ///< 0x85C
    f32 cornerK; ///< 0x860
    f32 cornerL; ///< 0x864
    f32 cornerM; ///< 0x868
    f32 cornerN; ///< 0x86C
    f32 cornerO; ///< 0x870
    f32 cornerP; ///< 0x874
    u8 unk878[4]; ///< 0x878
    f32 centerX; ///< 0x87C
    u8 unk880[172]; ///< 0x880
    f32 blendTimer; ///< 0x92C
    f32 blendCur; ///< 0x930
    f32 blendEnd; ///< 0x934
    f32 cornerAStart; ///< 0x938
    f32 cornerBStart; ///< 0x93C
    f32 cornerAEnd; ///< 0x940
    f32 cornerBEnd; ///< 0x944
    f32 cornerCStart; ///< 0x948
    f32 cornerDStart; ///< 0x94C
    f32 cornerCEnd; ///< 0x950
    f32 cornerDEnd; ///< 0x954
    f32 cornerEStart; ///< 0x958
    f32 cornerFStart; ///< 0x95C
    f32 cornerEEnd; ///< 0x960
    f32 cornerFEnd; ///< 0x964
    f32 cornerGStart; ///< 0x968
    f32 cornerHStart; ///< 0x96C
    f32 cornerGEnd; ///< 0x970
    f32 cornerHEnd; ///< 0x974
    f32 cornerIStart; ///< 0x978
    f32 cornerJStart; ///< 0x97C
    f32 cornerIEnd; ///< 0x980
    f32 cornerJEnd; ///< 0x984
    f32 cornerKStart; ///< 0x988
    f32 cornerLStart; ///< 0x98C
    f32 cornerKEnd; ///< 0x990
    f32 cornerLEnd; ///< 0x994
    f32 cornerMStart; ///< 0x998
    f32 cornerNStart; ///< 0x99C
    f32 cornerMEnd; ///< 0x9A0
    f32 cornerNEnd; ///< 0x9A4
    f32 cornerOStart; ///< 0x9A8
    f32 cornerPStart; ///< 0x9AC
    f32 cornerOEnd; ///< 0x9B0
    f32 cornerPEnd; ///< 0x9B4
    u8 unk9b8[352]; ///< 0x9B8
    u8 stepBits; ///< 0xB18
    u8 unkb19[3]; ///< 0xB19
    s32 slideTimer; ///< 0xB1C
    f32 slideEnd; ///< 0xB20
    s32 scrollTimer; ///< 0xB24
    f32 scrollEnd; ///< 0xB28
    s32 wipeTimer; ///< 0xB2C
    f32 wipeEnd; ///< 0xB30
    s32 zoomTimer; ///< 0xB34
    f32 zoomEnd; ///< 0xB38
    u8 unkb3c[4]; ///< 0xB3C
    u8 labelAnimKeys[168]; ///< 0xB40
    f32 labelAlpha; ///< 0xBE8
    f32 labelScale; ///< 0xBEC
    f32 labelAlphaFrom; ///< 0xBF0
    f32 labelScaleFrom; ///< 0xBF4
    f32 labelAlphaTo; ///< 0xBF8
    f32 labelScaleTo; ///< 0xBFC
    f32 posMix; ///< 0xC00
    f32 posStart; ///< 0xC04
    f32 posEnd; ///< 0xC08
    f32 moveTimer; ///< 0xC0C
    f32 moveEnd; ///< 0xC10
    s32 pulseScale; ///< 0xC14
    f32 pulseValue; ///< 0xC18
    f32 pulseBase; ///< 0xC1C
    s32 waitTimer; ///< 0xC20
    u8 unkc24[4]; ///< 0xC24
    f32 waitEnd; ///< 0xC28
    u8 unkc2c[2160]; ///< 0xC2C
    f32 hudSlotA; ///< 0x149C
    f32 hudSlotB; ///< 0x14A0
    f32 hudSlotC; ///< 0x14A4
    f32 hudSlotD; ///< 0x14A8
    f32 hudSlotE; ///< 0x14AC
    f32 hudSlotF; ///< 0x14B0
    f32 hudSlotG; ///< 0x14B4
    f32 hudSlotH; ///< 0x14B8
    f32 hudSlotI; ///< 0x14BC
    f32 hudSlotJ; ///< 0x14C0
    f32 hudSlotK; ///< 0x14C4
    f32 hudSlotL; ///< 0x14C8
    f32 hudSlotM; ///< 0x14CC
    f32 hudSlotN; ///< 0x14D0
    f32 hudSlotO; ///< 0x14D4
    f32 hudSlotP; ///< 0x14D8
    u8 unk14dc[4]; ///< 0x14DC
    f32 hudOffset; ///< 0x14E0
    u8 unk14e4[124]; ///< 0x14E4
    f32 hudTimer; ///< 0x1560
    f32 hudRate; ///< 0x1564
    f32 hudEnd; ///< 0x1568
    f32 hudSlotAStart; ///< 0x156C
    f32 hudSlotBStart; ///< 0x1570
    f32 hudSlotAEnd; ///< 0x1574
    f32 hudSlotBEnd; ///< 0x1578
    f32 hudSlotCStart; ///< 0x157C
    f32 hudSlotDStart; ///< 0x1580
    f32 hudSlotCEnd; ///< 0x1584
    f32 hudSlotDEnd; ///< 0x1588
    f32 hudSlotEStart; ///< 0x158C
    f32 hudSlotFStart; ///< 0x1590
    f32 hudSlotEEnd; ///< 0x1594
    f32 hudSlotFEnd; ///< 0x1598
    f32 hudSlotGStart; ///< 0x159C
    f32 hudSlotHStart; ///< 0x15A0
    f32 hudSlotGEnd; ///< 0x15A4
    f32 hudSlotHEnd; ///< 0x15A8
    f32 hudSlotIStart; ///< 0x15AC
    f32 hudSlotJStart; ///< 0x15B0
    f32 hudSlotIEnd; ///< 0x15B4
    f32 hudSlotJEnd; ///< 0x15B8
    f32 hudSlotKStart; ///< 0x15BC
    f32 hudSlotLStart; ///< 0x15C0
    f32 hudSlotKEnd; ///< 0x15C4
    f32 hudSlotLEnd; ///< 0x15C8
    f32 hudSlotMStart; ///< 0x15CC
    f32 hudSlotNStart; ///< 0x15D0
    f32 hudSlotMEnd; ///< 0x15D4
    f32 hudSlotNEnd; ///< 0x15D8
    f32 hudSlotOStart; ///< 0x15DC
    f32 hudSlotPStart; ///< 0x15E0
    f32 hudSlotOEnd; ///< 0x15E4
    f32 hudSlotPEnd; ///< 0x15E8
    u8 unk15ec[4272]; ///< 0x15EC
    s32 msgTimer; ///< 0x269C
    f32 msgEnd; ///< 0x26A0
} itfMsgProcWindowSimpleWork;
SIZE_ASSERT(itfMsgProcWindowSimpleWork, 9892);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, flags, 0);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk4, 4);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, mode, 16);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk12, 18);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendRatio, 24);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, posX, 28);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, posY, 32);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, posZ, 36);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk28, 40);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, lineOutX, 160);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, lineOutY, 164);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, lineX, 168);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, lineY, 172);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, lineRot, 176);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, angleOffset, 180);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, workFlags, 184);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, timerCur, 188);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, rateFrom, 192);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, timerMax, 196);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendVal, 200);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendFrom, 204);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendTo, 208);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, slidePos, 212);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, slideFrom, 216);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, slideTarget, 220);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, stateFlags, 224);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unke2, 226);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, curVal, 228);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, nextVal, 232);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, velXSaved, 236);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unkf0, 240);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, velX, 244);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, velYSaved, 248);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unkfc, 252);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, velY, 256);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, timer, 260);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, timerEnd, 264);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, offsetX, 268);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, offsetXFrom, 272);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, offsetXTo, 276);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, offsetY, 280);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, offsetYFrom, 284);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, offsetYTo, 288);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, angle, 292);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, angleFrom, 296);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, angleTo, 300);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, animState, 304);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk131, 305);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, angleBase, 376);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk17c, 380);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendKeyTable, 448);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey0, 640);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey1, 644);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey2, 648);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey3, 652);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey4, 656);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey5, 660);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey6, 664);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey7, 668);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey8, 672);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey9, 676);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey10, 680);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey11, 684);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey12, 688);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey13, 692);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey14, 696);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey15, 700);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey16, 704);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey17, 708);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey18, 712);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey19, 716);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey20, 720);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey21, 724);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey22, 728);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey23, 732);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey24, 736);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey25, 740);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey26, 744);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey27, 748);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey28, 752);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey29, 756);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey30, 760);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey31, 764);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey32, 768);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey33, 772);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey34, 776);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey35, 780);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey36, 784);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey37, 788);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey38, 792);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey39, 796);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey40, 800);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey41, 804);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey42, 808);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey43, 812);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey44, 816);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey45, 820);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey46, 824);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey47, 828);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey48, 832);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey49, 836);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey50, 840);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey51, 844);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey52, 848);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey53, 852);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey54, 856);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey55, 860);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey56, 864);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey57, 868);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey58, 872);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey59, 876);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey60, 880);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey61, 884);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey62, 888);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey63, 892);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk380, 896);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelTimer, 900);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelTimerStart, 904);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelTimerEnd, 908);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey0From, 912);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey1From, 916);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey0To, 920);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey1To, 924);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey2From, 928);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey3From, 932);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey2To, 936);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey3To, 940);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey4From, 944);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey5From, 948);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey4To, 952);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey5To, 956);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey6From, 960);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey7From, 964);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey6To, 968);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey7To, 972);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey8From, 976);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey9From, 980);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey8To, 984);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey9To, 988);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey10From, 992);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey11From, 996);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey10To, 1000);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey11To, 1004);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey12From, 1008);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey13From, 1012);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey12To, 1016);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey13To, 1020);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey14From, 1024);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey15From, 1028);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey14To, 1032);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey15To, 1036);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey16From, 1040);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey17From, 1044);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey16To, 1048);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey17To, 1052);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey18From, 1056);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey19From, 1060);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey18To, 1064);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey19To, 1068);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey20From, 1072);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey21From, 1076);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey20To, 1080);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey21To, 1084);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey22From, 1088);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey23From, 1092);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey22To, 1096);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey23To, 1100);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey24From, 1104);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey25From, 1108);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, panelKey24To, 1112);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend0DstB, 1116);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend1SrcA, 1120);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend1SrcB, 1124);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend1DstA, 1128);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend1DstB, 1132);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend2SrcA, 1136);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend2SrcB, 1140);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend2DstA, 1144);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend2DstB, 1148);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend3SrcA, 1152);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend3SrcB, 1156);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend3DstA, 1160);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend3DstB, 1164);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend4SrcA, 1168);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend4SrcB, 1172);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend4DstA, 1176);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend4DstB, 1180);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend5SrcA, 1184);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend5SrcB, 1188);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend5DstA, 1192);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend5DstB, 1196);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend6SrcA, 1200);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend6SrcB, 1204);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend6DstA, 1208);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend6DstB, 1212);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend7SrcA, 1216);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend7SrcB, 1220);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend7DstA, 1224);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend7DstB, 1228);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend8SrcA, 1232);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend8SrcB, 1236);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend8DstA, 1240);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend8DstB, 1244);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend9SrcA, 1248);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend9SrcB, 1252);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend9DstA, 1256);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend9DstB, 1260);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend10SrcA, 1264);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend10SrcB, 1268);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend10DstA, 1272);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend10DstB, 1276);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend11SrcA, 1280);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend11SrcB, 1284);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend11DstA, 1288);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend11DstB, 1292);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend12SrcA, 1296);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend12SrcB, 1300);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend12DstA, 1304);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend12DstB, 1308);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend13SrcA, 1312);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend13SrcB, 1316);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend13DstA, 1320);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend13DstB, 1324);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend14SrcA, 1328);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend14SrcB, 1332);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend14DstA, 1336);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend14DstB, 1340);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend15SrcA, 1344);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend15SrcB, 1348);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend15DstA, 1352);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend15DstB, 1356);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend16SrcA, 1360);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend16SrcB, 1364);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend16DstA, 1368);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend16DstB, 1372);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend17SrcA, 1376);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend17SrcB, 1380);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend17DstA, 1384);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend17DstB, 1388);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend18SrcA, 1392);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend18SrcB, 1396);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend18DstA, 1400);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend18DstB, 1404);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend19SrcA, 1408);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend19SrcB, 1412);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend19DstA, 1416);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blend19DstB, 1420);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendState, 1424);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut1, 1428);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut2, 1432);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut3, 1436);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut4, 1440);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut5, 1444);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut6, 1448);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut7, 1452);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut8, 1456);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut9, 1460);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut10, 1464);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut11, 1468);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut12, 1472);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut13, 1476);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut14, 1480);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut15, 1484);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut16, 1488);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut17, 1492);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut18, 1496);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut19, 1500);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut20, 1504);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut21, 1508);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut22, 1512);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut23, 1516);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut24, 1520);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut25, 1524);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut26, 1528);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendOut27, 1532);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk600, 1536);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendTime, 1540);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendStart, 1544);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendDuration, 1548);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key0SrcA, 1552);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key0SrcB, 1556);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key0DstA, 1560);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key0DstB, 1564);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key1SrcA, 1568);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key1SrcB, 1572);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key1DstA, 1576);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key1DstB, 1580);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key2SrcA, 1584);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key2SrcB, 1588);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key2DstA, 1592);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key2DstB, 1596);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key3SrcA, 1600);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key3SrcB, 1604);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key3DstA, 1608);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key3DstB, 1612);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key4SrcA, 1616);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key4SrcB, 1620);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key4DstA, 1624);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key4DstB, 1628);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key5SrcA, 1632);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key5SrcB, 1636);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key5DstA, 1640);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key5DstB, 1644);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key6SrcA, 1648);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key6SrcB, 1652);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key6DstA, 1656);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key6DstB, 1660);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key7SrcA, 1664);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key7SrcB, 1668);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key7DstA, 1672);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key7DstB, 1676);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key8SrcA, 1680);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key8SrcB, 1684);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key8DstA, 1688);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key8DstB, 1692);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key9SrcA, 1696);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key9SrcB, 1700);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key9DstA, 1704);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key9DstB, 1708);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key10SrcA, 1712);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, key10SrcB, 1716);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToA, 1720);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToB, 1724);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeFromC, 1728);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeFromD, 1732);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToC, 1736);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToD, 1740);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeFromE, 1744);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeFromF, 1748);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToE, 1752);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToF, 1756);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeFromG, 1760);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeFromH, 1764);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToG, 1768);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, fadeToH, 1772);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk6f0, 1776);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, tween, 1848);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk73c, 1852);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendKeyTableB, 1912);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerA, 2104);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerB, 2108);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerC, 2112);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerD, 2116);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerE, 2120);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerF, 2124);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerG, 2128);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerH, 2132);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerI, 2136);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerJ, 2140);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerK, 2144);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerL, 2148);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerM, 2152);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerN, 2156);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerO, 2160);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerP, 2164);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk878, 2168);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, centerX, 2172);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk880, 2176);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendTimer, 2348);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendCur, 2352);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, blendEnd, 2356);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerAStart, 2360);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerBStart, 2364);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerAEnd, 2368);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerBEnd, 2372);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerCStart, 2376);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerDStart, 2380);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerCEnd, 2384);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerDEnd, 2388);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerEStart, 2392);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerFStart, 2396);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerEEnd, 2400);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerFEnd, 2404);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerGStart, 2408);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerHStart, 2412);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerGEnd, 2416);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerHEnd, 2420);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerIStart, 2424);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerJStart, 2428);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerIEnd, 2432);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerJEnd, 2436);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerKStart, 2440);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerLStart, 2444);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerKEnd, 2448);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerLEnd, 2452);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerMStart, 2456);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerNStart, 2460);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerMEnd, 2464);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerNEnd, 2468);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerOStart, 2472);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerPStart, 2476);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerOEnd, 2480);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, cornerPEnd, 2484);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk9b8, 2488);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, stepBits, 2840);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unkb19, 2841);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, slideTimer, 2844);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, slideEnd, 2848);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, scrollTimer, 2852);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, scrollEnd, 2856);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, wipeTimer, 2860);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, wipeEnd, 2864);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, zoomTimer, 2868);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, zoomEnd, 2872);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unkb3c, 2876);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, labelAnimKeys, 2880);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, labelAlpha, 3048);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, labelScale, 3052);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, labelAlphaFrom, 3056);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, labelScaleFrom, 3060);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, labelAlphaTo, 3064);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, labelScaleTo, 3068);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, posMix, 3072);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, posStart, 3076);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, posEnd, 3080);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, moveTimer, 3084);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, moveEnd, 3088);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, pulseScale, 3092);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, pulseValue, 3096);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, pulseBase, 3100);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, waitTimer, 3104);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unkc24, 3108);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, waitEnd, 3112);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unkc2c, 3116);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotA, 5276);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotB, 5280);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotC, 5284);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotD, 5288);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotE, 5292);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotF, 5296);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotG, 5300);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotH, 5304);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotI, 5308);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotJ, 5312);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotK, 5316);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotL, 5320);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotM, 5324);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotN, 5328);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotO, 5332);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotP, 5336);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk14dc, 5340);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudOffset, 5344);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk14e4, 5348);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudTimer, 5472);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudRate, 5476);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudEnd, 5480);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotAStart, 5484);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotBStart, 5488);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotAEnd, 5492);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotBEnd, 5496);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotCStart, 5500);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotDStart, 5504);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotCEnd, 5508);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotDEnd, 5512);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotEStart, 5516);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotFStart, 5520);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotEEnd, 5524);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotFEnd, 5528);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotGStart, 5532);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotHStart, 5536);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotGEnd, 5540);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotHEnd, 5544);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotIStart, 5548);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotJStart, 5552);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotIEnd, 5556);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotJEnd, 5560);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotKStart, 5564);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotLStart, 5568);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotKEnd, 5572);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotLEnd, 5576);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotMStart, 5580);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotNStart, 5584);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotMEnd, 5588);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotNEnd, 5592);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotOStart, 5596);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotPStart, 5600);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotOEnd, 5604);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, hudSlotPEnd, 5608);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, unk15ec, 5612);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, msgTimer, 9884);
OFFSET_ASSERT(itfMsgProcWindowSimpleWork, msgEnd, 9888);

/// Size 0x8.
typedef struct itfPosition_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
} itfPosition;
SIZE_ASSERT(itfPosition, 8);
OFFSET_ASSERT(itfPosition, posX, 0);
OFFSET_ASSERT(itfPosition, posY, 4);

#ifdef __cplusplus
extern "C" {
#endif
s64 itfMsgProcedure_SIMPLE(void *a1, s64 a2);
bool itfMsgProcWindowSimpleUpdate(s32 a0, itfMsgProcWindowSimpleWork *a1);
s32 updateMsgWindow_SIMPLE_SELECT(s32 id, itfMsgProcMsgSimpleWork_t *pWork);
void itfMsgProcSetSelectFontExParam_SIMPLE(s32 id, FontReqExParam_t *pExParam, s32 select);
s64 itfMsgWindowClear(void);
s64 itfMsgDrawEffect(f32 a1);
void itfOverlayPosSet(itfPosition *pPos);
s64 frFontItfNoop(void);
itfMsgProcedureGetData_ret_t *itfMsgProcedureClose(s32 id);
extern u8 ITF_MSG_WINDOW_ANIM_PARAMS[160] HIDDEN;
extern s16 itfMesManagerDrawMode HIDDEN;
extern itfMesManagerBaseYValue itfMesManagerBaseY HIDDEN;
extern itfMesManagerBaseXValue itfMesManagerBaseX HIDDEN;
extern itfMesManagerOffsetYValue itfMesManagerOffsetY HIDDEN;
extern itfMesScaleX itfMesManagerScaleX HIDDEN;
extern itfMesScaleY itfMesManagerScaleY HIDDEN;
extern u8 itfMesManagerVisible2 HIDDEN;
extern itfMesCursorPos itfMesManagerCursor HIDDEN;
extern u8 itfMesManagerVisible1 HIDDEN;
extern itfMesBaseOffset itfMesManagerScaleFactor HIDDEN;
extern char itfMesManagerEntries[7052] HIDDEN;
#ifdef __cplusplus
}
#endif
