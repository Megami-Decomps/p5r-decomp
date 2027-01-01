#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"

/// Size 0x68.
typedef struct gfdEPLPostEffectApplyState_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pParams; ///< 0x30
    s32 mode; ///< 0x38
    u8 unk3c[36]; ///< 0x3C
    s64 ppTarget; ///< 0x60
} gfdEPLPostEffectApplyState;
SIZE_ASSERT(gfdEPLPostEffectApplyState, 104);
OFFSET_ASSERT(gfdEPLPostEffectApplyState, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectApplyState, pParams, 48);
OFFSET_ASSERT(gfdEPLPostEffectApplyState, mode, 56);
OFFSET_ASSERT(gfdEPLPostEffectApplyState, unk3c, 60);
OFFSET_ASSERT(gfdEPLPostEffectApplyState, ppTarget, 96);

/// Size 0x68.
typedef struct gfdEPLPostEffectAssetHolder_tag
{
    u8 unk0[64]; ///< 0x0
    s32 numAsset; ///< 0x40
    u8 unk44[12]; ///< 0x44
    gfdAsset **ppAsset; ///< 0x50
    u8 unk58[8]; ///< 0x58
    gfdEPLPostEffectHost **ppHost; ///< 0x60
} gfdEPLPostEffectAssetHolder;
SIZE_ASSERT(gfdEPLPostEffectAssetHolder, 104);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder, numAsset, 64);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder, unk44, 68);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder, ppAsset, 80);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder, unk58, 88);
OFFSET_ASSERT(gfdEPLPostEffectAssetHolder, ppHost, 96);

/// Size 0x10.
typedef struct gfdEPLPostEffectBasicParams_tag
{
    s32 flags; ///< 0x0
    f32 life; ///< 0x4
    u8 unk8[8]; ///< 0x8
} gfdEPLPostEffectBasicParams;
SIZE_ASSERT(gfdEPLPostEffectBasicParams, 16);
OFFSET_ASSERT(gfdEPLPostEffectBasicParams, flags, 0);
OFFSET_ASSERT(gfdEPLPostEffectBasicParams, life, 4);
OFFSET_ASSERT(gfdEPLPostEffectBasicParams, unk8, 8);

/// Size 0x28.
typedef struct gfdEPLPostEffectColorCorrectParam_tag
{
    u8 unk0[16]; ///< 0x0
    f32 gainR; ///< 0x10
    f32 gainG; ///< 0x14
    f32 gainB; ///< 0x18
    f32 offsetR; ///< 0x1C
    f32 offsetG; ///< 0x20
    f32 offsetB; ///< 0x24
} gfdEPLPostEffectColorCorrectParam;
SIZE_ASSERT(gfdEPLPostEffectColorCorrectParam, 40);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam, gainR, 16);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam, gainG, 20);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam, gainB, 24);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam, offsetR, 28);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam, offsetG, 32);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParam, offsetB, 36);

/// Size 0x8.
typedef struct gfdFade_tag
{
    f32 in; ///< 0x0
    f32 out; ///< 0x4
} gfdFade;
SIZE_ASSERT(gfdFade, 8);
OFFSET_ASSERT(gfdFade, in, 0);
OFFSET_ASSERT(gfdFade, out, 4);

/// Size 0x30.
typedef struct gfdEPLPostEffectColorCorrectParams_tag
{
    gfdEPLPostEffectBasicParams basic; ///< 0x0
    f32 cyan; ///< 0x10
    f32 magenta; ///< 0x14
    f32 yellow; ///< 0x18
    f32 dodge; ///< 0x1C
    f32 burn; ///< 0x20
    f32 alpha; ///< 0x24
    gfdFade fade; ///< 0x28
} gfdEPLPostEffectColorCorrectParams;
SIZE_ASSERT(gfdEPLPostEffectColorCorrectParams, 48);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, basic, 0);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, cyan, 16);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, magenta, 20);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, yellow, 24);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, dodge, 28);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, burn, 32);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, alpha, 36);
OFFSET_ASSERT(gfdEPLPostEffectColorCorrectParams, fade, 40);

/// Size 0x8.
typedef struct gfdEPLPostEffectCurveRef_tag
{
    gfdEPLPostEffectCurveSet *pCurveSet; ///< 0x0
} gfdEPLPostEffectCurveRef;
SIZE_ASSERT(gfdEPLPostEffectCurveRef, 8);
OFFSET_ASSERT(gfdEPLPostEffectCurveRef, pCurveSet, 0);

