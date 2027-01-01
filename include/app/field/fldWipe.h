#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldWipe_2.h"

/// Size 0x38.
typedef struct fldAnimEffect_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMesh; ///< 0x8
    u8 unk10[20]; ///< 0x10
    s32 animTime; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s16 flags; ///< 0x2C
    u8 unk2e[2]; ///< 0x2E
    u8 state; ///< 0x30
    u8 pad_31[7]; ///< 0x31
} fldAnimEffect;
SIZE_ASSERT(fldAnimEffect, 56);
OFFSET_ASSERT(fldAnimEffect, unk0, 0);
OFFSET_ASSERT(fldAnimEffect, pMesh, 8);
OFFSET_ASSERT(fldAnimEffect, unk10, 16);
OFFSET_ASSERT(fldAnimEffect, animTime, 36);
OFFSET_ASSERT(fldAnimEffect, unk28, 40);
OFFSET_ASSERT(fldAnimEffect, flags, 44);
OFFSET_ASSERT(fldAnimEffect, unk2e, 46);
OFFSET_ASSERT(fldAnimEffect, state, 48);

/// Size 0x31.
typedef struct PACKED fldCameraActivateNode_tag
{
    s64 pTexture; ///< 0x0
    gfdMesh *pMesh; ///< 0x8
    gfdNode *pNode; ///< 0x10
    u32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 timeStep; ///< 0x20
    f32 timeElapsed; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s16 attrs; ///< 0x2C
    s16 step; ///< 0x2E
    u8 state; ///< 0x30
} fldCameraActivateNode;
SIZE_ASSERT(fldCameraActivateNode, 49);
OFFSET_ASSERT(fldCameraActivateNode, pTexture, 0);
OFFSET_ASSERT(fldCameraActivateNode, pMesh, 8);
OFFSET_ASSERT(fldCameraActivateNode, pNode, 16);
OFFSET_ASSERT(fldCameraActivateNode, flags, 24);
OFFSET_ASSERT(fldCameraActivateNode, unk1c, 28);
OFFSET_ASSERT(fldCameraActivateNode, timeStep, 32);
OFFSET_ASSERT(fldCameraActivateNode, timeElapsed, 36);
OFFSET_ASSERT(fldCameraActivateNode, unk28, 40);
OFFSET_ASSERT(fldCameraActivateNode, attrs, 44);
OFFSET_ASSERT(fldCameraActivateNode, step, 46);
OFFSET_ASSERT(fldCameraActivateNode, state, 48);

/// Size 0x30.
typedef struct fldCaptureTarget_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[36]; ///< 0x8
    u8 texFlags; ///< 0x2C
    u8 unk2d[1]; ///< 0x2D
    u8 pad_2e[2]; ///< 0x2E
} fldCaptureTarget;
SIZE_ASSERT(fldCaptureTarget, 48);
OFFSET_ASSERT(fldCaptureTarget, pTexture, 0);
OFFSET_ASSERT(fldCaptureTarget, unk8, 8);
OFFSET_ASSERT(fldCaptureTarget, texFlags, 44);
OFFSET_ASSERT(fldCaptureTarget, unk2d, 45);

/// Size 0x2C.
typedef struct fldColorEffect_tag
{
    u8 unk0[40]; ///< 0x0
    s32 color; ///< 0x28
} fldColorEffect;
SIZE_ASSERT(fldColorEffect, 44);
OFFSET_ASSERT(fldColorEffect, unk0, 0);
OFFSET_ASSERT(fldColorEffect, color, 40);

/// Size 0x1AB.
typedef struct fldEffectIdle_tag
{
    u8 unk0[426]; ///< 0x0
    u8 flags; ///< 0x1AA
} fldEffectIdle;
SIZE_ASSERT(fldEffectIdle, 427);
OFFSET_ASSERT(fldEffectIdle, unk0, 0);
OFFSET_ASSERT(fldEffectIdle, flags, 426);

