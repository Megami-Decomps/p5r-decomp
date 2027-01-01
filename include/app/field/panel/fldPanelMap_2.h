#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"
#include "app/field/panel/fldPanelLmap.h"

/// Size 0x8.
union _E3E5ED3EFA1286F4AE3D37C03EB4EA7F
{
    u8 b[8]; ///< 0x0
    s16 i16[4]; ///< 0x0
    f32 f32_[2]; ///< 0x0
    s64 i64[1]; ///< 0x0
};
SIZE_ASSERT(_E3E5ED3EFA1286F4AE3D37C03EB4EA7F, 8);
OFFSET_ASSERT(_E3E5ED3EFA1286F4AE3D37C03EB4EA7F, b, 0);
OFFSET_ASSERT(_E3E5ED3EFA1286F4AE3D37C03EB4EA7F, i16, 0);
OFFSET_ASSERT(_E3E5ED3EFA1286F4AE3D37C03EB4EA7F, f32_, 0);
OFFSET_ASSERT(_E3E5ED3EFA1286F4AE3D37C03EB4EA7F, i64, 0);

/// Size 0x50.
typedef struct campDrawEffect_tag
{
    f32 cornerAX; ///< 0x0
    f32 cornerAY; ///< 0x4
    f32 cornerAZ; ///< 0x8
    s32 cornerAColor; ///< 0xC
    f32 cornerBX; ///< 0x10
    f32 cornerBY; ///< 0x14
    f32 cornerBZ; ///< 0x18
    s32 cornerBColor; ///< 0x1C
    f32 cornerCX; ///< 0x20
    f32 cornerCY; ///< 0x24
    f32 cornerCZ; ///< 0x28
    s32 cornerCColor; ///< 0x2C
    f32 cornerDX; ///< 0x30
    f32 cornerDY; ///< 0x34
    f32 cornerDZ; ///< 0x38
    s32 cornerDColor; ///< 0x3C
    f32 posX; ///< 0x40
    f32 posY; ///< 0x44
    f32 posZ; ///< 0x48
    s32 seed; ///< 0x4C
} campDrawEffect;
SIZE_ASSERT(campDrawEffect, 80);
OFFSET_ASSERT(campDrawEffect, cornerAX, 0);
OFFSET_ASSERT(campDrawEffect, cornerAY, 4);
OFFSET_ASSERT(campDrawEffect, cornerAZ, 8);
OFFSET_ASSERT(campDrawEffect, cornerAColor, 12);
OFFSET_ASSERT(campDrawEffect, cornerBX, 16);
OFFSET_ASSERT(campDrawEffect, cornerBY, 20);
OFFSET_ASSERT(campDrawEffect, cornerBZ, 24);
OFFSET_ASSERT(campDrawEffect, cornerBColor, 28);
OFFSET_ASSERT(campDrawEffect, cornerCX, 32);
OFFSET_ASSERT(campDrawEffect, cornerCY, 36);
OFFSET_ASSERT(campDrawEffect, cornerCZ, 40);
OFFSET_ASSERT(campDrawEffect, cornerCColor, 44);
OFFSET_ASSERT(campDrawEffect, cornerDX, 48);
OFFSET_ASSERT(campDrawEffect, cornerDY, 52);
OFFSET_ASSERT(campDrawEffect, cornerDZ, 56);
OFFSET_ASSERT(campDrawEffect, cornerDColor, 60);
OFFSET_ASSERT(campDrawEffect, posX, 64);
OFFSET_ASSERT(campDrawEffect, posY, 68);
OFFSET_ASSERT(campDrawEffect, posZ, 72);
OFFSET_ASSERT(campDrawEffect, seed, 76);

/// Size 0x30.
typedef struct cmpDrawParam_tag
{
    s32 posX; ///< 0x0
    f32 slotIdx; ///< 0x4
    s32 height; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    f32 stateFlags; ///< 0x14
    f32 fadeStart; ///< 0x18
    f32 scale; ///< 0x1C
    f32 alpha; ///< 0x20
    s16 index; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s16 stepCount; ///< 0x28
    s16 drawMode; ///< 0x2A
    u8 flags; ///< 0x2C
    u8 visible; ///< 0x2D
    u8 unk2e[2]; ///< 0x2E
} cmpDrawParam;
SIZE_ASSERT(cmpDrawParam, 48);
OFFSET_ASSERT(cmpDrawParam, posX, 0);
OFFSET_ASSERT(cmpDrawParam, slotIdx, 4);
OFFSET_ASSERT(cmpDrawParam, height, 8);
OFFSET_ASSERT(cmpDrawParam, posY, 12);
OFFSET_ASSERT(cmpDrawParam, posZ, 16);
OFFSET_ASSERT(cmpDrawParam, stateFlags, 20);
OFFSET_ASSERT(cmpDrawParam, fadeStart, 24);
OFFSET_ASSERT(cmpDrawParam, scale, 28);
OFFSET_ASSERT(cmpDrawParam, alpha, 32);
OFFSET_ASSERT(cmpDrawParam, index, 36);
OFFSET_ASSERT(cmpDrawParam, unk26, 38);
OFFSET_ASSERT(cmpDrawParam, stepCount, 40);
OFFSET_ASSERT(cmpDrawParam, drawMode, 42);
OFFSET_ASSERT(cmpDrawParam, flags, 44);
OFFSET_ASSERT(cmpDrawParam, visible, 45);
OFFSET_ASSERT(cmpDrawParam, unk2e, 46);

/// Size 0x20.
typedef struct cmpDungeonCircleMesh_tag
{
    s64 colorPair; ///< 0x0
    s32 colorA; ///< 0x8
    s32 colorB; ///< 0xC
    s32 colorC; ///< 0x10
    s32 colorD; ///< 0x14
    s32 colorE; ///< 0x18
    f32 thickness; ///< 0x1C
} cmpDungeonCircleMesh_t;
SIZE_ASSERT(cmpDungeonCircleMesh_t, 32);
OFFSET_ASSERT(cmpDungeonCircleMesh_t, colorPair, 0);
OFFSET_ASSERT(cmpDungeonCircleMesh_t, colorA, 8);
OFFSET_ASSERT(cmpDungeonCircleMesh_t, colorB, 12);
OFFSET_ASSERT(cmpDungeonCircleMesh_t, colorC, 16);
OFFSET_ASSERT(cmpDungeonCircleMesh_t, colorD, 20);
OFFSET_ASSERT(cmpDungeonCircleMesh_t, colorE, 24);
OFFSET_ASSERT(cmpDungeonCircleMesh_t, thickness, 28);

/// Size 0x2EE0.
typedef struct cmpMapPanelMain_tag
{
    u8 unk0[8]; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x8
    s32 mode; ///< 0xC
    u8 unk10[48]; ///< 0x10
    s64 pSprite; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pRectColor; ///< 0x50
    u8 unk58[48]; ///< 0x58
    f32 posTimer; ///< 0x88
    u8 unk8c[16]; ///< 0x8C
    s32 posState; ///< 0x9C
    u8 unka0[312]; ///< 0xA0
    f32 workPosX; ///< 0x1D8
    u8 unk1dc[16]; ///< 0x1DC
    s32 workState; ///< 0x1EC
    u8 unk1f0[1656]; ///< 0x1F0
    f32 camX; ///< 0x868
    u8 unk86c[16]; ///< 0x86C
    s32 camMode; ///< 0x87C
    u8 unk880[4]; ///< 0x880
    f32 lerpFrom; ///< 0x884
    u8 unk888[4]; ///< 0x888
    f32 lerpTo; ///< 0x88C
    u8 unk890[8]; ///< 0x890
    f32 baseX; ///< 0x898
    u8 unk89c[16]; ///< 0x89C
    s32 baseState; ///< 0x8AC
    u8 unk8b0[24]; ///< 0x8B0
    u8 mapPinData[480]; ///< 0x8C8
    f32 selX; ///< 0xAA8
    u8 unkaac[16]; ///< 0xAAC
    s32 selMode; ///< 0xABC
    u8 unkac0[24]; ///< 0xAC0
    f32 selScale; ///< 0xAD8
    u8 unkadc[16]; ///< 0xADC
    s32 selVisible; ///< 0xAEC
    u8 unkaf0[24]; ///< 0xAF0
    f32 listX; ///< 0xB08
    u8 unkb0c[16]; ///< 0xB0C
    s32 listMode; ///< 0xB1C
    u8 unkb20[24]; ///< 0xB20
    f32 listY; ///< 0xB38
    u8 unkb3c[16]; ///< 0xB3C
    s32 listState; ///< 0xB4C
    u8 unkb50[120]; ///< 0xB50
    f32 ptX; ///< 0xBC8
    f32 ptY; ///< 0xBCC
    f32 ptSize; ///< 0xBD0
    u8 unkbd4[24]; ///< 0xBD4
    f32 ptVelX; ///< 0xBEC
    f32 ptVelY; ///< 0xBF0
    f32 ptVelZoom; ///< 0xBF4
    u8 unkbf8[1756]; ///< 0xBF8
    s32 pendingMode; ///< 0x12D4
    u8 unk12d8[1432]; ///< 0x12D8
    s16 cursorIdx; ///< 0x1870
    u8 unk1872[250]; ///< 0x1872
    f32 clipX; ///< 0x196C
    f32 clipY; ///< 0x1970
    u8 unk1974[1248]; ///< 0x1974
    f32 offX; ///< 0x1E54
    f32 offY; ///< 0x1E58
    f32 offZ; ///< 0x1E5C
    u8 unk1e60[2088]; ///< 0x1E60
    s16 itemIdx; ///< 0x2688
    s16 itemPrevIdx; ///< 0x268A
    u8 unk268c[600]; ///< 0x268C
    u8 miscFlags; ///< 0x28E4
    u8 unk28e5[25]; ///< 0x28E5
    u8 drawFlags; ///< 0x28FE
    u8 unk28ff[13]; ///< 0x28FF
    f32 posX; ///< 0x290C
    f32 posY; ///< 0x2910
    u8 unk2914[16]; ///< 0x2914
    f32 slotX; ///< 0x2924
    u8 unk2928[12]; ///< 0x2928
    f32 slotScale; ///< 0x2934
    u8 unk2938[12]; ///< 0x2938
    f32 ctrX; ///< 0x2944
    f32 ctrY; ///< 0x2948
    u8 unk294c[16]; ///< 0x294C
    f32 ctrScale; ///< 0x295C
    u8 unk2960[16]; ///< 0x2960
    s64 pTexture; ///< 0x2970
    u8 unk2978[1376]; ///< 0x2978
    _B6733AC314D88DA0C444A622E59D68DE stateFlags; ///< 0x2ED8
    u8 unk2edc[4]; ///< 0x2EDC
} cmpMapPanelMain;
SIZE_ASSERT(cmpMapPanelMain, 12000);
OFFSET_ASSERT(cmpMapPanelMain, unk0, 0);
OFFSET_ASSERT(cmpMapPanelMain, flags, 8);
OFFSET_ASSERT(cmpMapPanelMain, mode, 12);
OFFSET_ASSERT(cmpMapPanelMain, unk10, 16);
OFFSET_ASSERT(cmpMapPanelMain, pSprite, 64);
OFFSET_ASSERT(cmpMapPanelMain, unk48, 72);
OFFSET_ASSERT(cmpMapPanelMain, pRectColor, 80);
OFFSET_ASSERT(cmpMapPanelMain, unk58, 88);
OFFSET_ASSERT(cmpMapPanelMain, posTimer, 136);
OFFSET_ASSERT(cmpMapPanelMain, unk8c, 140);
OFFSET_ASSERT(cmpMapPanelMain, posState, 156);
OFFSET_ASSERT(cmpMapPanelMain, unka0, 160);
OFFSET_ASSERT(cmpMapPanelMain, workPosX, 472);
OFFSET_ASSERT(cmpMapPanelMain, unk1dc, 476);
OFFSET_ASSERT(cmpMapPanelMain, workState, 492);
OFFSET_ASSERT(cmpMapPanelMain, unk1f0, 496);
OFFSET_ASSERT(cmpMapPanelMain, camX, 2152);
OFFSET_ASSERT(cmpMapPanelMain, unk86c, 2156);
OFFSET_ASSERT(cmpMapPanelMain, camMode, 2172);
OFFSET_ASSERT(cmpMapPanelMain, unk880, 2176);
OFFSET_ASSERT(cmpMapPanelMain, lerpFrom, 2180);
OFFSET_ASSERT(cmpMapPanelMain, unk888, 2184);
OFFSET_ASSERT(cmpMapPanelMain, lerpTo, 2188);
OFFSET_ASSERT(cmpMapPanelMain, unk890, 2192);
OFFSET_ASSERT(cmpMapPanelMain, baseX, 2200);
OFFSET_ASSERT(cmpMapPanelMain, unk89c, 2204);
OFFSET_ASSERT(cmpMapPanelMain, baseState, 2220);
OFFSET_ASSERT(cmpMapPanelMain, unk8b0, 2224);
OFFSET_ASSERT(cmpMapPanelMain, mapPinData, 2248);
OFFSET_ASSERT(cmpMapPanelMain, selX, 2728);
OFFSET_ASSERT(cmpMapPanelMain, unkaac, 2732);
OFFSET_ASSERT(cmpMapPanelMain, selMode, 2748);
OFFSET_ASSERT(cmpMapPanelMain, unkac0, 2752);
OFFSET_ASSERT(cmpMapPanelMain, selScale, 2776);
OFFSET_ASSERT(cmpMapPanelMain, unkadc, 2780);
OFFSET_ASSERT(cmpMapPanelMain, selVisible, 2796);
OFFSET_ASSERT(cmpMapPanelMain, unkaf0, 2800);
OFFSET_ASSERT(cmpMapPanelMain, listX, 2824);
OFFSET_ASSERT(cmpMapPanelMain, unkb0c, 2828);
OFFSET_ASSERT(cmpMapPanelMain, listMode, 2844);
OFFSET_ASSERT(cmpMapPanelMain, unkb20, 2848);
OFFSET_ASSERT(cmpMapPanelMain, listY, 2872);
OFFSET_ASSERT(cmpMapPanelMain, unkb3c, 2876);
OFFSET_ASSERT(cmpMapPanelMain, listState, 2892);
OFFSET_ASSERT(cmpMapPanelMain, unkb50, 2896);
OFFSET_ASSERT(cmpMapPanelMain, ptX, 3016);
OFFSET_ASSERT(cmpMapPanelMain, ptY, 3020);
OFFSET_ASSERT(cmpMapPanelMain, ptSize, 3024);
OFFSET_ASSERT(cmpMapPanelMain, unkbd4, 3028);
OFFSET_ASSERT(cmpMapPanelMain, ptVelX, 3052);
OFFSET_ASSERT(cmpMapPanelMain, ptVelY, 3056);
OFFSET_ASSERT(cmpMapPanelMain, ptVelZoom, 3060);
OFFSET_ASSERT(cmpMapPanelMain, unkbf8, 3064);
OFFSET_ASSERT(cmpMapPanelMain, pendingMode, 4820);
OFFSET_ASSERT(cmpMapPanelMain, unk12d8, 4824);
OFFSET_ASSERT(cmpMapPanelMain, cursorIdx, 6256);
OFFSET_ASSERT(cmpMapPanelMain, unk1872, 6258);
OFFSET_ASSERT(cmpMapPanelMain, clipX, 6508);
OFFSET_ASSERT(cmpMapPanelMain, clipY, 6512);
OFFSET_ASSERT(cmpMapPanelMain, unk1974, 6516);
OFFSET_ASSERT(cmpMapPanelMain, offX, 7764);
OFFSET_ASSERT(cmpMapPanelMain, offY, 7768);
OFFSET_ASSERT(cmpMapPanelMain, offZ, 7772);
OFFSET_ASSERT(cmpMapPanelMain, unk1e60, 7776);
OFFSET_ASSERT(cmpMapPanelMain, itemIdx, 9864);
OFFSET_ASSERT(cmpMapPanelMain, itemPrevIdx, 9866);
OFFSET_ASSERT(cmpMapPanelMain, unk268c, 9868);
OFFSET_ASSERT(cmpMapPanelMain, miscFlags, 10468);
OFFSET_ASSERT(cmpMapPanelMain, unk28e5, 10469);
OFFSET_ASSERT(cmpMapPanelMain, drawFlags, 10494);
OFFSET_ASSERT(cmpMapPanelMain, unk28ff, 10495);
OFFSET_ASSERT(cmpMapPanelMain, posX, 10508);
OFFSET_ASSERT(cmpMapPanelMain, posY, 10512);
OFFSET_ASSERT(cmpMapPanelMain, unk2914, 10516);
OFFSET_ASSERT(cmpMapPanelMain, slotX, 10532);
OFFSET_ASSERT(cmpMapPanelMain, unk2928, 10536);
OFFSET_ASSERT(cmpMapPanelMain, slotScale, 10548);
OFFSET_ASSERT(cmpMapPanelMain, unk2938, 10552);
OFFSET_ASSERT(cmpMapPanelMain, ctrX, 10564);
OFFSET_ASSERT(cmpMapPanelMain, ctrY, 10568);
OFFSET_ASSERT(cmpMapPanelMain, unk294c, 10572);
OFFSET_ASSERT(cmpMapPanelMain, ctrScale, 10588);
OFFSET_ASSERT(cmpMapPanelMain, unk2960, 10592);
OFFSET_ASSERT(cmpMapPanelMain, pTexture, 10608);
OFFSET_ASSERT(cmpMapPanelMain, unk2978, 10616);
OFFSET_ASSERT(cmpMapPanelMain, stateFlags, 11992);
OFFSET_ASSERT(cmpMapPanelMain, unk2edc, 11996);

/// Size 0x2EE0.
typedef struct cmpMenuMainWork_tag
{
    u8 unk0[4]; ///< 0x0
    s16 unk4; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s32 field_8; ///< 0x8
    s32 unkc; ///< 0xC
    u8 unk10[48]; ///< 0x10
    sprWork_s *pSprite; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pRectColor; ///< 0x50
    u8 unk58[48]; ///< 0x58
    f32 unk88; ///< 0x88
    u8 unk8c[16]; ///< 0x8C
    s32 unk9c; ///< 0x9C
    u8 unka0[312]; ///< 0xA0
    f32 unk1d8; ///< 0x1D8
    u8 unk1dc[16]; ///< 0x1DC
    s32 unk1ec; ///< 0x1EC
    u8 unk1f0[456]; ///< 0x1F0
    f32 unk3b8; ///< 0x3B8
    u8 unk3bc[16]; ///< 0x3BC
    s32 unk3cc; ///< 0x3CC
    u8 unk3d0[16]; ///< 0x3D0
    f32 unk3e0; ///< 0x3E0
    u8 unk3e4[388]; ///< 0x3E4
    f32 alpha; ///< 0x568
    u8 unk56c[16]; ///< 0x56C
    s32 state; ///< 0x57C
    u8 unk580[16]; ///< 0x580
    f32 scale; ///< 0x590
    u8 unk594[344]; ///< 0x594
    f32 rangeMin; ///< 0x6EC
    f32 rangeSize; ///< 0x6F0
    f32 rangeMax; ///< 0x6F4
    u8 unk6f8[32]; ///< 0x6F8
    f32 unk718; ///< 0x718
    u8 unk71c[16]; ///< 0x71C
    s32 unk72c; ///< 0x72C
    u8 unk730[312]; ///< 0x730
    f32 unk868; ///< 0x868
    u8 unk86c[16]; ///< 0x86C
    s32 unk87c; ///< 0x87C
    u8 unk880[4]; ///< 0x880
    f32 unk884; ///< 0x884
    u8 unk888[4]; ///< 0x888
    f32 unk88c; ///< 0x88C
    u8 unk890[8]; ///< 0x890
    f32 unk898; ///< 0x898
    u8 unk89c[16]; ///< 0x89C
    s32 unk8ac; ///< 0x8AC
    u8 unk8b0[504]; ///< 0x8B0
    f32 unkaa8; ///< 0xAA8
    u8 unkaac[16]; ///< 0xAAC
    s32 unkabc; ///< 0xABC
    u8 unkac0[24]; ///< 0xAC0
    f32 unkad8; ///< 0xAD8
    u8 unkadc[16]; ///< 0xADC
    s32 unkaec; ///< 0xAEC
    u8 unkaf0[24]; ///< 0xAF0
    f32 unkb08; ///< 0xB08
    u8 unkb0c[16]; ///< 0xB0C
    s32 unkb1c; ///< 0xB1C
    u8 unkb20[24]; ///< 0xB20
    f32 unkb38; ///< 0xB38
    u8 unkb3c[16]; ///< 0xB3C
    s32 unkb4c; ///< 0xB4C
    u8 unkb50[120]; ///< 0xB50
    f32 unkbc8; ///< 0xBC8
    f32 unkbcc; ///< 0xBCC
    f32 offsetX; ///< 0xBD0
    u8 unkbd4[24]; ///< 0xBD4
    f32 unkbec; ///< 0xBEC
    f32 unkbf0; ///< 0xBF0
    f32 offsetY; ///< 0xBF4
    u8 unkbf8[1756]; ///< 0xBF8
    s32 unk12d4; ///< 0x12D4
    u8 unk12d8[848]; ///< 0x12D8
    f32 posX; ///< 0x1628
    f32 posY; ///< 0x162C
    u8 unk1630[208]; ///< 0x1630
    f32 unk1700; ///< 0x1700
    s16 unk1704; ///< 0x1704
    u8 unk1706[2]; ///< 0x1706
    s32 flags; ///< 0x1708
    u8 unk170c[356]; ///< 0x170C
    s16 selIndex; ///< 0x1870
    u8 unk1872[250]; ///< 0x1872
    f32 unk196c; ///< 0x196C
    f32 unk1970; ///< 0x1970
    u8 unk1974[1248]; ///< 0x1974
    f32 unk1e54; ///< 0x1E54
    f32 unk1e58; ///< 0x1E58
    f32 baseY; ///< 0x1E5C
    u8 unk1e60[2732]; ///< 0x1E60
    f32 unk290c; ///< 0x290C
    f32 unk2910; ///< 0x2910
    u8 unk2914[16]; ///< 0x2914
    f32 unk2924; ///< 0x2924
    u8 unk2928[12]; ///< 0x2928
    f32 unk2934; ///< 0x2934
    u8 unk2938[12]; ///< 0x2938
    f32 unk2944; ///< 0x2944
    f32 unk2948; ///< 0x2948
    u8 unk294c[16]; ///< 0x294C
    f32 unk295c; ///< 0x295C
    u8 unk2960[16]; ///< 0x2960
    s64 unk2970; ///< 0x2970
    u8 unk2978[1376]; ///< 0x2978
    s32 viewFlags; ///< 0x2ED8
    f32 unk2edc; ///< 0x2EDC
} cmpMenuMainWork;
SIZE_ASSERT(cmpMenuMainWork, 12000);
OFFSET_ASSERT(cmpMenuMainWork, unk0, 0);
OFFSET_ASSERT(cmpMenuMainWork, unk4, 4);
OFFSET_ASSERT(cmpMenuMainWork, unk6, 6);
OFFSET_ASSERT(cmpMenuMainWork, field_8, 8);
OFFSET_ASSERT(cmpMenuMainWork, unkc, 12);
OFFSET_ASSERT(cmpMenuMainWork, unk10, 16);
OFFSET_ASSERT(cmpMenuMainWork, pSprite, 64);
OFFSET_ASSERT(cmpMenuMainWork, unk48, 72);
OFFSET_ASSERT(cmpMenuMainWork, pRectColor, 80);
OFFSET_ASSERT(cmpMenuMainWork, unk58, 88);
OFFSET_ASSERT(cmpMenuMainWork, unk88, 136);
OFFSET_ASSERT(cmpMenuMainWork, unk8c, 140);
OFFSET_ASSERT(cmpMenuMainWork, unk9c, 156);
OFFSET_ASSERT(cmpMenuMainWork, unka0, 160);
OFFSET_ASSERT(cmpMenuMainWork, unk1d8, 472);
OFFSET_ASSERT(cmpMenuMainWork, unk1dc, 476);
OFFSET_ASSERT(cmpMenuMainWork, unk1ec, 492);
OFFSET_ASSERT(cmpMenuMainWork, unk1f0, 496);
OFFSET_ASSERT(cmpMenuMainWork, unk3b8, 952);
OFFSET_ASSERT(cmpMenuMainWork, unk3bc, 956);
OFFSET_ASSERT(cmpMenuMainWork, unk3cc, 972);
OFFSET_ASSERT(cmpMenuMainWork, unk3d0, 976);
OFFSET_ASSERT(cmpMenuMainWork, unk3e0, 992);
OFFSET_ASSERT(cmpMenuMainWork, unk3e4, 996);
OFFSET_ASSERT(cmpMenuMainWork, alpha, 1384);
OFFSET_ASSERT(cmpMenuMainWork, unk56c, 1388);
OFFSET_ASSERT(cmpMenuMainWork, state, 1404);
OFFSET_ASSERT(cmpMenuMainWork, unk580, 1408);
OFFSET_ASSERT(cmpMenuMainWork, scale, 1424);
OFFSET_ASSERT(cmpMenuMainWork, unk594, 1428);
OFFSET_ASSERT(cmpMenuMainWork, rangeMin, 1772);
OFFSET_ASSERT(cmpMenuMainWork, rangeSize, 1776);
OFFSET_ASSERT(cmpMenuMainWork, rangeMax, 1780);
OFFSET_ASSERT(cmpMenuMainWork, unk6f8, 1784);
OFFSET_ASSERT(cmpMenuMainWork, unk718, 1816);
OFFSET_ASSERT(cmpMenuMainWork, unk71c, 1820);
OFFSET_ASSERT(cmpMenuMainWork, unk72c, 1836);
OFFSET_ASSERT(cmpMenuMainWork, unk730, 1840);
OFFSET_ASSERT(cmpMenuMainWork, unk868, 2152);
OFFSET_ASSERT(cmpMenuMainWork, unk86c, 2156);
OFFSET_ASSERT(cmpMenuMainWork, unk87c, 2172);
OFFSET_ASSERT(cmpMenuMainWork, unk880, 2176);
OFFSET_ASSERT(cmpMenuMainWork, unk884, 2180);
OFFSET_ASSERT(cmpMenuMainWork, unk888, 2184);
OFFSET_ASSERT(cmpMenuMainWork, unk88c, 2188);
OFFSET_ASSERT(cmpMenuMainWork, unk890, 2192);
OFFSET_ASSERT(cmpMenuMainWork, unk898, 2200);
OFFSET_ASSERT(cmpMenuMainWork, unk89c, 2204);
OFFSET_ASSERT(cmpMenuMainWork, unk8ac, 2220);
OFFSET_ASSERT(cmpMenuMainWork, unk8b0, 2224);
OFFSET_ASSERT(cmpMenuMainWork, unkaa8, 2728);
OFFSET_ASSERT(cmpMenuMainWork, unkaac, 2732);
OFFSET_ASSERT(cmpMenuMainWork, unkabc, 2748);
OFFSET_ASSERT(cmpMenuMainWork, unkac0, 2752);
OFFSET_ASSERT(cmpMenuMainWork, unkad8, 2776);
OFFSET_ASSERT(cmpMenuMainWork, unkadc, 2780);
OFFSET_ASSERT(cmpMenuMainWork, unkaec, 2796);
OFFSET_ASSERT(cmpMenuMainWork, unkaf0, 2800);
OFFSET_ASSERT(cmpMenuMainWork, unkb08, 2824);
OFFSET_ASSERT(cmpMenuMainWork, unkb0c, 2828);
OFFSET_ASSERT(cmpMenuMainWork, unkb1c, 2844);
OFFSET_ASSERT(cmpMenuMainWork, unkb20, 2848);
OFFSET_ASSERT(cmpMenuMainWork, unkb38, 2872);
OFFSET_ASSERT(cmpMenuMainWork, unkb3c, 2876);
OFFSET_ASSERT(cmpMenuMainWork, unkb4c, 2892);
OFFSET_ASSERT(cmpMenuMainWork, unkb50, 2896);
OFFSET_ASSERT(cmpMenuMainWork, unkbc8, 3016);
OFFSET_ASSERT(cmpMenuMainWork, unkbcc, 3020);
OFFSET_ASSERT(cmpMenuMainWork, offsetX, 3024);
OFFSET_ASSERT(cmpMenuMainWork, unkbd4, 3028);
OFFSET_ASSERT(cmpMenuMainWork, unkbec, 3052);
OFFSET_ASSERT(cmpMenuMainWork, unkbf0, 3056);
OFFSET_ASSERT(cmpMenuMainWork, offsetY, 3060);
OFFSET_ASSERT(cmpMenuMainWork, unkbf8, 3064);
OFFSET_ASSERT(cmpMenuMainWork, unk12d4, 4820);
OFFSET_ASSERT(cmpMenuMainWork, unk12d8, 4824);
OFFSET_ASSERT(cmpMenuMainWork, posX, 5672);
OFFSET_ASSERT(cmpMenuMainWork, posY, 5676);
OFFSET_ASSERT(cmpMenuMainWork, unk1630, 5680);
OFFSET_ASSERT(cmpMenuMainWork, unk1700, 5888);
OFFSET_ASSERT(cmpMenuMainWork, unk1704, 5892);
OFFSET_ASSERT(cmpMenuMainWork, unk1706, 5894);
OFFSET_ASSERT(cmpMenuMainWork, flags, 5896);
OFFSET_ASSERT(cmpMenuMainWork, unk170c, 5900);
OFFSET_ASSERT(cmpMenuMainWork, selIndex, 6256);
OFFSET_ASSERT(cmpMenuMainWork, unk1872, 6258);
OFFSET_ASSERT(cmpMenuMainWork, unk196c, 6508);
OFFSET_ASSERT(cmpMenuMainWork, unk1970, 6512);
OFFSET_ASSERT(cmpMenuMainWork, unk1974, 6516);
OFFSET_ASSERT(cmpMenuMainWork, unk1e54, 7764);
OFFSET_ASSERT(cmpMenuMainWork, unk1e58, 7768);
OFFSET_ASSERT(cmpMenuMainWork, baseY, 7772);
OFFSET_ASSERT(cmpMenuMainWork, unk1e60, 7776);
OFFSET_ASSERT(cmpMenuMainWork, unk290c, 10508);
OFFSET_ASSERT(cmpMenuMainWork, unk2910, 10512);
OFFSET_ASSERT(cmpMenuMainWork, unk2914, 10516);
OFFSET_ASSERT(cmpMenuMainWork, unk2924, 10532);
OFFSET_ASSERT(cmpMenuMainWork, unk2928, 10536);
OFFSET_ASSERT(cmpMenuMainWork, unk2934, 10548);
OFFSET_ASSERT(cmpMenuMainWork, unk2938, 10552);
OFFSET_ASSERT(cmpMenuMainWork, unk2944, 10564);
OFFSET_ASSERT(cmpMenuMainWork, unk2948, 10568);
OFFSET_ASSERT(cmpMenuMainWork, unk294c, 10572);
OFFSET_ASSERT(cmpMenuMainWork, unk295c, 10588);
OFFSET_ASSERT(cmpMenuMainWork, unk2960, 10592);
OFFSET_ASSERT(cmpMenuMainWork, unk2970, 10608);
OFFSET_ASSERT(cmpMenuMainWork, unk2978, 10616);
OFFSET_ASSERT(cmpMenuMainWork, viewFlags, 11992);
OFFSET_ASSERT(cmpMenuMainWork, unk2edc, 11996);