/// Size 0x8.
typedef struct gfdEPLPostEffectCurveSet_tag
{
    u8 unk0[4]; ///< 0x0
    f32 value; ///< 0x4
} gfdEPLPostEffectCurveSet;
SIZE_ASSERT(gfdEPLPostEffectCurveSet, 8);
OFFSET_ASSERT(gfdEPLPostEffectCurveSet, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectCurveSet, value, 4);

/// Size 0x60.
typedef struct gfdEPLPostEffectData_tag
{
    u8 unk0[64]; ///< 0x0
    s32 type; ///< 0x40
    u8 unk44[12]; ///< 0x44
    s64 pAsset; ///< 0x50
    s64 pFloatEntry; ///< 0x58
} gfdEPLPostEffectData;
SIZE_ASSERT(gfdEPLPostEffectData, 96);
OFFSET_ASSERT(gfdEPLPostEffectData, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectData, type, 64);
OFFSET_ASSERT(gfdEPLPostEffectData, unk44, 68);
OFFSET_ASSERT(gfdEPLPostEffectData, pAsset, 80);
OFFSET_ASSERT(gfdEPLPostEffectData, pFloatEntry, 88);

/// Size 0x14.
typedef struct gfdEPLPostEffectDesc_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
} gfdEPLPostEffectDesc;
SIZE_ASSERT(gfdEPLPostEffectDesc, 20);
OFFSET_ASSERT(gfdEPLPostEffectDesc, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectDesc, flags, 16);

/// Size 0x150.
typedef struct gfdEPLPostEffectDistortBlurParam_tag
{
    u8 unk0[4]; ///< 0x0
    s8 strength; ///< 0x4
    u8 unk5[11]; ///< 0x5
    gfdCurve4 colorCurve; ///< 0x10
    s32 mode; ///< 0x74
    gfdCurve4 alphaCurveA; ///< 0x78
    gfdCurve4 alphaCurveB; ///< 0xDC
    f32 speedX; ///< 0x140
    f32 speedY; ///< 0x144
    f32 speedZ; ///< 0x148
    f32 speedW; ///< 0x14C
} gfdEPLPostEffectDistortBlurParam;
SIZE_ASSERT(gfdEPLPostEffectDistortBlurParam, 336);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, strength, 4);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, unk5, 5);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, colorCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, mode, 116);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, alphaCurveA, 120);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, alphaCurveB, 220);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, speedX, 320);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, speedY, 324);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, speedZ, 328);
OFFSET_ASSERT(gfdEPLPostEffectDistortBlurParam, speedW, 332);

/// Size 0x1A4.
typedef struct gfdEPLPostEffectFillParam_tag
{
    u8 unk0[16]; ///< 0x0
    gfdCurve4 colorRCurve; ///< 0x10
    gfdCurve4 colorGCurve; ///< 0x74
    gfdCurve4 colorBCurve; ///< 0xD8
    gfdCurve4 colorACurve; ///< 0x13C
    s32 flags; ///< 0x1A0
} gfdEPLPostEffectFillParam;
SIZE_ASSERT(gfdEPLPostEffectFillParam, 420);
OFFSET_ASSERT(gfdEPLPostEffectFillParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectFillParam, colorRCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectFillParam, colorGCurve, 116);
OFFSET_ASSERT(gfdEPLPostEffectFillParam, colorBCurve, 216);
OFFSET_ASSERT(gfdEPLPostEffectFillParam, colorACurve, 316);
OFFSET_ASSERT(gfdEPLPostEffectFillParam, flags, 416);

/// Size 0x1A4.
typedef struct gfdEPLPostEffectFillSaveParam_tag
{
    u8 unk0[16]; ///< 0x0
    gfdCurve4 colorRCurve; ///< 0x10
    gfdCurve4 colorGCurve; ///< 0x74
    gfdCurve4 colorBCurve; ///< 0xD8
    gfdCurve4 colorACurve; ///< 0x13C
    s32 flags; ///< 0x1A0
} gfdEPLPostEffectFillSaveParam;
SIZE_ASSERT(gfdEPLPostEffectFillSaveParam, 420);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam, colorRCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam, colorGCurve, 116);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam, colorBCurve, 216);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam, colorACurve, 316);
OFFSET_ASSERT(gfdEPLPostEffectFillSaveParam, flags, 416);

/// Size 0x8.
typedef struct gfdEPLPostEffectHandle_tag
{
    s64 pEntry; ///< 0x0
} gfdEPLPostEffectHandle;
SIZE_ASSERT(gfdEPLPostEffectHandle, 8);
OFFSET_ASSERT(gfdEPLPostEffectHandle, pEntry, 0);

