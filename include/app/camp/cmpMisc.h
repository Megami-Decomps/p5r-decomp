#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xF0.
typedef struct cmpMiscBgRequest_tag
{
    u8 unk0[192]; ///< 0x0
    s32 bgMode; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    s64 pHandle; ///< 0xC8
    s64 pSrcTex; ///< 0xD0
    s64 pDstTex; ///< 0xD8
    s64 pCallback; ///< 0xE0
    s32 bgFlags; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
} cmpMiscBgRequest;
SIZE_ASSERT(cmpMiscBgRequest, 240);
OFFSET_ASSERT(cmpMiscBgRequest, unk0, 0);
OFFSET_ASSERT(cmpMiscBgRequest, bgMode, 192);
OFFSET_ASSERT(cmpMiscBgRequest, unkc4, 196);
OFFSET_ASSERT(cmpMiscBgRequest, pHandle, 200);
OFFSET_ASSERT(cmpMiscBgRequest, pSrcTex, 208);
OFFSET_ASSERT(cmpMiscBgRequest, pDstTex, 216);
OFFSET_ASSERT(cmpMiscBgRequest, pCallback, 224);
OFFSET_ASSERT(cmpMiscBgRequest, bgFlags, 232);
OFFSET_ASSERT(cmpMiscBgRequest, unkec, 236);

/// Size 0x8.
typedef struct cmpMiscMemberList_tag
{
    s16 charIdx; ///< 0x0
    s16 itemId; ///< 0x2
    s16 memberId; ///< 0x4
    s16 equipItem; ///< 0x6
} cmpMiscMemberList;
SIZE_ASSERT(cmpMiscMemberList, 8);
OFFSET_ASSERT(cmpMiscMemberList, charIdx, 0);
OFFSET_ASSERT(cmpMiscMemberList, itemId, 2);
OFFSET_ASSERT(cmpMiscMemberList, memberId, 4);
OFFSET_ASSERT(cmpMiscMemberList, equipItem, 6);

/// Size 0x30.
typedef struct cmpMiscMemberSet_tag
{
    u8 unk0[16]; ///< 0x0
    s16 ids[2]; ///< 0x10
    s16 numIds; ///< 0x14
    u8 unk16[2]; ///< 0x16
    f32 rateX; ///< 0x18
    f32 rateY; ///< 0x1C
    f32 marginX; ///< 0x20
    f32 marginY; ///< 0x24
    f32 spacing; ///< 0x28
    s16 kind; ///< 0x2C
    u8 pad_2e[2]; ///< 0x2E
} cmpMiscMemberSet;
SIZE_ASSERT(cmpMiscMemberSet, 48);
OFFSET_ASSERT(cmpMiscMemberSet, unk0, 0);
OFFSET_ASSERT(cmpMiscMemberSet, ids, 16);
OFFSET_ASSERT(cmpMiscMemberSet, numIds, 20);
OFFSET_ASSERT(cmpMiscMemberSet, unk16, 22);
OFFSET_ASSERT(cmpMiscMemberSet, rateX, 24);
OFFSET_ASSERT(cmpMiscMemberSet, rateY, 28);
OFFSET_ASSERT(cmpMiscMemberSet, marginX, 32);
OFFSET_ASSERT(cmpMiscMemberSet, marginY, 36);
OFFSET_ASSERT(cmpMiscMemberSet, spacing, 40);
OFFSET_ASSERT(cmpMiscMemberSet, kind, 44);

/// Size 0x34.
typedef struct cmpMiscMenuItem_tag
{
    u8 unk0[16]; ///< 0x0
    f32 x; ///< 0x10
    u8 unk14[8]; ///< 0x14
    f32 y; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 rate; ///< 0x28
    f32 start; ///< 0x2C
    f32 end; ///< 0x30
} cmpMiscMenuItem;
SIZE_ASSERT(cmpMiscMenuItem, 52);
OFFSET_ASSERT(cmpMiscMenuItem, unk0, 0);
OFFSET_ASSERT(cmpMiscMenuItem, x, 16);
OFFSET_ASSERT(cmpMiscMenuItem, unk14, 20);
OFFSET_ASSERT(cmpMiscMenuItem, y, 28);
OFFSET_ASSERT(cmpMiscMenuItem, unk20, 32);
OFFSET_ASSERT(cmpMiscMenuItem, rate, 40);
OFFSET_ASSERT(cmpMiscMenuItem, start, 44);
OFFSET_ASSERT(cmpMiscMenuItem, end, 48);

