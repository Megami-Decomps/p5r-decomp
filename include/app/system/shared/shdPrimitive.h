#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct gfdIm2DVertexG4_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    s32 rgba; ///< 0xC
} gfdIm2DVertexG4;
SIZE_ASSERT(gfdIm2DVertexG4, 16);
OFFSET_ASSERT(gfdIm2DVertexG4, x, 0);
OFFSET_ASSERT(gfdIm2DVertexG4, y, 4);
OFFSET_ASSERT(gfdIm2DVertexG4, z, 8);
OFFSET_ASSERT(gfdIm2DVertexG4, rgba, 12);

/// Size 0x18.
typedef struct gfdIm2DVertex_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    s32 rgba; ///< 0xC
    f32 u; ///< 0x10
    f32 v; ///< 0x14
} gfdIm2DVertex;
SIZE_ASSERT(gfdIm2DVertex, 24);
OFFSET_ASSERT(gfdIm2DVertex, x, 0);
OFFSET_ASSERT(gfdIm2DVertex, y, 4);
OFFSET_ASSERT(gfdIm2DVertex, z, 8);
OFFSET_ASSERT(gfdIm2DVertex, rgba, 12);
OFFSET_ASSERT(gfdIm2DVertex, u, 16);
OFFSET_ASSERT(gfdIm2DVertex, v, 20);

/// Size 0x10.
typedef struct gfdRect_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 w; ///< 0x8
    f32 h; ///< 0xC
} gfdRect;
SIZE_ASSERT(gfdRect, 16);
OFFSET_ASSERT(gfdRect, x, 0);
OFFSET_ASSERT(gfdRect, y, 4);
OFFSET_ASSERT(gfdRect, w, 8);
OFFSET_ASSERT(gfdRect, h, 12);

/// Size 0x20.
typedef struct shdPrimRectangleData_tag
{
    s32 rgba; ///< 0x0
    gfdRect rect; ///< 0x4
    f32 z; ///< 0x14
    u8 stateOn; ///< 0x18
    u8 unk19[7]; ///< 0x19
} shdPrimRectangleData;
SIZE_ASSERT(shdPrimRectangleData, 32);
OFFSET_ASSERT(shdPrimRectangleData, rgba, 0);
OFFSET_ASSERT(shdPrimRectangleData, rect, 4);
OFFSET_ASSERT(shdPrimRectangleData, z, 20);
OFFSET_ASSERT(shdPrimRectangleData, stateOn, 24);
OFFSET_ASSERT(shdPrimRectangleData, unk19, 25);

/// Size 0x18.
typedef struct shdPrimitiveG4DrawData_tag
{
    s8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pVertices; ///< 0x8
    s32 numVertices; ///< 0x10
    u8 unk14[4]; ///< 0x14
} shdPrimitiveG4DrawData;
SIZE_ASSERT(shdPrimitiveG4DrawData, 24);
OFFSET_ASSERT(shdPrimitiveG4DrawData, flags, 0);
OFFSET_ASSERT(shdPrimitiveG4DrawData, unk1, 1);
OFFSET_ASSERT(shdPrimitiveG4DrawData, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveG4DrawData, numVertices, 16);
OFFSET_ASSERT(shdPrimitiveG4DrawData, unk14, 20);

/// Size 0x28.
typedef struct shdPrimitiveG4IndexedOtDrawData_tag
{
    s8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pVertices; ///< 0x8
    s32 numVertices; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pIndices; ///< 0x18
    s32 numIndices; ///< 0x20
    u8 unk24[4]; ///< 0x24
} shdPrimitiveG4IndexedOtDrawData;
SIZE_ASSERT(shdPrimitiveG4IndexedOtDrawData, 40);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, flags, 0);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, unk1, 1);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, numVertices, 16);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, unk14, 20);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, pIndices, 24);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, numIndices, 32);
OFFSET_ASSERT(shdPrimitiveG4IndexedOtDrawData, unk24, 36);

