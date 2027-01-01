#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct gfdDevBlendFuncState_tag
{
    u8 unk0[42]; ///< 0x0
    u8 srcRgb; ///< 0x2A
    u8 dstRgb; ///< 0x2B
    u8 srcAlpha; ///< 0x2C
    u8 dstAlpha; ///< 0x2D
    u8 unk2e[6]; ///< 0x2E
    u8 dirtyFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevBlendFuncState;
SIZE_ASSERT(gfdDevBlendFuncState, 56);
OFFSET_ASSERT(gfdDevBlendFuncState, unk0, 0);
OFFSET_ASSERT(gfdDevBlendFuncState, srcRgb, 42);
OFFSET_ASSERT(gfdDevBlendFuncState, dstRgb, 43);
OFFSET_ASSERT(gfdDevBlendFuncState, srcAlpha, 44);
OFFSET_ASSERT(gfdDevBlendFuncState, dstAlpha, 45);
OFFSET_ASSERT(gfdDevBlendFuncState, unk2e, 46);
OFFSET_ASSERT(gfdDevBlendFuncState, dirtyFlags, 52);
OFFSET_ASSERT(gfdDevBlendFuncState, unk35, 53);

/// Size 0x38.
typedef struct gfdDevBlendModeState_tag
{
    u8 unk0[40]; ///< 0x0
    u8 blendOpRgb; ///< 0x28
    u8 blendOpAlpha; ///< 0x29
    u8 srcRgb; ///< 0x2A
    u8 dstRgb; ///< 0x2B
    u8 srcAlpha; ///< 0x2C
    u8 dstAlpha; ///< 0x2D
    u8 blendEnable; ///< 0x2E
    u8 unk2f[5]; ///< 0x2F
    u8 dirtyFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevBlendModeState;
SIZE_ASSERT(gfdDevBlendModeState, 56);
OFFSET_ASSERT(gfdDevBlendModeState, unk0, 0);
OFFSET_ASSERT(gfdDevBlendModeState, blendOpRgb, 40);
OFFSET_ASSERT(gfdDevBlendModeState, blendOpAlpha, 41);
OFFSET_ASSERT(gfdDevBlendModeState, srcRgb, 42);
OFFSET_ASSERT(gfdDevBlendModeState, dstRgb, 43);
OFFSET_ASSERT(gfdDevBlendModeState, srcAlpha, 44);
OFFSET_ASSERT(gfdDevBlendModeState, dstAlpha, 45);
OFFSET_ASSERT(gfdDevBlendModeState, blendEnable, 46);
OFFSET_ASSERT(gfdDevBlendModeState, unk2f, 47);
OFFSET_ASSERT(gfdDevBlendModeState, dirtyFlags, 52);
OFFSET_ASSERT(gfdDevBlendModeState, unk35, 53);

/// Size 0x38.
typedef struct gfdDevBlendOpState_tag
{
    u8 unk0[40]; ///< 0x0
    u8 blendOpRgb; ///< 0x28
    u8 blendOpAlpha; ///< 0x29
    u8 unk2a[10]; ///< 0x2A
    u8 dirtyFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevBlendOpState;
SIZE_ASSERT(gfdDevBlendOpState, 56);
OFFSET_ASSERT(gfdDevBlendOpState, unk0, 0);
OFFSET_ASSERT(gfdDevBlendOpState, blendOpRgb, 40);
OFFSET_ASSERT(gfdDevBlendOpState, blendOpAlpha, 41);
OFFSET_ASSERT(gfdDevBlendOpState, unk2a, 42);
OFFSET_ASSERT(gfdDevBlendOpState, dirtyFlags, 52);
OFFSET_ASSERT(gfdDevBlendOpState, unk35, 53);

/// Size 0x40.
typedef struct gfdDevCmdGeometryResState_tag
{
    s64 pGeometryRes; ///< 0x0
    s64 pGeometryResExtra; ///< 0x8
    u8 unk10[32]; ///< 0x10
    s64 pGeometrySkin; ///< 0x30
    s32 geometryCount; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} gfdDevCmdGeometryResState;
SIZE_ASSERT(gfdDevCmdGeometryResState, 64);
OFFSET_ASSERT(gfdDevCmdGeometryResState, pGeometryRes, 0);
OFFSET_ASSERT(gfdDevCmdGeometryResState, pGeometryResExtra, 8);
OFFSET_ASSERT(gfdDevCmdGeometryResState, unk10, 16);
OFFSET_ASSERT(gfdDevCmdGeometryResState, pGeometrySkin, 48);
OFFSET_ASSERT(gfdDevCmdGeometryResState, geometryCount, 56);

/// Size 0xA0.
typedef struct gfdDevShaderConstants_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[144]; ///< 0x8
    s64 pBuffer; ///< 0x98
} gfdDevShaderConstants;
SIZE_ASSERT(gfdDevShaderConstants, 160);
OFFSET_ASSERT(gfdDevShaderConstants, unk0, 0);
OFFSET_ASSERT(gfdDevShaderConstants, unk8, 8);
OFFSET_ASSERT(gfdDevShaderConstants, pBuffer, 152);

/// Size 0x4E8.
typedef struct gfdDevShaderRefList_tag
{
    u8 unk0[224]; ///< 0x0
    s64 refs[128]; ///< 0xE0
    s32 refNum; ///< 0x4E0
    u8 unk4e4[4]; ///< 0x4E4
} gfdDevShaderRefList;
SIZE_ASSERT(gfdDevShaderRefList, 1256);
OFFSET_ASSERT(gfdDevShaderRefList, unk0, 0);
OFFSET_ASSERT(gfdDevShaderRefList, refs, 224);
OFFSET_ASSERT(gfdDevShaderRefList, refNum, 1248);
OFFSET_ASSERT(gfdDevShaderRefList, unk4e4, 1252);

/// Size 0x40.
typedef struct gfdDevSkinBuffers_tag
{
    s64 pVertexBuf; ///< 0x0
    s64 pIndexBuf; ///< 0x8
    s32 vertexNum; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pBoneBuf; ///< 0x18
    s32 bindNum; ///< 0x20
    s32 weightStride; ///< 0x24
    s32 indexStride; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pGeomBuf; ///< 0x30
    s32 maskWords; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} gfdDevSkinBuffers;
SIZE_ASSERT(gfdDevSkinBuffers, 64);
OFFSET_ASSERT(gfdDevSkinBuffers, pVertexBuf, 0);
OFFSET_ASSERT(gfdDevSkinBuffers, pIndexBuf, 8);
OFFSET_ASSERT(gfdDevSkinBuffers, vertexNum, 16);
OFFSET_ASSERT(gfdDevSkinBuffers, unk14, 20);
OFFSET_ASSERT(gfdDevSkinBuffers, pBoneBuf, 24);
OFFSET_ASSERT(gfdDevSkinBuffers, bindNum, 32);
OFFSET_ASSERT(gfdDevSkinBuffers, weightStride, 36);
OFFSET_ASSERT(gfdDevSkinBuffers, indexStride, 40);
OFFSET_ASSERT(gfdDevSkinBuffers, unk2c, 44);
OFFSET_ASSERT(gfdDevSkinBuffers, pGeomBuf, 48);
OFFSET_ASSERT(gfdDevSkinBuffers, maskWords, 56);

/// Size 0x1E68.
typedef struct gfdDevSkinState_tag
{
    u8 unk0[632]; ///< 0x0
    s64 pBoneBuf; ///< 0x278
    s64 pPoseBuf; ///< 0x280
    s64 pSkinBuf; ///< 0x288
    s64 pOutBuf; ///< 0x290
    s64 pBindBuf; ///< 0x298
    s64 pCacheBuf; ///< 0x2A0
    s32 boneNum; ///< 0x2A8
    u8 unk2ac[296]; ///< 0x2AC
    s32 dirty; ///< 0x3D4
    u8 unk3d8[6472]; ///< 0x3D8
    s64 unk1d20; ///< 0x1D20
    u8 unk1d28[56]; ///< 0x1D28
    s64 unk1d60; ///< 0x1D60
    u8 unk1d68[56]; ///< 0x1D68
    s64 unk1da0; ///< 0x1DA0
    u8 unk1da8[56]; ///< 0x1DA8
    s64 unk1de0; ///< 0x1DE0
    u8 unk1de8[56]; ///< 0x1DE8
    s64 unk1e20; ///< 0x1E20
    u8 unk1e28[56]; ///< 0x1E28
    s64 unk1e60; ///< 0x1E60
} gfdDevSkinState;
SIZE_ASSERT(gfdDevSkinState, 7784);
OFFSET_ASSERT(gfdDevSkinState, unk0, 0);
OFFSET_ASSERT(gfdDevSkinState, pBoneBuf, 632);
OFFSET_ASSERT(gfdDevSkinState, pPoseBuf, 640);
OFFSET_ASSERT(gfdDevSkinState, pSkinBuf, 648);
OFFSET_ASSERT(gfdDevSkinState, pOutBuf, 656);
OFFSET_ASSERT(gfdDevSkinState, pBindBuf, 664);
OFFSET_ASSERT(gfdDevSkinState, pCacheBuf, 672);
OFFSET_ASSERT(gfdDevSkinState, boneNum, 680);
OFFSET_ASSERT(gfdDevSkinState, unk2ac, 684);
OFFSET_ASSERT(gfdDevSkinState, dirty, 980);
OFFSET_ASSERT(gfdDevSkinState, unk3d8, 984);
OFFSET_ASSERT(gfdDevSkinState, unk1d20, 7456);
OFFSET_ASSERT(gfdDevSkinState, unk1d28, 7464);
OFFSET_ASSERT(gfdDevSkinState, unk1d60, 7520);
OFFSET_ASSERT(gfdDevSkinState, unk1d68, 7528);
OFFSET_ASSERT(gfdDevSkinState, unk1da0, 7584);
OFFSET_ASSERT(gfdDevSkinState, unk1da8, 7592);
OFFSET_ASSERT(gfdDevSkinState, unk1de0, 7648);
OFFSET_ASSERT(gfdDevSkinState, unk1de8, 7656);
OFFSET_ASSERT(gfdDevSkinState, unk1e20, 7712);
OFFSET_ASSERT(gfdDevSkinState, unk1e28, 7720);
OFFSET_ASSERT(gfdDevSkinState, unk1e60, 7776);

/// Size 0x38.
typedef struct gfdDevStencilFuncState_tag
{
    u8 unk0[8]; ///< 0x0
    s32 stencilFunc; ///< 0x8
    s32 stencilRef; ///< 0xC
    u8 stencilChanged; ///< 0x10
    u8 unk11[35]; ///< 0x11
    u8 stateFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevStencilFuncState;
SIZE_ASSERT(gfdDevStencilFuncState, 56);
OFFSET_ASSERT(gfdDevStencilFuncState, unk0, 0);
OFFSET_ASSERT(gfdDevStencilFuncState, stencilFunc, 8);
OFFSET_ASSERT(gfdDevStencilFuncState, stencilRef, 12);
OFFSET_ASSERT(gfdDevStencilFuncState, stencilChanged, 16);
OFFSET_ASSERT(gfdDevStencilFuncState, unk11, 17);
OFFSET_ASSERT(gfdDevStencilFuncState, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilFuncState, unk35, 53);

/// Size 0x38.
typedef struct gfdDevStencilMaskState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 stencilMask; ///< 0x18
    s64 stencilMaskBits; ///< 0x20
    u8 unk28[12]; ///< 0x28
    u8 stateFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevStencilMaskState;
SIZE_ASSERT(gfdDevStencilMaskState, 56);
OFFSET_ASSERT(gfdDevStencilMaskState, unk0, 0);
OFFSET_ASSERT(gfdDevStencilMaskState, stencilMask, 24);
OFFSET_ASSERT(gfdDevStencilMaskState, stencilMaskBits, 32);
OFFSET_ASSERT(gfdDevStencilMaskState, unk28, 40);
OFFSET_ASSERT(gfdDevStencilMaskState, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilMaskState, unk35, 53);

/// Size 0x38.
typedef struct gfdDevStencilOpState_tag
{
    u8 unk0[24]; ///< 0x0
    s32 failOp; ///< 0x18
    s32 depthFailOp; ///< 0x1C
    s32 passOp; ///< 0x20
    u8 unk24[16]; ///< 0x24
    u8 stateFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevStencilOpState;
SIZE_ASSERT(gfdDevStencilOpState, 56);
OFFSET_ASSERT(gfdDevStencilOpState, unk0, 0);
OFFSET_ASSERT(gfdDevStencilOpState, failOp, 24);
OFFSET_ASSERT(gfdDevStencilOpState, depthFailOp, 28);
OFFSET_ASSERT(gfdDevStencilOpState, passOp, 32);
OFFSET_ASSERT(gfdDevStencilOpState, unk24, 36);
OFFSET_ASSERT(gfdDevStencilOpState, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilOpState, unk35, 53);

/// Size 0x38.
typedef struct gfdDevStencilRefState_tag
{
    u8 unk0[36]; ///< 0x0
    u8 opFail; ///< 0x24
    u8 opDepthFail; ///< 0x25
    u8 opPass; ///< 0x26
    u8 compareOp; ///< 0x27
    u8 unk28[12]; ///< 0x28
    u8 stateFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevStencilRefState;
SIZE_ASSERT(gfdDevStencilRefState, 56);
OFFSET_ASSERT(gfdDevStencilRefState, unk0, 0);
OFFSET_ASSERT(gfdDevStencilRefState, opFail, 36);
OFFSET_ASSERT(gfdDevStencilRefState, opDepthFail, 37);
OFFSET_ASSERT(gfdDevStencilRefState, opPass, 38);
OFFSET_ASSERT(gfdDevStencilRefState, compareOp, 39);
OFFSET_ASSERT(gfdDevStencilRefState, unk28, 40);
OFFSET_ASSERT(gfdDevStencilRefState, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilRefState, unk35, 53);

/// Size 0x38.
typedef struct gfdDevStencilTestState_tag
{
    u8 unk0[17]; ///< 0x0
    u8 stencilTestEnable; ///< 0x11
    u8 unk12[34]; ///< 0x12
    u8 stateFlags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDevStencilTestState;
SIZE_ASSERT(gfdDevStencilTestState, 56);
OFFSET_ASSERT(gfdDevStencilTestState, unk0, 0);
OFFSET_ASSERT(gfdDevStencilTestState, stencilTestEnable, 17);
OFFSET_ASSERT(gfdDevStencilTestState, unk12, 18);
OFFSET_ASSERT(gfdDevStencilTestState, stateFlags, 52);
OFFSET_ASSERT(gfdDevStencilTestState, unk35, 53);

/// Size 0xE0.
typedef struct gfdDeviceFragmentShaderState_tag
{
    s64 lastObjB; ///< 0x0
    s64 lastObjA; ///< 0x8
    s64 lastListNode; ///< 0x10
    s64 lastStateA; ///< 0x18
    s64 lastStateB; ///< 0x20
    s64 lastStateC; ///< 0x28
    u8 unk30[56]; ///< 0x30
    s64 objB; ///< 0x68
    s64 objA; ///< 0x70
    s64 pListNode; ///< 0x78
    s64 stateA; ///< 0x80
    s64 stateB; ///< 0x88
    s64 stateC; ///< 0x90
    u8 unk98[56]; ///< 0x98
    s64 pStateObj; ///< 0xD0
    s32 stateKey; ///< 0xD8
    s32 lastStateKey; ///< 0xDC
} gfdDeviceFragmentShaderState;
SIZE_ASSERT(gfdDeviceFragmentShaderState, 224);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, lastObjB, 0);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, lastObjA, 8);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, lastListNode, 16);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, lastStateA, 24);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, lastStateB, 32);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, lastStateC, 40);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, unk30, 48);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, objB, 104);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, objA, 112);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, pListNode, 120);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, stateA, 128);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, stateB, 136);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, stateC, 144);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, unk98, 152);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, pStateObj, 208);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, stateKey, 216);
OFFSET_ASSERT(gfdDeviceFragmentShaderState, lastStateKey, 220);

