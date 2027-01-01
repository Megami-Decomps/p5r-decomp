#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_8.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/needle/needle/DeviceObject.h"
#include "target/ps3/src/device/gfdDev_8.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "lib/needle/needle/DeviceObject.h"

#ifdef NON_MATCHING
// 120/136 words differ
void gfdDevCmdCalcMorphGeometry(f32 *pOut, u32 outStride, gfdStridedArray *pBase, gfdMorphGeometry *pTargets, f32 *pWeights, u32 numTargets, f32 unused)
{
    s32 count = pBase->stride;
    s32 i;

    if (count == 0)
    {
        return;
    }
    if (numTargets <= 1)
    {
        for (i = 0; i < count; i++)
        {
            f32 *pDelta = pTargets->pData + i * 3;
            f32 *pSrc = pBase->pBase + i * 3;

            pOut[0] = pDelta[0] * pWeights[0] + pSrc[0];
            pOut[1] = pWeights[0] * pDelta[1] + pSrc[1];
            pOut[2] = pWeights[0] * pDelta[2] + pSrc[2];
            pOut = pOut + outStride / sizeof(f32);
        }
    }
    else
    {
        for (i = 0; i < count; i++)
        {
            f32 *pDelta = pTargets->pData + i * 3;
            f32 x = pDelta[0] * pWeights[0];
            f32 y = pWeights[0] * pDelta[1];
            f32 z = pWeights[0] * pDelta[2];
            gfdMorphGeometry *pT = pTargets + 1;
            f32 *pW = pWeights + 1;
            u32 n = numTargets - 1;

            do
            {
                f32 *pTarget = pT->pData + i * 3;
                f32 w = *pW;

                x = x + pTarget[0] * w;
                y = y + w * pTarget[1];
                z = z + w * pTarget[2];
                pT++;
                pW++;
                n--;
            } while (n != 0);
            pOut[0] = x + pBase->pBase[i * 3];
            pOut[1] = y + pBase->pBase[i * 3 + 1];
            pOut[2] = z + pBase->pBase[i * 3 + 2];
            pOut = pOut + outStride / sizeof(f32);
        }
    }
}

#else
INCLUDE_ASM(gfdDevCmdCalcMorphGeometry);
#endif

INCLUDE_ASM(gfdDevRenderStateCreate);
INCLUDE_ASM(gfdDevRenderStateReset);
INCLUDE_ASM(j_gfdMemFree_24);
void gfdDevRenderStateResetAlphaStencil(gfdDeviceRenderStateAlphaStencil *pState)
{
    *(u16 *)&pState->unk11[0] = 256;
    pState->stencilOp = 0x700000007LL;
    u8 flags = pState->flags;
    pState->stencilMode = 1;
    pState->stencilEnable = 0;
    pState->stencilFunc = 3;
    pState->flags = flags | 0xC;
}


void gfdDevRenderStateSetColorMaskAll(gfdRenderPassState *pState)
{
    pState->colorMask = 15;
    pState->flags |= 0x10;
}

void gfdDevRenderStateResetStencilMask(gfdDevStencilMaskState *pState)
{
    pState->stencilMaskBits = 0xFFFF0000000000LL;
    pState->stencilMask = 0;
    pState->stateFlags |= 8;
}


INCLUDE_ASM(gfdDevRenderStateApply);
void gfdDevRenderStateSetAlphaTest(gfdDeviceRenderStateAlphaTest *pState, char bEnable, u16 alphaRef, char alphaFunc)
{
    u8 enable = bEnable & 1;
    u8 func = alphaFunc & 1;

    if (pState->alphaEnable != enable || pState->alphaFunc != func || (u16)pState->alphaRef != alphaRef)
    {
        pState->alphaEnable = enable;
        pState->alphaFunc = func;
        pState->alphaRef = alphaRef;
        pState->flags |= 4;
    }
}

void gfdDevRenderStateSetStencilTestEnable(gfdDevStencilTestState *pState, char bEnable)
{
    if (pState->stencilTestEnable != (bEnable & 1))
    {
        pState->stencilTestEnable = bEnable & 1;
        pState->stateFlags |= 8;
    }
}

void gfdDevRenderStateSetStencilFunc(gfdDevStencilFuncState *pState, s32 stencilFunc, s32 stencilRef)
{
    pState->stencilChanged = stencilFunc != stencilRef;
    pState->stencilFunc = stencilFunc;
    pState->stencilRef = stencilRef;
    pState->stateFlags |= 4;
}

