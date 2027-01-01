#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "target/core/src/graphics/effect/gfdPostEffect.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "lib/needle/needle/DeviceObject.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "lib/needle/needle/DeviceObject.h"
#include "target/ps3/src/graphics/gfdGpuBuffer.h"
#include "target/ps3/src/device/gfdDev_8.h"
#include "target/core/src/graphics/gfdResources.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceSurface.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceShader.h"
#include "target/ps3/src/device/gfdDev_6.h"

INCLUDE_ASM(gfdDeviceRenderPostProcessFilterMode4);
INCLUDE_ASM(gfdDeviceRenderPostProcessFilterSlot50);
INCLUDE_ASM(gfdDeviceRenderPostProcessFilterMode3);
INCLUDE_ASM(gfdDeviceRegisterToneMapShaderFlags);
INCLUDE_ASM(_ZN21gfdDeviceShaderVertexC1Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderVertexD1Ev);
INCLUDE_ASM(gfdDeviceObjectDelete);
INCLUDE_ASM(gfdDevShaderStateGetCachedObject);
INCLUDE_ASM(gfdDevShaderStateBindCachedObject);
INCLUDE_ASM(_ZN23gfdDeviceShaderFragmentC1Ev);
INCLUDE_ASM(_ZN23gfdDeviceShaderFragmentD1Ev);
INCLUDE_ASM(_ZN23gfdDeviceShaderFragmentD0Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderObjectC1Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderObjectD1Ev);
INCLUDE_ASM(_ZN21gfdDeviceShaderObjectD0Ev);
INCLUDE_ASM(gfdDeviceRenderDrawColorQuad);
s32 gfdDevGetPostEffectWidth(void)
{
    return gfdDevCmdDeviceTable->gfdPostEffectSize[0];
}

s32 gfdDevGetPostEffectHeight(void)
{
    return gfdDevCmdDeviceTable->gfdPostEffectSize[1];
}

INCLUDE_ASM(gfdDeviceRenderInitialize);
f32 gfdDeviceRenderGetScreenWidthScale(void)
{
    return (f32)gfdDevCmdDeviceTable->gfdDeviceRenderSetting41 / 1920.0f;
}

f32 gfdDeviceRenderGetScreenHeightScale(void)
{
    return (f32)gfdDevCmdDeviceTable->gfdDeviceRenderSetting42 / 1080.0f;
}

u32 gfdDeviceGetWidthA(void)
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting41;
}

u32 gfdDeviceGetHeight(void)
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting42;
}

INCLUDE_ASM(gfdDeviceRenderCreateTexture);
INCLUDE_ASM(gfdDeviceRenderSetTextureBiasByPool);
INCLUDE_ASM(gfdDeviceRenderSetup);
#ifdef NON_MATCHING
// 26/32 words differ
void gfdDeviceRenderSetClearColor(gfdRGB *pRGB)
{
    gfdDevCmdDevice *pDev = gfdDevCmdDeviceTable;

    pDev->gfdDeviceRenderSetting73 = 0xFF000000 | (pRGB->r << 16) | (pRGB->g << 8) | pRGB->b;
    pDev->gfdDeviceRenderSetting72 = 0x3F800000;
    pDev->gfdDeviceRenderClearColorValueA = (f32)pRGB->r * (1.0f / 255.0f);
    pDev->gfdDeviceRenderClearColorValueG = (f32)pRGB->g * (1.0f / 255.0f);
    pDev->gfdDeviceRenderClearColorValueB = (f32)pRGB->b * (1.0f / 255.0f);
}

#else
INCLUDE_ASM(gfdDeviceRenderSetClearColor);
#endif

INCLUDE_ASM(gfdDeviceRenderRelease);
INCLUDE_ASM(gfdDeviceRenderSetScissor);
INCLUDE_ASM(gfdDeviceRenderCapture);
INCLUDE_ASM(gfdDeviceRenderDrawFullscreenSurface);
void gfdDeviceRenderSwap()
{
}