/// Size 0x10.
typedef struct gfdDevicePostEffectTextureSlot_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBlock; ///< 0x8
} gfdDevicePostEffectTextureSlot;
SIZE_ASSERT(gfdDevicePostEffectTextureSlot, 16);
OFFSET_ASSERT(gfdDevicePostEffectTextureSlot, unk0, 0);
OFFSET_ASSERT(gfdDevicePostEffectTextureSlot, pBlock, 8);

/// Size 0x48.
typedef union gfdRenderValue_tag
{
    u8 b[72]; ///< 0x0
    s32 w[18]; ///< 0x0
    f32 f[18]; ///< 0x0
    s64 q[9]; ///< 0x0
} gfdRenderValue;
SIZE_ASSERT(gfdRenderValue, 72);
OFFSET_ASSERT(gfdRenderValue, b, 0);
OFFSET_ASSERT(gfdRenderValue, w, 0);
OFFSET_ASSERT(gfdRenderValue, f, 0);
OFFSET_ASSERT(gfdRenderValue, q, 0);

/// Size 0x218.
typedef union gfdRenderContextTable_tag
{
    u8 b[536]; ///< 0x0
    s32 w[134]; ///< 0x0
    s64 q[67]; ///< 0x0
} gfdRenderContextTable;
SIZE_ASSERT(gfdRenderContextTable, 536);
OFFSET_ASSERT(gfdRenderContextTable, b, 0);
OFFSET_ASSERT(gfdRenderContextTable, w, 0);
OFFSET_ASSERT(gfdRenderContextTable, q, 0);