/// Size 0x798.
typedef struct cmpMiscMenuLayout_tag
{
    s32 stateFlags; ///< 0x0
    s16 unk4; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s64 pPrim; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s16 unk14; ///< 0x14
    u8 unk16[2]; ///< 0x16
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    f32 unk20; ///< 0x20
    f32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    s16 unk2c; ///< 0x2C
    u8 unk2e[178]; ///< 0x2E
    u8 enabled; ///< 0xE0
    u8 unke1; ///< 0xE1
    u8 unke2[270]; ///< 0xE2
    s64 texHandle; ///< 0x1F0
    u8 unk1f8[256]; ///< 0x1F8
    f32 unk2f8; ///< 0x2F8
    f32 unk2fc; ///< 0x2FC
    f32 unk300; ///< 0x300
    f32 unk304; ///< 0x304
    f32 unk308; ///< 0x308
    u8 unk30c[384]; ///< 0x30C
    f32 unk48c; ///< 0x48C
    f32 unk490; ///< 0x490
    f32 unk494; ///< 0x494
    f32 unk498; ///< 0x498
    f32 unk49c; ///< 0x49C
    f32 unk4a0; ///< 0x4A0
    f32 unk4a4; ///< 0x4A4
    f32 unk4a8; ///< 0x4A8
    f32 unk4ac; ///< 0x4AC
    f32 unk4b0; ///< 0x4B0
    f32 unk4b4; ///< 0x4B4
    s32 unk4b8; ///< 0x4B8
    u8 unk4bc[384]; ///< 0x4BC
    f32 unk63c; ///< 0x63C
    f32 unk640; ///< 0x640
    f32 unk644; ///< 0x644
    f32 unk648; ///< 0x648
    u8 flags; ///< 0x64C
    u8 unk64d[15]; ///< 0x64D
    f32 rectX; ///< 0x65C
    u8 unk660[8]; ///< 0x660
    f32 rectY; ///< 0x668
    u8 unk66c[8]; ///< 0x66C
    f32 rectW; ///< 0x674
    f32 rectH; ///< 0x678
    f32 rectZ; ///< 0x67C
    u8 styleFlags; ///< 0x680
    u8 unk681[15]; ///< 0x681
    f32 uvX; ///< 0x690
    u8 unk694[8]; ///< 0x694
    f32 uvY; ///< 0x69C
    u8 unk6a0[8]; ///< 0x6A0
    f32 uvW; ///< 0x6A8
    f32 uvH; ///< 0x6AC
    f32 uvZ; ///< 0x6B0
    u8 alignFlags; ///< 0x6B4
    u8 unk6b5[15]; ///< 0x6B5
    f32 boxX; ///< 0x6C4
    u8 unk6c8[8]; ///< 0x6C8
    f32 boxY; ///< 0x6D0
    u8 unk6d4[8]; ///< 0x6D4
    f32 boxW; ///< 0x6DC
    f32 boxH; ///< 0x6E0
    f32 boxZ; ///< 0x6E4
    u8 clipFlags; ///< 0x6E8
    u8 unk6e9[15]; ///< 0x6E9
    f32 shadowX; ///< 0x6F8
    u8 unk6fc[8]; ///< 0x6FC
    f32 shadowY; ///< 0x704
    u8 unk708[8]; ///< 0x708
    f32 shadowW; ///< 0x710
    f32 shadowH; ///< 0x714
    f32 shadowZ; ///< 0x718
    f32 unk71c; ///< 0x71C
    f32 unk720; ///< 0x720
    f32 unk724; ///< 0x724
    u8 unk728[8]; ///< 0x728
    f32 unk730; ///< 0x730
    f32 unk734; ///< 0x734
    f32 unk738; ///< 0x738
    f32 unk73c; ///< 0x73C
    f32 rotAngle; ///< 0x740
    f32 rotation; ///< 0x744
    f32 unk748; ///< 0x748
    f32 unk74c; ///< 0x74C
    f32 unk750; ///< 0x750
    f32 unk754; ///< 0x754
    f32 rotDegrees; ///< 0x758
    f32 unk75c; ///< 0x75C
    f32 unk760; ///< 0x760
    u8 unk764[16]; ///< 0x764
    f32 unk774; ///< 0x774
    f32 unk778; ///< 0x778
    f32 unk77c; ///< 0x77C
    u8 unk780[16]; ///< 0x780
    s32 unk790; ///< 0x790
    u8 pad_794[4]; ///< 0x794
} cmpMiscMenuLayout;
SIZE_ASSERT(cmpMiscMenuLayout, 1944);
OFFSET_ASSERT(cmpMiscMenuLayout, stateFlags, 0);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4, 4);
OFFSET_ASSERT(cmpMiscMenuLayout, unk6, 6);
OFFSET_ASSERT(cmpMiscMenuLayout, pPrim, 8);
OFFSET_ASSERT(cmpMiscMenuLayout, unk10, 16);
OFFSET_ASSERT(cmpMiscMenuLayout, unk14, 20);
OFFSET_ASSERT(cmpMiscMenuLayout, unk16, 22);
OFFSET_ASSERT(cmpMiscMenuLayout, unk18, 24);
OFFSET_ASSERT(cmpMiscMenuLayout, unk1c, 28);
OFFSET_ASSERT(cmpMiscMenuLayout, unk20, 32);
OFFSET_ASSERT(cmpMiscMenuLayout, unk24, 36);
OFFSET_ASSERT(cmpMiscMenuLayout, unk28, 40);
OFFSET_ASSERT(cmpMiscMenuLayout, unk2c, 44);
OFFSET_ASSERT(cmpMiscMenuLayout, unk2e, 46);
OFFSET_ASSERT(cmpMiscMenuLayout, enabled, 224);
OFFSET_ASSERT(cmpMiscMenuLayout, unke1, 225);
OFFSET_ASSERT(cmpMiscMenuLayout, unke2, 226);
OFFSET_ASSERT(cmpMiscMenuLayout, texHandle, 496);
OFFSET_ASSERT(cmpMiscMenuLayout, unk1f8, 504);
OFFSET_ASSERT(cmpMiscMenuLayout, unk2f8, 760);
OFFSET_ASSERT(cmpMiscMenuLayout, unk2fc, 764);
OFFSET_ASSERT(cmpMiscMenuLayout, unk300, 768);
OFFSET_ASSERT(cmpMiscMenuLayout, unk304, 772);
OFFSET_ASSERT(cmpMiscMenuLayout, unk308, 776);
OFFSET_ASSERT(cmpMiscMenuLayout, unk30c, 780);
OFFSET_ASSERT(cmpMiscMenuLayout, unk48c, 1164);
OFFSET_ASSERT(cmpMiscMenuLayout, unk490, 1168);
OFFSET_ASSERT(cmpMiscMenuLayout, unk494, 1172);
OFFSET_ASSERT(cmpMiscMenuLayout, unk498, 1176);
OFFSET_ASSERT(cmpMiscMenuLayout, unk49c, 1180);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4a0, 1184);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4a4, 1188);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4a8, 1192);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4ac, 1196);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4b0, 1200);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4b4, 1204);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4b8, 1208);
OFFSET_ASSERT(cmpMiscMenuLayout, unk4bc, 1212);
OFFSET_ASSERT(cmpMiscMenuLayout, unk63c, 1596);
OFFSET_ASSERT(cmpMiscMenuLayout, unk640, 1600);
OFFSET_ASSERT(cmpMiscMenuLayout, unk644, 1604);
OFFSET_ASSERT(cmpMiscMenuLayout, unk648, 1608);
OFFSET_ASSERT(cmpMiscMenuLayout, flags, 1612);
OFFSET_ASSERT(cmpMiscMenuLayout, unk64d, 1613);
OFFSET_ASSERT(cmpMiscMenuLayout, rectX, 1628);
OFFSET_ASSERT(cmpMiscMenuLayout, unk660, 1632);
OFFSET_ASSERT(cmpMiscMenuLayout, rectY, 1640);
OFFSET_ASSERT(cmpMiscMenuLayout, unk66c, 1644);
OFFSET_ASSERT(cmpMiscMenuLayout, rectW, 1652);
OFFSET_ASSERT(cmpMiscMenuLayout, rectH, 1656);
OFFSET_ASSERT(cmpMiscMenuLayout, rectZ, 1660);
OFFSET_ASSERT(cmpMiscMenuLayout, styleFlags, 1664);
OFFSET_ASSERT(cmpMiscMenuLayout, unk681, 1665);
OFFSET_ASSERT(cmpMiscMenuLayout, uvX, 1680);
OFFSET_ASSERT(cmpMiscMenuLayout, unk694, 1684);
OFFSET_ASSERT(cmpMiscMenuLayout, uvY, 1692);
OFFSET_ASSERT(cmpMiscMenuLayout, unk6a0, 1696);
OFFSET_ASSERT(cmpMiscMenuLayout, uvW, 1704);
OFFSET_ASSERT(cmpMiscMenuLayout, uvH, 1708);
OFFSET_ASSERT(cmpMiscMenuLayout, uvZ, 1712);
OFFSET_ASSERT(cmpMiscMenuLayout, alignFlags, 1716);
OFFSET_ASSERT(cmpMiscMenuLayout, unk6b5, 1717);
OFFSET_ASSERT(cmpMiscMenuLayout, boxX, 1732);
OFFSET_ASSERT(cmpMiscMenuLayout, unk6c8, 1736);
OFFSET_ASSERT(cmpMiscMenuLayout, boxY, 1744);
OFFSET_ASSERT(cmpMiscMenuLayout, unk6d4, 1748);
OFFSET_ASSERT(cmpMiscMenuLayout, boxW, 1756);
OFFSET_ASSERT(cmpMiscMenuLayout, boxH, 1760);
OFFSET_ASSERT(cmpMiscMenuLayout, boxZ, 1764);
OFFSET_ASSERT(cmpMiscMenuLayout, clipFlags, 1768);
OFFSET_ASSERT(cmpMiscMenuLayout, unk6e9, 1769);
OFFSET_ASSERT(cmpMiscMenuLayout, shadowX, 1784);
OFFSET_ASSERT(cmpMiscMenuLayout, unk6fc, 1788);
OFFSET_ASSERT(cmpMiscMenuLayout, shadowY, 1796);
OFFSET_ASSERT(cmpMiscMenuLayout, unk708, 1800);
OFFSET_ASSERT(cmpMiscMenuLayout, shadowW, 1808);
OFFSET_ASSERT(cmpMiscMenuLayout, shadowH, 1812);
OFFSET_ASSERT(cmpMiscMenuLayout, shadowZ, 1816);
OFFSET_ASSERT(cmpMiscMenuLayout, unk71c, 1820);
OFFSET_ASSERT(cmpMiscMenuLayout, unk720, 1824);
OFFSET_ASSERT(cmpMiscMenuLayout, unk724, 1828);
OFFSET_ASSERT(cmpMiscMenuLayout, unk728, 1832);
OFFSET_ASSERT(cmpMiscMenuLayout, unk730, 1840);
OFFSET_ASSERT(cmpMiscMenuLayout, unk734, 1844);
OFFSET_ASSERT(cmpMiscMenuLayout, unk738, 1848);
OFFSET_ASSERT(cmpMiscMenuLayout, unk73c, 1852);
OFFSET_ASSERT(cmpMiscMenuLayout, rotAngle, 1856);
OFFSET_ASSERT(cmpMiscMenuLayout, rotation, 1860);
OFFSET_ASSERT(cmpMiscMenuLayout, unk748, 1864);
OFFSET_ASSERT(cmpMiscMenuLayout, unk74c, 1868);
OFFSET_ASSERT(cmpMiscMenuLayout, unk750, 1872);
OFFSET_ASSERT(cmpMiscMenuLayout, unk754, 1876);
OFFSET_ASSERT(cmpMiscMenuLayout, rotDegrees, 1880);
OFFSET_ASSERT(cmpMiscMenuLayout, unk75c, 1884);
OFFSET_ASSERT(cmpMiscMenuLayout, unk760, 1888);
OFFSET_ASSERT(cmpMiscMenuLayout, unk764, 1892);
OFFSET_ASSERT(cmpMiscMenuLayout, unk774, 1908);
OFFSET_ASSERT(cmpMiscMenuLayout, unk778, 1912);
OFFSET_ASSERT(cmpMiscMenuLayout, unk77c, 1916);
OFFSET_ASSERT(cmpMiscMenuLayout, unk780, 1920);
OFFSET_ASSERT(cmpMiscMenuLayout, unk790, 1936);