INCLUDE_ASM(gfdDeviceRenderSetDrawListMode);
INCLUDE_ASM(gfdDeviceRenderFrameBegin);
INCLUDE_ASM(gfdDeviceRenderSetViewportDefaultState);
INCLUDE_ASM(gfdDeviceRenderSetCameraConstants);
INCLUDE_ASM(gfdDeviceRenderPresent);
INCLUDE_ASM(gfdDeviceRenderFrameSetupTargets);
INCLUDE_ASM(gfdDeviceRenderSetCameraMatrixA);
INCLUDE_ASM(gfdDeviceRenderSetTransformWorld);
void gfdDeviceRenderRestoreDefaultTargets(void)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;
    gfdDeviceSurfaceTexture *pColor = pDevice->gfdDeviceFrameTargetSub;
    gfdDeviceRenderDepthSurface *pDepth = pDevice->gfdDeviceRenderSetting50;

    if (pColor) {
        pDevice->gfdDeviceRenderColorSurface = pColor;
    }
    if (pDepth) {
        pDevice->gfdDeviceDepthSurface = pDepth;
    }
}

INCLUDE_ASM(gfdDeviceRenderClearDefault);
INCLUDE_ASM(gfdDeviceRenderClearImpl);
INCLUDE_ASM(gfdDeviceRenderClearSurface);
INCLUDE_ASM(gfdDeviceRenderShadowPre);
INCLUDE_ASM(gfdDeviceRenderCalcViewMatrix);
INCLUDE_ASM(gfdDeviceRenderShadowPost);
INCLUDE_ASM(gfdDeviceRenderShadowBegin);
INCLUDE_ASM(j_gfdShaderClear);

s32 gfdDeviceRenderReturnTrue()
{
    return 1;
}

void gfdDeviceRenderNop()
{
}

INCLUDE_ASM(gfdDeviceRenderReflectionBegin);
INCLUDE_ASM(gfdDeviceRenderReflectionEnd);
s32 gfdDeviceAvailableDeferredRendering(void)
{
    return (appResrcSysBase->flags.byte[1] >> 4) & 1;
}

gfdCmdBuffer *gfdGetCurrentCmdBuffer(void)
{
    return appResrcSysBase->gfdDeviceRenderCmdBuffer;
}

s32 gfdDeviceGetWidthB(void)
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting41;
}

s32 gfdDeviceRenderGetDisplayHeight(void)
{
    return gfdDevCmdDeviceTable->gfdDeviceRenderSetting42;
}

f32 gfdDeviceRenderGetViewportScaleX(void)
{
    return gfdDevCmdDeviceTable->gfdViewportScaleX;
}

f32 gfdDeviceRenderGetViewportScaleY(void)
{
    return gfdDevCmdDeviceTable->gfdViewportScaleY;
}

f32 gfdDeviceRenderGetScreenScaleX(void)
{
    return gfdDevCmdDeviceTable->gfdScreenScaleX;
}

f32 gfdDeviceRenderGetScreenScaleY(void)
{
    return gfdDevCmdDeviceTable->gfdScreenScaleY;
}

s32 gfdDeviceRenderIsScreenScaleEnabled()
{
    return 1;
}

#ifdef NON_MATCHING
// 1/32 words differ
void gfdDeviceRenderGetClearColor(gfdRGB *pRGB)
{
    pRGB->r = (u8)(gfdDevCmdDeviceTable->gfdDeviceRenderClearColorValueA * 255.0f);
    pRGB->g = (u8)(gfdDevCmdDeviceTable->gfdDeviceRenderClearColorValueG * 255.0f);
    pRGB->b = (u8)(gfdDevCmdDeviceTable->gfdDeviceRenderClearColorValueB * 255.0f);
}

#else
INCLUDE_ASM(gfdDeviceRenderGetClearColor);
#endif

INCLUDE_ASM(gfdDeviceRenderSetCameraMatrixB);
INCLUDE_ASM(gfdDeviceRenderUploadTransposedMatrix);
INCLUDE_ASM(gfdDeviceRenderSetConstantColor);
INCLUDE_ASM(gfdDeviceRenderCreateIndexBuffer);
void gfdDeviceRenderReleaseIndexBuffer(gfdDeviceRenderIndexBuffer *pBuffer)
{
    if (gfdAtomicDecrement(&pBuffer->refCount) == 0)
    {
        if (pBuffer->pData != 0)
        {
            gfdResourcesFree((gfdResBuffer *)pBuffer->pData);
            pBuffer->pData = 0;
        }
        gfdChipFree(pBuffer);
    }
}