/// Size 0x50.
typedef union gfdRenderContextScratch_tag
{
    u8 b[80]; ///< 0x0
    s32 w[20]; ///< 0x0
    f32 f[20]; ///< 0x0
    s64 q[10]; ///< 0x0
} gfdRenderContextScratch;
SIZE_ASSERT(gfdRenderContextScratch, 80);
OFFSET_ASSERT(gfdRenderContextScratch, b, 0);
OFFSET_ASSERT(gfdRenderContextScratch, w, 0);
OFFSET_ASSERT(gfdRenderContextScratch, f, 0);
OFFSET_ASSERT(gfdRenderContextScratch, q, 0);

/// Size 0x23C.
typedef union gfdRenderContextBuffer_tag
{
    u8 b[572]; ///< 0x0
    s32 w[143]; ///< 0x0
} gfdRenderContextBuffer;
SIZE_ASSERT(gfdRenderContextBuffer, 572);
OFFSET_ASSERT(gfdRenderContextBuffer, b, 0);
OFFSET_ASSERT(gfdRenderContextBuffer, w, 0);

/// Size 0x900.
typedef struct gfdDeviceRenderContext_tag
{
    gfdRenderValue value; ///< 0x0
    s64 frameId; ///< 0x48
    s64 frameCount; ///< 0x50
    gfdRenderContextTable table; ///< 0x58
    u8 unk270; ///< 0x270
    u8 unk271[3]; ///< 0x271
    s32 dirtyFlags; ///< 0x274
    gfdRenderContextScratch scratch; ///< 0x278
    s32 slotMask; ///< 0x2C8
    f32 invScale; ///< 0x2CC
    u8 unk2d0[44]; ///< 0x2D0
    f32 unk2fc; ///< 0x2FC
    u8 savedState[80]; ///< 0x300
    u8 prevSavedState[80]; ///< 0x350
    s32 stateFlags; ///< 0x3A0
    gfdRenderContextBuffer buffer; ///< 0x3A4
    s64 unk5e0; ///< 0x5E0
    u8 unk5e8[16]; ///< 0x5E8
    s64 unk5f8; ///< 0x5F8
    s64 unk600; ///< 0x600
    u8 unk608[224]; ///< 0x608
    s32 pendingUpdates; ///< 0x6E8
    u8 unk6ec[196]; ///< 0x6EC
    s64 unk7b0; ///< 0x7B0
    s64 unk7b8; ///< 0x7B8
    s64 unk7c0; ///< 0x7C0
    s64 unk7c8; ///< 0x7C8
    u8 unk7d0[32]; ///< 0x7D0
    s32 pendingCount; ///< 0x7F0
    u8 unk7f4[268]; ///< 0x7F4
} gfdDeviceRenderContext;
SIZE_ASSERT(gfdDeviceRenderContext, 2304);
OFFSET_ASSERT(gfdDeviceRenderContext, value, 0);
OFFSET_ASSERT(gfdDeviceRenderContext, frameId, 72);
OFFSET_ASSERT(gfdDeviceRenderContext, frameCount, 80);
OFFSET_ASSERT(gfdDeviceRenderContext, table, 88);
OFFSET_ASSERT(gfdDeviceRenderContext, unk270, 624);
OFFSET_ASSERT(gfdDeviceRenderContext, unk271, 625);
OFFSET_ASSERT(gfdDeviceRenderContext, dirtyFlags, 628);
OFFSET_ASSERT(gfdDeviceRenderContext, scratch, 632);
OFFSET_ASSERT(gfdDeviceRenderContext, slotMask, 712);
OFFSET_ASSERT(gfdDeviceRenderContext, invScale, 716);
OFFSET_ASSERT(gfdDeviceRenderContext, unk2d0, 720);
OFFSET_ASSERT(gfdDeviceRenderContext, unk2fc, 764);
OFFSET_ASSERT(gfdDeviceRenderContext, savedState, 768);
OFFSET_ASSERT(gfdDeviceRenderContext, prevSavedState, 848);
OFFSET_ASSERT(gfdDeviceRenderContext, stateFlags, 928);
OFFSET_ASSERT(gfdDeviceRenderContext, buffer, 932);
OFFSET_ASSERT(gfdDeviceRenderContext, unk5e0, 1504);
OFFSET_ASSERT(gfdDeviceRenderContext, unk5e8, 1512);
OFFSET_ASSERT(gfdDeviceRenderContext, unk5f8, 1528);
OFFSET_ASSERT(gfdDeviceRenderContext, unk600, 1536);
OFFSET_ASSERT(gfdDeviceRenderContext, unk608, 1544);
OFFSET_ASSERT(gfdDeviceRenderContext, pendingUpdates, 1768);
OFFSET_ASSERT(gfdDeviceRenderContext, unk6ec, 1772);
OFFSET_ASSERT(gfdDeviceRenderContext, unk7b0, 1968);
OFFSET_ASSERT(gfdDeviceRenderContext, unk7b8, 1976);
OFFSET_ASSERT(gfdDeviceRenderContext, unk7c0, 1984);
OFFSET_ASSERT(gfdDeviceRenderContext, unk7c8, 1992);
OFFSET_ASSERT(gfdDeviceRenderContext, unk7d0, 2000);
OFFSET_ASSERT(gfdDeviceRenderContext, pendingCount, 2032);
OFFSET_ASSERT(gfdDeviceRenderContext, unk7f4, 2036);