/// Size 0x24.
typedef struct fldFadeEffect_tag
{
    u8 unk0[32]; ///< 0x0
    f32 alpha; ///< 0x20
} fldFadeEffect;
SIZE_ASSERT(fldFadeEffect, 36);
OFFSET_ASSERT(fldFadeEffect, unk0, 0);
OFFSET_ASSERT(fldFadeEffect, alpha, 32);

/// Size 0x30.
typedef struct fldLightEffect_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pNode; ///< 0x10
    u8 isActive; ///< 0x18
    u8 unk19[19]; ///< 0x19
    u8 hasStarted; ///< 0x2C
    u8 unk2d[1]; ///< 0x2D
    u8 pad_2e[2]; ///< 0x2E
} fldLightEffect;
SIZE_ASSERT(fldLightEffect, 48);
OFFSET_ASSERT(fldLightEffect, unk0, 0);
OFFSET_ASSERT(fldLightEffect, pMesh, 8);
OFFSET_ASSERT(fldLightEffect, pNode, 16);
OFFSET_ASSERT(fldLightEffect, isActive, 24);
OFFSET_ASSERT(fldLightEffect, unk19, 25);
OFFSET_ASSERT(fldLightEffect, hasStarted, 44);
OFFSET_ASSERT(fldLightEffect, unk2d, 45);

/// Size 0x20.
typedef struct fldMeshEffect_tag
{
    s64 pTexture; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pNode; ///< 0x10
    u32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} fldMeshEffect;
SIZE_ASSERT(fldMeshEffect, 32);
OFFSET_ASSERT(fldMeshEffect, pTexture, 0);
OFFSET_ASSERT(fldMeshEffect, pMesh, 8);
OFFSET_ASSERT(fldMeshEffect, pNode, 16);
OFFSET_ASSERT(fldMeshEffect, flags, 24);
OFFSET_ASSERT(fldMeshEffect, unk1c, 28);

/// Size 0x2D.
typedef struct fldSceneEffect_tag
{
    u8 unk0[44]; ///< 0x0
    u8 flags; ///< 0x2C
} fldSceneEffect;
SIZE_ASSERT(fldSceneEffect, 45);
OFFSET_ASSERT(fldSceneEffect, unk0, 0);
OFFSET_ASSERT(fldSceneEffect, flags, 44);

/// Size 0x31.
typedef struct fldStateEffect_tag
{
    u8 unk0[48]; ///< 0x0
    u8 state; ///< 0x30
} fldStateEffect;
SIZE_ASSERT(fldStateEffect, 49);
OFFSET_ASSERT(fldStateEffect, unk0, 0);
OFFSET_ASSERT(fldStateEffect, state, 48);

/// Size 0x1B0.
typedef struct fldTextureEffect_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pPlg; ///< 0x10
    u8 unk18[402]; ///< 0x18
    s16 flags; ///< 0x1AA
    u8 pad_1ac[4]; ///< 0x1AC
} fldTextureEffect;
SIZE_ASSERT(fldTextureEffect, 432);
OFFSET_ASSERT(fldTextureEffect, pTexture, 0);
OFFSET_ASSERT(fldTextureEffect, unk8, 8);
OFFSET_ASSERT(fldTextureEffect, pPlg, 16);
OFFSET_ASSERT(fldTextureEffect, unk18, 24);
OFFSET_ASSERT(fldTextureEffect, flags, 426);

/// Size 0x1B0.
typedef struct fldTimedEffect_tag
{
    u8 unk0[320]; ///< 0x0
    f32 timeStep; ///< 0x140
    f32 timeTotal; ///< 0x144
    u8 unk148[4]; ///< 0x148
    f32 timeLeft; ///< 0x14C
    u8 unk150[92]; ///< 0x150
    u8 mode; ///< 0x1AC
    u8 pad_1ad[3]; ///< 0x1AD
} fldTimedEffect;
SIZE_ASSERT(fldTimedEffect, 432);
OFFSET_ASSERT(fldTimedEffect, unk0, 0);
OFFSET_ASSERT(fldTimedEffect, timeStep, 320);
OFFSET_ASSERT(fldTimedEffect, timeTotal, 324);
OFFSET_ASSERT(fldTimedEffect, unk148, 328);
OFFSET_ASSERT(fldTimedEffect, timeLeft, 332);
OFFSET_ASSERT(fldTimedEffect, unk150, 336);
OFFSET_ASSERT(fldTimedEffect, mode, 428);