/// Size 0x50.
typedef struct cmpMiscMenuWork_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} cmpMiscMenuWork;
SIZE_ASSERT(cmpMiscMenuWork, 80);
OFFSET_ASSERT(cmpMiscMenuWork, unk0, 0);
OFFSET_ASSERT(cmpMiscMenuWork, pState, 72);

/// Size 0xD0.
typedef struct cmpMiscParamBlock_tag
{
    u8 unk0[4]; ///< 0x0
    f32 loopTimer; ///< 0x4
    f32 loopStart; ///< 0x8
    f32 loopEnd; ///< 0xC
    f32 blendA; ///< 0x10
    f32 blendAFrom; ///< 0x14
    f32 blendATo; ///< 0x18
    f32 blendB; ///< 0x1C
    f32 blendBFrom; ///< 0x20
    f32 blendBTo; ///< 0x24
    f32 tableMaxA; ///< 0x28
    f32 tableMinA; ///< 0x2C
    f32 tableSpanA; ///< 0x30
    s16 loopFlags; ///< 0x34
    u8 unk36[2]; ///< 0x36
    f32 pulseTimer; ///< 0x38
    f32 pulseStart; ///< 0x3C
    f32 pulseEnd; ///< 0x40
    f32 blendC; ///< 0x44
    f32 blendCFrom; ///< 0x48
    f32 blendCTo; ///< 0x4C
    f32 blendD; ///< 0x50
    f32 blendDFrom; ///< 0x54
    f32 blendDTo; ///< 0x58
    f32 tableMaxB; ///< 0x5C
    f32 tableMinB; ///< 0x60
    f32 tableSpanB; ///< 0x64
    s16 pulseFlags; ///< 0x68
    u8 unk6a[2]; ///< 0x6A
    f32 holdTimer; ///< 0x6C
    f32 holdStart; ///< 0x70
    f32 holdEnd; ///< 0x74
    f32 blendE; ///< 0x78
    f32 blendEFrom; ///< 0x7C
    f32 blendETo; ///< 0x80
    f32 blendF; ///< 0x84
    f32 blendFFrom; ///< 0x88
    f32 blendFTo; ///< 0x8C
    f32 tableMaxC; ///< 0x90
    f32 tableMinC; ///< 0x94
    f32 tableSpanC; ///< 0x98
    s16 holdFlags; ///< 0x9C
    u8 unk9e[2]; ///< 0x9E
    f32 waitTimer; ///< 0xA0
    f32 waitStart; ///< 0xA4
    f32 waitEnd; ///< 0xA8
    f32 blendG; ///< 0xAC
    f32 blendGFrom; ///< 0xB0
    f32 blendGTo; ///< 0xB4
    f32 blendH; ///< 0xB8
    f32 blendHFrom; ///< 0xBC
    f32 blendHTo; ///< 0xC0
    f32 tableMaxD; ///< 0xC4
    f32 tableMinD; ///< 0xC8
    f32 tableSpanD; ///< 0xCC
} cmpMiscParamBlock;
SIZE_ASSERT(cmpMiscParamBlock, 208);
OFFSET_ASSERT(cmpMiscParamBlock, unk0, 0);
OFFSET_ASSERT(cmpMiscParamBlock, loopTimer, 4);
OFFSET_ASSERT(cmpMiscParamBlock, loopStart, 8);
OFFSET_ASSERT(cmpMiscParamBlock, loopEnd, 12);
OFFSET_ASSERT(cmpMiscParamBlock, blendA, 16);
OFFSET_ASSERT(cmpMiscParamBlock, blendAFrom, 20);
OFFSET_ASSERT(cmpMiscParamBlock, blendATo, 24);
OFFSET_ASSERT(cmpMiscParamBlock, blendB, 28);
OFFSET_ASSERT(cmpMiscParamBlock, blendBFrom, 32);
OFFSET_ASSERT(cmpMiscParamBlock, blendBTo, 36);
OFFSET_ASSERT(cmpMiscParamBlock, tableMaxA, 40);
OFFSET_ASSERT(cmpMiscParamBlock, tableMinA, 44);
OFFSET_ASSERT(cmpMiscParamBlock, tableSpanA, 48);
OFFSET_ASSERT(cmpMiscParamBlock, loopFlags, 52);
OFFSET_ASSERT(cmpMiscParamBlock, unk36, 54);
OFFSET_ASSERT(cmpMiscParamBlock, pulseTimer, 56);
OFFSET_ASSERT(cmpMiscParamBlock, pulseStart, 60);
OFFSET_ASSERT(cmpMiscParamBlock, pulseEnd, 64);
OFFSET_ASSERT(cmpMiscParamBlock, blendC, 68);
OFFSET_ASSERT(cmpMiscParamBlock, blendCFrom, 72);
OFFSET_ASSERT(cmpMiscParamBlock, blendCTo, 76);
OFFSET_ASSERT(cmpMiscParamBlock, blendD, 80);
OFFSET_ASSERT(cmpMiscParamBlock, blendDFrom, 84);
OFFSET_ASSERT(cmpMiscParamBlock, blendDTo, 88);
OFFSET_ASSERT(cmpMiscParamBlock, tableMaxB, 92);
OFFSET_ASSERT(cmpMiscParamBlock, tableMinB, 96);
OFFSET_ASSERT(cmpMiscParamBlock, tableSpanB, 100);
OFFSET_ASSERT(cmpMiscParamBlock, pulseFlags, 104);
OFFSET_ASSERT(cmpMiscParamBlock, unk6a, 106);
OFFSET_ASSERT(cmpMiscParamBlock, holdTimer, 108);
OFFSET_ASSERT(cmpMiscParamBlock, holdStart, 112);
OFFSET_ASSERT(cmpMiscParamBlock, holdEnd, 116);
OFFSET_ASSERT(cmpMiscParamBlock, blendE, 120);
OFFSET_ASSERT(cmpMiscParamBlock, blendEFrom, 124);
OFFSET_ASSERT(cmpMiscParamBlock, blendETo, 128);
OFFSET_ASSERT(cmpMiscParamBlock, blendF, 132);
OFFSET_ASSERT(cmpMiscParamBlock, blendFFrom, 136);
OFFSET_ASSERT(cmpMiscParamBlock, blendFTo, 140);
OFFSET_ASSERT(cmpMiscParamBlock, tableMaxC, 144);
OFFSET_ASSERT(cmpMiscParamBlock, tableMinC, 148);
OFFSET_ASSERT(cmpMiscParamBlock, tableSpanC, 152);
OFFSET_ASSERT(cmpMiscParamBlock, holdFlags, 156);
OFFSET_ASSERT(cmpMiscParamBlock, unk9e, 158);
OFFSET_ASSERT(cmpMiscParamBlock, waitTimer, 160);
OFFSET_ASSERT(cmpMiscParamBlock, waitStart, 164);
OFFSET_ASSERT(cmpMiscParamBlock, waitEnd, 168);
OFFSET_ASSERT(cmpMiscParamBlock, blendG, 172);
OFFSET_ASSERT(cmpMiscParamBlock, blendGFrom, 176);
OFFSET_ASSERT(cmpMiscParamBlock, blendGTo, 180);
OFFSET_ASSERT(cmpMiscParamBlock, blendH, 184);
OFFSET_ASSERT(cmpMiscParamBlock, blendHFrom, 188);
OFFSET_ASSERT(cmpMiscParamBlock, blendHTo, 192);
OFFSET_ASSERT(cmpMiscParamBlock, tableMaxD, 196);
OFFSET_ASSERT(cmpMiscParamBlock, tableMinD, 200);
OFFSET_ASSERT(cmpMiscParamBlock, tableSpanD, 204);