/// Size 0x40.
typedef struct gfdEPLPostEffectInstance_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pPending; ///< 0x38
} gfdEPLPostEffectInstance;
SIZE_ASSERT(gfdEPLPostEffectInstance, 64);
OFFSET_ASSERT(gfdEPLPostEffectInstance, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectInstance, pPending, 56);

/// Size 0x84.
typedef struct gfdEPLPostEffectLensFlareParam_tag
{
    u8 unk0[16]; ///< 0x0
    s32 typeId; ///< 0x10
    s32 groupId; ///< 0x14
    s32 subId; ///< 0x18
    gfdCurve4 brightnessCurve; ///< 0x1C
    f32 brightness; ///< 0x80
} gfdEPLPostEffectLensFlareParam;
SIZE_ASSERT(gfdEPLPostEffectLensFlareParam, 132);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam, typeId, 16);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam, groupId, 20);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam, subId, 24);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam, brightnessCurve, 28);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParam, brightness, 128);

/// Size 0x90.
typedef struct gfdEPLPostEffectLensFlareParams_tag
{
    gfdEPLPostEffectBasicParams basic; ///< 0x0
    s32 flags; ///< 0x10
    s32 templ; ///< 0x14
    s32 filter; ///< 0x18
    gfdCurve4 rgba; ///< 0x1C
    f32 brightness; ///< 0x80
    u8 unk84[12]; ///< 0x84
} gfdEPLPostEffectLensFlareParams;
SIZE_ASSERT(gfdEPLPostEffectLensFlareParams, 144);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams, basic, 0);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams, flags, 16);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams, templ, 20);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams, filter, 24);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams, rgba, 28);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams, brightness, 128);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParams, unk84, 132);

/// Size 0x8.
typedef struct gfdEPLPostEffectLensFlareParts_tag
{
    gfdLensFlare *pState; ///< 0x0
} gfdEPLPostEffectLensFlareParts;
SIZE_ASSERT(gfdEPLPostEffectLensFlareParts, 8);
OFFSET_ASSERT(gfdEPLPostEffectLensFlareParts, pState, 0);

/// Size 0x1C.
typedef struct gfdEPLPostEffectMonotoneParam_tag
{
    u8 unk0[16]; ///< 0x0
    f32 speed; ///< 0x10
    gfdEPLFadeRange fade; ///< 0x14
} gfdEPLPostEffectMonotoneParam;
SIZE_ASSERT(gfdEPLPostEffectMonotoneParam, 28);
OFFSET_ASSERT(gfdEPLPostEffectMonotoneParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectMonotoneParam, speed, 16);
OFFSET_ASSERT(gfdEPLPostEffectMonotoneParam, fade, 20);

/// Size 0x68.
typedef struct gfdEPLPostEffectNode_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pNext; ///< 0x60
} gfdEPLPostEffectNode;
SIZE_ASSERT(gfdEPLPostEffectNode, 104);
OFFSET_ASSERT(gfdEPLPostEffectNode, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectNode, pNext, 96);

/// Size 0x148.
typedef struct gfdEPLPostEffectNoiseBlurParam_tag
{
    u8 unk0[16]; ///< 0x0
    gfdCurve4 offsetCurve; ///< 0x10
    s32 mode; ///< 0x74
    gfdCurve4 blurCurve; ///< 0x78
    gfdCurve4 noiseCurve; ///< 0xDC
    u8 enable; ///< 0x140
    u8 unk141[7]; ///< 0x141
} gfdEPLPostEffectNoiseBlurParam;
SIZE_ASSERT(gfdEPLPostEffectNoiseBlurParam, 328);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam, offsetCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam, mode, 116);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam, blurCurve, 120);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam, noiseCurve, 220);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam, enable, 320);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurParam, unk141, 321);

/// Size 0x144.
typedef struct gfdEPLPostEffectNoiseBlurSaveParam_tag
{
    u8 unk0[16]; ///< 0x0
    gfdCurve4 offsetCurve; ///< 0x10
    s32 mode; ///< 0x74
    gfdCurve4 blurCurve; ///< 0x78
    gfdCurve4 noiseCurve; ///< 0xDC
    u8 enable; ///< 0x140
    u8 pad_141[3]; ///< 0x141
} gfdEPLPostEffectNoiseBlurSaveParam;
SIZE_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam, 324);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam, offsetCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam, mode, 116);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam, blurCurve, 120);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam, noiseCurve, 220);
OFFSET_ASSERT(gfdEPLPostEffectNoiseBlurSaveParam, enable, 320);