/// Size 0xA0.
typedef struct fldWipeBrushLoadExtra_tag
{
    u8 unk0[152]; ///< 0x0
    s64 memSize; ///< 0x98
} fldWipeBrushLoadExtra;
SIZE_ASSERT(fldWipeBrushLoadExtra, 160);
OFFSET_ASSERT(fldWipeBrushLoadExtra, unk0, 0);
OFFSET_ASSERT(fldWipeBrushLoadExtra, memSize, 152);

/// Size 0x1B0.
typedef struct fldWipeBrushLoad_tag
{
    u8 unk0[8]; ///< 0x0
    fldWipeBrushLoadExtra *pExtra; ///< 0x8
    s64 pMem; ///< 0x10
    u8 unk18[402]; ///< 0x18
    s16 loadFlags; ///< 0x1AA
    u8 pad_1ac[4]; ///< 0x1AC
} fldWipeBrushLoad_t;
SIZE_ASSERT(fldWipeBrushLoad_t, 432);
OFFSET_ASSERT(fldWipeBrushLoad_t, unk0, 0);
OFFSET_ASSERT(fldWipeBrushLoad_t, pExtra, 8);
OFFSET_ASSERT(fldWipeBrushLoad_t, pMem, 16);
OFFSET_ASSERT(fldWipeBrushLoad_t, unk18, 24);
OFFSET_ASSERT(fldWipeBrushLoad_t, loadFlags, 426);

/// Size 0x1AC.
typedef struct PACKED fldWipeBrush_tag
{
    s64 pTex; ///< 0x0
    PAK_FILE *pTexSub; ///< 0x8
    u8 unk10[410]; ///< 0x10
    s16 flags; ///< 0x1AA
} fldWipeBrush;
SIZE_ASSERT(fldWipeBrush, 428);
OFFSET_ASSERT(fldWipeBrush, pTex, 0);
OFFSET_ASSERT(fldWipeBrush, pTexSub, 8);
OFFSET_ASSERT(fldWipeBrush, unk10, 16);
OFFSET_ASSERT(fldWipeBrush, flags, 426);

/// Size 0x1B0.
typedef struct fldWipeCapture_tag
{
    s64 pTex; ///< 0x0
    u8 unk8[418]; ///< 0x8
    u8 stateFlags; ///< 0x1AA
    u8 unk1ab[1]; ///< 0x1AB
    u8 pad_1ac[4]; ///< 0x1AC
} fldWipeCapture_t;
SIZE_ASSERT(fldWipeCapture_t, 432);
OFFSET_ASSERT(fldWipeCapture_t, pTex, 0);
OFFSET_ASSERT(fldWipeCapture_t, unk8, 8);
OFFSET_ASSERT(fldWipeCapture_t, stateFlags, 426);
OFFSET_ASSERT(fldWipeCapture_t, unk1ab, 427);