/// Size 0x30.
typedef struct cmpPanelRectParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 offsetX; ///< 0xC
    f32 offsetY; ///< 0x10
    s32 anchor; ///< 0x14
    f32 width; ///< 0x18
    f32 height; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s16 layer; ///< 0x24
    u8 unk26[4]; ///< 0x26
    s16 mode; ///< 0x2A
    u8 hasClip; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
} cmpPanelRectParam;
SIZE_ASSERT(cmpPanelRectParam, 48);
OFFSET_ASSERT(cmpPanelRectParam, unk0, 0);
OFFSET_ASSERT(cmpPanelRectParam, flags, 4);
OFFSET_ASSERT(cmpPanelRectParam, unk8, 8);
OFFSET_ASSERT(cmpPanelRectParam, offsetX, 12);
OFFSET_ASSERT(cmpPanelRectParam, offsetY, 16);
OFFSET_ASSERT(cmpPanelRectParam, anchor, 20);
OFFSET_ASSERT(cmpPanelRectParam, width, 24);
OFFSET_ASSERT(cmpPanelRectParam, height, 28);
OFFSET_ASSERT(cmpPanelRectParam, unk20, 32);
OFFSET_ASSERT(cmpPanelRectParam, layer, 36);
OFFSET_ASSERT(cmpPanelRectParam, unk26, 38);
OFFSET_ASSERT(cmpPanelRectParam, mode, 42);
OFFSET_ASSERT(cmpPanelRectParam, hasClip, 44);
OFFSET_ASSERT(cmpPanelRectParam, unk2d, 45);

/// Size 0x18.
typedef struct cmpPanelSpriteEntry_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 scaleX; ///< 0x8
    f32 scaleY; ///< 0xC
    s32 frameIdx; ///< 0x10
    u8 unk14[4]; ///< 0x14
} cmpPanelSpriteEntry;
SIZE_ASSERT(cmpPanelSpriteEntry, 24);
OFFSET_ASSERT(cmpPanelSpriteEntry, posX, 0);
OFFSET_ASSERT(cmpPanelSpriteEntry, posY, 4);
OFFSET_ASSERT(cmpPanelSpriteEntry, scaleX, 8);
OFFSET_ASSERT(cmpPanelSpriteEntry, scaleY, 12);
OFFSET_ASSERT(cmpPanelSpriteEntry, frameIdx, 16);
OFFSET_ASSERT(cmpPanelSpriteEntry, unk14, 20);

/// Size 0x18.
typedef struct cmpPanelSpriteParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 ofsX; ///< 0x8
    f32 ofsY; ///< 0xC
    f32 scale; ///< 0x10
    s32 spriteNo; ///< 0x14
} cmpPanelSpriteParam;
SIZE_ASSERT(cmpPanelSpriteParam, 24);
OFFSET_ASSERT(cmpPanelSpriteParam, posX, 0);
OFFSET_ASSERT(cmpPanelSpriteParam, posY, 4);
OFFSET_ASSERT(cmpPanelSpriteParam, ofsX, 8);
OFFSET_ASSERT(cmpPanelSpriteParam, ofsY, 12);
OFFSET_ASSERT(cmpPanelSpriteParam, scale, 16);
OFFSET_ASSERT(cmpPanelSpriteParam, spriteNo, 20);

/// Size 0x30.
typedef struct cmpSpriteFlashRecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
} cmpSpriteFlashRecord;
SIZE_ASSERT(cmpSpriteFlashRecord, 48);
OFFSET_ASSERT(cmpSpriteFlashRecord, unk0, 0);
OFFSET_ASSERT(cmpSpriteFlashRecord, unk8, 8);
OFFSET_ASSERT(cmpSpriteFlashRecord, unk10, 16);
OFFSET_ASSERT(cmpSpriteFlashRecord, unk18, 24);
OFFSET_ASSERT(cmpSpriteFlashRecord, unk20, 32);
OFFSET_ASSERT(cmpSpriteFlashRecord, unk28, 40);

/// Size 0xBBF8.
typedef struct fldATDngFloorPanel_tag
{
    s16 prevState; ///< 0x0
    s16 state; ///< 0x2
    u8 unk4[12]; ///< 0x4
    s64 pStateEntry; ///< 0x10
    u8 unk18[40]; ///< 0x18
    s64 pSprite; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pRectColor; ///< 0x50
    u8 unk58[1440]; ///< 0x58
    f32 timer; ///< 0x5F8
    u8 unk5fc[16]; ///< 0x5FC
    s32 frameNum; ///< 0x60C
    u8 unk610[8]; ///< 0x610
    f32 viewX; ///< 0x618
    f32 viewY; ///< 0x61C
    u8 unk620[204]; ///< 0x620
    f32 rangeMin; ///< 0x6EC
    f32 rangeSize; ///< 0x6F0
    f32 rangeMax; ///< 0x6F4
    u8 unk6f8[101]; ///< 0x6F8
    u8 flags; ///< 0x75D
    u8 unk75e[1266]; ///< 0x75E
    s16 tileA; ///< 0xC50
    u8 unkc52[74]; ///< 0xC52
    s16 tileB; ///< 0xC9C
    u8 unkc9e[74]; ///< 0xC9E
    s16 tileC; ///< 0xCE8
    u8 unkcea[74]; ///< 0xCEA
    s16 tileD; ///< 0xD34
    u8 unkd36[74]; ///< 0xD36
    s16 tileE; ///< 0xD80
    u8 unkd82[74]; ///< 0xD82
    s16 tileF; ///< 0xDCC
    u8 unkdce[74]; ///< 0xDCE
    s16 tileG; ///< 0xE18
    u8 unke1a[74]; ///< 0xE1A
    s16 tileH; ///< 0xE64
    u8 unke66[74]; ///< 0xE66
    s16 tileI; ///< 0xEB0
    u8 unkeb2[74]; ///< 0xEB2
    s16 tileJ; ///< 0xEFC
    u8 unkefe[74]; ///< 0xEFE
    s16 tileK; ///< 0xF48
    u8 unkf4a[846]; ///< 0xF4A
    s32 limit; ///< 0x1298
    u8 unk129c[1464]; ///< 0x129C
    f32 offsetX; ///< 0x1854
    f32 offsetY; ///< 0x1858
    f32 angle; ///< 0x185C
    u8 unk1860[16]; ///< 0x1860
    s16 curIdx; ///< 0x1870
    s16 baseIdx; ///< 0x1872
    s16 lineNum; ///< 0x1874
    s16 level; ///< 0x1876
    s16 offsetIdx; ///< 0x1878
    u8 unk187a[5727]; ///< 0x187A
    u8 enabled; ///< 0x2ED9
    u8 unk2eda[2]; ///< 0x2EDA
    f32 speed; ///< 0x2EDC
    u8 unk2ee0[20]; ///< 0x2EE0
    _F0855C99630D73C444EE8FFB262EB1AC statusFlags; ///< 0x2EF4
    f32 distance; ///< 0x2EF8
    f32 moveX; ///< 0x2EFC
    f32 moveY; ///< 0x2F00
    u8 unk2f04[36076]; ///< 0x2F04
    s64 unkbbf0; ///< 0xBBF0
} fldATDngFloorPanel;
SIZE_ASSERT(fldATDngFloorPanel, 48120);
OFFSET_ASSERT(fldATDngFloorPanel, prevState, 0);
OFFSET_ASSERT(fldATDngFloorPanel, state, 2);
OFFSET_ASSERT(fldATDngFloorPanel, unk4, 4);
OFFSET_ASSERT(fldATDngFloorPanel, pStateEntry, 16);
OFFSET_ASSERT(fldATDngFloorPanel, unk18, 24);
OFFSET_ASSERT(fldATDngFloorPanel, pSprite, 64);
OFFSET_ASSERT(fldATDngFloorPanel, unk48, 72);
OFFSET_ASSERT(fldATDngFloorPanel, pRectColor, 80);
OFFSET_ASSERT(fldATDngFloorPanel, unk58, 88);
OFFSET_ASSERT(fldATDngFloorPanel, timer, 1528);
OFFSET_ASSERT(fldATDngFloorPanel, unk5fc, 1532);
OFFSET_ASSERT(fldATDngFloorPanel, frameNum, 1548);
OFFSET_ASSERT(fldATDngFloorPanel, unk610, 1552);
OFFSET_ASSERT(fldATDngFloorPanel, viewX, 1560);
OFFSET_ASSERT(fldATDngFloorPanel, viewY, 1564);
OFFSET_ASSERT(fldATDngFloorPanel, unk620, 1568);
OFFSET_ASSERT(fldATDngFloorPanel, rangeMin, 1772);
OFFSET_ASSERT(fldATDngFloorPanel, rangeSize, 1776);
OFFSET_ASSERT(fldATDngFloorPanel, rangeMax, 1780);
OFFSET_ASSERT(fldATDngFloorPanel, unk6f8, 1784);
OFFSET_ASSERT(fldATDngFloorPanel, flags, 1885);
OFFSET_ASSERT(fldATDngFloorPanel, unk75e, 1886);
OFFSET_ASSERT(fldATDngFloorPanel, tileA, 3152);
OFFSET_ASSERT(fldATDngFloorPanel, unkc52, 3154);
OFFSET_ASSERT(fldATDngFloorPanel, tileB, 3228);
OFFSET_ASSERT(fldATDngFloorPanel, unkc9e, 3230);
OFFSET_ASSERT(fldATDngFloorPanel, tileC, 3304);
OFFSET_ASSERT(fldATDngFloorPanel, unkcea, 3306);
OFFSET_ASSERT(fldATDngFloorPanel, tileD, 3380);
OFFSET_ASSERT(fldATDngFloorPanel, unkd36, 3382);
OFFSET_ASSERT(fldATDngFloorPanel, tileE, 3456);
OFFSET_ASSERT(fldATDngFloorPanel, unkd82, 3458);
OFFSET_ASSERT(fldATDngFloorPanel, tileF, 3532);
OFFSET_ASSERT(fldATDngFloorPanel, unkdce, 3534);
OFFSET_ASSERT(fldATDngFloorPanel, tileG, 3608);
OFFSET_ASSERT(fldATDngFloorPanel, unke1a, 3610);
OFFSET_ASSERT(fldATDngFloorPanel, tileH, 3684);
OFFSET_ASSERT(fldATDngFloorPanel, unke66, 3686);
OFFSET_ASSERT(fldATDngFloorPanel, tileI, 3760);
OFFSET_ASSERT(fldATDngFloorPanel, unkeb2, 3762);
OFFSET_ASSERT(fldATDngFloorPanel, tileJ, 3836);
OFFSET_ASSERT(fldATDngFloorPanel, unkefe, 3838);
OFFSET_ASSERT(fldATDngFloorPanel, tileK, 3912);
OFFSET_ASSERT(fldATDngFloorPanel, unkf4a, 3914);
OFFSET_ASSERT(fldATDngFloorPanel, limit, 4760);
OFFSET_ASSERT(fldATDngFloorPanel, unk129c, 4764);
OFFSET_ASSERT(fldATDngFloorPanel, offsetX, 6228);
OFFSET_ASSERT(fldATDngFloorPanel, offsetY, 6232);
OFFSET_ASSERT(fldATDngFloorPanel, angle, 6236);
OFFSET_ASSERT(fldATDngFloorPanel, unk1860, 6240);
OFFSET_ASSERT(fldATDngFloorPanel, curIdx, 6256);
OFFSET_ASSERT(fldATDngFloorPanel, baseIdx, 6258);
OFFSET_ASSERT(fldATDngFloorPanel, lineNum, 6260);
OFFSET_ASSERT(fldATDngFloorPanel, level, 6262);
OFFSET_ASSERT(fldATDngFloorPanel, offsetIdx, 6264);
OFFSET_ASSERT(fldATDngFloorPanel, unk187a, 6266);
OFFSET_ASSERT(fldATDngFloorPanel, enabled, 11993);
OFFSET_ASSERT(fldATDngFloorPanel, unk2eda, 11994);
OFFSET_ASSERT(fldATDngFloorPanel, speed, 11996);
OFFSET_ASSERT(fldATDngFloorPanel, unk2ee0, 12000);
OFFSET_ASSERT(fldATDngFloorPanel, statusFlags, 12020);
OFFSET_ASSERT(fldATDngFloorPanel, distance, 12024);
OFFSET_ASSERT(fldATDngFloorPanel, moveX, 12028);
OFFSET_ASSERT(fldATDngFloorPanel, moveY, 12032);
OFFSET_ASSERT(fldATDngFloorPanel, unk2f04, 12036);
OFFSET_ASSERT(fldATDngFloorPanel, unkbbf0, 48112);

/// Size 0x2EE0.
typedef struct fldATDngPanelLayout_tag
{
    u8 unk0[8]; ///< 0x0
    s32 flags; ///< 0x8
    s32 kind; ///< 0xC
    u8 unk10[48]; ///< 0x10
    s64 pSprite; ///< 0x40
    u8 unk48[8]; ///< 0x48
    polygonRectColor *pRectColor; ///< 0x50
    u8 unk58[2928]; ///< 0x58
    f32 posX; ///< 0xBC8
    f32 posY; ///< 0xBCC
    f32 posZ; ///< 0xBD0
    u8 unkbd4[24]; ///< 0xBD4
    f32 offsetX; ///< 0xBEC
    f32 offsetY; ///< 0xBF0
    f32 offsetZ; ///< 0xBF4
    u8 unkbf8[3448]; ///< 0xBF8
    f32 alpha; ///< 0x1970
    f32 colorR; ///< 0x1974
    f32 colorG; ///< 0x1978
    u8 unk197c[4]; ///< 0x197C
    f32 colorB; ///< 0x1980
    u8 unk1984[16]; ///< 0x1984
    s8 isVisible; ///< 0x1994
    u8 unk1995[3]; ///< 0x1995
    f32 rateX; ///< 0x1998
    f32 rateY; ///< 0x199C
    f32 rateZ; ///< 0x19A0
    f32 rateW; ///< 0x19A4
    u8 unk19a8[28]; ///< 0x19A8
    u8 isOpen; ///< 0x19C4
    u8 unk19c5[3]; ///< 0x19C5
    f32 sizeX; ///< 0x19C8
    f32 sizeY; ///< 0x19CC
    f32 sizeZ; ///< 0x19D0
    f32 sizeW; ///< 0x19D4
    u8 unk19d8[28]; ///< 0x19D8
    u8 isLocked; ///< 0x19F4
    u8 unk19f5[183]; ///< 0x19F5
    f32 maxValue; ///< 0x1AAC
    f32 radiusX; ///< 0x1AB0
    f32 radiusY; ///< 0x1AB4
    f32 ringRadius; ///< 0x1AB8
    u8 unk1abc[24]; ///< 0x1ABC
    f32 minValue; ///< 0x1AD4
    u8 unk1ad8[12]; ///< 0x1AD8
    s32 ringFlags; ///< 0x1AE4
    u8 unk1ae8[480]; ///< 0x1AE8
    fldPair cropPair; ///< 0x1CC8
    f32 cropX; ///< 0x1CD0
    f32 cropY; ///< 0x1CD4
    f32 cropAlpha; ///< 0x1CD8
    u8 unk1cdc[28]; ///< 0x1CDC
    u8 isSelected; ///< 0x1CF8
    u8 unk1cf9[3]; ///< 0x1CF9
    fldPair hitPair; ///< 0x1CFC
    f32 hitX; ///< 0x1D04
    f32 hitY; ///< 0x1D08
    f32 hitAlpha; ///< 0x1D0C
    u8 unk1d10[28]; ///< 0x1D10
    u8 isBlink; ///< 0x1D2C
    u8 unk1d2d[3]; ///< 0x1D2D
    fldPair shadowPair; ///< 0x1D30
    f32 shadowX; ///< 0x1D38
    f32 shadowY; ///< 0x1D3C
    f32 shadowAlpha; ///< 0x1D40
    u8 unk1d44[28]; ///< 0x1D44
    u8 isPressed; ///< 0x1D60
    u8 unk1d61[3]; ///< 0x1D61
    f32 tintR; ///< 0x1D64
    f32 tintG; ///< 0x1D68
    u8 unk1d6c[24]; ///< 0x1D6C
    s8 isFrozen; ///< 0x1D84
    u8 unk1d85[147]; ///< 0x1D85
    f32 mixA; ///< 0x1E18
    f32 mixB; ///< 0x1E1C
    u8 unk1e20[20]; ///< 0x1E20
    u8 isMoving; ///< 0x1E34
    u8 unk1e35[3]; ///< 0x1E35
    f32 mixC; ///< 0x1E38
    u8 unk1e3c[20]; ///< 0x1E3C
    s32 mode; ///< 0x1E50
    f32 targetX; ///< 0x1E54
    f32 targetY; ///< 0x1E58
    f32 targetZ; ///< 0x1E5C
    u8 unk1e60[112]; ///< 0x1E60
    s8 drawFlags; ///< 0x1ED0
    u8 unk1ed1[7]; ///< 0x1ED1
    f32 scale; ///< 0x1ED8
    u8 unk1edc[20]; ///< 0x1EDC
    u8 isInit; ///< 0x1EF0
    u8 unk1ef1[3]; ///< 0x1EF1
    f32 fadeScale; ///< 0x1EF4
    f32 fade; ///< 0x1EF8
    u8 unk1efc[20]; ///< 0x1EFC
    s8 isPaused; ///< 0x1F10
    u8 unk1f11[3]; ///< 0x1F11
    f32 speedA; ///< 0x1F14
    f32 weightA; ///< 0x1F18
    u8 unk1f1c[28]; ///< 0x1F1C
    s8 isEnabled; ///< 0x1F38
    u8 unk1f39[3]; ///< 0x1F39
    f32 speedB; ///< 0x1F3C
    f32 weightB; ///< 0x1F40
    u8 unk1f44[28]; ///< 0x1F44
    u8 isDone; ///< 0x1F60
    u8 unk1f61[3]; ///< 0x1F61
    f32 speedC; ///< 0x1F64
    f32 weightC; ///< 0x1F68
    u8 unk1f6c[28]; ///< 0x1F6C
    u8 isReady; ///< 0x1F88
    u8 unk1f89[519]; ///< 0x1F89
    u8 panelFlags[3400]; ///< 0x2190
    s32 stateFlags; ///< 0x2ED8
    u8 unk2edc[4]; ///< 0x2EDC
} fldATDngPanelLayout;
SIZE_ASSERT(fldATDngPanelLayout, 12000);
OFFSET_ASSERT(fldATDngPanelLayout, unk0, 0);
OFFSET_ASSERT(fldATDngPanelLayout, flags, 8);
OFFSET_ASSERT(fldATDngPanelLayout, kind, 12);
OFFSET_ASSERT(fldATDngPanelLayout, unk10, 16);
OFFSET_ASSERT(fldATDngPanelLayout, pSprite, 64);
OFFSET_ASSERT(fldATDngPanelLayout, unk48, 72);
OFFSET_ASSERT(fldATDngPanelLayout, pRectColor, 80);
OFFSET_ASSERT(fldATDngPanelLayout, unk58, 88);
OFFSET_ASSERT(fldATDngPanelLayout, posX, 3016);
OFFSET_ASSERT(fldATDngPanelLayout, posY, 3020);
OFFSET_ASSERT(fldATDngPanelLayout, posZ, 3024);
OFFSET_ASSERT(fldATDngPanelLayout, unkbd4, 3028);
OFFSET_ASSERT(fldATDngPanelLayout, offsetX, 3052);
OFFSET_ASSERT(fldATDngPanelLayout, offsetY, 3056);
OFFSET_ASSERT(fldATDngPanelLayout, offsetZ, 3060);
OFFSET_ASSERT(fldATDngPanelLayout, unkbf8, 3064);
OFFSET_ASSERT(fldATDngPanelLayout, alpha, 6512);
OFFSET_ASSERT(fldATDngPanelLayout, colorR, 6516);
OFFSET_ASSERT(fldATDngPanelLayout, colorG, 6520);
OFFSET_ASSERT(fldATDngPanelLayout, unk197c, 6524);
OFFSET_ASSERT(fldATDngPanelLayout, colorB, 6528);
OFFSET_ASSERT(fldATDngPanelLayout, unk1984, 6532);
OFFSET_ASSERT(fldATDngPanelLayout, isVisible, 6548);
OFFSET_ASSERT(fldATDngPanelLayout, unk1995, 6549);
OFFSET_ASSERT(fldATDngPanelLayout, rateX, 6552);
OFFSET_ASSERT(fldATDngPanelLayout, rateY, 6556);
OFFSET_ASSERT(fldATDngPanelLayout, rateZ, 6560);
OFFSET_ASSERT(fldATDngPanelLayout, rateW, 6564);
OFFSET_ASSERT(fldATDngPanelLayout, unk19a8, 6568);
OFFSET_ASSERT(fldATDngPanelLayout, isOpen, 6596);
OFFSET_ASSERT(fldATDngPanelLayout, unk19c5, 6597);
OFFSET_ASSERT(fldATDngPanelLayout, sizeX, 6600);
OFFSET_ASSERT(fldATDngPanelLayout, sizeY, 6604);
OFFSET_ASSERT(fldATDngPanelLayout, sizeZ, 6608);
OFFSET_ASSERT(fldATDngPanelLayout, sizeW, 6612);
OFFSET_ASSERT(fldATDngPanelLayout, unk19d8, 6616);
OFFSET_ASSERT(fldATDngPanelLayout, isLocked, 6644);
OFFSET_ASSERT(fldATDngPanelLayout, unk19f5, 6645);
OFFSET_ASSERT(fldATDngPanelLayout, maxValue, 6828);
OFFSET_ASSERT(fldATDngPanelLayout, radiusX, 6832);
OFFSET_ASSERT(fldATDngPanelLayout, radiusY, 6836);
OFFSET_ASSERT(fldATDngPanelLayout, ringRadius, 6840);
OFFSET_ASSERT(fldATDngPanelLayout, unk1abc, 6844);
OFFSET_ASSERT(fldATDngPanelLayout, minValue, 6868);
OFFSET_ASSERT(fldATDngPanelLayout, unk1ad8, 6872);
OFFSET_ASSERT(fldATDngPanelLayout, ringFlags, 6884);
OFFSET_ASSERT(fldATDngPanelLayout, unk1ae8, 6888);
OFFSET_ASSERT(fldATDngPanelLayout, cropPair, 7368);
OFFSET_ASSERT(fldATDngPanelLayout, cropX, 7376);
OFFSET_ASSERT(fldATDngPanelLayout, cropY, 7380);
OFFSET_ASSERT(fldATDngPanelLayout, cropAlpha, 7384);
OFFSET_ASSERT(fldATDngPanelLayout, unk1cdc, 7388);
OFFSET_ASSERT(fldATDngPanelLayout, isSelected, 7416);
OFFSET_ASSERT(fldATDngPanelLayout, unk1cf9, 7417);
OFFSET_ASSERT(fldATDngPanelLayout, hitPair, 7420);
OFFSET_ASSERT(fldATDngPanelLayout, hitX, 7428);
OFFSET_ASSERT(fldATDngPanelLayout, hitY, 7432);
OFFSET_ASSERT(fldATDngPanelLayout, hitAlpha, 7436);
OFFSET_ASSERT(fldATDngPanelLayout, unk1d10, 7440);
OFFSET_ASSERT(fldATDngPanelLayout, isBlink, 7468);
OFFSET_ASSERT(fldATDngPanelLayout, unk1d2d, 7469);
OFFSET_ASSERT(fldATDngPanelLayout, shadowPair, 7472);
OFFSET_ASSERT(fldATDngPanelLayout, shadowX, 7480);
OFFSET_ASSERT(fldATDngPanelLayout, shadowY, 7484);
OFFSET_ASSERT(fldATDngPanelLayout, shadowAlpha, 7488);
OFFSET_ASSERT(fldATDngPanelLayout, unk1d44, 7492);
OFFSET_ASSERT(fldATDngPanelLayout, isPressed, 7520);
OFFSET_ASSERT(fldATDngPanelLayout, unk1d61, 7521);
OFFSET_ASSERT(fldATDngPanelLayout, tintR, 7524);
OFFSET_ASSERT(fldATDngPanelLayout, tintG, 7528);
OFFSET_ASSERT(fldATDngPanelLayout, unk1d6c, 7532);
OFFSET_ASSERT(fldATDngPanelLayout, isFrozen, 7556);
OFFSET_ASSERT(fldATDngPanelLayout, unk1d85, 7557);
OFFSET_ASSERT(fldATDngPanelLayout, mixA, 7704);
OFFSET_ASSERT(fldATDngPanelLayout, mixB, 7708);
OFFSET_ASSERT(fldATDngPanelLayout, unk1e20, 7712);
OFFSET_ASSERT(fldATDngPanelLayout, isMoving, 7732);
OFFSET_ASSERT(fldATDngPanelLayout, unk1e35, 7733);
OFFSET_ASSERT(fldATDngPanelLayout, mixC, 7736);
OFFSET_ASSERT(fldATDngPanelLayout, unk1e3c, 7740);
OFFSET_ASSERT(fldATDngPanelLayout, mode, 7760);
OFFSET_ASSERT(fldATDngPanelLayout, targetX, 7764);
OFFSET_ASSERT(fldATDngPanelLayout, targetY, 7768);
OFFSET_ASSERT(fldATDngPanelLayout, targetZ, 7772);
OFFSET_ASSERT(fldATDngPanelLayout, unk1e60, 7776);
OFFSET_ASSERT(fldATDngPanelLayout, drawFlags, 7888);
OFFSET_ASSERT(fldATDngPanelLayout, unk1ed1, 7889);
OFFSET_ASSERT(fldATDngPanelLayout, scale, 7896);
OFFSET_ASSERT(fldATDngPanelLayout, unk1edc, 7900);
OFFSET_ASSERT(fldATDngPanelLayout, isInit, 7920);
OFFSET_ASSERT(fldATDngPanelLayout, unk1ef1, 7921);
OFFSET_ASSERT(fldATDngPanelLayout, fadeScale, 7924);
OFFSET_ASSERT(fldATDngPanelLayout, fade, 7928);
OFFSET_ASSERT(fldATDngPanelLayout, unk1efc, 7932);
OFFSET_ASSERT(fldATDngPanelLayout, isPaused, 7952);
OFFSET_ASSERT(fldATDngPanelLayout, unk1f11, 7953);
OFFSET_ASSERT(fldATDngPanelLayout, speedA, 7956);
OFFSET_ASSERT(fldATDngPanelLayout, weightA, 7960);
OFFSET_ASSERT(fldATDngPanelLayout, unk1f1c, 7964);
OFFSET_ASSERT(fldATDngPanelLayout, isEnabled, 7992);
OFFSET_ASSERT(fldATDngPanelLayout, unk1f39, 7993);
OFFSET_ASSERT(fldATDngPanelLayout, speedB, 7996);
OFFSET_ASSERT(fldATDngPanelLayout, weightB, 8000);
OFFSET_ASSERT(fldATDngPanelLayout, unk1f44, 8004);
OFFSET_ASSERT(fldATDngPanelLayout, isDone, 8032);
OFFSET_ASSERT(fldATDngPanelLayout, unk1f61, 8033);
OFFSET_ASSERT(fldATDngPanelLayout, speedC, 8036);
OFFSET_ASSERT(fldATDngPanelLayout, weightC, 8040);
OFFSET_ASSERT(fldATDngPanelLayout, unk1f6c, 8044);
OFFSET_ASSERT(fldATDngPanelLayout, isReady, 8072);
OFFSET_ASSERT(fldATDngPanelLayout, unk1f89, 8073);
OFFSET_ASSERT(fldATDngPanelLayout, panelFlags, 8592);
OFFSET_ASSERT(fldATDngPanelLayout, stateFlags, 11992);
OFFSET_ASSERT(fldATDngPanelLayout, unk2edc, 11996);

