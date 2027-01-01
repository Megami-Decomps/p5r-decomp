#pragma once

#include "types.h"
#include "forward.h"
#include "app/camp/cmpUi.h"
#include "app/field/fldGallery.h"

/// Size 0x10.
typedef struct fclVideoViewerItemFlags_tag
{
    s8 isFocused; ///< 0x0
    u8 unk1[10]; ///< 0x1
    u8 isHidden; ///< 0xB
    u8 unkc[4]; ///< 0xC
} fclVideoViewerItemFlags;
SIZE_ASSERT(fclVideoViewerItemFlags, 16);
OFFSET_ASSERT(fclVideoViewerItemFlags, isFocused, 0);
OFFSET_ASSERT(fclVideoViewerItemFlags, unk1, 1);
OFFSET_ASSERT(fclVideoViewerItemFlags, isHidden, 11);
OFFSET_ASSERT(fclVideoViewerItemFlags, unkc, 12);

/// Size 0x30.
typedef struct fclVideoViewerKeyEntry_tag
{
    s32 iconIndex; ///< 0x0
    u8 unk4[40]; ///< 0x4
    f32 iconScale; ///< 0x2C
} fclVideoViewerKeyEntry;
SIZE_ASSERT(fclVideoViewerKeyEntry, 48);
OFFSET_ASSERT(fclVideoViewerKeyEntry, iconIndex, 0);
OFFSET_ASSERT(fclVideoViewerKeyEntry, unk4, 4);
OFFSET_ASSERT(fclVideoViewerKeyEntry, iconScale, 44);

