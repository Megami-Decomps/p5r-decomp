#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x160.
typedef struct cmpDrawAnimNum_tag
{
    u8 unk0[216]; ///< 0x0
    f32 posX; ///< 0xD8
    f32 posY; ///< 0xDC
    f32 posFromX; ///< 0xE0
    f32 posFromY; ///< 0xE4
    f32 posToX; ///< 0xE8
    f32 posToY; ///< 0xEC
    f32 sizeX; ///< 0xF0
    f32 sizeY; ///< 0xF4
    f32 sizeFromX; ///< 0xF8
    f32 sizeFromY; ///< 0xFC
    f32 sizeToX; ///< 0x100
    f32 sizeToY; ///< 0x104
    u8 unk108[64]; ///< 0x108
    f32 slideTime; ///< 0x148
    f32 fadeTime; ///< 0x14C
    f32 slideDuration; ///< 0x150
    f32 fadeDuration; ///< 0x154
    u8 slideDone; ///< 0x158
    u8 fadeDone; ///< 0x159
    u8 unk15a[2]; ///< 0x15A
    f32 slideBegin; ///< 0x15C
} cmpDrawAnimNum;
SIZE_ASSERT(cmpDrawAnimNum, 352);
OFFSET_ASSERT(cmpDrawAnimNum, unk0, 0);
OFFSET_ASSERT(cmpDrawAnimNum, posX, 216);
OFFSET_ASSERT(cmpDrawAnimNum, posY, 220);
OFFSET_ASSERT(cmpDrawAnimNum, posFromX, 224);
OFFSET_ASSERT(cmpDrawAnimNum, posFromY, 228);
OFFSET_ASSERT(cmpDrawAnimNum, posToX, 232);
OFFSET_ASSERT(cmpDrawAnimNum, posToY, 236);
OFFSET_ASSERT(cmpDrawAnimNum, sizeX, 240);
OFFSET_ASSERT(cmpDrawAnimNum, sizeY, 244);
OFFSET_ASSERT(cmpDrawAnimNum, sizeFromX, 248);
OFFSET_ASSERT(cmpDrawAnimNum, sizeFromY, 252);
OFFSET_ASSERT(cmpDrawAnimNum, sizeToX, 256);
OFFSET_ASSERT(cmpDrawAnimNum, sizeToY, 260);
OFFSET_ASSERT(cmpDrawAnimNum, unk108, 264);
OFFSET_ASSERT(cmpDrawAnimNum, slideTime, 328);
OFFSET_ASSERT(cmpDrawAnimNum, fadeTime, 332);
OFFSET_ASSERT(cmpDrawAnimNum, slideDuration, 336);
OFFSET_ASSERT(cmpDrawAnimNum, fadeDuration, 340);
OFFSET_ASSERT(cmpDrawAnimNum, slideDone, 344);
OFFSET_ASSERT(cmpDrawAnimNum, fadeDone, 345);
OFFSET_ASSERT(cmpDrawAnimNum, unk15a, 346);
OFFSET_ASSERT(cmpDrawAnimNum, slideBegin, 348);