/// Size 0xA0.
typedef struct gfdEPLPostEffectParam_tag
{
    s32 srcX; ///< 0x0
    s32 srcY; ///< 0x4
    s32 srcW; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 kind; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 mode; ///< 0x20
    u8 unk24[60]; ///< 0x24
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    f32 posW; ///< 0x6C
    f32 rotX; ///< 0x70
    f32 rotY; ///< 0x74
    f32 rotZ; ///< 0x78
    f32 rotW; ///< 0x7C
    f32 scaleX; ///< 0x80
    f32 scaleY; ///< 0x84
    f32 scaleZ; ///< 0x88
    f32 scaleW; ///< 0x8C
    f32 speedX; ///< 0x90
    f32 speedY; ///< 0x94
    f32 speedZ; ///< 0x98
    f32 speedW; ///< 0x9C
} gfdEPLPostEffectParam;
SIZE_ASSERT(gfdEPLPostEffectParam, 160);
OFFSET_ASSERT(gfdEPLPostEffectParam, srcX, 0);
OFFSET_ASSERT(gfdEPLPostEffectParam, srcY, 4);
OFFSET_ASSERT(gfdEPLPostEffectParam, srcW, 8);
OFFSET_ASSERT(gfdEPLPostEffectParam, unkc, 12);
OFFSET_ASSERT(gfdEPLPostEffectParam, kind, 16);
OFFSET_ASSERT(gfdEPLPostEffectParam, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectParam, mode, 32);
OFFSET_ASSERT(gfdEPLPostEffectParam, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectParam, posX, 96);
OFFSET_ASSERT(gfdEPLPostEffectParam, posY, 100);
OFFSET_ASSERT(gfdEPLPostEffectParam, posZ, 104);
OFFSET_ASSERT(gfdEPLPostEffectParam, posW, 108);
OFFSET_ASSERT(gfdEPLPostEffectParam, rotX, 112);
OFFSET_ASSERT(gfdEPLPostEffectParam, rotY, 116);
OFFSET_ASSERT(gfdEPLPostEffectParam, rotZ, 120);
OFFSET_ASSERT(gfdEPLPostEffectParam, rotW, 124);
OFFSET_ASSERT(gfdEPLPostEffectParam, scaleX, 128);
OFFSET_ASSERT(gfdEPLPostEffectParam, scaleY, 132);
OFFSET_ASSERT(gfdEPLPostEffectParam, scaleZ, 136);
OFFSET_ASSERT(gfdEPLPostEffectParam, scaleW, 140);
OFFSET_ASSERT(gfdEPLPostEffectParam, speedX, 144);
OFFSET_ASSERT(gfdEPLPostEffectParam, speedY, 148);
OFFSET_ASSERT(gfdEPLPostEffectParam, speedZ, 152);
OFFSET_ASSERT(gfdEPLPostEffectParam, speedW, 156);

/// Size 0xE4.
typedef struct gfdEPLPostEffectPart_tag
{
    u8 unk0[16]; ///< 0x0
    s16 posCurve; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    f32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    s32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    u8 unk34[64]; ///< 0x34
    s32 flags; ///< 0x74
    s16 rotCurve; ///< 0x78
    u8 unk7a[2]; ///< 0x7A
    s32 unk7c; ///< 0x7C
    f32 unk80; ///< 0x80
    s32 unk84; ///< 0x84
    f32 unk88; ///< 0x88
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    s32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    u8 unk9c[64]; ///< 0x9C
    f32 lifeMin; ///< 0xDC
    f32 lifeMax; ///< 0xE0
} gfdEPLPostEffectPart;
SIZE_ASSERT(gfdEPLPostEffectPart, 228);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectPart, posCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk12, 18);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk18, 24);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk1c, 28);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk20, 32);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk28, 40);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk2c, 44);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk30, 48);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk34, 52);
OFFSET_ASSERT(gfdEPLPostEffectPart, flags, 116);
OFFSET_ASSERT(gfdEPLPostEffectPart, rotCurve, 120);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk7a, 122);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk7c, 124);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk80, 128);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk84, 132);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk88, 136);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk8c, 140);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk90, 144);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk94, 148);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk98, 152);
OFFSET_ASSERT(gfdEPLPostEffectPart, unk9c, 156);
OFFSET_ASSERT(gfdEPLPostEffectPart, lifeMin, 220);
OFFSET_ASSERT(gfdEPLPostEffectPart, lifeMax, 224);