/// Size 0x60.
typedef struct cmpMiscParamWork_tag
{
    s32 mode; ///< 0x0
    s32 speed; ///< 0x4
    s32 delay; ///< 0x8
    s32 count; ///< 0xC
    s32 level; ///< 0x10
    s32 frame; ///< 0x14
    s32 index; ///< 0x18
    s32 kind; ///< 0x1C
    s32 flags; ///< 0x20
    s32 step; ///< 0x24
    s32 ease; ///< 0x28
    s32 priority; ///< 0x2C
    s32 color; ///< 0x30
    s32 alpha; ///< 0x34
    s32 scale; ///< 0x38
    s32 rotation; ///< 0x3C
    s32 offset; ///< 0x40
    s32 phase; ///< 0x44
    s32 duration; ///< 0x48
    s32 startValue; ///< 0x4C
    s32 endValue; ///< 0x50
    s32 width; ///< 0x54
    s32 height; ///< 0x58
    s32 time; ///< 0x5C
} cmpMiscParamWork;
SIZE_ASSERT(cmpMiscParamWork, 96);
OFFSET_ASSERT(cmpMiscParamWork, mode, 0);
OFFSET_ASSERT(cmpMiscParamWork, speed, 4);
OFFSET_ASSERT(cmpMiscParamWork, delay, 8);
OFFSET_ASSERT(cmpMiscParamWork, count, 12);
OFFSET_ASSERT(cmpMiscParamWork, level, 16);
OFFSET_ASSERT(cmpMiscParamWork, frame, 20);
OFFSET_ASSERT(cmpMiscParamWork, index, 24);
OFFSET_ASSERT(cmpMiscParamWork, kind, 28);
OFFSET_ASSERT(cmpMiscParamWork, flags, 32);
OFFSET_ASSERT(cmpMiscParamWork, step, 36);
OFFSET_ASSERT(cmpMiscParamWork, ease, 40);
OFFSET_ASSERT(cmpMiscParamWork, priority, 44);
OFFSET_ASSERT(cmpMiscParamWork, color, 48);
OFFSET_ASSERT(cmpMiscParamWork, alpha, 52);
OFFSET_ASSERT(cmpMiscParamWork, scale, 56);
OFFSET_ASSERT(cmpMiscParamWork, rotation, 60);
OFFSET_ASSERT(cmpMiscParamWork, offset, 64);
OFFSET_ASSERT(cmpMiscParamWork, phase, 68);
OFFSET_ASSERT(cmpMiscParamWork, duration, 72);
OFFSET_ASSERT(cmpMiscParamWork, startValue, 76);
OFFSET_ASSERT(cmpMiscParamWork, endValue, 80);
OFFSET_ASSERT(cmpMiscParamWork, width, 84);
OFFSET_ASSERT(cmpMiscParamWork, height, 88);
OFFSET_ASSERT(cmpMiscParamWork, time, 92);