/// Size 0x170.
typedef struct cmpDrawAnimPos_tag
{
    u8 unk0[68]; ///< 0x0
    f32 animCur; ///< 0x44
    f32 animTimer; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 posX; ///< 0x50
    f32 posY; ///< 0x54
    f32 posFromX; ///< 0x58
    f32 posFromY; ///< 0x5C
    f32 posToX; ///< 0x60
    f32 posToY; ///< 0x64
    f32 sizeX; ///< 0x68
    f32 sizeY; ///< 0x6C
    f32 sizeFromX; ///< 0x70
    f32 sizeFromY; ///< 0x74
    f32 sizeToX; ///< 0x78
    f32 sizeToY; ///< 0x7C
    u8 unk80[64]; ///< 0x80
    f32 slideTime; ///< 0xC0
    f32 fadeTime; ///< 0xC4
    f32 slideDuration; ///< 0xC8
    f32 fadeDuration; ///< 0xCC
    u8 slideDone; ///< 0xD0
    u8 fadeDone; ///< 0xD1
    u8 unkd2[154]; ///< 0xD2
    u8 ready; ///< 0x16C
    u8 pad_16d[3]; ///< 0x16D
} cmpDrawAnimPos;
SIZE_ASSERT(cmpDrawAnimPos, 368);
OFFSET_ASSERT(cmpDrawAnimPos, unk0, 0);
OFFSET_ASSERT(cmpDrawAnimPos, animCur, 68);
OFFSET_ASSERT(cmpDrawAnimPos, animTimer, 72);
OFFSET_ASSERT(cmpDrawAnimPos, unk4c, 76);
OFFSET_ASSERT(cmpDrawAnimPos, posX, 80);
OFFSET_ASSERT(cmpDrawAnimPos, posY, 84);
OFFSET_ASSERT(cmpDrawAnimPos, posFromX, 88);
OFFSET_ASSERT(cmpDrawAnimPos, posFromY, 92);
OFFSET_ASSERT(cmpDrawAnimPos, posToX, 96);
OFFSET_ASSERT(cmpDrawAnimPos, posToY, 100);
OFFSET_ASSERT(cmpDrawAnimPos, sizeX, 104);
OFFSET_ASSERT(cmpDrawAnimPos, sizeY, 108);
OFFSET_ASSERT(cmpDrawAnimPos, sizeFromX, 112);
OFFSET_ASSERT(cmpDrawAnimPos, sizeFromY, 116);
OFFSET_ASSERT(cmpDrawAnimPos, sizeToX, 120);
OFFSET_ASSERT(cmpDrawAnimPos, sizeToY, 124);
OFFSET_ASSERT(cmpDrawAnimPos, unk80, 128);
OFFSET_ASSERT(cmpDrawAnimPos, slideTime, 192);
OFFSET_ASSERT(cmpDrawAnimPos, fadeTime, 196);
OFFSET_ASSERT(cmpDrawAnimPos, slideDuration, 200);
OFFSET_ASSERT(cmpDrawAnimPos, fadeDuration, 204);
OFFSET_ASSERT(cmpDrawAnimPos, slideDone, 208);
OFFSET_ASSERT(cmpDrawAnimPos, fadeDone, 209);
OFFSET_ASSERT(cmpDrawAnimPos, unkd2, 210);
OFFSET_ASSERT(cmpDrawAnimPos, ready, 364);

