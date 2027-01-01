#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct appSaveAppRecord_tag
{
    s16 id; ///< 0x0
    s16 version; ///< 0x2
    s16 type; ///< 0x4
    s16 flags; ///< 0x6
    s16 size; ///< 0x8
    s16 level; ///< 0xA
    s16 rank; ///< 0xC
    s16 hp; ///< 0xE
    s16 mp; ///< 0x10
    s16 exp; ///< 0x12
    s32 playTime; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 money; ///< 0x1C
    s32 stepNum; ///< 0x20
    s32 battleNum; ///< 0x24
    s32 saveNum; ///< 0x28
    s16 slot; ///< 0x2C
    u8 unk2e[4]; ///< 0x2E
    s16 areaId; ///< 0x32
    s32 clearFlags; ///< 0x34
    s32 score; ///< 0x38
    s32 checksum; ///< 0x3C
} appSaveAppRecord;
SIZE_ASSERT(appSaveAppRecord, 64);
OFFSET_ASSERT(appSaveAppRecord, id, 0);
OFFSET_ASSERT(appSaveAppRecord, version, 2);
OFFSET_ASSERT(appSaveAppRecord, type, 4);
OFFSET_ASSERT(appSaveAppRecord, flags, 6);
OFFSET_ASSERT(appSaveAppRecord, size, 8);
OFFSET_ASSERT(appSaveAppRecord, level, 10);
OFFSET_ASSERT(appSaveAppRecord, rank, 12);
OFFSET_ASSERT(appSaveAppRecord, hp, 14);
OFFSET_ASSERT(appSaveAppRecord, mp, 16);
OFFSET_ASSERT(appSaveAppRecord, exp, 18);
OFFSET_ASSERT(appSaveAppRecord, playTime, 20);
OFFSET_ASSERT(appSaveAppRecord, unk18, 24);
OFFSET_ASSERT(appSaveAppRecord, money, 28);
OFFSET_ASSERT(appSaveAppRecord, stepNum, 32);
OFFSET_ASSERT(appSaveAppRecord, battleNum, 36);
OFFSET_ASSERT(appSaveAppRecord, saveNum, 40);
OFFSET_ASSERT(appSaveAppRecord, slot, 44);
OFFSET_ASSERT(appSaveAppRecord, unk2e, 46);
OFFSET_ASSERT(appSaveAppRecord, areaId, 50);
OFFSET_ASSERT(appSaveAppRecord, clearFlags, 52);
OFFSET_ASSERT(appSaveAppRecord, score, 56);
OFFSET_ASSERT(appSaveAppRecord, checksum, 60);