void *gfdDeviceRenderCloneIndexBuffer(void *pBuffer)
{
    gfdDeviceRenderIndexBuffer *pIndexBuffer = static_cast<gfdDeviceRenderIndexBuffer *>(pBuffer);

    gfdAtomicIncrement(&pIndexBuffer->refCount);
    return pBuffer;
}

#ifdef NON_MATCHING
// 2/24 words differ
void *gfdDeviceRenderLockIndexBuffer(gfdDeviceRenderIndexBuffer *pBuffer, u32 flags)
{
    if (!(pBuffer->flags & 1))
    {
        return *(void **)pBuffer->pData;
    }
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;
    gfdGpuBufferAlloc_ret_t *pAlloc = gfdGpuBufferAlloc(pDevice->gfdDeviceRenderGpuBuffer, pBuffer->size);
    pBuffer->indices[pDevice->gfdDeviceRenderGpuBuffer->mode] = (s64)pAlloc;
    return pAlloc;
}
#else
INCLUDE_ASM(gfdDeviceRenderLockIndexBuffer);
#endif

void gfdDeviceRenderUnlockIndexBuffer(void * arg)
{
}

u32 gfdDeviceRenderGetVertexStride(u32 fvf, u32 usage)
{
    s32 stride = (fvf << 2) & 0x10;

    if (fvf & 0x2) {
        stride = 12;
    }
    if (fvf & 0x40) {
        stride += 4;
    }
    if (fvf & 0x100) {
        stride += 4;
    }
    if (fvf & 0x200) {
        stride += 4;
    }
    if (fvf & 0x400) {
        stride += 4;
    }
    if (fvf & 0x40000000) {
        stride += 4;
    }
    if (fvf & 0x80000000) {
        stride += 20;
    }
    if (usage & 0x40000000) {
        if (fvf & 0x10) {
            stride += 4;
        }
        if (fvf & 0x10000000) {
            stride += 4;
        }
        if (fvf & 0x20000000) {
            return stride + 4;
        }
        return stride;
    }
    if (fvf & 0x10) {
        stride += 12;
    }
    if (fvf & 0x10000000) {
        stride += 12;
    }
    if (fvf & 0x20000000) {
        return stride + 12;
    }
    return stride;
}

INCLUDE_ASM(gfdDeviceRenderBuildVertexFormat);
INCLUDE_ASM(gfdDeviceRenderCreateVertexBuffer);
void gfdDeviceRenderReleaseVertexBuffer(gfdDeviceRenderVertexBuffer *pVertexBuffer)
{
    if (gfdAtomicDecrement(&pVertexBuffer->refCount) != 0) {
        return;
    }
    if (pVertexBuffer->pData != 0) {
        gfdMemFree((void *)pVertexBuffer->pData);
        pVertexBuffer->pData = 0;
    }
    if (pVertexBuffer->pVertexBuffer != 0) {
        gfdResourcesFree((gfdResBuffer *)pVertexBuffer->pVertexBuffer);
        pVertexBuffer->pVertexBuffer = 0;
    }
    if (pVertexBuffer->pUserData != 0) {
        gfdMemFree((void *)pVertexBuffer->pUserData);
        pVertexBuffer->pUserData = 0;
    }
    if (pVertexBuffer->pIndexBuffer != 0) {
        gfdResourcesFree((gfdResBuffer *)pVertexBuffer->pIndexBuffer);
        pVertexBuffer->pIndexBuffer = 0;
    }
    if (pVertexBuffer->pDevice != 0) {
        needleReleaseRef((void *)pVertexBuffer->pDevice);
    }
    gfdChipFree(pVertexBuffer);
}

void *gfdDeviceRenderCloneVertexBuffer(void *pBuffer)
{
    gfdDeviceRenderVertexBuffer *pVertexBuffer = static_cast<gfdDeviceRenderVertexBuffer *>(pBuffer);

    gfdAtomicIncrement(&pVertexBuffer->refCount);
    return pBuffer;
}

