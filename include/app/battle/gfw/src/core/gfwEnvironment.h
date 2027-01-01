#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"

/// Size 0x2E0.
typedef struct btlBattleStatusAnimState_tag
{
    u8 unk0[728]; ///< 0x0
    s64 pSource; ///< 0x2D8
} btlBattleStatusAnimState;
SIZE_ASSERT(btlBattleStatusAnimState, 736);
OFFSET_ASSERT(btlBattleStatusAnimState, unk0, 0);
OFFSET_ASSERT(btlBattleStatusAnimState, pSource, 728);

/// Size 0x848.
typedef struct btlBattleStatusAnim_tag
{
    u8 unk0[8]; ///< 0x0
    btlBattleStatusAnimState *pAnimState; ///< 0x8
    u8 unk10[1120]; ///< 0x10
    s64 started; ///< 0x470
    f32 initValue; ///< 0x478
    s32 state; ///< 0x47C
    s32 lastState; ///< 0x480
    s32 saveState; ///< 0x484
    s32 saveId; ///< 0x488
    s32 pending; ///< 0x48C
    s32 id; ///< 0x490
    u8 pad_494[4]; ///< 0x494
    s64 timeLeft; ///< 0x498
    f32 speed; ///< 0x4A0
    s32 curDir; ///< 0x4A4
    s32 prevDir; ///< 0x4A8
    s32 endFrame; ///< 0x4AC
    s32 loopCount; ///< 0x4B0
    s32 startFrame; ///< 0x4B4
    s32 enabled; ///< 0x4B8
    u8 pad_4bc[4]; ///< 0x4BC
    s64 alpha; ///< 0x4C0
    f32 curScale; ///< 0x4C8
    s32 prevScale; ///< 0x4CC
    s32 endValue; ///< 0x4D0
    s32 counter; ///< 0x4D4
    s32 startValue; ///< 0x4D8
    s32 unk4d4; ///< 0x4DC
    s32 unk4d8; ///< 0x4E0
    u8 unk4dc[316]; ///< 0x4E4
    s64 isActive; ///< 0x620
    s64 progress; ///< 0x628
    f32 lastProgress; ///< 0x630
    s32 lastProgressRaw; ///< 0x634
    s32 baseId; ///< 0x638
    s32 hitCount; ///< 0x63C
    s32 targetId; ///< 0x640
    s32 visible; ///< 0x644
    s32 velX; ///< 0x648
    u8 pad_64c[4]; ///< 0x64C
    s64 posX; ///< 0x650
    f32 posXPrev; ///< 0x658
    s32 layer; ///< 0x65C
    s32 unk654; ///< 0x660
    s32 layerPrev; ///< 0x664
    s32 loop; ///< 0x668
    s32 unk660; ///< 0x66C
    s32 rate; ///< 0x670
    u8 pad_674[4]; ///< 0x674
    s64 flags; ///< 0x678
    f32 srcId; ///< 0x680
    s32 unk674; ///< 0x684
    s32 srcIndex; ///< 0x688
    s32 unk67c; ///< 0x68C
    s32 unk680; ///< 0x690
    s32 unk684; ///< 0x694
    s32 unk688; ///< 0x698
    u8 unk68c[428]; ///< 0x69C
} btlBattleStatusAnim;
SIZE_ASSERT(btlBattleStatusAnim, 2120);
OFFSET_ASSERT(btlBattleStatusAnim, unk0, 0);
OFFSET_ASSERT(btlBattleStatusAnim, pAnimState, 8);
OFFSET_ASSERT(btlBattleStatusAnim, unk10, 16);
OFFSET_ASSERT(btlBattleStatusAnim, started, 1136);
OFFSET_ASSERT(btlBattleStatusAnim, initValue, 1144);
OFFSET_ASSERT(btlBattleStatusAnim, state, 1148);
OFFSET_ASSERT(btlBattleStatusAnim, lastState, 1152);
OFFSET_ASSERT(btlBattleStatusAnim, saveState, 1156);
OFFSET_ASSERT(btlBattleStatusAnim, saveId, 1160);
OFFSET_ASSERT(btlBattleStatusAnim, pending, 1164);
OFFSET_ASSERT(btlBattleStatusAnim, id, 1168);
OFFSET_ASSERT(btlBattleStatusAnim, timeLeft, 1176);
OFFSET_ASSERT(btlBattleStatusAnim, speed, 1184);
OFFSET_ASSERT(btlBattleStatusAnim, curDir, 1188);
OFFSET_ASSERT(btlBattleStatusAnim, prevDir, 1192);
OFFSET_ASSERT(btlBattleStatusAnim, endFrame, 1196);
OFFSET_ASSERT(btlBattleStatusAnim, loopCount, 1200);
OFFSET_ASSERT(btlBattleStatusAnim, startFrame, 1204);
OFFSET_ASSERT(btlBattleStatusAnim, enabled, 1208);
OFFSET_ASSERT(btlBattleStatusAnim, alpha, 1216);
OFFSET_ASSERT(btlBattleStatusAnim, curScale, 1224);
OFFSET_ASSERT(btlBattleStatusAnim, prevScale, 1228);
OFFSET_ASSERT(btlBattleStatusAnim, endValue, 1232);
OFFSET_ASSERT(btlBattleStatusAnim, counter, 1236);
OFFSET_ASSERT(btlBattleStatusAnim, startValue, 1240);
OFFSET_ASSERT(btlBattleStatusAnim, unk4d4, 1244);
OFFSET_ASSERT(btlBattleStatusAnim, unk4d8, 1248);
OFFSET_ASSERT(btlBattleStatusAnim, unk4dc, 1252);
OFFSET_ASSERT(btlBattleStatusAnim, isActive, 1568);
OFFSET_ASSERT(btlBattleStatusAnim, progress, 1576);
OFFSET_ASSERT(btlBattleStatusAnim, lastProgress, 1584);
OFFSET_ASSERT(btlBattleStatusAnim, lastProgressRaw, 1588);
OFFSET_ASSERT(btlBattleStatusAnim, baseId, 1592);
OFFSET_ASSERT(btlBattleStatusAnim, hitCount, 1596);
OFFSET_ASSERT(btlBattleStatusAnim, targetId, 1600);
OFFSET_ASSERT(btlBattleStatusAnim, visible, 1604);
OFFSET_ASSERT(btlBattleStatusAnim, velX, 1608);
OFFSET_ASSERT(btlBattleStatusAnim, posX, 1616);
OFFSET_ASSERT(btlBattleStatusAnim, posXPrev, 1624);
OFFSET_ASSERT(btlBattleStatusAnim, layer, 1628);
OFFSET_ASSERT(btlBattleStatusAnim, unk654, 1632);
OFFSET_ASSERT(btlBattleStatusAnim, layerPrev, 1636);
OFFSET_ASSERT(btlBattleStatusAnim, loop, 1640);
OFFSET_ASSERT(btlBattleStatusAnim, unk660, 1644);
OFFSET_ASSERT(btlBattleStatusAnim, rate, 1648);
OFFSET_ASSERT(btlBattleStatusAnim, flags, 1656);
OFFSET_ASSERT(btlBattleStatusAnim, srcId, 1664);
OFFSET_ASSERT(btlBattleStatusAnim, unk674, 1668);
OFFSET_ASSERT(btlBattleStatusAnim, srcIndex, 1672);
OFFSET_ASSERT(btlBattleStatusAnim, unk67c, 1676);
OFFSET_ASSERT(btlBattleStatusAnim, unk680, 1680);
OFFSET_ASSERT(btlBattleStatusAnim, unk684, 1684);
OFFSET_ASSERT(btlBattleStatusAnim, unk688, 1688);
OFFSET_ASSERT(btlBattleStatusAnim, unk68c, 1692);