/// Size 0xF0.
typedef struct gfdEPLPostEffectRadialBlurParam_tag
{
    u8 unk0[16]; ///< 0x0
    gfdCurve4 strengthCurve; ///< 0x10
    s32 flags; ///< 0x74
    gfdCurve4 centerCurve; ///< 0x78
    f32 centerX; ///< 0xDC
    f32 centerY; ///< 0xE0
    f32 strength; ///< 0xE4
    u8 enable; ///< 0xE8
    u8 unke9[7]; ///< 0xE9
} gfdEPLPostEffectRadialBlurParam;
SIZE_ASSERT(gfdEPLPostEffectRadialBlurParam, 240);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, strengthCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, flags, 116);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, centerCurve, 120);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, centerX, 220);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, centerY, 224);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, strength, 228);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, enable, 232);
OFFSET_ASSERT(gfdEPLPostEffectRadialBlurParam, unke9, 233);

/// Size 0x60.
typedef struct gfdEPLPostEffectRef_tag
{
    u8 unk0[88]; ///< 0x0
    s64 pData; ///< 0x58
} gfdEPLPostEffectRef;
SIZE_ASSERT(gfdEPLPostEffectRef, 96);
OFFSET_ASSERT(gfdEPLPostEffectRef, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectRef, pData, 88);

/// Size 0x68.
typedef struct gfdEPLPostEffectState_tag
{
    u8 unk0[72]; ///< 0x0
    s32 color; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    gfdEPLPostEffectCurveRef *pCurveRef; ///< 0x58
    s64 pOutput; ///< 0x60
} gfdEPLPostEffectState;
SIZE_ASSERT(gfdEPLPostEffectState, 104);
OFFSET_ASSERT(gfdEPLPostEffectState, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectState, color, 72);
OFFSET_ASSERT(gfdEPLPostEffectState, unk4c, 76);
OFFSET_ASSERT(gfdEPLPostEffectState, pCurveRef, 88);
OFFSET_ASSERT(gfdEPLPostEffectState, pOutput, 96);

/// Size 0xE0.
typedef struct gfdEPLPostEffectSubPart_tag
{
    u8 unk0[16]; ///< 0x0
    s16 posCurve; ///< 0x10
    u8 unk12[2]; ///< 0x12
    s32 unk14; ///< 0x14
    f32 unk18; ///< 0x18
    f32 unk1c; ///< 0x1C
    f32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    s32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    u8 unk34[64]; ///< 0x34
    s32 flags; ///< 0x74
    s16 rotCurve; ///< 0x78
    u8 unk7a[2]; ///< 0x7A
    s32 unk7c; ///< 0x7C
    f32 unk80; ///< 0x80
    s32 unk84; ///< 0x84
    f32 unk88; ///< 0x88
    f32 unk8c; ///< 0x8C
    f32 unk90; ///< 0x90
    s32 unk94; ///< 0x94
    f32 unk98; ///< 0x98
    u8 unk9c[64]; ///< 0x9C
    f32 life; ///< 0xDC
} gfdEPLPostEffectSubPart;
SIZE_ASSERT(gfdEPLPostEffectSubPart, 224);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, posCurve, 16);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk12, 18);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk18, 24);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk1c, 28);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk20, 32);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk24, 36);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk28, 40);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk2c, 44);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk30, 48);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk34, 52);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, flags, 116);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, rotCurve, 120);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk7a, 122);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk7c, 124);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk80, 128);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk84, 132);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk88, 136);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk8c, 140);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk90, 144);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk94, 148);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk98, 152);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, unk9c, 156);
OFFSET_ASSERT(gfdEPLPostEffectSubPart, life, 220);

/// Size 0xA0.
typedef struct gfdEPLPostEffectTypeParam_tag
{
    u8 unk0[16]; ///< 0x0
    s32 kind; ///< 0x10
    u8 unk14[76]; ///< 0x14
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    f32 posW; ///< 0x6C
    f32 rotX; ///< 0x70
    f32 rotY; ///< 0x74
    f32 rotZ; ///< 0x78
    f32 rotW; ///< 0x7C
    f32 scaleX; ///< 0x80
    f32 scaleY; ///< 0x84
    f32 scaleZ; ///< 0x88
    f32 scaleW; ///< 0x8C
    f32 speedX; ///< 0x90
    f32 speedY; ///< 0x94
    f32 speedZ; ///< 0x98
    f32 speedW; ///< 0x9C
} gfdEPLPostEffectTypeParam;
SIZE_ASSERT(gfdEPLPostEffectTypeParam, 160);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, kind, 16);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, unk14, 20);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, posX, 96);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, posY, 100);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, posZ, 104);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, posW, 108);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, rotX, 112);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, rotY, 116);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, rotZ, 120);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, rotW, 124);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, scaleX, 128);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, scaleY, 132);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, scaleZ, 136);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, scaleW, 140);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, speedX, 144);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, speedY, 148);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, speedZ, 152);
OFFSET_ASSERT(gfdEPLPostEffectTypeParam, speedW, 156);