/// Size 0x90.
typedef struct fldWipeLine_tag
{
    f32 topStartTime; ///< 0x0
    f32 topLastTime; ///< 0x4
    f32 topDuration; ///< 0x8
    f32 topElapsed; ///< 0xC
    f32 topEase; ///< 0x10
    f32 topStartX; ///< 0x14
    f32 topStartY; ///< 0x18
    f32 topEndX; ///< 0x1C
    f32 topEndY; ///< 0x20
    f32 topTrail; ///< 0x24
    f32 topProgress; ///< 0x28
    s16 topFlags; ///< 0x2C
    u8 topMode; ///< 0x2E
    u8 unk2f[1]; ///< 0x2F
    f32 midStartTime; ///< 0x30
    f32 midLastTime; ///< 0x34
    f32 midDuration; ///< 0x38
    f32 midElapsed; ///< 0x3C
    f32 midEase; ///< 0x40
    f32 midStartX; ///< 0x44
    f32 midStartY; ///< 0x48
    f32 midEndX; ///< 0x4C
    f32 midEndY; ///< 0x50
    f32 midTrail; ///< 0x54
    f32 midProgress; ///< 0x58
    s16 midFlags; ///< 0x5C
    u8 midMode; ///< 0x5E
    u8 unk5f[1]; ///< 0x5F
    f32 botStartTime; ///< 0x60
    f32 botLastTime; ///< 0x64
    f32 botDuration; ///< 0x68
    f32 botElapsed; ///< 0x6C
    f32 botEase; ///< 0x70
    f32 botStartX; ///< 0x74
    f32 botStartY; ///< 0x78
    f32 botEndX; ///< 0x7C
    f32 botEndY; ///< 0x80
    f32 botTrail; ///< 0x84
    f32 botProgress; ///< 0x88
    s16 botFlags; ///< 0x8C
    u8 botMode; ///< 0x8E
    u8 pad_8f[1]; ///< 0x8F
} fldWipeLine;
SIZE_ASSERT(fldWipeLine, 144);
OFFSET_ASSERT(fldWipeLine, topStartTime, 0);
OFFSET_ASSERT(fldWipeLine, topLastTime, 4);
OFFSET_ASSERT(fldWipeLine, topDuration, 8);
OFFSET_ASSERT(fldWipeLine, topElapsed, 12);
OFFSET_ASSERT(fldWipeLine, topEase, 16);
OFFSET_ASSERT(fldWipeLine, topStartX, 20);
OFFSET_ASSERT(fldWipeLine, topStartY, 24);
OFFSET_ASSERT(fldWipeLine, topEndX, 28);
OFFSET_ASSERT(fldWipeLine, topEndY, 32);
OFFSET_ASSERT(fldWipeLine, topTrail, 36);
OFFSET_ASSERT(fldWipeLine, topProgress, 40);
OFFSET_ASSERT(fldWipeLine, topFlags, 44);
OFFSET_ASSERT(fldWipeLine, topMode, 46);
OFFSET_ASSERT(fldWipeLine, unk2f, 47);
OFFSET_ASSERT(fldWipeLine, midStartTime, 48);
OFFSET_ASSERT(fldWipeLine, midLastTime, 52);
OFFSET_ASSERT(fldWipeLine, midDuration, 56);
OFFSET_ASSERT(fldWipeLine, midElapsed, 60);
OFFSET_ASSERT(fldWipeLine, midEase, 64);
OFFSET_ASSERT(fldWipeLine, midStartX, 68);
OFFSET_ASSERT(fldWipeLine, midStartY, 72);
OFFSET_ASSERT(fldWipeLine, midEndX, 76);
OFFSET_ASSERT(fldWipeLine, midEndY, 80);
OFFSET_ASSERT(fldWipeLine, midTrail, 84);
OFFSET_ASSERT(fldWipeLine, midProgress, 88);
OFFSET_ASSERT(fldWipeLine, midFlags, 92);
OFFSET_ASSERT(fldWipeLine, midMode, 94);
OFFSET_ASSERT(fldWipeLine, unk5f, 95);
OFFSET_ASSERT(fldWipeLine, botStartTime, 96);
OFFSET_ASSERT(fldWipeLine, botLastTime, 100);
OFFSET_ASSERT(fldWipeLine, botDuration, 104);
OFFSET_ASSERT(fldWipeLine, botElapsed, 108);
OFFSET_ASSERT(fldWipeLine, botEase, 112);
OFFSET_ASSERT(fldWipeLine, botStartX, 116);
OFFSET_ASSERT(fldWipeLine, botStartY, 120);
OFFSET_ASSERT(fldWipeLine, botEndX, 124);
OFFSET_ASSERT(fldWipeLine, botEndY, 128);
OFFSET_ASSERT(fldWipeLine, botTrail, 132);
OFFSET_ASSERT(fldWipeLine, botProgress, 136);
OFFSET_ASSERT(fldWipeLine, botFlags, 140);
OFFSET_ASSERT(fldWipeLine, botMode, 142);