/// Size 0x178.
typedef struct cmpGaugeParam_tag
{
    u8 unk0[2]; ///< 0x0
    s16 kind; ///< 0x2
    u8 unk4[32]; ///< 0x4
    s32 initVal; ///< 0x24
    s32 maxVal; ///< 0x28
    f32 animTimer; ///< 0x2C
    f32 speed; ///< 0x30
    f32 curVal; ///< 0x34
    f32 rate; ///< 0x38
    u8 unk3c[8]; ///< 0x3C
    f32 dispVal; ///< 0x44
    f32 dispRate; ///< 0x48
    u8 unk4c[28]; ///< 0x4C
    f32 scaleX; ///< 0x68
    f32 scaleY; ///< 0x6C
    u8 unk70[16]; ///< 0x70
    f32 offset; ///< 0x80
    f32 unk84; ///< 0x84
    f32 unk88; ///< 0x88
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    f32 pivot; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 unka8; ///< 0xA8
    f32 unkac; ///< 0xAC
    f32 unkb0; ///< 0xB0
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    u8 unkc0[16]; ///< 0xC0
    u8 enabled; ///< 0xD0
    u8 unkd1[1]; ///< 0xD1
    u8 cacheId; ///< 0xD2
    u8 unkd3[29]; ///< 0xD3
    f32 sizeX; ///< 0xF0
    f32 sizeY; ///< 0xF4
    u8 unkf8[16]; ///< 0xF8
    f32 anchor; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    f32 unk124; ///< 0x124
    f32 barOffset; ///< 0x128
    f32 unk12c; ///< 0x12C
    f32 unk130; ///< 0x130
    f32 unk134; ///< 0x134
    f32 unk138; ///< 0x138
    f32 unk13c; ///< 0x13C
    f32 unk140; ///< 0x140
    f32 unk144; ///< 0x144
    f32 value; ///< 0x148
    u8 unk14c[14]; ///< 0x14C
    u8 alpha; ///< 0x15A
    u8 unk15b[1]; ///< 0x15B
    f32 threshold; ///< 0x15C
    s64 pSpr; ///< 0x160
    u8 fillEnabled; ///< 0x168
    u8 unk169[3]; ///< 0x169
    u8 showIcon; ///< 0x16C
    u8 showText; ///< 0x16D
    u8 unk16e[2]; ///< 0x16E
    s32 handle; ///< 0x170
    u8 pad_174[4]; ///< 0x174
} cmpGaugeParam;
SIZE_ASSERT(cmpGaugeParam, 376);
OFFSET_ASSERT(cmpGaugeParam, unk0, 0);
OFFSET_ASSERT(cmpGaugeParam, kind, 2);
OFFSET_ASSERT(cmpGaugeParam, unk4, 4);
OFFSET_ASSERT(cmpGaugeParam, initVal, 36);
OFFSET_ASSERT(cmpGaugeParam, maxVal, 40);
OFFSET_ASSERT(cmpGaugeParam, animTimer, 44);
OFFSET_ASSERT(cmpGaugeParam, speed, 48);
OFFSET_ASSERT(cmpGaugeParam, curVal, 52);
OFFSET_ASSERT(cmpGaugeParam, rate, 56);
OFFSET_ASSERT(cmpGaugeParam, unk3c, 60);
OFFSET_ASSERT(cmpGaugeParam, dispVal, 68);
OFFSET_ASSERT(cmpGaugeParam, dispRate, 72);
OFFSET_ASSERT(cmpGaugeParam, unk4c, 76);
OFFSET_ASSERT(cmpGaugeParam, scaleX, 104);
OFFSET_ASSERT(cmpGaugeParam, scaleY, 108);
OFFSET_ASSERT(cmpGaugeParam, unk70, 112);
OFFSET_ASSERT(cmpGaugeParam, offset, 128);
OFFSET_ASSERT(cmpGaugeParam, unk84, 132);
OFFSET_ASSERT(cmpGaugeParam, unk88, 136);
OFFSET_ASSERT(cmpGaugeParam, unk8c, 140);
OFFSET_ASSERT(cmpGaugeParam, unk90, 144);
OFFSET_ASSERT(cmpGaugeParam, unk94, 148);
OFFSET_ASSERT(cmpGaugeParam, unk98, 152);
OFFSET_ASSERT(cmpGaugeParam, unk9c, 156);
OFFSET_ASSERT(cmpGaugeParam, pivot, 160);
OFFSET_ASSERT(cmpGaugeParam, unka4, 164);
OFFSET_ASSERT(cmpGaugeParam, unka8, 168);
OFFSET_ASSERT(cmpGaugeParam, unkac, 172);
OFFSET_ASSERT(cmpGaugeParam, unkb0, 176);
OFFSET_ASSERT(cmpGaugeParam, unkb4, 180);
OFFSET_ASSERT(cmpGaugeParam, unkb8, 184);
OFFSET_ASSERT(cmpGaugeParam, unkbc, 188);
OFFSET_ASSERT(cmpGaugeParam, unkc0, 192);
OFFSET_ASSERT(cmpGaugeParam, enabled, 208);
OFFSET_ASSERT(cmpGaugeParam, unkd1, 209);
OFFSET_ASSERT(cmpGaugeParam, cacheId, 210);
OFFSET_ASSERT(cmpGaugeParam, unkd3, 211);
OFFSET_ASSERT(cmpGaugeParam, sizeX, 240);
OFFSET_ASSERT(cmpGaugeParam, sizeY, 244);
OFFSET_ASSERT(cmpGaugeParam, unkf8, 248);
OFFSET_ASSERT(cmpGaugeParam, anchor, 264);
OFFSET_ASSERT(cmpGaugeParam, unk10c, 268);
OFFSET_ASSERT(cmpGaugeParam, unk110, 272);
OFFSET_ASSERT(cmpGaugeParam, unk114, 276);
OFFSET_ASSERT(cmpGaugeParam, unk118, 280);
OFFSET_ASSERT(cmpGaugeParam, unk11c, 284);
OFFSET_ASSERT(cmpGaugeParam, unk120, 288);
OFFSET_ASSERT(cmpGaugeParam, unk124, 292);
OFFSET_ASSERT(cmpGaugeParam, barOffset, 296);
OFFSET_ASSERT(cmpGaugeParam, unk12c, 300);
OFFSET_ASSERT(cmpGaugeParam, unk130, 304);
OFFSET_ASSERT(cmpGaugeParam, unk134, 308);
OFFSET_ASSERT(cmpGaugeParam, unk138, 312);
OFFSET_ASSERT(cmpGaugeParam, unk13c, 316);
OFFSET_ASSERT(cmpGaugeParam, unk140, 320);
OFFSET_ASSERT(cmpGaugeParam, unk144, 324);
OFFSET_ASSERT(cmpGaugeParam, value, 328);
OFFSET_ASSERT(cmpGaugeParam, unk14c, 332);
OFFSET_ASSERT(cmpGaugeParam, alpha, 346);
OFFSET_ASSERT(cmpGaugeParam, unk15b, 347);
OFFSET_ASSERT(cmpGaugeParam, threshold, 348);
OFFSET_ASSERT(cmpGaugeParam, pSpr, 352);
OFFSET_ASSERT(cmpGaugeParam, fillEnabled, 360);
OFFSET_ASSERT(cmpGaugeParam, unk169, 361);
OFFSET_ASSERT(cmpGaugeParam, showIcon, 364);
OFFSET_ASSERT(cmpGaugeParam, showText, 365);
OFFSET_ASSERT(cmpGaugeParam, unk16e, 366);
OFFSET_ASSERT(cmpGaugeParam, handle, 368);