gfdDeviceRenderLockVertexBuffer_ret_t *gfdDeviceRenderLockVertexBuffer(gfdDeviceVertexBufferInfo *pInfo, s32 mode)
{
    gfdDeviceRenderLockVertexBuffer_ret_t **ppLock;
    gfdDeviceRenderLockVertexBuffer_ret_t *pLock;

    if (mode == 0) {
        s32 lockFlags = pInfo->lockFlags;
        if (lockFlags & 1) {
            if (lockFlags & 4) {
                return (gfdDeviceRenderLockVertexBuffer_ret_t *)gfdGpuBufferAlloc(gfdDevCmdDeviceTable->gfdDeviceRenderGpuBuffer, (u32)pInfo->stride);
            }
            return (gfdDeviceRenderLockVertexBuffer_ret_t *)gfdCmdBufferAlloc(appResrcSysBase->gfdDeviceRenderCmdBuffer, pInfo->stride);
        }
        pLock = pInfo->pLockRet;
        if (pLock != nullptr) {
            return pLock;
        }
        return *(gfdDeviceRenderLockVertexBuffer_ret_t **)pInfo->pBuffer;
    }
    if (mode != 1) {
        return nullptr;
    }
    ppLock = (gfdDeviceRenderLockVertexBuffer_ret_t **)pInfo->pLock;
    if (ppLock == nullptr) {
        return (gfdDeviceRenderLockVertexBuffer_ret_t *)ppLock;
    }
    return *ppLock;
}

void gfdDeviceRenderSetFogColor()
{
}

void gfdDeviceRenderNop1()
{
}

s32 gfdJobReEnqueue(void *pJobs, u32 index)
{
    return ((s32 (*)[8])pJobs)[index][7];
}


INCLUDE_ASM(gfdDeviceRenderTransferImDataToVertexBuffer);
INCLUDE_ASM(gfdDeviceRenderTransferVertexBufferToImData);
gfdDeviceRenderSkinBuffer *gfdDeviceRenderCreateSkinBuffer(s32 numVertices, u32 fvf)
{
    gfdDeviceRenderSkinBuffer *pBuffer;
    u32 stride;
    u32 size;
    u32 vertexSize;

    pBuffer = (gfdDeviceRenderSkinBuffer *)gfdChipAllocCore(32);
    gfdDevMemSetZero(pBuffer, 32);
    vertexSize = (fvf << 2) & 0x10;
    if (fvf & 0x2)
    {
        vertexSize = 12;
    }
    if (fvf & 0x100)
    {
        vertexSize += 4;
    }
    if (fvf & 0x40000000)
    {
        vertexSize += 4;
    }
    if (fvf & 0x80000000)
    {
        vertexSize += 20;
    }
    if (fvf & 0x10)
    {
        vertexSize += 12;
    }
    if (fvf & 0x10000000)
    {
        vertexSize += 12;
    }
    if (fvf & 0x20000000)
    {
        vertexSize += 12;
    }
    stride = vertexSize + 32;
    size = stride * numVertices;
    pBuffer->pGpuBuffer = gfdGpuBufferCreate(256, size, 9);
    pBuffer->pOutRecord = pBuffer->pGpuBuffer->pMemory;
    pBuffer->fvf = fvf;
    pBuffer->vertexCount = numVertices;
    pBuffer->vertexStride = stride;
    pBuffer->bufferSize = size;
    return pBuffer;
}

void gfdDeviceRenderReleaseSkinBuffer(gfdDeviceRenderGpuBufferRef *pRef)
{
    gfdGpuBufferRelease(pRef->pGpuBuffer);
    gfdChipFree(pRef);
}

INCLUDE_ASM(gfdDeviceRenderTransferImDataToSkinBuffer);
INCLUDE_ASM(gfdDeviceRenderTransferSkinBufferToImData);
INCLUDE_ASM(gfdDeviceRenderCreateBlankTexture);
INCLUDE_ASM(gfdDeviceRenderCreateShaderStateCopy);
void gfdDeviceRenderReleaseTexture(gfdTextureDevice *pTexture)
{
    if (pTexture->pVtbl != 0)
    {
        needleReleaseRef(pTexture->pVtbl);
    }
    if (pTexture->pDriverVtbl != 0)
    {
        needleReleaseRef(pTexture->pDriverVtbl);
    }
    gfdMemFree(pTexture);
}