/// Size 0x1B0.
typedef struct fldWipeDrawState_tag
{
    s64 pTex; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pRect; ///< 0x10
    fldWipeLine stroke; ///< 0x18
    u8 unka8[152]; ///< 0xA8
    f32 alpha; ///< 0x140
    f32 timeCur; ///< 0x144
    f32 timeStart; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    f32 timeEnd; ///< 0x150
    u8 unk154[84]; ///< 0x154
    s16 step; ///< 0x1A8
    u8 drawFlags; ///< 0x1AA
    u8 unk1ab[1]; ///< 0x1AB
    u8 kind; ///< 0x1AC
    u8 pad_1ad[3]; ///< 0x1AD
} fldWipeDrawState;
SIZE_ASSERT(fldWipeDrawState, 432);
OFFSET_ASSERT(fldWipeDrawState, pTex, 0);
OFFSET_ASSERT(fldWipeDrawState, unk8, 8);
OFFSET_ASSERT(fldWipeDrawState, pRect, 16);
OFFSET_ASSERT(fldWipeDrawState, stroke, 24);
OFFSET_ASSERT(fldWipeDrawState, unka8, 168);
OFFSET_ASSERT(fldWipeDrawState, alpha, 320);
OFFSET_ASSERT(fldWipeDrawState, timeCur, 324);
OFFSET_ASSERT(fldWipeDrawState, timeStart, 328);
OFFSET_ASSERT(fldWipeDrawState, unk14c, 332);
OFFSET_ASSERT(fldWipeDrawState, timeEnd, 336);
OFFSET_ASSERT(fldWipeDrawState, unk154, 340);
OFFSET_ASSERT(fldWipeDrawState, step, 424);
OFFSET_ASSERT(fldWipeDrawState, drawFlags, 426);
OFFSET_ASSERT(fldWipeDrawState, unk1ab, 427);
OFFSET_ASSERT(fldWipeDrawState, kind, 428);

/// Size 0x190.
typedef struct fldWipeDraw_tag
{
    s32 flags; ///< 0x0
    u8 unk4[388]; ///< 0x4
    s64 pBlank; ///< 0x188
} fldWipeDraw_t;
SIZE_ASSERT(fldWipeDraw_t, 400);
OFFSET_ASSERT(fldWipeDraw_t, flags, 0);
OFFSET_ASSERT(fldWipeDraw_t, unk4, 4);
OFFSET_ASSERT(fldWipeDraw_t, pBlank, 392);

/// Size 0x158.
typedef struct fldWipeFill_tag
{
    u8 unk0[340]; ///< 0x0
    s32 color; ///< 0x154
} fldWipeFill;
SIZE_ASSERT(fldWipeFill, 344);
OFFSET_ASSERT(fldWipeFill, unk0, 0);
OFFSET_ASSERT(fldWipeFill, color, 340);

/// Size 0x144.
typedef struct fldWipeOt_tag
{
    u8 unk0[320]; ///< 0x0
    f32 depth; ///< 0x140
} fldWipeOt;
SIZE_ASSERT(fldWipeOt, 324);
OFFSET_ASSERT(fldWipeOt, unk0, 0);
OFFSET_ASSERT(fldWipeOt, depth, 320);