/// Size 0x28.
typedef struct fclMoneyPanelDrawData_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} fclMoneyPanelDrawData_t;
SIZE_ASSERT(fclMoneyPanelDrawData_t, 40);
OFFSET_ASSERT(fclMoneyPanelDrawData_t, unk0, 0);
OFFSET_ASSERT(fclMoneyPanelDrawData_t, unk8, 8);
OFFSET_ASSERT(fclMoneyPanelDrawData_t, unk10, 16);
OFFSET_ASSERT(fclMoneyPanelDrawData_t, unk18, 24);
OFFSET_ASSERT(fclMoneyPanelDrawData_t, unk20, 32);

/// Size 0x178.
typedef struct fclMoneyPanelState_tag
{
    u8 unk0[2]; ///< 0x0
    s16 state; ///< 0x2
    s16 itemId; ///< 0x4
    u8 unk6[26]; ///< 0x6
    s32 money; ///< 0x20
    f32 curAnimTime; ///< 0x24
    f32 animTime; ///< 0x28
    f32 digitDraw; ///< 0x2C
    f32 unk30; ///< 0x30
    u8 unk34[8]; ///< 0x34
    f32 sinRate; ///< 0x3C
    f32 sinAmp; ///< 0x40
    f32 rateCur; ///< 0x44
    f32 rateTarget; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s32 unk50; ///< 0x50
    s32 unk54; ///< 0x54
    u8 unk58[24]; ///< 0x58
    f32 fadeScale; ///< 0x70
    u8 unk74[20]; ///< 0x74
    f32 posX; ///< 0x88
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    f32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    f32 unk9c; ///< 0x9C
    f32 unka0; ///< 0xA0
    f32 unka4; ///< 0xA4
    f32 labelPosX; ///< 0xA8
    f32 unkac; ///< 0xAC
    f32 unkb0; ///< 0xB0
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    f32 unkbc; ///< 0xBC
    f32 unkc0; ///< 0xC0
    f32 unkc4; ///< 0xC4
    u8 unkc8[16]; ///< 0xC8
    u8 isShown; ///< 0xD8
    u8 unkd9[1]; ///< 0xD9
    u8 selIndex; ///< 0xDA
    u8 unkdb[29]; ///< 0xDB
    f32 unkf8; ///< 0xF8
    f32 unkfc; ///< 0xFC
    u8 unk100[98]; ///< 0x100
    u8 unk162; ///< 0x162
    u8 unk163[5]; ///< 0x163
    s64 unk168; ///< 0x168
    u8 isDone; ///< 0x170
    u8 unk171[2]; ///< 0x171
    u8 isBusy; ///< 0x173
    u8 unk174[2]; ///< 0x174
    u8 isEnabled; ///< 0x176
    u8 pad_177[1]; ///< 0x177
} fclMoneyPanelState;
SIZE_ASSERT(fclMoneyPanelState, 376);
OFFSET_ASSERT(fclMoneyPanelState, unk0, 0);
OFFSET_ASSERT(fclMoneyPanelState, state, 2);
OFFSET_ASSERT(fclMoneyPanelState, itemId, 4);
OFFSET_ASSERT(fclMoneyPanelState, unk6, 6);
OFFSET_ASSERT(fclMoneyPanelState, money, 32);
OFFSET_ASSERT(fclMoneyPanelState, curAnimTime, 36);
OFFSET_ASSERT(fclMoneyPanelState, animTime, 40);
OFFSET_ASSERT(fclMoneyPanelState, digitDraw, 44);
OFFSET_ASSERT(fclMoneyPanelState, unk30, 48);
OFFSET_ASSERT(fclMoneyPanelState, unk34, 52);
OFFSET_ASSERT(fclMoneyPanelState, sinRate, 60);
OFFSET_ASSERT(fclMoneyPanelState, sinAmp, 64);
OFFSET_ASSERT(fclMoneyPanelState, rateCur, 68);
OFFSET_ASSERT(fclMoneyPanelState, rateTarget, 72);
OFFSET_ASSERT(fclMoneyPanelState, unk4c, 76);
OFFSET_ASSERT(fclMoneyPanelState, unk50, 80);
OFFSET_ASSERT(fclMoneyPanelState, unk54, 84);
OFFSET_ASSERT(fclMoneyPanelState, unk58, 88);
OFFSET_ASSERT(fclMoneyPanelState, fadeScale, 112);
OFFSET_ASSERT(fclMoneyPanelState, unk74, 116);
OFFSET_ASSERT(fclMoneyPanelState, posX, 136);
OFFSET_ASSERT(fclMoneyPanelState, unk8c, 140);
OFFSET_ASSERT(fclMoneyPanelState, unk90, 144);
OFFSET_ASSERT(fclMoneyPanelState, unk94, 148);
OFFSET_ASSERT(fclMoneyPanelState, unk98, 152);
OFFSET_ASSERT(fclMoneyPanelState, unk9c, 156);
OFFSET_ASSERT(fclMoneyPanelState, unka0, 160);
OFFSET_ASSERT(fclMoneyPanelState, unka4, 164);
OFFSET_ASSERT(fclMoneyPanelState, labelPosX, 168);
OFFSET_ASSERT(fclMoneyPanelState, unkac, 172);
OFFSET_ASSERT(fclMoneyPanelState, unkb0, 176);
OFFSET_ASSERT(fclMoneyPanelState, unkb4, 180);
OFFSET_ASSERT(fclMoneyPanelState, unkb8, 184);
OFFSET_ASSERT(fclMoneyPanelState, unkbc, 188);
OFFSET_ASSERT(fclMoneyPanelState, unkc0, 192);
OFFSET_ASSERT(fclMoneyPanelState, unkc4, 196);
OFFSET_ASSERT(fclMoneyPanelState, unkc8, 200);
OFFSET_ASSERT(fclMoneyPanelState, isShown, 216);
OFFSET_ASSERT(fclMoneyPanelState, unkd9, 217);
OFFSET_ASSERT(fclMoneyPanelState, selIndex, 218);
OFFSET_ASSERT(fclMoneyPanelState, unkdb, 219);
OFFSET_ASSERT(fclMoneyPanelState, unkf8, 248);
OFFSET_ASSERT(fclMoneyPanelState, unkfc, 252);
OFFSET_ASSERT(fclMoneyPanelState, unk100, 256);
OFFSET_ASSERT(fclMoneyPanelState, unk162, 354);
OFFSET_ASSERT(fclMoneyPanelState, unk163, 355);
OFFSET_ASSERT(fclMoneyPanelState, unk168, 360);
OFFSET_ASSERT(fclMoneyPanelState, isDone, 368);
OFFSET_ASSERT(fclMoneyPanelState, unk171, 369);
OFFSET_ASSERT(fclMoneyPanelState, isBusy, 371);
OFFSET_ASSERT(fclMoneyPanelState, unk174, 372);
OFFSET_ASSERT(fclMoneyPanelState, isEnabled, 374);