namespace gfw { 
/// Size 0x56A8.
class Environment
{
public:
    s64 m_pVtbl; ///< 0x0
    s64 m_pState; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    gfdRGBAFloat field_18; ///< 0x18
    gfdRGBAFloat field_28; ///< 0x28
    gfdRGBAFloat m_ColorC; ///< 0x38
    u8 m_unk48[56]; ///< 0x48
    s32 m_CellX; ///< 0x80
    s32 m_CellY; ///< 0x84
    s32 m_CellZ; ///< 0x88
    u8 m_unk8c[268]; ///< 0x8C
    gfdRGBAFloat m_ColorD; ///< 0x198
    gfdRGBAFloat m_ColorE; ///< 0x1A8
    gfdRGBAFloat m_ColorF; ///< 0x1B8
    u8 m_unk1c8[56]; ///< 0x1C8
    s32 m_GridX; ///< 0x200
    s32 m_GridY; ///< 0x204
    s32 m_GridZ; ///< 0x208
    u8 m_unk20c[28]; ///< 0x20C
    s32 m_Shape; ///< 0x228
    s32 m_Layer; ///< 0x22C
    s32 m_Slot; ///< 0x230
    s32 m_Tile; ///< 0x234
    s32 m_Index; ///< 0x238
    s32 m_Kind; ///< 0x23C
    u8 m_unk240[4]; ///< 0x240
    f32 m_Ratio; ///< 0x244
    f32 m_Weight; ///< 0x248
    u8 m_unk24c[8]; ///< 0x24C
    s32 m_Mode; ///< 0x254
    s32 m_Prio; ///< 0x258
    u8 m_unk25c[16]; ///< 0x25C
    s32 m_Anchor; ///< 0x26C
    s32 m_Target; ///< 0x270
    s32 m_Source; ///< 0x274
    u8 m_unk278[96]; ///< 0x278
    s32 m_Link; ///< 0x2D8
    s32 m_Head; ///< 0x2DC
    u8 m_unk2e0[28]; ///< 0x2E0
    s32 m_Stride; ///< 0x2FC
    s32 m_Offset; ///< 0x300
    s32 m_Length; ///< 0x304
    s32 m_Frame; ///< 0x308
    f32 m_Time; ///< 0x30C
    u8 m_unk310[44]; ///< 0x310
    s32 m_Hash; ///< 0x33C
    u8 m_unk340[8]; ///< 0x340
    s32 m_Id; ///< 0x348
    u8 m_unk34c[24]; ///< 0x34C
    s32 m_Group; ///< 0x364
    s32 m_Bank; ///< 0x368
    s32 m_Lane; ///< 0x36C
    s32 m_Cell; ///< 0x370
    s32 m_Sector; ///< 0x374
    u8 m_unk378[44]; ///< 0x378
    u8 m_PhysicsOn; ///< 0x3A4
    u8 m_unk3a5[7]; ///< 0x3A5
    u8 m_PhysicsMode; ///< 0x3AC
    u8 m_unk3ad[31]; ///< 0x3AD
    s32 m_Mask; ///< 0x3CC
    u8 m_unk3d0[160]; ///< 0x3D0
    s32 m_Phase; ///< 0x470
    f32 m_Timer; ///< 0x474
    f32 m_FadeStart; ///< 0x478
    f32 m_FadeEnd; ///< 0x47C
    f32 m_CellXLast; ///< 0x480
    f32 m_BlendA; ///< 0x484
    f32 m_BlendB; ///< 0x488
    f32 m_CellXDelta; ///< 0x48C
    u8 m_unk490[4]; ///< 0x490
    s32 m_Pause; ///< 0x494
    f32 m_Clock; ///< 0x498
    f32 m_ScaleMin; ///< 0x49C
    f32 m_ScaleMax; ///< 0x4A0
    f32 m_ScaleLast; ///< 0x4A4
    f32 m_OffsetMin; ///< 0x4A8
    f32 m_OffsetMax; ///< 0x4AC
    f32 m_ScaleDelta; ///< 0x4B0
    u8 m_unk4b4[4]; ///< 0x4B4
    s32 m_Reset; ///< 0x4B8
    f32 m_Age; ///< 0x4BC
    f32 m_Speed; ///< 0x4C0
    f32 m_Accel; ///< 0x4C4
    f32 m_CellZLast; ///< 0x4C8
    f32 m_Alpha; ///< 0x4CC
    f32 m_AlphaTo; ///< 0x4D0
    f32 m_CellZDelta; ///< 0x4D4
    u8 m_unk4d8[4]; ///< 0x4D8
    s32 m_Active; ///< 0x4DC
    f32 m_Elapsed; ///< 0x4E0
    f32 m_Dist; ///< 0x4E4
    f32 m_Radius; ///< 0x4E8
    f32 m_HslHueA; ///< 0x4EC
    f32 m_RangeMin; ///< 0x4F0
    f32 m_RangeMax; ///< 0x4F4
    f32 m_RangeMaxDelta; ///< 0x4F8
    u8 m_unk4fc[4]; ///< 0x4FC
    s32 m_Visible; ///< 0x500
    f32 m_Lerp; ///< 0x504
    f32 m_PosX; ///< 0x508
    f32 m_PosY; ///< 0x50C
    f32 m_HslSatA; ///< 0x510
    f32 m_From; ///< 0x514
    f32 m_To; ///< 0x518
    f32 m_ToDelta; ///< 0x51C
    u8 m_unk520[4]; ///< 0x520
    s32 m_Enabled; ///< 0x524
    f32 m_Wait; ///< 0x528
    f32 m_StartX; ///< 0x52C
    f32 m_EndX; ///< 0x530
    f32 m_HslLitA; ///< 0x534
    f32 m_FromB; ///< 0x538
    f32 m_ToB; ///< 0x53C
    f32 m_ToBDelta; ///< 0x540
    u8 m_unk544[4]; ///< 0x544
    s32 m_Looping; ///< 0x548
    f32 m_Duration; ///< 0x54C
    f32 m_StartY; ///< 0x550
    f32 m_EndY; ///< 0x554
    f32 m_HslHueB; ///< 0x558
    f32 m_FromC; ///< 0x55C
    f32 m_ToC; ///< 0x560
    f32 m_ToCDelta; ///< 0x564
    u8 m_unk568[4]; ///< 0x568
    s32 m_Hold; ///< 0x56C
    f32 m_Remain; ///< 0x570
    f32 m_Amp; ///< 0x574
    f32 m_Freq; ///< 0x578
    f32 m_HslSatB; ///< 0x57C
    f32 m_FromD; ///< 0x580
    f32 m_ToD; ///< 0x584
    f32 m_ToDDelta; ///< 0x588
    u8 m_unk58c[4]; ///< 0x58C
    s32 m_Blink; ///< 0x590
    f32 m_Delay; ///< 0x594
    f32 m_Jitter; ///< 0x598
    f32 m_Spin; ///< 0x59C
    f32 m_HslLitB; ///< 0x5A0
    f32 m_FromE; ///< 0x5A4
    f32 m_ToE; ///< 0x5A8
    f32 m_ToEDelta; ///< 0x5AC
    u8 m_unk5b0[4]; ///< 0x5B0
    s32 m_Stop; ///< 0x5B4
    f32 m_Tick; ///< 0x5B8
    f32 m_Drift; ///< 0x5BC
    f32 m_Sway; ///< 0x5C0
    f32 m_HslHueC; ///< 0x5C4
    f32 m_FromF; ///< 0x5C8
    f32 m_ToF; ///< 0x5CC
    f32 m_ToFDelta; ///< 0x5D0
    u8 m_unk5d4[4]; ///< 0x5D4
    s32 m_Cut; ///< 0x5D8
    f32 m_Fade; ///< 0x5DC
    f32 m_Wobble; ///< 0x5E0
    f32 m_Bounce; ///< 0x5E4
    f32 m_HslSatC; ///< 0x5E8
    f32 m_FromG; ///< 0x5EC
    f32 m_ToG; ///< 0x5F0
    f32 m_ToGDelta; ///< 0x5F4
    u8 m_unk5f8[4]; ///< 0x5F8
    s32 m_Skip; ///< 0x5FC
    f32 m_Stamp; ///< 0x600
    f32 m_Shake; ///< 0x604
    f32 m_Pulse; ///< 0x608
    f32 m_HslLitC; ///< 0x60C
    f32 m_FromH; ///< 0x610
    f32 m_ToH; ///< 0x614
    f32 m_ToHDelta; ///< 0x618
    u8 m_unk61c[4]; ///< 0x61C
    s32 m_Repeat; ///< 0x620
    f32 m_Lapse; ///< 0x624
    f32 m_Rot; ///< 0x628
    f32 m_Tilt; ///< 0x62C
    f32 m_GridXLast; ///< 0x630
    f32 m_FromI; ///< 0x634
    f32 m_ToI; ///< 0x638
    f32 m_GridXDelta; ///< 0x63C
    u8 m_unk640[4]; ///< 0x640
    s32 m_Hide; ///< 0x644
    f32 m_Burst; ///< 0x648
    f32 m_Lift; ///< 0x64C
    f32 m_Drop; ///< 0x650
    f32 m_GridYLast; ///< 0x654
    f32 m_FromJ; ///< 0x658
    f32 m_ToJ; ///< 0x65C
    f32 m_GridYDelta; ///< 0x660
    u8 m_unk664[4]; ///< 0x664
    s32 m_Locked; ///< 0x668
    f32 m_Wind; ///< 0x66C
    f32 m_Heat; ///< 0x670
    f32 m_Cool; ///< 0x674
    f32 m_CoolLast; ///< 0x678
    f32 m_FromK; ///< 0x67C
    f32 m_ToK; ///< 0x680
    f32 m_CoolDelta; ///< 0x684
    u8 m_unk688[4]; ///< 0x688
    s32 m_Trigger; ///< 0x68C
    f32 m_Warmup; ///< 0x690
    f32 m_Swing; ///< 0x694
    f32 m_Sink; ///< 0x698
    f32 m_HslHueD; ///< 0x69C
    f32 m_FromL; ///< 0x6A0
    f32 m_ToL; ///< 0x6A4
    f32 m_ToLDelta; ///< 0x6A8
    u8 m_unk6ac[4]; ///< 0x6AC
    s32 m_Armed; ///< 0x6B0
    f32 m_Step; ///< 0x6B4
    f32 m_Roll; ///< 0x6B8
    f32 m_Pitch; ///< 0x6BC
    f32 m_HslSatD; ///< 0x6C0
    f32 m_FromM; ///< 0x6C4
    f32 m_waveTo; ///< 0x6C8
    f32 m_waveToDelta; ///< 0x6CC
    u8 m_unk6d0[4]; ///< 0x6D0
    s32 m_ambientFlag; ///< 0x6D4
    f32 m_ambientTimer; ///< 0x6D8
    f32 m_ambientLast; ///< 0x6DC
    f32 m_ambientSaved; ///< 0x6E0
    f32 m_ambientCur; ///< 0x6E4
    f32 m_ambientFrom; ///< 0x6E8
    f32 m_ambientTo; ///< 0x6EC
    f32 m_ambientToDelta; ///< 0x6F0
    u8 m_unk6f4[4]; ///< 0x6F4
    s32 m_blurFlag; ///< 0x6F8
    f32 m_blurTimer; ///< 0x6FC
    f32 m_blurLast; ///< 0x700
    f32 m_blurSaved; ///< 0x704
    f32 m_blurCur; ///< 0x708
    f32 m_blurFrom; ///< 0x70C
    f32 m_blurTo; ///< 0x710
    f32 m_blurToDelta; ///< 0x714
    u8 m_unk718[4]; ///< 0x718
    s32 m_bloomFlag; ///< 0x71C
    f32 m_bloomTimer; ///< 0x720
    f32 m_bloomLast; ///< 0x724
    f32 m_bloomSaved; ///< 0x728
    f32 m_bloomCur; ///< 0x72C
    f32 m_bloomFrom; ///< 0x730
    f32 m_bloomTo; ///< 0x734
    f32 m_bloomToDelta; ///< 0x738
    u8 m_unk73c[4]; ///< 0x73C
    s32 m_contrastFlag; ///< 0x740
    f32 m_contrastTimer; ///< 0x744
    f32 m_contrastLast; ///< 0x748
    f32 m_contrastSaved; ///< 0x74C
    f32 m_contrastCur; ///< 0x750
    f32 m_contrastFrom; ///< 0x754
    f32 m_contrastTo; ///< 0x758
    f32 m_contrastToDelta; ///< 0x75C
    u8 m_unk760[4]; ///< 0x760
    s32 m_depthFlag; ///< 0x764
    f32 m_depthTimer; ///< 0x768
    f32 m_depthLast; ///< 0x76C
    f32 m_depthSaved; ///< 0x770
    f32 m_depthCur; ///< 0x774
    f32 m_depthFrom; ///< 0x778
    f32 m_depthTo; ///< 0x77C
    f32 m_depthToDelta; ///< 0x780
    u8 m_unk784[4]; ///< 0x784
    s32 m_ditherFlag; ///< 0x788
    f32 m_ditherTimer; ///< 0x78C
    f32 m_ditherLast; ///< 0x790
    f32 m_ditherSaved; ///< 0x794
    f32 m_ditherCur; ///< 0x798
    f32 m_ditherFrom; ///< 0x79C
    f32 m_ditherTo; ///< 0x7A0
    f32 m_ditherToDelta; ///< 0x7A4
    u8 m_unk7a8[4]; ///< 0x7A8
    s32 m_edgeFlag; ///< 0x7AC
    f32 m_edgeTimer; ///< 0x7B0
    f32 m_edgeLast; ///< 0x7B4
    f32 m_edgeSaved; ///< 0x7B8
    f32 m_edgeCur; ///< 0x7BC
    f32 m_edgeFrom; ///< 0x7C0
    f32 m_edgeTo; ///< 0x7C4
    f32 m_edgeToDelta; ///< 0x7C8
    u8 m_unk7cc[4]; ///< 0x7CC
    s32 m_fogFlag; ///< 0x7D0
    f32 m_fogTimer; ///< 0x7D4
    f32 m_fogLast; ///< 0x7D8
    f32 m_fogSaved; ///< 0x7DC
    f32 m_AnchorLast; ///< 0x7E0
    f32 m_tiltFrom; ///< 0x7E4
    f32 m_tiltTo; ///< 0x7E8
    f32 m_AnchorDelta; ///< 0x7EC
    u8 m_unk7f0[4]; ///< 0x7F0
    s32 m_glareFlag; ///< 0x7F4
    f32 m_glareTimer; ///< 0x7F8
    f32 m_glareLast; ///< 0x7FC
    f32 m_glareSaved; ///< 0x800
    f32 m_TargetLast; ///< 0x804
    f32 m_gainFrom; ///< 0x808
    f32 m_gainTo; ///< 0x80C
    f32 m_TargetDelta; ///< 0x810
    f32 m_gainBase; ///< 0x814
    s32 m_haloFlag; ///< 0x818
    f32 m_haloTimer; ///< 0x81C
    f32 m_haloLast; ///< 0x820
    f32 m_haloSaved; ///< 0x824
    f32 m_SourceLast; ///< 0x828
    f32 m_biasFrom; ///< 0x82C
    f32 m_biasTo; ///< 0x830
    f32 m_SourceDelta; ///< 0x834
    f32 m_biasBase; ///< 0x838
    s32 m_hazeFlag; ///< 0x83C
    f32 m_hazeTimer; ///< 0x840
    f32 m_hazeLast; ///< 0x844
    f32 m_hazeSaved; ///< 0x848
    f32 m_HeadLast; ///< 0x84C
    f32 m_liftFrom; ///< 0x850
    f32 m_liftTo; ///< 0x854
    f32 m_HeadDelta; ///< 0x858
    u8 m_unk85c[4]; ///< 0x85C
    s32 m_lightFlag; ///< 0x860
    f32 m_lightTimer; ///< 0x864
    f32 m_lightLast; ///< 0x868
    f32 m_lightSaved; ///< 0x86C
    f32 m_LinkLast; ///< 0x870
    f32 m_gammaFrom; ///< 0x874
    f32 m_gammaTo; ///< 0x878
    f32 m_LinkDelta; ///< 0x87C
    u8 m_unk880[4]; ///< 0x880
    s32 m_mistFlag; ///< 0x884
    f32 m_mistTimer; ///< 0x888
    f32 m_mistLast; ///< 0x88C
    f32 m_mistSaved; ///< 0x890
    f32 m_CellLast; ///< 0x894
    f32 m_fadeFrom; ///< 0x898
    f32 m_fadeTo; ///< 0x89C
    f32 m_CellDelta; ///< 0x8A0
    u8 m_unk8a4[4]; ///< 0x8A4
    s32 m_noiseFlag; ///< 0x8A8
    f32 m_noiseTimer; ///< 0x8AC
    f32 m_noiseLast; ///< 0x8B0
    f32 m_noiseSaved; ///< 0x8B4
    f32 m_SectorLast; ///< 0x8B8
    f32 m_zoomFrom; ///< 0x8BC
    f32 m_zoomTo; ///< 0x8C0
    f32 m_SectorDelta; ///< 0x8C4
    u8 m_unk8c8[4]; ///< 0x8C8
    s32 m_pulseFlag; ///< 0x8CC
    f32 m_pulseTimer; ///< 0x8D0
    f32 m_pulseLast; ///< 0x8D4
    f32 m_pulseSaved; ///< 0x8D8
    f32 m_GroupLast; ///< 0x8DC
    f32 m_panFrom; ///< 0x8E0
    f32 m_panTo; ///< 0x8E4
    f32 m_GroupDelta; ///< 0x8E8
    u8 m_unk8ec[4]; ///< 0x8EC
    s32 m_rimFlag; ///< 0x8F0
    f32 m_rimTimer; ///< 0x8F4
    f32 m_rimLast; ///< 0x8F8
    f32 m_rimSaved; ///< 0x8FC
    f32 m_BankLast; ///< 0x900
    f32 m_swirlFrom; ///< 0x904
    f32 m_swirlTo; ///< 0x908
    f32 m_BankDelta; ///< 0x90C
    u8 m_unk910[4]; ///< 0x910
    s32 m_shadeFlag; ///< 0x914
    f32 m_shadeTimer; ///< 0x918
    f32 m_shadeLast; ///< 0x91C
    f32 m_shadeSaved; ///< 0x920
    f32 m_LaneLast; ///< 0x924
    f32 m_skewFrom; ///< 0x928
    f32 m_skewTo; ///< 0x92C
    f32 m_LaneDelta; ///< 0x930
    u8 m_unk934[4]; ///< 0x934
    s32 m_sheenFlag; ///< 0x938
    f32 m_sheenTimer; ///< 0x93C
    f32 m_sheenLast; ///< 0x940
    f32 m_sheenSaved; ///< 0x944
    f32 m_SlotValue; ///< 0x948
    f32 m_Scale; ///< 0x94C
    f32 m_IndexValue; ///< 0x950
    f32 m_Angle; ///< 0x954
    f32 m_cornerAFrom; ///< 0x958
    f32 m_cornerBFrom; ///< 0x95C
    f32 m_cornerCFrom; ///< 0x960
    f32 m_cornerDFrom; ///< 0x964
    f32 m_cornerATo; ///< 0x968
    f32 m_cornerBTo; ///< 0x96C
    f32 m_cornerCTo; ///< 0x970
    f32 m_cornerDTo; ///< 0x974
    f32 m_DeltaA; ///< 0x978
    f32 m_DeltaB; ///< 0x97C
    f32 m_DeltaC; ///< 0x980
    f32 m_DeltaD; ///< 0x984
    u8 m_unk988[16]; ///< 0x988
    s32 m_swayFlag; ///< 0x998
    f32 m_swayTimer; ///< 0x99C
    f32 m_swayLast; ///< 0x9A0
    f32 m_swaySaved; ///< 0x9A4
    f32 m_Rank; ///< 0x9A8
    f32 m_rampFrom; ///< 0x9AC
    f32 m_rampTo; ///< 0x9B0
    f32 m_RankDelta; ///< 0x9B4
    u8 m_unk9b8[4]; ///< 0x9B8
    s32 m_tintFlag; ///< 0x9BC
    f32 m_tintTimer; ///< 0x9C0
    f32 m_tintLast; ///< 0x9C4
    f32 m_tintSaved; ///< 0x9C8
    f32 m_GroupValue; ///< 0x9CC
    f32 m_crushFrom; ///< 0x9D0
    f32 m_crushTo; ///< 0x9D4
    f32 m_GroupFrom; ///< 0x9D8
    u8 m_unk9dc[4]; ///< 0x9DC
    s32 m_vignetteFlag; ///< 0x9E0
    f32 m_vignetteTimer; ///< 0x9E4
    f32 m_vignetteLast; ///< 0x9E8
    f32 m_vignetteSaved; ///< 0x9EC
    f32 m_Level; ///< 0x9F0
    f32 m_Pri; ///< 0x9F4
    f32 m_Key; ///< 0x9F8
    f32 m_MaskValue; ///< 0x9FC
    f32 m_gridAFrom; ///< 0xA00
    f32 m_gridBFrom; ///< 0xA04
    f32 m_gridCFrom; ///< 0xA08
    f32 m_gridDFrom; ///< 0xA0C
    f32 m_gridATo; ///< 0xA10
    f32 m_gridBTo; ///< 0xA14
    f32 m_gridCTo; ///< 0xA18
    f32 m_gridDTo; ///< 0xA1C
    f32 m_GridDeltaA; ///< 0xA20
    f32 m_GridDeltaB; ///< 0xA24
    f32 m_GridDeltaC; ///< 0xA28
    f32 m_GridDeltaD; ///< 0xA2C
    u8 m_unka30[16]; ///< 0xA30
    s32 m_warpFlag; ///< 0xA40
    f32 m_warpTimer; ///< 0xA44
    f32 m_warpLast; ///< 0xA48
    f32 m_warpSaved; ///< 0xA4C
    f32 m_lerpVal; ///< 0xA50
    f32 m_lerpFrom; ///< 0xA54
    f32 m_lerpTo; ///< 0xA58
    f32 m_TriggerDelta; ///< 0xA5C
    u8 m_unka60[4]; ///< 0xA60
    s32 m_isTrigger; ///< 0xA64
    f32 m_triggerTimer; ///< 0xA68
    f32 m_triggerTimerSaved; ///< 0xA6C
    f32 m_triggerTimerLast; ///< 0xA70
    f32 m_easeVal; ///< 0xA74
    f32 m_easeFrom; ///< 0xA78
    f32 m_easeTo; ///< 0xA7C
    f32 m_EaseDelta; ///< 0xA80
    u8 m_unka84[4]; ///< 0xA84
    f32 m_easeOffset; ///< 0xA88
    s32 m_isHold; ///< 0xA8C
    f32 m_holdTimer; ///< 0xA90
    f32 m_holdTimerSaved; ///< 0xA94
    f32 m_holdTimerLast; ///< 0xA98
    f32 m_offsetX; ///< 0xA9C
    f32 m_offsetY; ///< 0xAA0
    f32 m_ColorB; ///< 0xAA4
    f32 m_ColorA; ///< 0xAA8
    f32 m_fromX; ///< 0xAAC
    f32 m_fromY; ///< 0xAB0
    f32 m_fromZ; ///< 0xAB4
    f32 m_fromW; ///< 0xAB8
    f32 m_toX; ///< 0xABC
    f32 m_toY; ///< 0xAC0
    f32 m_toZ; ///< 0xAC4
    f32 m_toW; ///< 0xAC8
    f32 m_velX; ///< 0xACC
    f32 m_velY; ///< 0xAD0
    f32 m_posX; ///< 0xAD4
    f32 m_posY; ///< 0xAD8
    u8 m_unkadc[84]; ///< 0xADC
    s32 m_isWait; ///< 0xB30
    f32 m_waitTimer; ///< 0xB34
    f32 m_waitTimerSaved; ///< 0xB38
    f32 m_waitTimerLast; ///< 0xB3C
    f32 m_StrideValue; ///< 0xB40
    f32 m_waitFrom; ///< 0xB44
    f32 m_waitTo; ///< 0xB48
    f32 m_StrideDelta; ///< 0xB4C
    u8 m_unkb50[4]; ///< 0xB50
    s32 m_isFade; ///< 0xB54
    f32 m_fadeTimer; ///< 0xB58
    f32 m_fadeTimerSaved; ///< 0xB5C
    f32 m_fadeTimerLast; ///< 0xB60
    f32 m_OffsetValue; ///< 0xB64
    f32 m_fadeValueFrom; ///< 0xB68
    f32 m_fadeValueTo; ///< 0xB6C
    f32 m_OffsetDelta; ///< 0xB70
    u8 m_unkb74[4]; ///< 0xB74
    s32 m_isSwing; ///< 0xB78
    f32 m_swingTimer; ///< 0xB7C
    f32 m_swingTimerSaved; ///< 0xB80
    f32 m_swingTimerLast; ///< 0xB84
    f32 m_LengthValue; ///< 0xB88
    f32 m_angleFrom; ///< 0xB8C
    f32 m_angleTo; ///< 0xB90
    f32 m_LengthDelta; ///< 0xB94
    u8 m_unkb98[4]; ///< 0xB98
    s32 m_isPause; ///< 0xB9C
    f32 m_pauseTimer; ///< 0xBA0
    f32 m_pauseTimerSaved; ///< 0xBA4
    f32 m_pauseTimerLast; ///< 0xBA8
    f32 m_FrameValue; ///< 0xBAC
    f32 m_alphaFrom; ///< 0xBB0
    f32 m_alphaTo; ///< 0xBB4
    f32 m_FrameDelta; ///< 0xBB8
    u8 m_unkbbc[4]; ///< 0xBBC
    s32 m_isBlink; ///< 0xBC0
    f32 m_blinkTimer; ///< 0xBC4
    f32 m_blinkTimerSaved; ///< 0xBC8
    f32 m_blinkTimerLast; ///< 0xBCC
    f32 m_prevOffset; ///< 0xBD0
    f32 m_rangeFrom; ///< 0xBD4
    f32 m_rangeTo; ///< 0xBD8
    f32 m_FrameStep; ///< 0xBDC
    u8 m_unkbe0[4]; ///< 0xBE0
    s32 m_isLoop; ///< 0xBE4
    f32 m_loopTimer; ///< 0xBE8
    f32 m_loopTimerSaved; ///< 0xBEC
    f32 m_loopTimerLast; ///< 0xBF0
    f32 m_IdValue; ///< 0xBF4
    f32 m_loopFrom; ///< 0xBF8
    f32 m_loopTo; ///< 0xBFC
    f32 m_IdDelta; ///< 0xC00
    u8 m_unkc04[4]; ///< 0xC04
    s32 m_isEnd; ///< 0xC08
    f32 m_endTimer; ///< 0xC0C
    f32 m_endTimerSaved; ///< 0xC10
    f32 m_endTimerLast; ///< 0xC14
    f32 m_HashValue; ///< 0xC18
    f32 m_shakeFrom; ///< 0xC1C
    f32 m_shakeTo; ///< 0xC20
    f32 m_HashDelta; ///< 0xC24
    u8 m_unkc28[4]; ///< 0xC28
    u8 m_isVisible; ///< 0xC2C
    u8 m_isEnabled; ///< 0xC2D
    u8 m_unkc2e[1586]; ///< 0xC2E
    s64 m_unk1260; ///< 0x1260
    u8 m_unk1268[17016]; ///< 0x1268
    s64 m_unk54e0; ///< 0x54E0
    u8 m_unk54e8[376]; ///< 0x54E8
    s64 m_unk5660; ///< 0x5660
    u8 m_unk5668[56]; ///< 0x5668
    s64 m_unk56a0; ///< 0x56A0