INCLUDE_ASM(gfdDevRenderStateSetStencilOp);
void gfdDevRenderStateSetStencilRef(gfdDevStencilRefState *pState, char opFail, char opDepthFail, char opPass, char compareOp)
{
    pState->opFail = opFail;
    pState->opDepthFail = opDepthFail;
    pState->opPass = opPass;
    pState->compareOp = compareOp;
    pState->stateFlags |= 8;
}

#ifdef NON_MATCHING
// 4/12 words differ
void gfdDevRenderStateSetBlendEnable(gfdDeviceRenderStateBlend *pState, s32 bEnable)
{
    s32 diff = (pState->blendEnable == 0) ^ bEnable;

    if ((diff & 1) == 0)
    {
        pState->blendEnable = bEnable & 1;
        pState->flags |= 2;
    }
}

#else
INCLUDE_ASM(gfdDevRenderStateSetBlendEnable);
#endif

void gfdDevRenderStateSetBlendOp(gfdDevBlendOpState *pState, s16 opRgb, s16 opAlpha)
{
    if (pState->blendOpRgb != (u16)opRgb || pState->blendOpAlpha != (u16)opAlpha)
    {
        pState->blendOpRgb = opRgb;
        pState->blendOpAlpha = opAlpha;
        pState->dirtyFlags |= 2;
    }
}

void gfdDevRenderStateSetBlendFunc(gfdDevBlendFuncState *pState, s16 srcRgb, s16 dstRgb, s16 srcAlpha, s16 dstAlpha)
{
    if (pState->srcRgb != (u16)srcRgb || pState->dstRgb != (u16)dstRgb || pState->srcAlpha != (u16)srcAlpha || pState->dstAlpha != (u16)dstAlpha)
    {
        pState->srcRgb = srcRgb;
        pState->dstRgb = dstRgb;
        pState->srcAlpha = srcAlpha;
        pState->dstAlpha = dstAlpha;
        pState->dirtyFlags |= 2;
    }
}