/// Size 0xF38.
class appSaveBlockTableExtra_tag
{
public:
    s32 m_DataTypeId; ///< 0x8
    u8 unkc[1556]; ///< 0xC
    s64 pBuf; ///< 0x620
    s64 pPrev; ///< 0x628
    s32 state; ///< 0x630
    u8 unk634[4]; ///< 0x634
    void *item; ///< 0x638
    u8 unk640[16]; ///< 0x640
    s64 pRowHead; ///< 0x650
    u8 unk658[16]; ///< 0x658
    s64 pRowNext; ///< 0x668
    u8 unk670[16]; ///< 0x670
    s64 pRowPrev; ///< 0x680
    u8 unk688[16]; ///< 0x688
    s64 pRowParent; ///< 0x698
    u8 unk6a0[16]; ///< 0x6A0
    s64 pRowChild; ///< 0x6B0
    u8 unk6b8[16]; ///< 0x6B8
    s64 pRowSib; ///< 0x6C8
    u8 unk6d0[16]; ///< 0x6D0
    s64 pRowOwner; ///< 0x6E0
    u8 unk6e8[16]; ///< 0x6E8
    s64 pRowSrc; ///< 0x6F8
    u8 unk700[16]; ///< 0x700
    s64 pRowDst; ///< 0x710
    u8 unk718[24]; ///< 0x718
    s64 unk730; ///< 0x730
    u8 unk738[16]; ///< 0x738
    s64 unk748; ///< 0x748
    u8 unk750[16]; ///< 0x750
    s64 unk760; ///< 0x760
    u8 unk768[16]; ///< 0x768
    s64 unk778; ///< 0x778
    u8 unk780[16]; ///< 0x780
    s64 unk790; ///< 0x790
    u8 unk798[16]; ///< 0x798
    s64 unk7a8; ///< 0x7A8
    u8 unk7b0[16]; ///< 0x7B0
    s64 unk7c0; ///< 0x7C0
    u8 unk7c8[16]; ///< 0x7C8
    s64 unk7d8; ///< 0x7D8
    u8 unk7e0[16]; ///< 0x7E0
    s64 unk7f0; ///< 0x7F0
    u8 unk7f8[16]; ///< 0x7F8
    s64 unk808; ///< 0x808
    u8 unk810[16]; ///< 0x810
    s64 unk820; ///< 0x820
    u8 unk828[16]; ///< 0x828
    s64 unk838; ///< 0x838
    u8 unk840[16]; ///< 0x840
    s64 unk850; ///< 0x850
    u8 unk858[16]; ///< 0x858
    s64 unk868; ///< 0x868
    u8 unk870[16]; ///< 0x870
    s64 unk880; ///< 0x880
    u8 unk888[16]; ///< 0x888
    s64 unk898; ///< 0x898
    u8 unk8a0[16]; ///< 0x8A0
    s64 unk8b0; ///< 0x8B0
    u8 unk8b8[16]; ///< 0x8B8
    s64 unk8c8; ///< 0x8C8
    u8 unk8d0[16]; ///< 0x8D0
    s64 unk8e0; ///< 0x8E0
    u8 unk8e8[16]; ///< 0x8E8
    s64 unk8f8; ///< 0x8F8
    u8 unk900[16]; ///< 0x900
    s64 unk910; ///< 0x910
    u8 unk918[16]; ///< 0x918
    s64 unk928; ///< 0x928
    u8 unk930[16]; ///< 0x930
    s64 unk940; ///< 0x940
    u8 unk948[16]; ///< 0x948
    s64 unk958; ///< 0x958
    u8 unk960[16]; ///< 0x960
    s64 unk970; ///< 0x970
    u8 unk978[16]; ///< 0x978
    s64 unk988; ///< 0x988
    u8 unk990[16]; ///< 0x990
    s64 unk9a0; ///< 0x9A0
    u8 unk9a8[16]; ///< 0x9A8
    s64 unk9b8; ///< 0x9B8
    u8 unk9c0[16]; ///< 0x9C0
    s64 unk9d0; ///< 0x9D0
    u8 unk9d8[16]; ///< 0x9D8
    s64 unk9e8; ///< 0x9E8
    u8 unk9f0[16]; ///< 0x9F0
    s64 unka00; ///< 0xA00
    u8 unka08[16]; ///< 0xA08
    s64 unka18; ///< 0xA18
    u8 unka20[16]; ///< 0xA20
    s64 unka30; ///< 0xA30
    u8 unka38[16]; ///< 0xA38
    s64 unka48; ///< 0xA48
    u8 unka50[16]; ///< 0xA50
    s64 unka60; ///< 0xA60
    u8 unka68[16]; ///< 0xA68
    s64 unka78; ///< 0xA78
    u8 unka80[16]; ///< 0xA80
    s64 unka90; ///< 0xA90
    u8 unka98[8]; ///< 0xA98
    void *entry; ///< 0xAA0
    u8 unkaa8[16]; ///< 0xAA8
    s64 pCellHead; ///< 0xAB8
    u8 unkac0[16]; ///< 0xAC0
    s64 pCellNext; ///< 0xAD0
    u8 unkad8[16]; ///< 0xAD8
    s64 pCellPrev; ///< 0xAE8
    u8 unkaf0[16]; ///< 0xAF0
    s64 pCellParent; ///< 0xB00
    u8 unkb08[16]; ///< 0xB08
    s64 pCellChild; ///< 0xB18
    u8 unkb20[16]; ///< 0xB20
    s64 pCellSib; ///< 0xB30
    u8 unkb38[16]; ///< 0xB38
    s64 pCellOwner; ///< 0xB48
    u8 unkb50[16]; ///< 0xB50
    s64 pCellSrc; ///< 0xB60
    u8 unkb68[16]; ///< 0xB68
    s64 pCellDst; ///< 0xB78
    u8 unkb80[24]; ///< 0xB80
    s64 unkb98; ///< 0xB98
    u8 unkba0[16]; ///< 0xBA0
    s64 unkbb0; ///< 0xBB0
    u8 unkbb8[16]; ///< 0xBB8
    s64 unkbc8; ///< 0xBC8
    u8 unkbd0[16]; ///< 0xBD0
    s64 unkbe0; ///< 0xBE0
    u8 unkbe8[16]; ///< 0xBE8
    s64 unkbf8; ///< 0xBF8
    u8 unkc00[16]; ///< 0xC00
    s64 unkc10; ///< 0xC10
    u8 unkc18[16]; ///< 0xC18
    s64 unkc28; ///< 0xC28
    u8 unkc30[16]; ///< 0xC30
    s64 unkc40; ///< 0xC40
    u8 unkc48[16]; ///< 0xC48
    s64 unkc58; ///< 0xC58
    u8 unkc60[16]; ///< 0xC60
    s64 unkc70; ///< 0xC70
    u8 unkc78[16]; ///< 0xC78
    s64 unkc88; ///< 0xC88
    u8 unkc90[16]; ///< 0xC90
    s64 unkca0; ///< 0xCA0
    u8 unkca8[16]; ///< 0xCA8
    s64 unkcb8; ///< 0xCB8
    u8 unkcc0[16]; ///< 0xCC0
    s64 unkcd0; ///< 0xCD0
    u8 unkcd8[16]; ///< 0xCD8
    s64 unkce8; ///< 0xCE8
    u8 unkcf0[16]; ///< 0xCF0
    s64 unkd00; ///< 0xD00
    u8 unkd08[16]; ///< 0xD08
    s64 unkd18; ///< 0xD18
    u8 unkd20[16]; ///< 0xD20
    s64 unkd30; ///< 0xD30
    u8 unkd38[16]; ///< 0xD38
    s64 unkd48; ///< 0xD48
    u8 unkd50[16]; ///< 0xD50
    s64 unkd60; ///< 0xD60
    u8 unkd68[16]; ///< 0xD68
    s64 unkd78; ///< 0xD78
    u8 unkd80[16]; ///< 0xD80
    s64 unkd90; ///< 0xD90
    u8 unkd98[16]; ///< 0xD98
    s64 unkda8; ///< 0xDA8
    u8 unkdb0[16]; ///< 0xDB0
    s64 unkdc0; ///< 0xDC0
    u8 unkdc8[16]; ///< 0xDC8
    s64 unkdd8; ///< 0xDD8
    u8 unkde0[16]; ///< 0xDE0
    s64 unkdf0; ///< 0xDF0
    u8 unkdf8[16]; ///< 0xDF8
    s64 unke08; ///< 0xE08
    u8 unke10[16]; ///< 0xE10
    s64 unke20; ///< 0xE20
    u8 unke28[16]; ///< 0xE28
    s64 unke38; ///< 0xE38
    u8 unke40[16]; ///< 0xE40
    s64 unke50; ///< 0xE50
    u8 unke58[16]; ///< 0xE58
    s64 unke68; ///< 0xE68
    u8 unke70[16]; ///< 0xE70
    s64 unke80; ///< 0xE80
    u8 unke88[16]; ///< 0xE88
    s64 unke98; ///< 0xE98
    u8 unkea0[16]; ///< 0xEA0
    s64 unkeb0; ///< 0xEB0
    u8 unkeb8[16]; ///< 0xEB8
    s64 unkec8; ///< 0xEC8
    u8 unked0[16]; ///< 0xED0
    s64 unkee0; ///< 0xEE0
    u8 unkee8[16]; ///< 0xEE8
    s64 unkef8; ///< 0xEF8
    u8 unkf00[8]; ///< 0xF00
    s64 pTail; ///< 0xF08
    s64 pRoot; ///< 0xF10
    s32 mode; ///< 0xF18
    u8 unkf1c[4]; ///< 0xF1C
    s64 pCur; ///< 0xF20
    s64 pSaved; ///< 0xF28
    s32 flags; ///< 0xF30