/// Size 0x20.
typedef struct gfdDeviceRenderDepthSurface_tag
{
    void *pTexture; ///< 0x0
    s64 pHandle; ///< 0x8
    s64 pView; ///< 0x10
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdDeviceRenderDepthSurface;
SIZE_ASSERT(gfdDeviceRenderDepthSurface, 32);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface, pTexture, 0);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface, pHandle, 8);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface, pView, 16);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface, flags, 24);
OFFSET_ASSERT(gfdDeviceRenderDepthSurface, unk1c, 28);

/// Size 0x38.
typedef struct gfdDeviceRenderStateAlphaStencil_tag
{
    u8 unk0[8]; ///< 0x0
    s64 stencilOp; ///< 0x8
    u8 stencilEnable; ///< 0x10
    u8 unk11[2]; ///< 0x11
    u8 stencilMode; ///< 0x13
    s16 stencilFunc; ///< 0x14
    u8 unk16[30]; ///< 0x16
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDeviceRenderStateAlphaStencil;
SIZE_ASSERT(gfdDeviceRenderStateAlphaStencil, 56);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, stencilOp, 8);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, stencilEnable, 16);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, unk11, 17);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, stencilMode, 19);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, stencilFunc, 20);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, unk16, 22);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, flags, 52);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaStencil, unk35, 53);