/// Size 0x1B0.
typedef struct fldWipe_tag
{
    s64 pTexture; ///< 0x0
    u8 unk8[8]; ///< 0x8
    f32 angleOffset; ///< 0x10
    u8 unk14[16]; ///< 0x14
    fldWave waveA; ///< 0x24
    u8 unk2c[12]; ///< 0x2C
    f32 blendAFrom; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 blendATo; ///< 0x40
    u8 unk44[4]; ///< 0x44
    fldWave waveB; ///< 0x48
    u8 unk50[12]; ///< 0x50
    f32 blendBFrom; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    f32 blendBTo; ///< 0x64
    u8 unk68[4]; ///< 0x68
    fldWave waveC; ///< 0x6C
    u8 unk74[12]; ///< 0x74
    f32 blendCFrom; ///< 0x80
    u8 unk84[4]; ///< 0x84
    f32 blendCTo; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    fldWave waveD; ///< 0x90
    u8 unk98[12]; ///< 0x98
    f32 blendDFrom; ///< 0xA4
    u8 unka8[4]; ///< 0xA8
    f32 blendDTo; ///< 0xAC
    u8 unkb0[4]; ///< 0xB0
    fldWave waveE; ///< 0xB4
    u8 unkbc[12]; ///< 0xBC
    f32 blendEFrom; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    f32 blendETo; ///< 0xD0
    u8 unkd4[4]; ///< 0xD4
    fldWave waveF; ///< 0xD8
    u8 unke0[12]; ///< 0xE0
    f32 blendFFrom; ///< 0xEC
    u8 unkf0[4]; ///< 0xF0
    f32 blendFTo; ///< 0xF4
    u8 unkf8[4]; ///< 0xF8
    fldWave waveG; ///< 0xFC
    u8 unk104[12]; ///< 0x104
    f32 blendGXFrom; ///< 0x110
    f32 blendGYFrom; ///< 0x114
    f32 blendGXTo; ///< 0x118
    f32 blendGYTo; ///< 0x11C
    fldWave waveH; ///< 0x120
    u8 unk128[12]; ///< 0x128
    f32 blendHFrom; ///< 0x134
    s32 blendFrom; ///< 0x138
    s32 blendTo; ///< 0x13C
    f32 blendHTo; ///< 0x140
    s32 waveFlags; ///< 0x144
    s32 pScreenTexture; ///< 0x148
    f32 duration; ///< 0x14C
    s32 alpha; ///< 0x150
    u8 unk154[4]; ///< 0x154
    f32 blendTime; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    f32 axisX; ///< 0x160
    f32 axisY; ///< 0x164
    s32 waveMode; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    f32 offsetX; ///< 0x170
    f32 offsetY; ///< 0x174
    s32 state; ///< 0x178
    f32 angleFrom; ///< 0x17C
    f32 angleCur; ///< 0x180
    f32 angleTo; ///< 0x184
    s32 maxAlpha; ///< 0x188
    u8 unk18c[4]; ///< 0x18C
    f32 vecX; ///< 0x190
    f32 vecY; ///< 0x194
    f32 vecZ; ///< 0x198
    f32 jitterX; ///< 0x19C
    f32 delay; ///< 0x1A0
    f32 fadeDelay; ///< 0x1A4
    s16 phase; ///< 0x1A8
    u16 flags; ///< 0x1AA
    u8 unk1ac[1]; ///< 0x1AC
    u8 flipped; ///< 0x1AD
    u8 unk1ae[2]; ///< 0x1AE
} fldWipe;
SIZE_ASSERT(fldWipe, 432);
OFFSET_ASSERT(fldWipe, pTexture, 0);
OFFSET_ASSERT(fldWipe, unk8, 8);
OFFSET_ASSERT(fldWipe, angleOffset, 16);
OFFSET_ASSERT(fldWipe, unk14, 20);
OFFSET_ASSERT(fldWipe, waveA, 36);
OFFSET_ASSERT(fldWipe, unk2c, 44);
OFFSET_ASSERT(fldWipe, blendAFrom, 56);
OFFSET_ASSERT(fldWipe, unk3c, 60);
OFFSET_ASSERT(fldWipe, blendATo, 64);
OFFSET_ASSERT(fldWipe, unk44, 68);
OFFSET_ASSERT(fldWipe, waveB, 72);
OFFSET_ASSERT(fldWipe, unk50, 80);
OFFSET_ASSERT(fldWipe, blendBFrom, 92);
OFFSET_ASSERT(fldWipe, unk60, 96);
OFFSET_ASSERT(fldWipe, blendBTo, 100);
OFFSET_ASSERT(fldWipe, unk68, 104);
OFFSET_ASSERT(fldWipe, waveC, 108);
OFFSET_ASSERT(fldWipe, unk74, 116);
OFFSET_ASSERT(fldWipe, blendCFrom, 128);
OFFSET_ASSERT(fldWipe, unk84, 132);
OFFSET_ASSERT(fldWipe, blendCTo, 136);
OFFSET_ASSERT(fldWipe, unk8c, 140);
OFFSET_ASSERT(fldWipe, waveD, 144);
OFFSET_ASSERT(fldWipe, unk98, 152);
OFFSET_ASSERT(fldWipe, blendDFrom, 164);
OFFSET_ASSERT(fldWipe, unka8, 168);
OFFSET_ASSERT(fldWipe, blendDTo, 172);
OFFSET_ASSERT(fldWipe, unkb0, 176);
OFFSET_ASSERT(fldWipe, waveE, 180);
OFFSET_ASSERT(fldWipe, unkbc, 188);
OFFSET_ASSERT(fldWipe, blendEFrom, 200);
OFFSET_ASSERT(fldWipe, unkcc, 204);
OFFSET_ASSERT(fldWipe, blendETo, 208);
OFFSET_ASSERT(fldWipe, unkd4, 212);
OFFSET_ASSERT(fldWipe, waveF, 216);
OFFSET_ASSERT(fldWipe, unke0, 224);
OFFSET_ASSERT(fldWipe, blendFFrom, 236);
OFFSET_ASSERT(fldWipe, unkf0, 240);
OFFSET_ASSERT(fldWipe, blendFTo, 244);
OFFSET_ASSERT(fldWipe, unkf8, 248);
OFFSET_ASSERT(fldWipe, waveG, 252);
OFFSET_ASSERT(fldWipe, unk104, 260);
OFFSET_ASSERT(fldWipe, blendGXFrom, 272);
OFFSET_ASSERT(fldWipe, blendGYFrom, 276);
OFFSET_ASSERT(fldWipe, blendGXTo, 280);
OFFSET_ASSERT(fldWipe, blendGYTo, 284);
OFFSET_ASSERT(fldWipe, waveH, 288);
OFFSET_ASSERT(fldWipe, unk128, 296);
OFFSET_ASSERT(fldWipe, blendHFrom, 308);
OFFSET_ASSERT(fldWipe, blendFrom, 312);
OFFSET_ASSERT(fldWipe, blendTo, 316);
OFFSET_ASSERT(fldWipe, blendHTo, 320);
OFFSET_ASSERT(fldWipe, waveFlags, 324);
OFFSET_ASSERT(fldWipe, pScreenTexture, 328);
OFFSET_ASSERT(fldWipe, duration, 332);
OFFSET_ASSERT(fldWipe, alpha, 336);
OFFSET_ASSERT(fldWipe, unk154, 340);
OFFSET_ASSERT(fldWipe, blendTime, 344);
OFFSET_ASSERT(fldWipe, unk15c, 348);
OFFSET_ASSERT(fldWipe, axisX, 352);
OFFSET_ASSERT(fldWipe, axisY, 356);
OFFSET_ASSERT(fldWipe, waveMode, 360);
OFFSET_ASSERT(fldWipe, unk16c, 364);
OFFSET_ASSERT(fldWipe, offsetX, 368);
OFFSET_ASSERT(fldWipe, offsetY, 372);
OFFSET_ASSERT(fldWipe, state, 376);
OFFSET_ASSERT(fldWipe, angleFrom, 380);
OFFSET_ASSERT(fldWipe, angleCur, 384);
OFFSET_ASSERT(fldWipe, angleTo, 388);
OFFSET_ASSERT(fldWipe, maxAlpha, 392);
OFFSET_ASSERT(fldWipe, unk18c, 396);
OFFSET_ASSERT(fldWipe, vecX, 400);
OFFSET_ASSERT(fldWipe, vecY, 404);
OFFSET_ASSERT(fldWipe, vecZ, 408);
OFFSET_ASSERT(fldWipe, jitterX, 412);
OFFSET_ASSERT(fldWipe, delay, 416);
OFFSET_ASSERT(fldWipe, fadeDelay, 420);
OFFSET_ASSERT(fldWipe, phase, 424);
OFFSET_ASSERT(fldWipe, flags, 426);
OFFSET_ASSERT(fldWipe, unk1ac, 428);
OFFSET_ASSERT(fldWipe, flipped, 429);
OFFSET_ASSERT(fldWipe, unk1ae, 430);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldWipeDurationFrames(void);
void fldWipeCapture(fldWipeCapture_t *a0, long double a1);
s64 fldWipeSetRenderState(void);
u64 *fldWipeQueueDraw(fldWipeOt *a0, f32 a1, u32 a2, char *a3, u32 a4);
gfdTexture *fldWipeBrushLoad(gfdTexture **ppTexture, long double arg);
PAK_FILE *fldWipeBrushLoadA(fldWipeBrush *pBrush);
PAK_FILE *fldWipeBrushLoadB(fldWipeBrush *pBrush);
s64 fldWipeBrushPakPoll(fldWipeBrushLoad_t *a0);
s64 fldWipeClearFill(fldWipeFill *a0);
void fldWipeStartIn(fldWipe *a0, f32 a1);
void fldWipeStartOut(fldWipe *a0, f32 a1);
bool fldEffectIsIdle(fldEffectIdle *a0);
void fldWipeDraw(fldWipe *a0, fldWipeDrawState *a1);
u64 *fldTimedEffectDraw(fldTimedEffect *a0, char a1, f32 a2, char *a3, u32 a4);
void fldTextureEffectRelease(fldTextureEffect *a0);
void fldWipeInitStrokes(fldWipe *a0, u8 *a1, char a2);
void fldWipeStrokeUpdate(fldWipeDrawState *a0, fldWipeLine *a1);
void fldWipeStrokeDraw(fldWipeDrawState *a0, fldWipeLine *a1);
void fldWipeFillScreen(void);
s64 fldGetRecordSize(void);
void fldCaptureTargetUpdate(fldCaptureTarget *a0, long double a1);
u64 *fldFadeEffectDraw(fldFadeEffect *a0, f32 a1, u32 a2, char *a3, u32 a4);
void fldFadeEffectRender(void *arg, gfdTexture **pTexture) HIDDEN;
gfdName *fldWipeClothLoad(gfdName **ppWork, long double arg);
s64 fldLightEffectSetup(fldLightEffect *a0);
s64 fldColorEffectInit(fldColorEffect *a0);
s64 fldCameraNodeActivate(fldCameraActivateNode *a0);
void fldCameraNodeUpdate(fldCameraActivateNode *a0);
void fldAnimEffectStart(fldAnimEffect *a0);
bool fldSceneEffectIsIdle(fldSceneEffect *a0);
void fldCameraNodeTick(fldCameraActivateNode *a0, s16 a1, f32 a2);
void fldMeshEffectRelease(fldMeshEffect *a0);
bool fldStateEffectIsStarted(fldStateEffect *a0);
s64 fldGetBufferSize(void);
void fldWipeLoad(void);
s64 fldWipeLoadCheck(void);
void fldWipeDrawInit(fldWipeDraw_t *a0);
s64 fldIsReady(void);
extern void(*fldWipeDrawCallback)(void) HIDDEN;
extern void(*fldDrawCallback)(void *, u64 *) HIDDEN;
extern void *fldWipeData HIDDEN;
#ifdef __cplusplus
}
#endif