/// Size 0x2EE0.
typedef struct fldATDngPanelMain_tag
{
    u16 barIdA; ///< 0x0
    s16 barVisibleA; ///< 0x2
    s16 barIdB; ///< 0x4
    s16 barVisibleB; ///< 0x6
    u8 unk8[1]; ///< 0x8
    u8 isActive; ///< 0x9
    u8 unka[6]; ///< 0xA
    s64 pParent; ///< 0x10
    u8 unk18[40]; ///< 0x18
    sprWork_s *pSprite; ///< 0x40
    u8 unk48[8]; ///< 0x48
    polygonRectColor *pRectColor; ///< 0x50
    u8 unk58[384]; ///< 0x58
    f32 timer; ///< 0x1D8
    u8 unk1dc[16]; ///< 0x1DC
    s32 tickNum; ///< 0x1EC
    u8 unk1f0[888]; ///< 0x1F0
    f32 speed; ///< 0x568
    u8 unk56c[16]; ///< 0x56C
    s32 stateFlags; ///< 0x57C
    u8 unk580[16]; ///< 0x580
    f32 scale; ///< 0x590
    u8 unk594[148]; ///< 0x594
    f32 angle; ///< 0x628
    u8 unk62c[16]; ///< 0x62C
    s32 count; ///< 0x63C
    u8 unk640[72]; ///< 0x640
    f32 cropX; ///< 0x688
    u8 unk68c[16]; ///< 0x68C
    s32 cropMode; ///< 0x69C
    u8 unk6a0[24]; ///< 0x6A0
    f32 hitX; ///< 0x6B8
    u8 unk6bc[16]; ///< 0x6BC
    s32 hitMode; ///< 0x6CC
    u8 unk6d0[264]; ///< 0x6D0
    f32 rate; ///< 0x7D8
    u8 unk7dc[16]; ///< 0x7DC
    s32 frameNum; ///< 0x7EC
    u8 unk7f0[888]; ///< 0x7F0
    f32 weightA; ///< 0xB68
    u8 unkb6c[16]; ///< 0xB6C
    s32 kind; ///< 0xB7C
    u8 unkb80[24]; ///< 0xB80
    f32 weightB; ///< 0xB98
    u8 unkb9c[16]; ///< 0xB9C
    s32 phase; ///< 0xBAC
    u8 unkbb0[24]; ///< 0xBB0
    f32 baseX; ///< 0xBC8
    f32 baseY; ///< 0xBCC
    f32 offsetX; ///< 0xBD0
    u8 unkbd4[24]; ///< 0xBD4
    f32 shiftX; ///< 0xBEC
    f32 shiftY; ///< 0xBF0
    f32 offsetY; ///< 0xBF4
    u8 unkbf8[1752]; ///< 0xBF8
    s32 panelId; ///< 0x12D0
    u8 unk12d4[36]; ///< 0x12D4
    f32 drawX; ///< 0x12F8
    f32 drawY; ///< 0x12FC
    u8 unk1300[1392]; ///< 0x1300
    s16 floorIndex; ///< 0x1870
    u8 unk1872[1506]; ///< 0x1872
    f32 panelValue; ///< 0x1E54
    s32 panelFlags; ///< 0x1E58
    f32 posY; ///< 0x1E5C
    u8 unk1e60[4218]; ///< 0x1E60
    u8 flags; ///< 0x2EDA
    u8 unk2edb[5]; ///< 0x2EDB
} fldATDngPanelMain;
SIZE_ASSERT(fldATDngPanelMain, 12000);
OFFSET_ASSERT(fldATDngPanelMain, barIdA, 0);
OFFSET_ASSERT(fldATDngPanelMain, barVisibleA, 2);
OFFSET_ASSERT(fldATDngPanelMain, barIdB, 4);
OFFSET_ASSERT(fldATDngPanelMain, barVisibleB, 6);
OFFSET_ASSERT(fldATDngPanelMain, unk8, 8);
OFFSET_ASSERT(fldATDngPanelMain, isActive, 9);
OFFSET_ASSERT(fldATDngPanelMain, unka, 10);
OFFSET_ASSERT(fldATDngPanelMain, pParent, 16);
OFFSET_ASSERT(fldATDngPanelMain, unk18, 24);
OFFSET_ASSERT(fldATDngPanelMain, pSprite, 64);
OFFSET_ASSERT(fldATDngPanelMain, unk48, 72);
OFFSET_ASSERT(fldATDngPanelMain, pRectColor, 80);
OFFSET_ASSERT(fldATDngPanelMain, unk58, 88);
OFFSET_ASSERT(fldATDngPanelMain, timer, 472);
OFFSET_ASSERT(fldATDngPanelMain, unk1dc, 476);
OFFSET_ASSERT(fldATDngPanelMain, tickNum, 492);
OFFSET_ASSERT(fldATDngPanelMain, unk1f0, 496);
OFFSET_ASSERT(fldATDngPanelMain, speed, 1384);
OFFSET_ASSERT(fldATDngPanelMain, unk56c, 1388);
OFFSET_ASSERT(fldATDngPanelMain, stateFlags, 1404);
OFFSET_ASSERT(fldATDngPanelMain, unk580, 1408);
OFFSET_ASSERT(fldATDngPanelMain, scale, 1424);
OFFSET_ASSERT(fldATDngPanelMain, unk594, 1428);
OFFSET_ASSERT(fldATDngPanelMain, angle, 1576);
OFFSET_ASSERT(fldATDngPanelMain, unk62c, 1580);
OFFSET_ASSERT(fldATDngPanelMain, count, 1596);
OFFSET_ASSERT(fldATDngPanelMain, unk640, 1600);
OFFSET_ASSERT(fldATDngPanelMain, cropX, 1672);
OFFSET_ASSERT(fldATDngPanelMain, unk68c, 1676);
OFFSET_ASSERT(fldATDngPanelMain, cropMode, 1692);
OFFSET_ASSERT(fldATDngPanelMain, unk6a0, 1696);
OFFSET_ASSERT(fldATDngPanelMain, hitX, 1720);
OFFSET_ASSERT(fldATDngPanelMain, unk6bc, 1724);
OFFSET_ASSERT(fldATDngPanelMain, hitMode, 1740);
OFFSET_ASSERT(fldATDngPanelMain, unk6d0, 1744);
OFFSET_ASSERT(fldATDngPanelMain, rate, 2008);
OFFSET_ASSERT(fldATDngPanelMain, unk7dc, 2012);
OFFSET_ASSERT(fldATDngPanelMain, frameNum, 2028);
OFFSET_ASSERT(fldATDngPanelMain, unk7f0, 2032);
OFFSET_ASSERT(fldATDngPanelMain, weightA, 2920);
OFFSET_ASSERT(fldATDngPanelMain, unkb6c, 2924);
OFFSET_ASSERT(fldATDngPanelMain, kind, 2940);
OFFSET_ASSERT(fldATDngPanelMain, unkb80, 2944);
OFFSET_ASSERT(fldATDngPanelMain, weightB, 2968);
OFFSET_ASSERT(fldATDngPanelMain, unkb9c, 2972);
OFFSET_ASSERT(fldATDngPanelMain, phase, 2988);
OFFSET_ASSERT(fldATDngPanelMain, unkbb0, 2992);
OFFSET_ASSERT(fldATDngPanelMain, baseX, 3016);
OFFSET_ASSERT(fldATDngPanelMain, baseY, 3020);
OFFSET_ASSERT(fldATDngPanelMain, offsetX, 3024);
OFFSET_ASSERT(fldATDngPanelMain, unkbd4, 3028);
OFFSET_ASSERT(fldATDngPanelMain, shiftX, 3052);
OFFSET_ASSERT(fldATDngPanelMain, shiftY, 3056);
OFFSET_ASSERT(fldATDngPanelMain, offsetY, 3060);
OFFSET_ASSERT(fldATDngPanelMain, unkbf8, 3064);
OFFSET_ASSERT(fldATDngPanelMain, panelId, 4816);
OFFSET_ASSERT(fldATDngPanelMain, unk12d4, 4820);
OFFSET_ASSERT(fldATDngPanelMain, drawX, 4856);
OFFSET_ASSERT(fldATDngPanelMain, drawY, 4860);
OFFSET_ASSERT(fldATDngPanelMain, unk1300, 4864);
OFFSET_ASSERT(fldATDngPanelMain, floorIndex, 6256);
OFFSET_ASSERT(fldATDngPanelMain, unk1872, 6258);
OFFSET_ASSERT(fldATDngPanelMain, panelValue, 7764);
OFFSET_ASSERT(fldATDngPanelMain, panelFlags, 7768);
OFFSET_ASSERT(fldATDngPanelMain, posY, 7772);
OFFSET_ASSERT(fldATDngPanelMain, unk1e60, 7776);
OFFSET_ASSERT(fldATDngPanelMain, flags, 11994);
OFFSET_ASSERT(fldATDngPanelMain, unk2edb, 11995);

/// Size 0x1850.
typedef struct fldATDngStencilWork_tag
{
    u8 unk0[9]; ///< 0x0
    u8 isActive; ///< 0x9
    u8 unka[30]; ///< 0xA
    s32 mode; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 kind; ///< 0x30
    u8 unk34[28]; ///< 0x34
    s64 pRectColor; ///< 0x50
    u8 unk58[6040]; ///< 0x58
    f32 posX; ///< 0x17F0
    f32 posY; ///< 0x17F4
    f32 targetX; ///< 0x17F8
    f32 targetY; ///< 0x17FC
    f32 scale; ///< 0x1800
    f32 lerpRate; ///< 0x1804
    u8 unk1808[20]; ///< 0x1808
    s32 flags; ///< 0x181C
    f32 colorX; ///< 0x1820
    f32 colorY; ///< 0x1824
    f32 anchorX; ///< 0x1828
    f32 anchorY; ///< 0x182C
    f32 outScale; ///< 0x1830
    f32 anchorRate; ///< 0x1834
    u8 unk1838[20]; ///< 0x1838
    s32 outFlags; ///< 0x184C
} fldATDngStencilWork;
SIZE_ASSERT(fldATDngStencilWork, 6224);
OFFSET_ASSERT(fldATDngStencilWork, unk0, 0);
OFFSET_ASSERT(fldATDngStencilWork, isActive, 9);
OFFSET_ASSERT(fldATDngStencilWork, unka, 10);
OFFSET_ASSERT(fldATDngStencilWork, mode, 40);
OFFSET_ASSERT(fldATDngStencilWork, unk2c, 44);
OFFSET_ASSERT(fldATDngStencilWork, kind, 48);
OFFSET_ASSERT(fldATDngStencilWork, unk34, 52);
OFFSET_ASSERT(fldATDngStencilWork, pRectColor, 80);
OFFSET_ASSERT(fldATDngStencilWork, unk58, 88);
OFFSET_ASSERT(fldATDngStencilWork, posX, 6128);
OFFSET_ASSERT(fldATDngStencilWork, posY, 6132);
OFFSET_ASSERT(fldATDngStencilWork, targetX, 6136);
OFFSET_ASSERT(fldATDngStencilWork, targetY, 6140);
OFFSET_ASSERT(fldATDngStencilWork, scale, 6144);
OFFSET_ASSERT(fldATDngStencilWork, lerpRate, 6148);
OFFSET_ASSERT(fldATDngStencilWork, unk1808, 6152);
OFFSET_ASSERT(fldATDngStencilWork, flags, 6172);
OFFSET_ASSERT(fldATDngStencilWork, colorX, 6176);
OFFSET_ASSERT(fldATDngStencilWork, colorY, 6180);
OFFSET_ASSERT(fldATDngStencilWork, anchorX, 6184);
OFFSET_ASSERT(fldATDngStencilWork, anchorY, 6188);
OFFSET_ASSERT(fldATDngStencilWork, outScale, 6192);
OFFSET_ASSERT(fldATDngStencilWork, anchorRate, 6196);
OFFSET_ASSERT(fldATDngStencilWork, unk1838, 6200);
OFFSET_ASSERT(fldATDngStencilWork, outFlags, 6220);

/// Size 0x1850.
typedef struct fldLocalMapEndWork_tag
{
    u8 unk0[9]; ///< 0x0
    u8 flags; ///< 0x9
    u8 unka[6162]; ///< 0xA
    s32 doneFlags; ///< 0x181C
    u8 unk1820[44]; ///< 0x1820
    s32 endFlags; ///< 0x184C
} fldLocalMapEndWork;
SIZE_ASSERT(fldLocalMapEndWork, 6224);
OFFSET_ASSERT(fldLocalMapEndWork, unk0, 0);
OFFSET_ASSERT(fldLocalMapEndWork, flags, 9);
OFFSET_ASSERT(fldLocalMapEndWork, unka, 10);
OFFSET_ASSERT(fldLocalMapEndWork, doneFlags, 6172);
OFFSET_ASSERT(fldLocalMapEndWork, unk1820, 6176);
OFFSET_ASSERT(fldLocalMapEndWork, endFlags, 6220);

/// Size 0x88.
typedef struct fldMenuListEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s32 frame; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    f32 minVal; ///< 0x28
    f32 maxVal; ///< 0x2C
    f32 value; ///< 0x30
    u8 unk34[80]; ///< 0x34
    s32 fontIndex; ///< 0x84
} fldMenuListEntry;
SIZE_ASSERT(fldMenuListEntry, 136);
OFFSET_ASSERT(fldMenuListEntry, unk0, 0);
OFFSET_ASSERT(fldMenuListEntry, frame, 24);
OFFSET_ASSERT(fldMenuListEntry, unk1c, 28);
OFFSET_ASSERT(fldMenuListEntry, minVal, 40);
OFFSET_ASSERT(fldMenuListEntry, maxVal, 44);
OFFSET_ASSERT(fldMenuListEntry, value, 48);
OFFSET_ASSERT(fldMenuListEntry, unk34, 52);
OFFSET_ASSERT(fldMenuListEntry, fontIndex, 132);

/// Size 0x8.
typedef struct fldMenuListItem_tag
{
    s16 entryId; ///< 0x0
    u8 unk2[4]; ///< 0x2
    u8 isOn; ///< 0x6
    u8 unk7[1]; ///< 0x7
} fldMenuListItem;
SIZE_ASSERT(fldMenuListItem, 8);
OFFSET_ASSERT(fldMenuListItem, entryId, 0);
OFFSET_ASSERT(fldMenuListItem, unk2, 2);
OFFSET_ASSERT(fldMenuListItem, isOn, 6);
OFFSET_ASSERT(fldMenuListItem, unk7, 7);

/// Size 0x2D50.
typedef struct fldMenuTaskWork_tag
{
    s32 state; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s64 pSprWork; ///< 0x18
    u8 unk20[24]; ///< 0x20
    f32 posX; ///< 0x38
    f32 posY; ///< 0x3C
    f32 alpha; ///< 0x40
    f32 colorScale; ///< 0x44
    u8 unk48[4]; ///< 0x48
    s32 stopped; ///< 0x4C
    u8 tableIndex; ///< 0x50
    u8 unk51[7]; ///< 0x51
    s64 pItemList; ///< 0x58
    s32 num; ///< 0x60
    s32 cursor; ///< 0x64
    s32 index; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s32 isActive; ///< 0x70
    u8 unk74[8]; ///< 0x74
    s32 numVisible; ///< 0x7C
    u8 isEnabled; ///< 0x80
    u8 unk81[15]; ///< 0x81
    s64 pPageSet; ///< 0x90
    u8 unk98[12]; ///< 0x98
    f32 angle; ///< 0xA4
    u8 unka8[16]; ///< 0xA8
    f32 startX; ///< 0xB8
    f32 startY; ///< 0xBC
    u8 unkc0[1488]; ///< 0xC0
    f32 scrollPos; ///< 0x690
    u8 unk694[60]; ///< 0x694
    f32 scrollSpeed; ///< 0x6D0
    u8 unk6d4[7356]; ///< 0x6D4
    f32 fadeAlpha; ///< 0x2390
    u8 unk2394[2060]; ///< 0x2394
    f32 rowPosStart; ///< 0x2BA0
    u8 unk2ba4[60]; ///< 0x2BA4
    f32 rowPosEnd; ///< 0x2BE0
    u8 unk2be4[28]; ///< 0x2BE4
    s32 menuState; ///< 0x2C00
    u8 unk2c04[140]; ///< 0x2C04
    s32 menuStateB; ///< 0x2C90
    u8 unk2c94[36]; ///< 0x2C94
    f32 scaleX; ///< 0x2CB8
    u8 unk2cbc[140]; ///< 0x2CBC
    f32 scaleY; ///< 0x2D48
    u8 pad_2d4c[4]; ///< 0x2D4C
} fldMenuTaskWork;
SIZE_ASSERT(fldMenuTaskWork, 11600);
OFFSET_ASSERT(fldMenuTaskWork, state, 0);
OFFSET_ASSERT(fldMenuTaskWork, unk4, 4);
OFFSET_ASSERT(fldMenuTaskWork, pSprWork, 24);
OFFSET_ASSERT(fldMenuTaskWork, unk20, 32);
OFFSET_ASSERT(fldMenuTaskWork, posX, 56);
OFFSET_ASSERT(fldMenuTaskWork, posY, 60);
OFFSET_ASSERT(fldMenuTaskWork, alpha, 64);
OFFSET_ASSERT(fldMenuTaskWork, colorScale, 68);
OFFSET_ASSERT(fldMenuTaskWork, unk48, 72);
OFFSET_ASSERT(fldMenuTaskWork, stopped, 76);
OFFSET_ASSERT(fldMenuTaskWork, tableIndex, 80);
OFFSET_ASSERT(fldMenuTaskWork, unk51, 81);
OFFSET_ASSERT(fldMenuTaskWork, pItemList, 88);
OFFSET_ASSERT(fldMenuTaskWork, num, 96);
OFFSET_ASSERT(fldMenuTaskWork, cursor, 100);
OFFSET_ASSERT(fldMenuTaskWork, index, 104);
OFFSET_ASSERT(fldMenuTaskWork, unk6c, 108);
OFFSET_ASSERT(fldMenuTaskWork, isActive, 112);
OFFSET_ASSERT(fldMenuTaskWork, unk74, 116);
OFFSET_ASSERT(fldMenuTaskWork, numVisible, 124);
OFFSET_ASSERT(fldMenuTaskWork, isEnabled, 128);
OFFSET_ASSERT(fldMenuTaskWork, unk81, 129);
OFFSET_ASSERT(fldMenuTaskWork, pPageSet, 144);
OFFSET_ASSERT(fldMenuTaskWork, unk98, 152);
OFFSET_ASSERT(fldMenuTaskWork, angle, 164);
OFFSET_ASSERT(fldMenuTaskWork, unka8, 168);
OFFSET_ASSERT(fldMenuTaskWork, startX, 184);
OFFSET_ASSERT(fldMenuTaskWork, startY, 188);
OFFSET_ASSERT(fldMenuTaskWork, unkc0, 192);
OFFSET_ASSERT(fldMenuTaskWork, scrollPos, 1680);
OFFSET_ASSERT(fldMenuTaskWork, unk694, 1684);
OFFSET_ASSERT(fldMenuTaskWork, scrollSpeed, 1744);
OFFSET_ASSERT(fldMenuTaskWork, unk6d4, 1748);
OFFSET_ASSERT(fldMenuTaskWork, fadeAlpha, 9104);
OFFSET_ASSERT(fldMenuTaskWork, unk2394, 9108);
OFFSET_ASSERT(fldMenuTaskWork, rowPosStart, 11168);
OFFSET_ASSERT(fldMenuTaskWork, unk2ba4, 11172);
OFFSET_ASSERT(fldMenuTaskWork, rowPosEnd, 11232);
OFFSET_ASSERT(fldMenuTaskWork, unk2be4, 11236);
OFFSET_ASSERT(fldMenuTaskWork, menuState, 11264);
OFFSET_ASSERT(fldMenuTaskWork, unk2c04, 11268);
OFFSET_ASSERT(fldMenuTaskWork, menuStateB, 11408);
OFFSET_ASSERT(fldMenuTaskWork, unk2c94, 11412);
OFFSET_ASSERT(fldMenuTaskWork, scaleX, 11448);
OFFSET_ASSERT(fldMenuTaskWork, unk2cbc, 11452);
OFFSET_ASSERT(fldMenuTaskWork, scaleY, 11592);

/// Size 0xE0.
typedef struct fldMmtMapButtonSet_tag
{
    u8 activeFlag; ///< 0x0
    u8 unk1[43]; ///< 0x1
    u8 focusFlag; ///< 0x2C
    u8 unk2d[43]; ///< 0x2D
    u8 pressFlag; ///< 0x58
    u8 unk59[43]; ///< 0x59
    u8 holdFlag; ///< 0x84
    u8 unk85[43]; ///< 0x85
    u8 hideFlag; ///< 0xB0
    u8 unkb1[43]; ///< 0xB1
    u8 readyFlag; ///< 0xDC
    u8 unkdd[3]; ///< 0xDD
} fldMmtMapButtonSet;
SIZE_ASSERT(fldMmtMapButtonSet, 224);
OFFSET_ASSERT(fldMmtMapButtonSet, activeFlag, 0);
OFFSET_ASSERT(fldMmtMapButtonSet, unk1, 1);
OFFSET_ASSERT(fldMmtMapButtonSet, focusFlag, 44);
OFFSET_ASSERT(fldMmtMapButtonSet, unk2d, 45);
OFFSET_ASSERT(fldMmtMapButtonSet, pressFlag, 88);
OFFSET_ASSERT(fldMmtMapButtonSet, unk59, 89);
OFFSET_ASSERT(fldMmtMapButtonSet, holdFlag, 132);
OFFSET_ASSERT(fldMmtMapButtonSet, unk85, 133);
OFFSET_ASSERT(fldMmtMapButtonSet, hideFlag, 176);
OFFSET_ASSERT(fldMmtMapButtonSet, unkb1, 177);
OFFSET_ASSERT(fldMmtMapButtonSet, readyFlag, 220);
OFFSET_ASSERT(fldMmtMapButtonSet, unkdd, 221);

/// Size 0x58.
typedef struct fldMmtMapParticle_tag
{
    u8 unk0[8]; ///< 0x0
    f32 lifeTime; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 velX; ///< 0x14
    f32 velY; ///< 0x18
    f32 scatterX; ///< 0x1C
    f32 scatterY; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 spin; ///< 0x28
    u8 unk2c[8]; ///< 0x2C
    f32 lifeMax; ///< 0x34
    u8 unk38[8]; ///< 0x38
    f32 trailX; ///< 0x40
    f32 trailY; ///< 0x44
    f32 sparkX; ///< 0x48
    f32 sparkY; ///< 0x4C
    u8 unk50[4]; ///< 0x50
    f32 spinRate; ///< 0x54
} fldMmtMapParticle;
SIZE_ASSERT(fldMmtMapParticle, 88);
OFFSET_ASSERT(fldMmtMapParticle, unk0, 0);
OFFSET_ASSERT(fldMmtMapParticle, lifeTime, 8);
OFFSET_ASSERT(fldMmtMapParticle, unkc, 12);
OFFSET_ASSERT(fldMmtMapParticle, velX, 20);
OFFSET_ASSERT(fldMmtMapParticle, velY, 24);
OFFSET_ASSERT(fldMmtMapParticle, scatterX, 28);
OFFSET_ASSERT(fldMmtMapParticle, scatterY, 32);
OFFSET_ASSERT(fldMmtMapParticle, unk24, 36);
OFFSET_ASSERT(fldMmtMapParticle, spin, 40);
OFFSET_ASSERT(fldMmtMapParticle, unk2c, 44);
OFFSET_ASSERT(fldMmtMapParticle, lifeMax, 52);
OFFSET_ASSERT(fldMmtMapParticle, unk38, 56);
OFFSET_ASSERT(fldMmtMapParticle, trailX, 64);
OFFSET_ASSERT(fldMmtMapParticle, trailY, 68);
OFFSET_ASSERT(fldMmtMapParticle, sparkX, 72);
OFFSET_ASSERT(fldMmtMapParticle, sparkY, 76);
OFFSET_ASSERT(fldMmtMapParticle, unk50, 80);
OFFSET_ASSERT(fldMmtMapParticle, spinRate, 84);