    virtual ~appSaveBlockTableExtra_tag();
};
SIZE_ASSERT(appSaveBlockTableExtra_t, 3896);
OFFSET_ASSERT(appSaveBlockTableExtra_t, m_DataTypeId, 8);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc, 12);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pBuf, 1568);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pPrev, 1576);
OFFSET_ASSERT(appSaveBlockTableExtra_t, state, 1584);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk634, 1588);
OFFSET_ASSERT(appSaveBlockTableExtra_t, item, 1592);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk640, 1600);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowHead, 1616);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk658, 1624);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowNext, 1640);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk670, 1648);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowPrev, 1664);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk688, 1672);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowParent, 1688);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk6a0, 1696);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowChild, 1712);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk6b8, 1720);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowSib, 1736);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk6d0, 1744);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowOwner, 1760);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk6e8, 1768);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowSrc, 1784);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk700, 1792);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRowDst, 1808);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk718, 1816);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk730, 1840);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk738, 1848);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk748, 1864);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk750, 1872);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk760, 1888);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk768, 1896);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk778, 1912);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk780, 1920);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk790, 1936);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk798, 1944);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7a8, 1960);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7b0, 1968);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7c0, 1984);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7c8, 1992);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7d8, 2008);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7e0, 2016);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7f0, 2032);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk7f8, 2040);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk808, 2056);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk810, 2064);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk820, 2080);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk828, 2088);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk838, 2104);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk840, 2112);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk850, 2128);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk858, 2136);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk868, 2152);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk870, 2160);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk880, 2176);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk888, 2184);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk898, 2200);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8a0, 2208);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8b0, 2224);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8b8, 2232);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8c8, 2248);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8d0, 2256);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8e0, 2272);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8e8, 2280);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk8f8, 2296);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk900, 2304);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk910, 2320);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk918, 2328);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk928, 2344);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk930, 2352);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk940, 2368);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk948, 2376);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk958, 2392);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk960, 2400);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk970, 2416);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk978, 2424);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk988, 2440);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk990, 2448);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9a0, 2464);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9a8, 2472);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9b8, 2488);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9c0, 2496);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9d0, 2512);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9d8, 2520);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9e8, 2536);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unk9f0, 2544);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka00, 2560);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka08, 2568);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka18, 2584);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka20, 2592);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka30, 2608);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka38, 2616);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka48, 2632);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka50, 2640);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka60, 2656);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka68, 2664);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka78, 2680);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka80, 2688);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka90, 2704);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unka98, 2712);
OFFSET_ASSERT(appSaveBlockTableExtra_t, entry, 2720);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkaa8, 2728);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellHead, 2744);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkac0, 2752);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellNext, 2768);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkad8, 2776);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellPrev, 2792);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkaf0, 2800);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellParent, 2816);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkb08, 2824);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellChild, 2840);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkb20, 2848);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellSib, 2864);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkb38, 2872);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellOwner, 2888);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkb50, 2896);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellSrc, 2912);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkb68, 2920);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCellDst, 2936);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkb80, 2944);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkb98, 2968);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkba0, 2976);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkbb0, 2992);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkbb8, 3000);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkbc8, 3016);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkbd0, 3024);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkbe0, 3040);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkbe8, 3048);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkbf8, 3064);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc00, 3072);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc10, 3088);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc18, 3096);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc28, 3112);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc30, 3120);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc40, 3136);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc48, 3144);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc58, 3160);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc60, 3168);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc70, 3184);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc78, 3192);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc88, 3208);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkc90, 3216);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkca0, 3232);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkca8, 3240);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkcb8, 3256);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkcc0, 3264);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkcd0, 3280);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkcd8, 3288);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkce8, 3304);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkcf0, 3312);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd00, 3328);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd08, 3336);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd18, 3352);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd20, 3360);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd30, 3376);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd38, 3384);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd48, 3400);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd50, 3408);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd60, 3424);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd68, 3432);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd78, 3448);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd80, 3456);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd90, 3472);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkd98, 3480);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkda8, 3496);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkdb0, 3504);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkdc0, 3520);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkdc8, 3528);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkdd8, 3544);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkde0, 3552);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkdf0, 3568);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkdf8, 3576);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke08, 3592);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke10, 3600);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke20, 3616);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke28, 3624);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke38, 3640);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke40, 3648);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke50, 3664);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke58, 3672);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke68, 3688);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke70, 3696);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke80, 3712);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke88, 3720);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unke98, 3736);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkea0, 3744);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkeb0, 3760);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkeb8, 3768);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkec8, 3784);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unked0, 3792);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkee0, 3808);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkee8, 3816);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkef8, 3832);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkf00, 3840);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pTail, 3848);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pRoot, 3856);
OFFSET_ASSERT(appSaveBlockTableExtra_t, mode, 3864);
OFFSET_ASSERT(appSaveBlockTableExtra_t, unkf1c, 3868);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pCur, 3872);
OFFSET_ASSERT(appSaveBlockTableExtra_t, pSaved, 3880);
OFFSET_ASSERT(appSaveBlockTableExtra_t, flags, 3888);