/// Size 0x4168.
typedef struct fclVideoViewerDrawState_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    s16 mode; ///< 0x2
    u8 unk4[8]; ///< 0x4
    s16 col; ///< 0xC
    s16 tabIndex; ///< 0xE
    s16 row; ///< 0x10
    u8 unk12[11984]; ///< 0x12
    fclVideoViewerItemFlags itemFlags; ///< 0x2EE2
    u8 unk2ef2[270]; ///< 0x2EF2
    u8 isBusy; ///< 0x3000
    u8 isShown; ///< 0x3001
    u8 isReset; ///< 0x3002
    u8 unk3003[13]; ///< 0x3003
    s64 pEntries; ///< 0x3010
    subBackdropWork backdrop; ///< 0x3018
    u8 unk3058[704]; ///< 0x3058
    f32 posX; ///< 0x3318
    f32 posY; ///< 0x331C
    f32 offsetX; ///< 0x3320
    f32 offsetY; ///< 0x3324
    u8 unk3328[2472]; ///< 0x3328
    subInfoBoxMode infoBox; ///< 0x3CD0
    u8 unk3cdc[520]; ///< 0x3CDC
    f32 iconX; ///< 0x3EE4
    f32 iconY; ///< 0x3EE8
    f32 frameX; ///< 0x3EEC
    f32 frameY; ///< 0x3EF0
    f32 labelX; ///< 0x3EF4
    f32 labelY; ///< 0x3EF8
    f32 keyX; ///< 0x3EFC
    f32 keyY; ///< 0x3F00
    f32 headX; ///< 0x3F04
    f32 headY; ///< 0x3F08
    f32 tailX; ///< 0x3F0C
    f32 tailY; ///< 0x3F10
    f32 barX; ///< 0x3F14
    f32 barY; ///< 0x3F18
    f32 markX; ///< 0x3F1C
    f32 markY; ///< 0x3F20
    fclVideoViewerKeyEntry keyEntry; ///< 0x3F24
    u8 unk3f54[68]; ///< 0x3F54
    f32 slideStart; ///< 0x3F98
    f32 slideLen; ///< 0x3F9C
    u8 unk3fa0[4]; ///< 0x3FA0
    f32 fadeAlpha; ///< 0x3FA4
    u8 unk3fa8[20]; ///< 0x3FA8
    f32 baseX; ///< 0x3FBC
    f32 baseY; ///< 0x3FC0
    u8 unk3fc4[24]; ///< 0x3FC4
    f32 extentX; ///< 0x3FDC
    f32 extentY; ///< 0x3FE0
    u8 unk3fe4[4]; ///< 0x3FE4
    f32 shadowAlpha; ///< 0x3FE8
    u8 unk3fec[24]; ///< 0x3FEC
    f32 titleY; ///< 0x4004
    u8 unk4008[16]; ///< 0x4008
    f32 scrollPos; ///< 0x4018
    f32 scrollMax; ///< 0x401C
    u8 unk4020[20]; ///< 0x4020
    f32 alpha; ///< 0x4034
    u8 unk4038[20]; ///< 0x4038
    f32 drawOffsetX; ///< 0x404C
    f32 drawOffsetY; ///< 0x4050
    u8 unk4054[36]; ///< 0x4054
    f32 speed; ///< 0x4078
    u8 unk407c[20]; ///< 0x407C
    f32 pivotX; ///< 0x4090
    f32 pivotY; ///< 0x4094
    u8 unk4098[24]; ///< 0x4098
    f32 entryOffX; ///< 0x40B0
    f32 entryOffY; ///< 0x40B4
    f32 scale; ///< 0x40B8
    u8 unk40bc[8]; ///< 0x40BC
    f32 gapX; ///< 0x40C4
    f32 gapY; ///< 0x40C8
    f32 gapScale; ///< 0x40CC
    u8 unk40d0[8]; ///< 0x40D0
    f32 markPadX; ///< 0x40D8
    f32 markPadY; ///< 0x40DC
    f32 markScale; ///< 0x40E0
    u8 unk40e4[24]; ///< 0x40E4
    s32 lastIndex; ///< 0x40FC
    u8 unk4100[48]; ///< 0x4100
    f32 frameScale; ///< 0x4130
    u8 unk4134[4]; ///< 0x4134
    f32 curValue; ///< 0x4138
    f32 targetValue; ///< 0x413C
    s64 pTitle; ///< 0x4140
    u8 unk4148[28]; ///< 0x4148
    f32 rawValue; ///< 0x4164
} fclVideoViewerDrawState;
SIZE_ASSERT(fclVideoViewerDrawState, 16744);
OFFSET_ASSERT(fclVideoViewerDrawState, unk0, 0);
OFFSET_ASSERT(fclVideoViewerDrawState, flags, 1);
OFFSET_ASSERT(fclVideoViewerDrawState, mode, 2);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4, 4);
OFFSET_ASSERT(fclVideoViewerDrawState, col, 12);
OFFSET_ASSERT(fclVideoViewerDrawState, tabIndex, 14);
OFFSET_ASSERT(fclVideoViewerDrawState, row, 16);
OFFSET_ASSERT(fclVideoViewerDrawState, unk12, 18);
OFFSET_ASSERT(fclVideoViewerDrawState, itemFlags, 12002);
OFFSET_ASSERT(fclVideoViewerDrawState, unk2ef2, 12018);
OFFSET_ASSERT(fclVideoViewerDrawState, isBusy, 12288);
OFFSET_ASSERT(fclVideoViewerDrawState, isShown, 12289);
OFFSET_ASSERT(fclVideoViewerDrawState, isReset, 12290);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3003, 12291);
OFFSET_ASSERT(fclVideoViewerDrawState, pEntries, 12304);
OFFSET_ASSERT(fclVideoViewerDrawState, backdrop, 12312);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3058, 12376);
OFFSET_ASSERT(fclVideoViewerDrawState, posX, 13080);
OFFSET_ASSERT(fclVideoViewerDrawState, posY, 13084);
OFFSET_ASSERT(fclVideoViewerDrawState, offsetX, 13088);
OFFSET_ASSERT(fclVideoViewerDrawState, offsetY, 13092);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3328, 13096);
OFFSET_ASSERT(fclVideoViewerDrawState, infoBox, 15568);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3cdc, 15580);
OFFSET_ASSERT(fclVideoViewerDrawState, iconX, 16100);
OFFSET_ASSERT(fclVideoViewerDrawState, iconY, 16104);
OFFSET_ASSERT(fclVideoViewerDrawState, frameX, 16108);
OFFSET_ASSERT(fclVideoViewerDrawState, frameY, 16112);
OFFSET_ASSERT(fclVideoViewerDrawState, labelX, 16116);
OFFSET_ASSERT(fclVideoViewerDrawState, labelY, 16120);
OFFSET_ASSERT(fclVideoViewerDrawState, keyX, 16124);
OFFSET_ASSERT(fclVideoViewerDrawState, keyY, 16128);
OFFSET_ASSERT(fclVideoViewerDrawState, headX, 16132);
OFFSET_ASSERT(fclVideoViewerDrawState, headY, 16136);
OFFSET_ASSERT(fclVideoViewerDrawState, tailX, 16140);
OFFSET_ASSERT(fclVideoViewerDrawState, tailY, 16144);
OFFSET_ASSERT(fclVideoViewerDrawState, barX, 16148);
OFFSET_ASSERT(fclVideoViewerDrawState, barY, 16152);
OFFSET_ASSERT(fclVideoViewerDrawState, markX, 16156);
OFFSET_ASSERT(fclVideoViewerDrawState, markY, 16160);
OFFSET_ASSERT(fclVideoViewerDrawState, keyEntry, 16164);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3f54, 16212);
OFFSET_ASSERT(fclVideoViewerDrawState, slideStart, 16280);
OFFSET_ASSERT(fclVideoViewerDrawState, slideLen, 16284);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3fa0, 16288);
OFFSET_ASSERT(fclVideoViewerDrawState, fadeAlpha, 16292);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3fa8, 16296);
OFFSET_ASSERT(fclVideoViewerDrawState, baseX, 16316);
OFFSET_ASSERT(fclVideoViewerDrawState, baseY, 16320);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3fc4, 16324);
OFFSET_ASSERT(fclVideoViewerDrawState, extentX, 16348);
OFFSET_ASSERT(fclVideoViewerDrawState, extentY, 16352);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3fe4, 16356);
OFFSET_ASSERT(fclVideoViewerDrawState, shadowAlpha, 16360);
OFFSET_ASSERT(fclVideoViewerDrawState, unk3fec, 16364);
OFFSET_ASSERT(fclVideoViewerDrawState, titleY, 16388);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4008, 16392);
OFFSET_ASSERT(fclVideoViewerDrawState, scrollPos, 16408);
OFFSET_ASSERT(fclVideoViewerDrawState, scrollMax, 16412);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4020, 16416);
OFFSET_ASSERT(fclVideoViewerDrawState, alpha, 16436);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4038, 16440);
OFFSET_ASSERT(fclVideoViewerDrawState, drawOffsetX, 16460);
OFFSET_ASSERT(fclVideoViewerDrawState, drawOffsetY, 16464);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4054, 16468);
OFFSET_ASSERT(fclVideoViewerDrawState, speed, 16504);
OFFSET_ASSERT(fclVideoViewerDrawState, unk407c, 16508);
OFFSET_ASSERT(fclVideoViewerDrawState, pivotX, 16528);
OFFSET_ASSERT(fclVideoViewerDrawState, pivotY, 16532);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4098, 16536);
OFFSET_ASSERT(fclVideoViewerDrawState, entryOffX, 16560);
OFFSET_ASSERT(fclVideoViewerDrawState, entryOffY, 16564);
OFFSET_ASSERT(fclVideoViewerDrawState, scale, 16568);
OFFSET_ASSERT(fclVideoViewerDrawState, unk40bc, 16572);
OFFSET_ASSERT(fclVideoViewerDrawState, gapX, 16580);
OFFSET_ASSERT(fclVideoViewerDrawState, gapY, 16584);
OFFSET_ASSERT(fclVideoViewerDrawState, gapScale, 16588);
OFFSET_ASSERT(fclVideoViewerDrawState, unk40d0, 16592);
OFFSET_ASSERT(fclVideoViewerDrawState, markPadX, 16600);
OFFSET_ASSERT(fclVideoViewerDrawState, markPadY, 16604);
OFFSET_ASSERT(fclVideoViewerDrawState, markScale, 16608);
OFFSET_ASSERT(fclVideoViewerDrawState, unk40e4, 16612);
OFFSET_ASSERT(fclVideoViewerDrawState, lastIndex, 16636);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4100, 16640);
OFFSET_ASSERT(fclVideoViewerDrawState, frameScale, 16688);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4134, 16692);
OFFSET_ASSERT(fclVideoViewerDrawState, curValue, 16696);
OFFSET_ASSERT(fclVideoViewerDrawState, targetValue, 16700);
OFFSET_ASSERT(fclVideoViewerDrawState, pTitle, 16704);
OFFSET_ASSERT(fclVideoViewerDrawState, unk4148, 16712);
OFFSET_ASSERT(fclVideoViewerDrawState, rawValue, 16740);

