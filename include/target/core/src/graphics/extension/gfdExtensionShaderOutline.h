#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct gfdExtensionShaderOutlineData_tag
{
    u32 header; ///< 0x0
    u8 unk4[20]; ///< 0x4
    f32 colorA[4]; ///< 0x18
    f32 thickness; ///< 0x28
    f32 miterLimit; ///< 0x2C
    f32 colorB[4]; ///< 0x30
    f32 shadowX; ///< 0x40
    f32 shadowY; ///< 0x44
    s32 flags; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
} gfdExtensionShaderOutlineData;
SIZE_ASSERT(gfdExtensionShaderOutlineData, 80);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, header, 0);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, unk4, 4);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, colorA, 24);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, thickness, 40);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, miterLimit, 44);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, colorB, 48);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, shadowX, 64);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, shadowY, 68);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, flags, 72);
OFFSET_ASSERT(gfdExtensionShaderOutlineData, unk4c, 76);

/// Size 0x4C.
typedef struct gfdExtensionShaderOutlineDesc_tag
{
    u8 unk0[24]; ///< 0x0
    s32 mode; ///< 0x18
    s32 color; ///< 0x1C
    s32 width; ///< 0x20
    s32 alpha; ///< 0x24
    s32 depthBias; ///< 0x28
    s32 blend; ///< 0x2C
    s32 fill; ///< 0x30
    s32 stencil; ///< 0x34
    s32 layer; ///< 0x38
    s32 priority; ///< 0x3C
    s32 passCount; ///< 0x40
    s32 passIndex; ///< 0x44
    s32 queue; ///< 0x48
} gfdExtensionShaderOutlineDesc;
SIZE_ASSERT(gfdExtensionShaderOutlineDesc, 76);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, unk0, 0);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, mode, 24);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, color, 28);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, width, 32);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, alpha, 36);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, depthBias, 40);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, blend, 44);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, fill, 48);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, stencil, 52);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, layer, 56);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, priority, 60);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, passCount, 64);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, passIndex, 68);
OFFSET_ASSERT(gfdExtensionShaderOutlineDesc, queue, 72);

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdExtensionShaderOutlineRelease_0(s64 a1);
u32 *gfdExtensionShaderOutlineCreate_0(gfdExtensionShaderOutlineDesc *a0, u32 a1, char *a2, u32 a3);
void *gfdExtensionShaderOutlineStreamRead_0(gfdStream *pStream);
s64 gfdExtensionShaderOutlineStreamWrite_0(gfdStream *a0, gfdExtensionShaderOutlineData *a1);
#ifdef __cplusplus
}
#endif