/// Size 0x38.
typedef struct gfdDeviceRenderStateAlphaTest_tag
{
    u8 unk0[18]; ///< 0x0
    u8 alphaEnable; ///< 0x12
    u8 alphaFunc; ///< 0x13
    s16 alphaRef; ///< 0x14
    u8 unk16[30]; ///< 0x16
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDeviceRenderStateAlphaTest;
SIZE_ASSERT(gfdDeviceRenderStateAlphaTest, 56);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest, alphaEnable, 18);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest, alphaFunc, 19);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest, alphaRef, 20);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest, unk16, 22);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest, flags, 52);
OFFSET_ASSERT(gfdDeviceRenderStateAlphaTest, unk35, 53);

/// Size 0x38.
typedef struct gfdDeviceRenderStateBlend_tag
{
    u8 unk0[46]; ///< 0x0
    u8 blendEnable; ///< 0x2E
    u8 unk2f[5]; ///< 0x2F
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdDeviceRenderStateBlend;
SIZE_ASSERT(gfdDeviceRenderStateBlend, 56);
OFFSET_ASSERT(gfdDeviceRenderStateBlend, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateBlend, blendEnable, 46);
OFFSET_ASSERT(gfdDeviceRenderStateBlend, unk2f, 47);
OFFSET_ASSERT(gfdDeviceRenderStateBlend, flags, 52);
OFFSET_ASSERT(gfdDeviceRenderStateBlend, unk35, 53);

#ifdef __cplusplus
/// Size 0x8.
class gfdDeviceRenderStateObject_tag
{
public:
    virtual ~gfdDeviceRenderStateObject_tag();
};
SIZE_ASSERT(gfdDeviceRenderStateObject, 8);
#endif

/// Size 0x24.
typedef struct gfdDeviceRenderStateParams_tag
{
    s32 minFilter; ///< 0x0
    s32 stateKey; ///< 0x4
    s32 magFilter; ///< 0x8
    s32 mipFilter; ///< 0xC
    s32 wrapMode; ///< 0x10
    s32 stateMode; ///< 0x14
    u8 mode; ///< 0x18
    u8 unk19[3]; ///< 0x19
    f32 lodBias; ///< 0x1C
    s32 value; ///< 0x20
} gfdDeviceRenderStateParams;
SIZE_ASSERT(gfdDeviceRenderStateParams, 36);
OFFSET_ASSERT(gfdDeviceRenderStateParams, minFilter, 0);
OFFSET_ASSERT(gfdDeviceRenderStateParams, stateKey, 4);
OFFSET_ASSERT(gfdDeviceRenderStateParams, magFilter, 8);
OFFSET_ASSERT(gfdDeviceRenderStateParams, mipFilter, 12);
OFFSET_ASSERT(gfdDeviceRenderStateParams, wrapMode, 16);
OFFSET_ASSERT(gfdDeviceRenderStateParams, stateMode, 20);
OFFSET_ASSERT(gfdDeviceRenderStateParams, mode, 24);
OFFSET_ASSERT(gfdDeviceRenderStateParams, unk19, 25);
OFFSET_ASSERT(gfdDeviceRenderStateParams, lodBias, 28);
OFFSET_ASSERT(gfdDeviceRenderStateParams, value, 32);

/// Size 0x2D8.
typedef struct gfdDeviceRenderStateSet_tag
{
    u8 unk0[128]; ///< 0x0
    gfdDeviceRenderStateParams slots[16]; ///< 0x80
    s32 dirtyMask; ///< 0x2C0
    u8 unk2c4[8]; ///< 0x2C4
    f32 lodBias; ///< 0x2CC
    s32 mode; ///< 0x2D0
    u8 unk2d4[4]; ///< 0x2D4
} gfdDeviceRenderStateSet;
SIZE_ASSERT(gfdDeviceRenderStateSet, 728);
OFFSET_ASSERT(gfdDeviceRenderStateSet, unk0, 0);
OFFSET_ASSERT(gfdDeviceRenderStateSet, slots, 128);
OFFSET_ASSERT(gfdDeviceRenderStateSet, dirtyMask, 704);
OFFSET_ASSERT(gfdDeviceRenderStateSet, unk2c4, 708);
OFFSET_ASSERT(gfdDeviceRenderStateSet, lodBias, 716);
OFFSET_ASSERT(gfdDeviceRenderStateSet, mode, 720);
OFFSET_ASSERT(gfdDeviceRenderStateSet, unk2d4, 724);

#ifdef __cplusplus
/// Size 0x8.
class gfdDeviceRenderTargetObject_tag
{
public:
    virtual ~gfdDeviceRenderTargetObject_tag();
};
SIZE_ASSERT(gfdDeviceRenderTargetObject, 8);
#endif

/// Size 0x28.
typedef struct gfdDeviceSamplerDesc_tag
{
    s32 minFilter; ///< 0x0
    s32 magFilter; ///< 0x4
    s32 anisoEnabled; ///< 0x8
    s32 wrapS; ///< 0xC
    s32 wrapT; ///< 0x10
    s32 addressMode; ///< 0x14
    u8 unk18; ///< 0x18
    u8 unk19[3]; ///< 0x19
    s32 unk1c; ///< 0x1C
    s32 unk20; ///< 0x20
    s32 unk24; ///< 0x24
} gfdDeviceSamplerDesc;
SIZE_ASSERT(gfdDeviceSamplerDesc, 40);
OFFSET_ASSERT(gfdDeviceSamplerDesc, minFilter, 0);
OFFSET_ASSERT(gfdDeviceSamplerDesc, magFilter, 4);
OFFSET_ASSERT(gfdDeviceSamplerDesc, anisoEnabled, 8);
OFFSET_ASSERT(gfdDeviceSamplerDesc, wrapS, 12);
OFFSET_ASSERT(gfdDeviceSamplerDesc, wrapT, 16);
OFFSET_ASSERT(gfdDeviceSamplerDesc, addressMode, 20);
OFFSET_ASSERT(gfdDeviceSamplerDesc, unk18, 24);
OFFSET_ASSERT(gfdDeviceSamplerDesc, unk19, 25);
OFFSET_ASSERT(gfdDeviceSamplerDesc, unk1c, 28);
OFFSET_ASSERT(gfdDeviceSamplerDesc, unk20, 32);
OFFSET_ASSERT(gfdDeviceSamplerDesc, unk24, 36);

#ifdef __cplusplus
/// Size 0xA0.
class gfdDeviceTexture
{
public:
    void *m_pRef8; ///< 0x8
    void *m_pRef10; ///< 0x10
    u8 unk10[128]; ///< 0x18
    void *m_pRef98; ///< 0x98

    virtual ~gfdDeviceTexture();
    gfdDeviceTexture(gfdDeviceTextureBody *a0);
};
SIZE_ASSERT(gfdDeviceTexture, 160);
OFFSET_ASSERT(gfdDeviceTexture, m_pRef8, 8);
OFFSET_ASSERT(gfdDeviceTexture, m_pRef10, 16);
OFFSET_ASSERT(gfdDeviceTexture, unk10, 24);
OFFSET_ASSERT(gfdDeviceTexture, m_pRef98, 152);
#endif

/// Size 0xC0.
typedef struct gfdDeviceTextureBody_tag
{
    u8 unk0[128]; ///< 0x0
    s64 pData; ///< 0x80
    gfdTextureLayer *pLayer; ///< 0x88
    u8 unk90[8]; ///< 0x90
    s64 numX; ///< 0x98
    s64 numY; ///< 0xA0
    u8 unka8[12]; ///< 0xA8
    s32 descNum; ///< 0xB4
    s32 elemSize; ///< 0xB8
    u8 pad_bc[4]; ///< 0xBC
} gfdDeviceTextureBody;
SIZE_ASSERT(gfdDeviceTextureBody, 192);
OFFSET_ASSERT(gfdDeviceTextureBody, unk0, 0);
OFFSET_ASSERT(gfdDeviceTextureBody, pData, 128);
OFFSET_ASSERT(gfdDeviceTextureBody, pLayer, 136);
OFFSET_ASSERT(gfdDeviceTextureBody, unk90, 144);
OFFSET_ASSERT(gfdDeviceTextureBody, numX, 152);
OFFSET_ASSERT(gfdDeviceTextureBody, numY, 160);
OFFSET_ASSERT(gfdDeviceTextureBody, unka8, 168);
OFFSET_ASSERT(gfdDeviceTextureBody, descNum, 180);
OFFSET_ASSERT(gfdDeviceTextureBody, elemSize, 184);

/// Size 0xB8.
typedef struct gfdDeviceTextureHeaderEx_tag
{
    u8 unk0[128]; ///< 0x0
    s64 lodTable[6]; ///< 0x80
    s32 flags; ///< 0xB0
    s32 refCount; ///< 0xB4
} gfdDeviceTextureHeaderEx;
SIZE_ASSERT(gfdDeviceTextureHeaderEx, 184);
OFFSET_ASSERT(gfdDeviceTextureHeaderEx, unk0, 0);
OFFSET_ASSERT(gfdDeviceTextureHeaderEx, lodTable, 128);
OFFSET_ASSERT(gfdDeviceTextureHeaderEx, flags, 176);
OFFSET_ASSERT(gfdDeviceTextureHeaderEx, refCount, 180);

/// Size 0x8.
typedef struct gfdVertexSemantic_tag
{
    u8 unk0[2]; ///< 0x0
    u8 index; ///< 0x2
    u8 type; ///< 0x3
    u8 unk4[1]; ///< 0x4
    u8 format; ///< 0x5
    u8 unk6[2]; ///< 0x6
} gfdVertexSemantic;
SIZE_ASSERT(gfdVertexSemantic, 8);
OFFSET_ASSERT(gfdVertexSemantic, unk0, 0);
OFFSET_ASSERT(gfdVertexSemantic, index, 2);
OFFSET_ASSERT(gfdVertexSemantic, type, 3);
OFFSET_ASSERT(gfdVertexSemantic, unk4, 4);
OFFSET_ASSERT(gfdVertexSemantic, format, 5);
OFFSET_ASSERT(gfdVertexSemantic, unk6, 6);

/// Size 0xB8.
typedef struct gfdDeviceTextureHeader_tag
{
    gfdVertexSemantic entries[22]; ///< 0x0
    u8 unkb0[4]; ///< 0xB0
    s32 entryNum; ///< 0xB4
} gfdDeviceTextureHeader;
SIZE_ASSERT(gfdDeviceTextureHeader, 184);
OFFSET_ASSERT(gfdDeviceTextureHeader, entries, 0);
OFFSET_ASSERT(gfdDeviceTextureHeader, unkb0, 176);
OFFSET_ASSERT(gfdDeviceTextureHeader, entryNum, 180);

/// Size 0xA0.
typedef struct gfdDeviceTexture_tag
{
    s64 pVtable; ///< 0x0
    s64 pFirst; ///< 0x8
    s64 pLast; ///< 0x10
    s64 pMem; ///< 0x18
    s64 state; ///< 0x20
    s64 elemSize; ///< 0x28
    s64 elemOffset; ///< 0x30
    s64 totalSize; ///< 0x38
    s64 totalOffset; ///< 0x40
    u8 unk48[48]; ///< 0x48
    s64 pBegin; ///< 0x78
    s64 cacheId; ///< 0x80
    s64 pEnd; ///< 0x88
    s64 cacheKey; ///< 0x90
    s64 refCount; ///< 0x98
} gfdDeviceTexture_t;
SIZE_ASSERT(gfdDeviceTexture_t, 160);
OFFSET_ASSERT(gfdDeviceTexture_t, pVtable, 0);
OFFSET_ASSERT(gfdDeviceTexture_t, pFirst, 8);
OFFSET_ASSERT(gfdDeviceTexture_t, pLast, 16);
OFFSET_ASSERT(gfdDeviceTexture_t, pMem, 24);
OFFSET_ASSERT(gfdDeviceTexture_t, state, 32);
OFFSET_ASSERT(gfdDeviceTexture_t, elemSize, 40);
OFFSET_ASSERT(gfdDeviceTexture_t, elemOffset, 48);
OFFSET_ASSERT(gfdDeviceTexture_t, totalSize, 56);
OFFSET_ASSERT(gfdDeviceTexture_t, totalOffset, 64);
OFFSET_ASSERT(gfdDeviceTexture_t, unk48, 72);
OFFSET_ASSERT(gfdDeviceTexture_t, pBegin, 120);
OFFSET_ASSERT(gfdDeviceTexture_t, cacheId, 128);
OFFSET_ASSERT(gfdDeviceTexture_t, pEnd, 136);
OFFSET_ASSERT(gfdDeviceTexture_t, cacheKey, 144);
OFFSET_ASSERT(gfdDeviceTexture_t, refCount, 152);

/// Size 0x98.
typedef struct gfdDeviceVertexShaderState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 vsId; ///< 0x18
    s64 flags; ///< 0x20
    s64 psId; ///< 0x28
    u8 unk30[80]; ///< 0x30
    s64 lastVsId; ///< 0x80
    s64 lastFlags; ///< 0x88
    s64 lastPsId; ///< 0x90
} gfdDeviceVertexShaderState;
SIZE_ASSERT(gfdDeviceVertexShaderState, 152);
OFFSET_ASSERT(gfdDeviceVertexShaderState, unk0, 0);
OFFSET_ASSERT(gfdDeviceVertexShaderState, vsId, 24);
OFFSET_ASSERT(gfdDeviceVertexShaderState, flags, 32);
OFFSET_ASSERT(gfdDeviceVertexShaderState, psId, 40);
OFFSET_ASSERT(gfdDeviceVertexShaderState, unk30, 48);
OFFSET_ASSERT(gfdDeviceVertexShaderState, lastVsId, 128);
OFFSET_ASSERT(gfdDeviceVertexShaderState, lastFlags, 136);
OFFSET_ASSERT(gfdDeviceVertexShaderState, lastPsId, 144);