/// Size 0xA658.
typedef struct fldMmtMapWorkHead_tag
{
    u16 prevMapState; ///< 0x0
    s16 presetIdx; ///< 0x2
    s16 mapState; ///< 0x4
    s16 presetIdxNext; ///< 0x6
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x8
    s32 mode; ///< 0xC
    s64 pMsgWork; ///< 0x10
    s64 pCursorEntry; ///< 0x18
    s64 cursorUid; ///< 0x20
    s64 initParam; ///< 0x28
    s32 phase; ///< 0x30
    u8 unk34[84]; ///< 0x34
    f32 fadeAlpha; ///< 0x88
    f32 fadeInTime; ///< 0x8C
    f32 field_90; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s32 lastState; ///< 0x98
    _B6733AC314D88DA0C444A622E59D68DE statusFlags; ///< 0x9C
    u8 unka0[172]; ///< 0xA0
    f32 resetTime; ///< 0x14C
    f32 field_150; ///< 0x150
    u8 unk154[4]; ///< 0x154
    s32 resetNum; ///< 0x158
    s32 dirtyFlags; ///< 0x15C
    s32 lastPosX; ///< 0x160
    s32 lastPosY; ///< 0x164
    _C3AD596546F8B2B617B3DDAC6587CCD2 posX; ///< 0x168
    _C3AD596546F8B2B617B3DDAC6587CCD2 posY; ///< 0x16C
    u8 unk170[12]; ///< 0x170
    f32 navTime; ///< 0x17C
    f32 field_180; ///< 0x180
    u8 unk184[4]; ///< 0x184
    s32 navCount; ///< 0x188
    s32 navFlags; ///< 0x18C
    u8 unk190[16]; ///< 0x190
    s64 homePos; ///< 0x1A0
    u8 unk1a8[4]; ///< 0x1A8
    f32 cacheTime; ///< 0x1AC
    f32 field_1b0; ///< 0x1B0
    u8 unk1b4[4]; ///< 0x1B4
    s32 cacheNum; ///< 0x1B8
    s32 cacheFlags; ///< 0x1BC
    u8 unk1c0[16]; ///< 0x1C0
    s64 viewOffset; ///< 0x1D0
    u8 unk1d8[68]; ///< 0x1D8
    u8 curveList[20]; ///< 0x21C
    s64 unk230; ///< 0x230
    u8 unk238[404]; ///< 0x238
    u8 keyList[356]; ///< 0x3CC
    s64 unk530; ///< 0x530
    u8 unk538[100]; ///< 0x538
    f32 hitTime; ///< 0x59C
    f32 field_5a0; ///< 0x5A0
    u8 unk5a4[4]; ///< 0x5A4
    s32 hitNum; ///< 0x5A8
    s32 hitFlags; ///< 0x5AC
    u8 unk5b0[28]; ///< 0x5B0
    f32 field_5cc; ///< 0x5CC
    f32 field_5d0; ///< 0x5D0
    u8 unk5d4[4]; ///< 0x5D4
    s32 animNum; ///< 0x5D8
    s32 animFlags; ///< 0x5DC
    u8 unk5e0[16]; ///< 0x5E0
    s64 unk5f0; ///< 0x5F0
    u8 unk5f8[4]; ///< 0x5F8
    f32 subTime; ///< 0x5FC
    f32 field_600; ///< 0x600
    u8 unk604[4]; ///< 0x604
    s32 subNum; ///< 0x608
    s32 subFlags; ///< 0x60C
    u8 unk610[8]; ///< 0x610
    s64 bgPos; ///< 0x618
    u8 unk620[12]; ///< 0x620
    f32 eventTime; ///< 0x62C
    f32 field_630; ///< 0x630
    u8 unk634[4]; ///< 0x634
    s32 eventNum; ///< 0x638
    s32 eventFlags; ///< 0x63C
    u8 unk640[76]; ///< 0x640
    f32 effectTime; ///< 0x68C
    f32 field_690; ///< 0x690
    u8 unk694[4]; ///< 0x694
    s32 effectNum; ///< 0x698
    s32 effectFlags; ///< 0x69C
    u8 unk6a0[16]; ///< 0x6A0
    s64 unk6b0; ///< 0x6B0
    u8 unk6b8[4]; ///< 0x6B8
    f32 soundTime; ///< 0x6BC
    f32 field_6c0; ///< 0x6C0
    u8 unk6c4[4]; ///< 0x6C4
    s32 soundNum; ///< 0x6C8
    s32 soundFlags; ///< 0x6CC
    u8 unk6d0[28]; ///< 0x6D0
    f32 iconTime; ///< 0x6EC
    f32 field_6f0; ///< 0x6F0
    u8 unk6f4[4]; ///< 0x6F4
    s32 iconNum; ///< 0x6F8
    s32 iconFlags; ///< 0x6FC
    u8 unk700[72]; ///< 0x700
    f32 npcTime; ///< 0x748
    f32 npcStartTime; ///< 0x74C
    f32 field_750; ///< 0x750
    u8 unk754[4]; ///< 0x754
    s32 npcNum; ///< 0x758
    s32 npcFlags; ///< 0x75C
    u8 unk760[24]; ///< 0x760
    f32 npcPhaseTime; ///< 0x778
    f32 npcStateTime; ///< 0x77C
    f32 field_780; ///< 0x780
    u8 unk784[4]; ///< 0x784
    s32 npcCount; ///< 0x788
    s32 npcState; ///< 0x78C
    u8 unk790[76]; ///< 0x790
    f32 stopTime; ///< 0x7DC
    f32 field_7e0; ///< 0x7E0
    u8 unk7e4[4]; ///< 0x7E4
    s32 stopNum; ///< 0x7E8
    s32 stopFlags; ///< 0x7EC
    u8 unk7f0[28]; ///< 0x7F0
    f32 moveStartTime; ///< 0x80C
    f32 field_810; ///< 0x810
    u8 unk814[4]; ///< 0x814
    s32 moveNum; ///< 0x818
    s32 moveFlags; ///< 0x81C
    u8 unk820[24]; ///< 0x820
    f32 moveTime; ///< 0x838
    f32 waitTime; ///< 0x83C
    f32 field_840; ///< 0x840
    u8 unk844[4]; ///< 0x844
    s32 waitNum; ///< 0x848
    _B6733AC314D88DA0C444A622E59D68DE waitFlags; ///< 0x84C
    u8 unk850[28]; ///< 0x850
    f32 pathTime; ///< 0x86C
    f32 field_870; ///< 0x870
    u8 unk874[4]; ///< 0x874
    s32 pathNum; ///< 0x878
    s32 pathFlags; ///< 0x87C
    s32 scaleX; ///< 0x880
    s32 scaleXBase; ///< 0x884
    _7A729F41986D5A20E2F0944D97588777 scaleXY; ///< 0x888
    s32 scaleY; ///< 0x890
    s32 scaleYBase; ///< 0x894
    u8 unk898[4]; ///< 0x898
    f32 lockTime; ///< 0x89C
    f32 field_8a0; ///< 0x8A0
    u8 unk8a4[4]; ///< 0x8A4
    s32 lockNum; ///< 0x8A8
    s32 lockFlags; ///< 0x8AC
    u8 unk8b0[508]; ///< 0x8B0
    f32 linkTime; ///< 0xAAC
    f32 field_ab0; ///< 0xAB0
    u8 unkab4[4]; ///< 0xAB4
    s32 linkNum; ///< 0xAB8
    s32 linkFlags; ///< 0xABC
    u8 unkac0[28]; ///< 0xAC0
    f32 queueTime; ///< 0xADC
    f32 field_ae0; ///< 0xAE0
    u8 unkae4[4]; ///< 0xAE4
    s32 queueNum; ///< 0xAE8
    s32 queueFlags; ///< 0xAEC
    u8 unkaf0[28]; ///< 0xAF0
    f32 trayTime; ///< 0xB0C
    f32 field_b10; ///< 0xB10
    u8 unkb14[4]; ///< 0xB14
    s32 trayNum; ///< 0xB18
    s32 trayFlags; ///< 0xB1C
    u8 unkb20[72]; ///< 0xB20
    f32 stepTime; ///< 0xB68
    f32 stepStartTime; ///< 0xB6C
    f32 field_b70; ///< 0xB70
    u8 unkb74[4]; ///< 0xB74
    s32 stepNum; ///< 0xB78
    s32 stepFlags; ///< 0xB7C
    u8 unkb80[28]; ///< 0xB80
    f32 field_b9c; ///< 0xB9C
    f32 field_ba0; ///< 0xBA0
    u8 unkba4[4]; ///< 0xBA4
    s32 fadeNum; ///< 0xBA8
    s32 fadeFlags; ///< 0xBAC
    u8 unkbb0[24]; ///< 0xBB0
    u8 srcVec[12]; ///< 0xBC8
    u8 dstVec[12]; ///< 0xBD4
    f32 vecX; ///< 0xBE0
    f32 vecY; ///< 0xBE4
    f32 vecZ; ///< 0xBE8
    u8 unkbec[100]; ///< 0xBEC
    s32 pendingNum; ///< 0xC50
    u8 unkc54[788]; ///< 0xC54
    f32 blendStart; ///< 0xF68
    u8 unkf6c[44]; ///< 0xF6C
    f32 blendEnd; ///< 0xF98
    u8 unkf9c[764]; ///< 0xF9C
    s32 listNum; ///< 0x1298
    f32 partX; ///< 0x129C
    f32 partY; ///< 0x12A0
    f32 partVelX; ///< 0x12A4
    f32 partTime; ///< 0x12A8
    f32 partVelY; ///< 0x12AC
    f32 partScale; ///< 0x12B0
    f32 partVelZ; ///< 0x12B4
    f32 partScaleRnd; ///< 0x12B8
    f32 partAccX; ///< 0x12BC
    f32 partSizeRnd; ///< 0x12C0
    f32 partAccY; ///< 0x12C4
    f32 partSize; ///< 0x12C8
    u8 unk12cc[4]; ///< 0x12CC
    s32 cellNum; ///< 0x12D0
    s32 cellIdx; ///< 0x12D4
    u8 unk12d8[32]; ///< 0x12D8
    f32 swayA; ///< 0x12F8
    f32 swayB; ///< 0x12FC
    f32 wobbleCosA; ///< 0x1300
    f32 wobbleAmpA; ///< 0x1304
    f32 wobbleCosB; ///< 0x1308
    f32 wobbleAmpB; ///< 0x130C
    f32 wobbleCosC; ///< 0x1310
    f32 wobbleAmpC; ///< 0x1314
    f32 wobbleCosD; ///< 0x1318
    f32 wobbleAmpD; ///< 0x131C
    f32 wobbleCosE; ///< 0x1320
    f32 wobbleAmpE; ///< 0x1324
    f32 wobbleCosF; ///< 0x1328
    f32 wobbleAmpF; ///< 0x132C
    f32 wobbleCosG; ///< 0x1330
    f32 wobbleAmpG; ///< 0x1334
    f32 wobbleCosH; ///< 0x1338
    f32 wobbleAmpH; ///< 0x133C
    f32 wobbleCosI; ///< 0x1340
    f32 wobbleAmpI; ///< 0x1344
    f32 wobbleCosJ; ///< 0x1348
    f32 wobbleAmpJ; ///< 0x134C
    u8 unk1350[800]; ///< 0x1350
    s64 unk1670; ///< 0x1670
    u8 unk1678[176]; ///< 0x1678
    f32 animTimeA; ///< 0x1728
    u8 unk172c[4]; ///< 0x172C
    s64 unk1730; ///< 0x1730
    u8 unk1738[4]; ///< 0x1738
    f32 animTimeB; ///< 0x173C
    u8 unk1740[16]; ///< 0x1740
    f32 animTimeC; ///< 0x1750
    u8 unk1754[16]; ///< 0x1754
    f32 animTimeD; ///< 0x1764
    u8 unk1768[16]; ///< 0x1768
    f32 animTimeE; ///< 0x1778
    u8 unk177c[16]; ///< 0x177C
    f32 animTimeF; ///< 0x178C
    u8 unk1790[16]; ///< 0x1790
    f32 animTimeG; ///< 0x17A0
    u8 unk17a4[16]; ///< 0x17A4
    f32 animTimeH; ///< 0x17B4
    u8 unk17b8[16]; ///< 0x17B8
    f32 animTimeI; ///< 0x17C8
    u8 unk17cc[16]; ///< 0x17CC
    f32 animTimeJ; ///< 0x17DC
    u8 unk17e0[16]; ///< 0x17E0
    s64 unk17f0; ///< 0x17F0
    u8 unk17f8[36]; ///< 0x17F8
    s16 busyA; ///< 0x181C
    u8 unk181e[46]; ///< 0x181E
    s16 busyB; ///< 0x184C
    u8 unk184e[6]; ///< 0x184E
    f32 boxX; ///< 0x1854
    f32 boxY; ///< 0x1858
    _C3AD596546F8B2B617B3DDAC6587CCD2 boxScale; ///< 0x185C
    f32 boxOffset; ///< 0x1860
    s32 cellFlags; ///< 0x1864
    s32 floorIdx; ///< 0x1868
    s32 prevIdx; ///< 0x186C
    s16 npcIdx; ///< 0x1870
    s16 buttonIdx; ///< 0x1872
    s16 pageSize; ///< 0x1874
    s16 pageMax; ///< 0x1876
    s16 slotIdx; ///< 0x1878
    s16 slotVal; ///< 0x187A
    u8 unk187c[4]; ///< 0x187C
    s32 menuFlags; ///< 0x1880
    s32 spriteState; ///< 0x1884
    f32 frameTime; ///< 0x1888
    u8 unk188c[36]; ///< 0x188C
    s64 unk18b0; ///< 0x18B0
    u8 unk18b8[8]; ///< 0x18B8
    f32 frameTimeStart; ///< 0x18C0
    u8 unk18c4[96]; ///< 0x18C4
    s32 frameNum; ///< 0x1924
    s32 lastFrame; ///< 0x1928
    s32 frameDelta; ///< 0x192C
    f32 rangeMin; ///< 0x1930
    f32 rangeMax; ///< 0x1934
    f32 rangeCur; ///< 0x1938
    u8 unk193c[48]; ///< 0x193C
    f32 scrollOffset; ///< 0x196C
    f32 scrollTarget; ///< 0x1970
    f32 baseY; ///< 0x1974
    u8 unk1978[4]; ///< 0x1978
    f32 timer; ///< 0x197C
    f32 target; ///< 0x1980
    f32 startTime; ///< 0x1984
    f32 duration; ///< 0x1988
    u8 unk198c[4]; ///< 0x198C
    s32 lastKind; ///< 0x1990
    _F0855C99630D73C444EE8FFB262EB1AC updateFlags; ///< 0x1994
    f32 offsetX; ///< 0x1998
    f32 offsetY; ///< 0x199C
    _4E71D63C2E7C212AB9418F9925A6CB5A scale; ///< 0x19A0
    f32 animTime; ///< 0x19A8
    f32 orbitX; ///< 0x19AC
    f32 orbitY; ///< 0x19B0
    f32 animStart; ///< 0x19B4
    f32 animDur; ///< 0x19B8
    u8 unk19bc[8]; ///< 0x19BC
    _F0855C99630D73C444EE8FFB262EB1AC orbitFlags; ///< 0x19C4
    f32 curX; ///< 0x19C8
    f32 curY; ///< 0x19CC
    _4E71D63C2E7C212AB9418F9925A6CB5A pivotScale; ///< 0x19D0
    f32 delayTime; ///< 0x19D8
    f32 swayX; ///< 0x19DC
    f32 swayY; ///< 0x19E0
    f32 swayStart; ///< 0x19E4
    f32 swayDur; ///< 0x19E8
    u8 unk19ec[8]; ///< 0x19EC
    _F0855C99630D73C444EE8FFB262EB1AC swayFlags; ///< 0x19F4
    u8 unk19f8[56]; ///< 0x19F8
    s64 unk1a30; ///< 0x1A30
    u8 unk1a38[184]; ///< 0x1A38
    s64 unk1af0; ///< 0x1AF0
    u8 unk1af8[184]; ///< 0x1AF8
    s64 unk1bb0; ///< 0x1BB0
    u8 unk1bb8[280]; ///< 0x1BB8
    s32 prevMode; ///< 0x1CD0
    f32 curSpd; ///< 0x1CD4
    _C3AD596546F8B2B617B3DDAC6587CCD2 alpha; ///< 0x1CD8
    s32 nextMode; ///< 0x1CDC
    f32 baseSpd; ///< 0x1CE0
    f32 fadeTime; ///< 0x1CE4
    f32 fadeStart; ///< 0x1CE8
    f32 fadeDur; ///< 0x1CEC
    f32 fadeDelay; ///< 0x1CF0
    u8 unk1cf4[4]; ///< 0x1CF4
    _F0855C99630D73C444EE8FFB262EB1AC ctrlFlags; ///< 0x1CF8
    f32 jitterX; ///< 0x1CFC
    f32 jitterY; ///< 0x1D00
    s32 waveBits; ///< 0x1D04
    f32 wave; ///< 0x1D08
    s32 weight; ///< 0x1D0C
    _4E71D63C2E7C212AB9418F9925A6CB5A waveParam; ///< 0x1D10
    f32 lifeTime; ///< 0x1D18
    f32 lifeStart; ///< 0x1D1C
    f32 lifeDur; ///< 0x1D20
    f32 lifeDelay; ///< 0x1D24
    u8 unk1d28[4]; ///< 0x1D28
    _F0855C99630D73C444EE8FFB262EB1AC stateFlags; ///< 0x1D2C
    _7A729F41986D5A20E2F0944D97588777 randScale; ///< 0x1D30
    s32 rateLast; ///< 0x1D38
    f32 curRate; ///< 0x1D3C
    s32 initWeight; ///< 0x1D40
    s32 rateBits; ///< 0x1D44
    f32 baseRate; ///< 0x1D48
    f32 holdTime; ///< 0x1D4C
    f32 holdStart; ///< 0x1D50
    f32 holdDur; ///< 0x1D54
    f32 holdDelay; ///< 0x1D58
    u8 unk1d5c[4]; ///< 0x1D5C
    _F0855C99630D73C444EE8FFB262EB1AC holdFlags; ///< 0x1D60
    f32 fadeCoef; ///< 0x1D64
    u8 unk1d68[8]; ///< 0x1D68
    f32 bobTime; ///< 0x1D70
    f32 bobStart; ///< 0x1D74
    f32 bobDur; ///< 0x1D78
    u8 unk1d7c[8]; ///< 0x1D7C
    _F0855C99630D73C444EE8FFB262EB1AC bobFlags; ///< 0x1D84
    f32 bobAmp; ///< 0x1D88
    f32 bobScale; ///< 0x1D8C
    f32 bobSpeed; ///< 0x1D90
    f32 waveTime; ///< 0x1D94
    f32 waveStart; ///< 0x1D98
    f32 waveDur; ///< 0x1D9C
    u8 unk1da0[8]; ///< 0x1DA0
    s16 waveFlags; ///< 0x1DA8
    u8 unk1daa[2]; ///< 0x1DAA
    f32 tiltAmp; ///< 0x1DAC
    f32 tiltScale; ///< 0x1DB0
    f32 tiltSpeed; ///< 0x1DB4
    f32 tiltTime; ///< 0x1DB8
    f32 tiltStart; ///< 0x1DBC
    f32 tiltDur; ///< 0x1DC0
    u8 unk1dc4[8]; ///< 0x1DC4
    s16 tiltFlags; ///< 0x1DCC
    u8 unk1dce[2]; ///< 0x1DCE
    f32 spinAmp; ///< 0x1DD0
    f32 spinScale; ///< 0x1DD4
    f32 spinSpeed; ///< 0x1DD8
    f32 spinTime; ///< 0x1DDC
    f32 spinStart; ///< 0x1DE0
    f32 spinDur; ///< 0x1DE4
    u8 unk1de8[8]; ///< 0x1DE8
    _E3E5ED3EFA1286F4AE3D37C03EB4EA7F spinFlags; ///< 0x1DF0
    f32 zoomScale; ///< 0x1DF8
    f32 zoomSpeed; ///< 0x1DFC
    f32 zoomTime; ///< 0x1E00
    f32 zoomStart; ///< 0x1E04
    f32 zoomDur; ///< 0x1E08
    u8 unk1e0c[8]; ///< 0x1E0C
    s16 zoomFlags; ///< 0x1E14
    u8 unk1e16[2]; ///< 0x1E16
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeIn; ///< 0x1E18
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeOut; ///< 0x1E1C
    f32 pulseTime; ///< 0x1E20
    f32 pulseStart; ///< 0x1E24
    f32 pulseDur; ///< 0x1E28
    u8 unk1e2c[8]; ///< 0x1E2C
    _F0855C99630D73C444EE8FFB262EB1AC pulseFlags; ///< 0x1E34
    f32 curveVal; ///< 0x1E38
    f32 curveTime; ///< 0x1E3C
    f32 curveStart; ///< 0x1E40
    f32 curveDur; ///< 0x1E44
    u8 unk1e48[8]; ///< 0x1E48
    s32 curveFlags; ///< 0x1E50
    u8 unk1e54[12]; ///< 0x1E54
    _055B979D277805594691668546E814ED pivot; ///< 0x1E60
    u8 unk1e68[8]; ///< 0x1E68
    s32 drawMode; ///< 0x1E70
    u8 unk1e74[4]; ///< 0x1E74
    u8 initBuf[16]; ///< 0x1E78
    s32 enabled; ///< 0x1E88
    _C3AD596546F8B2B617B3DDAC6587CCD2 lerpOut; ///< 0x1E8C
    _C3AD596546F8B2B617B3DDAC6587CCD2 lerpFrom; ///< 0x1E90
    _C3AD596546F8B2B617B3DDAC6587CCD2 lerpTo; ///< 0x1E94
    f32 lerpTime; ///< 0x1E98
    f32 lerpStart; ///< 0x1E9C
    f32 lerpDur; ///< 0x1EA0
    u8 unk1ea4[8]; ///< 0x1EA4
    s32 lerpFlags; ///< 0x1EAC
    u8 unk1eb0[12]; ///< 0x1EB0
    f32 prevVal; ///< 0x1EBC
    u8 unk1ec0[16]; ///< 0x1EC0
    s32 prevCount; ///< 0x1ED0
    u8 unk1ed4[4]; ///< 0x1ED4
    f32 easeCoef; ///< 0x1ED8
    f32 easeTime; ///< 0x1EDC
    f32 easeStart; ///< 0x1EE0
    f32 easeDur; ///< 0x1EE4
    u8 unk1ee8[8]; ///< 0x1EE8
    _F0855C99630D73C444EE8FFB262EB1AC easeFlags; ///< 0x1EF0
    f32 easeOut; ///< 0x1EF4
    f32 easeScale; ///< 0x1EF8
    f32 shakeTime; ///< 0x1EFC
    f32 shakeStart; ///< 0x1F00
    f32 shakeMin; ///< 0x1F04
    f32 shakeMax; ///< 0x1F08
    u8 unk1f0c[4]; ///< 0x1F0C
    _F0855C99630D73C444EE8FFB262EB1AC shakeFlags; ///< 0x1F10
    f32 shakeOut; ///< 0x1F14
    f32 lerp2Out; ///< 0x1F18
    f32 lerp2Time; ///< 0x1F1C
    _7A729F41986D5A20E2F0944D97588777 lerp2Range; ///< 0x1F20
    f32 lerp2Delay; ///< 0x1F28
    f32 lerp2Start; ///< 0x1F2C
    f32 lerp2Dur; ///< 0x1F30
    s32 lerp2Mode; ///< 0x1F34
    _F0855C99630D73C444EE8FFB262EB1AC lerp2Flags; ///< 0x1F38
    f32 dirX; ///< 0x1F3C
    f32 dirY; ///< 0x1F40
    f32 dirTime; ///< 0x1F44
    _7A729F41986D5A20E2F0944D97588777 dirRange; ///< 0x1F48
    f32 dirStart; ///< 0x1F50
    f32 dirDur; ///< 0x1F54
    f32 dirDelay; ///< 0x1F58
    s32 dirMode; ///< 0x1F5C
    _F0855C99630D73C444EE8FFB262EB1AC dirFlags; ///< 0x1F60
    f32 dirScale; ///< 0x1F64
    f32 dirAlpha; ///< 0x1F68
    f32 alphaTime; ///< 0x1F6C
    _7A729F41986D5A20E2F0944D97588777 alphaRange; ///< 0x1F70
    f32 alphaStart; ///< 0x1F78
    f32 alphaDur; ///< 0x1F7C
    f32 alphaDelay; ///< 0x1F80
    s32 alphaMode; ///< 0x1F84
    _F0855C99630D73C444EE8FFB262EB1AC miscFlags; ///< 0x1F88
    u8 unk1f8c[36]; ///< 0x1F8C
    u8 activeFlags[128]; ///< 0x1FB0
    s64 unk2030; ///< 0x2030
    u8 unk2038[184]; ///< 0x2038
    s64 unk20f0; ///< 0x20F0
    u8 unk20f8[120]; ///< 0x20F8
    s32 state; ///< 0x2170
    u8 unk2174[60]; ///< 0x2174
    s64 unk21b0; ///< 0x21B0
    u8 unk21b8[184]; ///< 0x21B8
    s64 unk2270; ///< 0x2270
    u8 unk2278[980]; ///< 0x2278
    f32 phaseTimeA; ///< 0x264C
    _C3AD596546F8B2B617B3DDAC6587CCD2 phaseTimeB; ///< 0x2650
    f32 blendA; ///< 0x2654
    f32 blendB; ///< 0x2658
    f32 blendFromA; ///< 0x265C
    f32 blendFromB; ///< 0x2660
    f32 blendToA; ///< 0x2664
    f32 blendToB; ///< 0x2668
    u8 unk266c[8]; ///< 0x266C
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseA; ///< 0x2674
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseB; ///< 0x2678
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseC; ///< 0x267C
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseD; ///< 0x2680
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseE; ///< 0x2684
    u8 unk2688[268]; ///< 0x2688
    f32 accumTime; ///< 0x2794
    _C3AD596546F8B2B617B3DDAC6587CCD2 fade; ///< 0x2798
    u8 unk279c[324]; ///< 0x279C
    f32 easeT; ///< 0x28E0
    u8 unk28e4[32]; ///< 0x28E4
    _C3AD596546F8B2B617B3DDAC6587CCD2 rateTimer; ///< 0x2904
    f32 rateTime; ///< 0x2908
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenX; ///< 0x290C
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenY; ///< 0x2910
    _C3AD596546F8B2B617B3DDAC6587CCD2 dirCurX; ///< 0x2914
    _C3AD596546F8B2B617B3DDAC6587CCD2 dirCurY; ///< 0x2918
    f32 targetX; ///< 0x291C
    f32 targetY; ///< 0x2920
    f32 pos; ///< 0x2924
    f32 vel; ///< 0x2928
    _C3AD596546F8B2B617B3DDAC6587CCD2 sineTimer; ///< 0x292C
    f32 sineTime; ///< 0x2930
    _C3AD596546F8B2B617B3DDAC6587CCD2 sineVal; ///< 0x2934
    u8 unk2938[4]; ///< 0x2938
    _C3AD596546F8B2B617B3DDAC6587CCD2 rateTimerB; ///< 0x293C
    f32 rateTimeB; ///< 0x2940
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenXB; ///< 0x2944
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenYB; ///< 0x2948
    _C3AD596546F8B2B617B3DDAC6587CCD2 posXB; ///< 0x294C
    _C3AD596546F8B2B617B3DDAC6587CCD2 posYB; ///< 0x2950
    f32 targetXB; ///< 0x2954
    f32 targetYB; ///< 0x2958
    f32 posB; ///< 0x295C
    f32 velB; ///< 0x2960
    _C3AD596546F8B2B617B3DDAC6587CCD2 sineTimerB; ///< 0x2964
    f32 sineTimeB; ///< 0x2968
    _C3AD596546F8B2B617B3DDAC6587CCD2 sineValB; ///< 0x296C
    u8 unk2970[28]; ///< 0x2970
    f32 easeTimeShort; ///< 0x298C
    u8 unk2990[4]; ///< 0x2990
    _C3AD596546F8B2B617B3DDAC6587CCD2 loopTime; ///< 0x2994
    f32 timeSec; ///< 0x2998
    s32 baseScale; ///< 0x299C
    fldMmtMapButtonSet buttonSet; ///< 0x29A0
    u8 unk2a80[48]; ///< 0x2A80
    s64 unk2ab0; ///< 0x2AB0
    u8 unk2ab8[184]; ///< 0x2AB8
    s64 unk2b70; ///< 0x2B70
    u8 unk2b78[184]; ///< 0x2B78
    s64 unk2c30; ///< 0x2C30
    u8 unk2c38[128]; ///< 0x2C38
    fldMmtMapButtonSet buttonSetNext; ///< 0x2CB8
    u8 unk2d98[24]; ///< 0x2D98
    s64 unk2db0; ///< 0x2DB0
    u8 unk2db8[184]; ///< 0x2DB8
    s64 unk2e70; ///< 0x2E70
    u8 unk2e78[80]; ///< 0x2E78
    s32 prevSelect; ///< 0x2EC8
    s32 prevIndex; ///< 0x2ECC
    s32 selectIdx; ///< 0x2ED0
    s32 index; ///< 0x2ED4
    _F0855C99630D73C444EE8FFB262EB1AC mapFlags; ///< 0x2ED8
    f32 deltaTime; ///< 0x2EDC
    f32 prevTime; ///< 0x2EE0
    u8 unk2ee4[16]; ///< 0x2EE4
    s32 calendarRec; ///< 0x2EF4
    u8 unk2ef8[32]; ///< 0x2EF8
    s64 pData; ///< 0x2F18
    s64 pScript; ///< 0x2F20
    u8 unk2f28[8]; ///< 0x2F28
    s32 scriptSize; ///< 0x2F30
    u8 unk2f34[17884]; ///< 0x2F34
    s64 unk7510; ///< 0x7510
    u8 unk7518[1304]; ///< 0x7518
    s64 unk7a30; ///< 0x7A30
    u8 unk7a38[11288]; ///< 0x7A38
    s64 unka650; ///< 0xA650
} fldMmtMapWorkHead;
SIZE_ASSERT(fldMmtMapWorkHead, 42584);
OFFSET_ASSERT(fldMmtMapWorkHead, prevMapState, 0);
OFFSET_ASSERT(fldMmtMapWorkHead, presetIdx, 2);
OFFSET_ASSERT(fldMmtMapWorkHead, mapState, 4);
OFFSET_ASSERT(fldMmtMapWorkHead, presetIdxNext, 6);
OFFSET_ASSERT(fldMmtMapWorkHead, flags, 8);
OFFSET_ASSERT(fldMmtMapWorkHead, mode, 12);
OFFSET_ASSERT(fldMmtMapWorkHead, pMsgWork, 16);
OFFSET_ASSERT(fldMmtMapWorkHead, pCursorEntry, 24);
OFFSET_ASSERT(fldMmtMapWorkHead, cursorUid, 32);
OFFSET_ASSERT(fldMmtMapWorkHead, initParam, 40);
OFFSET_ASSERT(fldMmtMapWorkHead, phase, 48);
OFFSET_ASSERT(fldMmtMapWorkHead, unk34, 52);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeAlpha, 136);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeInTime, 140);
OFFSET_ASSERT(fldMmtMapWorkHead, field_90, 144);
OFFSET_ASSERT(fldMmtMapWorkHead, unk94, 148);
OFFSET_ASSERT(fldMmtMapWorkHead, lastState, 152);
OFFSET_ASSERT(fldMmtMapWorkHead, statusFlags, 156);
OFFSET_ASSERT(fldMmtMapWorkHead, unka0, 160);
OFFSET_ASSERT(fldMmtMapWorkHead, resetTime, 332);
OFFSET_ASSERT(fldMmtMapWorkHead, field_150, 336);
OFFSET_ASSERT(fldMmtMapWorkHead, unk154, 340);
OFFSET_ASSERT(fldMmtMapWorkHead, resetNum, 344);
OFFSET_ASSERT(fldMmtMapWorkHead, dirtyFlags, 348);
OFFSET_ASSERT(fldMmtMapWorkHead, lastPosX, 352);
OFFSET_ASSERT(fldMmtMapWorkHead, lastPosY, 356);
OFFSET_ASSERT(fldMmtMapWorkHead, posX, 360);
OFFSET_ASSERT(fldMmtMapWorkHead, posY, 364);
OFFSET_ASSERT(fldMmtMapWorkHead, unk170, 368);
OFFSET_ASSERT(fldMmtMapWorkHead, navTime, 380);
OFFSET_ASSERT(fldMmtMapWorkHead, field_180, 384);
OFFSET_ASSERT(fldMmtMapWorkHead, unk184, 388);
OFFSET_ASSERT(fldMmtMapWorkHead, navCount, 392);
OFFSET_ASSERT(fldMmtMapWorkHead, navFlags, 396);
OFFSET_ASSERT(fldMmtMapWorkHead, unk190, 400);
OFFSET_ASSERT(fldMmtMapWorkHead, homePos, 416);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1a8, 424);
OFFSET_ASSERT(fldMmtMapWorkHead, cacheTime, 428);
OFFSET_ASSERT(fldMmtMapWorkHead, field_1b0, 432);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1b4, 436);
OFFSET_ASSERT(fldMmtMapWorkHead, cacheNum, 440);
OFFSET_ASSERT(fldMmtMapWorkHead, cacheFlags, 444);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1c0, 448);
OFFSET_ASSERT(fldMmtMapWorkHead, viewOffset, 464);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1d8, 472);
OFFSET_ASSERT(fldMmtMapWorkHead, curveList, 540);
OFFSET_ASSERT(fldMmtMapWorkHead, unk230, 560);
OFFSET_ASSERT(fldMmtMapWorkHead, unk238, 568);
OFFSET_ASSERT(fldMmtMapWorkHead, keyList, 972);
OFFSET_ASSERT(fldMmtMapWorkHead, unk530, 1328);
OFFSET_ASSERT(fldMmtMapWorkHead, unk538, 1336);
OFFSET_ASSERT(fldMmtMapWorkHead, hitTime, 1436);
OFFSET_ASSERT(fldMmtMapWorkHead, field_5a0, 1440);
OFFSET_ASSERT(fldMmtMapWorkHead, unk5a4, 1444);
OFFSET_ASSERT(fldMmtMapWorkHead, hitNum, 1448);
OFFSET_ASSERT(fldMmtMapWorkHead, hitFlags, 1452);
OFFSET_ASSERT(fldMmtMapWorkHead, unk5b0, 1456);
OFFSET_ASSERT(fldMmtMapWorkHead, field_5cc, 1484);
OFFSET_ASSERT(fldMmtMapWorkHead, field_5d0, 1488);
OFFSET_ASSERT(fldMmtMapWorkHead, unk5d4, 1492);
OFFSET_ASSERT(fldMmtMapWorkHead, animNum, 1496);
OFFSET_ASSERT(fldMmtMapWorkHead, animFlags, 1500);
OFFSET_ASSERT(fldMmtMapWorkHead, unk5e0, 1504);
OFFSET_ASSERT(fldMmtMapWorkHead, unk5f0, 1520);
OFFSET_ASSERT(fldMmtMapWorkHead, unk5f8, 1528);
OFFSET_ASSERT(fldMmtMapWorkHead, subTime, 1532);
OFFSET_ASSERT(fldMmtMapWorkHead, field_600, 1536);
OFFSET_ASSERT(fldMmtMapWorkHead, unk604, 1540);
OFFSET_ASSERT(fldMmtMapWorkHead, subNum, 1544);
OFFSET_ASSERT(fldMmtMapWorkHead, subFlags, 1548);
OFFSET_ASSERT(fldMmtMapWorkHead, unk610, 1552);
OFFSET_ASSERT(fldMmtMapWorkHead, bgPos, 1560);
OFFSET_ASSERT(fldMmtMapWorkHead, unk620, 1568);
OFFSET_ASSERT(fldMmtMapWorkHead, eventTime, 1580);
OFFSET_ASSERT(fldMmtMapWorkHead, field_630, 1584);
OFFSET_ASSERT(fldMmtMapWorkHead, unk634, 1588);
OFFSET_ASSERT(fldMmtMapWorkHead, eventNum, 1592);
OFFSET_ASSERT(fldMmtMapWorkHead, eventFlags, 1596);
OFFSET_ASSERT(fldMmtMapWorkHead, unk640, 1600);
OFFSET_ASSERT(fldMmtMapWorkHead, effectTime, 1676);
OFFSET_ASSERT(fldMmtMapWorkHead, field_690, 1680);
OFFSET_ASSERT(fldMmtMapWorkHead, unk694, 1684);
OFFSET_ASSERT(fldMmtMapWorkHead, effectNum, 1688);
OFFSET_ASSERT(fldMmtMapWorkHead, effectFlags, 1692);
OFFSET_ASSERT(fldMmtMapWorkHead, unk6a0, 1696);
OFFSET_ASSERT(fldMmtMapWorkHead, unk6b0, 1712);
OFFSET_ASSERT(fldMmtMapWorkHead, unk6b8, 1720);
OFFSET_ASSERT(fldMmtMapWorkHead, soundTime, 1724);
OFFSET_ASSERT(fldMmtMapWorkHead, field_6c0, 1728);
OFFSET_ASSERT(fldMmtMapWorkHead, unk6c4, 1732);
OFFSET_ASSERT(fldMmtMapWorkHead, soundNum, 1736);
OFFSET_ASSERT(fldMmtMapWorkHead, soundFlags, 1740);
OFFSET_ASSERT(fldMmtMapWorkHead, unk6d0, 1744);
OFFSET_ASSERT(fldMmtMapWorkHead, iconTime, 1772);
OFFSET_ASSERT(fldMmtMapWorkHead, field_6f0, 1776);
OFFSET_ASSERT(fldMmtMapWorkHead, unk6f4, 1780);
OFFSET_ASSERT(fldMmtMapWorkHead, iconNum, 1784);
OFFSET_ASSERT(fldMmtMapWorkHead, iconFlags, 1788);
OFFSET_ASSERT(fldMmtMapWorkHead, unk700, 1792);
OFFSET_ASSERT(fldMmtMapWorkHead, npcTime, 1864);
OFFSET_ASSERT(fldMmtMapWorkHead, npcStartTime, 1868);
OFFSET_ASSERT(fldMmtMapWorkHead, field_750, 1872);
OFFSET_ASSERT(fldMmtMapWorkHead, unk754, 1876);
OFFSET_ASSERT(fldMmtMapWorkHead, npcNum, 1880);
OFFSET_ASSERT(fldMmtMapWorkHead, npcFlags, 1884);
OFFSET_ASSERT(fldMmtMapWorkHead, unk760, 1888);
OFFSET_ASSERT(fldMmtMapWorkHead, npcPhaseTime, 1912);
OFFSET_ASSERT(fldMmtMapWorkHead, npcStateTime, 1916);
OFFSET_ASSERT(fldMmtMapWorkHead, field_780, 1920);
OFFSET_ASSERT(fldMmtMapWorkHead, unk784, 1924);
OFFSET_ASSERT(fldMmtMapWorkHead, npcCount, 1928);
OFFSET_ASSERT(fldMmtMapWorkHead, npcState, 1932);
OFFSET_ASSERT(fldMmtMapWorkHead, unk790, 1936);
OFFSET_ASSERT(fldMmtMapWorkHead, stopTime, 2012);
OFFSET_ASSERT(fldMmtMapWorkHead, field_7e0, 2016);
OFFSET_ASSERT(fldMmtMapWorkHead, unk7e4, 2020);
OFFSET_ASSERT(fldMmtMapWorkHead, stopNum, 2024);
OFFSET_ASSERT(fldMmtMapWorkHead, stopFlags, 2028);
OFFSET_ASSERT(fldMmtMapWorkHead, unk7f0, 2032);
OFFSET_ASSERT(fldMmtMapWorkHead, moveStartTime, 2060);
OFFSET_ASSERT(fldMmtMapWorkHead, field_810, 2064);
OFFSET_ASSERT(fldMmtMapWorkHead, unk814, 2068);
OFFSET_ASSERT(fldMmtMapWorkHead, moveNum, 2072);
OFFSET_ASSERT(fldMmtMapWorkHead, moveFlags, 2076);
OFFSET_ASSERT(fldMmtMapWorkHead, unk820, 2080);
OFFSET_ASSERT(fldMmtMapWorkHead, moveTime, 2104);
OFFSET_ASSERT(fldMmtMapWorkHead, waitTime, 2108);
OFFSET_ASSERT(fldMmtMapWorkHead, field_840, 2112);
OFFSET_ASSERT(fldMmtMapWorkHead, unk844, 2116);
OFFSET_ASSERT(fldMmtMapWorkHead, waitNum, 2120);
OFFSET_ASSERT(fldMmtMapWorkHead, waitFlags, 2124);
OFFSET_ASSERT(fldMmtMapWorkHead, unk850, 2128);
OFFSET_ASSERT(fldMmtMapWorkHead, pathTime, 2156);
OFFSET_ASSERT(fldMmtMapWorkHead, field_870, 2160);
OFFSET_ASSERT(fldMmtMapWorkHead, unk874, 2164);
OFFSET_ASSERT(fldMmtMapWorkHead, pathNum, 2168);
OFFSET_ASSERT(fldMmtMapWorkHead, pathFlags, 2172);
OFFSET_ASSERT(fldMmtMapWorkHead, scaleX, 2176);
OFFSET_ASSERT(fldMmtMapWorkHead, scaleXBase, 2180);
OFFSET_ASSERT(fldMmtMapWorkHead, scaleXY, 2184);
OFFSET_ASSERT(fldMmtMapWorkHead, scaleY, 2192);
OFFSET_ASSERT(fldMmtMapWorkHead, scaleYBase, 2196);
OFFSET_ASSERT(fldMmtMapWorkHead, unk898, 2200);
OFFSET_ASSERT(fldMmtMapWorkHead, lockTime, 2204);
OFFSET_ASSERT(fldMmtMapWorkHead, field_8a0, 2208);
OFFSET_ASSERT(fldMmtMapWorkHead, unk8a4, 2212);
OFFSET_ASSERT(fldMmtMapWorkHead, lockNum, 2216);
OFFSET_ASSERT(fldMmtMapWorkHead, lockFlags, 2220);
OFFSET_ASSERT(fldMmtMapWorkHead, unk8b0, 2224);
OFFSET_ASSERT(fldMmtMapWorkHead, linkTime, 2732);
OFFSET_ASSERT(fldMmtMapWorkHead, field_ab0, 2736);
OFFSET_ASSERT(fldMmtMapWorkHead, unkab4, 2740);
OFFSET_ASSERT(fldMmtMapWorkHead, linkNum, 2744);
OFFSET_ASSERT(fldMmtMapWorkHead, linkFlags, 2748);
OFFSET_ASSERT(fldMmtMapWorkHead, unkac0, 2752);
OFFSET_ASSERT(fldMmtMapWorkHead, queueTime, 2780);
OFFSET_ASSERT(fldMmtMapWorkHead, field_ae0, 2784);
OFFSET_ASSERT(fldMmtMapWorkHead, unkae4, 2788);
OFFSET_ASSERT(fldMmtMapWorkHead, queueNum, 2792);
OFFSET_ASSERT(fldMmtMapWorkHead, queueFlags, 2796);
OFFSET_ASSERT(fldMmtMapWorkHead, unkaf0, 2800);
OFFSET_ASSERT(fldMmtMapWorkHead, trayTime, 2828);
OFFSET_ASSERT(fldMmtMapWorkHead, field_b10, 2832);
OFFSET_ASSERT(fldMmtMapWorkHead, unkb14, 2836);
OFFSET_ASSERT(fldMmtMapWorkHead, trayNum, 2840);
OFFSET_ASSERT(fldMmtMapWorkHead, trayFlags, 2844);
OFFSET_ASSERT(fldMmtMapWorkHead, unkb20, 2848);
OFFSET_ASSERT(fldMmtMapWorkHead, stepTime, 2920);
OFFSET_ASSERT(fldMmtMapWorkHead, stepStartTime, 2924);
OFFSET_ASSERT(fldMmtMapWorkHead, field_b70, 2928);
OFFSET_ASSERT(fldMmtMapWorkHead, unkb74, 2932);
OFFSET_ASSERT(fldMmtMapWorkHead, stepNum, 2936);
OFFSET_ASSERT(fldMmtMapWorkHead, stepFlags, 2940);
OFFSET_ASSERT(fldMmtMapWorkHead, unkb80, 2944);
OFFSET_ASSERT(fldMmtMapWorkHead, field_b9c, 2972);
OFFSET_ASSERT(fldMmtMapWorkHead, field_ba0, 2976);
OFFSET_ASSERT(fldMmtMapWorkHead, unkba4, 2980);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeNum, 2984);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeFlags, 2988);
OFFSET_ASSERT(fldMmtMapWorkHead, unkbb0, 2992);
OFFSET_ASSERT(fldMmtMapWorkHead, srcVec, 3016);
OFFSET_ASSERT(fldMmtMapWorkHead, dstVec, 3028);
OFFSET_ASSERT(fldMmtMapWorkHead, vecX, 3040);
OFFSET_ASSERT(fldMmtMapWorkHead, vecY, 3044);
OFFSET_ASSERT(fldMmtMapWorkHead, vecZ, 3048);
OFFSET_ASSERT(fldMmtMapWorkHead, unkbec, 3052);
OFFSET_ASSERT(fldMmtMapWorkHead, pendingNum, 3152);
OFFSET_ASSERT(fldMmtMapWorkHead, unkc54, 3156);
OFFSET_ASSERT(fldMmtMapWorkHead, blendStart, 3944);
OFFSET_ASSERT(fldMmtMapWorkHead, unkf6c, 3948);
OFFSET_ASSERT(fldMmtMapWorkHead, blendEnd, 3992);
OFFSET_ASSERT(fldMmtMapWorkHead, unkf9c, 3996);
OFFSET_ASSERT(fldMmtMapWorkHead, listNum, 4760);
OFFSET_ASSERT(fldMmtMapWorkHead, partX, 4764);
OFFSET_ASSERT(fldMmtMapWorkHead, partY, 4768);
OFFSET_ASSERT(fldMmtMapWorkHead, partVelX, 4772);
OFFSET_ASSERT(fldMmtMapWorkHead, partTime, 4776);
OFFSET_ASSERT(fldMmtMapWorkHead, partVelY, 4780);
OFFSET_ASSERT(fldMmtMapWorkHead, partScale, 4784);
OFFSET_ASSERT(fldMmtMapWorkHead, partVelZ, 4788);
OFFSET_ASSERT(fldMmtMapWorkHead, partScaleRnd, 4792);
OFFSET_ASSERT(fldMmtMapWorkHead, partAccX, 4796);
OFFSET_ASSERT(fldMmtMapWorkHead, partSizeRnd, 4800);
OFFSET_ASSERT(fldMmtMapWorkHead, partAccY, 4804);
OFFSET_ASSERT(fldMmtMapWorkHead, partSize, 4808);
OFFSET_ASSERT(fldMmtMapWorkHead, unk12cc, 4812);
OFFSET_ASSERT(fldMmtMapWorkHead, cellNum, 4816);
OFFSET_ASSERT(fldMmtMapWorkHead, cellIdx, 4820);
OFFSET_ASSERT(fldMmtMapWorkHead, unk12d8, 4824);
OFFSET_ASSERT(fldMmtMapWorkHead, swayA, 4856);
OFFSET_ASSERT(fldMmtMapWorkHead, swayB, 4860);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosA, 4864);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpA, 4868);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosB, 4872);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpB, 4876);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosC, 4880);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpC, 4884);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosD, 4888);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpD, 4892);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosE, 4896);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpE, 4900);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosF, 4904);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpF, 4908);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosG, 4912);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpG, 4916);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosH, 4920);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpH, 4924);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosI, 4928);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpI, 4932);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleCosJ, 4936);
OFFSET_ASSERT(fldMmtMapWorkHead, wobbleAmpJ, 4940);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1350, 4944);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1670, 5744);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1678, 5752);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeA, 5928);
OFFSET_ASSERT(fldMmtMapWorkHead, unk172c, 5932);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1730, 5936);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1738, 5944);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeB, 5948);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1740, 5952);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeC, 5968);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1754, 5972);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeD, 5988);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1768, 5992);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeE, 6008);
OFFSET_ASSERT(fldMmtMapWorkHead, unk177c, 6012);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeF, 6028);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1790, 6032);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeG, 6048);
OFFSET_ASSERT(fldMmtMapWorkHead, unk17a4, 6052);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeH, 6068);
OFFSET_ASSERT(fldMmtMapWorkHead, unk17b8, 6072);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeI, 6088);
OFFSET_ASSERT(fldMmtMapWorkHead, unk17cc, 6092);
OFFSET_ASSERT(fldMmtMapWorkHead, animTimeJ, 6108);
OFFSET_ASSERT(fldMmtMapWorkHead, unk17e0, 6112);
OFFSET_ASSERT(fldMmtMapWorkHead, unk17f0, 6128);
OFFSET_ASSERT(fldMmtMapWorkHead, unk17f8, 6136);
OFFSET_ASSERT(fldMmtMapWorkHead, busyA, 6172);
OFFSET_ASSERT(fldMmtMapWorkHead, unk181e, 6174);
OFFSET_ASSERT(fldMmtMapWorkHead, busyB, 6220);
OFFSET_ASSERT(fldMmtMapWorkHead, unk184e, 6222);
OFFSET_ASSERT(fldMmtMapWorkHead, boxX, 6228);
OFFSET_ASSERT(fldMmtMapWorkHead, boxY, 6232);
OFFSET_ASSERT(fldMmtMapWorkHead, boxScale, 6236);
OFFSET_ASSERT(fldMmtMapWorkHead, boxOffset, 6240);
OFFSET_ASSERT(fldMmtMapWorkHead, cellFlags, 6244);
OFFSET_ASSERT(fldMmtMapWorkHead, floorIdx, 6248);
OFFSET_ASSERT(fldMmtMapWorkHead, prevIdx, 6252);
OFFSET_ASSERT(fldMmtMapWorkHead, npcIdx, 6256);
OFFSET_ASSERT(fldMmtMapWorkHead, buttonIdx, 6258);
OFFSET_ASSERT(fldMmtMapWorkHead, pageSize, 6260);
OFFSET_ASSERT(fldMmtMapWorkHead, pageMax, 6262);
OFFSET_ASSERT(fldMmtMapWorkHead, slotIdx, 6264);
OFFSET_ASSERT(fldMmtMapWorkHead, slotVal, 6266);
OFFSET_ASSERT(fldMmtMapWorkHead, unk187c, 6268);
OFFSET_ASSERT(fldMmtMapWorkHead, menuFlags, 6272);
OFFSET_ASSERT(fldMmtMapWorkHead, spriteState, 6276);
OFFSET_ASSERT(fldMmtMapWorkHead, frameTime, 6280);
OFFSET_ASSERT(fldMmtMapWorkHead, unk188c, 6284);
OFFSET_ASSERT(fldMmtMapWorkHead, unk18b0, 6320);
OFFSET_ASSERT(fldMmtMapWorkHead, unk18b8, 6328);
OFFSET_ASSERT(fldMmtMapWorkHead, frameTimeStart, 6336);
OFFSET_ASSERT(fldMmtMapWorkHead, unk18c4, 6340);
OFFSET_ASSERT(fldMmtMapWorkHead, frameNum, 6436);
OFFSET_ASSERT(fldMmtMapWorkHead, lastFrame, 6440);
OFFSET_ASSERT(fldMmtMapWorkHead, frameDelta, 6444);
OFFSET_ASSERT(fldMmtMapWorkHead, rangeMin, 6448);
OFFSET_ASSERT(fldMmtMapWorkHead, rangeMax, 6452);
OFFSET_ASSERT(fldMmtMapWorkHead, rangeCur, 6456);
OFFSET_ASSERT(fldMmtMapWorkHead, unk193c, 6460);
OFFSET_ASSERT(fldMmtMapWorkHead, scrollOffset, 6508);
OFFSET_ASSERT(fldMmtMapWorkHead, scrollTarget, 6512);
OFFSET_ASSERT(fldMmtMapWorkHead, baseY, 6516);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1978, 6520);
OFFSET_ASSERT(fldMmtMapWorkHead, timer, 6524);
OFFSET_ASSERT(fldMmtMapWorkHead, target, 6528);
OFFSET_ASSERT(fldMmtMapWorkHead, startTime, 6532);
OFFSET_ASSERT(fldMmtMapWorkHead, duration, 6536);
OFFSET_ASSERT(fldMmtMapWorkHead, unk198c, 6540);
OFFSET_ASSERT(fldMmtMapWorkHead, lastKind, 6544);
OFFSET_ASSERT(fldMmtMapWorkHead, updateFlags, 6548);
OFFSET_ASSERT(fldMmtMapWorkHead, offsetX, 6552);
OFFSET_ASSERT(fldMmtMapWorkHead, offsetY, 6556);
OFFSET_ASSERT(fldMmtMapWorkHead, scale, 6560);
OFFSET_ASSERT(fldMmtMapWorkHead, animTime, 6568);
OFFSET_ASSERT(fldMmtMapWorkHead, orbitX, 6572);
OFFSET_ASSERT(fldMmtMapWorkHead, orbitY, 6576);
OFFSET_ASSERT(fldMmtMapWorkHead, animStart, 6580);
OFFSET_ASSERT(fldMmtMapWorkHead, animDur, 6584);
OFFSET_ASSERT(fldMmtMapWorkHead, unk19bc, 6588);
OFFSET_ASSERT(fldMmtMapWorkHead, orbitFlags, 6596);
OFFSET_ASSERT(fldMmtMapWorkHead, curX, 6600);
OFFSET_ASSERT(fldMmtMapWorkHead, curY, 6604);
OFFSET_ASSERT(fldMmtMapWorkHead, pivotScale, 6608);
OFFSET_ASSERT(fldMmtMapWorkHead, delayTime, 6616);
OFFSET_ASSERT(fldMmtMapWorkHead, swayX, 6620);
OFFSET_ASSERT(fldMmtMapWorkHead, swayY, 6624);
OFFSET_ASSERT(fldMmtMapWorkHead, swayStart, 6628);
OFFSET_ASSERT(fldMmtMapWorkHead, swayDur, 6632);
OFFSET_ASSERT(fldMmtMapWorkHead, unk19ec, 6636);
OFFSET_ASSERT(fldMmtMapWorkHead, swayFlags, 6644);
OFFSET_ASSERT(fldMmtMapWorkHead, unk19f8, 6648);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1a30, 6704);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1a38, 6712);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1af0, 6896);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1af8, 6904);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1bb0, 7088);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1bb8, 7096);
OFFSET_ASSERT(fldMmtMapWorkHead, prevMode, 7376);
OFFSET_ASSERT(fldMmtMapWorkHead, curSpd, 7380);
OFFSET_ASSERT(fldMmtMapWorkHead, alpha, 7384);
OFFSET_ASSERT(fldMmtMapWorkHead, nextMode, 7388);
OFFSET_ASSERT(fldMmtMapWorkHead, baseSpd, 7392);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeTime, 7396);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeStart, 7400);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeDur, 7404);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeDelay, 7408);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1cf4, 7412);
OFFSET_ASSERT(fldMmtMapWorkHead, ctrlFlags, 7416);
OFFSET_ASSERT(fldMmtMapWorkHead, jitterX, 7420);
OFFSET_ASSERT(fldMmtMapWorkHead, jitterY, 7424);
OFFSET_ASSERT(fldMmtMapWorkHead, waveBits, 7428);
OFFSET_ASSERT(fldMmtMapWorkHead, wave, 7432);
OFFSET_ASSERT(fldMmtMapWorkHead, weight, 7436);
OFFSET_ASSERT(fldMmtMapWorkHead, waveParam, 7440);
OFFSET_ASSERT(fldMmtMapWorkHead, lifeTime, 7448);
OFFSET_ASSERT(fldMmtMapWorkHead, lifeStart, 7452);
OFFSET_ASSERT(fldMmtMapWorkHead, lifeDur, 7456);
OFFSET_ASSERT(fldMmtMapWorkHead, lifeDelay, 7460);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1d28, 7464);
OFFSET_ASSERT(fldMmtMapWorkHead, stateFlags, 7468);
OFFSET_ASSERT(fldMmtMapWorkHead, randScale, 7472);
OFFSET_ASSERT(fldMmtMapWorkHead, rateLast, 7480);
OFFSET_ASSERT(fldMmtMapWorkHead, curRate, 7484);
OFFSET_ASSERT(fldMmtMapWorkHead, initWeight, 7488);
OFFSET_ASSERT(fldMmtMapWorkHead, rateBits, 7492);
OFFSET_ASSERT(fldMmtMapWorkHead, baseRate, 7496);
OFFSET_ASSERT(fldMmtMapWorkHead, holdTime, 7500);
OFFSET_ASSERT(fldMmtMapWorkHead, holdStart, 7504);
OFFSET_ASSERT(fldMmtMapWorkHead, holdDur, 7508);
OFFSET_ASSERT(fldMmtMapWorkHead, holdDelay, 7512);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1d5c, 7516);
OFFSET_ASSERT(fldMmtMapWorkHead, holdFlags, 7520);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeCoef, 7524);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1d68, 7528);
OFFSET_ASSERT(fldMmtMapWorkHead, bobTime, 7536);
OFFSET_ASSERT(fldMmtMapWorkHead, bobStart, 7540);
OFFSET_ASSERT(fldMmtMapWorkHead, bobDur, 7544);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1d7c, 7548);
OFFSET_ASSERT(fldMmtMapWorkHead, bobFlags, 7556);
OFFSET_ASSERT(fldMmtMapWorkHead, bobAmp, 7560);
OFFSET_ASSERT(fldMmtMapWorkHead, bobScale, 7564);
OFFSET_ASSERT(fldMmtMapWorkHead, bobSpeed, 7568);
OFFSET_ASSERT(fldMmtMapWorkHead, waveTime, 7572);
OFFSET_ASSERT(fldMmtMapWorkHead, waveStart, 7576);
OFFSET_ASSERT(fldMmtMapWorkHead, waveDur, 7580);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1da0, 7584);
OFFSET_ASSERT(fldMmtMapWorkHead, waveFlags, 7592);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1daa, 7594);
OFFSET_ASSERT(fldMmtMapWorkHead, tiltAmp, 7596);
OFFSET_ASSERT(fldMmtMapWorkHead, tiltScale, 7600);
OFFSET_ASSERT(fldMmtMapWorkHead, tiltSpeed, 7604);
OFFSET_ASSERT(fldMmtMapWorkHead, tiltTime, 7608);
OFFSET_ASSERT(fldMmtMapWorkHead, tiltStart, 7612);
OFFSET_ASSERT(fldMmtMapWorkHead, tiltDur, 7616);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1dc4, 7620);
OFFSET_ASSERT(fldMmtMapWorkHead, tiltFlags, 7628);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1dce, 7630);
OFFSET_ASSERT(fldMmtMapWorkHead, spinAmp, 7632);
OFFSET_ASSERT(fldMmtMapWorkHead, spinScale, 7636);
OFFSET_ASSERT(fldMmtMapWorkHead, spinSpeed, 7640);
OFFSET_ASSERT(fldMmtMapWorkHead, spinTime, 7644);
OFFSET_ASSERT(fldMmtMapWorkHead, spinStart, 7648);
OFFSET_ASSERT(fldMmtMapWorkHead, spinDur, 7652);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1de8, 7656);
OFFSET_ASSERT(fldMmtMapWorkHead, spinFlags, 7664);
OFFSET_ASSERT(fldMmtMapWorkHead, zoomScale, 7672);
OFFSET_ASSERT(fldMmtMapWorkHead, zoomSpeed, 7676);
OFFSET_ASSERT(fldMmtMapWorkHead, zoomTime, 7680);
OFFSET_ASSERT(fldMmtMapWorkHead, zoomStart, 7684);
OFFSET_ASSERT(fldMmtMapWorkHead, zoomDur, 7688);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1e0c, 7692);
OFFSET_ASSERT(fldMmtMapWorkHead, zoomFlags, 7700);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1e16, 7702);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeIn, 7704);
OFFSET_ASSERT(fldMmtMapWorkHead, fadeOut, 7708);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseTime, 7712);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseStart, 7716);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseDur, 7720);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1e2c, 7724);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseFlags, 7732);
OFFSET_ASSERT(fldMmtMapWorkHead, curveVal, 7736);
OFFSET_ASSERT(fldMmtMapWorkHead, curveTime, 7740);
OFFSET_ASSERT(fldMmtMapWorkHead, curveStart, 7744);
OFFSET_ASSERT(fldMmtMapWorkHead, curveDur, 7748);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1e48, 7752);
OFFSET_ASSERT(fldMmtMapWorkHead, curveFlags, 7760);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1e54, 7764);
OFFSET_ASSERT(fldMmtMapWorkHead, pivot, 7776);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1e68, 7784);
OFFSET_ASSERT(fldMmtMapWorkHead, drawMode, 7792);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1e74, 7796);
OFFSET_ASSERT(fldMmtMapWorkHead, initBuf, 7800);
OFFSET_ASSERT(fldMmtMapWorkHead, enabled, 7816);
OFFSET_ASSERT(fldMmtMapWorkHead, lerpOut, 7820);
OFFSET_ASSERT(fldMmtMapWorkHead, lerpFrom, 7824);
OFFSET_ASSERT(fldMmtMapWorkHead, lerpTo, 7828);
OFFSET_ASSERT(fldMmtMapWorkHead, lerpTime, 7832);
OFFSET_ASSERT(fldMmtMapWorkHead, lerpStart, 7836);
OFFSET_ASSERT(fldMmtMapWorkHead, lerpDur, 7840);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1ea4, 7844);
OFFSET_ASSERT(fldMmtMapWorkHead, lerpFlags, 7852);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1eb0, 7856);
OFFSET_ASSERT(fldMmtMapWorkHead, prevVal, 7868);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1ec0, 7872);
OFFSET_ASSERT(fldMmtMapWorkHead, prevCount, 7888);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1ed4, 7892);
OFFSET_ASSERT(fldMmtMapWorkHead, easeCoef, 7896);
OFFSET_ASSERT(fldMmtMapWorkHead, easeTime, 7900);
OFFSET_ASSERT(fldMmtMapWorkHead, easeStart, 7904);
OFFSET_ASSERT(fldMmtMapWorkHead, easeDur, 7908);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1ee8, 7912);
OFFSET_ASSERT(fldMmtMapWorkHead, easeFlags, 7920);
OFFSET_ASSERT(fldMmtMapWorkHead, easeOut, 7924);
OFFSET_ASSERT(fldMmtMapWorkHead, easeScale, 7928);
OFFSET_ASSERT(fldMmtMapWorkHead, shakeTime, 7932);
OFFSET_ASSERT(fldMmtMapWorkHead, shakeStart, 7936);
OFFSET_ASSERT(fldMmtMapWorkHead, shakeMin, 7940);
OFFSET_ASSERT(fldMmtMapWorkHead, shakeMax, 7944);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1f0c, 7948);
OFFSET_ASSERT(fldMmtMapWorkHead, shakeFlags, 7952);
OFFSET_ASSERT(fldMmtMapWorkHead, shakeOut, 7956);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Out, 7960);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Time, 7964);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Range, 7968);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Delay, 7976);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Start, 7980);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Dur, 7984);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Mode, 7988);
OFFSET_ASSERT(fldMmtMapWorkHead, lerp2Flags, 7992);
OFFSET_ASSERT(fldMmtMapWorkHead, dirX, 7996);
OFFSET_ASSERT(fldMmtMapWorkHead, dirY, 8000);
OFFSET_ASSERT(fldMmtMapWorkHead, dirTime, 8004);
OFFSET_ASSERT(fldMmtMapWorkHead, dirRange, 8008);
OFFSET_ASSERT(fldMmtMapWorkHead, dirStart, 8016);
OFFSET_ASSERT(fldMmtMapWorkHead, dirDur, 8020);
OFFSET_ASSERT(fldMmtMapWorkHead, dirDelay, 8024);
OFFSET_ASSERT(fldMmtMapWorkHead, dirMode, 8028);
OFFSET_ASSERT(fldMmtMapWorkHead, dirFlags, 8032);
OFFSET_ASSERT(fldMmtMapWorkHead, dirScale, 8036);
OFFSET_ASSERT(fldMmtMapWorkHead, dirAlpha, 8040);
OFFSET_ASSERT(fldMmtMapWorkHead, alphaTime, 8044);
OFFSET_ASSERT(fldMmtMapWorkHead, alphaRange, 8048);
OFFSET_ASSERT(fldMmtMapWorkHead, alphaStart, 8056);
OFFSET_ASSERT(fldMmtMapWorkHead, alphaDur, 8060);
OFFSET_ASSERT(fldMmtMapWorkHead, alphaDelay, 8064);
OFFSET_ASSERT(fldMmtMapWorkHead, alphaMode, 8068);
OFFSET_ASSERT(fldMmtMapWorkHead, miscFlags, 8072);
OFFSET_ASSERT(fldMmtMapWorkHead, unk1f8c, 8076);
OFFSET_ASSERT(fldMmtMapWorkHead, activeFlags, 8112);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2030, 8240);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2038, 8248);
OFFSET_ASSERT(fldMmtMapWorkHead, unk20f0, 8432);
OFFSET_ASSERT(fldMmtMapWorkHead, unk20f8, 8440);
OFFSET_ASSERT(fldMmtMapWorkHead, state, 8560);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2174, 8564);
OFFSET_ASSERT(fldMmtMapWorkHead, unk21b0, 8624);
OFFSET_ASSERT(fldMmtMapWorkHead, unk21b8, 8632);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2270, 8816);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2278, 8824);
OFFSET_ASSERT(fldMmtMapWorkHead, phaseTimeA, 9804);
OFFSET_ASSERT(fldMmtMapWorkHead, phaseTimeB, 9808);
OFFSET_ASSERT(fldMmtMapWorkHead, blendA, 9812);
OFFSET_ASSERT(fldMmtMapWorkHead, blendB, 9816);
OFFSET_ASSERT(fldMmtMapWorkHead, blendFromA, 9820);
OFFSET_ASSERT(fldMmtMapWorkHead, blendFromB, 9824);
OFFSET_ASSERT(fldMmtMapWorkHead, blendToA, 9828);
OFFSET_ASSERT(fldMmtMapWorkHead, blendToB, 9832);
OFFSET_ASSERT(fldMmtMapWorkHead, unk266c, 9836);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseA, 9844);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseB, 9848);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseC, 9852);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseD, 9856);
OFFSET_ASSERT(fldMmtMapWorkHead, pulseE, 9860);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2688, 9864);
OFFSET_ASSERT(fldMmtMapWorkHead, accumTime, 10132);
OFFSET_ASSERT(fldMmtMapWorkHead, fade, 10136);
OFFSET_ASSERT(fldMmtMapWorkHead, unk279c, 10140);
OFFSET_ASSERT(fldMmtMapWorkHead, easeT, 10464);
OFFSET_ASSERT(fldMmtMapWorkHead, unk28e4, 10468);
OFFSET_ASSERT(fldMmtMapWorkHead, rateTimer, 10500);
OFFSET_ASSERT(fldMmtMapWorkHead, rateTime, 10504);
OFFSET_ASSERT(fldMmtMapWorkHead, tweenX, 10508);
OFFSET_ASSERT(fldMmtMapWorkHead, tweenY, 10512);
OFFSET_ASSERT(fldMmtMapWorkHead, dirCurX, 10516);
OFFSET_ASSERT(fldMmtMapWorkHead, dirCurY, 10520);
OFFSET_ASSERT(fldMmtMapWorkHead, targetX, 10524);
OFFSET_ASSERT(fldMmtMapWorkHead, targetY, 10528);
OFFSET_ASSERT(fldMmtMapWorkHead, pos, 10532);
OFFSET_ASSERT(fldMmtMapWorkHead, vel, 10536);
OFFSET_ASSERT(fldMmtMapWorkHead, sineTimer, 10540);
OFFSET_ASSERT(fldMmtMapWorkHead, sineTime, 10544);
OFFSET_ASSERT(fldMmtMapWorkHead, sineVal, 10548);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2938, 10552);
OFFSET_ASSERT(fldMmtMapWorkHead, rateTimerB, 10556);
OFFSET_ASSERT(fldMmtMapWorkHead, rateTimeB, 10560);
OFFSET_ASSERT(fldMmtMapWorkHead, tweenXB, 10564);
OFFSET_ASSERT(fldMmtMapWorkHead, tweenYB, 10568);
OFFSET_ASSERT(fldMmtMapWorkHead, posXB, 10572);
OFFSET_ASSERT(fldMmtMapWorkHead, posYB, 10576);
OFFSET_ASSERT(fldMmtMapWorkHead, targetXB, 10580);
OFFSET_ASSERT(fldMmtMapWorkHead, targetYB, 10584);
OFFSET_ASSERT(fldMmtMapWorkHead, posB, 10588);
OFFSET_ASSERT(fldMmtMapWorkHead, velB, 10592);
OFFSET_ASSERT(fldMmtMapWorkHead, sineTimerB, 10596);
OFFSET_ASSERT(fldMmtMapWorkHead, sineTimeB, 10600);
OFFSET_ASSERT(fldMmtMapWorkHead, sineValB, 10604);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2970, 10608);
OFFSET_ASSERT(fldMmtMapWorkHead, easeTimeShort, 10636);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2990, 10640);
OFFSET_ASSERT(fldMmtMapWorkHead, loopTime, 10644);
OFFSET_ASSERT(fldMmtMapWorkHead, timeSec, 10648);
OFFSET_ASSERT(fldMmtMapWorkHead, baseScale, 10652);
OFFSET_ASSERT(fldMmtMapWorkHead, buttonSet, 10656);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2a80, 10880);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2ab0, 10928);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2ab8, 10936);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2b70, 11120);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2b78, 11128);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2c30, 11312);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2c38, 11320);
OFFSET_ASSERT(fldMmtMapWorkHead, buttonSetNext, 11448);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2d98, 11672);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2db0, 11696);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2db8, 11704);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2e70, 11888);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2e78, 11896);
OFFSET_ASSERT(fldMmtMapWorkHead, prevSelect, 11976);
OFFSET_ASSERT(fldMmtMapWorkHead, prevIndex, 11980);
OFFSET_ASSERT(fldMmtMapWorkHead, selectIdx, 11984);
OFFSET_ASSERT(fldMmtMapWorkHead, index, 11988);
OFFSET_ASSERT(fldMmtMapWorkHead, mapFlags, 11992);
OFFSET_ASSERT(fldMmtMapWorkHead, deltaTime, 11996);
OFFSET_ASSERT(fldMmtMapWorkHead, prevTime, 12000);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2ee4, 12004);
OFFSET_ASSERT(fldMmtMapWorkHead, calendarRec, 12020);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2ef8, 12024);
OFFSET_ASSERT(fldMmtMapWorkHead, pData, 12056);
OFFSET_ASSERT(fldMmtMapWorkHead, pScript, 12064);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2f28, 12072);
OFFSET_ASSERT(fldMmtMapWorkHead, scriptSize, 12080);
OFFSET_ASSERT(fldMmtMapWorkHead, unk2f34, 12084);
OFFSET_ASSERT(fldMmtMapWorkHead, unk7510, 29968);
OFFSET_ASSERT(fldMmtMapWorkHead, unk7518, 29976);
OFFSET_ASSERT(fldMmtMapWorkHead, unk7a30, 31280);
OFFSET_ASSERT(fldMmtMapWorkHead, unk7a38, 31288);
OFFSET_ASSERT(fldMmtMapWorkHead, unka650, 42576);