/// Size 0xF10.
typedef struct appSaveBlockTableMainCtor_tag
{
    s64 pVtbl; ///< 0x0
    s32 size; ///< 0x8
    u8 unkc[1540]; ///< 0xC
    void *saveBlockMain; ///< 0x610
    u8 unk618[16]; ///< 0x618
    s64 slotHead; ///< 0x628
    u8 unk630[16]; ///< 0x630
    s64 slotNext; ///< 0x640
    u8 unk648[16]; ///< 0x648
    s64 slotPrev; ///< 0x658
    u8 unk660[16]; ///< 0x660
    s64 slotCur; ///< 0x670
    u8 unk678[16]; ///< 0x678
    s64 slotFree; ///< 0x688
    u8 unk690[16]; ///< 0x690
    s64 slotUsed; ///< 0x6A0
    u8 unk6a8[16]; ///< 0x6A8
    s64 slotPending; ///< 0x6B8
    u8 unk6c0[16]; ///< 0x6C0
    s64 slotDone; ///< 0x6D0
    u8 unk6d8[16]; ///< 0x6D8
    s64 slotLast; ///< 0x6E8
    u8 unk6f0[24]; ///< 0x6F0
    s64 unk708; ///< 0x708
    u8 unk710[16]; ///< 0x710
    s64 unk720; ///< 0x720
    u8 unk728[16]; ///< 0x728
    s64 unk738; ///< 0x738
    u8 unk740[16]; ///< 0x740
    s64 unk750; ///< 0x750
    u8 unk758[16]; ///< 0x758
    s64 unk768; ///< 0x768
    u8 unk770[16]; ///< 0x770
    s64 unk780; ///< 0x780
    u8 unk788[16]; ///< 0x788
    s64 unk798; ///< 0x798
    u8 unk7a0[16]; ///< 0x7A0
    s64 unk7b0; ///< 0x7B0
    u8 unk7b8[16]; ///< 0x7B8
    s64 unk7c8; ///< 0x7C8
    u8 unk7d0[16]; ///< 0x7D0
    s64 unk7e0; ///< 0x7E0
    u8 unk7e8[16]; ///< 0x7E8
    s64 unk7f8; ///< 0x7F8
    u8 unk800[16]; ///< 0x800
    s64 unk810; ///< 0x810
    u8 unk818[16]; ///< 0x818
    s64 unk828; ///< 0x828
    u8 unk830[16]; ///< 0x830
    s64 unk840; ///< 0x840
    u8 unk848[16]; ///< 0x848
    s64 unk858; ///< 0x858
    u8 unk860[16]; ///< 0x860
    s64 unk870; ///< 0x870
    u8 unk878[16]; ///< 0x878
    s64 unk888; ///< 0x888
    u8 unk890[16]; ///< 0x890
    s64 unk8a0; ///< 0x8A0
    u8 unk8a8[16]; ///< 0x8A8
    s64 unk8b8; ///< 0x8B8
    u8 unk8c0[16]; ///< 0x8C0
    s64 unk8d0; ///< 0x8D0
    u8 unk8d8[16]; ///< 0x8D8
    s64 unk8e8; ///< 0x8E8
    u8 unk8f0[16]; ///< 0x8F0
    s64 unk900; ///< 0x900
    u8 unk908[16]; ///< 0x908
    s64 unk918; ///< 0x918
    u8 unk920[16]; ///< 0x920
    s64 unk930; ///< 0x930
    u8 unk938[16]; ///< 0x938
    s64 unk948; ///< 0x948
    u8 unk950[16]; ///< 0x950
    s64 unk960; ///< 0x960
    u8 unk968[16]; ///< 0x968
    s64 unk978; ///< 0x978
    u8 unk980[16]; ///< 0x980
    s64 unk990; ///< 0x990
    u8 unk998[16]; ///< 0x998
    s64 unk9a8; ///< 0x9A8
    u8 unk9b0[16]; ///< 0x9B0
    s64 unk9c0; ///< 0x9C0
    u8 unk9c8[16]; ///< 0x9C8
    s64 unk9d8; ///< 0x9D8
    u8 unk9e0[16]; ///< 0x9E0
    s64 unk9f0; ///< 0x9F0
    u8 unk9f8[16]; ///< 0x9F8
    s64 unka08; ///< 0xA08
    u8 unka10[16]; ///< 0xA10
    s64 unka20; ///< 0xA20
    u8 unka28[16]; ///< 0xA28
    s64 unka38; ///< 0xA38
    u8 unka40[16]; ///< 0xA40
    s64 unka50; ///< 0xA50
    u8 unka58[16]; ///< 0xA58
    s64 unka68; ///< 0xA68
    u8 unka70[8]; ///< 0xA70
    void *saveBlockSub; ///< 0xA78
    u8 unka80[16]; ///< 0xA80
    s64 subHead; ///< 0xA90
    u8 unka98[16]; ///< 0xA98
    s64 subNext; ///< 0xAA8
    u8 unkab0[16]; ///< 0xAB0
    s64 subPrev; ///< 0xAC0
    u8 unkac8[16]; ///< 0xAC8
    s64 subCur; ///< 0xAD8
    u8 unkae0[16]; ///< 0xAE0
    s64 subFree; ///< 0xAF0
    u8 unkaf8[16]; ///< 0xAF8
    s64 subUsed; ///< 0xB08
    u8 unkb10[16]; ///< 0xB10
    s64 subPending; ///< 0xB20
    u8 unkb28[16]; ///< 0xB28
    s64 subDone; ///< 0xB38
    u8 unkb40[16]; ///< 0xB40
    s64 subLast; ///< 0xB50
    u8 unkb58[24]; ///< 0xB58
    s64 unkb70; ///< 0xB70
    u8 unkb78[16]; ///< 0xB78
    s64 unkb88; ///< 0xB88
    u8 unkb90[16]; ///< 0xB90
    s64 unkba0; ///< 0xBA0
    u8 unkba8[16]; ///< 0xBA8
    s64 unkbb8; ///< 0xBB8
    u8 unkbc0[16]; ///< 0xBC0
    s64 unkbd0; ///< 0xBD0
    u8 unkbd8[16]; ///< 0xBD8
    s64 unkbe8; ///< 0xBE8
    u8 unkbf0[16]; ///< 0xBF0
    s64 unkc00; ///< 0xC00
    u8 unkc08[16]; ///< 0xC08
    s64 unkc18; ///< 0xC18
    u8 unkc20[16]; ///< 0xC20
    s64 unkc30; ///< 0xC30
    u8 unkc38[16]; ///< 0xC38
    s64 unkc48; ///< 0xC48
    u8 unkc50[16]; ///< 0xC50
    s64 unkc60; ///< 0xC60
    u8 unkc68[16]; ///< 0xC68
    s64 unkc78; ///< 0xC78
    u8 unkc80[16]; ///< 0xC80
    s64 unkc90; ///< 0xC90
    u8 unkc98[16]; ///< 0xC98
    s64 unkca8; ///< 0xCA8
    u8 unkcb0[16]; ///< 0xCB0
    s64 unkcc0; ///< 0xCC0
    u8 unkcc8[16]; ///< 0xCC8
    s64 unkcd8; ///< 0xCD8
    u8 unkce0[16]; ///< 0xCE0
    s64 unkcf0; ///< 0xCF0
    u8 unkcf8[16]; ///< 0xCF8
    s64 unkd08; ///< 0xD08
    u8 unkd10[16]; ///< 0xD10
    s64 unkd20; ///< 0xD20
    u8 unkd28[16]; ///< 0xD28
    s64 unkd38; ///< 0xD38
    u8 unkd40[16]; ///< 0xD40
    s64 unkd50; ///< 0xD50
    u8 unkd58[16]; ///< 0xD58
    s64 unkd68; ///< 0xD68
    u8 unkd70[16]; ///< 0xD70
    s64 unkd80; ///< 0xD80
    u8 unkd88[16]; ///< 0xD88
    s64 unkd98; ///< 0xD98
    u8 unkda0[16]; ///< 0xDA0
    s64 unkdb0; ///< 0xDB0
    u8 unkdb8[16]; ///< 0xDB8
    s64 unkdc8; ///< 0xDC8
    u8 unkdd0[16]; ///< 0xDD0
    s64 unkde0; ///< 0xDE0
    u8 unkde8[16]; ///< 0xDE8
    s64 unkdf8; ///< 0xDF8
    u8 unke00[16]; ///< 0xE00
    s64 unke10; ///< 0xE10
    u8 unke18[16]; ///< 0xE18
    s64 unke28; ///< 0xE28
    u8 unke30[16]; ///< 0xE30
    s64 unke40; ///< 0xE40
    u8 unke48[16]; ///< 0xE48
    s64 unke58; ///< 0xE58
    u8 unke60[16]; ///< 0xE60
    s64 unke70; ///< 0xE70
    u8 unke78[16]; ///< 0xE78
    s64 unke88; ///< 0xE88
    u8 unke90[16]; ///< 0xE90
    s64 unkea0; ///< 0xEA0
    u8 unkea8[16]; ///< 0xEA8
    s64 unkeb8; ///< 0xEB8
    u8 unkec0[16]; ///< 0xEC0
    s64 unked0; ///< 0xED0
    u8 unked8[8]; ///< 0xED8
    s64 pCursor; ///< 0xEE0
    s64 count; ///< 0xEE8
    s32 mode; ///< 0xEF0
    u8 unkef4[4]; ///< 0xEF4
    s64 pBuf; ///< 0xEF8
    s64 pOwner; ///< 0xF00
    s32 state; ///< 0xF08
    u8 pad_f0c[4]; ///< 0xF0C
} appSaveBlockTableMainCtor;
SIZE_ASSERT(appSaveBlockTableMainCtor, 3856);
OFFSET_ASSERT(appSaveBlockTableMainCtor, pVtbl, 0);
OFFSET_ASSERT(appSaveBlockTableMainCtor, size, 8);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc, 12);
OFFSET_ASSERT(appSaveBlockTableMainCtor, saveBlockMain, 1552);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk618, 1560);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotHead, 1576);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk630, 1584);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotNext, 1600);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk648, 1608);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotPrev, 1624);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk660, 1632);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotCur, 1648);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk678, 1656);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotFree, 1672);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk690, 1680);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotUsed, 1696);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk6a8, 1704);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotPending, 1720);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk6c0, 1728);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotDone, 1744);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk6d8, 1752);
OFFSET_ASSERT(appSaveBlockTableMainCtor, slotLast, 1768);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk6f0, 1776);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk708, 1800);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk710, 1808);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk720, 1824);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk728, 1832);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk738, 1848);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk740, 1856);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk750, 1872);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk758, 1880);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk768, 1896);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk770, 1904);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk780, 1920);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk788, 1928);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk798, 1944);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7a0, 1952);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7b0, 1968);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7b8, 1976);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7c8, 1992);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7d0, 2000);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7e0, 2016);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7e8, 2024);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk7f8, 2040);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk800, 2048);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk810, 2064);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk818, 2072);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk828, 2088);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk830, 2096);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk840, 2112);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk848, 2120);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk858, 2136);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk860, 2144);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk870, 2160);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk878, 2168);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk888, 2184);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk890, 2192);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8a0, 2208);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8a8, 2216);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8b8, 2232);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8c0, 2240);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8d0, 2256);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8d8, 2264);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8e8, 2280);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk8f0, 2288);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk900, 2304);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk908, 2312);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk918, 2328);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk920, 2336);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk930, 2352);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk938, 2360);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk948, 2376);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk950, 2384);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk960, 2400);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk968, 2408);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk978, 2424);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk980, 2432);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk990, 2448);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk998, 2456);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9a8, 2472);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9b0, 2480);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9c0, 2496);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9c8, 2504);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9d8, 2520);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9e0, 2528);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9f0, 2544);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unk9f8, 2552);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka08, 2568);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka10, 2576);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka20, 2592);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka28, 2600);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka38, 2616);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka40, 2624);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka50, 2640);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka58, 2648);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka68, 2664);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka70, 2672);
OFFSET_ASSERT(appSaveBlockTableMainCtor, saveBlockSub, 2680);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka80, 2688);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subHead, 2704);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unka98, 2712);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subNext, 2728);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkab0, 2736);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subPrev, 2752);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkac8, 2760);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subCur, 2776);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkae0, 2784);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subFree, 2800);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkaf8, 2808);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subUsed, 2824);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb10, 2832);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subPending, 2848);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb28, 2856);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subDone, 2872);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb40, 2880);
OFFSET_ASSERT(appSaveBlockTableMainCtor, subLast, 2896);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb58, 2904);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb70, 2928);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb78, 2936);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb88, 2952);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkb90, 2960);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkba0, 2976);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkba8, 2984);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkbb8, 3000);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkbc0, 3008);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkbd0, 3024);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkbd8, 3032);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkbe8, 3048);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkbf0, 3056);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc00, 3072);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc08, 3080);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc18, 3096);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc20, 3104);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc30, 3120);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc38, 3128);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc48, 3144);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc50, 3152);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc60, 3168);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc68, 3176);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc78, 3192);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc80, 3200);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc90, 3216);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkc98, 3224);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkca8, 3240);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkcb0, 3248);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkcc0, 3264);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkcc8, 3272);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkcd8, 3288);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkce0, 3296);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkcf0, 3312);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkcf8, 3320);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd08, 3336);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd10, 3344);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd20, 3360);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd28, 3368);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd38, 3384);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd40, 3392);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd50, 3408);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd58, 3416);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd68, 3432);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd70, 3440);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd80, 3456);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd88, 3464);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkd98, 3480);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkda0, 3488);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkdb0, 3504);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkdb8, 3512);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkdc8, 3528);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkdd0, 3536);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkde0, 3552);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkde8, 3560);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkdf8, 3576);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke00, 3584);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke10, 3600);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke18, 3608);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke28, 3624);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke30, 3632);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke40, 3648);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke48, 3656);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke58, 3672);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke60, 3680);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke70, 3696);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke78, 3704);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke88, 3720);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unke90, 3728);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkea0, 3744);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkea8, 3752);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkeb8, 3768);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkec0, 3776);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unked0, 3792);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unked8, 3800);
OFFSET_ASSERT(appSaveBlockTableMainCtor, pCursor, 3808);
OFFSET_ASSERT(appSaveBlockTableMainCtor, count, 3816);
OFFSET_ASSERT(appSaveBlockTableMainCtor, mode, 3824);
OFFSET_ASSERT(appSaveBlockTableMainCtor, unkef4, 3828);
OFFSET_ASSERT(appSaveBlockTableMainCtor, pBuf, 3832);
OFFSET_ASSERT(appSaveBlockTableMainCtor, pOwner, 3840);
OFFSET_ASSERT(appSaveBlockTableMainCtor, state, 3848);