/// Size 0x18.
typedef struct gfdMorphGeometry_tag
{
    u8 unk0[16]; ///< 0x0
    f32 *pData; ///< 0x10
} gfdMorphGeometry;
SIZE_ASSERT(gfdMorphGeometry, 24);
OFFSET_ASSERT(gfdMorphGeometry, unk0, 0);
OFFSET_ASSERT(gfdMorphGeometry, pData, 16);

/// Size 0x38.
typedef struct gfdRenderPassState_tag
{
    u8 unk0[48]; ///< 0x0
    s32 colorMask; ///< 0x30
    u8 flags; ///< 0x34
    u8 unk35[3]; ///< 0x35
} gfdRenderPassState;
SIZE_ASSERT(gfdRenderPassState, 56);
OFFSET_ASSERT(gfdRenderPassState, unk0, 0);
OFFSET_ASSERT(gfdRenderPassState, colorMask, 48);
OFFSET_ASSERT(gfdRenderPassState, flags, 52);
OFFSET_ASSERT(gfdRenderPassState, unk35, 53);

/// Size 0x18.
typedef struct gfdStridedArray_tag
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    u8 unk8[8]; ///< 0x8
    f32 *pBase; ///< 0x10
} gfdStridedArray;
SIZE_ASSERT(gfdStridedArray, 24);
OFFSET_ASSERT(gfdStridedArray, unk0, 0);
OFFSET_ASSERT(gfdStridedArray, stride, 4);
OFFSET_ASSERT(gfdStridedArray, unk8, 8);
OFFSET_ASSERT(gfdStridedArray, pBase, 16);