/// Size 0xE40.
typedef struct cmpMiscQstScrWork_tag
{
    u32 flags; ///< 0x0
    s16 state; ///< 0x4
    u8 unk6[218]; ///< 0x6
    u8 isActive; ///< 0xE0
    u8 isDone; ///< 0xE1
    u8 unke2[1594]; ///< 0xE2
    s32 unk71c; ///< 0x71C
    s32 unk720; ///< 0x720
    f32 effectTime; ///< 0x724
    s64 startFlag; ///< 0x728
    s64 endFlag; ///< 0x730
    f32 posStartX; ///< 0x738
    f32 posStartY; ///< 0x73C
    f32 alphaStart; ///< 0x740
    f32 alphaEnd; ///< 0x744
    f32 posEndX; ///< 0x748
    f32 posEndY; ///< 0x74C
    f32 posMidX; ///< 0x750
    f32 posMidY; ///< 0x754
    f32 scaleX; ///< 0x758
    f32 scaleY; ///< 0x75C
    f32 fadeTime; ///< 0x760
    u8 unk764[1748]; ///< 0x764
    s64 unke38; ///< 0xE38
} cmpMiscQstScrWork;
SIZE_ASSERT(cmpMiscQstScrWork, 3648);
OFFSET_ASSERT(cmpMiscQstScrWork, flags, 0);
OFFSET_ASSERT(cmpMiscQstScrWork, state, 4);
OFFSET_ASSERT(cmpMiscQstScrWork, unk6, 6);
OFFSET_ASSERT(cmpMiscQstScrWork, isActive, 224);
OFFSET_ASSERT(cmpMiscQstScrWork, isDone, 225);
OFFSET_ASSERT(cmpMiscQstScrWork, unke2, 226);
OFFSET_ASSERT(cmpMiscQstScrWork, unk71c, 1820);
OFFSET_ASSERT(cmpMiscQstScrWork, unk720, 1824);
OFFSET_ASSERT(cmpMiscQstScrWork, effectTime, 1828);
OFFSET_ASSERT(cmpMiscQstScrWork, startFlag, 1832);
OFFSET_ASSERT(cmpMiscQstScrWork, endFlag, 1840);
OFFSET_ASSERT(cmpMiscQstScrWork, posStartX, 1848);
OFFSET_ASSERT(cmpMiscQstScrWork, posStartY, 1852);
OFFSET_ASSERT(cmpMiscQstScrWork, alphaStart, 1856);
OFFSET_ASSERT(cmpMiscQstScrWork, alphaEnd, 1860);
OFFSET_ASSERT(cmpMiscQstScrWork, posEndX, 1864);
OFFSET_ASSERT(cmpMiscQstScrWork, posEndY, 1868);
OFFSET_ASSERT(cmpMiscQstScrWork, posMidX, 1872);
OFFSET_ASSERT(cmpMiscQstScrWork, posMidY, 1876);
OFFSET_ASSERT(cmpMiscQstScrWork, scaleX, 1880);
OFFSET_ASSERT(cmpMiscQstScrWork, scaleY, 1884);
OFFSET_ASSERT(cmpMiscQstScrWork, fadeTime, 1888);
OFFSET_ASSERT(cmpMiscQstScrWork, unk764, 1892);
OFFSET_ASSERT(cmpMiscQstScrWork, unke38, 3640);