s32 gfdDeviceRenderGetTextureWidth(gfdDeviceRenderTextureInfo *pInfo)
{
    return pInfo->flags;
}

s32 gfdDeviceRenderGetTextureHeight(gfdDeviceRenderTextureInfo *pInfo)
{
    return pInfo->height;
}

INCLUDE_ASM(sub_FD8570);
s32 gfdDeviceRenderGetTextureMipLevels(gfdDeviceRenderTextureResource *pResource)
{
    return pResource->pMipInfo->levels;
}

bool gfdDeviceRenderIsMaterialType8Or9(gfdDeviceRenderMaterialResource *pMaterial)
{
    return (pMaterial->pInfo->shadingType & ~1) == 8;
}

INCLUDE_ASM(gfdDeviceRenderCreateTextureObject);
INCLUDE_ASM(gfdDeviceRenderReleaseTextureObject);
void gfdDeviceRenderNop2()
{
}

s32 gfdDeviceRenderTextureStreamWrite()
{
    return 0;
}

s32 gfdDeviceRenderGetInstanceImageType()
{
    return 1;
}

INCLUDE_ASM(gfdDeviceRenderCreateInstanceImage);
INCLUDE_ASM(gfdDeviceRenderReleaseInstanceImage);
INCLUDE_ASM(gfdDeviceRenderPreProcess);
INCLUDE_ASM(gfdDeviceRenderRippleFlareFilteringOtCallback);
INCLUDE_ASM(gfdDeviceRenderOUTLINEFilteringOtCallback);
INCLUDE_ASM(gfdDeviceRenderPostProcess);
INCLUDE_ASM(gfdDeviceRenderPostEffectBeginOtCallback);
void gfdDeviceRenderFXAAOtCallback()
{
}

void gfdDeviceRenderFXAAOtPostCallback()
{
}

s64 gfdDeviceRenderHDRFilteringOtCallback(s64 a1, s64 a2)
{
    return gfdDeviceHDRFiltering(a2);
}

void gfdDeviceRenderHDRFilteringOtPostCallback()
{
}

INCLUDE_ASM(gfdDeviceRenderColorCorrectionOtCallback);
INCLUDE_ASM(gfdDeviceRenderPostEffectFilteringOtCallback);
void gfdDeviceRenderPostEffectFilteringOtPostCallback()
{
}

INCLUDE_ASM(gfdDeviceRenderPostProcessMode3OtCallback);
INCLUDE_ASM(gfdDeviceRenderPostProcessMode4OtCallback);
#ifdef NON_MATCHING
// 1/2 words differ
void gfdDeviceRenderDrawListsExecute(s64 a1, s32 list)
{
    gfdDeviceRenderDrawLists(list);
}

#else
INCLUDE_ASM(gfdDeviceRenderDrawListsExecute);
#endif