/// Size 0x40.
typedef struct gfdTextureLayer_tag
{
    u8 unk0[32]; ///< 0x0
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s32 unk38; ///< 0x38
    u8 pad_3c[4]; ///< 0x3C
} gfdTextureLayer;
SIZE_ASSERT(gfdTextureLayer, 64);
OFFSET_ASSERT(gfdTextureLayer, unk0, 0);
OFFSET_ASSERT(gfdTextureLayer, unk20, 32);
OFFSET_ASSERT(gfdTextureLayer, unk28, 40);
OFFSET_ASSERT(gfdTextureLayer, unk30, 48);
OFFSET_ASSERT(gfdTextureLayer, unk38, 56);

/// Size 0x10.
typedef struct gfdTextureSamplerDesc_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSource; ///< 0x8
} gfdTextureSamplerDesc;
SIZE_ASSERT(gfdTextureSamplerDesc, 16);
OFFSET_ASSERT(gfdTextureSamplerDesc, unk0, 0);
OFFSET_ASSERT(gfdTextureSamplerDesc, pSource, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdDevCmdCalcMorphGeometry(f32 *pOut, u32 outStride, gfdStridedArray *pBase, gfdMorphGeometry *pTargets, f32 *pWeights, u32 numTargets, f32 unused);
s64 gfdDevRenderStateCreate(void);
void gfdDevRenderStateReset(void *a0);
s64 j_gfdMemFree_24(s64 a1);
void gfdDevRenderStateResetAlphaStencil(gfdDeviceRenderStateAlphaStencil *pState);
void gfdDevRenderStateSetColorMaskAll(gfdRenderPassState *pState);
void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *pState);
#ifdef __cplusplus
void gfdDevRenderStateApply(u32 *a0, gfdDeviceRenderStateObject *a1);
#else
void gfdDevRenderStateApply(u32 *a0, void *a1);
#endif
void gfdDevRenderStateSetAlphaTest(gfdDeviceRenderStateAlphaTest *pState, char bEnable, u16 alphaRef, char alphaFunc);
void gfdDevRenderStateSetStencilTestEnable(gfdDevStencilTestState *pState, char bEnable);
void gfdDevRenderStateSetStencilFunc(gfdDevStencilFuncState *pState, s32 stencilFunc, s32 stencilRef);
void gfdDevRenderStateSetStencilOp(gfdDevStencilOpState *a0, u32 a1, u32 a2, u32 a3);
void gfdDevRenderStateSetStencilRef(gfdDevStencilRefState *pState, char opFail, char opDepthFail, char opPass, char compareOp);
void gfdDevRenderStateSetBlendEnable(gfdDeviceRenderStateBlend *pState, s32 bEnable);
void gfdDevRenderStateSetBlendOp(gfdDevBlendOpState *pState, s16 opRgb, s16 opAlpha);
void gfdDevRenderStateSetBlendFunc(gfdDevBlendFuncState *pState, s16 srcRgb, s16 dstRgb, s16 srcAlpha, s16 dstAlpha);
void gfdDevRenderStateSetBlendMode(gfdDevBlendModeState *a0, u32 a1);
void gfdDevRenderStateSetBlendModeAlt(gfdDevBlendModeState *a0, u32 a1);
s64 gfdDevShaderStateCreate(void);
u64 *gfdDevStateBlockResetA(gfdDeviceRenderContext *a0);
s64 gfdDevShaderStateRelease(gfdDevShaderRefList *a0);
void gfdDevShaderStateUpdateAlphaTest(gfdDeviceVertexShaderState *a0);
s64 gfdDevShaderStateApply(gfdDeviceFragmentShaderState *a0);
u64 *gfdDevStateBlockResetB(gfdDeviceRenderContext *a0);
s64 gfdDevConstantStateCreate(void);
s64 j_gfdMemFree_25(s64 a1);
void gfdDevConstantStateApply(gfdDeviceRenderContext *a0);
void gfdDevConstantStateClearSkin(gfdDevSkinState *pState);
void gfdDevConstantStateSetScreenParams(gfdDeviceRenderContext *a0, f32 a1, f32 a2);
void gfdDevCmdClearGeometryRes(gfdDevCmdGeometryResState *pState);
void gfdDevCmdSelectSkinBuffers(gfdDevSkinBuffers *a0, s64 a1, s64 a2, s32 a3, s32 a4, s64 a5, s32 a6);
s64 gfdDevCmdBindSkinnedGeometry(s64 a0, gfdDevSkinBuffers *a1);
s32 gfdDeviceRenderLookupFormatByte(s64 a1);
s64 gfdDevTextureStateCreate(void);
void gfdDevStateBlockClear(gfdDeviceRenderContext *a0);
s64 j_gfdMemFree_26(s64 a1);
#ifdef __cplusplus
void gfdDevTextureStateApply(gfdDeviceRenderContext *a0, gfdDeviceRenderTargetObject *a1);
#else
void gfdDevTextureStateApply(gfdDeviceRenderContext *a0, void *a1);
#endif
void gfdDevTextureStateSetTexture(gfdDeviceRenderContext *a0, u32 a1, s64 *a2);
void gfdDevTextureStateSetSampler(gfdDeviceRenderStateSet *a0, u32 a1, gfdDeviceRenderStateParams *a2);
s64 gfdDevBindShaderConstants(gfdDevShaderConstants *a0);
s64 gfdDevFrameResourceAdd(s64 a1, s64 a2, s64 a3);
s64 gfdDevFrameResourceReleaseAll(s64 a1);
void gfdDevSetRenderTargetTexture(u32 a0, gfdExtensionPair *a1);
void gfdDevSetRenderTarget(u32 a0, gfdDeviceSurfaceTexture *a1);
void gfdDevSetDepthSurface(s64 a0, gfdDeviceRenderDepthSurface *a1);
void gfdDevDrawBarrierNop(void);
void gfdDevSurfaceClearPending(gfdDeviceRenderDepthSurface *a0);
void gfdDevSamplerDescInit(gfdDeviceSamplerDesc *a0, u32 a1, u8 a2, u8 a3, u8 a4, u8 a5);
s64 gfdDevTextureStateSetTextureSampler(u32 a0, gfdTextureSamplerDesc *a1, u8 a2, u8 a3, u8 a4, u8 a5);
s64 gfdDevTextureStateSetSurfaceTexture(u32 a0, gfdDevicePostEffectTextureSlot *a1);
f32 gfdDevDrawFullscreenQuad(s64 a1);
s64 gfdDevResetPostEffectStates(void);
void gfdDevVertexFormatInit(gfdDeviceRenderVertexFormatDesc *pDesc, s32 bindIndex);
void gfdDevVertexFormatSetSemantic(gfdDeviceTextureHeader *a0, char a1, char a2, char a3);
s64 gfdDevVertexFormatAddElement(gfdDeviceTextureHeaderEx *a0, s64 a1, u8 a2, u32 a3);
void gfdDevVertexFormatApply(gfdDeviceTextureBody *a0);
extern u64 GFD_VERTEX_ELEMENT_SIZE_TABLE[27] HIDDEN;
extern s32 *gfdDevSamplerFilterTable_ptr HIDDEN;
extern s32 *gfdSamplerWrapTable HIDDEN;
#ifdef __cplusplus
}
#endif