/// Size 0x28.
typedef struct fldPanelArrowParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 dir; ///< 0x4
    u8 unk8[4]; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    s32 flags; ///< 0x14
    f32 scale; ///< 0x18
    f32 alpha; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s16 style; ///< 0x24
    u8 pad_26[2]; ///< 0x26
} fldPanelArrowParam;
SIZE_ASSERT(fldPanelArrowParam, 40);
OFFSET_ASSERT(fldPanelArrowParam, unk0, 0);
OFFSET_ASSERT(fldPanelArrowParam, dir, 4);
OFFSET_ASSERT(fldPanelArrowParam, unk8, 8);
OFFSET_ASSERT(fldPanelArrowParam, posX, 12);
OFFSET_ASSERT(fldPanelArrowParam, posY, 16);
OFFSET_ASSERT(fldPanelArrowParam, flags, 20);
OFFSET_ASSERT(fldPanelArrowParam, scale, 24);
OFFSET_ASSERT(fldPanelArrowParam, alpha, 28);
OFFSET_ASSERT(fldPanelArrowParam, unk20, 32);
OFFSET_ASSERT(fldPanelArrowParam, style, 36);

/// Size 0x20.
typedef struct fldPanelBarParam_tag
{
    s32 index; ///< 0x0
    s32 width; ///< 0x4
    s32 height; ///< 0x8
    s32 mode; ///< 0xC
    u8 unk10[4]; ///< 0x10
    f32 angle; ///< 0x14
    f32 offsetX; ///< 0x18
    f32 offsetY; ///< 0x1C
} fldPanelBarParam;
SIZE_ASSERT(fldPanelBarParam, 32);
OFFSET_ASSERT(fldPanelBarParam, index, 0);
OFFSET_ASSERT(fldPanelBarParam, width, 4);
OFFSET_ASSERT(fldPanelBarParam, height, 8);
OFFSET_ASSERT(fldPanelBarParam, mode, 12);
OFFSET_ASSERT(fldPanelBarParam, unk10, 16);
OFFSET_ASSERT(fldPanelBarParam, angle, 20);
OFFSET_ASSERT(fldPanelBarParam, offsetX, 24);
OFFSET_ASSERT(fldPanelBarParam, offsetY, 28);