INCLUDE_ASM(gfdDeviceRenderPostEffectEndOtCallback);
INCLUDE_ASM(gfdDeviceRenderSetState);
INCLUDE_ASM(gfdDeviceRenderSetStateOPAQUE);
INCLUDE_ASM(j_gfdDeviceRenderSetStateOPAQUE);
INCLUDE_ASM(gfdDeviceRenderSetStateSEMITRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateSemiTransConstA);
INCLUDE_ASM(gfdDeviceRenderSetStateSemiTransConstB);
INCLUDE_ASM(gfdDeviceRenderSetStateSemiTransConstC);
INCLUDE_ASM(gfdDeviceRenderSetStateADDTRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateSUBTRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateMODULATETRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateMODULATE2TRANS);
INCLUDE_ASM(gfdDeviceRenderSetStateShadowOPAQUE);
INCLUDE_ASM(gfdDeviceRenderSetStateShadowALPHATEST);
void gfdDeviceRenderSetStateSEMITRANSEx(void)
{
    gfdDevRenderStateSetAlphaTest((gfdDeviceRenderStateAlphaTest *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB, 1, 3, 1);
    gfdGlobal *pGlobal = appResrcSysBase;
    pGlobal->gfdRenderStateCacheA = 1;
    pGlobal->gfdRenderStateCacheB = 1;
    pGlobal->gfdRenderStateCacheC = 0;
}

INCLUDE_ASM(gfdDeviceRenderBeginOUTLINE);
INCLUDE_ASM(gfdDeviceRenderEndOUTLINE);
INCLUDE_ASM(gfdDeviceRenderBeginZBuffer);
INCLUDE_ASM(gfdDeviceRenderEndZBuffer);
INCLUDE_ASM(gfdDeviceRenderBeginZBufferP);
INCLUDE_ASM(gfdDeviceRenderEndZBufferP);
INCLUDE_ASM(gfdDeviceRenderBeginZBufferC);
INCLUDE_ASM(gfdDeviceRenderEndZBufferC);
INCLUDE_ASM(gfdDeviceRenderBeginGBuffer);
INCLUDE_ASM(gfdDeviceRenderEndGBuffer);
INCLUDE_ASM(gfdDeviceRenderCalcSpotLightMatrix);
INCLUDE_ASM(gfdDeviceRenderCalcPointLightMatrix);
INCLUDE_ASM(gfdDeviceRenderDrawLightVolume);
INCLUDE_ASM(gfdDeviceRenderPackLightData);
INCLUDE_ASM(gfdDeviceRenderUploadLightData);
INCLUDE_ASM(gfdDeviceRenderSetLightConstant);
s32 gfdDeviceRenderReturn8()
{
    return 8;
}

void gfdDeviceRenderSetFullscreenRenderClearColor(gfdRGB * arg)
{
}

void gfdDeviceRenderSetFullscreenRenderClearMode(u8 arg)
{
}

INCLUDE_ASM(gfdDeviceRenderBeginFullscreenRenderTexture);
INCLUDE_ASM(gfdDeviceRenderEndFullscreenRenderTexture);
INCLUDE_ASM(gfdDeviceRenderScene1Setup);
#ifdef NON_MATCHING
// 8/56 words differ
void gfdDeviceRenderScene1BeginOtCallback(gfdRenderOt *pOt, s32 cameraIndex)
{
    gfdDevCmdDevice *pDev = gfdDevCmdDeviceTable;
    gfdDevicePostEffectTextureSlot *pSlot = pDev->gfdRenderBufferB;
    gfdRenderPassState *pState = pDev->gfdDevicePostEffectWorkBufferB;
    gfdDeviceSurfaceTexture *pTarget = pDev->gfdRenderTargetCurrent;

    gfdDevTextureStateSetSurfaceTexture(14, pSlot);
    gfdDevSurfaceClearPending(pDev->gfdDeviceDepthSurface);
    gfdDevSetRenderTarget(0, pTarget);
    if (pState->colorMask != 15)
    {
        pState->colorMask = 15;
        pState->flags |= 0x10;
    }
    gfdDeviceRenderClearImpl(7, 8, 1, 0.0f, 0.0f, 0.0f, 0.0f);
    if (pState->colorMask != 15)
    {
        pState->colorMask = 15;
        pState->flags |= 0x10;
    }
    gfdDeviceRenderSetCameraConstants(cameraIndex);
    gfdDevRenderStateReset(pState);
    (&pDev->gfdRippleFlareFlag)[cameraIndex] = 0;
    pDev->gfdRenderOtFlagB[cameraIndex] = 0;
}
#else
INCLUDE_ASM(gfdDeviceRenderScene1BeginOtCallback);
#endif

INCLUDE_ASM(gfdDeviceRenderScene1HDRDecodeAndOutlineOtCallback);
#ifdef NON_MATCHING
// 2/12 words differ
void gfdDeviceRenderScene1FXAAOtCallback(gfdRenderOt *pOt)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;
    gfdDeviceSurfaceTexture *pDst = pDevice->gfdRenderTargetCurrent;
    gfdDeviceSurfaceTexture *pSrc = pDevice->gfdDeviceFrameTargetSub;
    gfdDeviceRenderPostProcessFilterSlot50(pSrc, pDst);
    gfdDevSurfaceClearPending(pDevice->gfdDeviceDepthSurface);
}

#else
INCLUDE_ASM(gfdDeviceRenderScene1FXAAOtCallback);
#endif

INCLUDE_ASM(gfdDeviceRenderScene1EndOtCallback);
s64 gfdDeviceRenderAllocZeroWord(void)
{
    void *pWord = gfdMemAllocCore(4);
    gfdDevMemSetZero(pWord, 4);
    return (s64)pWord;
}

