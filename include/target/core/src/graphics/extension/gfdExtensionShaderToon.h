#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x78.
typedef struct gfdExtensionShaderToonDesc_tag
{
    u32 header; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s32 lightDirX; ///< 0x18
    s32 lightDirY; ///< 0x1C
    s32 lightDirZ; ///< 0x20
    s32 lightColorR; ///< 0x24
    s32 lightColorG; ///< 0x28
    s32 lightColorB; ///< 0x2C
    s32 shadowColorR; ///< 0x30
    s32 shadowColorG; ///< 0x34
    s32 shadowColorB; ///< 0x38
    s32 rimColorR; ///< 0x3C
    s32 rimColorG; ///< 0x40
    s32 rimColorB; ///< 0x44
    s32 specColorR; ///< 0x48
    s32 specColorG; ///< 0x4C
    s32 specColorB; ///< 0x50
    s32 outlineColorR; ///< 0x54
    s32 outlineColorG; ///< 0x58
    u8 outlineEnable; ///< 0x5C
    u8 unk5d[3]; ///< 0x5D
    s32 rampCount; ///< 0x60
    s32 rampStart; ///< 0x64
    s32 rampEnd; ///< 0x68
    s32 levelCount; ///< 0x6C
    s32 levelScale; ///< 0x70
    s32 levelOffset; ///< 0x74
} gfdExtensionShaderToonDesc;
SIZE_ASSERT(gfdExtensionShaderToonDesc, 120);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, header, 0);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, unk4, 4);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, lightDirX, 24);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, lightDirY, 28);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, lightDirZ, 32);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, lightColorR, 36);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, lightColorG, 40);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, lightColorB, 44);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, shadowColorR, 48);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, shadowColorG, 52);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, shadowColorB, 56);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, rimColorR, 60);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, rimColorG, 64);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, rimColorB, 68);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, specColorR, 72);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, specColorG, 76);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, specColorB, 80);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, outlineColorR, 84);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, outlineColorG, 88);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, outlineEnable, 92);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, unk5d, 93);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, rampCount, 96);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, rampStart, 100);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, rampEnd, 104);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, levelCount, 108);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, levelScale, 112);
OFFSET_ASSERT(gfdExtensionShaderToonDesc, levelOffset, 116);

/// Size 0x6C.
typedef struct gfdExtensionShaderToonParam_tag
{
    u8 unk0[40]; ///< 0x0
    f32 offsetX; ///< 0x28
    f32 offsetY; ///< 0x2C
    u8 unk30[16]; ///< 0x30
    f32 rimStart; ///< 0x40
    f32 rimEnd; ///< 0x44
    f32 shadowStart; ///< 0x48
    f32 shadowEnd; ///< 0x4C
    f32 outlineWidth; ///< 0x50
    f32 outlineStrength; ///< 0x54
    f32 specPower; ///< 0x58
    u8 toonEnable; ///< 0x5C
    u8 unk5d[3]; ///< 0x5D
    f32 fadeStart; ///< 0x60
    f32 fadeEnd; ///< 0x64
    s32 frameCount; ///< 0x68
} gfdExtensionShaderToonParam;
SIZE_ASSERT(gfdExtensionShaderToonParam, 108);
OFFSET_ASSERT(gfdExtensionShaderToonParam, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderToonParam, offsetX, 40);
OFFSET_ASSERT(gfdExtensionShaderToonParam, offsetY, 44);
OFFSET_ASSERT(gfdExtensionShaderToonParam, unk30, 48);
OFFSET_ASSERT(gfdExtensionShaderToonParam, rimStart, 64);
OFFSET_ASSERT(gfdExtensionShaderToonParam, rimEnd, 68);
OFFSET_ASSERT(gfdExtensionShaderToonParam, shadowStart, 72);
OFFSET_ASSERT(gfdExtensionShaderToonParam, shadowEnd, 76);
OFFSET_ASSERT(gfdExtensionShaderToonParam, outlineWidth, 80);
OFFSET_ASSERT(gfdExtensionShaderToonParam, outlineStrength, 84);
OFFSET_ASSERT(gfdExtensionShaderToonParam, specPower, 88);
OFFSET_ASSERT(gfdExtensionShaderToonParam, toonEnable, 92);
OFFSET_ASSERT(gfdExtensionShaderToonParam, unk5d, 93);
OFFSET_ASSERT(gfdExtensionShaderToonParam, fadeStart, 96);
OFFSET_ASSERT(gfdExtensionShaderToonParam, fadeEnd, 100);
OFFSET_ASSERT(gfdExtensionShaderToonParam, frameCount, 104);

#ifdef __cplusplus
extern "C" {
#endif
void gfdExtensionShaderToonRelease(gfdExtensionShaderToon *pToon);
u32 *gfdExtensionShaderToonCreate(gfdExtensionShaderToonDesc *a0, u32 a1, char *a2, u32 a3);
s64 gfdExtensionShaderToonStreamRead(gfdStream *a1);
s64 gfdExtensionShaderToonStreamWrite(gfdStream *a0, gfdExtensionShaderToonParam *a1);
s64 j_gfdChipFree_3(s64 a1);
#ifdef __cplusplus
}
#endif