/// Size 0x30.
typedef struct fldPanelEdgeParam_tag
{
    s32 floorIndex; ///< 0x0
    s32 index; ///< 0x4
    s32 cornerId; ///< 0x8
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    s32 flags; ///< 0x14
    f32 offsetX; ///< 0x18
    f32 scale; ///< 0x1C
    u8 unk20[4]; ///< 0x20
    s16 kind; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s16 count; ///< 0x28
    s16 mode; ///< 0x2A
    u8 isEnabled; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
} fldPanelEdgeParam;
SIZE_ASSERT(fldPanelEdgeParam, 48);
OFFSET_ASSERT(fldPanelEdgeParam, floorIndex, 0);
OFFSET_ASSERT(fldPanelEdgeParam, index, 4);
OFFSET_ASSERT(fldPanelEdgeParam, cornerId, 8);
OFFSET_ASSERT(fldPanelEdgeParam, posX, 12);
OFFSET_ASSERT(fldPanelEdgeParam, posY, 16);
OFFSET_ASSERT(fldPanelEdgeParam, flags, 20);
OFFSET_ASSERT(fldPanelEdgeParam, offsetX, 24);
OFFSET_ASSERT(fldPanelEdgeParam, scale, 28);
OFFSET_ASSERT(fldPanelEdgeParam, unk20, 32);
OFFSET_ASSERT(fldPanelEdgeParam, kind, 36);
OFFSET_ASSERT(fldPanelEdgeParam, unk26, 38);
OFFSET_ASSERT(fldPanelEdgeParam, count, 40);
OFFSET_ASSERT(fldPanelEdgeParam, mode, 42);
OFFSET_ASSERT(fldPanelEdgeParam, isEnabled, 44);
OFFSET_ASSERT(fldPanelEdgeParam, unk2d, 45);

/// Size 0x30.
typedef struct fldPanelFrameParam_tag
{
    s32 tableIdx; ///< 0x0
    u8 unk4[8]; ///< 0x4
    f32 originX; ///< 0xC
    f32 originY; ///< 0x10
    s32 flags; ///< 0x14
    f32 ratio; ///< 0x18
    f32 scale; ///< 0x1C
    f32 depth; ///< 0x20
    s16 effectKind; ///< 0x24
    u8 unk26[6]; ///< 0x26
    u8 isEnabled; ///< 0x2C
    u8 isVisible; ///< 0x2D
    u8 pad_2e[2]; ///< 0x2E
} fldPanelFrameParam;
SIZE_ASSERT(fldPanelFrameParam, 48);
OFFSET_ASSERT(fldPanelFrameParam, tableIdx, 0);
OFFSET_ASSERT(fldPanelFrameParam, unk4, 4);
OFFSET_ASSERT(fldPanelFrameParam, originX, 12);
OFFSET_ASSERT(fldPanelFrameParam, originY, 16);
OFFSET_ASSERT(fldPanelFrameParam, flags, 20);
OFFSET_ASSERT(fldPanelFrameParam, ratio, 24);
OFFSET_ASSERT(fldPanelFrameParam, scale, 28);
OFFSET_ASSERT(fldPanelFrameParam, depth, 32);
OFFSET_ASSERT(fldPanelFrameParam, effectKind, 36);
OFFSET_ASSERT(fldPanelFrameParam, unk26, 38);
OFFSET_ASSERT(fldPanelFrameParam, isEnabled, 44);
OFFSET_ASSERT(fldPanelFrameParam, isVisible, 45);

/// Size 0x14.
typedef struct fldPanelMmtMapExtra_tag
{
    u8 unk0[16]; ///< 0x0
    s32 dataOffset; ///< 0x10
} fldPanelMmtMapExtra;
SIZE_ASSERT(fldPanelMmtMapExtra, 20);
OFFSET_ASSERT(fldPanelMmtMapExtra, unk0, 0);
OFFSET_ASSERT(fldPanelMmtMapExtra, dataOffset, 16);

/// Size 0x18.
typedef struct fldPanelMmtMapHandlerEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fldPanelMmtMapHandlerEntry;
SIZE_ASSERT(fldPanelMmtMapHandlerEntry, 24);
OFFSET_ASSERT(fldPanelMmtMapHandlerEntry, unk0, 0);
OFFSET_ASSERT(fldPanelMmtMapHandlerEntry, unk10, 16);

/// Size 0x8.
typedef struct fldPanelMmtMapHandlerObject_tag
{
    fldPanelMmtMapHandlerEntry *unk0; ///< 0x0
} fldPanelMmtMapHandlerObject;
SIZE_ASSERT(fldPanelMmtMapHandlerObject, 8);
OFFSET_ASSERT(fldPanelMmtMapHandlerObject, unk0, 0);

/// Size 0x58.
typedef struct fldPanelMmtMapHandler_tag
{
    u8 unk0[80]; ///< 0x0
    fldPanelMmtMapHandlerObject *pObject; ///< 0x50
} fldPanelMmtMapHandler;
SIZE_ASSERT(fldPanelMmtMapHandler, 88);
OFFSET_ASSERT(fldPanelMmtMapHandler, unk0, 0);
OFFSET_ASSERT(fldPanelMmtMapHandler, pObject, 80);