/// Size 0xF38.
typedef struct appSaveBlockTableSubCtor_tag
{
    s64 headKey; ///< 0x0
    s32 maxNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 blockNum; ///< 0x10
    u8 unk14[1548]; ///< 0x14
    s64 subListHead; ///< 0x620
    s64 subListCount; ///< 0x628
    s32 subState; ///< 0x630
    u8 unk634[4]; ///< 0x634
    void *subItem; ///< 0x638
    u8 unk640[16]; ///< 0x640
    s64 recKey; ///< 0x650
    u8 unk658[16]; ///< 0x658
    s64 recHandle; ///< 0x668
    u8 unk670[16]; ///< 0x670
    s64 recTag; ///< 0x680
    u8 unk688[16]; ///< 0x688
    s64 recSlot; ///< 0x698
    u8 unk6a0[16]; ///< 0x6A0
    s64 recMode; ///< 0x6B0
    u8 unk6b8[16]; ///< 0x6B8
    s64 recFlags; ///< 0x6C8
    u8 unk6d0[16]; ///< 0x6D0
    s64 recLink; ///< 0x6E0
    u8 unk6e8[16]; ///< 0x6E8
    s64 recTimer; ///< 0x6F8
    u8 unk700[16]; ///< 0x700
    s64 recState; ///< 0x710
    u8 unk718[24]; ///< 0x718
    s64 unk730; ///< 0x730
    u8 unk738[16]; ///< 0x738
    s64 unk748; ///< 0x748
    u8 unk750[16]; ///< 0x750
    s64 unk760; ///< 0x760
    u8 unk768[16]; ///< 0x768
    s64 unk778; ///< 0x778
    u8 unk780[16]; ///< 0x780
    s64 unk790; ///< 0x790
    u8 unk798[16]; ///< 0x798
    s64 unk7a8; ///< 0x7A8
    u8 unk7b0[16]; ///< 0x7B0
    s64 unk7c0; ///< 0x7C0
    u8 unk7c8[16]; ///< 0x7C8
    s64 unk7d8; ///< 0x7D8
    u8 unk7e0[16]; ///< 0x7E0
    s64 unk7f0; ///< 0x7F0
    u8 unk7f8[16]; ///< 0x7F8
    s64 unk808; ///< 0x808
    u8 unk810[16]; ///< 0x810
    s64 unk820; ///< 0x820
    u8 unk828[16]; ///< 0x828
    s64 unk838; ///< 0x838
    u8 unk840[16]; ///< 0x840
    s64 unk850; ///< 0x850
    u8 unk858[16]; ///< 0x858
    s64 unk868; ///< 0x868
    u8 unk870[16]; ///< 0x870
    s64 unk880; ///< 0x880
    u8 unk888[16]; ///< 0x888
    s64 unk898; ///< 0x898
    u8 unk8a0[16]; ///< 0x8A0
    s64 unk8b0; ///< 0x8B0
    u8 unk8b8[16]; ///< 0x8B8
    s64 unk8c8; ///< 0x8C8
    u8 unk8d0[16]; ///< 0x8D0
    s64 unk8e0; ///< 0x8E0
    u8 unk8e8[16]; ///< 0x8E8
    s64 unk8f8; ///< 0x8F8
    u8 unk900[16]; ///< 0x900
    s64 unk910; ///< 0x910
    u8 unk918[16]; ///< 0x918
    s64 unk928; ///< 0x928
    u8 unk930[16]; ///< 0x930
    s64 unk940; ///< 0x940
    u8 unk948[16]; ///< 0x948
    s64 unk958; ///< 0x958
    u8 unk960[16]; ///< 0x960
    s64 unk970; ///< 0x970
    u8 unk978[16]; ///< 0x978
    s64 unk988; ///< 0x988
    u8 unk990[16]; ///< 0x990
    s64 unk9a0; ///< 0x9A0
    u8 unk9a8[16]; ///< 0x9A8
    s64 unk9b8; ///< 0x9B8
    u8 unk9c0[16]; ///< 0x9C0
    s64 unk9d0; ///< 0x9D0
    u8 unk9d8[16]; ///< 0x9D8
    s64 unk9e8; ///< 0x9E8
    u8 unk9f0[16]; ///< 0x9F0
    s64 unka00; ///< 0xA00
    u8 unka08[16]; ///< 0xA08
    s64 unka18; ///< 0xA18
    u8 unka20[16]; ///< 0xA20
    s64 unka30; ///< 0xA30
    u8 unka38[16]; ///< 0xA38
    s64 unka48; ///< 0xA48
    u8 unka50[16]; ///< 0xA50
    s64 unka60; ///< 0xA60
    u8 unka68[16]; ///< 0xA68
    s64 unka78; ///< 0xA78
    u8 unka80[16]; ///< 0xA80
    s64 unka90; ///< 0xA90
    u8 unka98[8]; ///< 0xA98
    void *altSubItem; ///< 0xAA0
    u8 unkaa8[16]; ///< 0xAA8
    s64 chanKey; ///< 0xAB8
    u8 unkac0[16]; ///< 0xAC0
    s64 chanHandle; ///< 0xAD0
    u8 unkad8[16]; ///< 0xAD8
    s64 chanTag; ///< 0xAE8
    u8 unkaf0[16]; ///< 0xAF0
    s64 chanSlot; ///< 0xB00
    u8 unkb08[16]; ///< 0xB08
    s64 chanMode; ///< 0xB18
    u8 unkb20[16]; ///< 0xB20
    s64 chanFlags; ///< 0xB30
    u8 unkb38[16]; ///< 0xB38
    s64 chanLink; ///< 0xB48
    u8 unkb50[16]; ///< 0xB50
    s64 chanTimer; ///< 0xB60
    u8 unkb68[16]; ///< 0xB68
    s64 chanState; ///< 0xB78
    u8 unkb80[24]; ///< 0xB80
    s64 unkb98; ///< 0xB98
    u8 unkba0[16]; ///< 0xBA0
    s64 unkbb0; ///< 0xBB0
    u8 unkbb8[16]; ///< 0xBB8
    s64 unkbc8; ///< 0xBC8
    u8 unkbd0[16]; ///< 0xBD0
    s64 unkbe0; ///< 0xBE0
    u8 unkbe8[16]; ///< 0xBE8
    s64 unkbf8; ///< 0xBF8
    u8 unkc00[16]; ///< 0xC00
    s64 unkc10; ///< 0xC10
    u8 unkc18[16]; ///< 0xC18
    s64 unkc28; ///< 0xC28
    u8 unkc30[16]; ///< 0xC30
    s64 unkc40; ///< 0xC40
    u8 unkc48[16]; ///< 0xC48
    s64 unkc58; ///< 0xC58
    u8 unkc60[16]; ///< 0xC60
    s64 unkc70; ///< 0xC70
    u8 unkc78[16]; ///< 0xC78
    s64 unkc88; ///< 0xC88
    u8 unkc90[16]; ///< 0xC90
    s64 unkca0; ///< 0xCA0
    u8 unkca8[16]; ///< 0xCA8
    s64 unkcb8; ///< 0xCB8
    u8 unkcc0[16]; ///< 0xCC0
    s64 unkcd0; ///< 0xCD0
    u8 unkcd8[16]; ///< 0xCD8
    s64 unkce8; ///< 0xCE8
    u8 unkcf0[16]; ///< 0xCF0
    s64 unkd00; ///< 0xD00
    u8 unkd08[16]; ///< 0xD08
    s64 unkd18; ///< 0xD18
    u8 unkd20[16]; ///< 0xD20
    s64 unkd30; ///< 0xD30
    u8 unkd38[16]; ///< 0xD38
    s64 unkd48; ///< 0xD48
    u8 unkd50[16]; ///< 0xD50
    s64 unkd60; ///< 0xD60
    u8 unkd68[16]; ///< 0xD68
    s64 unkd78; ///< 0xD78
    u8 unkd80[16]; ///< 0xD80
    s64 unkd90; ///< 0xD90
    u8 unkd98[16]; ///< 0xD98
    s64 unkda8; ///< 0xDA8
    u8 unkdb0[16]; ///< 0xDB0
    s64 unkdc0; ///< 0xDC0
    u8 unkdc8[16]; ///< 0xDC8
    s64 unkdd8; ///< 0xDD8
    u8 unkde0[16]; ///< 0xDE0
    s64 unkdf0; ///< 0xDF0
    u8 unkdf8[16]; ///< 0xDF8
    s64 unke08; ///< 0xE08
    u8 unke10[16]; ///< 0xE10
    s64 unke20; ///< 0xE20
    u8 unke28[16]; ///< 0xE28
    s64 unke38; ///< 0xE38
    u8 unke40[16]; ///< 0xE40
    s64 unke50; ///< 0xE50
    u8 unke58[16]; ///< 0xE58
    s64 unke68; ///< 0xE68
    u8 unke70[16]; ///< 0xE70
    s64 unke80; ///< 0xE80
    u8 unke88[16]; ///< 0xE88
    s64 unke98; ///< 0xE98
    u8 unkea0[16]; ///< 0xEA0
    s64 unkeb0; ///< 0xEB0
    u8 unkeb8[16]; ///< 0xEB8
    s64 unkec8; ///< 0xEC8
    u8 unked0[16]; ///< 0xED0
    s64 unkee0; ///< 0xEE0
    u8 unkee8[16]; ///< 0xEE8
    s64 unkef8; ///< 0xEF8
    u8 unkf00[8]; ///< 0xF00
    s64 tailRef; ///< 0xF08
    s64 tailCount; ///< 0xF10
    s32 tailMode; ///< 0xF18
    u8 unkf1c[4]; ///< 0xF1C
    s64 tailPtr; ///< 0xF20
    s64 tailLen; ///< 0xF28
    s32 tailNum; ///< 0xF30
    u8 pad_f34[4]; ///< 0xF34
} appSaveBlockTableSubCtor;
SIZE_ASSERT(appSaveBlockTableSubCtor, 3896);
OFFSET_ASSERT(appSaveBlockTableSubCtor, headKey, 0);
OFFSET_ASSERT(appSaveBlockTableSubCtor, maxNum, 8);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc, 12);
OFFSET_ASSERT(appSaveBlockTableSubCtor, blockNum, 16);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk14, 20);
OFFSET_ASSERT(appSaveBlockTableSubCtor, subListHead, 1568);
OFFSET_ASSERT(appSaveBlockTableSubCtor, subListCount, 1576);
OFFSET_ASSERT(appSaveBlockTableSubCtor, subState, 1584);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk634, 1588);
OFFSET_ASSERT(appSaveBlockTableSubCtor, subItem, 1592);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk640, 1600);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recKey, 1616);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk658, 1624);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recHandle, 1640);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk670, 1648);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recTag, 1664);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk688, 1672);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recSlot, 1688);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk6a0, 1696);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recMode, 1712);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk6b8, 1720);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recFlags, 1736);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk6d0, 1744);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recLink, 1760);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk6e8, 1768);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recTimer, 1784);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk700, 1792);
OFFSET_ASSERT(appSaveBlockTableSubCtor, recState, 1808);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk718, 1816);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk730, 1840);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk738, 1848);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk748, 1864);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk750, 1872);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk760, 1888);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk768, 1896);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk778, 1912);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk780, 1920);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk790, 1936);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk798, 1944);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7a8, 1960);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7b0, 1968);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7c0, 1984);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7c8, 1992);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7d8, 2008);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7e0, 2016);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7f0, 2032);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk7f8, 2040);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk808, 2056);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk810, 2064);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk820, 2080);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk828, 2088);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk838, 2104);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk840, 2112);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk850, 2128);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk858, 2136);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk868, 2152);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk870, 2160);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk880, 2176);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk888, 2184);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk898, 2200);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8a0, 2208);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8b0, 2224);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8b8, 2232);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8c8, 2248);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8d0, 2256);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8e0, 2272);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8e8, 2280);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk8f8, 2296);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk900, 2304);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk910, 2320);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk918, 2328);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk928, 2344);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk930, 2352);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk940, 2368);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk948, 2376);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk958, 2392);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk960, 2400);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk970, 2416);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk978, 2424);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk988, 2440);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk990, 2448);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9a0, 2464);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9a8, 2472);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9b8, 2488);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9c0, 2496);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9d0, 2512);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9d8, 2520);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9e8, 2536);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unk9f0, 2544);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka00, 2560);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka08, 2568);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka18, 2584);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka20, 2592);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka30, 2608);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka38, 2616);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka48, 2632);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka50, 2640);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka60, 2656);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka68, 2664);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka78, 2680);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka80, 2688);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka90, 2704);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unka98, 2712);
OFFSET_ASSERT(appSaveBlockTableSubCtor, altSubItem, 2720);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkaa8, 2728);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanKey, 2744);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkac0, 2752);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanHandle, 2768);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkad8, 2776);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanTag, 2792);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkaf0, 2800);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanSlot, 2816);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkb08, 2824);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanMode, 2840);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkb20, 2848);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanFlags, 2864);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkb38, 2872);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanLink, 2888);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkb50, 2896);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanTimer, 2912);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkb68, 2920);
OFFSET_ASSERT(appSaveBlockTableSubCtor, chanState, 2936);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkb80, 2944);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkb98, 2968);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkba0, 2976);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkbb0, 2992);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkbb8, 3000);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkbc8, 3016);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkbd0, 3024);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkbe0, 3040);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkbe8, 3048);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkbf8, 3064);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc00, 3072);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc10, 3088);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc18, 3096);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc28, 3112);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc30, 3120);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc40, 3136);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc48, 3144);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc58, 3160);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc60, 3168);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc70, 3184);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc78, 3192);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc88, 3208);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkc90, 3216);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkca0, 3232);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkca8, 3240);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkcb8, 3256);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkcc0, 3264);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkcd0, 3280);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkcd8, 3288);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkce8, 3304);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkcf0, 3312);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd00, 3328);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd08, 3336);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd18, 3352);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd20, 3360);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd30, 3376);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd38, 3384);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd48, 3400);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd50, 3408);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd60, 3424);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd68, 3432);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd78, 3448);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd80, 3456);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd90, 3472);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkd98, 3480);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkda8, 3496);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkdb0, 3504);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkdc0, 3520);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkdc8, 3528);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkdd8, 3544);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkde0, 3552);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkdf0, 3568);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkdf8, 3576);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke08, 3592);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke10, 3600);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke20, 3616);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke28, 3624);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke38, 3640);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke40, 3648);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke50, 3664);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke58, 3672);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke68, 3688);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke70, 3696);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke80, 3712);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke88, 3720);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unke98, 3736);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkea0, 3744);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkeb0, 3760);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkeb8, 3768);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkec8, 3784);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unked0, 3792);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkee0, 3808);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkee8, 3816);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkef8, 3832);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkf00, 3840);
OFFSET_ASSERT(appSaveBlockTableSubCtor, tailRef, 3848);
OFFSET_ASSERT(appSaveBlockTableSubCtor, tailCount, 3856);
OFFSET_ASSERT(appSaveBlockTableSubCtor, tailMode, 3864);
OFFSET_ASSERT(appSaveBlockTableSubCtor, unkf1c, 3868);
OFFSET_ASSERT(appSaveBlockTableSubCtor, tailPtr, 3872);
OFFSET_ASSERT(appSaveBlockTableSubCtor, tailLen, 3880);
OFFSET_ASSERT(appSaveBlockTableSubCtor, tailNum, 3888);