INCLUDE_ASM(j_gfdMemFree_22);
f32 gfdDeviceRenderGetFloatField0(gfdDeviceRenderFloat * pValue)
{
    return pValue->value;
}

#ifdef NON_MATCHING
// 8/12 words differ
void gfdDeviceRenderSetGamma(f32 gamma)
{
    f32 limit = 2.0f;
    f32 low = 0.1f;
    f32 clamped = gamma;

    if (!(gamma <= limit)) {
        clamped = limit;
    }
    if (!(gamma >= low)) {
        clamped = low;
    }
    gfdDevCmdDeviceTable->gfdDeviceRenderSetting54 = clamped;
}

#else
INCLUDE_ASM(gfdDeviceRenderSetGamma);
#endif

INCLUDE_ASM(gfdDeviceSetRenderSize);
INCLUDE_ASM(gfdDeviceRenderResizeTargets);
INCLUDE_ASM(gfdDeviceRenderCreateDepthSurface);
INCLUDE_ASM(gfdDeviceRenderLinkSetFloatConstant);
INCLUDE_ASM(gfdDeviceRenderSetFloatConstantOtCallback);
INCLUDE_ASM(gfdDevHizCreate);
void gfdDevHizRelease(gfdTexture ***pHiz)
{
    gfdDeviceSurfaceRelease(pHiz[0]);
    gfdDeviceSurfaceRelease(pHiz[1]);
    gfdDeviceSurfaceRelease(pHiz[2]);
    gfdDeviceSurfaceRelease(pHiz[3]);
    gfdDeviceSurfaceRelease(pHiz[4]);
    gfdDeviceSurfaceRelease(pHiz[5]);
    gfdDevCmdDeviceTable->gfdDevHizWork = nullptr;
    gfdMemFree(pHiz);
}

INCLUDE_ASM(gfdDevHizRequestUpdate);
INCLUDE_ASM(gfdDeviceRenderDepthCopyOtCallback);
f32 gfdDeviceRenderHeightMapGetHeight(gfdHeightMapTile **ppTiles, u16 tileIndex, u32 x, u32 y)
{
    if (!(appResrcSysBase->gfdRenderGBufferFlags & 2) && (appResrcSysBase->flags.byte[1] & 0x40)) {
        gfdHeightMapTile *pTile = ppTiles[tileIndex];
        if ((u16)pTile->width > x && (u16)pTile->height > y) {
            f32 *pHeights = pTile->pHeights;
            return pHeights[((u64)(u32)pTile->stride >> 2) * y + x];
        }
    }
    return 1.0f;
}

s32 gfdDeviceRenderHeightMapGetCount()
{
    return 6;
}

void gfdDeviceRenderHeightMapGetSize(gfdDeviceSurfaceTexture **ppTextures, u16 index, u32 *pWidth, u32 *pHeight)
{
    gfdDeviceSurfaceTexture *pTexture = ppTextures[index];

    *pWidth = (u16)pTexture->width;
    *pHeight = (u16)pTexture->height;
}

INCLUDE_ASM(gfdDevCmdSetDebugMarker);
s32 gfdDeviceRenderGetBaseWidth(void)
{
    return 1920;
}

s32 gfdDeviceRenderGetBaseHeight(void)
{
    return 1080;
}

INCLUDE_ASM(gfdTexturePoolListParse);
#ifdef NON_MATCHING
// 48/56 words differ
bool gfdMatchWildcard(u8 *pPattern, u8 *pString)
{
    s32 c;
    s32 s;
    s32 next;

    while (true) {
        c = *pPattern++;
        if (c != '*') {
            if (c == '?') {
                pString++;
                continue;
            }
            if (c == 0) {
                return *pString == 0;
            }
            if (c != *pString) {
                return false;
            }
            pString++;
            continue;
        }
        next = *pPattern;
        s = *pString;
        if (next != 0 && s == 0) {
            return false;
        }
        while ((u8)s != '*') {
            if (gfdMatchWildcard(pPattern, pString)) {
                return true;
            }
            s = *++pString;
            if (next != 0 && s == 0) {
                return false;
            }
        }
        pString++;
    }
}

#else
INCLUDE_ASM(gfdMatchWildcard);
#endif