/// Size 0x2F4C.
typedef struct PACKED fldPanelMmtMapMain_tag
{
    s16 unk0; ///< 0x0
    s16 pageNo; ///< 0x2
    s16 posTbl; ///< 0x4
    s16 unk6; ///< 0x6
    u8 openFlags; ///< 0x8
    s8 pageFlags; ///< 0x9
    u8 unka[2]; ///< 0xA
    s32 indexBase; ///< 0xC
    fldPanelMmtMapHandler *pHandler; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s32 closeState; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 mode; ///< 0x30
    u8 unk34[12]; ///< 0x34
    sprWork_s *pSprite; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 pRectColor; ///< 0x50
    u8 unk58[48]; ///< 0x58
    f32 posX; ///< 0x88
    s32 resetCount; ///< 0x8C
    f32 fadeTime; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s32 isActive; ///< 0x98
    s32 cameraFlags; ///< 0x9C
    u8 unka0[168]; ///< 0xA0
    f32 timeScale; ///< 0x148
    u8 gap14C[4]; ///< 0x14C
    s64 unk14c; ///< 0x150
    u8 unk154[4]; ///< 0x158
    s32 startTime; ///< 0x15C
    s32 posStartX; ///< 0x160
    s32 posStartY; ///< 0x164
    s32 posEndX; ///< 0x168
    f32 posEndY; ///< 0x16C
    f32 unk16c; ///< 0x170
    u8 unk170[12]; ///< 0x174
    s64 unk17c; ///< 0x180
    u8 unk184[4]; ///< 0x188
    s32 unk188; ///< 0x18C
    s32 unk18c; ///< 0x190
    u8 unk190[16]; ///< 0x194
    u8 gap1A4[4]; ///< 0x1A4
    s64 unk1a0; ///< 0x1A8
    u8 unk1a8[4]; ///< 0x1B0
    u8 gap1B4[4]; ///< 0x1B4
    s64 unk1ac; ///< 0x1B8
    u8 unk1b4[4]; ///< 0x1C0
    s32 unk1b8; ///< 0x1C4
    s32 unk1bc; ///< 0x1C8
    u8 unk1c0[16]; ///< 0x1CC
    u8 gap1DC[4]; ///< 0x1DC
    s64 unk1d0; ///< 0x1E0
    u8 unk1d8[944]; ///< 0x1E8
    f32 baseX; ///< 0x598
    u8 unk59c_[12]; ///< 0x59C
    f32 timer; ///< 0x5A8
    u8 gap5AC[4]; ///< 0x5AC
    s64 unk59c; ///< 0x5B0
    u8 unk5a4[4]; ///< 0x5B8
    s32 unk5a8; ///< 0x5BC
    s32 unk5ac; ///< 0x5C0
    u8 unk5b0[4]; ///< 0x5C4
    f32 baseY; ///< 0x5C8
    u8 unk5cc_[16]; ///< 0x5CC
    f32 scale; ///< 0x5DC
    s64 unk5cc; ///< 0x5E0
    u8 unk5d4[4]; ///< 0x5E8
    s32 unk5d8; ///< 0x5EC
    s32 unk5dc; ///< 0x5F0
    u8 unk5e0[24]; ///< 0x5F4
    f32 unk5f8; ///< 0x60C
    s64 unk5fc; ///< 0x610
    u8 unk604[4]; ///< 0x618
    s32 unk608; ///< 0x61C
    s32 unk60c; ///< 0x620
    u8 unk610[28]; ///< 0x624
    s64 unk62c; ///< 0x640
    u8 unk634[4]; ///< 0x648
    s32 unk638; ///< 0x64C
    s32 unk63c; ///< 0x650
    u8 unk640[76]; ///< 0x654
    s64 unk68c; ///< 0x6A0
    u8 unk694[4]; ///< 0x6A8
    s32 unk698; ///< 0x6AC
    s32 unk69c; ///< 0x6B0
    u8 unk6a0[28]; ///< 0x6B4
    s64 unk6bc; ///< 0x6D0
    u8 unk6c4[4]; ///< 0x6D8
    s32 unk6c8; ///< 0x6DC
    s32 unk6cc; ///< 0x6E0
    u8 unk6d0[4]; ///< 0x6E4
    f32 progress; ///< 0x6E8
    u8 unk6ec_[12]; ///< 0x6EC
    s32 phase; ///< 0x6F8
    f32 flags; ///< 0x6FC
    u8 unk6ec[8]; ///< 0x700
    f32 unk6f4; ///< 0x708
    s32 unk6f8; ///< 0x70C
    u8 unk6fc[12]; ///< 0x710
    f32 openSpeed; ///< 0x71C
    f32 field_720; ///< 0x720
    u8 unk724_[4]; ///< 0x724
    s32 cursorNo; ///< 0x728
    s32 updFlags; ///< 0x72C
    s64 unk71c; ///< 0x730
    u8 unk724[4]; ///< 0x738
    s32 unk728; ///< 0x73C
    s32 unk72c; ///< 0x740
    u8 unk730[24]; ///< 0x744
    f32 unk748; ///< 0x75C
    s64 unk74c; ///< 0x760
    u8 unk754[4]; ///< 0x768
    s32 unk758; ///< 0x76C
    u8 unk75c[28]; ///< 0x770
    f32 unk778; ///< 0x78C
    s64 unk77c; ///< 0x790
    u8 unk784[4]; ///< 0x798
    s32 unk788; ///< 0x79C
    s32 unk78c; ///< 0x7A0
    u8 unk790[4]; ///< 0x7A4
    f32 fadeRatio; ///< 0x7A8
    s32 animNo; ///< 0x7AC
    f32 slideTime; ///< 0x7B0
    u8 unk7b4_[4]; ///< 0x7B4
    s32 lastState; ///< 0x7B8
    f32 stateBits; ///< 0x7BC
    s32 unk7ac; ///< 0x7C0
    f32 unk7b0; ///< 0x7C4
    u8 unk7b4[4]; ///< 0x7C8
    s32 unk7b8; ///< 0x7CC
    u8 unk7bc[32]; ///< 0x7D0
    s64 unk7dc; ///< 0x7F0
    u8 unk7e4[4]; ///< 0x7F8
    s32 unk7e8; ///< 0x7FC
    s32 unk7ec; ///< 0x800
    u8 unk7f0[4]; ///< 0x804
    f32 moveRatio; ///< 0x808
    u8 unk80c_[16]; ///< 0x80C
    f32 ctrlFlags; ///< 0x81C
    s64 unk80c; ///< 0x820
    u8 unk814[4]; ///< 0x828
    s32 unk818; ///< 0x82C
    s32 unk81c; ///< 0x830
    u8 unk820[24]; ///< 0x834
    f32 unk838; ///< 0x84C
    s64 unk83c; ///< 0x850
    u8 unk844[4]; ///< 0x858
    s32 unk848; ///< 0x85C
    u8 unk84c[32]; ///< 0x860
    s64 unk86c; ///< 0x880
    u8 unk874[4]; ///< 0x888
    s32 unk878; ///< 0x88C
    s32 unk87c; ///< 0x890
    s32 unk880; ///< 0x894
    s32 unk884; ///< 0x898
    u8 unk888[8]; ///< 0x89C
    s32 unk890; ///< 0x8A4
    s32 unk894; ///< 0x8A8
    u8 unk898[4]; ///< 0x8AC
    s64 unk89c; ///< 0x8B0
    u8 unk8a4[4]; ///< 0x8B8
    s32 unk8a8; ///< 0x8BC
    s32 unk8ac; ///< 0x8C0
    u8 unk8b0[508]; ///< 0x8C4
    s64 unkaac; ///< 0xAC0
    u8 unkab4[4]; ///< 0xAC8
    s32 unkab8; ///< 0xACC
    s32 unkabc; ///< 0xAD0
    u8 unkac0[28]; ///< 0xAD4
    s64 unkadc; ///< 0xAF0
    u8 unkae4[4]; ///< 0xAF8
    s32 unkae8; ///< 0xAFC
    s32 unkaec; ///< 0xB00
    u8 unkaf0[28]; ///< 0xB04
    s64 unkb0c; ///< 0xB20
    u8 unkb14[4]; ///< 0xB28
    s32 unkb18; ///< 0xB2C
    s32 unkb1c; ///< 0xB30
    u8 unkb20[72]; ///< 0xB34
    f32 unkb68; ///< 0xB7C
    s64 unkb6c; ///< 0xB80
    u8 unkb74[4]; ///< 0xB88
    s32 unkb78; ///< 0xB8C
    s32 unkb7c; ///< 0xB90
    u8 unkb80[28]; ///< 0xB94
    s64 unkb9c; ///< 0xBB0
    u8 unkba4[4]; ///< 0xBB8
    s32 unkba8; ///< 0xBBC
    s32 unkbac; ///< 0xBC0
    u8 unkbb0[4]; ///< 0xBC4
    f32 nextPosX; ///< 0xBC8
    f32 nextPosY; ///< 0xBCC
    f32 nextPosZ; ///< 0xBD0
    f32 lerpPosX; ///< 0xBD4
    f32 lerpPosY; ///< 0xBD8
    f32 lerpFrom; ///< 0xBDC
    f32 curX; ///< 0xBE0
    f32 curY; ///< 0xBE4
    f32 lerpTo; ///< 0xBE8
    f32 prevPosX; ///< 0xBEC
    f32 prevPosY; ///< 0xBF0
    f32 prevPosZ; ///< 0xBF4
    f32 curPosX; ///< 0xBF8
    f32 curPosY; ///< 0xBFC
    f32 curPosZ; ///< 0xC00
    f32 dstPosX; ///< 0xC04
    f32 dstPosY; ///< 0xC08
    f32 dstPosZ; ///< 0xC0C
    f32 unkbfc; ///< 0xC10
    f32 unkc00; ///< 0xC14
    u8 unkc04[4]; ///< 0xC18
    f32 unkc08; ///< 0xC1C
    f32 unkc0c; ///< 0xC20
    u8 unkc10[44]; ///< 0xC24
    s32 cellSize0; ///< 0xC50
    u8 unkc54[72]; ///< 0xC54
    s32 cellSize1; ///< 0xC9C
    u8 unkca0[72]; ///< 0xCA0
    s32 cellSize2; ///< 0xCE8
    u8 unkcec[72]; ///< 0xCEC
    s32 cellSize3; ///< 0xD34
    u8 unkd38[72]; ///< 0xD38
    s32 cellSize4; ///< 0xD80
    u8 unkd84[72]; ///< 0xD84
    s32 cellSize5; ///< 0xDCC
    u8 unkdd0[72]; ///< 0xDD0
    s32 cellSize6; ///< 0xE18
    u8 unke1c[72]; ///< 0xE1C
    s32 cellSize7; ///< 0xE64
    u8 unke68[72]; ///< 0xE68
    s32 cellSize8; ///< 0xEB0
    u8 unkeb4[72]; ///< 0xEB4
    s32 cellSize9; ///< 0xEFC
    u8 unkf00[72]; ///< 0xF00
    s32 cellSize10; ///< 0xF48
    u8 unkf4c[844]; ///< 0xF4C
    s32 markerNum; ///< 0x1298
    f32 entryPosX; ///< 0x129C
    f32 entryPosY; ///< 0x12A0
    u8 unk12a4_[8]; ///< 0x12A4
    s32 unk1298; ///< 0x12AC
    f32 unk129c; ///< 0x12B0
    f32 unk12a0; ///< 0x12B4
    f32 unk12a4; ///< 0x12B8
    f32 unk12a8; ///< 0x12BC
    f32 unk12ac; ///< 0x12C0
    f32 unk12b0; ///< 0x12C4
    f32 unk12b4; ///< 0x12C8
    f32 unk12b8; ///< 0x12CC
    f32 angleX; ///< 0x12D0
    f32 angleY; ///< 0x12D4
    f32 unk12c4; ///< 0x12D8
    f32 unk12c8; ///< 0x12DC
    u8 unk12cc[4]; ///< 0x12E0
    s32 unk12d0; ///< 0x12E4
    s32 unk12d4; ///< 0x12E8
    u8 unk12d8[20]; ///< 0x12EC
    f32 wobbleX; ///< 0x1300
    f32 wobbleY; ///< 0x1304
    f32 wobbleZ; ///< 0x1308
    f32 swayA; ///< 0x130C
    f32 swayB; ///< 0x1310
    f32 swayC; ///< 0x1314
    f32 swayD; ///< 0x1318
    f32 swayE; ///< 0x131C
    f32 swayF; ///< 0x1320
    f32 swayG; ///< 0x1324
    f32 swayH; ///< 0x1328
    f32 swayI; ///< 0x132C
    f32 swayJ; ///< 0x1330
    f32 swayK; ///< 0x1334
    f32 swayL; ///< 0x1338
    f32 swayM; ///< 0x133C
    f32 swayN; ///< 0x1340
    f32 swayO; ///< 0x1344
    f32 swayP; ///< 0x1348
    f32 swayQ; ///< 0x134C
    f32 unk133c; ///< 0x1350
    f32 unk1340; ///< 0x1354
    f32 pScale; ///< 0x1358
    f32 unk1348; ///< 0x135C
    f32 unk134c; ///< 0x1360
    u8 unk1350[984]; ///< 0x1364
    f32 unk1728; ///< 0x173C
    u8 unk172c[16]; ///< 0x1740
    f32 unk173c; ///< 0x1750
    u8 unk1740[16]; ///< 0x1754
    f32 unk1750; ///< 0x1764
    u8 unk1754[16]; ///< 0x1768
    f32 unk1764; ///< 0x1778
    u8 unk1768[16]; ///< 0x177C
    f32 unk1778; ///< 0x178C
    u8 unk177c[16]; ///< 0x1790
    f32 unk178c; ///< 0x17A0
    u8 unk1790[16]; ///< 0x17A4
    f32 unk17a0; ///< 0x17B4
    u8 unk17a4[16]; ///< 0x17B8
    f32 unk17b4; ///< 0x17C8
    u8 unk17b8[16]; ///< 0x17CC
    f32 unk17c8; ///< 0x17DC
    u8 unk17cc[16]; ///< 0x17E0
    f32 unk17dc; ///< 0x17F0
    u8 unk17e0[12]; ///< 0x17F4
    f32 scaleX; ///< 0x1800
    f32 scaleY; ///< 0x1804
    f32 offsetX; ///< 0x1808
    f32 stepX; ///< 0x180C
    f32 offsetY; ///< 0x1810
    s32 speedX; ///< 0x1814
    s32 speedY; ///< 0x1818
    f32 isReady; ///< 0x181C
    f32 unk180c; ///< 0x1820
    f32 unk1810; ///< 0x1824
    f32 unk1814; ///< 0x1828
    f32 unk1818; ///< 0x182C
    s32 alpha; ///< 0x1830
    f32 scaleZ; ///< 0x1834
    f32 offsetZ; ///< 0x1838
    f32 stepY; ///< 0x183C
    f32 stepZ; ///< 0x1840
    s32 dirX; ///< 0x1844
    s32 dirY; ///< 0x1848
    f32 isDone; ///< 0x184C
    f32 unk183c; ///< 0x1850
    f32 unk1840; ///< 0x1854
    f32 unk1844; ///< 0x1858
    f32 unk1848; ///< 0x185C
    s32 unk184c; ///< 0x1860
    u8 unk1850[4]; ///< 0x1864
    f32 cursorX; ///< 0x1868
    f32 cursorY; ///< 0x186C
    f32 cursorPos; ///< 0x1870
    f32 scrollMax; ///< 0x1874
    s32 scrollPos; ///< 0x1878
    s32 unk1868; ///< 0x187C
    s32 unk186c; ///< 0x1880
    s16 unk1870; ///< 0x1884
    s16 unk1872; ///< 0x1886
    s16 unk1874; ///< 0x1888
    s16 unk1876; ///< 0x188A
    s16 unk1878; ///< 0x188C
    s16 unk187a; ///< 0x188E
    u8 unk187c[4]; ///< 0x1890
    s32 unk1880; ///< 0x1894
    s32 unk1884; ///< 0x1898
    f32 unk1888; ///< 0x189C
    u8 unk188c[12]; ///< 0x18A0
    f32 vtxX0; ///< 0x18AC
    f32 vtxY0; ///< 0x18B0
    u8 unk18b4_[12]; ///< 0x18B4
    f32 unk18ac; ///< 0x18C0
    f32 unk18b0; ///< 0x18C4
    u8 unk18b4[4]; ///< 0x18C8
    f32 vtxX1; ///< 0x18CC
    f32 vtxY1; ///< 0x18D0
    u8 unk18d4_[12]; ///< 0x18D4
    f32 unk18cc; ///< 0x18E0
    f32 unk18d0; ///< 0x18E4
    u8 unk18d4[4]; ///< 0x18E8
    f32 vtxX2; ///< 0x18EC
    f32 vtxY2; ///< 0x18F0
    u8 unk18f4_[12]; ///< 0x18F4
    f32 unk18ec; ///< 0x1900
    f32 unk18f0; ///< 0x1904
    u8 unk18f4[4]; ///< 0x1908
    f32 vtxX3; ///< 0x190C
    f32 vtxY3; ///< 0x1910
    u8 unk1914_[12]; ///< 0x1914
    f32 unk190c; ///< 0x1920
    f32 unk1910; ///< 0x1924
    u8 unk1914[16]; ///< 0x1928
    s32 unk1924; ///< 0x1938
    s32 lerpScale; ///< 0x193C
    s32 angleDeg; ///< 0x1940
    f32 unk1930; ///< 0x1944
    f32 unk1934; ///< 0x1948
    f32 unk1938; ///< 0x194C
    s32 unk193c; ///< 0x1950
    f32 unk1940; ///< 0x1954
    u8 unk1944[24]; ///< 0x1958
    f32 rampT; ///< 0x1970
    f32 rampA; ///< 0x1974
    f32 rampB; ///< 0x1978
    u8 unk197c_[4]; ///< 0x197C
    f32 unk196c; ///< 0x1980
    f32 unk1970; ///< 0x1984
    f32 unk1974; ///< 0x1988
    f32 unk1978; ///< 0x198C
    f32 unk197c; ///< 0x1990
    f32 unk1980; ///< 0x1994
    f32 unk1984; ///< 0x1998
    f32 unk1988; ///< 0x199C
    u8 unk198c[4]; ///< 0x19A0
    s32 unk1990; ///< 0x19A4
    s32 unk1994; ///< 0x19A8
    f32 unk1998; ///< 0x19AC
    f32 unk199c; ///< 0x19B0
    u8 unk19a0[8]; ///< 0x19B4
    f32 unk19a8; ///< 0x19BC
    f32 unk19ac; ///< 0x19C0
    f32 unk19b0; ///< 0x19C4
    f32 unk19b4; ///< 0x19C8
    f32 unk19b8; ///< 0x19CC
    u8 unk19bc[8]; ///< 0x19D0
    s32 unk19c4; ///< 0x19D8
    f32 unk19c8; ///< 0x19DC
    f32 unk19cc; ///< 0x19E0
    u8 unk19d0[8]; ///< 0x19E4
    f32 unk19d8; ///< 0x19EC
    f32 unk19dc; ///< 0x19F0
    f32 unk19e0; ///< 0x19F4
    f32 unk19e4; ///< 0x19F8
    f32 unk19e8; ///< 0x19FC
    u8 unk19ec[8]; ///< 0x1A00
    s32 unk19f4; ///< 0x1A08
    u8 unk19f8[728]; ///< 0x1A0C
    s32 unk1cd0; ///< 0x1CE4
    f32 unk1cd4; ///< 0x1CE8
    s32 unk1cd8; ///< 0x1CEC
    s32 unk1cdc; ///< 0x1CF0
    f32 unk1ce0; ///< 0x1CF4
    f32 unk1ce4; ///< 0x1CF8
    f32 unk1ce8; ///< 0x1CFC
    f32 unk1cec; ///< 0x1D00
    f32 unk1cf0; ///< 0x1D04
    u8 unk1cf4[4]; ///< 0x1D08
    s32 unk1cf8; ///< 0x1D0C
    f32 unk1cfc; ///< 0x1D10
    f32 unk1d00; ///< 0x1D14
    s32 unk1d04; ///< 0x1D18
    f32 unk1d08; ///< 0x1D1C
    s32 unk1d0c; ///< 0x1D20
    u8 unk1d10[8]; ///< 0x1D24
    f32 unk1d18; ///< 0x1D2C
    f32 unk1d1c; ///< 0x1D30
    f32 unk1d20; ///< 0x1D34
    f32 unk1d24; ///< 0x1D38
    u8 unk1d28[4]; ///< 0x1D3C
    s32 unk1d2c; ///< 0x1D40
    f32 unk1d30; ///< 0x1D44
    f32 unk1d34; ///< 0x1D48
    s32 unk1d38; ///< 0x1D4C
    f32 unk1d3c; ///< 0x1D50
    s32 unk1d40; ///< 0x1D54
    s32 unk1d44; ///< 0x1D58
    f32 unk1d48; ///< 0x1D5C
    f32 unk1d4c; ///< 0x1D60
    f32 unk1d50; ///< 0x1D64
    f32 unk1d54; ///< 0x1D68
    f32 unk1d58; ///< 0x1D6C
    u8 unk1d5c[4]; ///< 0x1D70
    s32 unk1d60; ///< 0x1D74
    f32 unk1d64; ///< 0x1D78
    u8 unk1d68[8]; ///< 0x1D7C
    f32 unk1d70; ///< 0x1D84
    f32 unk1d74; ///< 0x1D88
    f32 unk1d78; ///< 0x1D8C
    u8 unk1d7c[8]; ///< 0x1D90
    s32 unk1d84; ///< 0x1D98
    f32 unk1d88; ///< 0x1D9C
    f32 unk1d8c; ///< 0x1DA0
    f32 unk1d90; ///< 0x1DA4
    f32 unk1d94; ///< 0x1DA8
    f32 unk1d98; ///< 0x1DAC
    f32 unk1d9c; ///< 0x1DB0
    u8 unk1da0[12]; ///< 0x1DB4
    f32 unk1dac; ///< 0x1DC0
    f32 unk1db0; ///< 0x1DC4
    f32 unk1db4; ///< 0x1DC8
    f32 unk1db8; ///< 0x1DCC
    f32 unk1dbc; ///< 0x1DD0
    f32 unk1dc0; ///< 0x1DD4
    u8 unk1dc4[12]; ///< 0x1DD8
    f32 unk1dd0; ///< 0x1DE4
    f32 unk1dd4; ///< 0x1DE8
    f32 unk1dd8; ///< 0x1DEC
    f32 unk1ddc; ///< 0x1DF0
    f32 unk1de0; ///< 0x1DF4
    f32 unk1de4; ///< 0x1DF8
    u8 unk1de8[12]; ///< 0x1DFC
    f32 unk1df4; ///< 0x1E08
    f32 unk1df8; ///< 0x1E0C
    f32 unk1dfc; ///< 0x1E10
    f32 unk1e00; ///< 0x1E14
    f32 unk1e04; ///< 0x1E18
    f32 unk1e08; ///< 0x1E1C
    u8 unk1e0c[12]; ///< 0x1E20
    s32 unk1e18; ///< 0x1E2C
    s32 unk1e1c; ///< 0x1E30
    f32 unk1e20; ///< 0x1E34
    f32 unk1e24; ///< 0x1E38
    f32 unk1e28; ///< 0x1E3C
    u8 unk1e2c[8]; ///< 0x1E40
    s32 unk1e34; ///< 0x1E48
    f32 unk1e38; ///< 0x1E4C
    f32 unk1e3c; ///< 0x1E50
    f32 velX; ///< 0x1E54
    f32 velY; ///< 0x1E58
    u8 unk1e48[4]; ///< 0x1E5C
    f32 accelScale; ///< 0x1E60
    f32 accel; ///< 0x1E64
    f32 unk1e54; ///< 0x1E68
    f32 unk1e58; ///< 0x1E6C
    s32 stepNo; ///< 0x1E70
    f32 timeAcc; ///< 0x1E74
    f32 gapX; ///< 0x1E78
    f32 gapY; ///< 0x1E7C
    f32 gapZ; ///< 0x1E80
    s32 unk1e70; ///< 0x1E84
    s32 prevScale; ///< 0x1E88
    f32 unk1e78; ///< 0x1E8C
    f32 unk1e7c; ///< 0x1E90
    f32 unk1e80; ///< 0x1E94
    u8 unk1e84[4]; ///< 0x1E98
    s32 unk1e88; ///< 0x1E9C
    s32 unk1e8c; ///< 0x1EA0
    s32 unk1e90; ///< 0x1EA4
    s32 unk1e94; ///< 0x1EA8
    f32 unk1e98; ///< 0x1EAC
    f32 pSceneObj; ///< 0x1EB0
    f32 unk1ea0; ///< 0x1EB4
    f32 moveAcc; ///< 0x1EB8
    f32 holdTime; ///< 0x1EBC
    s32 duration; ///< 0x1EC0
    u8 gap1EC4[4]; ///< 0x1EC4
    s64 sceneFlags; ///< 0x1EC8
    f32 drawFlags; ///< 0x1ED0
    f32 unk1ebc; ///< 0x1ED4
    f32 unk1ec0; ///< 0x1ED8
    f32 unk1ec4; ///< 0x1EDC
    u8 unk1ec8[4]; ///< 0x1EE0
    s32 unk1ecc; ///< 0x1EE4
    s32 unk1ed0; ///< 0x1EE8
    u8 unk1ed4[4]; ///< 0x1EEC
    f32 unk1ed8; ///< 0x1EF0
    f32 unk1edc; ///< 0x1EF4
    f32 unk1ee0; ///< 0x1EF8
    f32 unk1ee4; ///< 0x1EFC
    u8 unk1ee8[8]; ///< 0x1F00
    s32 unk1ef0; ///< 0x1F08
    f32 unk1ef4; ///< 0x1F0C
    f32 unk1ef8; ///< 0x1F10
    f32 unk1efc; ///< 0x1F14
    f32 unk1f00; ///< 0x1F18
    f32 unk1f04; ///< 0x1F1C
    f32 unk1f08; ///< 0x1F20
    u8 unk1f0c[4]; ///< 0x1F24
    s32 unk1f10; ///< 0x1F28
    f32 unk1f14; ///< 0x1F2C
    f32 unk1f18; ///< 0x1F30
    f32 unk1f1c; ///< 0x1F34
    u8 unk1f20[8]; ///< 0x1F38
    f32 unk1f28; ///< 0x1F40
    f32 unk1f2c; ///< 0x1F44
    f32 unk1f30; ///< 0x1F48
    s32 unk1f34; ///< 0x1F4C
    s32 unk1f38; ///< 0x1F50
    f32 unk1f3c; ///< 0x1F54
    f32 unk1f40; ///< 0x1F58
    f32 unk1f44; ///< 0x1F5C
    u8 unk1f48[8]; ///< 0x1F60
    f32 unk1f50; ///< 0x1F68
    f32 unk1f54; ///< 0x1F6C
    f32 unk1f58; ///< 0x1F70
    s32 unk1f5c; ///< 0x1F74
    s32 unk1f60; ///< 0x1F78
    f32 unk1f64; ///< 0x1F7C
    f32 unk1f68; ///< 0x1F80
    f32 unk1f6c; ///< 0x1F84
    u8 unk1f70[8]; ///< 0x1F88
    f32 unk1f78; ///< 0x1F90
    f32 unk1f7c; ///< 0x1F94
    f32 unk1f80; ///< 0x1F98
    s32 unk1f84; ///< 0x1F9C
    s32 unk1f88; ///< 0x1FA0
    u8 unk1f8c[484]; ///< 0x1FA4
    s32 unk2170; ///< 0x2188
    u8 unk2174[1240]; ///< 0x218C
    f32 unk264c; ///< 0x2664
    f32 unk2650; ///< 0x2668
    f32 unk2654; ///< 0x266C
    f32 unk2658; ///< 0x2670
    f32 unk265c; ///< 0x2674
    f32 unk2660; ///< 0x2678
    f32 unk2664; ///< 0x267C
    f32 unk2668; ///< 0x2680
    f32 unk266c; ///< 0x2684
    f32 unk2670; ///< 0x2688
    s32 unk2674; ///< 0x268C
    s32 unk2678; ///< 0x2690
    s32 unk267c; ///< 0x2694
    s32 unk2680; ///< 0x2698
    f32 unk2684; ///< 0x269C
    u8 unk2688[268]; ///< 0x26A0
    f32 unk2794; ///< 0x27AC
    s32 unk2798; ///< 0x27B0
    u8 unk279c[324]; ///< 0x27B4
    f32 unk28e0; ///< 0x28F8
    u8 unk28e4[32]; ///< 0x28FC
    f32 unk2904; ///< 0x291C
    f32 unk2908; ///< 0x2920
    f32 unk290c; ///< 0x2924
    f32 unk2910; ///< 0x2928
    f32 unk2914; ///< 0x292C
    f32 unk2918; ///< 0x2930
    f32 unk291c; ///< 0x2934
    f32 unk2920; ///< 0x2938
    f32 unk2924; ///< 0x293C
    f32 unk2928; ///< 0x2940
    f32 unk292c; ///< 0x2944
    f32 unk2930; ///< 0x2948
    f32 unk2934; ///< 0x294C
    u8 unk2938[4]; ///< 0x2950
    f32 unk293c; ///< 0x2954
    f32 unk2940; ///< 0x2958
    f32 unk2944; ///< 0x295C
    f32 unk2948; ///< 0x2960
    f32 unk294c; ///< 0x2964
    f32 unk2950; ///< 0x2968
    f32 unk2954; ///< 0x296C
    f32 unk2958; ///< 0x2970
    f32 unk295c; ///< 0x2974
    f32 unk2960; ///< 0x2978
    f32 unk2964; ///< 0x297C
    f32 unk2968; ///< 0x2980
    f32 unk296c; ///< 0x2984
    u8 unk2970[28]; ///< 0x2988
    f32 unk298c; ///< 0x29A4
    u8 unk2990[4]; ///< 0x29A8
    f32 unk2994; ///< 0x29AC
    f32 unk2998; ///< 0x29B0
    s32 unk299c; ///< 0x29B4
    u8 unk29a0[1296]; ///< 0x29B8
    s32 tileNo; ///< 0x2EC8
    s32 tileCount; ///< 0x2ECC
    s32 tileFlags; ///< 0x2ED0
    s32 tileAlpha; ///< 0x2ED4
    s32 dirtyFlags; ///< 0x2ED8
    f32 scrollSpd; ///< 0x2EDC
    s32 unk2ec8; ///< 0x2EE0
    s32 unk2ecc; ///< 0x2EE4
    s32 unk2ed0; ///< 0x2EE8
    s32 unk2ed4; ///< 0x2EEC
    s32 stampEntry; ///< 0x2EF0
    f32 unk2edc; ///< 0x2EF4
    f32 unk2ee0; ///< 0x2EF8
    u8 unk2ee4[16]; ///< 0x2EFC
    s32 unk2ef4; ///< 0x2F0C
    f32 unk2ef8; ///< 0x2F10
    f32 unk2efc; ///< 0x2F14
    f32 unk2f00; ///< 0x2F18
    u8 unk2f04[12]; ///< 0x2F1C
    s64 unk2f10; ///< 0x2F28
    s64 unk2f18; ///< 0x2F30
    s64 unk2f20; ///< 0x2F38
    u8 unk2f28[8]; ///< 0x2F40
    s32 unk2f30; ///< 0x2F48
} fldPanelMmtMapMain;
SIZE_ASSERT(fldPanelMmtMapMain, 12108);
OFFSET_ASSERT(fldPanelMmtMapMain, unk0, 0);
OFFSET_ASSERT(fldPanelMmtMapMain, pageNo, 2);
OFFSET_ASSERT(fldPanelMmtMapMain, posTbl, 4);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6, 6);
OFFSET_ASSERT(fldPanelMmtMapMain, openFlags, 8);
OFFSET_ASSERT(fldPanelMmtMapMain, pageFlags, 9);
OFFSET_ASSERT(fldPanelMmtMapMain, unka, 10);
OFFSET_ASSERT(fldPanelMmtMapMain, indexBase, 12);
OFFSET_ASSERT(fldPanelMmtMapMain, pHandler, 16);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18, 24);
OFFSET_ASSERT(fldPanelMmtMapMain, unk20, 32);
OFFSET_ASSERT(fldPanelMmtMapMain, closeState, 40);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2c, 44);
OFFSET_ASSERT(fldPanelMmtMapMain, mode, 48);
OFFSET_ASSERT(fldPanelMmtMapMain, unk34, 52);
OFFSET_ASSERT(fldPanelMmtMapMain, pSprite, 64);
OFFSET_ASSERT(fldPanelMmtMapMain, unk48, 72);
OFFSET_ASSERT(fldPanelMmtMapMain, pRectColor, 80);
OFFSET_ASSERT(fldPanelMmtMapMain, unk58, 88);
OFFSET_ASSERT(fldPanelMmtMapMain, posX, 136);
OFFSET_ASSERT(fldPanelMmtMapMain, resetCount, 140);
OFFSET_ASSERT(fldPanelMmtMapMain, fadeTime, 144);
OFFSET_ASSERT(fldPanelMmtMapMain, unk94, 148);
OFFSET_ASSERT(fldPanelMmtMapMain, isActive, 152);
OFFSET_ASSERT(fldPanelMmtMapMain, cameraFlags, 156);
OFFSET_ASSERT(fldPanelMmtMapMain, unka0, 160);
OFFSET_ASSERT(fldPanelMmtMapMain, timeScale, 328);
OFFSET_ASSERT(fldPanelMmtMapMain, gap14C, 332);
OFFSET_ASSERT(fldPanelMmtMapMain, unk14c, 336);
OFFSET_ASSERT(fldPanelMmtMapMain, unk154, 344);
OFFSET_ASSERT(fldPanelMmtMapMain, startTime, 348);
OFFSET_ASSERT(fldPanelMmtMapMain, posStartX, 352);
OFFSET_ASSERT(fldPanelMmtMapMain, posStartY, 356);
OFFSET_ASSERT(fldPanelMmtMapMain, posEndX, 360);
OFFSET_ASSERT(fldPanelMmtMapMain, posEndY, 364);
OFFSET_ASSERT(fldPanelMmtMapMain, unk16c, 368);
OFFSET_ASSERT(fldPanelMmtMapMain, unk170, 372);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17c, 384);
OFFSET_ASSERT(fldPanelMmtMapMain, unk184, 392);
OFFSET_ASSERT(fldPanelMmtMapMain, unk188, 396);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18c, 400);
OFFSET_ASSERT(fldPanelMmtMapMain, unk190, 404);
OFFSET_ASSERT(fldPanelMmtMapMain, gap1A4, 420);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1a0, 424);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1a8, 432);
OFFSET_ASSERT(fldPanelMmtMapMain, gap1B4, 436);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ac, 440);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1b4, 448);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1b8, 452);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1bc, 456);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1c0, 460);
OFFSET_ASSERT(fldPanelMmtMapMain, gap1DC, 476);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d0, 480);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d8, 488);
OFFSET_ASSERT(fldPanelMmtMapMain, baseX, 1432);
OFFSET_ASSERT(fldPanelMmtMapMain, unk59c_, 1436);
OFFSET_ASSERT(fldPanelMmtMapMain, timer, 1448);
OFFSET_ASSERT(fldPanelMmtMapMain, gap5AC, 1452);
OFFSET_ASSERT(fldPanelMmtMapMain, unk59c, 1456);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5a4, 1464);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5a8, 1468);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5ac, 1472);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5b0, 1476);
OFFSET_ASSERT(fldPanelMmtMapMain, baseY, 1480);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5cc_, 1484);
OFFSET_ASSERT(fldPanelMmtMapMain, scale, 1500);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5cc, 1504);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5d4, 1512);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5d8, 1516);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5dc, 1520);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5e0, 1524);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5f8, 1548);
OFFSET_ASSERT(fldPanelMmtMapMain, unk5fc, 1552);
OFFSET_ASSERT(fldPanelMmtMapMain, unk604, 1560);
OFFSET_ASSERT(fldPanelMmtMapMain, unk608, 1564);
OFFSET_ASSERT(fldPanelMmtMapMain, unk60c, 1568);
OFFSET_ASSERT(fldPanelMmtMapMain, unk610, 1572);
OFFSET_ASSERT(fldPanelMmtMapMain, unk62c, 1600);
OFFSET_ASSERT(fldPanelMmtMapMain, unk634, 1608);
OFFSET_ASSERT(fldPanelMmtMapMain, unk638, 1612);
OFFSET_ASSERT(fldPanelMmtMapMain, unk63c, 1616);
OFFSET_ASSERT(fldPanelMmtMapMain, unk640, 1620);
OFFSET_ASSERT(fldPanelMmtMapMain, unk68c, 1696);
OFFSET_ASSERT(fldPanelMmtMapMain, unk694, 1704);
OFFSET_ASSERT(fldPanelMmtMapMain, unk698, 1708);
OFFSET_ASSERT(fldPanelMmtMapMain, unk69c, 1712);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6a0, 1716);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6bc, 1744);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6c4, 1752);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6c8, 1756);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6cc, 1760);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6d0, 1764);
OFFSET_ASSERT(fldPanelMmtMapMain, progress, 1768);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6ec_, 1772);
OFFSET_ASSERT(fldPanelMmtMapMain, phase, 1784);
OFFSET_ASSERT(fldPanelMmtMapMain, flags, 1788);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6ec, 1792);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6f4, 1800);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6f8, 1804);
OFFSET_ASSERT(fldPanelMmtMapMain, unk6fc, 1808);
OFFSET_ASSERT(fldPanelMmtMapMain, openSpeed, 1820);
OFFSET_ASSERT(fldPanelMmtMapMain, field_720, 1824);
OFFSET_ASSERT(fldPanelMmtMapMain, unk724_, 1828);
OFFSET_ASSERT(fldPanelMmtMapMain, cursorNo, 1832);
OFFSET_ASSERT(fldPanelMmtMapMain, updFlags, 1836);
OFFSET_ASSERT(fldPanelMmtMapMain, unk71c, 1840);
OFFSET_ASSERT(fldPanelMmtMapMain, unk724, 1848);
OFFSET_ASSERT(fldPanelMmtMapMain, unk728, 1852);
OFFSET_ASSERT(fldPanelMmtMapMain, unk72c, 1856);
OFFSET_ASSERT(fldPanelMmtMapMain, unk730, 1860);
OFFSET_ASSERT(fldPanelMmtMapMain, unk748, 1884);
OFFSET_ASSERT(fldPanelMmtMapMain, unk74c, 1888);
OFFSET_ASSERT(fldPanelMmtMapMain, unk754, 1896);
OFFSET_ASSERT(fldPanelMmtMapMain, unk758, 1900);
OFFSET_ASSERT(fldPanelMmtMapMain, unk75c, 1904);
OFFSET_ASSERT(fldPanelMmtMapMain, unk778, 1932);
OFFSET_ASSERT(fldPanelMmtMapMain, unk77c, 1936);
OFFSET_ASSERT(fldPanelMmtMapMain, unk784, 1944);
OFFSET_ASSERT(fldPanelMmtMapMain, unk788, 1948);
OFFSET_ASSERT(fldPanelMmtMapMain, unk78c, 1952);
OFFSET_ASSERT(fldPanelMmtMapMain, unk790, 1956);
OFFSET_ASSERT(fldPanelMmtMapMain, fadeRatio, 1960);
OFFSET_ASSERT(fldPanelMmtMapMain, animNo, 1964);
OFFSET_ASSERT(fldPanelMmtMapMain, slideTime, 1968);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7b4_, 1972);
OFFSET_ASSERT(fldPanelMmtMapMain, lastState, 1976);
OFFSET_ASSERT(fldPanelMmtMapMain, stateBits, 1980);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7ac, 1984);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7b0, 1988);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7b4, 1992);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7b8, 1996);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7bc, 2000);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7dc, 2032);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7e4, 2040);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7e8, 2044);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7ec, 2048);
OFFSET_ASSERT(fldPanelMmtMapMain, unk7f0, 2052);
OFFSET_ASSERT(fldPanelMmtMapMain, moveRatio, 2056);
OFFSET_ASSERT(fldPanelMmtMapMain, unk80c_, 2060);
OFFSET_ASSERT(fldPanelMmtMapMain, ctrlFlags, 2076);
OFFSET_ASSERT(fldPanelMmtMapMain, unk80c, 2080);
OFFSET_ASSERT(fldPanelMmtMapMain, unk814, 2088);
OFFSET_ASSERT(fldPanelMmtMapMain, unk818, 2092);
OFFSET_ASSERT(fldPanelMmtMapMain, unk81c, 2096);
OFFSET_ASSERT(fldPanelMmtMapMain, unk820, 2100);
OFFSET_ASSERT(fldPanelMmtMapMain, unk838, 2124);
OFFSET_ASSERT(fldPanelMmtMapMain, unk83c, 2128);
OFFSET_ASSERT(fldPanelMmtMapMain, unk844, 2136);
OFFSET_ASSERT(fldPanelMmtMapMain, unk848, 2140);
OFFSET_ASSERT(fldPanelMmtMapMain, unk84c, 2144);
OFFSET_ASSERT(fldPanelMmtMapMain, unk86c, 2176);
OFFSET_ASSERT(fldPanelMmtMapMain, unk874, 2184);
OFFSET_ASSERT(fldPanelMmtMapMain, unk878, 2188);
OFFSET_ASSERT(fldPanelMmtMapMain, unk87c, 2192);
OFFSET_ASSERT(fldPanelMmtMapMain, unk880, 2196);
OFFSET_ASSERT(fldPanelMmtMapMain, unk884, 2200);
OFFSET_ASSERT(fldPanelMmtMapMain, unk888, 2204);
OFFSET_ASSERT(fldPanelMmtMapMain, unk890, 2212);
OFFSET_ASSERT(fldPanelMmtMapMain, unk894, 2216);
OFFSET_ASSERT(fldPanelMmtMapMain, unk898, 2220);
OFFSET_ASSERT(fldPanelMmtMapMain, unk89c, 2224);
OFFSET_ASSERT(fldPanelMmtMapMain, unk8a4, 2232);
OFFSET_ASSERT(fldPanelMmtMapMain, unk8a8, 2236);
OFFSET_ASSERT(fldPanelMmtMapMain, unk8ac, 2240);
OFFSET_ASSERT(fldPanelMmtMapMain, unk8b0, 2244);
OFFSET_ASSERT(fldPanelMmtMapMain, unkaac, 2752);
OFFSET_ASSERT(fldPanelMmtMapMain, unkab4, 2760);
OFFSET_ASSERT(fldPanelMmtMapMain, unkab8, 2764);
OFFSET_ASSERT(fldPanelMmtMapMain, unkabc, 2768);
OFFSET_ASSERT(fldPanelMmtMapMain, unkac0, 2772);
OFFSET_ASSERT(fldPanelMmtMapMain, unkadc, 2800);
OFFSET_ASSERT(fldPanelMmtMapMain, unkae4, 2808);
OFFSET_ASSERT(fldPanelMmtMapMain, unkae8, 2812);
OFFSET_ASSERT(fldPanelMmtMapMain, unkaec, 2816);
OFFSET_ASSERT(fldPanelMmtMapMain, unkaf0, 2820);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb0c, 2848);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb14, 2856);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb18, 2860);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb1c, 2864);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb20, 2868);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb68, 2940);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb6c, 2944);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb74, 2952);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb78, 2956);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb7c, 2960);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb80, 2964);
OFFSET_ASSERT(fldPanelMmtMapMain, unkb9c, 2992);
OFFSET_ASSERT(fldPanelMmtMapMain, unkba4, 3000);
OFFSET_ASSERT(fldPanelMmtMapMain, unkba8, 3004);
OFFSET_ASSERT(fldPanelMmtMapMain, unkbac, 3008);
OFFSET_ASSERT(fldPanelMmtMapMain, unkbb0, 3012);
OFFSET_ASSERT(fldPanelMmtMapMain, nextPosX, 3016);
OFFSET_ASSERT(fldPanelMmtMapMain, nextPosY, 3020);
OFFSET_ASSERT(fldPanelMmtMapMain, nextPosZ, 3024);
OFFSET_ASSERT(fldPanelMmtMapMain, lerpPosX, 3028);
OFFSET_ASSERT(fldPanelMmtMapMain, lerpPosY, 3032);
OFFSET_ASSERT(fldPanelMmtMapMain, lerpFrom, 3036);
OFFSET_ASSERT(fldPanelMmtMapMain, curX, 3040);
OFFSET_ASSERT(fldPanelMmtMapMain, curY, 3044);
OFFSET_ASSERT(fldPanelMmtMapMain, lerpTo, 3048);
OFFSET_ASSERT(fldPanelMmtMapMain, prevPosX, 3052);
OFFSET_ASSERT(fldPanelMmtMapMain, prevPosY, 3056);
OFFSET_ASSERT(fldPanelMmtMapMain, prevPosZ, 3060);
OFFSET_ASSERT(fldPanelMmtMapMain, curPosX, 3064);
OFFSET_ASSERT(fldPanelMmtMapMain, curPosY, 3068);
OFFSET_ASSERT(fldPanelMmtMapMain, curPosZ, 3072);
OFFSET_ASSERT(fldPanelMmtMapMain, dstPosX, 3076);
OFFSET_ASSERT(fldPanelMmtMapMain, dstPosY, 3080);
OFFSET_ASSERT(fldPanelMmtMapMain, dstPosZ, 3084);
OFFSET_ASSERT(fldPanelMmtMapMain, unkbfc, 3088);
OFFSET_ASSERT(fldPanelMmtMapMain, unkc00, 3092);
OFFSET_ASSERT(fldPanelMmtMapMain, unkc04, 3096);
OFFSET_ASSERT(fldPanelMmtMapMain, unkc08, 3100);
OFFSET_ASSERT(fldPanelMmtMapMain, unkc0c, 3104);
OFFSET_ASSERT(fldPanelMmtMapMain, unkc10, 3108);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize0, 3152);
OFFSET_ASSERT(fldPanelMmtMapMain, unkc54, 3156);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize1, 3228);
OFFSET_ASSERT(fldPanelMmtMapMain, unkca0, 3232);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize2, 3304);
OFFSET_ASSERT(fldPanelMmtMapMain, unkcec, 3308);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize3, 3380);
OFFSET_ASSERT(fldPanelMmtMapMain, unkd38, 3384);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize4, 3456);
OFFSET_ASSERT(fldPanelMmtMapMain, unkd84, 3460);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize5, 3532);
OFFSET_ASSERT(fldPanelMmtMapMain, unkdd0, 3536);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize6, 3608);
OFFSET_ASSERT(fldPanelMmtMapMain, unke1c, 3612);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize7, 3684);
OFFSET_ASSERT(fldPanelMmtMapMain, unke68, 3688);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize8, 3760);
OFFSET_ASSERT(fldPanelMmtMapMain, unkeb4, 3764);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize9, 3836);
OFFSET_ASSERT(fldPanelMmtMapMain, unkf00, 3840);
OFFSET_ASSERT(fldPanelMmtMapMain, cellSize10, 3912);
OFFSET_ASSERT(fldPanelMmtMapMain, unkf4c, 3916);
OFFSET_ASSERT(fldPanelMmtMapMain, markerNum, 4760);
OFFSET_ASSERT(fldPanelMmtMapMain, entryPosX, 4764);
OFFSET_ASSERT(fldPanelMmtMapMain, entryPosY, 4768);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12a4_, 4772);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1298, 4780);
OFFSET_ASSERT(fldPanelMmtMapMain, unk129c, 4784);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12a0, 4788);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12a4, 4792);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12a8, 4796);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12ac, 4800);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12b0, 4804);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12b4, 4808);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12b8, 4812);
OFFSET_ASSERT(fldPanelMmtMapMain, angleX, 4816);
OFFSET_ASSERT(fldPanelMmtMapMain, angleY, 4820);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12c4, 4824);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12c8, 4828);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12cc, 4832);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12d0, 4836);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12d4, 4840);
OFFSET_ASSERT(fldPanelMmtMapMain, unk12d8, 4844);
OFFSET_ASSERT(fldPanelMmtMapMain, wobbleX, 4864);
OFFSET_ASSERT(fldPanelMmtMapMain, wobbleY, 4868);
OFFSET_ASSERT(fldPanelMmtMapMain, wobbleZ, 4872);
OFFSET_ASSERT(fldPanelMmtMapMain, swayA, 4876);
OFFSET_ASSERT(fldPanelMmtMapMain, swayB, 4880);
OFFSET_ASSERT(fldPanelMmtMapMain, swayC, 4884);
OFFSET_ASSERT(fldPanelMmtMapMain, swayD, 4888);
OFFSET_ASSERT(fldPanelMmtMapMain, swayE, 4892);
OFFSET_ASSERT(fldPanelMmtMapMain, swayF, 4896);
OFFSET_ASSERT(fldPanelMmtMapMain, swayG, 4900);
OFFSET_ASSERT(fldPanelMmtMapMain, swayH, 4904);
OFFSET_ASSERT(fldPanelMmtMapMain, swayI, 4908);
OFFSET_ASSERT(fldPanelMmtMapMain, swayJ, 4912);
OFFSET_ASSERT(fldPanelMmtMapMain, swayK, 4916);
OFFSET_ASSERT(fldPanelMmtMapMain, swayL, 4920);
OFFSET_ASSERT(fldPanelMmtMapMain, swayM, 4924);
OFFSET_ASSERT(fldPanelMmtMapMain, swayN, 4928);
OFFSET_ASSERT(fldPanelMmtMapMain, swayO, 4932);
OFFSET_ASSERT(fldPanelMmtMapMain, swayP, 4936);
OFFSET_ASSERT(fldPanelMmtMapMain, swayQ, 4940);
OFFSET_ASSERT(fldPanelMmtMapMain, unk133c, 4944);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1340, 4948);
OFFSET_ASSERT(fldPanelMmtMapMain, pScale, 4952);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1348, 4956);
OFFSET_ASSERT(fldPanelMmtMapMain, unk134c, 4960);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1350, 4964);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1728, 5948);
OFFSET_ASSERT(fldPanelMmtMapMain, unk172c, 5952);
OFFSET_ASSERT(fldPanelMmtMapMain, unk173c, 5968);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1740, 5972);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1750, 5988);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1754, 5992);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1764, 6008);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1768, 6012);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1778, 6028);
OFFSET_ASSERT(fldPanelMmtMapMain, unk177c, 6032);
OFFSET_ASSERT(fldPanelMmtMapMain, unk178c, 6048);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1790, 6052);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17a0, 6068);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17a4, 6072);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17b4, 6088);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17b8, 6092);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17c8, 6108);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17cc, 6112);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17dc, 6128);
OFFSET_ASSERT(fldPanelMmtMapMain, unk17e0, 6132);
OFFSET_ASSERT(fldPanelMmtMapMain, scaleX, 6144);
OFFSET_ASSERT(fldPanelMmtMapMain, scaleY, 6148);
OFFSET_ASSERT(fldPanelMmtMapMain, offsetX, 6152);
OFFSET_ASSERT(fldPanelMmtMapMain, stepX, 6156);
OFFSET_ASSERT(fldPanelMmtMapMain, offsetY, 6160);
OFFSET_ASSERT(fldPanelMmtMapMain, speedX, 6164);
OFFSET_ASSERT(fldPanelMmtMapMain, speedY, 6168);
OFFSET_ASSERT(fldPanelMmtMapMain, isReady, 6172);
OFFSET_ASSERT(fldPanelMmtMapMain, unk180c, 6176);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1810, 6180);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1814, 6184);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1818, 6188);
OFFSET_ASSERT(fldPanelMmtMapMain, alpha, 6192);
OFFSET_ASSERT(fldPanelMmtMapMain, scaleZ, 6196);
OFFSET_ASSERT(fldPanelMmtMapMain, offsetZ, 6200);
OFFSET_ASSERT(fldPanelMmtMapMain, stepY, 6204);
OFFSET_ASSERT(fldPanelMmtMapMain, stepZ, 6208);
OFFSET_ASSERT(fldPanelMmtMapMain, dirX, 6212);
OFFSET_ASSERT(fldPanelMmtMapMain, dirY, 6216);
OFFSET_ASSERT(fldPanelMmtMapMain, isDone, 6220);
OFFSET_ASSERT(fldPanelMmtMapMain, unk183c, 6224);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1840, 6228);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1844, 6232);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1848, 6236);
OFFSET_ASSERT(fldPanelMmtMapMain, unk184c, 6240);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1850, 6244);
OFFSET_ASSERT(fldPanelMmtMapMain, cursorX, 6248);
OFFSET_ASSERT(fldPanelMmtMapMain, cursorY, 6252);
OFFSET_ASSERT(fldPanelMmtMapMain, cursorPos, 6256);
OFFSET_ASSERT(fldPanelMmtMapMain, scrollMax, 6260);
OFFSET_ASSERT(fldPanelMmtMapMain, scrollPos, 6264);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1868, 6268);
OFFSET_ASSERT(fldPanelMmtMapMain, unk186c, 6272);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1870, 6276);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1872, 6278);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1874, 6280);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1876, 6282);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1878, 6284);
OFFSET_ASSERT(fldPanelMmtMapMain, unk187a, 6286);
OFFSET_ASSERT(fldPanelMmtMapMain, unk187c, 6288);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1880, 6292);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1884, 6296);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1888, 6300);
OFFSET_ASSERT(fldPanelMmtMapMain, unk188c, 6304);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxX0, 6316);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxY0, 6320);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18b4_, 6324);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18ac, 6336);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18b0, 6340);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18b4, 6344);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxX1, 6348);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxY1, 6352);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18d4_, 6356);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18cc, 6368);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18d0, 6372);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18d4, 6376);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxX2, 6380);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxY2, 6384);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18f4_, 6388);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18ec, 6400);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18f0, 6404);
OFFSET_ASSERT(fldPanelMmtMapMain, unk18f4, 6408);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxX3, 6412);
OFFSET_ASSERT(fldPanelMmtMapMain, vtxY3, 6416);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1914_, 6420);
OFFSET_ASSERT(fldPanelMmtMapMain, unk190c, 6432);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1910, 6436);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1914, 6440);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1924, 6456);
OFFSET_ASSERT(fldPanelMmtMapMain, lerpScale, 6460);
OFFSET_ASSERT(fldPanelMmtMapMain, angleDeg, 6464);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1930, 6468);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1934, 6472);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1938, 6476);
OFFSET_ASSERT(fldPanelMmtMapMain, unk193c, 6480);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1940, 6484);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1944, 6488);
OFFSET_ASSERT(fldPanelMmtMapMain, rampT, 6512);
OFFSET_ASSERT(fldPanelMmtMapMain, rampA, 6516);
OFFSET_ASSERT(fldPanelMmtMapMain, rampB, 6520);
OFFSET_ASSERT(fldPanelMmtMapMain, unk197c_, 6524);
OFFSET_ASSERT(fldPanelMmtMapMain, unk196c, 6528);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1970, 6532);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1974, 6536);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1978, 6540);
OFFSET_ASSERT(fldPanelMmtMapMain, unk197c, 6544);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1980, 6548);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1984, 6552);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1988, 6556);
OFFSET_ASSERT(fldPanelMmtMapMain, unk198c, 6560);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1990, 6564);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1994, 6568);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1998, 6572);
OFFSET_ASSERT(fldPanelMmtMapMain, unk199c, 6576);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19a0, 6580);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19a8, 6588);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19ac, 6592);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19b0, 6596);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19b4, 6600);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19b8, 6604);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19bc, 6608);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19c4, 6616);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19c8, 6620);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19cc, 6624);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19d0, 6628);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19d8, 6636);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19dc, 6640);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19e0, 6644);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19e4, 6648);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19e8, 6652);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19ec, 6656);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19f4, 6664);
OFFSET_ASSERT(fldPanelMmtMapMain, unk19f8, 6668);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cd0, 7396);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cd4, 7400);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cd8, 7404);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cdc, 7408);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ce0, 7412);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ce4, 7416);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ce8, 7420);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cec, 7424);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cf0, 7428);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cf4, 7432);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cf8, 7436);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1cfc, 7440);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d00, 7444);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d04, 7448);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d08, 7452);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d0c, 7456);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d10, 7460);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d18, 7468);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d1c, 7472);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d20, 7476);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d24, 7480);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d28, 7484);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d2c, 7488);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d30, 7492);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d34, 7496);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d38, 7500);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d3c, 7504);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d40, 7508);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d44, 7512);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d48, 7516);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d4c, 7520);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d50, 7524);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d54, 7528);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d58, 7532);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d5c, 7536);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d60, 7540);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d64, 7544);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d68, 7548);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d70, 7556);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d74, 7560);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d78, 7564);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d7c, 7568);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d84, 7576);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d88, 7580);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d8c, 7584);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d90, 7588);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d94, 7592);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d98, 7596);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1d9c, 7600);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1da0, 7604);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dac, 7616);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1db0, 7620);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1db4, 7624);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1db8, 7628);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dbc, 7632);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dc0, 7636);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dc4, 7640);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dd0, 7652);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dd4, 7656);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dd8, 7660);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ddc, 7664);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1de0, 7668);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1de4, 7672);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1de8, 7676);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1df4, 7688);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1df8, 7692);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1dfc, 7696);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e00, 7700);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e04, 7704);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e08, 7708);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e0c, 7712);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e18, 7724);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e1c, 7728);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e20, 7732);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e24, 7736);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e28, 7740);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e2c, 7744);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e34, 7752);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e38, 7756);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e3c, 7760);
OFFSET_ASSERT(fldPanelMmtMapMain, velX, 7764);
OFFSET_ASSERT(fldPanelMmtMapMain, velY, 7768);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e48, 7772);
OFFSET_ASSERT(fldPanelMmtMapMain, accelScale, 7776);
OFFSET_ASSERT(fldPanelMmtMapMain, accel, 7780);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e54, 7784);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e58, 7788);
OFFSET_ASSERT(fldPanelMmtMapMain, stepNo, 7792);
OFFSET_ASSERT(fldPanelMmtMapMain, timeAcc, 7796);
OFFSET_ASSERT(fldPanelMmtMapMain, gapX, 7800);
OFFSET_ASSERT(fldPanelMmtMapMain, gapY, 7804);
OFFSET_ASSERT(fldPanelMmtMapMain, gapZ, 7808);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e70, 7812);
OFFSET_ASSERT(fldPanelMmtMapMain, prevScale, 7816);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e78, 7820);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e7c, 7824);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e80, 7828);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e84, 7832);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e88, 7836);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e8c, 7840);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e90, 7844);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e94, 7848);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1e98, 7852);
OFFSET_ASSERT(fldPanelMmtMapMain, pSceneObj, 7856);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ea0, 7860);
OFFSET_ASSERT(fldPanelMmtMapMain, moveAcc, 7864);
OFFSET_ASSERT(fldPanelMmtMapMain, holdTime, 7868);
OFFSET_ASSERT(fldPanelMmtMapMain, duration, 7872);
OFFSET_ASSERT(fldPanelMmtMapMain, gap1EC4, 7876);
OFFSET_ASSERT(fldPanelMmtMapMain, sceneFlags, 7880);
OFFSET_ASSERT(fldPanelMmtMapMain, drawFlags, 7888);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ebc, 7892);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ec0, 7896);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ec4, 7900);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ec8, 7904);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ecc, 7908);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ed0, 7912);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ed4, 7916);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ed8, 7920);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1edc, 7924);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ee0, 7928);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ee4, 7932);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ee8, 7936);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ef0, 7944);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ef4, 7948);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1ef8, 7952);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1efc, 7956);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f00, 7960);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f04, 7964);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f08, 7968);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f0c, 7972);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f10, 7976);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f14, 7980);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f18, 7984);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f1c, 7988);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f20, 7992);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f28, 8000);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f2c, 8004);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f30, 8008);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f34, 8012);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f38, 8016);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f3c, 8020);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f40, 8024);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f44, 8028);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f48, 8032);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f50, 8040);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f54, 8044);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f58, 8048);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f5c, 8052);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f60, 8056);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f64, 8060);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f68, 8064);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f6c, 8068);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f70, 8072);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f78, 8080);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f7c, 8084);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f80, 8088);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f84, 8092);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f88, 8096);
OFFSET_ASSERT(fldPanelMmtMapMain, unk1f8c, 8100);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2170, 8584);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2174, 8588);
OFFSET_ASSERT(fldPanelMmtMapMain, unk264c, 9828);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2650, 9832);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2654, 9836);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2658, 9840);
OFFSET_ASSERT(fldPanelMmtMapMain, unk265c, 9844);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2660, 9848);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2664, 9852);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2668, 9856);
OFFSET_ASSERT(fldPanelMmtMapMain, unk266c, 9860);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2670, 9864);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2674, 9868);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2678, 9872);
OFFSET_ASSERT(fldPanelMmtMapMain, unk267c, 9876);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2680, 9880);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2684, 9884);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2688, 9888);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2794, 10156);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2798, 10160);
OFFSET_ASSERT(fldPanelMmtMapMain, unk279c, 10164);
OFFSET_ASSERT(fldPanelMmtMapMain, unk28e0, 10488);
OFFSET_ASSERT(fldPanelMmtMapMain, unk28e4, 10492);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2904, 10524);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2908, 10528);
OFFSET_ASSERT(fldPanelMmtMapMain, unk290c, 10532);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2910, 10536);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2914, 10540);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2918, 10544);
OFFSET_ASSERT(fldPanelMmtMapMain, unk291c, 10548);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2920, 10552);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2924, 10556);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2928, 10560);
OFFSET_ASSERT(fldPanelMmtMapMain, unk292c, 10564);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2930, 10568);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2934, 10572);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2938, 10576);
OFFSET_ASSERT(fldPanelMmtMapMain, unk293c, 10580);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2940, 10584);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2944, 10588);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2948, 10592);
OFFSET_ASSERT(fldPanelMmtMapMain, unk294c, 10596);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2950, 10600);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2954, 10604);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2958, 10608);
OFFSET_ASSERT(fldPanelMmtMapMain, unk295c, 10612);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2960, 10616);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2964, 10620);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2968, 10624);
OFFSET_ASSERT(fldPanelMmtMapMain, unk296c, 10628);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2970, 10632);
OFFSET_ASSERT(fldPanelMmtMapMain, unk298c, 10660);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2990, 10664);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2994, 10668);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2998, 10672);
OFFSET_ASSERT(fldPanelMmtMapMain, unk299c, 10676);
OFFSET_ASSERT(fldPanelMmtMapMain, unk29a0, 10680);
OFFSET_ASSERT(fldPanelMmtMapMain, tileNo, 11976);
OFFSET_ASSERT(fldPanelMmtMapMain, tileCount, 11980);
OFFSET_ASSERT(fldPanelMmtMapMain, tileFlags, 11984);
OFFSET_ASSERT(fldPanelMmtMapMain, tileAlpha, 11988);
OFFSET_ASSERT(fldPanelMmtMapMain, dirtyFlags, 11992);
OFFSET_ASSERT(fldPanelMmtMapMain, scrollSpd, 11996);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ec8, 12000);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ecc, 12004);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ed0, 12008);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ed4, 12012);
OFFSET_ASSERT(fldPanelMmtMapMain, stampEntry, 12016);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2edc, 12020);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ee0, 12024);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ee4, 12028);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ef4, 12044);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2ef8, 12048);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2efc, 12052);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2f00, 12056);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2f04, 12060);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2f10, 12072);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2f18, 12080);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2f20, 12088);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2f28, 12096);
OFFSET_ASSERT(fldPanelMmtMapMain, unk2f30, 12104);

