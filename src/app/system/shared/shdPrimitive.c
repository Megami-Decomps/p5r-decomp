#include "include_asm.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/system/shared/shdOt.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdIm2D.h"

INCLUDE_ASM(shdPrimCurrentRenderPrio);
void shdRenderState2DPresetPrio(u32 prio)
{
    gfdRenderStateSet(prio, 1, 1);
    gfdRenderStateSet(prio, 3, 1);
    gfdRenderStateSet(prio, 4, 0);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderStateSet(prio, 5, 1);
    gfdRenderSetBlendMode(prio, 1);
}

INCLUDE_ASM(shdPrimRectangle2D);
INCLUDE_ASM(shdPrimRectangle2DCurrentPrio);
#ifdef NON_MATCHING
// 13/36 words differ
void shdPrimRectangle2DOT(gfdRGBA *pRGBA, gfdRect *pRect, f32 z, char state_on, shdOt_t *pOt)
{
    u8 stateOn = state_on & 1;
    shdOtAllocatePacket_ret_t *packet = shdOtAllocatePacket();
    shdPrimRectangleData *data = (shdPrimRectangleData *)gfdMemAllocCore(28);

    *(gfdRGBA *)&data->rgba = *pRGBA;
    data->rect = *pRect;
    data->z = z;
    data->stateOn = stateOn;
    packet->pCallback = (s64)shdPrimRectangle2DOT_func;
    packet->pDrawArg = data;
    shdOtLink(pOt, packet);
}

#else
INCLUDE_ASM(shdPrimRectangle2DOT);
#endif

void shdPrimRectangle2DOT_func(void *data, shdPrimRectangleData *pData)
{
    f32 z = pData->z;
    gfdRect *pRect = &pData->rect;
    u8 stateOn = pData->stateOn;
    shdPrimRectangle2D(drawTaskCurrentPrio(), &pData->rgba, pRect, stateOn, z);
    gfdMemFree(pData);
}


void shdPrimSprite2D_native(u32 prio, gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    if (state_on & 1) {
        gfdRenderStateSet(prio, 1, 1);
        gfdRenderStateSet(prio, 3, 1);
        gfdRenderStateSet(prio, 4, 0);
        gfdRenderStateSet(prio, 9, 1);
        gfdRenderStateSet(prio, 5, 1);
        gfdRenderSetBlendMode(prio, 1);
    }
    gfdPrimSprite2D(prio, pRGBA, pRect, pUV, z, pTexture);
}


void shdPrimSprite2D(gfdRGBA *pRGBA, gfdRect *pRect, gfdRect *pUV, f32 z, gfdTexture *pTexture, char state_on)
{
    shdPrimSprite2D_native(drawTaskCurrentPrio(), pRGBA, pRect, pUV, z, pTexture, state_on & 1);
}


void shdIm2DRenderPrimitive_native(u32 prio, u32 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, gfdTexture *pTexture)
{
    if (pTexture != NULL) {
        gfdRenderSetAlphaFunc(prio, 0, pTexture);
        gfdIm2DRenderPrimitive(prio, primType, pVertices, numVertices, flags, NULL);
        return;
    }
    s32 size = numVertices * 16;
    gfdCmdBuffer *pCmdBuf = gfdGetCurrentCmdBuffer();
    gfdIm2DVertexG4 *pOut = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(pCmdBuf, size);
    for (s32 i = 0; i < numVertices; i++) {
        pOut[i].x = pVertices[i].x;
        pOut[i].y = pVertices[i].y;
        pOut[i].z = pVertices[i].z;
        pOut[i].rgba = pVertices[i].rgba;
    }
    gfdIm2DRenderPrimitiveG4(prio, primType, pOut, numVertices, flags);
}

void shdIm2DRenderPrimitive(u32 primType, gfdIm2DVertex *pVertices, s32 numVertices, u32 flags, gfdTexture *pTexture)
{
    u32 type = primType;
    u32 prio = drawTaskCurrentPrio();
    shdIm2DRenderPrimitive_native(prio, type, pVertices, numVertices, flags, pTexture);
}

INCLUDE_ASM(shdIm2DRenderPrimitiveOT);
INCLUDE_ASM(shdIm2DRenderPrimitiveOT_func);
INCLUDE_ASM(j_gfdIm2DRenderPrimitiveG4);
void shdIm2DRenderPrimitiveG4(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, u32 flags)
{
    gfdIm2DRenderPrimitiveG4(drawTaskCurrentPrio(), primType, pVertices, numVertices, flags);
}