/// Size 0x70.
typedef struct gfdEPLPostEffect_tag
{
    _VmathMatrix4 transform; ///< 0x0
    s32 type; ///< 0x40
    f32 time; ///< 0x44
    s32 rgba; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    gfdEPLPostEffect_tag_50_t *material; ///< 0x50
    gfdEPLPostEffect_tag_58_t *params; ///< 0x58
    gfdEPLPostEffect_tag_60_t *parts; ///< 0x60
    s32 dirty; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
} gfdEPLPostEffect;
SIZE_ASSERT(gfdEPLPostEffect, 112);
OFFSET_ASSERT(gfdEPLPostEffect, transform, 0);
OFFSET_ASSERT(gfdEPLPostEffect, type, 64);
OFFSET_ASSERT(gfdEPLPostEffect, time, 68);
OFFSET_ASSERT(gfdEPLPostEffect, rgba, 72);
OFFSET_ASSERT(gfdEPLPostEffect, unk4c, 76);
OFFSET_ASSERT(gfdEPLPostEffect, material, 80);
OFFSET_ASSERT(gfdEPLPostEffect, params, 88);
OFFSET_ASSERT(gfdEPLPostEffect, parts, 96);
OFFSET_ASSERT(gfdEPLPostEffect, dirty, 104);
OFFSET_ASSERT(gfdEPLPostEffect, unk6c, 108);

/// Size 0x10.
struct gfdEPLPostEffect_tag_50_t
{
    u8 unk0[8]; ///< 0x0
    s64 pMaterial; ///< 0x8
};
SIZE_ASSERT(gfdEPLPostEffect_tag_50_t, 16);
OFFSET_ASSERT(gfdEPLPostEffect_tag_50_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPostEffect_tag_50_t, pMaterial, 8);

/// Size 0x8.
struct gfdEPLPostEffect_tag_58_t
{
    gfdEPLPostEffect_tag_58_t_0_t *pData; ///< 0x0
};
SIZE_ASSERT(gfdEPLPostEffect_tag_58_t, 8);
OFFSET_ASSERT(gfdEPLPostEffect_tag_58_t, pData, 0);

/// Size 0x8.
struct gfdEPLPostEffect_tag_58_t_0_t
{
    s32 type; ///< 0x0
    f32 value; ///< 0x4
};
SIZE_ASSERT(gfdEPLPostEffect_tag_58_t_0_t, 8);
OFFSET_ASSERT(gfdEPLPostEffect_tag_58_t_0_t, type, 0);
OFFSET_ASSERT(gfdEPLPostEffect_tag_58_t_0_t, value, 4);

/// Size 0x28.
struct gfdEPLPostEffect_tag_60_t
{
    f32 lerpU; ///< 0x0
    f32 lerpX; ///< 0x4
    f32 lerpY; ///< 0x8
    u8 tintA; ///< 0xC
    s8 tintR; ///< 0xD
    s8 tintG; ///< 0xE
    s8 tintB; ///< 0xF
    f32 lerpZ; ///< 0x10
    s8 colorA; ///< 0x14
    s8 colorR; ///< 0x15
    s8 colorG; ///< 0x16
    s8 colorB; ///< 0x17
    s64 pMaterial; ///< 0x18
    u8 unk20[4]; ///< 0x20
    f32 lerpW; ///< 0x24
};
SIZE_ASSERT(gfdEPLPostEffect_tag_60_t, 40);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpU, 0);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpX, 4);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpY, 8);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, tintA, 12);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, tintR, 13);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, tintG, 14);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, tintB, 15);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpZ, 16);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, colorA, 20);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, colorR, 21);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, colorG, 22);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, colorB, 23);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, pMaterial, 24);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, unk20, 32);
OFFSET_ASSERT(gfdEPLPostEffect_tag_60_t, lerpW, 36);

/// Size 0x78.
typedef struct gfdLensFlareReleaseWork_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pItemArray; ///< 0x20
    u8 unk28[72]; ///< 0x28
    s64 pRenderFloat; ///< 0x70
} gfdLensFlareReleaseWork;
SIZE_ASSERT(gfdLensFlareReleaseWork, 120);
OFFSET_ASSERT(gfdLensFlareReleaseWork, unk0, 0);
OFFSET_ASSERT(gfdLensFlareReleaseWork, pItemArray, 32);
OFFSET_ASSERT(gfdLensFlareReleaseWork, unk28, 40);
OFFSET_ASSERT(gfdLensFlareReleaseWork, pRenderFloat, 112);