/// Size 0x4148.
typedef struct fclVideoViewerWork_tag
{
    s16 mode; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s32 scale; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 frameCount; ///< 0x1C
    u8 unk20[11992]; ///< 0x20
    fldViewRange rangeMain; ///< 0x2EF8
    fldViewRange rangeSub; ///< 0x2F10
    fldViewRange rangeFrame; ///< 0x2F28
    fldViewRange rangeIcon; ///< 0x2F40
    fldViewRange rangeBg; ///< 0x2F58
    fldViewRange rangeCursor; ///< 0x2F70
    fldViewRange rangeLeft; ///< 0x2F88
    fldViewRange rangeRight; ///< 0x2FA0
    fldViewRange rangeUp; ///< 0x2FB8
    fldViewRange rangeDown; ///< 0x2FD0
    fldViewRange rangeExtra; ///< 0x2FE8
    u8 unk3000[24]; ///< 0x3000
    fldGalleryCursor cursor; ///< 0x3018
    u8 unk3060[712]; ///< 0x3060
    subGalleryBlockParam blockParam; ///< 0x3328
    subGalleryBlockLayout blockLayout; ///< 0x3378
    fclGalleryList galleryList; ///< 0x33C8
    u8 unk3d10[256]; ///< 0x3D10
    cmpParticleParam particleParam; ///< 0x3E10
    u8 unk3ecc[8]; ///< 0x3ECC
    s32 state; ///< 0x3ED4
    s64 size; ///< 0x3ED8
    s32 alpha; ///< 0x3EE0
    f32 homeX; ///< 0x3EE4
    f32 field_3ee8; ///< 0x3EE8
    f32 leftX; ///< 0x3EEC
    f32 field_3ef0; ///< 0x3EF0
    f32 rightX; ///< 0x3EF4
    f32 field_3ef8; ///< 0x3EF8
    f32 bottomX; ///< 0x3EFC
    f32 field_3f00; ///< 0x3F00
    f32 topX; ///< 0x3F04
    f32 field_3f08; ///< 0x3F08
    f32 centerX; ///< 0x3F0C
    f32 field_3f10; ///< 0x3F10
    f32 edgeX; ///< 0x3F14
    f32 field_3f18; ///< 0x3F18
    f32 cornerX; ///< 0x3F1C
    f32 field_3f20; ///< 0x3F20
    u8 unk3f24[108]; ///< 0x3F24
    fclGalleryScroll scroll; ///< 0x3F90
    u8 unk3fd8[64]; ///< 0x3FD8
    s64 timer; ///< 0x4018
    fclGalleryPanel panel; ///< 0x4020
    u8 unk4068[64]; ///< 0x4068
    fldGalleryFrame frameMain; ///< 0x40A8
    u8 unk40c0[16]; ///< 0x40C0
    fldGalleryFrame frameSub; ///< 0x40D0
    u8 unk40e8[68]; ///< 0x40E8
    s8 isActive; ///< 0x412C
    u8 unk412d[3]; ///< 0x412D
    s64 velX; ///< 0x4130
    s64 velY; ///< 0x4138
    s64 pTask; ///< 0x4140
} fclVideoViewerWork;
SIZE_ASSERT(fclVideoViewerWork, 16712);
OFFSET_ASSERT(fclVideoViewerWork, mode, 0);
OFFSET_ASSERT(fclVideoViewerWork, unk2, 2);
OFFSET_ASSERT(fclVideoViewerWork, scale, 8);
OFFSET_ASSERT(fclVideoViewerWork, unkc, 12);
OFFSET_ASSERT(fclVideoViewerWork, frameCount, 28);
OFFSET_ASSERT(fclVideoViewerWork, unk20, 32);
OFFSET_ASSERT(fclVideoViewerWork, rangeMain, 12024);
OFFSET_ASSERT(fclVideoViewerWork, rangeSub, 12048);
OFFSET_ASSERT(fclVideoViewerWork, rangeFrame, 12072);
OFFSET_ASSERT(fclVideoViewerWork, rangeIcon, 12096);
OFFSET_ASSERT(fclVideoViewerWork, rangeBg, 12120);
OFFSET_ASSERT(fclVideoViewerWork, rangeCursor, 12144);
OFFSET_ASSERT(fclVideoViewerWork, rangeLeft, 12168);
OFFSET_ASSERT(fclVideoViewerWork, rangeRight, 12192);
OFFSET_ASSERT(fclVideoViewerWork, rangeUp, 12216);
OFFSET_ASSERT(fclVideoViewerWork, rangeDown, 12240);
OFFSET_ASSERT(fclVideoViewerWork, rangeExtra, 12264);
OFFSET_ASSERT(fclVideoViewerWork, unk3000, 12288);
OFFSET_ASSERT(fclVideoViewerWork, cursor, 12312);
OFFSET_ASSERT(fclVideoViewerWork, unk3060, 12384);
OFFSET_ASSERT(fclVideoViewerWork, blockParam, 13096);
OFFSET_ASSERT(fclVideoViewerWork, blockLayout, 13176);
OFFSET_ASSERT(fclVideoViewerWork, galleryList, 13256);
OFFSET_ASSERT(fclVideoViewerWork, unk3d10, 15632);
OFFSET_ASSERT(fclVideoViewerWork, particleParam, 15888);
OFFSET_ASSERT(fclVideoViewerWork, unk3ecc, 16076);
OFFSET_ASSERT(fclVideoViewerWork, state, 16084);
OFFSET_ASSERT(fclVideoViewerWork, size, 16088);
OFFSET_ASSERT(fclVideoViewerWork, alpha, 16096);
OFFSET_ASSERT(fclVideoViewerWork, homeX, 16100);
OFFSET_ASSERT(fclVideoViewerWork, field_3ee8, 16104);
OFFSET_ASSERT(fclVideoViewerWork, leftX, 16108);
OFFSET_ASSERT(fclVideoViewerWork, field_3ef0, 16112);
OFFSET_ASSERT(fclVideoViewerWork, rightX, 16116);
OFFSET_ASSERT(fclVideoViewerWork, field_3ef8, 16120);
OFFSET_ASSERT(fclVideoViewerWork, bottomX, 16124);
OFFSET_ASSERT(fclVideoViewerWork, field_3f00, 16128);
OFFSET_ASSERT(fclVideoViewerWork, topX, 16132);
OFFSET_ASSERT(fclVideoViewerWork, field_3f08, 16136);
OFFSET_ASSERT(fclVideoViewerWork, centerX, 16140);
OFFSET_ASSERT(fclVideoViewerWork, field_3f10, 16144);
OFFSET_ASSERT(fclVideoViewerWork, edgeX, 16148);
OFFSET_ASSERT(fclVideoViewerWork, field_3f18, 16152);
OFFSET_ASSERT(fclVideoViewerWork, cornerX, 16156);
OFFSET_ASSERT(fclVideoViewerWork, field_3f20, 16160);
OFFSET_ASSERT(fclVideoViewerWork, unk3f24, 16164);
OFFSET_ASSERT(fclVideoViewerWork, scroll, 16272);
OFFSET_ASSERT(fclVideoViewerWork, unk3fd8, 16344);
OFFSET_ASSERT(fclVideoViewerWork, timer, 16408);
OFFSET_ASSERT(fclVideoViewerWork, panel, 16416);
OFFSET_ASSERT(fclVideoViewerWork, unk4068, 16488);
OFFSET_ASSERT(fclVideoViewerWork, frameMain, 16552);
OFFSET_ASSERT(fclVideoViewerWork, unk40c0, 16576);
OFFSET_ASSERT(fclVideoViewerWork, frameSub, 16592);
OFFSET_ASSERT(fclVideoViewerWork, unk40e8, 16616);
OFFSET_ASSERT(fclVideoViewerWork, isActive, 16684);
OFFSET_ASSERT(fclVideoViewerWork, unk412d, 16685);
OFFSET_ASSERT(fclVideoViewerWork, velX, 16688);
OFFSET_ASSERT(fclVideoViewerWork, velY, 16696);
OFFSET_ASSERT(fclVideoViewerWork, pTask, 16704);