INCLUDE_ASM(shdIm2DRenderPrimitiveG4OT_func);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitive_native);
#ifdef NON_MATCHING
// 16/32 words differ
void shdIm2DRenderIndexedPrimitive(u8 primType, gfdIm2DVertex *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, gfdTexture *pTexture)
{
    shdIm2DRenderIndexedPrimitive_native(drawTaskCurrentPrio(), primType, (s64)pVertices, numVertices, (s64)pIndices, numIndices, 1, flags, (s64)pTexture);
}

#else
INCLUDE_ASM(shdIm2DRenderIndexedPrimitive);
#endif

INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveOT);
void shdIm2DRenderIndexedPrimitiveG4OT(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags, shdOt_t *pOt)
{
    if (!(flags & 1)) {
        s32 vertexSize = numVertices * 16;
        s32 indexSize = numIndices * 2;
        gfdIm2DVertexG4 *buf = (gfdIm2DVertexG4 *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), indexSize + vertexSize);
        void *newIndices = buf + numVertices;
        gfdDevMemCopy(buf, pVertices, vertexSize);
        gfdDevMemCopy(newIndices, pIndices, indexSize);
        pIndices = newIndices;
        pVertices = buf;
    }
    shdOtAllocatePacket_ret_t *packet = shdOtAllocatePacket();
    shdPrimitiveG4IndexedOtDrawData *node = (shdPrimitiveG4IndexedOtDrawData *)gfdMemAllocCore(40);
    node->flags = primType;
    node->pVertices = (s64)pVertices;
    node->numVertices = numVertices;
    node->pIndices = (s64)pIndices;
    node->numIndices = numIndices;
    packet->pCallback = (s64)shdIm2DRenderIndexedPrimitiveG4OT_func;
    packet->pDrawArg = node;
    shdOtLink(pOt, packet);
}

INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveOT_func);
INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4_native);
void shdIm2DRenderIndexedPrimitiveG4(u8 primType, gfdIm2DVertexG4 *pVertices, s32 numVertices, void *pIndices, s32 numIndices, u32 flags)
{
    gfdIm2DRenderIndexedPrimitiveG4(drawTaskCurrentPrio(), primType, pVertices, numVertices, pIndices, numIndices, 1, flags);
}


INCLUDE_ASM(shdIm2DRenderIndexedPrimitiveG4OT_func);
void shdAlphaMask_BeforeClear(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 9, 1);
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 0, 1, 1, 0);
}


#ifdef NON_MATCHING
// 13/20 words differ
void shdAlphaMask_BeforeMask(char srcFlag, char drawFlag)
{
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, (srcFlag & 1) ? 0 : 4);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), (drawFlag & 1) ? 4 : 0, (drawFlag & 1) ? 5 : 1, 4, 1);
}

#else
INCLUDE_ASM(shdAlphaMask_BeforeMask);
#endif

void shdAlphaMask_DrawTexAlpha(void)
{
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 2);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 0, 1, 1, 1);
}

void shdAlphaMask_BeforeMain(void)
{
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 8, 9, 0, 1);
}

void shdAlphaMask_AfterMain(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 32, 15);
    gfdRenderSetBlendOp(drawTaskCurrentPrio(), 0, 0);
    gfdRenderSetBlendFunc(drawTaskCurrentPrio(), 4, 5, 4, 5);
}


void shdZMask_BeforeMask(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 7);
}


void shdZMask_BeforeMain(bool flag)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 1, 1);
    prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 3, 0);
    prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 6, (flag & 1) ? 3 : 6);
}


void shdZMask_AfterMain(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 0);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 2);
}


void shdPrimitiveResetRenderState(void)
{
    gfdRenderStateSet(drawTaskCurrentPrio(), 1, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 3, 1);
    gfdRenderStateSet(drawTaskCurrentPrio(), 6, 7);
}


void shdStencilTest_BeforeTest(void)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderClearSurface(prio, 4);
    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 3);
    gfdRenderSetStencilFunc(prio, 7, 0xFF, 0xFF);
}

void shdStencilTest_BeforeMain(void)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 0);
}

void shdStencilTest_SetStencilValue(u8 val)
{
    gfdRenderSetStencilFunc(drawTaskCurrentPrio(), 2, val, 0xFF);
}

void shdStencilTest_AfterMain()
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 0);
}