#ifdef __cplusplus
extern "C" {
#endif
f32 cmpDrawSprGetHeight(sprWork_s *pSpr, s32 spriteId);
void cmpMiscSpriteDraw(sprWork_s *a0, s32 a1, s32 a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
void j_cmpDrawScreenSprite(sprWork_s *result, s32 a1, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void cmpDrawSprRenderCenterBase(sprWork_s *pSprM, s32 sprNo, f32 x, f32 y, f32 depth, u8 red, u8 green, u8 blue, u8 alpha, f32 scaleX, f32 scaleY, f32 mX, f32 mY, f32 rotate);
void cmpDrawSprRotateRenderThunk(sprWork_s *a0, s32 a1, char a2, u8 a3, u8 a4, u8 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);
void cmpSpriteDrawQuadEntry(s64 a1, s32 a2, cmpQuadCoords *a3, s32 a4, u8 a5, u8 a6, u8 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void cmpSpriteDrawQuadMirrorEntry(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void cmpSpriteDrawIndexedEntry(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void cmpDrawSprBlendRender(sprWork_s *a1, s32 a2, s32 a3, char a4, char a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
s64 cmpMsgFontSetPos(f32 a1, f32 a2, long double a3, s64 a4);
s64 cmpMesRectDraw(f32 *a0, _FRQ *a1);
s64 cmpMeasureTextEntry(s64 a1);
s64 cmpMiscDrawString(u32 a1, char a2, char a3, char *a4, s32 a5, u32 a6, f32 a7, f32 a8, f32 a9);
s64 cmpDrawFontDraw(u32 a0, char a1, char a2, char *a3, s32 a4, u32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
s64 j_fclDrawTextSetJitter(s64 a1, s64 a2, long double a3);
s64 j_fclDrawFontRotated(s32 a1, char a2, u8 a3, s64 a4, u32 a5, void *a6, f32 a7, f32 a8, long double a9, f32 a10);
_FRQ *j_itfFontDrawScaled(f32 x, f32 y, f32 z, u32 rgba, s32 style, s32 colno, s32 State, s32 id, s32 message);
s32 cmpGetItemSpriteIdA(s64 a1);
s32 cmpGetItemSpriteIdB(s64 a1);
s32 cmpItemSpriteId(s64 a1);
s32 cmpItemRowIndex(s64 a1);
s64 cmpDrawItemSprites(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9, f32 a10, f32 a11, f64 a12, f64 a13, f64 a14, f64 a15, f64 a16, f64 a17);
void cmpDrawItemIcon(sprWork_s *a1, u32 a2, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, long double a11, long double a12, long double a13, long double a14);
void cmpDrawItemPair(sprWork_s *a1, u32 a2, s32 a3, u8 a4, u8 a5, s32 a6, u8 a7, u8 a8, f32 a9, f32 a10, long double a11, long double a12, long double a13, long double a14, u8 a15);
void cmpSpriteDraw(s32 a0, u8 a1, u8 a2, u8 a3, s16 a4, s16 a5, s16 a6, f32 a7, f32 a8, long double a9, f32 a10);
void cmpDrawFontIcon(char a1, char a2, char a3, char a4, s16 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void cmpGaugeDraw(s64 a0, cmpGaugeParam *a1);
s64 cmpMoneyDrawUpdate(gfdTask *a1) HIDDEN;
s64 cmpSprTaskFree(gfdTask *a0) HIDDEN;
void fclCmpMoneyDrawStart(s64 a1);
s32 cmpDrawAnimPosUpdate(cmpDrawAnimPos *a0);
s32 cmpDrawAnimNumUpdate(cmpDrawAnimNum *a0);
void fclCmpMoneyDrawSetNormal(void);
s32 cmpChangeMoney(s32 delta, s32 waitForPanel, s32 kind);
gfdTask *fclCmpMoneyDrawSetClose(void);
gfdTask *fclMoneyPanelRequestClose(void);
s32 fclCmpMoneyDrawIsEnded(void);
void fclMoneyPanelDraw(s64 a0, fclMoneyPanelState *a1);
s64 fclMoneyPanelUpdate(gfdTask *a1) HIDDEN;
s64 fclMoneyPanelDestroy(gfdTask *a0) HIDDEN;
extern fclMoneyPanelDrawData_t fclMoneyPanelDrawData HIDDEN;
extern u32 CMP_ITEM_SPRITE_IDS[3] HIDDEN;
extern u32 CMP_ITEM_SPRITE_IDS_B[3] HIDDEN;
extern u32 CMP_ITEM_SPRITE_IDS_A[3] HIDDEN;
extern void(*cmpDrawOtCallback)(s64, void *) HIDDEN;
extern void(*fclMoneyPanelDrawFunc)(s64, void *) HIDDEN;
#ifdef __cplusplus
}
#endif