/// Size 0x11.
typedef struct fldMypalaceModelHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldMypalaceModelHandle;
SIZE_ASSERT(fldMypalaceModelHandle, 17);
OFFSET_ASSERT(fldMypalaceModelHandle, unk0, 0);
OFFSET_ASSERT(fldMypalaceModelHandle, flags, 16);

/// Size 0x150.
typedef struct fldMypalaceMovieHeader_tag
{
    s16 frameCount; ///< 0x0
    u8 unk2[20]; ///< 0x2
    s16 loopCount; ///< 0x16
    u8 unk18[308]; ///< 0x18
    u8 playState; ///< 0x14C
    u8 unk14d[3]; ///< 0x14D
} fldMypalaceMovieHeader;
SIZE_ASSERT(fldMypalaceMovieHeader, 336);
OFFSET_ASSERT(fldMypalaceMovieHeader, frameCount, 0);
OFFSET_ASSERT(fldMypalaceMovieHeader, unk2, 2);
OFFSET_ASSERT(fldMypalaceMovieHeader, loopCount, 22);
OFFSET_ASSERT(fldMypalaceMovieHeader, unk18, 24);
OFFSET_ASSERT(fldMypalaceMovieHeader, playState, 332);
OFFSET_ASSERT(fldMypalaceMovieHeader, unk14d, 333);

/// Size 0x3F90.
typedef struct fldMypalaceMovieWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 curIndex; ///< 0x6
    f32 volume; ///< 0x8
    s16 imageIdx; ///< 0xC
    s16 prevIdx; ///< 0xE
    s16 nextIdx; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s16 lastIdx; ///< 0x14
    u8 unk16[6]; ///< 0x16
    s32 selIdx; ///< 0x1C
    u8 unk20[108]; ///< 0x20
    f32 fadeVolume; ///< 0x8C
    u8 unk90[284]; ///< 0x90
    f32 subVolume; ///< 0x1AC
    u8 unk1b0[12]; ///< 0x1B0
    s8 isPlaying; ///< 0x1BC
    u8 unk1bd[5549]; ///< 0x1BD
    s16 imageCount; ///< 0x176A
    u8 unk176c[5962]; ///< 0x176C
    fldMypalaceMovieHeader header; ///< 0x2EB6
    u8 unk3006[10]; ///< 0x3006
    s64 pImageTable; ///< 0x3010
    fldViewLayout layout; ///< 0x3018
    u8 unk3060[872]; ///< 0x3060
    fldViewFadeParam galleryParam; ///< 0x33C8
    u8 unk3474[12]; ///< 0x3474
    s64 pMovieData; ///< 0x3480
    u8 unk3488[144]; ///< 0x3488
    s64 pMovieSlot; ///< 0x3518
    u8 unk3520[8]; ///< 0x3520
    s64 pTexture; ///< 0x3528
    u8 unk3530[972]; ///< 0x3530
    s32 ringIdx; ///< 0x38FC
    u8 unk3900[1664]; ///< 0x3900
    s64 pResrcUnit; ///< 0x3F80
    s64 pNode; ///< 0x3F88
} fldMypalaceMovieWork;
SIZE_ASSERT(fldMypalaceMovieWork, 16272);
OFFSET_ASSERT(fldMypalaceMovieWork, flags, 0);
OFFSET_ASSERT(fldMypalaceMovieWork, unk2, 2);
OFFSET_ASSERT(fldMypalaceMovieWork, curIndex, 6);
OFFSET_ASSERT(fldMypalaceMovieWork, volume, 8);
OFFSET_ASSERT(fldMypalaceMovieWork, imageIdx, 12);
OFFSET_ASSERT(fldMypalaceMovieWork, prevIdx, 14);
OFFSET_ASSERT(fldMypalaceMovieWork, nextIdx, 16);
OFFSET_ASSERT(fldMypalaceMovieWork, unk12, 18);
OFFSET_ASSERT(fldMypalaceMovieWork, lastIdx, 20);
OFFSET_ASSERT(fldMypalaceMovieWork, unk16, 22);
OFFSET_ASSERT(fldMypalaceMovieWork, selIdx, 28);
OFFSET_ASSERT(fldMypalaceMovieWork, unk20, 32);
OFFSET_ASSERT(fldMypalaceMovieWork, fadeVolume, 140);
OFFSET_ASSERT(fldMypalaceMovieWork, unk90, 144);
OFFSET_ASSERT(fldMypalaceMovieWork, subVolume, 428);
OFFSET_ASSERT(fldMypalaceMovieWork, unk1b0, 432);
OFFSET_ASSERT(fldMypalaceMovieWork, isPlaying, 444);
OFFSET_ASSERT(fldMypalaceMovieWork, unk1bd, 445);
OFFSET_ASSERT(fldMypalaceMovieWork, imageCount, 5994);
OFFSET_ASSERT(fldMypalaceMovieWork, unk176c, 5996);
OFFSET_ASSERT(fldMypalaceMovieWork, header, 11958);
OFFSET_ASSERT(fldMypalaceMovieWork, unk3006, 12294);
OFFSET_ASSERT(fldMypalaceMovieWork, pImageTable, 12304);
OFFSET_ASSERT(fldMypalaceMovieWork, layout, 12312);
OFFSET_ASSERT(fldMypalaceMovieWork, unk3060, 12384);
OFFSET_ASSERT(fldMypalaceMovieWork, galleryParam, 13256);
OFFSET_ASSERT(fldMypalaceMovieWork, unk3474, 13428);
OFFSET_ASSERT(fldMypalaceMovieWork, pMovieData, 13440);
OFFSET_ASSERT(fldMypalaceMovieWork, unk3488, 13448);
OFFSET_ASSERT(fldMypalaceMovieWork, pMovieSlot, 13592);
OFFSET_ASSERT(fldMypalaceMovieWork, unk3520, 13600);
OFFSET_ASSERT(fldMypalaceMovieWork, pTexture, 13608);
OFFSET_ASSERT(fldMypalaceMovieWork, unk3530, 13616);
OFFSET_ASSERT(fldMypalaceMovieWork, ringIdx, 14588);
OFFSET_ASSERT(fldMypalaceMovieWork, unk3900, 14592);
OFFSET_ASSERT(fldMypalaceMovieWork, pResrcUnit, 16256);
OFFSET_ASSERT(fldMypalaceMovieWork, pNode, 16264);