INCLUDE_ASM(gfdDevRenderStateSetBlendMode);
INCLUDE_ASM(gfdDevRenderStateSetBlendModeAlt);
INCLUDE_ASM(gfdDevShaderStateCreate);
INCLUDE_ASM(gfdDevStateBlockResetA);
INCLUDE_ASM(gfdDevShaderStateRelease);
#ifdef NON_MATCHING
// 36/48 words differ
void gfdDevShaderStateUpdateAlphaTest(gfdDeviceVertexShaderState *pState)
{
    gfdDeviceRenderStateAlphaTest *pAlpha = (gfdDeviceRenderStateAlphaTest *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
    s64 lastFlags;
    s64 lastPsId;
    s64 lastVsId;
    s64 flags;

    if (pAlpha->alphaEnable || pAlpha->alphaFunc) {
        lastFlags = pState->lastFlags;
        lastPsId = pState->lastPsId;
    } else {
        lastFlags = pState->lastFlags;
        lastPsId = pState->lastPsId;
        if (!pAlpha->unk0[17]) {
            lastVsId = 0;
            flags = pState->flags;
            goto compare;
        }
    }
    lastVsId = pState->lastVsId;
    flags = pState->flags;
compare:
    if (flags == lastFlags && pState->psId == lastPsId && pState->vsId == lastVsId) {
        return;
    }
    if ((lastFlags == 0) == (flags != 0)) {
        pAlpha->flags |= 0x10;
    }
    if ((lastVsId == 0) == (pState->vsId != 0)) {
        pAlpha = (gfdDeviceRenderStateAlphaTest *)gfdDevCmdDeviceTable->gfdDevicePostEffectWorkBufferB;
        pAlpha->flags |= 4;
    }
}

#else
INCLUDE_ASM(gfdDevShaderStateUpdateAlphaTest);
#endif

INCLUDE_ASM(gfdDevShaderStateApply);
INCLUDE_ASM(gfdDevStateBlockResetB);
INCLUDE_ASM(gfdDevConstantStateCreate);
INCLUDE_ASM(j_gfdMemFree_25);
INCLUDE_ASM(gfdDevConstantStateApply);
#ifdef NON_MATCHING
// 13/13 words differ
void gfdDevConstantStateClearSkin(gfdDevSkinState *pState)
{
    pState->boneNum = 0;
    pState->pCacheBuf = 0;
    pState->pBindBuf = 0;
    pState->pOutBuf = 0;
    pState->pSkinBuf = 0;
    pState->pPoseBuf = 0;
    pState->pBoneBuf = 0;
    pState->unk1d20 = 0;
    pState->unk1d60 = 0;
    pState->dirty = 0;
    pState->unk1da0 = 0;
    pState->unk1de0 = 0;
    pState->unk1e20 = 0;
    pState->unk1e60 = 0;
}

#else
INCLUDE_ASM(gfdDevConstantStateClearSkin);
#endif

#ifdef NON_MATCHING
// 15/52 words differ
void gfdDevConstantStateSetScreenParams(gfdDeviceRenderContext *pContext, f32 width, f32 height)
{
    pContext->value.q[2] = 0x3F0000003F800000LL;
    pContext->value.f[6] = (f32)(s32)gfdDeviceGetWidthA() * 0.5f;
    pContext->value.f[7] = (f32)(s32)gfdDeviceGetHeight() * 0.5f;
    f32 scaleY = 1.0f;
    pContext->value.f[8] = 1.0f;
    if (gfdDeviceRenderIsScreenScaleEnabled() & 1)
    {
        pContext->value.f[8] = gfdDeviceRenderGetViewportScaleX();
        scaleY = gfdDeviceRenderGetViewportScaleY();
    }
    pContext->value.f[9] = scaleY;
    *(f32 *)&pContext->slotMask = 1.0f / width;
    pContext->dirtyFlags |= 1;
    f32 invHeight = 1.0f / height;
    s32 stateFlags = pContext->stateFlags;
    pContext->stateFlags = stateFlags | 1;
    pContext->value.w[10] = 0;
    pContext->scratch.f[18] = width;
    pContext->scratch.f[19] = height;
    pContext->invScale = invHeight;
}

#else
INCLUDE_ASM(gfdDevConstantStateSetScreenParams);
#endif

void gfdDevCmdClearGeometryRes(gfdDevCmdGeometryResState *pState)
{
    pState->geometryCount = 0;
    pState->pGeometrySkin = 0;
    pState->pGeometryRes = 0;
    pState->pGeometryResExtra = 0;
}

INCLUDE_ASM(gfdDevCmdSelectSkinBuffers);
INCLUDE_ASM(gfdDevCmdBindSkinnedGeometry);
INCLUDE_ASM(gfdDeviceRenderLookupFormatByte);
INCLUDE_ASM(gfdDevTextureStateCreate);
INCLUDE_ASM(gfdDevStateBlockClear);
INCLUDE_ASM(j_gfdMemFree_26);
INCLUDE_ASM(gfdDevTextureStateApply);
#ifdef NON_MATCHING
// 22/28 words differ
void gfdDevTextureStateSetTexture(gfdDeviceRenderContext *pContext, u32 slot, s64 *pTexture)
{
    s64 handle;
    if (pTexture != nullptr)
    {
        handle = *pTexture;
        if (handle != pContext->value.q[slot])
        {
            pContext->value.q[slot] = handle;
            pContext->scratch.w[19] |= 1 << slot;
            pContext->slotMask |= 1 << slot;
            return;
        }
    }
    else
    {
        handle = 0;
        if (pContext->value.q[slot] != 0)
        {
            pContext->value.q[slot] = handle;
            pContext->scratch.w[19] |= 1 << slot;
            pContext->slotMask |= 1 << slot;
            return;
        }
    }
    pContext->slotMask |= 1 << slot;
}

#else
INCLUDE_ASM(gfdDevTextureStateSetTexture);
#endif

#ifdef NON_MATCHING
// 118/135 words differ
void gfdDevTextureStateSetSampler(gfdDeviceRenderStateSet *pSet, u32 slot, gfdDeviceRenderStateParams *pParams)
{
    f32 lodBias = pParams->lodBias;
    s32 mode;
    gfdDeviceRenderStateParams *pSlot;

    if (lodBias == -4096.0f)
    {
        lodBias = appResrcSysBase->gfdRenderResolutionWidth;
    }
    else if (lodBias == -4097.0f)
    {
        if (appResrcSysBase->pad2BA8[4])
        {
            lodBias = appResrcSysBase->gfdSamplerStateCache;
        }
        else
        {
            lodBias = appResrcSysBase->gfdSamplerStateCacheB;
        }
    }
    else if (lodBias == -4098.0f)
    {
        lodBias = appResrcSysBase->gfdRenderResolutionScale;
    }
    else
    {
        lodBias = pSet->lodBias;
    }

    if (pParams->minFilter && pParams->stateKey && pParams->magFilter && !pParams->value)
    {
        mode = pSet->mode;
    }
    else
    {
        mode = 0;
    }

    pSlot = &pSet->slots[slot];
    if (pParams->mipFilter != pSlot->mipFilter
        || pParams->wrapMode != pSlot->wrapMode
        || pParams->stateMode != pSlot->stateMode
        || pParams->minFilter != pSlot->minFilter
        || pParams->stateKey != pSlot->stateKey
        || pParams->magFilter != pSlot->magFilter
        || pParams->value != pSlot->value
        || pSlot->mode != (u8)mode
        || lodBias != pSlot->lodBias)
    {
        *pSlot = *pParams;
        pSlot->mode = mode;
        pSlot->lodBias = lodBias;
        pSet->dirtyMask |= 1 << slot;
    }
}
#else
INCLUDE_ASM(gfdDevTextureStateSetSampler);
#endif

INCLUDE_ASM(_ZN16gfdDeviceTextureD1Ev);
INCLUDE_ASM(_ZN16gfdDeviceTextureD0Ev);
INCLUDE_ASM(_ZN16gfdDeviceTextureC1EP24gfdDeviceTextureBody_tag);
INCLUDE_ASM(gfdDevBindShaderConstants);
INCLUDE_ASM(gfdDevFrameResourceAdd);
INCLUDE_ASM(gfdDevFrameResourceReleaseAll);
INCLUDE_ASM(gfdDevSetRenderTargetTexture);
INCLUDE_ASM(gfdDevSetRenderTarget);
INCLUDE_ASM(gfdDevSetDepthSurface);
INCLUDE_ASM(gfdDevDrawBarrierNop);
INCLUDE_ASM(gfdDevSurfaceClearPending);
#ifdef NON_MATCHING
// 21/28 words differ
void gfdDevSamplerDescInit(gfdDeviceSamplerDesc *pDesc, u32 aniso, u8 minIndex, u8 magIndex, u8 wrapSIndex, u8 wrapTIndex)
{
    s32 *pFilter;
    s32 *pWrap;

    pDesc->unk1c = 0;
    pDesc->minFilter = 1;
    pDesc->magFilter = 1;
    pDesc->wrapS = 0;
    pDesc->wrapT = 0;
    pDesc->anisoEnabled = aniso > 1;
    pFilter = gfdDevSamplerFilterTable_ptr;
    pDesc->minFilter = pFilter[minIndex];
    pDesc->magFilter = pFilter[magIndex];
    pWrap = gfdSamplerWrapTable;
    pDesc->wrapS = pWrap[wrapSIndex];
    pDesc->wrapT = pWrap[wrapTIndex];
    pDesc->addressMode = 2;
}

#else
INCLUDE_ASM(gfdDevSamplerDescInit);
#endif

INCLUDE_ASM(gfdDevTextureStateSetTextureSampler);
INCLUDE_ASM(gfdDevTextureStateSetSurfaceTexture);
INCLUDE_ASM(gfdDevDrawFullscreenQuad);
INCLUDE_ASM(gfdDevResetPostEffectStates);
#ifdef NON_MATCHING
// 10/16 words differ
void gfdDevVertexFormatInit(gfdDeviceRenderVertexFormatDesc *pDesc, s32 bindIndex)
{
    pDesc->pAttrs = nullptr;
    pDesc->pSlots = 0;
    pDesc->pBindings = 0;
    pDesc->pPass = 0;
    pDesc->pStreams = 0;
    pDesc->pVertexBufs = 0;
    pDesc->pIndexBuf = 0;
    pDesc->pResources = 0;
    pDesc->pSamplers = 0;
    pDesc->pTextures = 0;
    pDesc->pConstants = 0;
    pDesc->pUniforms = 0;
    pDesc->pExtraDesc = 0;
    pDesc->pBlend = 0;
    pDesc->pDepth = 0;
    pDesc->pRaster = 0;
    pDesc->pViewport = 0;
    pDesc->pScissor = 0;
    pDesc->pSubpass = 0;
    pDesc->pFence = 0;
    pDesc->pCmdList = 0;
    pDesc->pUser = 0;
    pDesc->flags = 0;
    pDesc->bindIndex = bindIndex;
}

#else
INCLUDE_ASM(gfdDevVertexFormatInit);
#endif

void gfdDevVertexFormatSetSemantic(gfdDeviceTextureHeader *pHeader, char index, char type, char format)
{
    u32 entryNum = pHeader->entryNum;
    gfdVertexSemantic *pEntry = &pHeader->entries[entryNum];

    pEntry->format = format;
    pEntry->index = index;
    pEntry->type = type;
}

INCLUDE_ASM(gfdDevVertexFormatAddElement);
INCLUDE_ASM(gfdDevVertexFormatApply);