    void Apply();
    void RestoreEPLLight();
    void Update(f32 deltaTime);
};
}
SIZE_ASSERT(gfw::Environment, 22184);
OFFSET_ASSERT(gfw::Environment, m_pVtbl, 0);
OFFSET_ASSERT(gfw::Environment, m_pState, 8);
OFFSET_ASSERT(gfw::Environment, m_unk10, 16);
OFFSET_ASSERT(gfw::Environment, field_18, 24);
OFFSET_ASSERT(gfw::Environment, field_28, 40);
OFFSET_ASSERT(gfw::Environment, m_ColorC, 56);
OFFSET_ASSERT(gfw::Environment, m_unk48, 72);
OFFSET_ASSERT(gfw::Environment, m_CellX, 128);
OFFSET_ASSERT(gfw::Environment, m_CellY, 132);
OFFSET_ASSERT(gfw::Environment, m_CellZ, 136);
OFFSET_ASSERT(gfw::Environment, m_unk8c, 140);
OFFSET_ASSERT(gfw::Environment, m_ColorD, 408);
OFFSET_ASSERT(gfw::Environment, m_ColorE, 424);
OFFSET_ASSERT(gfw::Environment, m_ColorF, 440);
OFFSET_ASSERT(gfw::Environment, m_unk1c8, 456);
OFFSET_ASSERT(gfw::Environment, m_GridX, 512);
OFFSET_ASSERT(gfw::Environment, m_GridY, 516);
OFFSET_ASSERT(gfw::Environment, m_GridZ, 520);
OFFSET_ASSERT(gfw::Environment, m_unk20c, 524);
OFFSET_ASSERT(gfw::Environment, m_Shape, 552);
OFFSET_ASSERT(gfw::Environment, m_Layer, 556);
OFFSET_ASSERT(gfw::Environment, m_Slot, 560);
OFFSET_ASSERT(gfw::Environment, m_Tile, 564);
OFFSET_ASSERT(gfw::Environment, m_Index, 568);
OFFSET_ASSERT(gfw::Environment, m_Kind, 572);
OFFSET_ASSERT(gfw::Environment, m_unk240, 576);
OFFSET_ASSERT(gfw::Environment, m_Ratio, 580);
OFFSET_ASSERT(gfw::Environment, m_Weight, 584);
OFFSET_ASSERT(gfw::Environment, m_unk24c, 588);
OFFSET_ASSERT(gfw::Environment, m_Mode, 596);
OFFSET_ASSERT(gfw::Environment, m_Prio, 600);
OFFSET_ASSERT(gfw::Environment, m_unk25c, 604);
OFFSET_ASSERT(gfw::Environment, m_Anchor, 620);
OFFSET_ASSERT(gfw::Environment, m_Target, 624);
OFFSET_ASSERT(gfw::Environment, m_Source, 628);
OFFSET_ASSERT(gfw::Environment, m_unk278, 632);
OFFSET_ASSERT(gfw::Environment, m_Link, 728);
OFFSET_ASSERT(gfw::Environment, m_Head, 732);
OFFSET_ASSERT(gfw::Environment, m_unk2e0, 736);
OFFSET_ASSERT(gfw::Environment, m_Stride, 764);
OFFSET_ASSERT(gfw::Environment, m_Offset, 768);
OFFSET_ASSERT(gfw::Environment, m_Length, 772);
OFFSET_ASSERT(gfw::Environment, m_Frame, 776);
OFFSET_ASSERT(gfw::Environment, m_Time, 780);
OFFSET_ASSERT(gfw::Environment, m_unk310, 784);
OFFSET_ASSERT(gfw::Environment, m_Hash, 828);
OFFSET_ASSERT(gfw::Environment, m_unk340, 832);
OFFSET_ASSERT(gfw::Environment, m_Id, 840);
OFFSET_ASSERT(gfw::Environment, m_unk34c, 844);
OFFSET_ASSERT(gfw::Environment, m_Group, 868);
OFFSET_ASSERT(gfw::Environment, m_Bank, 872);
OFFSET_ASSERT(gfw::Environment, m_Lane, 876);
OFFSET_ASSERT(gfw::Environment, m_Cell, 880);
OFFSET_ASSERT(gfw::Environment, m_Sector, 884);
OFFSET_ASSERT(gfw::Environment, m_unk378, 888);
OFFSET_ASSERT(gfw::Environment, m_PhysicsOn, 932);
OFFSET_ASSERT(gfw::Environment, m_unk3a5, 933);
OFFSET_ASSERT(gfw::Environment, m_PhysicsMode, 940);
OFFSET_ASSERT(gfw::Environment, m_unk3ad, 941);
OFFSET_ASSERT(gfw::Environment, m_Mask, 972);
OFFSET_ASSERT(gfw::Environment, m_unk3d0, 976);
OFFSET_ASSERT(gfw::Environment, m_Phase, 1136);
OFFSET_ASSERT(gfw::Environment, m_Timer, 1140);
OFFSET_ASSERT(gfw::Environment, m_FadeStart, 1144);
OFFSET_ASSERT(gfw::Environment, m_FadeEnd, 1148);
OFFSET_ASSERT(gfw::Environment, m_CellXLast, 1152);
OFFSET_ASSERT(gfw::Environment, m_BlendA, 1156);
OFFSET_ASSERT(gfw::Environment, m_BlendB, 1160);
OFFSET_ASSERT(gfw::Environment, m_CellXDelta, 1164);
OFFSET_ASSERT(gfw::Environment, m_unk490, 1168);
OFFSET_ASSERT(gfw::Environment, m_Pause, 1172);
OFFSET_ASSERT(gfw::Environment, m_Clock, 1176);
OFFSET_ASSERT(gfw::Environment, m_ScaleMin, 1180);
OFFSET_ASSERT(gfw::Environment, m_ScaleMax, 1184);
OFFSET_ASSERT(gfw::Environment, m_ScaleLast, 1188);
OFFSET_ASSERT(gfw::Environment, m_OffsetMin, 1192);
OFFSET_ASSERT(gfw::Environment, m_OffsetMax, 1196);
OFFSET_ASSERT(gfw::Environment, m_ScaleDelta, 1200);
OFFSET_ASSERT(gfw::Environment, m_unk4b4, 1204);
OFFSET_ASSERT(gfw::Environment, m_Reset, 1208);
OFFSET_ASSERT(gfw::Environment, m_Age, 1212);
OFFSET_ASSERT(gfw::Environment, m_Speed, 1216);
OFFSET_ASSERT(gfw::Environment, m_Accel, 1220);
OFFSET_ASSERT(gfw::Environment, m_CellZLast, 1224);
OFFSET_ASSERT(gfw::Environment, m_Alpha, 1228);
OFFSET_ASSERT(gfw::Environment, m_AlphaTo, 1232);
OFFSET_ASSERT(gfw::Environment, m_CellZDelta, 1236);
OFFSET_ASSERT(gfw::Environment, m_unk4d8, 1240);
OFFSET_ASSERT(gfw::Environment, m_Active, 1244);
OFFSET_ASSERT(gfw::Environment, m_Elapsed, 1248);
OFFSET_ASSERT(gfw::Environment, m_Dist, 1252);
OFFSET_ASSERT(gfw::Environment, m_Radius, 1256);
OFFSET_ASSERT(gfw::Environment, m_HslHueA, 1260);
OFFSET_ASSERT(gfw::Environment, m_RangeMin, 1264);
OFFSET_ASSERT(gfw::Environment, m_RangeMax, 1268);
OFFSET_ASSERT(gfw::Environment, m_RangeMaxDelta, 1272);
OFFSET_ASSERT(gfw::Environment, m_unk4fc, 1276);
OFFSET_ASSERT(gfw::Environment, m_Visible, 1280);
OFFSET_ASSERT(gfw::Environment, m_Lerp, 1284);
OFFSET_ASSERT(gfw::Environment, m_PosX, 1288);
OFFSET_ASSERT(gfw::Environment, m_PosY, 1292);
OFFSET_ASSERT(gfw::Environment, m_HslSatA, 1296);
OFFSET_ASSERT(gfw::Environment, m_From, 1300);
OFFSET_ASSERT(gfw::Environment, m_To, 1304);
OFFSET_ASSERT(gfw::Environment, m_ToDelta, 1308);
OFFSET_ASSERT(gfw::Environment, m_unk520, 1312);
OFFSET_ASSERT(gfw::Environment, m_Enabled, 1316);
OFFSET_ASSERT(gfw::Environment, m_Wait, 1320);
OFFSET_ASSERT(gfw::Environment, m_StartX, 1324);
OFFSET_ASSERT(gfw::Environment, m_EndX, 1328);
OFFSET_ASSERT(gfw::Environment, m_HslLitA, 1332);
OFFSET_ASSERT(gfw::Environment, m_FromB, 1336);
OFFSET_ASSERT(gfw::Environment, m_ToB, 1340);
OFFSET_ASSERT(gfw::Environment, m_ToBDelta, 1344);
OFFSET_ASSERT(gfw::Environment, m_unk544, 1348);
OFFSET_ASSERT(gfw::Environment, m_Looping, 1352);
OFFSET_ASSERT(gfw::Environment, m_Duration, 1356);
OFFSET_ASSERT(gfw::Environment, m_StartY, 1360);
OFFSET_ASSERT(gfw::Environment, m_EndY, 1364);
OFFSET_ASSERT(gfw::Environment, m_HslHueB, 1368);
OFFSET_ASSERT(gfw::Environment, m_FromC, 1372);
OFFSET_ASSERT(gfw::Environment, m_ToC, 1376);
OFFSET_ASSERT(gfw::Environment, m_ToCDelta, 1380);
OFFSET_ASSERT(gfw::Environment, m_unk568, 1384);
OFFSET_ASSERT(gfw::Environment, m_Hold, 1388);
OFFSET_ASSERT(gfw::Environment, m_Remain, 1392);
OFFSET_ASSERT(gfw::Environment, m_Amp, 1396);
OFFSET_ASSERT(gfw::Environment, m_Freq, 1400);
OFFSET_ASSERT(gfw::Environment, m_HslSatB, 1404);
OFFSET_ASSERT(gfw::Environment, m_FromD, 1408);
OFFSET_ASSERT(gfw::Environment, m_ToD, 1412);
OFFSET_ASSERT(gfw::Environment, m_ToDDelta, 1416);
OFFSET_ASSERT(gfw::Environment, m_unk58c, 1420);
OFFSET_ASSERT(gfw::Environment, m_Blink, 1424);
OFFSET_ASSERT(gfw::Environment, m_Delay, 1428);
OFFSET_ASSERT(gfw::Environment, m_Jitter, 1432);
OFFSET_ASSERT(gfw::Environment, m_Spin, 1436);
OFFSET_ASSERT(gfw::Environment, m_HslLitB, 1440);
OFFSET_ASSERT(gfw::Environment, m_FromE, 1444);
OFFSET_ASSERT(gfw::Environment, m_ToE, 1448);
OFFSET_ASSERT(gfw::Environment, m_ToEDelta, 1452);
OFFSET_ASSERT(gfw::Environment, m_unk5b0, 1456);
OFFSET_ASSERT(gfw::Environment, m_Stop, 1460);
OFFSET_ASSERT(gfw::Environment, m_Tick, 1464);
OFFSET_ASSERT(gfw::Environment, m_Drift, 1468);
OFFSET_ASSERT(gfw::Environment, m_Sway, 1472);
OFFSET_ASSERT(gfw::Environment, m_HslHueC, 1476);
OFFSET_ASSERT(gfw::Environment, m_FromF, 1480);
OFFSET_ASSERT(gfw::Environment, m_ToF, 1484);
OFFSET_ASSERT(gfw::Environment, m_ToFDelta, 1488);
OFFSET_ASSERT(gfw::Environment, m_unk5d4, 1492);
OFFSET_ASSERT(gfw::Environment, m_Cut, 1496);
OFFSET_ASSERT(gfw::Environment, m_Fade, 1500);
OFFSET_ASSERT(gfw::Environment, m_Wobble, 1504);
OFFSET_ASSERT(gfw::Environment, m_Bounce, 1508);
OFFSET_ASSERT(gfw::Environment, m_HslSatC, 1512);
OFFSET_ASSERT(gfw::Environment, m_FromG, 1516);
OFFSET_ASSERT(gfw::Environment, m_ToG, 1520);
OFFSET_ASSERT(gfw::Environment, m_ToGDelta, 1524);
OFFSET_ASSERT(gfw::Environment, m_unk5f8, 1528);
OFFSET_ASSERT(gfw::Environment, m_Skip, 1532);
OFFSET_ASSERT(gfw::Environment, m_Stamp, 1536);
OFFSET_ASSERT(gfw::Environment, m_Shake, 1540);
OFFSET_ASSERT(gfw::Environment, m_Pulse, 1544);
OFFSET_ASSERT(gfw::Environment, m_HslLitC, 1548);
OFFSET_ASSERT(gfw::Environment, m_FromH, 1552);
OFFSET_ASSERT(gfw::Environment, m_ToH, 1556);
OFFSET_ASSERT(gfw::Environment, m_ToHDelta, 1560);
OFFSET_ASSERT(gfw::Environment, m_unk61c, 1564);
OFFSET_ASSERT(gfw::Environment, m_Repeat, 1568);
OFFSET_ASSERT(gfw::Environment, m_Lapse, 1572);
OFFSET_ASSERT(gfw::Environment, m_Rot, 1576);
OFFSET_ASSERT(gfw::Environment, m_Tilt, 1580);
OFFSET_ASSERT(gfw::Environment, m_GridXLast, 1584);
OFFSET_ASSERT(gfw::Environment, m_FromI, 1588);
OFFSET_ASSERT(gfw::Environment, m_ToI, 1592);
OFFSET_ASSERT(gfw::Environment, m_GridXDelta, 1596);
OFFSET_ASSERT(gfw::Environment, m_unk640, 1600);
OFFSET_ASSERT(gfw::Environment, m_Hide, 1604);
OFFSET_ASSERT(gfw::Environment, m_Burst, 1608);
OFFSET_ASSERT(gfw::Environment, m_Lift, 1612);
OFFSET_ASSERT(gfw::Environment, m_Drop, 1616);
OFFSET_ASSERT(gfw::Environment, m_GridYLast, 1620);
OFFSET_ASSERT(gfw::Environment, m_FromJ, 1624);
OFFSET_ASSERT(gfw::Environment, m_ToJ, 1628);
OFFSET_ASSERT(gfw::Environment, m_GridYDelta, 1632);
OFFSET_ASSERT(gfw::Environment, m_unk664, 1636);
OFFSET_ASSERT(gfw::Environment, m_Locked, 1640);
OFFSET_ASSERT(gfw::Environment, m_Wind, 1644);
OFFSET_ASSERT(gfw::Environment, m_Heat, 1648);
OFFSET_ASSERT(gfw::Environment, m_Cool, 1652);
OFFSET_ASSERT(gfw::Environment, m_CoolLast, 1656);
OFFSET_ASSERT(gfw::Environment, m_FromK, 1660);
OFFSET_ASSERT(gfw::Environment, m_ToK, 1664);
OFFSET_ASSERT(gfw::Environment, m_CoolDelta, 1668);
OFFSET_ASSERT(gfw::Environment, m_unk688, 1672);
OFFSET_ASSERT(gfw::Environment, m_Trigger, 1676);
OFFSET_ASSERT(gfw::Environment, m_Warmup, 1680);
OFFSET_ASSERT(gfw::Environment, m_Swing, 1684);
OFFSET_ASSERT(gfw::Environment, m_Sink, 1688);
OFFSET_ASSERT(gfw::Environment, m_HslHueD, 1692);
OFFSET_ASSERT(gfw::Environment, m_FromL, 1696);
OFFSET_ASSERT(gfw::Environment, m_ToL, 1700);
OFFSET_ASSERT(gfw::Environment, m_ToLDelta, 1704);
OFFSET_ASSERT(gfw::Environment, m_unk6ac, 1708);
OFFSET_ASSERT(gfw::Environment, m_Armed, 1712);
OFFSET_ASSERT(gfw::Environment, m_Step, 1716);
OFFSET_ASSERT(gfw::Environment, m_Roll, 1720);
OFFSET_ASSERT(gfw::Environment, m_Pitch, 1724);
OFFSET_ASSERT(gfw::Environment, m_HslSatD, 1728);
OFFSET_ASSERT(gfw::Environment, m_FromM, 1732);
OFFSET_ASSERT(gfw::Environment, m_waveTo, 1736);
OFFSET_ASSERT(gfw::Environment, m_waveToDelta, 1740);
OFFSET_ASSERT(gfw::Environment, m_unk6d0, 1744);
OFFSET_ASSERT(gfw::Environment, m_ambientFlag, 1748);
OFFSET_ASSERT(gfw::Environment, m_ambientTimer, 1752);
OFFSET_ASSERT(gfw::Environment, m_ambientLast, 1756);
OFFSET_ASSERT(gfw::Environment, m_ambientSaved, 1760);
OFFSET_ASSERT(gfw::Environment, m_ambientCur, 1764);
OFFSET_ASSERT(gfw::Environment, m_ambientFrom, 1768);
OFFSET_ASSERT(gfw::Environment, m_ambientTo, 1772);
OFFSET_ASSERT(gfw::Environment, m_ambientToDelta, 1776);
OFFSET_ASSERT(gfw::Environment, m_unk6f4, 1780);
OFFSET_ASSERT(gfw::Environment, m_blurFlag, 1784);
OFFSET_ASSERT(gfw::Environment, m_blurTimer, 1788);
OFFSET_ASSERT(gfw::Environment, m_blurLast, 1792);
OFFSET_ASSERT(gfw::Environment, m_blurSaved, 1796);
OFFSET_ASSERT(gfw::Environment, m_blurCur, 1800);
OFFSET_ASSERT(gfw::Environment, m_blurFrom, 1804);
OFFSET_ASSERT(gfw::Environment, m_blurTo, 1808);
OFFSET_ASSERT(gfw::Environment, m_blurToDelta, 1812);
OFFSET_ASSERT(gfw::Environment, m_unk718, 1816);
OFFSET_ASSERT(gfw::Environment, m_bloomFlag, 1820);
OFFSET_ASSERT(gfw::Environment, m_bloomTimer, 1824);
OFFSET_ASSERT(gfw::Environment, m_bloomLast, 1828);
OFFSET_ASSERT(gfw::Environment, m_bloomSaved, 1832);
OFFSET_ASSERT(gfw::Environment, m_bloomCur, 1836);
OFFSET_ASSERT(gfw::Environment, m_bloomFrom, 1840);
OFFSET_ASSERT(gfw::Environment, m_bloomTo, 1844);
OFFSET_ASSERT(gfw::Environment, m_bloomToDelta, 1848);
OFFSET_ASSERT(gfw::Environment, m_unk73c, 1852);
OFFSET_ASSERT(gfw::Environment, m_contrastFlag, 1856);
OFFSET_ASSERT(gfw::Environment, m_contrastTimer, 1860);
OFFSET_ASSERT(gfw::Environment, m_contrastLast, 1864);
OFFSET_ASSERT(gfw::Environment, m_contrastSaved, 1868);
OFFSET_ASSERT(gfw::Environment, m_contrastCur, 1872);
OFFSET_ASSERT(gfw::Environment, m_contrastFrom, 1876);
OFFSET_ASSERT(gfw::Environment, m_contrastTo, 1880);
OFFSET_ASSERT(gfw::Environment, m_contrastToDelta, 1884);
OFFSET_ASSERT(gfw::Environment, m_unk760, 1888);
OFFSET_ASSERT(gfw::Environment, m_depthFlag, 1892);
OFFSET_ASSERT(gfw::Environment, m_depthTimer, 1896);
OFFSET_ASSERT(gfw::Environment, m_depthLast, 1900);
OFFSET_ASSERT(gfw::Environment, m_depthSaved, 1904);
OFFSET_ASSERT(gfw::Environment, m_depthCur, 1908);
OFFSET_ASSERT(gfw::Environment, m_depthFrom, 1912);
OFFSET_ASSERT(gfw::Environment, m_depthTo, 1916);
OFFSET_ASSERT(gfw::Environment, m_depthToDelta, 1920);
OFFSET_ASSERT(gfw::Environment, m_unk784, 1924);
OFFSET_ASSERT(gfw::Environment, m_ditherFlag, 1928);
OFFSET_ASSERT(gfw::Environment, m_ditherTimer, 1932);
OFFSET_ASSERT(gfw::Environment, m_ditherLast, 1936);
OFFSET_ASSERT(gfw::Environment, m_ditherSaved, 1940);
OFFSET_ASSERT(gfw::Environment, m_ditherCur, 1944);
OFFSET_ASSERT(gfw::Environment, m_ditherFrom, 1948);
OFFSET_ASSERT(gfw::Environment, m_ditherTo, 1952);
OFFSET_ASSERT(gfw::Environment, m_ditherToDelta, 1956);
OFFSET_ASSERT(gfw::Environment, m_unk7a8, 1960);
OFFSET_ASSERT(gfw::Environment, m_edgeFlag, 1964);
OFFSET_ASSERT(gfw::Environment, m_edgeTimer, 1968);
OFFSET_ASSERT(gfw::Environment, m_edgeLast, 1972);
OFFSET_ASSERT(gfw::Environment, m_edgeSaved, 1976);
OFFSET_ASSERT(gfw::Environment, m_edgeCur, 1980);
OFFSET_ASSERT(gfw::Environment, m_edgeFrom, 1984);
OFFSET_ASSERT(gfw::Environment, m_edgeTo, 1988);
OFFSET_ASSERT(gfw::Environment, m_edgeToDelta, 1992);
OFFSET_ASSERT(gfw::Environment, m_unk7cc, 1996);
OFFSET_ASSERT(gfw::Environment, m_fogFlag, 2000);
OFFSET_ASSERT(gfw::Environment, m_fogTimer, 2004);
OFFSET_ASSERT(gfw::Environment, m_fogLast, 2008);
OFFSET_ASSERT(gfw::Environment, m_fogSaved, 2012);
OFFSET_ASSERT(gfw::Environment, m_AnchorLast, 2016);
OFFSET_ASSERT(gfw::Environment, m_tiltFrom, 2020);
OFFSET_ASSERT(gfw::Environment, m_tiltTo, 2024);
OFFSET_ASSERT(gfw::Environment, m_AnchorDelta, 2028);
OFFSET_ASSERT(gfw::Environment, m_unk7f0, 2032);
OFFSET_ASSERT(gfw::Environment, m_glareFlag, 2036);
OFFSET_ASSERT(gfw::Environment, m_glareTimer, 2040);
OFFSET_ASSERT(gfw::Environment, m_glareLast, 2044);
OFFSET_ASSERT(gfw::Environment, m_glareSaved, 2048);
OFFSET_ASSERT(gfw::Environment, m_TargetLast, 2052);
OFFSET_ASSERT(gfw::Environment, m_gainFrom, 2056);
OFFSET_ASSERT(gfw::Environment, m_gainTo, 2060);
OFFSET_ASSERT(gfw::Environment, m_TargetDelta, 2064);
OFFSET_ASSERT(gfw::Environment, m_gainBase, 2068);
OFFSET_ASSERT(gfw::Environment, m_haloFlag, 2072);
OFFSET_ASSERT(gfw::Environment, m_haloTimer, 2076);
OFFSET_ASSERT(gfw::Environment, m_haloLast, 2080);
OFFSET_ASSERT(gfw::Environment, m_haloSaved, 2084);
OFFSET_ASSERT(gfw::Environment, m_SourceLast, 2088);
OFFSET_ASSERT(gfw::Environment, m_biasFrom, 2092);
OFFSET_ASSERT(gfw::Environment, m_biasTo, 2096);
OFFSET_ASSERT(gfw::Environment, m_SourceDelta, 2100);
OFFSET_ASSERT(gfw::Environment, m_biasBase, 2104);
OFFSET_ASSERT(gfw::Environment, m_hazeFlag, 2108);
OFFSET_ASSERT(gfw::Environment, m_hazeTimer, 2112);
OFFSET_ASSERT(gfw::Environment, m_hazeLast, 2116);
OFFSET_ASSERT(gfw::Environment, m_hazeSaved, 2120);
OFFSET_ASSERT(gfw::Environment, m_HeadLast, 2124);
OFFSET_ASSERT(gfw::Environment, m_liftFrom, 2128);
OFFSET_ASSERT(gfw::Environment, m_liftTo, 2132);
OFFSET_ASSERT(gfw::Environment, m_HeadDelta, 2136);
OFFSET_ASSERT(gfw::Environment, m_unk85c, 2140);
OFFSET_ASSERT(gfw::Environment, m_lightFlag, 2144);
OFFSET_ASSERT(gfw::Environment, m_lightTimer, 2148);
OFFSET_ASSERT(gfw::Environment, m_lightLast, 2152);
OFFSET_ASSERT(gfw::Environment, m_lightSaved, 2156);
OFFSET_ASSERT(gfw::Environment, m_LinkLast, 2160);
OFFSET_ASSERT(gfw::Environment, m_gammaFrom, 2164);
OFFSET_ASSERT(gfw::Environment, m_gammaTo, 2168);
OFFSET_ASSERT(gfw::Environment, m_LinkDelta, 2172);
OFFSET_ASSERT(gfw::Environment, m_unk880, 2176);
OFFSET_ASSERT(gfw::Environment, m_mistFlag, 2180);
OFFSET_ASSERT(gfw::Environment, m_mistTimer, 2184);
OFFSET_ASSERT(gfw::Environment, m_mistLast, 2188);
OFFSET_ASSERT(gfw::Environment, m_mistSaved, 2192);
OFFSET_ASSERT(gfw::Environment, m_CellLast, 2196);
OFFSET_ASSERT(gfw::Environment, m_fadeFrom, 2200);
OFFSET_ASSERT(gfw::Environment, m_fadeTo, 2204);
OFFSET_ASSERT(gfw::Environment, m_CellDelta, 2208);
OFFSET_ASSERT(gfw::Environment, m_unk8a4, 2212);
OFFSET_ASSERT(gfw::Environment, m_noiseFlag, 2216);
OFFSET_ASSERT(gfw::Environment, m_noiseTimer, 2220);
OFFSET_ASSERT(gfw::Environment, m_noiseLast, 2224);
OFFSET_ASSERT(gfw::Environment, m_noiseSaved, 2228);
OFFSET_ASSERT(gfw::Environment, m_SectorLast, 2232);
OFFSET_ASSERT(gfw::Environment, m_zoomFrom, 2236);
OFFSET_ASSERT(gfw::Environment, m_zoomTo, 2240);
OFFSET_ASSERT(gfw::Environment, m_SectorDelta, 2244);
OFFSET_ASSERT(gfw::Environment, m_unk8c8, 2248);
OFFSET_ASSERT(gfw::Environment, m_pulseFlag, 2252);
OFFSET_ASSERT(gfw::Environment, m_pulseTimer, 2256);
OFFSET_ASSERT(gfw::Environment, m_pulseLast, 2260);
OFFSET_ASSERT(gfw::Environment, m_pulseSaved, 2264);
OFFSET_ASSERT(gfw::Environment, m_GroupLast, 2268);
OFFSET_ASSERT(gfw::Environment, m_panFrom, 2272);
OFFSET_ASSERT(gfw::Environment, m_panTo, 2276);
OFFSET_ASSERT(gfw::Environment, m_GroupDelta, 2280);
OFFSET_ASSERT(gfw::Environment, m_unk8ec, 2284);
OFFSET_ASSERT(gfw::Environment, m_rimFlag, 2288);
OFFSET_ASSERT(gfw::Environment, m_rimTimer, 2292);
OFFSET_ASSERT(gfw::Environment, m_rimLast, 2296);
OFFSET_ASSERT(gfw::Environment, m_rimSaved, 2300);
OFFSET_ASSERT(gfw::Environment, m_BankLast, 2304);
OFFSET_ASSERT(gfw::Environment, m_swirlFrom, 2308);
OFFSET_ASSERT(gfw::Environment, m_swirlTo, 2312);
OFFSET_ASSERT(gfw::Environment, m_BankDelta, 2316);
OFFSET_ASSERT(gfw::Environment, m_unk910, 2320);
OFFSET_ASSERT(gfw::Environment, m_shadeFlag, 2324);
OFFSET_ASSERT(gfw::Environment, m_shadeTimer, 2328);
OFFSET_ASSERT(gfw::Environment, m_shadeLast, 2332);
OFFSET_ASSERT(gfw::Environment, m_shadeSaved, 2336);
OFFSET_ASSERT(gfw::Environment, m_LaneLast, 2340);
OFFSET_ASSERT(gfw::Environment, m_skewFrom, 2344);
OFFSET_ASSERT(gfw::Environment, m_skewTo, 2348);
OFFSET_ASSERT(gfw::Environment, m_LaneDelta, 2352);
OFFSET_ASSERT(gfw::Environment, m_unk934, 2356);
OFFSET_ASSERT(gfw::Environment, m_sheenFlag, 2360);
OFFSET_ASSERT(gfw::Environment, m_sheenTimer, 2364);
OFFSET_ASSERT(gfw::Environment, m_sheenLast, 2368);
OFFSET_ASSERT(gfw::Environment, m_sheenSaved, 2372);
OFFSET_ASSERT(gfw::Environment, m_SlotValue, 2376);
OFFSET_ASSERT(gfw::Environment, m_Scale, 2380);
OFFSET_ASSERT(gfw::Environment, m_IndexValue, 2384);
OFFSET_ASSERT(gfw::Environment, m_Angle, 2388);
OFFSET_ASSERT(gfw::Environment, m_cornerAFrom, 2392);
OFFSET_ASSERT(gfw::Environment, m_cornerBFrom, 2396);
OFFSET_ASSERT(gfw::Environment, m_cornerCFrom, 2400);
OFFSET_ASSERT(gfw::Environment, m_cornerDFrom, 2404);
OFFSET_ASSERT(gfw::Environment, m_cornerATo, 2408);
OFFSET_ASSERT(gfw::Environment, m_cornerBTo, 2412);
OFFSET_ASSERT(gfw::Environment, m_cornerCTo, 2416);
OFFSET_ASSERT(gfw::Environment, m_cornerDTo, 2420);
OFFSET_ASSERT(gfw::Environment, m_DeltaA, 2424);
OFFSET_ASSERT(gfw::Environment, m_DeltaB, 2428);
OFFSET_ASSERT(gfw::Environment, m_DeltaC, 2432);
OFFSET_ASSERT(gfw::Environment, m_DeltaD, 2436);
OFFSET_ASSERT(gfw::Environment, m_unk988, 2440);
OFFSET_ASSERT(gfw::Environment, m_swayFlag, 2456);
OFFSET_ASSERT(gfw::Environment, m_swayTimer, 2460);
OFFSET_ASSERT(gfw::Environment, m_swayLast, 2464);
OFFSET_ASSERT(gfw::Environment, m_swaySaved, 2468);
OFFSET_ASSERT(gfw::Environment, m_Rank, 2472);
OFFSET_ASSERT(gfw::Environment, m_rampFrom, 2476);
OFFSET_ASSERT(gfw::Environment, m_rampTo, 2480);
OFFSET_ASSERT(gfw::Environment, m_RankDelta, 2484);
OFFSET_ASSERT(gfw::Environment, m_unk9b8, 2488);
OFFSET_ASSERT(gfw::Environment, m_tintFlag, 2492);
OFFSET_ASSERT(gfw::Environment, m_tintTimer, 2496);
OFFSET_ASSERT(gfw::Environment, m_tintLast, 2500);
OFFSET_ASSERT(gfw::Environment, m_tintSaved, 2504);
OFFSET_ASSERT(gfw::Environment, m_GroupValue, 2508);
OFFSET_ASSERT(gfw::Environment, m_crushFrom, 2512);
OFFSET_ASSERT(gfw::Environment, m_crushTo, 2516);
OFFSET_ASSERT(gfw::Environment, m_GroupFrom, 2520);
OFFSET_ASSERT(gfw::Environment, m_unk9dc, 2524);
OFFSET_ASSERT(gfw::Environment, m_vignetteFlag, 2528);
OFFSET_ASSERT(gfw::Environment, m_vignetteTimer, 2532);
OFFSET_ASSERT(gfw::Environment, m_vignetteLast, 2536);
OFFSET_ASSERT(gfw::Environment, m_vignetteSaved, 2540);
OFFSET_ASSERT(gfw::Environment, m_Level, 2544);
OFFSET_ASSERT(gfw::Environment, m_Pri, 2548);
OFFSET_ASSERT(gfw::Environment, m_Key, 2552);
OFFSET_ASSERT(gfw::Environment, m_MaskValue, 2556);
OFFSET_ASSERT(gfw::Environment, m_gridAFrom, 2560);
OFFSET_ASSERT(gfw::Environment, m_gridBFrom, 2564);
OFFSET_ASSERT(gfw::Environment, m_gridCFrom, 2568);
OFFSET_ASSERT(gfw::Environment, m_gridDFrom, 2572);
OFFSET_ASSERT(gfw::Environment, m_gridATo, 2576);
OFFSET_ASSERT(gfw::Environment, m_gridBTo, 2580);
OFFSET_ASSERT(gfw::Environment, m_gridCTo, 2584);
OFFSET_ASSERT(gfw::Environment, m_gridDTo, 2588);
OFFSET_ASSERT(gfw::Environment, m_GridDeltaA, 2592);
OFFSET_ASSERT(gfw::Environment, m_GridDeltaB, 2596);
OFFSET_ASSERT(gfw::Environment, m_GridDeltaC, 2600);
OFFSET_ASSERT(gfw::Environment, m_GridDeltaD, 2604);
OFFSET_ASSERT(gfw::Environment, m_unka30, 2608);
OFFSET_ASSERT(gfw::Environment, m_warpFlag, 2624);
OFFSET_ASSERT(gfw::Environment, m_warpTimer, 2628);
OFFSET_ASSERT(gfw::Environment, m_warpLast, 2632);
OFFSET_ASSERT(gfw::Environment, m_warpSaved, 2636);
OFFSET_ASSERT(gfw::Environment, m_lerpVal, 2640);
OFFSET_ASSERT(gfw::Environment, m_lerpFrom, 2644);
OFFSET_ASSERT(gfw::Environment, m_lerpTo, 2648);
OFFSET_ASSERT(gfw::Environment, m_TriggerDelta, 2652);
OFFSET_ASSERT(gfw::Environment, m_unka60, 2656);
OFFSET_ASSERT(gfw::Environment, m_isTrigger, 2660);
OFFSET_ASSERT(gfw::Environment, m_triggerTimer, 2664);
OFFSET_ASSERT(gfw::Environment, m_triggerTimerSaved, 2668);
OFFSET_ASSERT(gfw::Environment, m_triggerTimerLast, 2672);
OFFSET_ASSERT(gfw::Environment, m_easeVal, 2676);
OFFSET_ASSERT(gfw::Environment, m_easeFrom, 2680);
OFFSET_ASSERT(gfw::Environment, m_easeTo, 2684);
OFFSET_ASSERT(gfw::Environment, m_EaseDelta, 2688);
OFFSET_ASSERT(gfw::Environment, m_unka84, 2692);
OFFSET_ASSERT(gfw::Environment, m_easeOffset, 2696);
OFFSET_ASSERT(gfw::Environment, m_isHold, 2700);
OFFSET_ASSERT(gfw::Environment, m_holdTimer, 2704);
OFFSET_ASSERT(gfw::Environment, m_holdTimerSaved, 2708);
OFFSET_ASSERT(gfw::Environment, m_holdTimerLast, 2712);
OFFSET_ASSERT(gfw::Environment, m_offsetX, 2716);
OFFSET_ASSERT(gfw::Environment, m_offsetY, 2720);
OFFSET_ASSERT(gfw::Environment, m_ColorB, 2724);
OFFSET_ASSERT(gfw::Environment, m_ColorA, 2728);
OFFSET_ASSERT(gfw::Environment, m_fromX, 2732);
OFFSET_ASSERT(gfw::Environment, m_fromY, 2736);
OFFSET_ASSERT(gfw::Environment, m_fromZ, 2740);
OFFSET_ASSERT(gfw::Environment, m_fromW, 2744);
OFFSET_ASSERT(gfw::Environment, m_toX, 2748);
OFFSET_ASSERT(gfw::Environment, m_toY, 2752);
OFFSET_ASSERT(gfw::Environment, m_toZ, 2756);
OFFSET_ASSERT(gfw::Environment, m_toW, 2760);
OFFSET_ASSERT(gfw::Environment, m_velX, 2764);
OFFSET_ASSERT(gfw::Environment, m_velY, 2768);
OFFSET_ASSERT(gfw::Environment, m_posX, 2772);
OFFSET_ASSERT(gfw::Environment, m_posY, 2776);
OFFSET_ASSERT(gfw::Environment, m_unkadc, 2780);
OFFSET_ASSERT(gfw::Environment, m_isWait, 2864);
OFFSET_ASSERT(gfw::Environment, m_waitTimer, 2868);
OFFSET_ASSERT(gfw::Environment, m_waitTimerSaved, 2872);
OFFSET_ASSERT(gfw::Environment, m_waitTimerLast, 2876);
OFFSET_ASSERT(gfw::Environment, m_StrideValue, 2880);
OFFSET_ASSERT(gfw::Environment, m_waitFrom, 2884);
OFFSET_ASSERT(gfw::Environment, m_waitTo, 2888);
OFFSET_ASSERT(gfw::Environment, m_StrideDelta, 2892);
OFFSET_ASSERT(gfw::Environment, m_unkb50, 2896);
OFFSET_ASSERT(gfw::Environment, m_isFade, 2900);
OFFSET_ASSERT(gfw::Environment, m_fadeTimer, 2904);
OFFSET_ASSERT(gfw::Environment, m_fadeTimerSaved, 2908);
OFFSET_ASSERT(gfw::Environment, m_fadeTimerLast, 2912);
OFFSET_ASSERT(gfw::Environment, m_OffsetValue, 2916);
OFFSET_ASSERT(gfw::Environment, m_fadeValueFrom, 2920);
OFFSET_ASSERT(gfw::Environment, m_fadeValueTo, 2924);
OFFSET_ASSERT(gfw::Environment, m_OffsetDelta, 2928);
OFFSET_ASSERT(gfw::Environment, m_unkb74, 2932);
OFFSET_ASSERT(gfw::Environment, m_isSwing, 2936);
OFFSET_ASSERT(gfw::Environment, m_swingTimer, 2940);
OFFSET_ASSERT(gfw::Environment, m_swingTimerSaved, 2944);
OFFSET_ASSERT(gfw::Environment, m_swingTimerLast, 2948);
OFFSET_ASSERT(gfw::Environment, m_LengthValue, 2952);
OFFSET_ASSERT(gfw::Environment, m_angleFrom, 2956);
OFFSET_ASSERT(gfw::Environment, m_angleTo, 2960);
OFFSET_ASSERT(gfw::Environment, m_LengthDelta, 2964);
OFFSET_ASSERT(gfw::Environment, m_unkb98, 2968);
OFFSET_ASSERT(gfw::Environment, m_isPause, 2972);
OFFSET_ASSERT(gfw::Environment, m_pauseTimer, 2976);
OFFSET_ASSERT(gfw::Environment, m_pauseTimerSaved, 2980);
OFFSET_ASSERT(gfw::Environment, m_pauseTimerLast, 2984);
OFFSET_ASSERT(gfw::Environment, m_FrameValue, 2988);
OFFSET_ASSERT(gfw::Environment, m_alphaFrom, 2992);
OFFSET_ASSERT(gfw::Environment, m_alphaTo, 2996);
OFFSET_ASSERT(gfw::Environment, m_FrameDelta, 3000);
OFFSET_ASSERT(gfw::Environment, m_unkbbc, 3004);
OFFSET_ASSERT(gfw::Environment, m_isBlink, 3008);
OFFSET_ASSERT(gfw::Environment, m_blinkTimer, 3012);
OFFSET_ASSERT(gfw::Environment, m_blinkTimerSaved, 3016);
OFFSET_ASSERT(gfw::Environment, m_blinkTimerLast, 3020);
OFFSET_ASSERT(gfw::Environment, m_prevOffset, 3024);
OFFSET_ASSERT(gfw::Environment, m_rangeFrom, 3028);
OFFSET_ASSERT(gfw::Environment, m_rangeTo, 3032);
OFFSET_ASSERT(gfw::Environment, m_FrameStep, 3036);
OFFSET_ASSERT(gfw::Environment, m_unkbe0, 3040);
OFFSET_ASSERT(gfw::Environment, m_isLoop, 3044);
OFFSET_ASSERT(gfw::Environment, m_loopTimer, 3048);
OFFSET_ASSERT(gfw::Environment, m_loopTimerSaved, 3052);
OFFSET_ASSERT(gfw::Environment, m_loopTimerLast, 3056);
OFFSET_ASSERT(gfw::Environment, m_IdValue, 3060);
OFFSET_ASSERT(gfw::Environment, m_loopFrom, 3064);
OFFSET_ASSERT(gfw::Environment, m_loopTo, 3068);
OFFSET_ASSERT(gfw::Environment, m_IdDelta, 3072);
OFFSET_ASSERT(gfw::Environment, m_unkc04, 3076);
OFFSET_ASSERT(gfw::Environment, m_isEnd, 3080);
OFFSET_ASSERT(gfw::Environment, m_endTimer, 3084);
OFFSET_ASSERT(gfw::Environment, m_endTimerSaved, 3088);
OFFSET_ASSERT(gfw::Environment, m_endTimerLast, 3092);
OFFSET_ASSERT(gfw::Environment, m_HashValue, 3096);
OFFSET_ASSERT(gfw::Environment, m_shakeFrom, 3100);
OFFSET_ASSERT(gfw::Environment, m_shakeTo, 3104);
OFFSET_ASSERT(gfw::Environment, m_HashDelta, 3108);
OFFSET_ASSERT(gfw::Environment, m_unkc28, 3112);
OFFSET_ASSERT(gfw::Environment, m_isVisible, 3116);
OFFSET_ASSERT(gfw::Environment, m_isEnabled, 3117);
OFFSET_ASSERT(gfw::Environment, m_unkc2e, 3118);
OFFSET_ASSERT(gfw::Environment, m_unk1260, 4704);
OFFSET_ASSERT(gfw::Environment, m_unk1268, 4712);
OFFSET_ASSERT(gfw::Environment, m_unk54e0, 21728);
OFFSET_ASSERT(gfw::Environment, m_unk54e8, 21736);
OFFSET_ASSERT(gfw::Environment, m_unk5660, 22112);
OFFSET_ASSERT(gfw::Environment, m_unk5668, 22120);
OFFSET_ASSERT(gfw::Environment, m_unk56a0, 22176);

extern "C" {
s64 gfwEnvironmentApplyScene(void *a0, gfdEnvironment *pEnvironment);
void btlBattleStatusStartAnimation(btlBattleStatusAnim *a0, f32 a1);
}