/// Size 0x11.
typedef struct fldMypalaceSelectHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldMypalaceSelectHandle;
SIZE_ASSERT(fldMypalaceSelectHandle, 17);
OFFSET_ASSERT(fldMypalaceSelectHandle, unk0, 0);
OFFSET_ASSERT(fldMypalaceSelectHandle, unk10, 16);

/// Size 0x58.
typedef struct fldMypalaceSelectView_tag
{
    u8 unk0[8]; ///< 0x0
    s64 inputList; ///< 0x8
    u8 unk10[48]; ///< 0x10
    s64 pItems; ///< 0x40
    fldMypalaceViewHandle *pViewHandle; ///< 0x48
    fldMypalaceSelectHandle *pSelectHandle; ///< 0x50
} fldMypalaceSelectView;
SIZE_ASSERT(fldMypalaceSelectView, 88);
OFFSET_ASSERT(fldMypalaceSelectView, unk0, 0);
OFFSET_ASSERT(fldMypalaceSelectView, inputList, 8);
OFFSET_ASSERT(fldMypalaceSelectView, unk10, 16);
OFFSET_ASSERT(fldMypalaceSelectView, pItems, 64);
OFFSET_ASSERT(fldMypalaceSelectView, pViewHandle, 72);
OFFSET_ASSERT(fldMypalaceSelectView, pSelectHandle, 80);

/// Size 0x11.
typedef struct fldMypalaceViewHandle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 isReady; ///< 0x10
} fldMypalaceViewHandle;
SIZE_ASSERT(fldMypalaceViewHandle, 17);
OFFSET_ASSERT(fldMypalaceViewHandle, unk0, 0);
OFFSET_ASSERT(fldMypalaceViewHandle, isReady, 16);

/// Size 0x58.
typedef struct fldMypalaceViewRefs_tag
{
    s64 pVtbl; ///< 0x0
    utlAllocator *pAlloc; ///< 0x8
    s64 pNodeBase; ///< 0x10
    s64 pRefMain; ///< 0x18
    u8 unk20[16]; ///< 0x20
    s64 pRefSub; ///< 0x30
    s64 pCounter; ///< 0x38
    s64 pRefAux; ///< 0x40
    s64 pRefExtra; ///< 0x48
    s64 pRefLast; ///< 0x50
} fldMypalaceViewRefs;
SIZE_ASSERT(fldMypalaceViewRefs, 88);
OFFSET_ASSERT(fldMypalaceViewRefs, pVtbl, 0);
OFFSET_ASSERT(fldMypalaceViewRefs, pAlloc, 8);
OFFSET_ASSERT(fldMypalaceViewRefs, pNodeBase, 16);
OFFSET_ASSERT(fldMypalaceViewRefs, pRefMain, 24);
OFFSET_ASSERT(fldMypalaceViewRefs, unk20, 32);
OFFSET_ASSERT(fldMypalaceViewRefs, pRefSub, 48);
OFFSET_ASSERT(fldMypalaceViewRefs, pCounter, 56);
OFFSET_ASSERT(fldMypalaceViewRefs, pRefAux, 64);
OFFSET_ASSERT(fldMypalaceViewRefs, pRefExtra, 72);
OFFSET_ASSERT(fldMypalaceViewRefs, pRefLast, 80);

/// Size 0x10.
typedef struct fldRainDirVec_tag
{
    f32 dirBase; ///< 0x0
    f32 dirX; ///< 0x4
    f32 dirY; ///< 0x8
    f32 dirZ; ///< 0xC
} fldRainDirVec;
SIZE_ASSERT(fldRainDirVec, 16);
OFFSET_ASSERT(fldRainDirVec, dirBase, 0);
OFFSET_ASSERT(fldRainDirVec, dirX, 4);
OFFSET_ASSERT(fldRainDirVec, dirY, 8);
OFFSET_ASSERT(fldRainDirVec, dirZ, 12);

/// Size 0x3328.
typedef struct fldMypalace_tag
{
    u8 unk0[80]; ///< 0x0
    fldScrollState scrollState; ///< 0x50
    fldSlotTable slotTable; ///< 0xA0
    fldToggle toggle; ///< 0x9A8
    u8 unk9a9[703]; ///< 0x9A9
    fldMotion motionA; ///< 0xC68
    fldMotion motionB; ///< 0xCAC
    u8 unkcf0[8]; ///< 0xCF0
    fldMotion motionC; ///< 0xCF8
    fldMotion motionD; ///< 0xD3C
    fldPairedValue pairedValueA; ///< 0xD80
    fldPairedValue pairedValueB; ///< 0xD94
    fldPairedValue pairedValueC; ///< 0xDA8
    fldGalleryPulse pulseA; ///< 0xDBC
    fldGalleryPulse pulseB; ///< 0xDE0
    u8 unke04[4]; ///< 0xE04
    fldRainDirVec rainDirVec; ///< 0xE08
    u8 unke18[8696]; ///< 0xE18
    s64 pEntries; ///< 0x3010
    fldTimedValue timedValue; ///< 0x3018
    u8 unk3054[12]; ///< 0x3054
    fldTweenTimer tweenTimer; ///< 0x3060
    u8 unk3070[216]; ///< 0x3070
    fldTweenState tweenState; ///< 0x3148
    u8 unk3238[224]; ///< 0x3238
    f32 posX; ///< 0x3318
    f32 posY; ///< 0x331C
    f32 velX; ///< 0x3320
    f32 velY; ///< 0x3324
} fldMypalace;
SIZE_ASSERT(fldMypalace, 13096);
OFFSET_ASSERT(fldMypalace, unk0, 0);
OFFSET_ASSERT(fldMypalace, scrollState, 80);
OFFSET_ASSERT(fldMypalace, slotTable, 160);
OFFSET_ASSERT(fldMypalace, toggle, 2472);
OFFSET_ASSERT(fldMypalace, unk9a9, 2473);
OFFSET_ASSERT(fldMypalace, motionA, 3176);
OFFSET_ASSERT(fldMypalace, motionB, 3244);
OFFSET_ASSERT(fldMypalace, unkcf0, 3312);
OFFSET_ASSERT(fldMypalace, motionC, 3320);
OFFSET_ASSERT(fldMypalace, motionD, 3388);
OFFSET_ASSERT(fldMypalace, pairedValueA, 3456);
OFFSET_ASSERT(fldMypalace, pairedValueB, 3476);
OFFSET_ASSERT(fldMypalace, pairedValueC, 3496);
OFFSET_ASSERT(fldMypalace, pulseA, 3516);
OFFSET_ASSERT(fldMypalace, pulseB, 3552);
OFFSET_ASSERT(fldMypalace, unke04, 3588);
OFFSET_ASSERT(fldMypalace, rainDirVec, 3592);
OFFSET_ASSERT(fldMypalace, unke18, 3608);
OFFSET_ASSERT(fldMypalace, pEntries, 12304);
OFFSET_ASSERT(fldMypalace, timedValue, 12312);
OFFSET_ASSERT(fldMypalace, unk3054, 12372);
OFFSET_ASSERT(fldMypalace, tweenTimer, 12384);
OFFSET_ASSERT(fldMypalace, unk3070, 12400);
OFFSET_ASSERT(fldMypalace, tweenState, 12616);
OFFSET_ASSERT(fldMypalace, unk3238, 12856);
OFFSET_ASSERT(fldMypalace, posX, 13080);
OFFSET_ASSERT(fldMypalace, posY, 13084);
OFFSET_ASSERT(fldMypalace, velX, 13088);
OFFSET_ASSERT(fldMypalace, velY, 13092);