/// Size 0x68.
typedef struct appSaveFldStampRecord_tag
{
    s32 stampA; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 stampB; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 stampC; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 stampD; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 stampE; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 stampF; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 stampG; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s32 stampH; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 stampI; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s32 stampJ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s16 subA; ///< 0x50
    s16 subB; ///< 0x52
    s16 subC; ///< 0x54
    s16 subD; ///< 0x56
    s16 subE; ///< 0x58
    s16 subF; ///< 0x5A
    s16 subG; ///< 0x5C
    s16 subH; ///< 0x5E
    s32 stampK; ///< 0x60
    u8 unk64[4]; ///< 0x64
} appSaveFldStampRecord;
SIZE_ASSERT(appSaveFldStampRecord, 104);
OFFSET_ASSERT(appSaveFldStampRecord, stampA, 0);
OFFSET_ASSERT(appSaveFldStampRecord, unk4, 4);
OFFSET_ASSERT(appSaveFldStampRecord, stampB, 8);
OFFSET_ASSERT(appSaveFldStampRecord, unkc, 12);
OFFSET_ASSERT(appSaveFldStampRecord, stampC, 16);
OFFSET_ASSERT(appSaveFldStampRecord, unk14, 20);
OFFSET_ASSERT(appSaveFldStampRecord, stampD, 24);
OFFSET_ASSERT(appSaveFldStampRecord, unk1c, 28);
OFFSET_ASSERT(appSaveFldStampRecord, stampE, 32);
OFFSET_ASSERT(appSaveFldStampRecord, unk24, 36);
OFFSET_ASSERT(appSaveFldStampRecord, stampF, 40);
OFFSET_ASSERT(appSaveFldStampRecord, unk2c, 44);
OFFSET_ASSERT(appSaveFldStampRecord, stampG, 48);
OFFSET_ASSERT(appSaveFldStampRecord, unk34, 52);
OFFSET_ASSERT(appSaveFldStampRecord, stampH, 56);
OFFSET_ASSERT(appSaveFldStampRecord, unk3c, 60);
OFFSET_ASSERT(appSaveFldStampRecord, stampI, 64);
OFFSET_ASSERT(appSaveFldStampRecord, unk44, 68);
OFFSET_ASSERT(appSaveFldStampRecord, stampJ, 72);
OFFSET_ASSERT(appSaveFldStampRecord, unk4c, 76);
OFFSET_ASSERT(appSaveFldStampRecord, subA, 80);
OFFSET_ASSERT(appSaveFldStampRecord, subB, 82);
OFFSET_ASSERT(appSaveFldStampRecord, subC, 84);
OFFSET_ASSERT(appSaveFldStampRecord, subD, 86);
OFFSET_ASSERT(appSaveFldStampRecord, subE, 88);
OFFSET_ASSERT(appSaveFldStampRecord, subF, 90);
OFFSET_ASSERT(appSaveFldStampRecord, subG, 92);
OFFSET_ASSERT(appSaveFldStampRecord, subH, 94);
OFFSET_ASSERT(appSaveFldStampRecord, stampK, 96);
OFFSET_ASSERT(appSaveFldStampRecord, unk64, 100);

extern "C" {
s64 appSaveDataGetSizeByVersion(s64 a1);
s32 appSaveDataCheckVersion(s64 a1, s64 a2, s64 a3);
s64 appSaveDataConvert(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 appSaveDataGetConvertedSize(s64 a1, s64 a2, s64 a3);
s64 appSaveDataSwapEndian(void *pObject, void *pBlock);
s64 appSaveWordsSwapEndian(s64 a1, u32 *a2);
s64 appSaveRecordSwapEndian(s64 a0, appSaveAppRecord *a1);
s64 appSaveTableSwapEndian(s64 a0, appSaveFldStampRecord *a1);
extern s64(*appSaveBlockTableMainCompare)(void *, void *) HIDDEN;
extern s64(*appSaveBlockTableSubCompare)(void *, void *) HIDDEN;
extern s64(*appSaveBlockTableExtraCompare)(void *, void *) HIDDEN;
extern s64(*appSaveBlockTableExtraSubCompare)(void *, void *) HIDDEN;
}