/// Size 0x50.
typedef struct cmpMiscStatusEffect_tag
{
    u8 unk0[72]; ///< 0x0
    cmpMiscQstScrWork *pEffectWork; ///< 0x48
} cmpMiscStatusEffect;
SIZE_ASSERT(cmpMiscStatusEffect, 80);
OFFSET_ASSERT(cmpMiscStatusEffect, unk0, 0);
OFFSET_ASSERT(cmpMiscStatusEffect, pEffectWork, 72);

/// Size 0x110.
typedef struct cmpMiscTextureRef_tag
{
    s32 texId; ///< 0x0
    s32 refCount; ///< 0x4
    u8 unk8[255]; ///< 0x8
    u8 isReady; ///< 0x107
    s64 pTexture; ///< 0x108
} cmpMiscTextureRef;
SIZE_ASSERT(cmpMiscTextureRef, 272);
OFFSET_ASSERT(cmpMiscTextureRef, texId, 0);
OFFSET_ASSERT(cmpMiscTextureRef, refCount, 4);
OFFSET_ASSERT(cmpMiscTextureRef, unk8, 8);
OFFSET_ASSERT(cmpMiscTextureRef, isReady, 263);
OFFSET_ASSERT(cmpMiscTextureRef, pTexture, 264);

/// Size 0x20.
struct cmpMisc_7EBEC0_ret_t
{
    u8 unk0[12]; ///< 0x0
    s16 unkc; ///< 0xC
    u8 unke[6]; ///< 0xE
    s16 unk14; ///< 0x14
    s16 unk16; ///< 0x16
    s32 unk18; ///< 0x18
    u8 unk1c[2]; ///< 0x1C
    u8 unk1e; ///< 0x1E
    u8 pad_1f[1]; ///< 0x1F
};
SIZE_ASSERT(cmpMisc_7EBEC0_ret_t, 32);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unk0, 0);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unkc, 12);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unke, 14);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unk14, 20);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unk16, 22);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unk18, 24);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unk1c, 28);
OFFSET_ASSERT(cmpMisc_7EBEC0_ret_t, unk1e, 30);

/// Size 0x18.
typedef struct cmpNameEntry_tag
{
    s16 entryId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 dayMask; ///< 0x4
    u8 entryFlags; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s16 strId; ///< 0x8
    s16 fontId; ///< 0xA
    s16 year; ///< 0xC
    s16 month; ///< 0xE
    s16 day; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s32 sortKey; ///< 0x14
} cmpNameEntry;
SIZE_ASSERT(cmpNameEntry, 24);
OFFSET_ASSERT(cmpNameEntry, entryId, 0);
OFFSET_ASSERT(cmpNameEntry, unk2, 2);
OFFSET_ASSERT(cmpNameEntry, dayMask, 4);
OFFSET_ASSERT(cmpNameEntry, entryFlags, 6);
OFFSET_ASSERT(cmpNameEntry, unk7, 7);
OFFSET_ASSERT(cmpNameEntry, strId, 8);
OFFSET_ASSERT(cmpNameEntry, fontId, 10);
OFFSET_ASSERT(cmpNameEntry, year, 12);
OFFSET_ASSERT(cmpNameEntry, month, 14);
OFFSET_ASSERT(cmpNameEntry, day, 16);
OFFSET_ASSERT(cmpNameEntry, unk12, 18);
OFFSET_ASSERT(cmpNameEntry, sortKey, 20);

/// Size 0x8.
typedef struct cmpSlot_tag
{
    u16 slotFlag; ///< 0x0
    s16 memberId; ///< 0x2
    s16 slotNum; ///< 0x4
    s16 equipItemId; ///< 0x6
} cmpSlot;
SIZE_ASSERT(cmpSlot, 8);
OFFSET_ASSERT(cmpSlot, slotFlag, 0);
OFFSET_ASSERT(cmpSlot, memberId, 2);
OFFSET_ASSERT(cmpSlot, slotNum, 4);
OFFSET_ASSERT(cmpSlot, equipItemId, 6);

