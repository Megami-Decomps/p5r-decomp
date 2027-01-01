#include "include_asm.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceCommand.h"

INCLUDE_ASM(gfdRenderCommitState);
void gfdRenderSetAlphaFunc(u32 prio, s32 func, void *pTextureInfo)
{
    void *cmd = gfdDevCmdMakeSetAlphaFuncPkt(gfdGetCurrentCmdBuffer(), func, pTextureInfo);
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)cmd;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
    if ((gfdDeviceAvailableDeferredRendering() & 1) && (gfdRenderOtGetListFlag(prio) & 0x40000000))
    {
        gfdRenderPacket *pDeferred = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pDeferred);
        pDeferred->pNext = (s64)cmd;
        gfdRenderOtLink(19, (gfdRenderOt *)pDeferred);
    }
}

void gfdRenderSetBlendFunc(u32 prio, u16 srcColor, u16 dstColor, u16 srcAlpha, u16 dstAlpha)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)gfdDevCmdMakeSetBlendFuncPkt(gfdGetCurrentCmdBuffer(), srcColor, dstColor, srcAlpha, dstAlpha);
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetBlendOp(u32 prio, u16 color, u16 alpha)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)gfdDevCmdMakeSetBlendOpPkt(gfdGetCurrentCmdBuffer(), color, alpha);
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetBlendMode(u32 prio, u32 type)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = gfdDevCmdMakeSetBlendModePkt((s64)gfdGetCurrentCmdBuffer(), type);
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

INCLUDE_ASM(gfdRenderSetTransformViewProj);
INCLUDE_ASM(gfdRenderSetCameraMatrix);
INCLUDE_ASM(gfdRenderSetTransformView);
INCLUDE_ASM(gfdRenderSetTransformViewOtPreCallback);
INCLUDE_ASM(gfdRenderSetTransformWorld);
INCLUDE_ASM(gfdRenderSetTransformWorldOtPreCallback);
INCLUDE_ASM(gfdRenderSetEyePosition);
INCLUDE_ASM(gfdRenderSetEyePositionOtPreCallback);
INCLUDE_ASM(gfdRenderSetTransformTexture);
INCLUDE_ASM(gfdRenderSetTransformTextureOtPreCallback);
INCLUDE_ASM(gfdRenderSetConstantColor);
INCLUDE_ASM(gfdRenderSetConstantColorOtPreCallback);
INCLUDE_ASM(gfdRenderSetScissor);
#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 gfdRenderSetScissorOtPreCallback(s64 unused, gfdRenderScissorRect *pRect)
{
    return gfdDeviceRenderSetScissor(pRect->x, pRect->y, pRect->width, pRect->height);
}
#else
INCLUDE_ASM(gfdRenderSetScissorOtPreCallback);
#endif

void gfdRenderAddFlags(s64 flags)
{
    appResrcSysBase->gfdRenderFlags |= flags;
}

INCLUDE_ASM(gfdRenderSetPointSize);
INCLUDE_ASM(gfdRenderSetPointSizeOtPreCallback);
INCLUDE_ASM(gfdRenderSetColorMask);
INCLUDE_ASM(gfdRenderSetColorMaskOtPreCallback);
void gfdRenderClearSurface(u32 prio, u32 mask)
{
    if (mask)
    {
        gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
        gfdRenderCmdInit(pkt);
        pkt->pFunc = (void (*)(s64, s32))gfdRenderClearSurfaceOtPreCallback;
        pkt->pNext = 0;
        pkt->pData = mask;
        gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
    }
}


void gfdRenderClearSurfaceOtPreCallback(s64 a1, u32 *mask)
{
    gfdDeviceRenderClearSurface(mask);
}

void gfdRenderSetStencilTestEnable(u32 prio, char enable)
{
    void *cmd = gfdDevCmdMakeSetStencilTestEnablePkt(gfdGetCurrentCmdBuffer(), enable & 1);
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)cmd;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetStencilOp(u32 prio, u32 fail, u32 depthFail, u32 depthPass)
{
    void *cmd = gfdDevCmdMakeSetStencilOpPkt(gfdGetCurrentCmdBuffer(), fail, depthFail, depthPass);
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)cmd;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

void gfdRenderSetStencilFunc(u32 prio, u32 func, u8 ref, u8 mask)
{
    void *cmd = gfdDevCmdMakeSetStencilFuncPkt(gfdGetCurrentCmdBuffer(), func, ref, mask);
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = (s64)cmd;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

INCLUDE_ASM(gfdRenderBeginFullscreenRenderTexture);
s64 gfdRenderBeginFullscreenRenderTextureOtPreCallback(s64 unused, gfdRenderBeginFullscreenData *pData)
{
    if (pData)
    {
        return gfdDeviceRenderBeginFullscreenRenderTexture(pData->pTexture);
    }
    return gfdDeviceRenderBeginFullscreenRenderTexture(NULL);
}

INCLUDE_ASM(gfdRenderEndFullscreenRenderTexture);
void gfdRenderEndFullscreenRenderTextureOtPreCallback(s64 unused, gfdRenderEndFullscreenData *pData)
{
    if (pData)
    {
        gfdDeviceRenderEndFullscreenRenderTexture(pData->pPassDesc);
    }
    else
    {
        gfdDeviceRenderEndFullscreenRenderTexture(NULL);
    }
}

#ifdef NON_MATCHING
// 3/28 words differ
void gfdRenderCaptureEx(u32 prio, gfdTexture *pTexture, char beforeFrame)
{
    gfdRenderPacket *pkt = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pkt);
    pkt->pNext = 0;
    pkt->pData = (s64)pTexture;
    pkt->pFunc = !(beforeFrame & 1) ? (void (*)(s64, s32))gfdRenderCaptureOtPreCallbackBeforeFrame
                                    : (void (*)(s64, s32))gfdRenderCaptureOtPreCallbackCurrentFrame;
    gfdRenderOtLink(prio, (gfdRenderOt *)pkt);
}

#else
INCLUDE_ASM(gfdRenderCaptureEx);
#endif

void gfdRenderCaptureOtPreCallbackCurrentFrame(s64 unused, gfdRenderCaptureCurrentFrameData *pData)
{
    gfdDeviceRenderCaptureState *pState = NULL;

    if (pData)
    {
        pState = pData->pState;
    }
    gfdDeviceRenderCapture(pState, 1);
}

void gfdRenderCaptureOtPreCallbackBeforeFrame(s64 unused, gfdRenderCaptureBeforeFrameData *pData)
{
    gfdDeviceRenderCaptureState *pState = NULL;

    if (pData)
    {
        pState = pData->pState;
    }
    gfdDeviceRenderCapture(pState, 0);
}

void gfdRenderCapture(u32 prio, gfdTexture *pTexture)
{
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pFunc = (void (*)(s64, s32))gfdRenderCaptureOtPreCallbackCurrentFrame;
    pPacket->pNext = 0;
    pPacket->pData = (s64)pTexture;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}

INCLUDE_ASM(gfdRenderQueueFlush);
INCLUDE_ASM(j_gfdDeviceRenderDrawFullscreenSurface);
u32 gfdRenderGetGBufferFlags(void)
{
    return gfdGlb.gfdRenderGBufferFlags;
}

s64 gfdDeviceRenderSetDebugMarker(s64 a1, s64 marker)
{
    return gfdDevCmdSetDebugMarker(marker);
}