/// Size 0x18.
typedef struct fldSelectAllocNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 allocArg; ///< 0x10
} fldSelectAllocNode;
SIZE_ASSERT(fldSelectAllocNode, 24);
OFFSET_ASSERT(fldSelectAllocNode, unk0, 0);
OFFSET_ASSERT(fldSelectAllocNode, allocArg, 16);

/// Size 0x8.
typedef struct fldSelectAllocator_tag
{
    fldSelectAllocNode *pNode; ///< 0x0
} fldSelectAllocator;
SIZE_ASSERT(fldSelectAllocator, 8);
OFFSET_ASSERT(fldSelectAllocator, pNode, 0);

/// Size 0x11.
typedef struct fldSelectBinding_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldSelectBinding;
SIZE_ASSERT(fldSelectBinding, 17);
OFFSET_ASSERT(fldSelectBinding, unk0, 0);
OFFSET_ASSERT(fldSelectBinding, unk10, 16);

/// Size 0x58.
class fldTypedObject
{
public:
    fldTypedObjectOwner *m_pOwner; ///< 0x8
    s64 m_pArray; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_ArrayState; ///< 0x20
    fldTypedObjectFields *m_pNode; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_pRef38; ///< 0x38
    s64 m_pRef40; ///< 0x40
    s64 m_pRef48; ///< 0x48
    s64 m_pRef50; ///< 0x50

    virtual u32 *dtor();
    virtual u32 *TypedObjectDelete();
    virtual s64 TypedObjectGetType();
    ~fldTypedObject();
};
SIZE_ASSERT(fldTypedObject, 88);
OFFSET_ASSERT(fldTypedObject, m_pOwner, 8);
OFFSET_ASSERT(fldTypedObject, m_pArray, 16);
OFFSET_ASSERT(fldTypedObject, m_unk18, 24);
OFFSET_ASSERT(fldTypedObject, m_ArrayState, 32);
OFFSET_ASSERT(fldTypedObject, m_pNode, 40);
OFFSET_ASSERT(fldTypedObject, m_unk30, 48);
OFFSET_ASSERT(fldTypedObject, m_pRef38, 56);
OFFSET_ASSERT(fldTypedObject, m_pRef40, 64);
OFFSET_ASSERT(fldTypedObject, m_pRef48, 72);
OFFSET_ASSERT(fldTypedObject, m_pRef50, 80);

/// Size 0x20.
typedef struct fldTypedObjectField_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} fldTypedObjectField;
SIZE_ASSERT(fldTypedObjectField, 32);
OFFSET_ASSERT(fldTypedObjectField, unk0, 0);
OFFSET_ASSERT(fldTypedObjectField, unk18, 24);

/// Size 0x8.
typedef struct fldTypedObjectFields_tag
{
    fldTypedObjectField *unk0; ///< 0x0
} fldTypedObjectFields;
SIZE_ASSERT(fldTypedObjectFields, 8);
OFFSET_ASSERT(fldTypedObjectFields, unk0, 0);

/// Size 0x20.
typedef struct fldTypedObjectOwnerSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFunc; ///< 0x18
} fldTypedObjectOwnerSlot;
SIZE_ASSERT(fldTypedObjectOwnerSlot, 32);
OFFSET_ASSERT(fldTypedObjectOwnerSlot, unk0, 0);
OFFSET_ASSERT(fldTypedObjectOwnerSlot, pFunc, 24);

/// Size 0x8.
typedef struct fldTypedObjectOwner_tag
{
    fldTypedObjectOwnerSlot *pSlot; ///< 0x0
} fldTypedObjectOwner;
SIZE_ASSERT(fldTypedObjectOwner, 8);
OFFSET_ASSERT(fldTypedObjectOwner, pSlot, 0);

/// Size 0x58.
typedef struct fldTypedObject_tag
{
    s64 pVtable; ///< 0x0
    fldTypedObjectOwner *unk8; ///< 0x8
    s64 pBuf; ///< 0x10
    s64 handle; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    fldTypedObjectFields *pFields; ///< 0x28
    s64 pFieldObj; ///< 0x30
    s64 pRefA; ///< 0x38
    s64 pRefB; ///< 0x40
    s64 pRefC; ///< 0x48
    s64 pRefD; ///< 0x50
} fldTypedObject_t;
SIZE_ASSERT(fldTypedObject_t, 88);
OFFSET_ASSERT(fldTypedObject_t, pVtable, 0);
OFFSET_ASSERT(fldTypedObject_t, unk8, 8);
OFFSET_ASSERT(fldTypedObject_t, pBuf, 16);
OFFSET_ASSERT(fldTypedObject_t, handle, 24);
OFFSET_ASSERT(fldTypedObject_t, flags, 32);
OFFSET_ASSERT(fldTypedObject_t, unk24, 36);
OFFSET_ASSERT(fldTypedObject_t, pFields, 40);
OFFSET_ASSERT(fldTypedObject_t, pFieldObj, 48);
OFFSET_ASSERT(fldTypedObject_t, pRefA, 56);
OFFSET_ASSERT(fldTypedObject_t, pRefB, 64);
OFFSET_ASSERT(fldTypedObject_t, pRefC, 72);
OFFSET_ASSERT(fldTypedObject_t, pRefD, 80);

/// Size 0x18.
typedef struct fldVideoViewerAllocatorSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCreate; ///< 0x10
} fldVideoViewerAllocatorSlot;
SIZE_ASSERT(fldVideoViewerAllocatorSlot, 24);
OFFSET_ASSERT(fldVideoViewerAllocatorSlot, unk0, 0);
OFFSET_ASSERT(fldVideoViewerAllocatorSlot, pCreate, 16);

/// Size 0x8.
typedef struct fldVideoViewerAllocator_tag
{
    fldVideoViewerAllocatorSlot *pSlot; ///< 0x0
} fldVideoViewerAllocator;
SIZE_ASSERT(fldVideoViewerAllocator, 8);
OFFSET_ASSERT(fldVideoViewerAllocator, pSlot, 0);