#ifdef __cplusplus
extern "C" {
#endif
bool cmpMiscParamBlockUpdate(cmpMiscParamBlock *pBlock);
s32 cmpMiscGetMenuItemFlag(void *a0, u16 a1);
f32 cmpMiscGetMenuItemX(cmpMiscMenuItem *pItems, u16 idx);
f32 cmpMiscGetMenuItemY(cmpMiscMenuItem *pItems, u16 idx);
f32 cmpMiscGetMenuItemStart(cmpMiscMenuItem *pItems, u16 idx);
f32 cmpMiscGetMenuItemEnd(cmpMiscMenuItem *pItems, u16 idx);
f32 cmpMiscGetMenuItemRate(cmpMiscMenuItem *pItems, u16 idx);
f32 cmpMiscGetTableCount(s32 a0, u8 a1, u8 a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, long double a8, f32 a9);
f32 cmpMiscGetTableString(s32 a0, u8 a1, u8 a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7, long double a8, f32 a9);
void cmpFlagDraw(cmpMiscParamBlock *a0, gfdTexture *a1);
f32 cmpDrawStatusSpr(s32 statusId, u32 color, u8 alpha, f32 x, f32 y, f32 depth, f32 scale, f32 rotate);
f32 cmpGetStatusSprWidth(s64 statusId);
s32 cmpMiscGetSkillMask(s64 a1);
s32 cmpMiscGetPartyList(cmpSlot *a0);
s32 cmpMiscGetMemberList(cmpMiscMemberList *a0);
bool cmpMiscChkMemberIn(s16 playerID);
s32 cmpMiscGetMemberListEQUIP(cmpMiscMemberList *a0);
s32 cmpMiscBuildMemberList(cmpMiscMemberList *list);
u32 cmpMiscGetPartyMemberIDs(u16 *ids);
s32 cmpMiscMessageUpdate(s32 clsMode);
void cmpMiscChgToTop(void);
void cmpMiscChgFromTop(void);
s64 cmpMiscUpdate(utlListCtrlWork_s *a0, u64 a1, u64 a2, u64 a3);
void cmpMiscPlayCursorSe(s64 a0);
s32 cmpBGRequestImd(utlListCtrlWork_s *a1, u32 *a2, s64 a3, cmpMiscBgRequest **a4, s32 a5, char a6);
char cmpMiscDungeonEscapeCheck(void);
char cmpMiscCheckTraestCost(void);
s32 cmpMiscSetExit(void);
s64 cmpMiscSetExitNoSE_0(void);
bool cmpMiscExitUpdate(u16 *pTimer, u8 *pAlpha, gfdCommonVec2 *pPos);
void *cmpMiscGetQuestFlagPtr(s32 idx);
bool cmpMiscCheckQuestCond(s32 id, u16 kind);
void cmpMiscSetQuestState(s32 id, u16 kind, u8 on);
s64 cmpMiscGetTableEntry(s64 a1);
s64 cmpMiscGetSubTableEntry(s64 a1);
s32 evtEditorCheckClipboardCopyLatestCharaCamera(s64 a1);
s32 cmpMiscGetQuestNum(s64 a1);
s32 cmpMiscGetQuestStateValue(s64 id);
s32 cmpMiscIsQuestActive(s64 a1);
void *cmpMiscGetDataEntryPtr(s32 idx);
s32 cmpMiscGetDataCount(void);
s32 cmpCommand_QUEST_OFFER(void);
s32 cmpCommand_QUEST_END(void);
s32 cmpCommand_QUEST_CHECK_OFFER(void);
s32 cmpCommand_QUEST_CHECK_END(void);
s32 fclScript_MISSION_GET_STATE(void);
s64 fclScript_MISSION_SET_STATE(void);
s64 fclScript_MISSION_GET_RANK(void);
s64 fclScript_MISSION_UPDATE_EVERY_DAY(void);
s32 scrCommand_ADD_SUSPICION(void);
void cmpMiscTextureRelease(s64 a1);
s64 cmpMiscTextureLoadWait(gfdTask *a1) HIDDEN;
void cmpMiscTexReadSetPath(cmpMiscTextureRef *a0, s64 a1);
void cmpMiscTexReadFree(cmpMiscTextureRef *pRef);
bool cmpMiscTexReadSync(cmpMiscTextureRef *pRef);
gfdTask *startCmpMiscPlayerPanelDraw(gfdTask *id, u16 playerID);
s64 cmpMiscPlayerPanelDrawMain(gfdTask *id, f32 deltaTime) HIDDEN;
s64 cmpMiscTexReadEnd(gfdTask *a0) HIDDEN;
s64 cmpMiscStatusEffectSetMember(cmpMiscStatusEffect *a0, s16 a1, char a2);
bool cmpMiscIsQstScrDone(cmpMiscStatusEffect *a0);
void cmpMiscMenuDraw(cmpMiscMenuWork *a0, u32 a1, s32 a2, char a3, char a4, f32 a5, f32 a6, long double a7);
void cmpMiscDrawParamPolyLine(cmpMiscParamWork *a0, u32 a1, u8 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpMiscGetItemEntry(u32 a0, u32 a1, u32 a2, s32 a3, f32 a4, f32 a5, f32 a6);
void cmpMiscMenuMaskDraw(cmpMiscMenuLayout *a0, f32 a1, f32 a2, f32 a3);
void cmpMiscMenuPlgDraw(cmpMiscMenuLayout *a0);
void cmpMiscSprRotateDraw(cmpMiscMenuLayout *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, u16 a6, u16 a7, s32 a8, u8 a9);
void cmpMiscInitRandomState(cmpMiscMemberSet *a0, u16 a1);
void cmpMiscNoOp(void);
void cmpMiscInitLayout(cmpMiscStatusEffect *a0, char a1);
void cmpMiscQstScrInitLayout(cmpMiscStatusEffect *pEffect);
bool cmpMiscQstScrIsIdle(cmpMiscStatusEffect *a0);
void cmpMiscStatusEffectSet(cmpMiscStatusEffect *a0, char a1, char a2);
s64 cmpMiscFormatNumber(u8 *a1, s32 a2);
void cmpMiscMoneyPanelDrawExtra2(u32 a1, s32 a2, s32 a3, char a4, sprWork_s *a5, f32 a6, f32 a7, f32 a8, long double a9);
s64 cmpMiscSkillAddStart(gfdTask *a1, datPersonaWork *a2, u32 a3, s16 a4, s16 a5, s16 a6);
s64 cmpMiscSkillAddMain(gfdTask *a1) HIDDEN;
s64 scrCommand_SKILL_ADD(void);
s64 scrCommand_SKILL_ADD_CMM(void);
s64 cmpMiscSkillAddArseneStart(s64 a1);
s64 scrCommand_SKILL_ADD_ARSENE(void);
s64 cmpMiscSkillAddExStart(gfdTask *a1, datPersonaWork *a2, u32 a3, s64 a4, s32 a5);
s64 cmpMiscSkillAddExMain(gfdTask *a1) HIDDEN;
void cmpMiscSkillAddExEnd(gfdTask *pTask) HIDDEN;
s32 cmpMiscGetSkillAddList(s64 x0_0, u16 *a1);
s64 scrCommand_FRIEND_SKILL_ADD(void);
s64 scrCommand_CHK_FRIEND_SKILL_ADD(void);
s64 scrCommand_FRIEND_GET_SP_SKILL(void);
void cmpMiscStatusCaptureStart(void);
s64 scrCommand_NEXT_SKILL_ADD(void);
s64 scrCommand_CHK_NEXT_SKILL_ADD(void);
void cmpMiscCreateTable(void *pData, s32 size);
char *cmpMiscGetPersonaParam(s32 no);
s64 cmpMiscGetListEntryPtr(s64 a1);
void *cmpMiscGetConfigItem(s32 idx);
s64 cmpMiscGetDetailEntryPtr(s64 a1);
void *cmpMiscGetQuestEntryPtr(s32 idx);
cmpMisc_7EBEC0_ret_t *cmpMiscGetCalTable(void);
s32 cmpMiscGetCalTableCount(void);
s64 cmpMiscGetHelpEntryPtr(s64 a1);
s64 cmpMiscGetNameEntry(s64 a1);
s32 cmpMiscGetCalDayKind(s64 a1, s64 a2);
s64 cmpMiscCreateEquipSortTable(void);
s32 cmpMiscGetItemCategoryFlags(s64 category);
s32 cmpMiscGetItemRecordSize(void);
s64 cmpMiscGetItemCategoryEntries(s32 category);
u32 cmpMiscGetItemCategoryCount(s64 category);
void cmpMiscInitCategories(void);
s64 cmpMiscGetEquipCategoryEntries(s64 category);
u32 cmpMiscGetEquipCategoryCount(s64 category);
s16 cmpMiscGetBeforePartyData(fldReload_t *pData);
void cmpMiscGetAfterPartyData(fldReload_t *pData);
s64 cmpMiscGetMemberEquipList(s64 a1);
void cmpMiscGetMemberEquipTable(void *pTable);
s32 cmpSkillCheckFlag(s64 a1);
s16 *cmpGetShortTableEntry(s64 index);
u32 cmpGetRecordCount(void);
void *cmpRecordGetEntryPtr(s32 idx);
void *cmpMiscGetBlockTableEntry(s32 idx);
s32 cmpNameTableGetCount(void);
cmpNameEntry *cmpNameTableGetEntryPtr(s32 idx);
void *cmpDataGetString(s32 idx);
void *cmpGetCampData(void);
u32 fclMoneyPanelGetValue(void);
gfdTask *cmpStartCheckPersonTask(gfdTask *result, u16 *a1, s16 a2, s16 a3, s16 a4);
s64 cmpPersonaStatusProc(gfdTask *a0) HIDDEN;
s64 fclMenuTaskDestroy(gfdTask *a0) HIDDEN;
extern u32 CMP_STATUS_SPR_IDS[34] HIDDEN;
extern s16 cmpMiscWantedTexTable[28] HIDDEN;
extern f32 cmpMiscFloatTable[18] HIDDEN;
extern u32 cmpMiscSpriteIds[104] HIDDEN;
extern s16 cmpMiscOffsetTable[22] HIDDEN;
extern u32 CMP_MISC_COMMU_FLAG_IDS[9] HIDDEN;
extern s16 CMP_MISC_COMMU_GLOBAL_IDS[9] HIDDEN;
extern void *cmpMiscSkillAddExTypeInfo[2];
extern s32 cmpMiscItemCategories[0] HIDDEN;
extern s32 cmpMiscCategories[0] HIDDEN;
extern const char *shdPersonaSkillSelectTexName;
extern s64 cmpMiscCreateTables[0] HIDDEN;
extern gfdTask *cmpMiscStatusCaptureTask HIDDEN;
extern void *cmpCampData HIDDEN;
extern void *cmpMiscFlagTable HIDDEN;
extern void *cmpMiscQuestTable HIDDEN;
extern void *cmpNameTableData HIDDEN;
extern void *cmpShortTable HIDDEN;
extern void *cmpRecordTable HIDDEN;
extern void *cmpMiscQuestTableData HIDDEN;
extern void *cmpMiscSlotTable HIDDEN;
extern void *cmpMiscSubSlotTable HIDDEN;
extern void *cmpMiscConfigItemTable HIDDEN;
extern void *cmpNameData HIDDEN;
extern void *cmpBlockTable HIDDEN;
extern void *fclMoneyPanelObj HIDDEN;
#ifdef __cplusplus
}
#endif