/// Size 0x30.
typedef struct shdPrimitiveIndexedOtDrawData_tag
{
    s8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pVertices; ///< 0x8
    s32 numVertices; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pIndices; ///< 0x18
    s32 numIndices; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pUserData; ///< 0x28
} shdPrimitiveIndexedOtDrawData;
SIZE_ASSERT(shdPrimitiveIndexedOtDrawData, 48);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, flags, 0);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, unk1, 1);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, numVertices, 16);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, unk14, 20);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, pIndices, 24);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, numIndices, 32);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, unk24, 36);
OFFSET_ASSERT(shdPrimitiveIndexedOtDrawData, pUserData, 40);

/// Size 0x20.
typedef struct shdPrimitiveOtDrawData_tag
{
    s8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pVertices; ///< 0x8
    s32 numPrims; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pIndices; ///< 0x18
} shdPrimitiveOtDrawData;
SIZE_ASSERT(shdPrimitiveOtDrawData, 32);
OFFSET_ASSERT(shdPrimitiveOtDrawData, flags, 0);
OFFSET_ASSERT(shdPrimitiveOtDrawData, unk1, 1);
OFFSET_ASSERT(shdPrimitiveOtDrawData, pVertices, 8);
OFFSET_ASSERT(shdPrimitiveOtDrawData, numPrims, 16);
OFFSET_ASSERT(shdPrimitiveOtDrawData, unk14, 20);
OFFSET_ASSERT(shdPrimitiveOtDrawData, pIndices, 24);

#ifdef __cplusplus
extern "C" {
#endif
u32 shdPrimCurrentRenderPrio(void);
void shdRenderState2DPresetPrio(u32 prio);
s64 shdPrimRectangle2D(u32 a1, u32 *a2, gfdRect *a3, char a4, f32 a5);
void shdPrimRectangle2DCurrentPrio(gfdRGBA *color, gfdRect *rect, u32 state, f32 z);
void shdPrimRectangle2DOT(gfdRGBA *pRGBA, gfdRect *pRect, f32 z, char state_on, shdOt_t *pOt);
void shdPrimRectangle2DOT_func(void *data, shdPrimRectangleData *pData) HIDDEN;
void shdPrimSprite2D_native(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on);
void shdPrimSprite2D(gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on);
void shdIm2DRenderPrimitive_native(u32 prio, u32 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, gfdTexture *pTexture);
void shdIm2DRenderPrimitive(u32 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, gfdTexture *pTexture);
s64 shdIm2DRenderPrimitiveOT(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6);
void shdIm2DRenderPrimitiveOT_func(s64 a0, shdPrimitiveOtDrawData *a1) HIDDEN;
void j_gfdIm2DRenderPrimitiveG4(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags);
void shdIm2DRenderPrimitiveG4(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags);
void shdIm2DRenderPrimitiveG4OT_func(s64 a0, shdPrimitiveG4DrawData *a1) HIDDEN;
s64 shdIm2DRenderIndexedPrimitive_native(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9);
void shdIm2DRenderIndexedPrimitive(u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, gfdTexture *pTexture);
s64 shdIm2DRenderIndexedPrimitiveOT(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
void shdIm2DRenderIndexedPrimitiveG4OT(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, shdOt_t *pOt);
void shdIm2DRenderIndexedPrimitiveOT_func(s64 a0, shdPrimitiveIndexedOtDrawData *a1) HIDDEN;
void shdIm2DRenderIndexedPrimitiveG4_native(u32 prio, u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags);
void shdIm2DRenderIndexedPrimitiveG4(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags);
void shdIm2DRenderIndexedPrimitiveG4OT_func(s64 a0, shdPrimitiveG4IndexedOtDrawData *a1) HIDDEN;
void shdAlphaMask_BeforeClear(void);
void shdAlphaMask_BeforeMask(char srcFlag, char drawFlag);
void shdAlphaMask_DrawTexAlpha(void);
void shdAlphaMask_BeforeMain(void);
void shdAlphaMask_AfterMain(void);
void shdZMask_BeforeMask(void);
void shdZMask_BeforeMain(bool flag);
void shdZMask_AfterMain(void);
void shdPrimitiveResetRenderState(void);
void shdStencilTest_BeforeTest(void);
void shdStencilTest_BeforeMain(void);
void shdStencilTest_SetStencilValue(u8 val);
void shdStencilTest_AfterMain(void);
#ifdef __cplusplus
}
#endif