/// Size 0x8.
typedef struct fldVideoViewerDrawParam_tag
{
    s16 flags; ///< 0x0
    s16 drawKind; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldVideoViewerDrawParam;
SIZE_ASSERT(fldVideoViewerDrawParam, 8);
OFFSET_ASSERT(fldVideoViewerDrawParam, flags, 0);
OFFSET_ASSERT(fldVideoViewerDrawParam, drawKind, 2);
OFFSET_ASSERT(fldVideoViewerDrawParam, unk4, 4);

/// Size 0xC.
typedef struct fldVideoViewerImageEntry_tag
{
    s16 type; ///< 0x0
    u8 unk2[6]; ///< 0x2
    u16 movieId; ///< 0x8
    u8 unka[2]; ///< 0xA
} fldVideoViewerImageEntry;
SIZE_ASSERT(fldVideoViewerImageEntry, 12);
OFFSET_ASSERT(fldVideoViewerImageEntry, type, 0);
OFFSET_ASSERT(fldVideoViewerImageEntry, unk2, 2);
OFFSET_ASSERT(fldVideoViewerImageEntry, movieId, 8);
OFFSET_ASSERT(fldVideoViewerImageEntry, unka, 10);

/// Size 0x3900.
typedef struct fldVideoViewerImageWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[10]; ///< 0x2
    s16 curIndex; ///< 0xC
    s16 prevIndex; ///< 0xE
    s16 nextIndex; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s16 savedIndex; ///< 0x14
    u8 unk16[10]; ///< 0x16
    s16 imageIds[9]; ///< 0x20
    s16 scrollPos; ///< 0x32
    s16 scrollMax; ///< 0x34
    u8 unk36[12242]; ///< 0x36
    s64 startTick; ///< 0x3008
    s64 pImageEntries; ///< 0x3010
    fldViewLayout viewLayout; ///< 0x3018
    u8 unk3060[2204]; ///< 0x3060
    s32 ringHead; ///< 0x38FC
} fldVideoViewerImageWork;
SIZE_ASSERT(fldVideoViewerImageWork, 14592);
OFFSET_ASSERT(fldVideoViewerImageWork, flags, 0);
OFFSET_ASSERT(fldVideoViewerImageWork, unk2, 2);
OFFSET_ASSERT(fldVideoViewerImageWork, curIndex, 12);
OFFSET_ASSERT(fldVideoViewerImageWork, prevIndex, 14);
OFFSET_ASSERT(fldVideoViewerImageWork, nextIndex, 16);
OFFSET_ASSERT(fldVideoViewerImageWork, unk12, 18);
OFFSET_ASSERT(fldVideoViewerImageWork, savedIndex, 20);
OFFSET_ASSERT(fldVideoViewerImageWork, unk16, 22);
OFFSET_ASSERT(fldVideoViewerImageWork, imageIds, 32);
OFFSET_ASSERT(fldVideoViewerImageWork, scrollPos, 50);
OFFSET_ASSERT(fldVideoViewerImageWork, scrollMax, 52);
OFFSET_ASSERT(fldVideoViewerImageWork, unk36, 54);
OFFSET_ASSERT(fldVideoViewerImageWork, startTick, 12296);
OFFSET_ASSERT(fldVideoViewerImageWork, pImageEntries, 12304);
OFFSET_ASSERT(fldVideoViewerImageWork, viewLayout, 12312);
OFFSET_ASSERT(fldVideoViewerImageWork, unk3060, 12384);
OFFSET_ASSERT(fldVideoViewerImageWork, ringHead, 14588);

/// Size 0x58.
typedef struct fldVideoViewerMouseWork_tag
{
    u8 unk0[8]; ///< 0x0
    fldSelectAllocator *pAllocator; ///< 0x8
    u8 unk10[48]; ///< 0x10
    s64 pViewItems; ///< 0x40
    u8 unk48[8]; ///< 0x48
    fldSelectBinding *pSelectList; ///< 0x50
} fldVideoViewerMouseWork;
SIZE_ASSERT(fldVideoViewerMouseWork, 88);
OFFSET_ASSERT(fldVideoViewerMouseWork, unk0, 0);
OFFSET_ASSERT(fldVideoViewerMouseWork, pAllocator, 8);
OFFSET_ASSERT(fldVideoViewerMouseWork, unk10, 16);
OFFSET_ASSERT(fldVideoViewerMouseWork, pViewItems, 64);
OFFSET_ASSERT(fldVideoViewerMouseWork, unk48, 72);
OFFSET_ASSERT(fldVideoViewerMouseWork, pSelectList, 80);

/// Size 0x58.
typedef struct fldVideoViewerPlayer_tag
{
    u8 unk0[80]; ///< 0x0
    fldVideoViewerSelectList *pSelectList; ///< 0x50
} fldVideoViewerPlayer;
SIZE_ASSERT(fldVideoViewerPlayer, 88);
OFFSET_ASSERT(fldVideoViewerPlayer, unk0, 0);
OFFSET_ASSERT(fldVideoViewerPlayer, pSelectList, 80);

/// Size 0x10.
typedef struct fldVideoViewerSelectEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pValueSet; ///< 0x8
} fldVideoViewerSelectEntry;
SIZE_ASSERT(fldVideoViewerSelectEntry, 16);
OFFSET_ASSERT(fldVideoViewerSelectEntry, unk0, 0);
OFFSET_ASSERT(fldVideoViewerSelectEntry, pValueSet, 8);

/// Size 0x40.
typedef struct fldVideoViewerSelectList_tag
{
    u8 unk0[56]; ///< 0x0
    fldVideoViewerSelectEntry *pEntry; ///< 0x38
} fldVideoViewerSelectList;
SIZE_ASSERT(fldVideoViewerSelectList, 64);
OFFSET_ASSERT(fldVideoViewerSelectList, unk0, 0);
OFFSET_ASSERT(fldVideoViewerSelectList, pEntry, 56);

/// Size 0x11.
typedef struct fldVideoViewerTexture_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} fldVideoViewerTexture;
SIZE_ASSERT(fldVideoViewerTexture, 17);
OFFSET_ASSERT(fldVideoViewerTexture, unk0, 0);
OFFSET_ASSERT(fldVideoViewerTexture, unk10, 16);

/// Size 0x3F90.
typedef struct fldVideoViewerTitle_tag
{
    u8 unk0[6]; ///< 0x0
    s16 state; ///< 0x6
    u8 unk8[16248]; ///< 0x8
    fldMypalaceModelHandle *pModel; ///< 0x3F80
    s64 pNode; ///< 0x3F88
} fldVideoViewerTitle;
SIZE_ASSERT(fldVideoViewerTitle, 16272);
OFFSET_ASSERT(fldVideoViewerTitle, unk0, 0);
OFFSET_ASSERT(fldVideoViewerTitle, state, 6);
OFFSET_ASSERT(fldVideoViewerTitle, unk8, 8);
OFFSET_ASSERT(fldVideoViewerTitle, pModel, 16256);
OFFSET_ASSERT(fldVideoViewerTitle, pNode, 16264);