/// Size 0x30.
typedef struct gfdPostEffectColorCorrectParams_tag
{
    gfdRect rect; ///< 0x0
    f32 cyan; ///< 0x10
    f32 magenta; ///< 0x14
    f32 yellow; ///< 0x18
    f32 dodge; ///< 0x1C
    f32 burn; ///< 0x20
    f32 alpha; ///< 0x24
    void *pTexture; ///< 0x28
} gfdPostEffectColorCorrectParams;
SIZE_ASSERT(gfdPostEffectColorCorrectParams, 48);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, rect, 0);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, cyan, 16);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, magenta, 20);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, yellow, 24);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, dodge, 28);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, burn, 32);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, alpha, 36);
OFFSET_ASSERT(gfdPostEffectColorCorrectParams, pTexture, 40);

/// Size 0x14.
typedef struct gfdPostEffectMonotoneParams_tag
{
    gfdRect rect; ///< 0x0
    f32 alpha; ///< 0x10
} gfdPostEffectMonotoneParams;
SIZE_ASSERT(gfdPostEffectMonotoneParams, 20);
OFFSET_ASSERT(gfdPostEffectMonotoneParams, rect, 0);
OFFSET_ASSERT(gfdPostEffectMonotoneParams, alpha, 16);

#ifdef __cplusplus
extern "C" {
#endif
void gfdEPLPostEffectRadialBlurSeek(gfdEPLPostEffect *pPostEffect, f32 time);
char gfdEPLPostEffectRadialBlurTm(gfdEPLPostEffect *pPostEffect);
void gfdEPLPostEffectRadialBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectRadialBlurParam *pParam);
s32 gfdEPLPostEffectRadialBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectRadialBlurParam *pParam);
void gfdEPLPostEffectStraightBlurSeek(gfdEPLPostEffect *pPostEffect, f32 time);
void gfdEPLPostEffectStraightBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart);
s32 gfdEPLPostEffectStraightBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart);
void gfdEPLPostEffectNoiseBlurSeek(gfdEPLPostEffect *pPostEffect, f32 time);
void gfdEPLPostEffectNoiseBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectNoiseBlurParam *pParam);
s32 gfdEPLPostEffectNoiseBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectNoiseBlurSaveParam *pParam);
void gfdEPLPostEffectDistortBlurSeek(gfdEPLPostEffect *pPostEffect, f32 time);
void gfdEPLPostEffectDistortBlurStreamRead(gfdStream *pStream, gfdEPLPostEffectDistortBlurParam *pParam);
s32 gfdEPLPostEffectDistortBlurStreamWrite(gfdStream *pStream, gfdEPLPostEffectDistortBlurParam *pParam);
void gfdEPLPostEffectFillSeek(gfdEPLPostEffect *pPostEffect, f32 time);
void gfdEPLPostEffectFillStreamRead(gfdStream *pStream, gfdEPLPostEffectFillParam *pParam);
s32 gfdEPLPostEffectFillStreamWrite(gfdStream *pStream, gfdEPLPostEffectFillSaveParam *pParam);
void gfdEPLPostEffectLensFlareSeek(gfdEPLPostEffect *pPostEffect, f32 time);
char gfdEPLPostEffectLensFlareTm(gfdEPLPostEffect *pPostEffect);
void gfdEPLPostEffectLensFlarePartsInitialize(gfdEPLPostEffectLensFlareParts *pParts, gfdEPLPostEffectLensFlareParams *pParams);
void gfdEPLPostEffectLensFlarePartsFinalize(gfdLensFlareReleaseWork **ppLensFlare);
void gfdEPLPostEffectLensFlareEntry(gfdRGBA *a1);
void gfdEPLPostEffectLensFlareStreamRead(gfdStream *pStream, gfdEPLPostEffectLensFlareParam *pParam);
s32 gfdEPLPostEffectLensFlareStreamWrite(gfdStream *pStream, gfdEPLPostEffectLensFlareParam *pParam);
f32 gfdEPLPostEffectColorSeek(gfdEPLPostEffectState *a0, f32 a1);
s64 gfdEPLPostEffectApply(gfdEPLPostEffectApplyState *a0);
gfdEPLPostEffectHandle *gfdEPLPostEffectHandleCreate(gfdEPLPostEffectHandle *a0, gfdEPLPostEffectDesc *a1);
void gfdEPLPostEffectDestroy(gfdEPLPostEffectInstance **handle);
void gfdEPLPostEffectLensFlareDraw(s64 *effect);
void gfdEPLPostEffectParamStreamRead(gfdStream *a0, gfdEPLPostEffectParam *a1);
s64 gfdEPLPostEffectParamStreamWrite(gfdStream *a0, gfdEPLPostEffectTypeParam *a1);
s64 gfdEPLPostEffectSetLinkedAsset(gfdEPLPostEffectNode *a0, s64 a1);
void gfdEPLPostEffectColorCorrectSeek(gfdEPLPostEffect *pPostEffect, f32 time);
void gfdEPLPostEffectColorCorrectPartsInitialize(gfdPostEffectColorCorrectParams *pParts, gfdEPLPostEffectColorCorrectParams *pParams);
void gfdEPLPostEffectColorCorrectStreamRead(gfdStream *pStream, gfdEPLPostEffectColorCorrectParam *pParam);
s32 gfdEPLPostEffectColorCorrectStreamWrite(gfdStream *pStream, gfdEPLPostEffectColorCorrectParam *pParam);
void gfdEPLPostEffectMonotoneSeek(gfdEPLPostEffect *pPostEffect, f32 time);
void gfdEPLPostEffectMonotonePartsInitialize(gfdPostEffectMonotoneParams *pParts, gfdEPLPostEffectMonotoneParams *pParams);
void gfdEPLPostEffectMonotoneStreamRead(gfdStream *pStream, gfdEPLPostEffectMonotoneParam *pParam);
s32 gfdEPLPostEffectMonotoneStreamWrite(gfdStream *pStream, gfdEPLPostEffectMonotoneParam *pParam);
void gfdEPLPostEffectColorTrackSeek(gfdEPLPostEffectState *a0, f32 a1);
void gfdEPLPostEffectPartStreamRead(gfdStream *pStream, gfdEPLPostEffectPart *pPart);
s64 gfdEPLPostEffectPartStreamWrite(gfdStream *pStream, gfdEPLPostEffectPart *pPart);
void gfdEPLPostEffectColorFadeSeek(gfdEPLPostEffectState *a0, f32 a1);
void gfdEPLPostEffectSubPartStreamRead(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart);
s64 gfdEPLPostEffectSubPartStreamWrite(gfdStream *pStream, gfdEPLPostEffectSubPart *pPart);
gfdEPLPostEffect *gfdEPLPostEffectCreate(u32 type, void *pParams);
void gfdEPLPostEffectRelease(gfdEPLPostEffect *pPostEffect);
gfdEPLPostEffect *gfdEPLPostEffectClone(gfdEPLPostEffect *pSrc);
void gfdEPLPostEffectUpdate(gfdEPLPostEffect *pPostEffect, f32 deltaTime);
void gfdEPLPostEffectRender(u32 prioGrp, gfdEPLPostEffect *pPostEffect);
void gfdEPLPostEffectSetTransform(gfdEPLTransformRows *a0, _VmathMatrix4 *pMat);
void gfdEPLPostEffectSetScale(gfdEPLPostEffect *pPostEffect, _VmathVector3 *pScl);
void gfdEPLPostEffectSetColor(gfdEPLPostEffect *pPostEffect, u32 color);
void gfdEPLPostEffectReset(gfdEPLPostEffect *pPostEffect);
u32 gfdEPLPostEffectGetTypeMax(void);
char *gfdEPLPostEffectGetName(u32 type);
void gfdEPLPostEffectSetAsset(gfdEPLPostEffectAssetHolder *pHolder, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPostEffectGetAsset(gfdEPLPostEffect *pPostEffect, u32 slot);
void *gfdEPLPostEffectStreamRead(gfdStream *pStream);
s32 gfdEPLPostEffectStreamWrite(gfdStream *pStream, gfdEPLPostEffectData *pData);
void gfdEPLPostEffectSetParameter(gfdEPLPostEffect *pPostEffect, void *pParams);
s64 gfdEPLPostEffectGetValue(gfdEPLPostEffectRef *a0);
void gfdEPLPostEffectApplyKey(gfdEPLPostEffect *pPostEffect, gfdKeyTrack *pKey);
void gfdEPLPostEffectSetDirty(gfdEPLPostEffect *pPostEffect);
u32 gfdEPLRandStep(u32 *seed);
extern void(*gfdEPLPostEffectTypeTable[10])(u64, u64) HIDDEN;
#ifdef __cplusplus
}
#endif
