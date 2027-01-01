#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x1B8.
typedef struct fldPanelMapWork_tag
{
    void *hParent; ///< 0x0
    void *hCurrent; ///< 0x8
    void *maskData; ///< 0x10
    u8 fieldRenderParam[36]; ///< 0x18
    u8 layerParam[8]; ///< 0x3C
    u8 wholePlayerEmphasis[20]; ///< 0x44
    u8 minimapAnim[12]; ///< 0x58
    u8 wholemapAnim[12]; ///< 0x64
    u8 northRenderParam[1]; ///< 0x70
    u8 unk71[3]; ///< 0x71
    u8 pad_74[4]; ///< 0x74
    f64 maskRenderParam[2]; ///< 0x78
    u8 mapScaleData[4]; ///< 0x88
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    VmathMatrix3 mRotZ; ///< 0x94
    _VmathVector3 v3OldPos; ///< 0xC4
    gfdCommonVec2 v2Center; ///< 0xD4
    gfdCommonVec2 v2Scroll; ///< 0xDC
    f32 deltaTime; ///< 0xE4
    f32 fWholeHeight; ///< 0xE8
    f32 baseAlpha; ///< 0xEC
    u8 unkf0[4]; ///< 0xF0
    u8 pad_f4[4]; ///< 0xF4
    void *hPartsMng; ///< 0xF8
    s16 partsRenderFlag[16]; ///< 0x100
    s16 state; ///< 0x120
    s16 flag; ///< 0x122
    s16 major; ///< 0x124
    s16 minor; ///< 0x126
    f64 mapMaskFadeData[16]; ///< 0x128
    s16 maskFadeUseFlg; ///< 0x1A8
    u8 nArriveLayerMax; ///< 0x1AA
    u8 nLayerMax; ///< 0x1AB
    u8 nOffsetYMax; ///< 0x1AC
    u8 unk1ad[11]; ///< 0x1AD
} fldPanelMapWork_t;
SIZE_ASSERT(fldPanelMapWork_t, 440);
OFFSET_ASSERT(fldPanelMapWork_t, hParent, 0);
OFFSET_ASSERT(fldPanelMapWork_t, hCurrent, 8);
OFFSET_ASSERT(fldPanelMapWork_t, maskData, 16);
OFFSET_ASSERT(fldPanelMapWork_t, fieldRenderParam, 24);
OFFSET_ASSERT(fldPanelMapWork_t, layerParam, 60);
OFFSET_ASSERT(fldPanelMapWork_t, wholePlayerEmphasis, 68);
OFFSET_ASSERT(fldPanelMapWork_t, minimapAnim, 88);
OFFSET_ASSERT(fldPanelMapWork_t, wholemapAnim, 100);
OFFSET_ASSERT(fldPanelMapWork_t, northRenderParam, 112);
OFFSET_ASSERT(fldPanelMapWork_t, unk71, 113);
OFFSET_ASSERT(fldPanelMapWork_t, maskRenderParam, 120);
OFFSET_ASSERT(fldPanelMapWork_t, mapScaleData, 136);
OFFSET_ASSERT(fldPanelMapWork_t, unk8c, 140);
OFFSET_ASSERT(fldPanelMapWork_t, unk90, 144);
OFFSET_ASSERT(fldPanelMapWork_t, mRotZ, 148);
OFFSET_ASSERT(fldPanelMapWork_t, v3OldPos, 196);
OFFSET_ASSERT(fldPanelMapWork_t, v2Center, 212);
OFFSET_ASSERT(fldPanelMapWork_t, v2Scroll, 220);
OFFSET_ASSERT(fldPanelMapWork_t, deltaTime, 228);
OFFSET_ASSERT(fldPanelMapWork_t, fWholeHeight, 232);
OFFSET_ASSERT(fldPanelMapWork_t, baseAlpha, 236);
OFFSET_ASSERT(fldPanelMapWork_t, unkf0, 240);
OFFSET_ASSERT(fldPanelMapWork_t, hPartsMng, 248);
OFFSET_ASSERT(fldPanelMapWork_t, partsRenderFlag, 256);
OFFSET_ASSERT(fldPanelMapWork_t, state, 288);
OFFSET_ASSERT(fldPanelMapWork_t, flag, 290);
OFFSET_ASSERT(fldPanelMapWork_t, major, 292);
OFFSET_ASSERT(fldPanelMapWork_t, minor, 294);
OFFSET_ASSERT(fldPanelMapWork_t, mapMaskFadeData, 296);
OFFSET_ASSERT(fldPanelMapWork_t, maskFadeUseFlg, 424);
OFFSET_ASSERT(fldPanelMapWork_t, nArriveLayerMax, 426);
OFFSET_ASSERT(fldPanelMapWork_t, nLayerMax, 427);
OFFSET_ASSERT(fldPanelMapWork_t, nOffsetYMax, 428);
OFFSET_ASSERT(fldPanelMapWork_t, unk1ad, 429);

#ifdef __cplusplus
extern "C" {
#endif
void fldSpriteRenderEx(sprWork_s *pSprite, u32 frameNo, gfdRGBA *pColorA, gfdRGBA *pColorB, gfdRGBA *pColorC, gfdRGBA *pColorD, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 pivotX, f32 pivotY, f32 pivotZ, f32 rotX, f32 rotY, f32 rotZ);
sprWork_s *fldSpriteRenderCenteringEx(sprWork_s *result, s32 a1, gfdRGBA *a3, gfdRGBA *a4, gfdRGBA *a5, gfdRGBA *a6, f32 a7, f32 a8, long double a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14);
f32 fldSpriteGetWidth(sprWork_s *hSprite, u32 sprNo);
f32 fldSpriteGetHeight(sprWork_s *hSprite, u32 sprNo);
s64 Init(fldPanelMapWork_t *a_pWork);
#ifdef __cplusplus
}
#endif