/// Size 0xC0.
typedef struct fldPanelMmtMapSprite_tag
{
    u8 unk0[32]; ///< 0x0
    s32 frameNo; ///< 0x20
    f32 spawnX; ///< 0x24
    f32 offsetX; ///< 0x28
    f32 offsetY; ///< 0x2C
    f32 velX; ///< 0x30
    f32 velY; ///< 0x34
    f32 pivotX; ///< 0x38
    f32 pivotY; ///< 0x3C
    s32 kind; ///< 0x40
    f32 lifeTime; ///< 0x44
    f32 scaleX; ///< 0x48
    f32 scaleY; ///< 0x4C
    f32 endScaleX; ///< 0x50
    f32 endScaleY; ///< 0x54
    f32 dirX; ///< 0x58
    f32 dirY; ///< 0x5C
    s32 phase; ///< 0x60
    f32 fadeTime; ///< 0x64
    f32 startX; ///< 0x68
    f32 startY; ///< 0x6C
    f32 endX; ///< 0x70
    f32 endY; ///< 0x74
    f32 tiltX; ///< 0x78
    f32 tiltY; ///< 0x7C
    s32 loopNo; ///< 0x80
    f32 delay; ///< 0x84
    f32 speedX; ///< 0x88
    f32 speedY; ///< 0x8C
    f32 accelX; ///< 0x90
    f32 accelY; ///< 0x94
    f32 gravX; ///< 0x98
    f32 gravY; ///< 0x9C
    u8 unka0[4]; ///< 0xA0
    s32 frameMin; ///< 0xA4
    s32 frameMax; ///< 0xA8
    f32 randMin; ///< 0xAC
    f32 randMax; ///< 0xB0
    f32 zoom; ///< 0xB4
    u8 unkb8[4]; ///< 0xB8
    f32 jitter; ///< 0xBC
} fldPanelMmtMapSprite;
SIZE_ASSERT(fldPanelMmtMapSprite, 192);
OFFSET_ASSERT(fldPanelMmtMapSprite, unk0, 0);
OFFSET_ASSERT(fldPanelMmtMapSprite, frameNo, 32);
OFFSET_ASSERT(fldPanelMmtMapSprite, spawnX, 36);
OFFSET_ASSERT(fldPanelMmtMapSprite, offsetX, 40);
OFFSET_ASSERT(fldPanelMmtMapSprite, offsetY, 44);
OFFSET_ASSERT(fldPanelMmtMapSprite, velX, 48);
OFFSET_ASSERT(fldPanelMmtMapSprite, velY, 52);
OFFSET_ASSERT(fldPanelMmtMapSprite, pivotX, 56);
OFFSET_ASSERT(fldPanelMmtMapSprite, pivotY, 60);
OFFSET_ASSERT(fldPanelMmtMapSprite, kind, 64);
OFFSET_ASSERT(fldPanelMmtMapSprite, lifeTime, 68);
OFFSET_ASSERT(fldPanelMmtMapSprite, scaleX, 72);
OFFSET_ASSERT(fldPanelMmtMapSprite, scaleY, 76);
OFFSET_ASSERT(fldPanelMmtMapSprite, endScaleX, 80);
OFFSET_ASSERT(fldPanelMmtMapSprite, endScaleY, 84);
OFFSET_ASSERT(fldPanelMmtMapSprite, dirX, 88);
OFFSET_ASSERT(fldPanelMmtMapSprite, dirY, 92);
OFFSET_ASSERT(fldPanelMmtMapSprite, phase, 96);
OFFSET_ASSERT(fldPanelMmtMapSprite, fadeTime, 100);
OFFSET_ASSERT(fldPanelMmtMapSprite, startX, 104);
OFFSET_ASSERT(fldPanelMmtMapSprite, startY, 108);
OFFSET_ASSERT(fldPanelMmtMapSprite, endX, 112);
OFFSET_ASSERT(fldPanelMmtMapSprite, endY, 116);
OFFSET_ASSERT(fldPanelMmtMapSprite, tiltX, 120);
OFFSET_ASSERT(fldPanelMmtMapSprite, tiltY, 124);
OFFSET_ASSERT(fldPanelMmtMapSprite, loopNo, 128);
OFFSET_ASSERT(fldPanelMmtMapSprite, delay, 132);
OFFSET_ASSERT(fldPanelMmtMapSprite, speedX, 136);
OFFSET_ASSERT(fldPanelMmtMapSprite, speedY, 140);
OFFSET_ASSERT(fldPanelMmtMapSprite, accelX, 144);
OFFSET_ASSERT(fldPanelMmtMapSprite, accelY, 148);
OFFSET_ASSERT(fldPanelMmtMapSprite, gravX, 152);
OFFSET_ASSERT(fldPanelMmtMapSprite, gravY, 156);
OFFSET_ASSERT(fldPanelMmtMapSprite, unka0, 160);
OFFSET_ASSERT(fldPanelMmtMapSprite, frameMin, 164);
OFFSET_ASSERT(fldPanelMmtMapSprite, frameMax, 168);
OFFSET_ASSERT(fldPanelMmtMapSprite, randMin, 172);
OFFSET_ASSERT(fldPanelMmtMapSprite, randMax, 176);
OFFSET_ASSERT(fldPanelMmtMapSprite, zoom, 180);
OFFSET_ASSERT(fldPanelMmtMapSprite, unkb8, 184);
OFFSET_ASSERT(fldPanelMmtMapSprite, jitter, 188);

/// Size 0x2F28.
typedef struct fldPanelMmtMapWork_tag
{
    s16 packNo; ///< 0x0
    s16 floorNo; ///< 0x2
    s16 targetPackNo; ///< 0x4
    s16 targetFloorNo; ///< 0x6
    u8 flags; ///< 0x8
    s8 subFlags; ///< 0x9
    u8 unka[2]; ///< 0xA
    s32 loadNo; ///< 0xC
    u8 unk10[24]; ///< 0x10
    s32 phase; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 mode; ///< 0x30
    u8 unk34[88]; ///< 0x34
    u8 pad_8c[4]; ///< 0x8C
    s64 unk8c; ///< 0x90
    s32 cmdNo; ///< 0x98
    s32 dirtyFlags; ///< 0x9C
    s32 unk9c; ///< 0xA0
    u8 unka0[196]; ///< 0xA4
    f32 scrollX; ///< 0x168
    f32 scrollY; ///< 0x16C
    u8 unk170[108]; ///< 0x170
    f32 scaleX; ///< 0x1DC
    s64 unk1dc; ///< 0x1E0
    s32 renderState; ///< 0x1E8
    s32 renderFlags; ///< 0x1EC
    s32 unk1ec; ///< 0x1F0
    u8 unk1f0[2656]; ///< 0x1F4
    u8 pad_c54[4]; ///< 0xC54
    s64 unkc50; ///< 0xC58
    u8 unkc58[1592]; ///< 0xC60
    s32 floorNum; ///< 0x1298
    u8 unk129c_[4]; ///< 0x129C
    s32 unk1298; ///< 0x12A0
    u8 unk129c[48]; ///< 0x12A4
    s32 floorBaseIdx; ///< 0x12D4
    u8 unk12d8[1424]; ///< 0x12D8
    s32 moveTimer; ///< 0x1868
    u8 unk186c[4]; ///< 0x186C
    s16 curFloorIdx; ///< 0x1870
    s16 nextFloorIdx; ///< 0x1872
    s16 moveFrameNum; ///< 0x1874
    s16 prevFloorNum; ///< 0x1876
    s16 listEndIdx; ///< 0x1878
    s16 floorColor; ///< 0x187A
    s16 unk1874; ///< 0x187C
    s16 unk1876; ///< 0x187E
    u8 unk1878[4]; ///< 0x1880
    fldPanelMmtMapSprite sprite; ///< 0x1884
    u8 unk1944[1404]; ///< 0x1944
    u8 colorBuf[16]; ///< 0x1EC0
    s32 colorFlags; ///< 0x1ED0
    u8 unk1ed4[668]; ///< 0x1ED4
    s32 slotNum; ///< 0x2170
    s32 slotState0; ///< 0x2174
    u8 unk2178[8]; ///< 0x2178
    s32 slotFlags0; ///< 0x2180
    u8 unk2184[20]; ///< 0x2184
    fldMmtMapParticle particle; ///< 0x2198
    s32 slotState1; ///< 0x21F0
    u8 unk21f4[120]; ///< 0x21F4
    s32 slotState2; ///< 0x226C
    u8 unk2270[8]; ///< 0x2270
    s32 slotFlags2; ///< 0x2278
    u8 unk227c[108]; ///< 0x227C
    s32 slotState3; ///< 0x22E8
    u8 unk22ec[8]; ///< 0x22EC
    s32 slotFlags3; ///< 0x22F4
    u8 unk22f8[108]; ///< 0x22F8
    s32 slotState4; ///< 0x2364
    u8 unk2368[8]; ///< 0x2368
    s32 slotFlags4; ///< 0x2370
    u8 unk2374[108]; ///< 0x2374
    s32 slotState5; ///< 0x23E0
    u8 unk23e4[8]; ///< 0x23E4
    s32 slotFlags5; ///< 0x23EC
    u8 unk23f0[108]; ///< 0x23F0
    s32 slotState6; ///< 0x245C
    u8 unk2460[8]; ///< 0x2460
    s32 slotFlags6; ///< 0x2468
    u8 unk246c[108]; ///< 0x246C
    s32 slotState7; ///< 0x24D8
    u8 unk24dc[8]; ///< 0x24DC
    s32 slotFlags7; ///< 0x24E4
    u8 unk24e8[108]; ///< 0x24E8
    s32 slotState8; ///< 0x2554
    u8 unk2558[8]; ///< 0x2558
    s32 slotFlags8; ///< 0x2560
    u8 unk2564[108]; ///< 0x2564
    s32 slotState9; ///< 0x25D0
    u8 unk25d4[8]; ///< 0x25D4
    s32 slotFlags9; ///< 0x25DC
    u8 unk25e0[116]; ///< 0x25E0
    f32 targetX; ///< 0x2654
    f32 targetY; ///< 0x2658
    f32 curX; ///< 0x265C
    f32 curY; ///< 0x2660
    f32 baseX; ///< 0x2664
    f32 baseY; ///< 0x2668
    u8 unk266c[304]; ///< 0x266C
    u8 slotBuf[272]; ///< 0x279C
    u8 unk28ac[1564]; ///< 0x28AC
    s32 colorA; ///< 0x2EC8
    s32 colorB; ///< 0x2ECC
    s32 baseColorA; ///< 0x2ED0
    s32 baseColorB; ///< 0x2ED4
    s32 stateFlags; ///< 0x2ED8
    u8 unk2edc_[4]; ///< 0x2EDC
    s32 markerNum; ///< 0x2EE0
    u8 unk2edc[4]; ///< 0x2EE4
    s32 unk2ee0; ///< 0x2EE8
    u8 unk2ee4[2]; ///< 0x2EEC
    s16 pairFlags; ///< 0x2EEE
    u8 unk2ef0[32]; ///< 0x2EF0
    s64 pQuestList; ///< 0x2F10
    fldPanelMmtMapExtra *pExtra; ///< 0x2F18
    s64 unk2f18; ///< 0x2F20
} fldPanelMmtMapWork;
SIZE_ASSERT(fldPanelMmtMapWork, 12072);
OFFSET_ASSERT(fldPanelMmtMapWork, packNo, 0);
OFFSET_ASSERT(fldPanelMmtMapWork, floorNo, 2);
OFFSET_ASSERT(fldPanelMmtMapWork, targetPackNo, 4);
OFFSET_ASSERT(fldPanelMmtMapWork, targetFloorNo, 6);
OFFSET_ASSERT(fldPanelMmtMapWork, flags, 8);
OFFSET_ASSERT(fldPanelMmtMapWork, subFlags, 9);
OFFSET_ASSERT(fldPanelMmtMapWork, unka, 10);
OFFSET_ASSERT(fldPanelMmtMapWork, loadNo, 12);
OFFSET_ASSERT(fldPanelMmtMapWork, unk10, 16);
OFFSET_ASSERT(fldPanelMmtMapWork, phase, 40);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2c, 44);
OFFSET_ASSERT(fldPanelMmtMapWork, mode, 48);
OFFSET_ASSERT(fldPanelMmtMapWork, unk34, 52);
OFFSET_ASSERT(fldPanelMmtMapWork, unk8c, 144);
OFFSET_ASSERT(fldPanelMmtMapWork, cmdNo, 152);
OFFSET_ASSERT(fldPanelMmtMapWork, dirtyFlags, 156);
OFFSET_ASSERT(fldPanelMmtMapWork, unk9c, 160);
OFFSET_ASSERT(fldPanelMmtMapWork, unka0, 164);
OFFSET_ASSERT(fldPanelMmtMapWork, scrollX, 360);
OFFSET_ASSERT(fldPanelMmtMapWork, scrollY, 364);
OFFSET_ASSERT(fldPanelMmtMapWork, unk170, 368);
OFFSET_ASSERT(fldPanelMmtMapWork, scaleX, 476);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1dc, 480);
OFFSET_ASSERT(fldPanelMmtMapWork, renderState, 488);
OFFSET_ASSERT(fldPanelMmtMapWork, renderFlags, 492);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1ec, 496);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1f0, 500);
OFFSET_ASSERT(fldPanelMmtMapWork, unkc50, 3160);
OFFSET_ASSERT(fldPanelMmtMapWork, unkc58, 3168);
OFFSET_ASSERT(fldPanelMmtMapWork, floorNum, 4760);
OFFSET_ASSERT(fldPanelMmtMapWork, unk129c_, 4764);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1298, 4768);
OFFSET_ASSERT(fldPanelMmtMapWork, unk129c, 4772);
OFFSET_ASSERT(fldPanelMmtMapWork, floorBaseIdx, 4820);
OFFSET_ASSERT(fldPanelMmtMapWork, unk12d8, 4824);
OFFSET_ASSERT(fldPanelMmtMapWork, moveTimer, 6248);
OFFSET_ASSERT(fldPanelMmtMapWork, unk186c, 6252);
OFFSET_ASSERT(fldPanelMmtMapWork, curFloorIdx, 6256);
OFFSET_ASSERT(fldPanelMmtMapWork, nextFloorIdx, 6258);
OFFSET_ASSERT(fldPanelMmtMapWork, moveFrameNum, 6260);
OFFSET_ASSERT(fldPanelMmtMapWork, prevFloorNum, 6262);
OFFSET_ASSERT(fldPanelMmtMapWork, listEndIdx, 6264);
OFFSET_ASSERT(fldPanelMmtMapWork, floorColor, 6266);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1874, 6268);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1876, 6270);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1878, 6272);
OFFSET_ASSERT(fldPanelMmtMapWork, sprite, 6276);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1944, 6468);
OFFSET_ASSERT(fldPanelMmtMapWork, colorBuf, 7872);
OFFSET_ASSERT(fldPanelMmtMapWork, colorFlags, 7888);
OFFSET_ASSERT(fldPanelMmtMapWork, unk1ed4, 7892);
OFFSET_ASSERT(fldPanelMmtMapWork, slotNum, 8560);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState0, 8564);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2178, 8568);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags0, 8576);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2184, 8580);
OFFSET_ASSERT(fldPanelMmtMapWork, particle, 8600);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState1, 8688);
OFFSET_ASSERT(fldPanelMmtMapWork, unk21f4, 8692);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState2, 8812);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2270, 8816);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags2, 8824);
OFFSET_ASSERT(fldPanelMmtMapWork, unk227c, 8828);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState3, 8936);
OFFSET_ASSERT(fldPanelMmtMapWork, unk22ec, 8940);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags3, 8948);
OFFSET_ASSERT(fldPanelMmtMapWork, unk22f8, 8952);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState4, 9060);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2368, 9064);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags4, 9072);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2374, 9076);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState5, 9184);
OFFSET_ASSERT(fldPanelMmtMapWork, unk23e4, 9188);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags5, 9196);
OFFSET_ASSERT(fldPanelMmtMapWork, unk23f0, 9200);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState6, 9308);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2460, 9312);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags6, 9320);
OFFSET_ASSERT(fldPanelMmtMapWork, unk246c, 9324);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState7, 9432);
OFFSET_ASSERT(fldPanelMmtMapWork, unk24dc, 9436);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags7, 9444);
OFFSET_ASSERT(fldPanelMmtMapWork, unk24e8, 9448);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState8, 9556);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2558, 9560);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags8, 9568);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2564, 9572);
OFFSET_ASSERT(fldPanelMmtMapWork, slotState9, 9680);
OFFSET_ASSERT(fldPanelMmtMapWork, unk25d4, 9684);
OFFSET_ASSERT(fldPanelMmtMapWork, slotFlags9, 9692);
OFFSET_ASSERT(fldPanelMmtMapWork, unk25e0, 9696);
OFFSET_ASSERT(fldPanelMmtMapWork, targetX, 9812);
OFFSET_ASSERT(fldPanelMmtMapWork, targetY, 9816);
OFFSET_ASSERT(fldPanelMmtMapWork, curX, 9820);
OFFSET_ASSERT(fldPanelMmtMapWork, curY, 9824);
OFFSET_ASSERT(fldPanelMmtMapWork, baseX, 9828);
OFFSET_ASSERT(fldPanelMmtMapWork, baseY, 9832);
OFFSET_ASSERT(fldPanelMmtMapWork, unk266c, 9836);
OFFSET_ASSERT(fldPanelMmtMapWork, slotBuf, 10140);
OFFSET_ASSERT(fldPanelMmtMapWork, unk28ac, 10412);
OFFSET_ASSERT(fldPanelMmtMapWork, colorA, 11976);
OFFSET_ASSERT(fldPanelMmtMapWork, colorB, 11980);
OFFSET_ASSERT(fldPanelMmtMapWork, baseColorA, 11984);
OFFSET_ASSERT(fldPanelMmtMapWork, baseColorB, 11988);
OFFSET_ASSERT(fldPanelMmtMapWork, stateFlags, 11992);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2edc_, 11996);
OFFSET_ASSERT(fldPanelMmtMapWork, markerNum, 12000);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2edc, 12004);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2ee0, 12008);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2ee4, 12012);
OFFSET_ASSERT(fldPanelMmtMapWork, pairFlags, 12014);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2ef0, 12016);
OFFSET_ASSERT(fldPanelMmtMapWork, pQuestList, 12048);
OFFSET_ASSERT(fldPanelMmtMapWork, pExtra, 12056);
OFFSET_ASSERT(fldPanelMmtMapWork, unk2f18, 12064);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldPanelMmtMapUpdate(gfdTask *pTask);
void fldPanelMmtMapInit(fldPanelMmtMapWork *a0);
s64 fldPanelMmtMapUpdateInit(gfdTask *a0);
bool fldLocalCheckMapReady(gfdTask *pTask);
s64 fldLocalEndMapEffect(gfdTask *a0);
void fldMmtMapInitEndEffect(fldLocalMapEndWork *a0);
s32 fldMmtMapCheckEndReady(gfdTask *pTask);
s64 fldMmtMapEnd(gfdTask *a0);
gfdTask *fldPanelMementosMapGetTask(u64 a0);
s32 fldPanelMementosExists(void);
s64 fldPanelMmapWhole(s64 a1);
s32 fldPanelMmapWholeIsDone(void);
void fldPanelMementosClose(void);
s64 fldPanelMmapNewStage(s64 stage);
s32 fldPanelMmtMapCheckReady(void);
s64 fldMmtMapEndByName(void);
s32 fldPanelMmapStageExitIsDone(void);
s32 fldMainUpdateAllowed(void);
s64 fldGetDataTable(void);
void fldMmtMapUpdateMain(fldMmtMapWorkHead *a0);
void fldColorFadeUpdate(fldPanelMmtMapMain *a0);
void fldPanelMmtMapUpdateCameraBlend(fldPanelMmtMapMain *a0);
void fldPanelMmtMapRandomizeDirections(fldPanelMmtMapMain *a0);
f32 fldATDngStencilMaskDraw(__n128 a0, void *a1, fldATDngStencilWork *a2) HIDDEN;
void fldPanelMmtMapNop(void) HIDDEN;
u16 *fldPanelMmtMapSwapShortPair(u16 *result) HIDDEN;
void fldPanelMmtMapUpdateOpen(fldPanelMmtMapMain *a0);
void fldPanelMmtMapUpdateEaseTimers(fldPanelMmtMapMain *a0);
void fldPanelMmtMapUpdateEnvFade(fldPanelMmtMapMain *a0);
s32 fldPanelIconGetSpriteNo(s64 a1);
void fldPanelMmtMapSelectCameraPreset(fldPanelMmtMapMain *a0, char a1);
s32 fldPanelMmtMapCheckRangeQuestDone(void);
void fldPanelMmtMapStartCameraDrift(fldPanelMmtMapMain *pMain, char bRandom);
s32 fldATDngCheckAreaOpen(s64 a1);
void fldPanelMmtMapSpriteInitParticles(fldPanelMmtMapSprite *a0);
void fldPanelMmtMapSetFloorCellsLow(s64 a1, s64 a2, s64 a3);
void fldPanelMmtMapSetFloorCellsHigh(s64 a1, s64 a2, s64 a3);
u64 fldPanelMmtMapGetListPos(fldPanelMmtMapMain *a0, f32 *a1, s32 a2);
void fldPanelMmtMapUpdateWave(fldPanelMmtMapMain *pMain);
s64 fldRenderStateSetDefault2D(void);
s64 fldATDngPanelDraw(fldATDngPanelMain *a0);
__n128 cmpMenuMainDrawPanels(fldATDngPanelLayout *a0);
void fldATDngMarkListDraw(void *a0);
void cmpDungeonMenuDraw(cmpMapPanelMain *a0);
void fldATDngFloorPanelDraw(fldATDngFloorPanel *a0);
s64 fldPanelRingDraw(s64 a1, s64 a2, f32 a3, f32 a4, f32 a5);
void cmpPanelSpriteDrawSet(s64 a0, f32 *a1, s32 a2);
void cmpDungeonFloorMarkDraw(cmpMenuMainWork *a0, f32 *a1, s32 a2);
void cmpPanelSpriteDraw(cmpMenuMainWork *pMain, f32 *pOffset, s32 spriteNo);
void cmpPanelSpriteFadeDraw(cmpMenuMainWork *a0, cmpPanelPosition *a1, cmpPanelSpriteParam *a2, u32 a3, f32 a4);
void cmpRingMeshDraw(cmpMenuMainWork *a0, f32 *a1, f32 *a2, f32 a3);
void cmpCircleMeshDraw(s32 a1, s64 a2, s32 *a3, f32 a4, f32 a5, f32 a6);
void cmpPanelIconDraw(cmpMenuMainWork *a0, f32 *a1, s32 a2, s32 a3, long double a4, long double a5);
void cmpMapPanelMarkerDraw(fldPanelMmtMapMain *a0);
void cmpMapPanelGetEntryPosition(fldPanelMmtMapMain *a0, f32 *a1, s32 a2);
void cmpPanelRectDraw(fldPanelMmtMapMain *a0, cmpPanelRectParam *a1);
void campDrawWipeQuad(s64 a0, cmpDrawParam *a1);
void fldPanelFrameQuadDraw(s64 a0, fldPanelFrameParam *a1);
f32 campDrawEffectBuildQuad(campDrawEffect *a0, s32 a1, char a2, s32 a3, char a4, f32 *a5, f32 *a6, f32 *a7, f32 a8, char a9);
void fldPanelCornerSpriteDraw(void *a0, s32 *a1);
void fldPanelEdgeDraw(fldPanelMmtMapMain *a0, fldPanelEdgeParam *a1);
void fldPanelArrowDraw(void *a0, fldPanelArrowParam *a1);
s64 fldPanelCornerDraw(void *a0, s32 *a1);
void fldPanelBarDraw(fldPanelBarWork *a0, char a1);
void fldPanelSpriteBarDraw(u16 *a0, fldPanelBarParam *a1, char a2);
void fldSpriteDrawDistortMesh(sprWork_s *a0, s64 a1, fldPair *a2, f32 *a3, s32 a4, fldPair *a5, f32 a6, f32 a7);
void fldPanelMmtMapInitMarkers(fldBe16Quad *a0, s32 a1);
void campInitHelpTable(void);
void fldMenuDraw(s64 a0, fldMenuTaskWork *a1);
void fldMenuListEntryDraw(fldMenuTaskWork *a0, fldMenuListEntry *a1, u8 a2, fldMenuListItem *a3, f32 a4, f32 a5);
extern u32 fldATDngMarkParamTable[8] HIDDEN;
extern u16 fldPanelMmtMapPresetIndexTable[16] HIDDEN;
extern u32 cmpPanelSpriteIdBase[3] HIDDEN;
extern u16 fldATDngFloorBase[1] HIDDEN;
extern f32 fldMmtMapEaseTableShort[7] HIDDEN;
extern f32 fldMmtMapEaseTableLong[22] HIDDEN;
extern f32 fldATDngRingOffsetTable[15] HIDDEN;
extern cmpPanelSpriteEntry cmpPanelSpriteTable[25] HIDDEN;
extern cmpSpriteFlashRecord cmpSpriteFlashParam HIDDEN;
extern f32 cmpDungeonIconAngles[10] HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam0 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam1 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam2 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam3 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam4 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam5 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam6 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam7 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam8 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam9 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam10 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam11 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam12 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam13 HIDDEN;
extern cmpPanelSpriteParam cmpDungeonPanelSpriteParam14 HIDDEN;
extern u32 cmpPanelSpriteIdType9[3] HIDDEN;
extern u32 cmpPanelSpriteIdType8[3] HIDDEN;
extern cmpDrawWidgetQuad cmpMapMarkerGeometry HIDDEN;
extern f32 fldMmtMapSpeedTable[5] HIDDEN;
extern s32 fldMenuQuadPointTable[0] HIDDEN;
extern f32 fldMenuListPosXTable[10] HIDDEN;
extern f32 fldMenuListPosYTable[10] HIDDEN;
extern f32 fldMenuListScaleTable[3] HIDDEN;
extern f32 fldMenuListAlphaTable[3] HIDDEN;
extern const char *fldATDngPanelSprName;
extern f32 fldATDngMarkOffsetTable[22] HIDDEN;
extern cmpDungeonCircleMesh_t cmpDungeonCircleMesh HIDDEN;
extern f32 fldMenuLayoutScaleX HIDDEN;
extern f32 fldMenuLayoutOffsetPair[2] HIDDEN;
extern f32 fldMenuLayoutScaleY HIDDEN;
extern f32 fldMenuLayoutColorTriple[3] HIDDEN;
extern const char *fldMenuNoListStrTable[11] HIDDEN;
extern const char *fldMenuPromptStrTable[11] HIDDEN;
extern const char *fldMenuHeaderStrTable[11] HIDDEN;
extern void *campHelpOkIcon HIDDEN;
extern void *campHelpCancelIcon HIDDEN;
extern void *campHelpZoomIcon HIDDEN;
#ifdef __cplusplus
}
#endif
