#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"

/// Size 0x1498.
typedef struct fldEnvScene_tag
{
    u8 unk0[2592]; ///< 0x0
    s32 clearColor; ///< 0xA20
    u8 unka24[12]; ///< 0xA24
    u8 envLightTable[384]; ///< 0xA30
    u8 lightIndep; ///< 0xBB0
    u8 unkbb1[3]; ///< 0xBB1
    s32 lightMode; ///< 0xBB4
    gfdRGBAFloat lightColorA; ///< 0xBB8
    gfdRGBAFloat lightColorB; ///< 0xBC8
    gfdRGBAFloat lightColorC; ///< 0xBD8
    f32 fadeA; ///< 0xBE8
    f32 fadeB; ///< 0xBEC
    f32 lerpA; ///< 0xBF0
    f32 lerpB; ///< 0xBF4
    f32 lerpC; ///< 0xBF8
    f32 lerpD; ///< 0xBFC
    f32 lerpE; ///< 0xC00
    u8 unkc04[12]; ///< 0xC04
    s64 pLutA; ///< 0xC10
    s32 lutIdxA; ///< 0xC18
    u8 unkc1c[4]; ///< 0xC1C
    s64 pLutB; ///< 0xC20
    s32 lutIdxB; ///< 0xC28
    u8 unkc2c[4]; ///< 0xC2C
    u8 fogOn; ///< 0xC30
    u8 unkc31[3]; ///< 0xC31
    s32 fogTblIdx; ///< 0xC34
    u8 fogMode; ///< 0xC38
    u8 unkc39[3]; ///< 0xC39
    f32 fogDensity; ///< 0xC3C
    f32 fogFalloff; ///< 0xC40
    gfdRGBAFloat fogColor; ///< 0xC44
    u8 heightFogOn; ///< 0xC54
    u8 unkc55[3]; ///< 0xC55
    s32 heightFogIdx; ///< 0xC58
    s32 heightFogCurve; ///< 0xC5C
    gfdRGBAFloat heightFogColor; ///< 0xC60
    u8 hdrOn; ///< 0xC70
    u8 unkc71[3]; ///< 0xC71
    u8 hdrMode; ///< 0xC74
    u8 pad_c75[1]; ///< 0xC75
    s16 hdrTone; ///< 0xC76
    s32 unkc77; ///< 0xC78
    u8 unkc7b[1]; ///< 0xC7C
    u8 pad_c7d[3]; ///< 0xC7D
    s32 hdrExposure; ///< 0xC80
    f32 tintR; ///< 0xC84
    f32 tintG; ///< 0xC88
    f32 tintB; ///< 0xC8C
    f32 tintA; ///< 0xC90
    f32 tintScale; ///< 0xC94
    f32 tintSat; ///< 0xC98
    f32 tintBias; ///< 0xC9C
    f32 tintGain; ///< 0xCA0
    f32 tintOffset; ///< 0xCA4
    s32 tintMode; ///< 0xCA8
    f32 tintPow; ///< 0xCAC
    f32 tintCtr; ///< 0xCB0
    s32 shadowBias; ///< 0xCB4
    s32 shadowSoft; ///< 0xCB8
    f32 shadowDist; ///< 0xCBC
    f32 shadowDepth; ///< 0xCC0
    f32 shadowTint; ///< 0xCC4
    f32 shadowAlpha; ///< 0xCC8
    f32 shadowNear; ///< 0xCCC
    f32 shadowFar; ///< 0xCD0
    f32 fogHeight; ///< 0xCD4
    f32 fogStartH; ///< 0xCD8
    f32 fogEndH; ///< 0xCDC
    f32 fogDensityH; ///< 0xCE0
    f32 fogBlend; ///< 0xCE4
    f32 fogTint; ///< 0xCE8
    s32 fogAmount; ///< 0xCEC
    f32 fogOffset; ///< 0xCF0
    f32 fogCutoff; ///< 0xCF4
    f32 fogPower; ///< 0xCF8
    f32 fogScale; ///< 0xCFC
    s32 fogSteps; ///< 0xD00
    f32 haloRadius; ///< 0xD04
    f32 haloAlpha; ///< 0xD08
    f32 dofOn; ///< 0xD0C
    u8 dofFocus; ///< 0xD10
    u8 unkd0d[3]; ///< 0xD11
    f32 dofRange; ///< 0xD14
    f32 dofNear; ///< 0xD18
    f32 dofFar; ///< 0xD1C
    f32 dofBlur; ///< 0xD20
    f32 dofAperture; ///< 0xD24
    s32 shadowMapOn; ///< 0xD28
    u8 shadowMapBias; ///< 0xD2C
    u8 unkd29[3]; ///< 0xD2D
    s32 shadowMapRes; ///< 0xD30
    f32 gradeR; ///< 0xD34
    f32 gradeG; ///< 0xD38
    f32 gradeB; ///< 0xD3C
    f32 gradeSat; ///< 0xD40
    f32 gradeBias; ///< 0xD44
    f32 gradeTint; ///< 0xD48
    u8 unkd48[12]; ///< 0xD4C
    s32 shadowMapIdx; ///< 0xD58
    s32 ccOn; ///< 0xD5C
    u8 ccMode; ///< 0xD60
    u8 unkd5d[3]; ///< 0xD61
    f32 ccBrightness; ///< 0xD64
    f32 ccContrast; ///< 0xD68
    f32 ccSaturation; ///< 0xD6C
    f32 ccGamma; ///< 0xD70
    f32 unkd70; ///< 0xD74
    u8 unkd74[8]; ///< 0xD78
    u32 colorTo; ///< 0xD80
    s32 unkd80; ///< 0xD84
    u8 unkd84[392]; ///< 0xD88
    u8 lightSrcIndep; ///< 0xF10
    u8 unkf11_[3]; ///< 0xF11
    u8 lightSrcMode; ///< 0xF14
    u8 unkf11[3]; ///< 0xF15
    s32 lightSrcColor; ///< 0xF18
    u8 unkf18[12]; ///< 0xF1C
    gfdRGBAFloat lightSrcColorB; ///< 0xF28
    gfdRGBAFloat lightSrcColorC; ///< 0xF38
    f32 srcLerpStart; ///< 0xF48
    f32 srcFade; ///< 0xF4C
    f32 srcLerpA; ///< 0xF50
    f32 srcLerpB; ///< 0xF54
    f32 srcLerpC; ///< 0xF58
    f32 srcLerpD; ///< 0xF5C
    f32 srcLerpE; ///< 0xF60
    f32 unkf60; ///< 0xF64
    u8 unkf64[12]; ///< 0xF68
    u8 pad_f74[4]; ///< 0xF74
    s64 srcPtrA; ///< 0xF78
    s32 srcIdxA; ///< 0xF80
    u8 unkf7c[4]; ///< 0xF84
    s64 srcPtrB; ///< 0xF88
    s32 srcIdxB; ///< 0xF90
    s32 srcFogTblIdx; ///< 0xF94
    u8 srcFogMode; ///< 0xF98
    u8 unkf91[3]; ///< 0xF99
    s32 srcFogDensity; ///< 0xF9C
    u8 srcFogFalloff; ///< 0xFA0
    u8 unkf99[3]; ///< 0xFA1
    f32 srcFogStart; ///< 0xFA4
    f32 unkfa0; ///< 0xFA8
    u8 unkfa4[8]; ///< 0xFAC
    s8 srcHeightFogOn; ///< 0xFB4
    u8 unkfb5_[3]; ///< 0xFB5
    s32 srcHeightFogIdx; ///< 0xFB8
    u8 srcHeightMode; ///< 0xFBC
    u8 unkfb5[3]; ///< 0xFBD
    s32 srcHeightTint; ///< 0xFC0
    s32 unkfbc; ///< 0xFC4
    u8 unkfc0[8]; ///< 0xFC8
    s8 srcHdrActive; ///< 0xFD0
    u8 unkfd1_[3]; ///< 0xFD1
    s8 srcHdrMode; ///< 0xFD4
    u8 unkfd5_[3]; ///< 0xFD5
    u8 unkfd0; ///< 0xFD8
    u8 unkfd1[3]; ///< 0xFD9
    u8 srcHdrOn; ///< 0xFDC
    u8 pad_fdd[1]; ///< 0xFDD
    s16 unkfd5; ///< 0xFDE
    s32 srcHdrTone; ///< 0xFE0
    u8 unkfdb[1]; ///< 0xFE4
    u8 pad_fe5[3]; ///< 0xFE5
    s32 srcHdrExposure; ///< 0xFE8
    f32 srcTintR; ///< 0xFEC
    f32 srcTintG; ///< 0xFF0
    f32 srcTintB; ///< 0xFF4
    f32 srcTintA; ///< 0xFF8
    f32 srcTintScale; ///< 0xFFC
    f32 srcTintSat; ///< 0x1000
    f32 srcTintOffset; ///< 0x1004
    f32 srcTintGain; ///< 0x1008
    f32 srcShadowSoft; ///< 0x100C
    s32 srcShadowDist; ///< 0x1010
    f32 srcShadowDepth; ///< 0x1014
    f32 srcShadowNear; ///< 0x1018
    s32 srcShadowFar; ///< 0x101C
    s32 srcFogHeight; ///< 0x1020
    f32 srcFogStartH; ///< 0x1024
    f32 srcFogEndH; ///< 0x1028
    f32 srcFogDensityH; ///< 0x102C
    f32 srcFogBlend; ///< 0x1030
    f32 srcFogTint; ///< 0x1034
    f32 srcFogAmount; ///< 0x1038
    f32 srcFogOffset; ///< 0x103C
    f32 srcFogCutoff; ///< 0x1040
    f32 srcFogPower; ///< 0x1044
    f32 srcFogScale; ///< 0x1048
    f32 srcFogSteps; ///< 0x104C
    f32 srcHaloRadius; ///< 0x1050
    s32 srcHaloAlpha; ///< 0x1054
    f32 srcDofFocus; ///< 0x1058
    f32 srcDofRange; ///< 0x105C
    f32 srcDofNear; ///< 0x1060
    f32 srcDofFar; ///< 0x1064
    s32 srcDofBlur; ///< 0x1068
    f32 pActive; ///< 0x106C
    f32 srcGradeR; ///< 0x1070
    f32 srcGradeG; ///< 0x1074
    f32 srcGradeA; ///< 0x1078
    f32 srcGradeB; ///< 0x107C
    f32 srcGradeSat; ///< 0x1080
    f32 srcGradeBias; ///< 0x1084
    f32 unk107c; ///< 0x1088
    f32 srcShadowMapBias; ///< 0x108C
    s32 srcShadowMapRes; ///< 0x1090
    f32 srcShadowMapFade; ///< 0x1094
    s32 srcCcMode; ///< 0x1098
    f32 srcCcBrightness; ///< 0x109C
    f32 srcCcContrast; ///< 0x10A0
    f32 srcCcSaturation; ///< 0x10A4
    f32 srcCcGamma; ///< 0x10A8
    f32 unk10a0; ///< 0x10AC
    f32 unk10a4; ///< 0x10B0
    u8 unk10a8[4]; ///< 0x10B4
    s32 srcShadowMapIdx; ///< 0x10B8
    u8 unk10bc_[4]; ///< 0x10BC
    f32 srcCcStart; ///< 0x10C0
    s32 srcCcOffset; ///< 0x10C4
    f32 srcCcBase; ///< 0x10C8
    f32 srcCcScale; ///< 0x10CC
    f32 srcCcGain; ///< 0x10D0
    f32 unk10c8; ///< 0x10D4
    f32 unk10cc; ///< 0x10D8
    f32 unk10d0; ///< 0x10DC
    u32 colorFrom; ///< 0x10E0
    u8 unk10e4_[8]; ///< 0x10E4
    s32 unk10e0; ///< 0x10EC
    u8 unk10e4[392]; ///< 0x10F0
    gfdRGBAFloat fromColorA; ///< 0x1278
    gfdRGBAFloat fromColorB; ///< 0x1288
    gfdRGBAFloat fromColorC; ///< 0x1298
    f32 fromLerpStart; ///< 0x12A8
    f32 fromFade; ///< 0x12AC
    f32 fromLerpA; ///< 0x12B0
    f32 envBlendA; ///< 0x12B4
    f32 envBlendB; ///< 0x12B8
    f32 envBlendC; ///< 0x12BC
    f32 envBlendD; ///< 0x12C0
    f32 unk12b8; ///< 0x12C4
    f32 unk12bc; ///< 0x12C8
    f32 unk12c0; ///< 0x12CC
    u8 unk12c4[44]; ///< 0x12D0
    f32 envBlendE; ///< 0x12FC
    f32 envBlendF; ///< 0x1300
    u8 unk1304_[4]; ///< 0x1304
    f32 unk12fc; ///< 0x1308
    f32 unk1300; ///< 0x130C
    u8 unk1304[16]; ///< 0x1310
    gfdRGBAFloat heightFogFromColor; ///< 0x1320
    u8 unk1330[16]; ///< 0x1330
    f32 hdrExposureCur; ///< 0x1340
    f32 hdrToneCur; ///< 0x1344
    f32 hdrExposureMid; ///< 0x1348
    f32 curPosX; ///< 0x134C
    f32 curPosY; ///< 0x1350
    f32 curPosZ; ///< 0x1354
    f32 curPosW; ///< 0x1358
    f32 curRotX; ///< 0x135C
    f32 curRotY; ///< 0x1360
    f32 unk1358; ///< 0x1364
    f32 curRotZ; ///< 0x1368
    f32 curRotW; ///< 0x136C
    s32 hdrIdx; ///< 0x1370
    f32 curScaleX; ///< 0x1374
    f32 curScaleY; ///< 0x1378
    s32 curScaleZ; ///< 0x137C
    s32 curScaleW; ///< 0x1380
    f32 curColorR; ///< 0x1384
    f32 curColorG; ///< 0x1388
    f32 curColorB; ///< 0x138C
    f32 curColorA; ///< 0x1390
    f32 curFogR; ///< 0x1394
    f32 curFogG; ///< 0x1398
    f32 curFogB; ///< 0x139C
    f32 curFogA; ///< 0x13A0
    f32 curSkyR; ///< 0x13A4
    f32 curSkyG; ///< 0x13A8
    f32 curSkyB; ///< 0x13AC
    f32 curSkyA; ///< 0x13B0
    s32 curSunR; ///< 0x13B4
    f32 curSunG; ///< 0x13B8
    f32 unk13b0; ///< 0x13BC
    f32 curSunB; ///< 0x13C0
    f32 curSunA; ///< 0x13C4
    f32 dofBlurCur; ///< 0x13C8
    f32 unk13c0; ///< 0x13CC
    f32 curAmbR; ///< 0x13D0
    f32 curAmbG; ///< 0x13D4
    f32 curGradeA; ///< 0x13D8
    f32 curAmbB; ///< 0x13DC
    f32 curAmbA; ///< 0x13E0
    f32 unk13d8; ///< 0x13E4
    f32 unk13dc; ///< 0x13E8
    f32 unk13e0; ///< 0x13EC
    f32 curShadowMapRes; ///< 0x13F0
    f32 curShadowMapFade; ///< 0x13F4
    f32 curCcMode; ///< 0x13F8
    f32 curRimR; ///< 0x13FC
    f32 curRimG; ///< 0x1400
    f32 curRimB; ///< 0x1404
    f32 curRimA; ///< 0x1408
    f32 unk1400; ///< 0x140C
    f32 unk1404; ///< 0x1410
    u8 unk1408[12]; ///< 0x1414
    f32 curCcStart; ///< 0x1420
    f32 curCcOffset; ///< 0x1424
    f32 curCcBase; ///< 0x1428
    f32 shadowR; ///< 0x142C
    f32 shadowG; ///< 0x1430
    f32 unk1428; ///< 0x1434
    f32 unk142c; ///< 0x1438
    f32 unk1430; ///< 0x143C
    f32 colorStepR; ///< 0x1440
    f32 colorStepG; ///< 0x1444
    f32 colorStepB; ///< 0x1448
    f32 timerA; ///< 0x144C
    f32 timerB; ///< 0x1450
    f32 timerC; ///< 0x1454
    f32 timerD; ///< 0x1458
    f32 timerE; ///< 0x145C
    f32 timerF; ///< 0x1460
    f32 colorMinR; ///< 0x1464
    f32 colorMinG; ///< 0x1468
    f32 colorMinB; ///< 0x146C
    f32 timerMaxA; ///< 0x1470
    f32 timerMaxB; ///< 0x1474
    f32 timerMaxC; ///< 0x1478
    f32 timerMaxD; ///< 0x147C
    f32 timerMaxE; ///< 0x1480
    f32 timerMaxF; ///< 0x1484
    f32 flags; ///< 0x1488
    f32 unk1480; ///< 0x148C
    f32 unk1484; ///< 0x1490
    s32 unk1488; ///< 0x1494
} fldEnvScene;
SIZE_ASSERT(fldEnvScene, 5272);
OFFSET_ASSERT(fldEnvScene, unk0, 0);
OFFSET_ASSERT(fldEnvScene, clearColor, 2592);
OFFSET_ASSERT(fldEnvScene, unka24, 2596);
OFFSET_ASSERT(fldEnvScene, envLightTable, 2608);
OFFSET_ASSERT(fldEnvScene, lightIndep, 2992);
OFFSET_ASSERT(fldEnvScene, unkbb1, 2993);
OFFSET_ASSERT(fldEnvScene, lightMode, 2996);
OFFSET_ASSERT(fldEnvScene, lightColorA, 3000);
OFFSET_ASSERT(fldEnvScene, lightColorB, 3016);
OFFSET_ASSERT(fldEnvScene, lightColorC, 3032);
OFFSET_ASSERT(fldEnvScene, fadeA, 3048);
OFFSET_ASSERT(fldEnvScene, fadeB, 3052);
OFFSET_ASSERT(fldEnvScene, lerpA, 3056);
OFFSET_ASSERT(fldEnvScene, lerpB, 3060);
OFFSET_ASSERT(fldEnvScene, lerpC, 3064);
OFFSET_ASSERT(fldEnvScene, lerpD, 3068);
OFFSET_ASSERT(fldEnvScene, lerpE, 3072);
OFFSET_ASSERT(fldEnvScene, unkc04, 3076);
OFFSET_ASSERT(fldEnvScene, pLutA, 3088);
OFFSET_ASSERT(fldEnvScene, lutIdxA, 3096);
OFFSET_ASSERT(fldEnvScene, unkc1c, 3100);
OFFSET_ASSERT(fldEnvScene, pLutB, 3104);
OFFSET_ASSERT(fldEnvScene, lutIdxB, 3112);
OFFSET_ASSERT(fldEnvScene, unkc2c, 3116);
OFFSET_ASSERT(fldEnvScene, fogOn, 3120);
OFFSET_ASSERT(fldEnvScene, unkc31, 3121);
OFFSET_ASSERT(fldEnvScene, fogTblIdx, 3124);
OFFSET_ASSERT(fldEnvScene, fogMode, 3128);
OFFSET_ASSERT(fldEnvScene, unkc39, 3129);
OFFSET_ASSERT(fldEnvScene, fogDensity, 3132);
OFFSET_ASSERT(fldEnvScene, fogFalloff, 3136);
OFFSET_ASSERT(fldEnvScene, fogColor, 3140);
OFFSET_ASSERT(fldEnvScene, heightFogOn, 3156);
OFFSET_ASSERT(fldEnvScene, unkc55, 3157);
OFFSET_ASSERT(fldEnvScene, heightFogIdx, 3160);
OFFSET_ASSERT(fldEnvScene, heightFogCurve, 3164);
OFFSET_ASSERT(fldEnvScene, heightFogColor, 3168);
OFFSET_ASSERT(fldEnvScene, hdrOn, 3184);
OFFSET_ASSERT(fldEnvScene, unkc71, 3185);
OFFSET_ASSERT(fldEnvScene, hdrMode, 3188);
OFFSET_ASSERT(fldEnvScene, hdrTone, 3190);
OFFSET_ASSERT(fldEnvScene, unkc77, 3192);
OFFSET_ASSERT(fldEnvScene, unkc7b, 3196);
OFFSET_ASSERT(fldEnvScene, hdrExposure, 3200);
OFFSET_ASSERT(fldEnvScene, tintR, 3204);
OFFSET_ASSERT(fldEnvScene, tintG, 3208);
OFFSET_ASSERT(fldEnvScene, tintB, 3212);
OFFSET_ASSERT(fldEnvScene, tintA, 3216);
OFFSET_ASSERT(fldEnvScene, tintScale, 3220);
OFFSET_ASSERT(fldEnvScene, tintSat, 3224);
OFFSET_ASSERT(fldEnvScene, tintBias, 3228);
OFFSET_ASSERT(fldEnvScene, tintGain, 3232);
OFFSET_ASSERT(fldEnvScene, tintOffset, 3236);
OFFSET_ASSERT(fldEnvScene, tintMode, 3240);
OFFSET_ASSERT(fldEnvScene, tintPow, 3244);
OFFSET_ASSERT(fldEnvScene, tintCtr, 3248);
OFFSET_ASSERT(fldEnvScene, shadowBias, 3252);
OFFSET_ASSERT(fldEnvScene, shadowSoft, 3256);
OFFSET_ASSERT(fldEnvScene, shadowDist, 3260);
OFFSET_ASSERT(fldEnvScene, shadowDepth, 3264);
OFFSET_ASSERT(fldEnvScene, shadowTint, 3268);
OFFSET_ASSERT(fldEnvScene, shadowAlpha, 3272);
OFFSET_ASSERT(fldEnvScene, shadowNear, 3276);
OFFSET_ASSERT(fldEnvScene, shadowFar, 3280);
OFFSET_ASSERT(fldEnvScene, fogHeight, 3284);
OFFSET_ASSERT(fldEnvScene, fogStartH, 3288);
OFFSET_ASSERT(fldEnvScene, fogEndH, 3292);
OFFSET_ASSERT(fldEnvScene, fogDensityH, 3296);
OFFSET_ASSERT(fldEnvScene, fogBlend, 3300);
OFFSET_ASSERT(fldEnvScene, fogTint, 3304);
OFFSET_ASSERT(fldEnvScene, fogAmount, 3308);
OFFSET_ASSERT(fldEnvScene, fogOffset, 3312);
OFFSET_ASSERT(fldEnvScene, fogCutoff, 3316);
OFFSET_ASSERT(fldEnvScene, fogPower, 3320);
OFFSET_ASSERT(fldEnvScene, fogScale, 3324);
OFFSET_ASSERT(fldEnvScene, fogSteps, 3328);
OFFSET_ASSERT(fldEnvScene, haloRadius, 3332);
OFFSET_ASSERT(fldEnvScene, haloAlpha, 3336);
OFFSET_ASSERT(fldEnvScene, dofOn, 3340);
OFFSET_ASSERT(fldEnvScene, dofFocus, 3344);
OFFSET_ASSERT(fldEnvScene, unkd0d, 3345);
OFFSET_ASSERT(fldEnvScene, dofRange, 3348);
OFFSET_ASSERT(fldEnvScene, dofNear, 3352);
OFFSET_ASSERT(fldEnvScene, dofFar, 3356);
OFFSET_ASSERT(fldEnvScene, dofBlur, 3360);
OFFSET_ASSERT(fldEnvScene, dofAperture, 3364);
OFFSET_ASSERT(fldEnvScene, shadowMapOn, 3368);
OFFSET_ASSERT(fldEnvScene, shadowMapBias, 3372);
OFFSET_ASSERT(fldEnvScene, unkd29, 3373);
OFFSET_ASSERT(fldEnvScene, shadowMapRes, 3376);
OFFSET_ASSERT(fldEnvScene, gradeR, 3380);
OFFSET_ASSERT(fldEnvScene, gradeG, 3384);
OFFSET_ASSERT(fldEnvScene, gradeB, 3388);
OFFSET_ASSERT(fldEnvScene, gradeSat, 3392);
OFFSET_ASSERT(fldEnvScene, gradeBias, 3396);
OFFSET_ASSERT(fldEnvScene, gradeTint, 3400);
OFFSET_ASSERT(fldEnvScene, unkd48, 3404);
OFFSET_ASSERT(fldEnvScene, shadowMapIdx, 3416);
OFFSET_ASSERT(fldEnvScene, ccOn, 3420);
OFFSET_ASSERT(fldEnvScene, ccMode, 3424);
OFFSET_ASSERT(fldEnvScene, unkd5d, 3425);
OFFSET_ASSERT(fldEnvScene, ccBrightness, 3428);
OFFSET_ASSERT(fldEnvScene, ccContrast, 3432);
OFFSET_ASSERT(fldEnvScene, ccSaturation, 3436);
OFFSET_ASSERT(fldEnvScene, ccGamma, 3440);
OFFSET_ASSERT(fldEnvScene, unkd70, 3444);
OFFSET_ASSERT(fldEnvScene, unkd74, 3448);
OFFSET_ASSERT(fldEnvScene, colorTo, 3456);
OFFSET_ASSERT(fldEnvScene, unkd80, 3460);
OFFSET_ASSERT(fldEnvScene, unkd84, 3464);
OFFSET_ASSERT(fldEnvScene, lightSrcIndep, 3856);
OFFSET_ASSERT(fldEnvScene, unkf11_, 3857);
OFFSET_ASSERT(fldEnvScene, lightSrcMode, 3860);
OFFSET_ASSERT(fldEnvScene, unkf11, 3861);
OFFSET_ASSERT(fldEnvScene, lightSrcColor, 3864);
OFFSET_ASSERT(fldEnvScene, unkf18, 3868);
OFFSET_ASSERT(fldEnvScene, lightSrcColorB, 3880);
OFFSET_ASSERT(fldEnvScene, lightSrcColorC, 3896);
OFFSET_ASSERT(fldEnvScene, srcLerpStart, 3912);
OFFSET_ASSERT(fldEnvScene, srcFade, 3916);
OFFSET_ASSERT(fldEnvScene, srcLerpA, 3920);
OFFSET_ASSERT(fldEnvScene, srcLerpB, 3924);
OFFSET_ASSERT(fldEnvScene, srcLerpC, 3928);
OFFSET_ASSERT(fldEnvScene, srcLerpD, 3932);
OFFSET_ASSERT(fldEnvScene, srcLerpE, 3936);
OFFSET_ASSERT(fldEnvScene, unkf60, 3940);
OFFSET_ASSERT(fldEnvScene, unkf64, 3944);
OFFSET_ASSERT(fldEnvScene, srcPtrA, 3960);
OFFSET_ASSERT(fldEnvScene, srcIdxA, 3968);
OFFSET_ASSERT(fldEnvScene, unkf7c, 3972);
OFFSET_ASSERT(fldEnvScene, srcPtrB, 3976);
OFFSET_ASSERT(fldEnvScene, srcIdxB, 3984);
OFFSET_ASSERT(fldEnvScene, srcFogTblIdx, 3988);
OFFSET_ASSERT(fldEnvScene, srcFogMode, 3992);
OFFSET_ASSERT(fldEnvScene, unkf91, 3993);
OFFSET_ASSERT(fldEnvScene, srcFogDensity, 3996);
OFFSET_ASSERT(fldEnvScene, srcFogFalloff, 4000);
OFFSET_ASSERT(fldEnvScene, unkf99, 4001);
OFFSET_ASSERT(fldEnvScene, srcFogStart, 4004);
OFFSET_ASSERT(fldEnvScene, unkfa0, 4008);
OFFSET_ASSERT(fldEnvScene, unkfa4, 4012);
OFFSET_ASSERT(fldEnvScene, srcHeightFogOn, 4020);
OFFSET_ASSERT(fldEnvScene, unkfb5_, 4021);
OFFSET_ASSERT(fldEnvScene, srcHeightFogIdx, 4024);
OFFSET_ASSERT(fldEnvScene, srcHeightMode, 4028);
OFFSET_ASSERT(fldEnvScene, unkfb5, 4029);
OFFSET_ASSERT(fldEnvScene, srcHeightTint, 4032);
OFFSET_ASSERT(fldEnvScene, unkfbc, 4036);
OFFSET_ASSERT(fldEnvScene, unkfc0, 4040);
OFFSET_ASSERT(fldEnvScene, srcHdrActive, 4048);
OFFSET_ASSERT(fldEnvScene, unkfd1_, 4049);
OFFSET_ASSERT(fldEnvScene, srcHdrMode, 4052);
OFFSET_ASSERT(fldEnvScene, unkfd5_, 4053);
OFFSET_ASSERT(fldEnvScene, unkfd0, 4056);
OFFSET_ASSERT(fldEnvScene, unkfd1, 4057);
OFFSET_ASSERT(fldEnvScene, srcHdrOn, 4060);
OFFSET_ASSERT(fldEnvScene, unkfd5, 4062);
OFFSET_ASSERT(fldEnvScene, srcHdrTone, 4064);
OFFSET_ASSERT(fldEnvScene, unkfdb, 4068);
OFFSET_ASSERT(fldEnvScene, srcHdrExposure, 4072);
OFFSET_ASSERT(fldEnvScene, srcTintR, 4076);
OFFSET_ASSERT(fldEnvScene, srcTintG, 4080);
OFFSET_ASSERT(fldEnvScene, srcTintB, 4084);
OFFSET_ASSERT(fldEnvScene, srcTintA, 4088);
OFFSET_ASSERT(fldEnvScene, srcTintScale, 4092);
OFFSET_ASSERT(fldEnvScene, srcTintSat, 4096);
OFFSET_ASSERT(fldEnvScene, srcTintOffset, 4100);
OFFSET_ASSERT(fldEnvScene, srcTintGain, 4104);
OFFSET_ASSERT(fldEnvScene, srcShadowSoft, 4108);
OFFSET_ASSERT(fldEnvScene, srcShadowDist, 4112);
OFFSET_ASSERT(fldEnvScene, srcShadowDepth, 4116);
OFFSET_ASSERT(fldEnvScene, srcShadowNear, 4120);
OFFSET_ASSERT(fldEnvScene, srcShadowFar, 4124);
OFFSET_ASSERT(fldEnvScene, srcFogHeight, 4128);
OFFSET_ASSERT(fldEnvScene, srcFogStartH, 4132);
OFFSET_ASSERT(fldEnvScene, srcFogEndH, 4136);
OFFSET_ASSERT(fldEnvScene, srcFogDensityH, 4140);
OFFSET_ASSERT(fldEnvScene, srcFogBlend, 4144);
OFFSET_ASSERT(fldEnvScene, srcFogTint, 4148);
OFFSET_ASSERT(fldEnvScene, srcFogAmount, 4152);
OFFSET_ASSERT(fldEnvScene, srcFogOffset, 4156);
OFFSET_ASSERT(fldEnvScene, srcFogCutoff, 4160);
OFFSET_ASSERT(fldEnvScene, srcFogPower, 4164);
OFFSET_ASSERT(fldEnvScene, srcFogScale, 4168);
OFFSET_ASSERT(fldEnvScene, srcFogSteps, 4172);
OFFSET_ASSERT(fldEnvScene, srcHaloRadius, 4176);
OFFSET_ASSERT(fldEnvScene, srcHaloAlpha, 4180);
OFFSET_ASSERT(fldEnvScene, srcDofFocus, 4184);
OFFSET_ASSERT(fldEnvScene, srcDofRange, 4188);
OFFSET_ASSERT(fldEnvScene, srcDofNear, 4192);
OFFSET_ASSERT(fldEnvScene, srcDofFar, 4196);
OFFSET_ASSERT(fldEnvScene, srcDofBlur, 4200);
OFFSET_ASSERT(fldEnvScene, pActive, 4204);
OFFSET_ASSERT(fldEnvScene, srcGradeR, 4208);
OFFSET_ASSERT(fldEnvScene, srcGradeG, 4212);
OFFSET_ASSERT(fldEnvScene, srcGradeA, 4216);
OFFSET_ASSERT(fldEnvScene, srcGradeB, 4220);
OFFSET_ASSERT(fldEnvScene, srcGradeSat, 4224);
OFFSET_ASSERT(fldEnvScene, srcGradeBias, 4228);
OFFSET_ASSERT(fldEnvScene, unk107c, 4232);
OFFSET_ASSERT(fldEnvScene, srcShadowMapBias, 4236);
OFFSET_ASSERT(fldEnvScene, srcShadowMapRes, 4240);
OFFSET_ASSERT(fldEnvScene, srcShadowMapFade, 4244);
OFFSET_ASSERT(fldEnvScene, srcCcMode, 4248);
OFFSET_ASSERT(fldEnvScene, srcCcBrightness, 4252);
OFFSET_ASSERT(fldEnvScene, srcCcContrast, 4256);
OFFSET_ASSERT(fldEnvScene, srcCcSaturation, 4260);
OFFSET_ASSERT(fldEnvScene, srcCcGamma, 4264);
OFFSET_ASSERT(fldEnvScene, unk10a0, 4268);
OFFSET_ASSERT(fldEnvScene, unk10a4, 4272);
OFFSET_ASSERT(fldEnvScene, unk10a8, 4276);
OFFSET_ASSERT(fldEnvScene, srcShadowMapIdx, 4280);
OFFSET_ASSERT(fldEnvScene, unk10bc_, 4284);
OFFSET_ASSERT(fldEnvScene, srcCcStart, 4288);
OFFSET_ASSERT(fldEnvScene, srcCcOffset, 4292);
OFFSET_ASSERT(fldEnvScene, srcCcBase, 4296);
OFFSET_ASSERT(fldEnvScene, srcCcScale, 4300);
OFFSET_ASSERT(fldEnvScene, srcCcGain, 4304);
OFFSET_ASSERT(fldEnvScene, unk10c8, 4308);
OFFSET_ASSERT(fldEnvScene, unk10cc, 4312);
OFFSET_ASSERT(fldEnvScene, unk10d0, 4316);
OFFSET_ASSERT(fldEnvScene, colorFrom, 4320);
OFFSET_ASSERT(fldEnvScene, unk10e4_, 4324);
OFFSET_ASSERT(fldEnvScene, unk10e0, 4332);
OFFSET_ASSERT(fldEnvScene, unk10e4, 4336);
OFFSET_ASSERT(fldEnvScene, fromColorA, 4728);
OFFSET_ASSERT(fldEnvScene, fromColorB, 4744);
OFFSET_ASSERT(fldEnvScene, fromColorC, 4760);
OFFSET_ASSERT(fldEnvScene, fromLerpStart, 4776);
OFFSET_ASSERT(fldEnvScene, fromFade, 4780);
OFFSET_ASSERT(fldEnvScene, fromLerpA, 4784);
OFFSET_ASSERT(fldEnvScene, envBlendA, 4788);
OFFSET_ASSERT(fldEnvScene, envBlendB, 4792);
OFFSET_ASSERT(fldEnvScene, envBlendC, 4796);
OFFSET_ASSERT(fldEnvScene, envBlendD, 4800);
OFFSET_ASSERT(fldEnvScene, unk12b8, 4804);
OFFSET_ASSERT(fldEnvScene, unk12bc, 4808);
OFFSET_ASSERT(fldEnvScene, unk12c0, 4812);
OFFSET_ASSERT(fldEnvScene, unk12c4, 4816);
OFFSET_ASSERT(fldEnvScene, envBlendE, 4860);
OFFSET_ASSERT(fldEnvScene, envBlendF, 4864);
OFFSET_ASSERT(fldEnvScene, unk1304_, 4868);
OFFSET_ASSERT(fldEnvScene, unk12fc, 4872);
OFFSET_ASSERT(fldEnvScene, unk1300, 4876);
OFFSET_ASSERT(fldEnvScene, unk1304, 4880);
OFFSET_ASSERT(fldEnvScene, heightFogFromColor, 4896);
OFFSET_ASSERT(fldEnvScene, unk1330, 4912);
OFFSET_ASSERT(fldEnvScene, hdrExposureCur, 4928);
OFFSET_ASSERT(fldEnvScene, hdrToneCur, 4932);
OFFSET_ASSERT(fldEnvScene, hdrExposureMid, 4936);
OFFSET_ASSERT(fldEnvScene, curPosX, 4940);
OFFSET_ASSERT(fldEnvScene, curPosY, 4944);
OFFSET_ASSERT(fldEnvScene, curPosZ, 4948);
OFFSET_ASSERT(fldEnvScene, curPosW, 4952);
OFFSET_ASSERT(fldEnvScene, curRotX, 4956);
OFFSET_ASSERT(fldEnvScene, curRotY, 4960);
OFFSET_ASSERT(fldEnvScene, unk1358, 4964);
OFFSET_ASSERT(fldEnvScene, curRotZ, 4968);
OFFSET_ASSERT(fldEnvScene, curRotW, 4972);
OFFSET_ASSERT(fldEnvScene, hdrIdx, 4976);
OFFSET_ASSERT(fldEnvScene, curScaleX, 4980);
OFFSET_ASSERT(fldEnvScene, curScaleY, 4984);
OFFSET_ASSERT(fldEnvScene, curScaleZ, 4988);
OFFSET_ASSERT(fldEnvScene, curScaleW, 4992);
OFFSET_ASSERT(fldEnvScene, curColorR, 4996);
OFFSET_ASSERT(fldEnvScene, curColorG, 5000);
OFFSET_ASSERT(fldEnvScene, curColorB, 5004);
OFFSET_ASSERT(fldEnvScene, curColorA, 5008);
OFFSET_ASSERT(fldEnvScene, curFogR, 5012);
OFFSET_ASSERT(fldEnvScene, curFogG, 5016);
OFFSET_ASSERT(fldEnvScene, curFogB, 5020);
OFFSET_ASSERT(fldEnvScene, curFogA, 5024);
OFFSET_ASSERT(fldEnvScene, curSkyR, 5028);
OFFSET_ASSERT(fldEnvScene, curSkyG, 5032);
OFFSET_ASSERT(fldEnvScene, curSkyB, 5036);
OFFSET_ASSERT(fldEnvScene, curSkyA, 5040);
OFFSET_ASSERT(fldEnvScene, curSunR, 5044);
OFFSET_ASSERT(fldEnvScene, curSunG, 5048);
OFFSET_ASSERT(fldEnvScene, unk13b0, 5052);
OFFSET_ASSERT(fldEnvScene, curSunB, 5056);
OFFSET_ASSERT(fldEnvScene, curSunA, 5060);
OFFSET_ASSERT(fldEnvScene, dofBlurCur, 5064);
OFFSET_ASSERT(fldEnvScene, unk13c0, 5068);
OFFSET_ASSERT(fldEnvScene, curAmbR, 5072);
OFFSET_ASSERT(fldEnvScene, curAmbG, 5076);
OFFSET_ASSERT(fldEnvScene, curGradeA, 5080);
OFFSET_ASSERT(fldEnvScene, curAmbB, 5084);
OFFSET_ASSERT(fldEnvScene, curAmbA, 5088);
OFFSET_ASSERT(fldEnvScene, unk13d8, 5092);
OFFSET_ASSERT(fldEnvScene, unk13dc, 5096);
OFFSET_ASSERT(fldEnvScene, unk13e0, 5100);
OFFSET_ASSERT(fldEnvScene, curShadowMapRes, 5104);
OFFSET_ASSERT(fldEnvScene, curShadowMapFade, 5108);
OFFSET_ASSERT(fldEnvScene, curCcMode, 5112);
OFFSET_ASSERT(fldEnvScene, curRimR, 5116);
OFFSET_ASSERT(fldEnvScene, curRimG, 5120);
OFFSET_ASSERT(fldEnvScene, curRimB, 5124);
OFFSET_ASSERT(fldEnvScene, curRimA, 5128);
OFFSET_ASSERT(fldEnvScene, unk1400, 5132);
OFFSET_ASSERT(fldEnvScene, unk1404, 5136);
OFFSET_ASSERT(fldEnvScene, unk1408, 5140);
OFFSET_ASSERT(fldEnvScene, curCcStart, 5152);
OFFSET_ASSERT(fldEnvScene, curCcOffset, 5156);
OFFSET_ASSERT(fldEnvScene, curCcBase, 5160);
OFFSET_ASSERT(fldEnvScene, shadowR, 5164);
OFFSET_ASSERT(fldEnvScene, shadowG, 5168);
OFFSET_ASSERT(fldEnvScene, unk1428, 5172);
OFFSET_ASSERT(fldEnvScene, unk142c, 5176);
OFFSET_ASSERT(fldEnvScene, unk1430, 5180);
OFFSET_ASSERT(fldEnvScene, colorStepR, 5184);
OFFSET_ASSERT(fldEnvScene, colorStepG, 5188);
OFFSET_ASSERT(fldEnvScene, colorStepB, 5192);
OFFSET_ASSERT(fldEnvScene, timerA, 5196);
OFFSET_ASSERT(fldEnvScene, timerB, 5200);
OFFSET_ASSERT(fldEnvScene, timerC, 5204);
OFFSET_ASSERT(fldEnvScene, timerD, 5208);
OFFSET_ASSERT(fldEnvScene, timerE, 5212);
OFFSET_ASSERT(fldEnvScene, timerF, 5216);
OFFSET_ASSERT(fldEnvScene, colorMinR, 5220);
OFFSET_ASSERT(fldEnvScene, colorMinG, 5224);
OFFSET_ASSERT(fldEnvScene, colorMinB, 5228);
OFFSET_ASSERT(fldEnvScene, timerMaxA, 5232);
OFFSET_ASSERT(fldEnvScene, timerMaxB, 5236);
OFFSET_ASSERT(fldEnvScene, timerMaxC, 5240);
OFFSET_ASSERT(fldEnvScene, timerMaxD, 5244);
OFFSET_ASSERT(fldEnvScene, timerMaxE, 5248);
OFFSET_ASSERT(fldEnvScene, timerMaxF, 5252);
OFFSET_ASSERT(fldEnvScene, flags, 5256);
OFFSET_ASSERT(fldEnvScene, unk1480, 5260);
OFFSET_ASSERT(fldEnvScene, unk1484, 5264);
OFFSET_ASSERT(fldEnvScene, unk1488, 5268);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnvCtrlRelease(gfdTask *a0);
void monotoneUpdate(gfdTask *task, f32 delta);
void fldEnvSceneApply(fldEnvScene *a0, char a1, f32 a2);
s64 fldEnvReqChange(gfdTask *pTask, void *pParam, s32 mode, f32 time);
bool fldEnemyIsEnvSynced(gfdTask *pTask);
void CreateClipParam(gfdTask *a1, s64 a2, long double a3);
void fldEnvGetNowParam(gfdTask *pTask, void *pOut);
s64 fldBgLightUpdate(gfdTask *a0, u64 a1);
__n128 fldLocalCopyAlertColor(gfdTask *a1, s64 a2);
s64 setHDRCore(gfdTask *a1, s64 a2);
bool fldLocalCheckWorkFlagBit(gfdTask *pTask, u32 bit);
void fldLocalCopyEnvParam(gfdTask *pTask, void *pOut);
void fldEnvSetMonotone(gfdTask *id, bool flag);
s64 fldMainSetSearchEffect(gfdTask *result, bool a1);
bool fldEnvCheckMonotone(gfdTask *pTask);
f32 fldBgLightGetFade(gfdTask *pTask);
s64 fldEnemyStartEnvTask(gfdTask *pParent);
s64 fldEnemyEnvUpdate(gfdTask *a1, f32 a2) HIDDEN;
#ifdef __cplusplus
}
#endif