/// Size 0x50.
typedef struct fldVideoViewer_tag
{
    u8 unk0[8]; ///< 0x0
    fldVideoViewerAllocator *pAllocator; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 unk28; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s64 pViewItems; ///< 0x40
    fldVideoViewerTexture *pSlider; ///< 0x48
} fldVideoViewer;
SIZE_ASSERT(fldVideoViewer, 80);
OFFSET_ASSERT(fldVideoViewer, unk0, 0);
OFFSET_ASSERT(fldVideoViewer, pAllocator, 8);
OFFSET_ASSERT(fldVideoViewer, unk10, 16);
OFFSET_ASSERT(fldVideoViewer, unk18, 24);
OFFSET_ASSERT(fldVideoViewer, unk20, 32);
OFFSET_ASSERT(fldVideoViewer, unk28, 40);
OFFSET_ASSERT(fldVideoViewer, unk30, 48);
OFFSET_ASSERT(fldVideoViewer, pViewItems, 64);
OFFSET_ASSERT(fldVideoViewer, pSlider, 72);

/// Size 0x3320.
typedef struct fldWipeEffectWork_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    s16 kind; ///< 0x2
    u8 unk4[13076]; ///< 0x4
    f32 posX; ///< 0x3318
    f32 posY; ///< 0x331C
} fldWipeEffectWork;
SIZE_ASSERT(fldWipeEffectWork, 13088);
OFFSET_ASSERT(fldWipeEffectWork, unk0, 0);
OFFSET_ASSERT(fldWipeEffectWork, flags, 1);
OFFSET_ASSERT(fldWipeEffectWork, kind, 2);
OFFSET_ASSERT(fldWipeEffectWork, unk4, 4);
OFFSET_ASSERT(fldWipeEffectWork, posX, 13080);
OFFSET_ASSERT(fldWipeEffectWork, posY, 13084);

/// Size 0x4160.
typedef struct fldWipeSpriteWork_tag
{
    u8 unk0[16732]; ///< 0x0
    f32 scale; ///< 0x415C
} fldWipeSpriteWork;
SIZE_ASSERT(fldWipeSpriteWork, 16736);
OFFSET_ASSERT(fldWipeSpriteWork, unk0, 0);
OFFSET_ASSERT(fldWipeSpriteWork, scale, 16732);

/// Size 0x48.
typedef struct subVideoViewerTaskObject_tag
{
    s64 pOps; ///< 0x0
    s64 pInputSource; ///< 0x8
    u8 unk10[48]; ///< 0x10
    s64 pRefObj; ///< 0x40
} subVideoViewerTaskObject;
SIZE_ASSERT(subVideoViewerTaskObject, 72);
OFFSET_ASSERT(subVideoViewerTaskObject, pOps, 0);
OFFSET_ASSERT(subVideoViewerTaskObject, pInputSource, 8);
OFFSET_ASSERT(subVideoViewerTaskObject, unk10, 16);
OFFSET_ASSERT(subVideoViewerTaskObject, pRefObj, 64);

extern "C" {
s64 fldVideoViewerStart(void);
s64 fldVideoViewerUpdate(fldLightContext *a0, f32 a1) HIDDEN;
s64 fldNpcDataTaskDestroy(gfdTask *a0) HIDDEN;
s32 fldVideoViewerIsReady(void);
void fldEvtFileSetFlag(s64 a0);
void fldEvtFileRelease(void);
s64 evtFileEventUpdate(gfdTask *a0) HIDDEN;
s64 fldNpcFreeTaskWork(gfdTask *a0) HIDDEN;
u32 *fldMypalaceReleaseView(fldMypalaceViewRefs *pRefs);
void fldVideoViewerSyncSelect(fldVideoViewerPlayer *a0);
s64 subVideoViewerBindSwitch(subVideoViewerTaskObject *a0, s64 a1, s64 a3);
void fldMypalaceCreateSelectView(fldMypalaceSelectView *pView, f32 *pRect, u32 count);
u32 *fldVideoViewerMouseInit(fldVideoViewerMouseWork *a0);
void fldMypalaceInitVideoViewer(fldVideoViewer *a0);
s64 fldVideoViewerSetTexture(fldVideoViewer *a0, s64 a1, s64 a2);
s64 fldVideoViewerBindSwitches(void *a1, s64 a2, s64 a3);
void subMypalaceUpdate(fldMypalace *a0, f32 a1);
void subVideoViewerWorkInit(fclVideoViewerWork *a0);
s64 subVideoViewerStart(void);
s64 fldMypalaceVideoViewerTaskUpdate(gfdTask *a0, long double a1) HIDDEN;
void fldVideoViewerEnd(gfdTask *pTask) HIDDEN;
s64 fclScript_START_VIDEO_VIEWER(void);
void fldTypedObjectDelete(fldTypedObject *pObj);
s64 fldTypedObjectGetType(void);
void royalMypalaceMovieUpdate(fldMypalaceMovieWork *a0, u16 a1);
bool fldMypalaceAttachMovieModel(fldVideoViewerTitle *pTitle);
void fldVideoViewerRequestImage(fldVideoViewerImageWork *a0);
void fldVideoViewerDrawFill(void *pTask, fldVideoViewerDrawParam *pParam) HIDDEN;
void subVideoViewerDraw(s64 a0, fclVideoViewerDrawState *a1) HIDDEN;
sprWork_s *fldDrawWipeSprite(s64 a0, fldWipeSpriteWork *pWork) HIDDEN;
void fldDrawWipeEffect(s64 a0, fldWipeEffectWork *a1) HIDDEN;
s64 fldVideoViewerImageStart(fldVideoViewerImageWork *a0, fldVideoViewerImageEntry *a1);
extern f32 royalMypalaceMoviePosTable[8] HIDDEN;
extern f32 royalMypalaceMovieSizeTable[8] HIDDEN;
extern u32 SUB_VIDEO_VIEWER_TAB_SPR_IDS[3] HIDDEN;
extern u32 SUB_VIDEO_VIEWER_KEY_ICON_COLORS[3] HIDDEN;
extern const char *fldMypalaceVideoTaskName;
extern _VmathPoint3 fldMypalaceMoviePos HIDDEN;
extern _VmathPoint3 fldMypalaceMovieScale HIDDEN;
extern gfdTask *fldVideoViewerTask HIDDEN;
extern void *gameViewerPtrData HIDDEN;
extern gfdTask *gameViewerStateData HIDDEN;
extern void *fldVideoViewerDetailName HIDDEN;
extern void *fldVideoViewerNextData HIDDEN;
extern void *fldVideoViewerNextName HIDDEN;
extern void *fldVideoViewerPrevData HIDDEN;
extern void *fldVideoViewerPrevName HIDDEN;
extern void *fldVideoViewerDetailData HIDDEN;
}
