#include "include_asm.h"
#include "lib/needle/needle.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/needle/needle/Rsdx11CoreCommon.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/Rsdx11Texture.h"
#include "lib/needle/needle/Rsdx11CommandList.h"
#include "lib/nn/gfx/ShaderInfo.h"
#include "lib/nn/gfx/detail.h"
#include "lib/cri/CriFsMain/crifs_stdio_init.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/nn/gfx/detail/CommandBufferImpl.h"
#include "lib/needle/Rsdx/source/HeapMemory/Allocator/hhRsdxMemoryMain.h"

s64 hh::needle::DeviceIsEnabled()
{
    return 0;
}

hh::needle::ResourcePipeline::~ResourcePipeline()
{
    if (m_pResource != nullptr)
    {
        hh::needle::ResourceReleaseRefCheck(m_pResource);
    }
}

// D0 is emitted with the D1 definition
void hh::needle::DeviceBegin()
{
    return;
}

void hh::needle::DeviceEnd()
{
    return;
}

INCLUDE_ASM(_ZN2hh6needle15Rsdx11Texture3DD0Ev);
#ifdef NON_MATCHING
// 1/2 words differ
s64 hh::needle::Rsdx11Texture::GetResource()
{
    return 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle13Rsdx11Texture11GetResourceEv);
#endif

INCLUDE_ASM(_ZN2hh6needle15Rsdx11Texture2DD0Ev);
INCLUDE_ASM(_ZN2hh6needle13Rsdx11TextureD1Ev);
INCLUDE_ASM(_ZN2hh6needle15Rsdx11Texture1DD0Ev);
s64 hh::needle::Rsdx11Shader::GetResource()
{
    return (s64)m_pResourceA;
}

s64 hh::needle::Rsdx11Shader::GetAllocator()
{
    return *(s64 *)unk110;
}

INCLUDE_ASM(_ZN2hh6needle22nxOsTextureCopyMipDataEP24needleGfxDeviceSetup_taglll);
INCLUDE_ASM(_ZN2hh6needle16TraceDrawCommandEP24needleGfxDeviceTrace_taglP24needleMipLevelParams_tag);
INCLUDE_ASM(_ZN2hh6needle18CopyLevelResourcesEP23needleGfxDeviceCopy_taglll);
INCLUDE_ASM(_ZN2hh6needle21nxGfxShaderPoolCreateEP25needleGfxShaderBuffer_taglP26needleShaderMemoryDesc_tagPmPPj);
INCLUDE_ASM(_ZN2hh6needle25nxGfxShaderPoolInitializeEP29needleGfxShaderBufferView_tag);
INCLUDE_ASM(_ZN2hh6needle26nxGfxShaderPoolAllocMemoryEP19nxGfxShaderPool_taglm);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11ShaderPoolD1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11ShaderPoolD0Ev);
INCLUDE_ASM(_ZN2hh6needle26nxGfxTextureMeasureSetup3dEP25nxGfxTextureMeasure3d_tagP22nxGfxTextureDesc3d_tag);
INCLUDE_ASM(_ZN2hh6needle25nxGfxTextureMemorySetup3dElP22needleGfxSetupInfo_tagPmPl);
INCLUDE_ASM(_ZN2hh6needle25nxGfxTextureMemorySetup2dElP22needleGfxSetupInfo_tagPmPl);
INCLUDE_ASM(_ZN2hh6needle26nxGfxTextureMeasureSetup1dEP25nxGfxTextureMeasure1d_tagP22nxGfxTextureDesc1d_tag);
INCLUDE_ASM(_ZN2hh6needle25nxGfxTextureMemorySetup1dElP22needleGfxSetupInfo_tagPmPl);
INCLUDE_ASM(_ZN2hh6needle28nxGfxVertexShaderCreateArrayElPmjPP18needleResource_taglS1_S3_);
INCLUDE_ASM(_ZN2hh6needle25DeviceCreateVertexShadersElPPjPmjPlP24needleShaderInitDesc_tagl);
INCLUDE_ASM(_ZN2hh6needle26DeviceDestroyVertexShadersElPPjPmjPlP25needleShaderAllocInfo_tag);
INCLUDE_ASM(_ZN2hh6needle24nxGfxVertexShaderMeasureElPjmP30needleShaderPackCreateInfo_tag);
INCLUDE_ASM(_ZN2hh6needle28nxGfxVertexShaderBinaryParseEP15needleArena_tagP27nxGfxShaderBinaryHeader_tagm);
INCLUDE_ASM(_ZN2hh6needle18Rsdx11VertexShaderD0Ev);
INCLUDE_ASM(_ZN2hh6needle22nxGfxVertexShaderSetupElPjmP24needleShaderInitDesc_tag);
INCLUDE_ASM(_ZN2hh6needle26nxGfxVertexShaderPostSetupElPjmP25needleShaderAllocInfo_tagl);
INCLUDE_ASM(_ZN2hh6needle27nxGfxPixelShaderCreateArrayElPmjPP18needleResource_taglS1_S3_);
INCLUDE_ASM(_ZN2hh6needle24DeviceCreatePixelShadersElPPjPmjPlP24needleShaderInitDesc_tagl);
INCLUDE_ASM(_ZN2hh6needle25DeviceDestroyPixelShadersElPPjPmjPlP25needleShaderAllocInfo_tag);
INCLUDE_ASM(_ZN2hh6needle23nxGfxPixelShaderMeasureElPjmP30needleShaderPackCreateInfo_tag);
INCLUDE_ASM(_ZN2hh6needle27nxGfxPixelShaderBinaryParseEP15needleArena_tagP27nxGfxShaderBinaryHeader_tagm);
INCLUDE_ASM(_ZN2hh6needle12Rsdx11ShaderD1Ev);
INCLUDE_ASM(_ZN2hh6needle17Rsdx11PixelShaderD0Ev);
INCLUDE_ASM(_ZN2hh6needle21nxGfxPixelShaderSetupElPjmP24needleShaderInitDesc_tag);
INCLUDE_ASM(_ZN2hh6needle25nxGfxPixelShaderPostSetupElPjmP25needleShaderAllocInfo_tagl);
INCLUDE_ASM(_ZN2hh6needle29nxGfxComputeShaderCreateArrayElPmjPP18needleResource_taglS1_S3_);
INCLUDE_ASM(_ZN2hh6needle27DeviceCreateGeometryShadersElPPjPmjPlP24needleShaderInitDesc_tagl);
INCLUDE_ASM(_ZN2hh6needle28DeviceDestroyGeometryShadersElPPjPmjPlP25needleShaderAllocInfo_tag);
INCLUDE_ASM(_ZN2hh6needle25nxGfxComputeShaderMeasureElPjmP30needleShaderPackCreateInfo_tag);
INCLUDE_ASM(_ZN2hh6needle29nxGfxComputeShaderBinaryParseEP15needleArena_tagP27nxGfxShaderBinaryHeader_tagm);
INCLUDE_ASM(_ZN2hh6needle19Rsdx11ComputeShaderD0Ev);
INCLUDE_ASM(_ZN2hh6needle23nxGfxComputeShaderSetupElPjmP24needleShaderInitDesc_tag);
INCLUDE_ASM(_ZN2hh6needle27nxGfxComputeShaderPostSetupElPjmP25needleShaderAllocInfo_tagl);
INCLUDE_ASM(_ZN2hh6needle19RsdxDevice11ContextC1EPjli);
inline void hh::needle::RsdxObject::operator delete(void *p)
{
    HeapFreeDefault(p);
}

hh::needle::RsdxDevice11Context::~RsdxDevice11Context()
{
    if (m_pCommandList)
    {
        ResourceRelease(m_pCommandList);
        m_pCommandList = nullptr;
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            3015, "Finalize", "RSDX_HALT");
    }
    if (m_pTargetRes)
    {
        ResourceReleaseRefCheck(m_pTargetRes);
    }
    if (m_pBoundRes)
    {
        ResourceReleaseRefCheck(m_pBoundRes);
    }
}

// emitted with D1
INCLUDE_ASM(_ZN2hh6needle21ContextSetInputLayoutEP23needleContextLayout_tagP27needleContextLayoutDesc_tag);
INCLUDE_ASM(_ZN2hh6needle16SetVertexBuffersEP25needleDevice11Context_tagiiPPvPiPj);
#ifdef NON_MATCHING
// 12/38 words differ
void hh::needle::SetIndexBuffer(needleDevice11IndexBuffer *pContext, needleResourceRef *pResource, s32 format, u32 offset)
{
    s64 gpuBuffer = 0;
    s64 gpuAddr = 0;

    if (format != 42 && format != 57)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            474, "IASetIndexBuffer", "Format == DXGI_FORMAT_R16_UINT || Format == DXGI_FORMAT_R32_UINT");
    }
    if (pResource)
    {
        gpuAddr = pResource[9].gpuAddress + offset + pResource[3].gpuAddress;
        gpuBuffer = pResource[10].pResource;
    }
    pContext->gpuBuffer = gpuBuffer;
    pContext->gpuAddr = gpuAddr;
    pContext->indexType = format == 57 ? 1 : 2;
}
#else
INCLUDE_ASM(_ZN2hh6needle14SetIndexBufferEP29needleDevice11IndexBuffer_tagP21needleResourceRef_tagij);
#endif

s64 hh::needle::SetInputLayout(needleDevice11Context *pContext, s64 layout)
{
    if (pContext->layout != layout) {
        pContext->layout = layout;
        pContext->contextFlags |= 0x1000;
    }
    return (s64)pContext;
}

INCLUDE_ASM(_ZN2hh6needle18GetMemoryAlignmentEP26needleAlignedAllocator_tagj);
s64 hh::needle::ContextAllocBuffer(needleGfxDeviceBuffer *pBuffer, u32 kind, u64 size, u64 *pSlice)
{
    return BufferAllocatorAlloc(pBuffer->pAllocator + 2, kind, size, (needleGpuBufferSlice *)pSlice);
}

INCLUDE_ASM(_ZN2hh6needle21SetVertexBufferMemoryEP31needleGfxDeviceBufferResize_tagjml);
s64 hh::needle::GetNativeDevice(needleDevice11CmdContext *pContext)
{
    return GetNativeHandle((needleBufferAllocation *)((u64 *)pContext->pBufferAlloc + 2));
}

INCLUDE_ASM(_ZN2hh6needle27SetVertexBufferMemoryDirectEP25needleDevice11Context_tagiP21needleResourceRef_tagil);
#ifdef NON_MATCHING
// 8/41 words differ
s64 hh::needle::SetIndexBufferMemoryDirect(needleDevice11IndexBuffer *pContext, needleResourceRef *pResource, s64 offset)
{
    needleResource *pRes = (needleResource *)pResource->pResource;
    s64 gpuAddr = pRes->pMemory + offset + pResource->gpuAddress;

    pContext->gpuBuffer = pRes->buffer;
    pContext->indexType = 1;
    pContext->gpuAddr = gpuAddr;
    return (s64)pContext;
}

#else
INCLUDE_ASM(_ZN2hh6needle26SetIndexBufferMemoryDirectEP29needleDevice11IndexBuffer_tagP21needleResourceRef_tagl);
#endif

INCLUDE_ASM(_ZN2hh6needle21SetVertexUniformBlockEP29needleContextVertexBuffer_taglP25needleUniformBlockRef_tag);
INCLUDE_ASM(_ZN2hh6needle29ContextSetVertexUniformBlocksEP30needleContextUniformBlocks_tagjjPl);
INCLUDE_ASM(_ZN2hh6needle28ContextSetVertexUniformBlockEP29needleContextVertexUnbind_tagjlj);
INCLUDE_ASM(_ZN2hh6needle27nxGfxContextSetVertexShaderEP29needleContextVertexShader_taglli);
void hh::needle::ContextSetVertexTextures(needleContextVertexTextures *ctx, u32 startSlot, u32 count, s64 *textures)
{
    if (count != 0)
    {
        u64 remaining = count;
        do
        {
            s64 texture = *textures;
            s64 *pSlot = (s64 *)&ctx->stageState[412 + (u64)startSlot * 16];
            if (startSlot >= 16)
            {
                AssertRaise(
                    "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
                    883, "SetTexture", "index < 16");
            }
            if (*pSlot != texture)
            {
                *pSlot = texture;
                if (texture)
                {
                    ctx->dirtyFlags |= 0x4000;
                    ctx->slotMask |= 1 << startSlot;
                }
            }
            remaining--;
            startSlot++;
            textures++;
        } while (remaining != 0);
    }
}

void hh::needle::ContextSetVertexSamplers(needleContextVertexTextures *ctx, u32 startSlot, u32 count, s64 *samplers)
{
    if (count != 0)
    {
        u64 remaining = count;
        do
        {
            s64 sampler = *samplers;
            s64 *pSlot = (s64 *)&ctx->stageState[420 + (u64)startSlot * 16];
            if (startSlot >= 16)
            {
                AssertRaise(
                    "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
                    894, "SetSampler", "index < 16");
            }
            if (*pSlot != sampler)
            {
                *pSlot = sampler;
                if (sampler)
                {
                    ctx->dirtyFlags |= 0x4000;
                    ctx->slotMask |= 1 << startSlot;
                }
            }
            remaining--;
            startSlot++;
            samplers++;
        } while (remaining != 0);
    }
}

INCLUDE_ASM(_ZN2hh6needle20SetPixelUniformBlockEP30needleContextVertexSampler_taglP25needleUniformBlockRef_tag);
INCLUDE_ASM(_ZN2hh6needle28ContextSetPixelUniformBlocksEP30needleContextUniformBlocks_tagjjPl);
INCLUDE_ASM(_ZN2hh6needle27ContextSetPixelUniformBlockEP28needleContextPixelUnbind_tagjlj);
INCLUDE_ASM(_ZN2hh6needle26nxGfxContextSetPixelShaderEP28needleContextPixelShader_taglli);
void hh::needle::ContextSetPixelTextures(needleContextPixelTextures *ctx, u32 startSlot, u32 count, s64 *textures)
{
    if (count != 0)
    {
        u64 remaining = count;
        do
        {
            s64 texture = *textures;
            s64 *pSlot = (s64 *)&ctx->stageState[1436 + (u64)startSlot * 16];
            if (startSlot >= 16)
            {
                AssertRaise(
                    "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
                    883, "SetTexture", "index < 16");
            }
            if (*pSlot != texture)
            {
                *pSlot = texture;
                if (texture)
                {
                    ctx->dirtyFlags |= 0x40000;
                    ctx->slotMask |= 1 << startSlot;
                }
            }
            remaining--;
            startSlot++;
            textures++;
        } while (remaining != 0);
    }
}

void hh::needle::ContextSetPixelSamplers(needleContextPixelTextures *ctx, u32 startSlot, u32 count, s64 *samplers)
{
    if (count != 0)
    {
        u64 remaining = count;
        do
        {
            s64 sampler = *samplers;
            s64 *pSlot = (s64 *)&ctx->stageState[1444 + (u64)startSlot * 16];
            if (startSlot >= 16)
            {
                AssertRaise(
                    "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
                    894, "SetSampler", "index < 16");
            }
            if (*pSlot != sampler)
            {
                *pSlot = sampler;
                if (sampler)
                {
                    ctx->dirtyFlags |= 0x40000;
                    ctx->slotMask |= 1 << startSlot;
                }
            }
            remaining--;
            startSlot++;
            samplers++;
        } while (remaining != 0);
    }
}

INCLUDE_ASM(_ZN2hh6needle22SetComputeUniformBlockEP29needleContextPixelSampler_taglP25needleUniformBlockRef_tag);
INCLUDE_ASM(_ZN2hh6needle30ContextSetComputeUniformBlocksEP30needleContextUniformBlocks_tagjjPl);
INCLUDE_ASM(_ZN2hh6needle29ContextSetComputeUniformBlockEP30needleContextComputeUnbind_tagjlj);
INCLUDE_ASM(_ZN2hh6needle28nxGfxContextSetComputeShaderEP30needleContextComputeShader_taglli);
void hh::needle::ContextSetComputeTextures(needleContextComputeTextures *ctx, u32 startSlot, u32 count, s64 *textures)
{
    if (count != 0)
    {
        u64 remaining = count;
        do
        {
            s64 texture = *textures;
            s64 *pSlot = (s64 *)&ctx->stageState[1692 + (u64)startSlot * 16];
            if (startSlot >= 16)
            {
                AssertRaise(
                    "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
                    883, "SetTexture", "index < 16");
            }
            if (*pSlot != texture)
            {
                *pSlot = texture;
                if (texture)
                {
                    ctx->dirtyFlags |= 0x80000;
                    ctx->slotMask |= 1 << startSlot;
                }
            }
            remaining--;
            startSlot++;
            textures++;
        } while (remaining != 0);
    }
}

INCLUDE_ASM(_ZN2hh6needle25ContextSetComputeSamplersEP32needleContextComputeTextures_tagjjPl);
INCLUDE_ASM(_ZN2hh6needle23SetUnorderedAccessViewsEljjPl);
INCLUDE_ASM(_ZN2hh6needle23SetRenderTargetsAndUavsEP25needleDevice11Context_tagjPmljjPl);
INCLUDE_ASM(_ZN2hh6needle16SetRenderTargetsEP25needleDevice11Context_tagjPml);
s64 hh::needle::WaitDrawDone(needleDevice11StateBlock *pState)
{
    if (pState->commandListType != 0) {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            2517, "WaitDrawDone", "GetType() == RSDX_DEVICECONTEXTYPE_IMMIDIATE");
    }
    return WaitFence(reinterpret_cast<needleDevice11DrawSync *>(pState->pCommandList));
}

INCLUDE_ASM(_ZN2hh6needle10ClearStateEP28needleDevice11StateBlock_taglic);
INCLUDE_ASM(_ZN2hh6needle15ApplyBlendStateEP28needleDevice11StateBlock_tagP19needleBlendDesc_tag);
INCLUDE_ASM(_ZN2hh6needle23nxGfxContextDrawIndexedEljjj);
INCLUDE_ASM(_ZN2hh6needle16nxGfxContextDrawEljj);
s64 hh::needle::nxGfxContextDispatch(needleGfxDeviceDispatch *context, u32 groupsX, u32 groupsY, u32 groupsZ)
{
    nxGfxContextPreDispatch(&context->ctx);
    s64 result = context->ctx.pDevice->m_gfxCommandBuffer->Dispatch(groupsX, groupsY, groupsZ);
    if (context->ctx.flushState)
    {
        result = context->ctx.pDevice->m_gfxCommandBuffer->FlushMemory(context->ctx.flushState);
    }
    context->ctx.stateFlags &= 0xFFE7DFFF;
    if (*nxGfxWaitDrawEnabledPtr)
    {
        ContextFlush(reinterpret_cast<needleContextState *>(&context->ctx));
        if (context->ctx.deviceType)
        {
            AssertRaise(
                "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
                2517, "WaitDrawDone", "GetType() == RSDX_DEVICECONTEXTYPE_IMMIDIATE");
        }
        return WaitFence(context->ctx.pDrawSync);
    }
    return result;
}

INCLUDE_ASM(_ZN2hh6needle32nxGfxContextDrawIndexedInstancedEljjjjj);
INCLUDE_ASM(_ZN2hh6needle33nxGfxContextDrawInstancedIndirectElP22needleNativeBuffer_tagj);
INCLUDE_ASM(_ZN2hh6needle40nxGfxContextDrawIndexedInstancedIndirectElP22needleNativeBuffer_tagj);
INCLUDE_ASM(_ZN2hh6needle16UpdateBlendStateEP28needleDevice11StateBlock_taglP19needleBlendDesc_tag);
INCLUDE_ASM(_ZN2hh6needle16UpdateStateBlockEP33needleCommandListStateBinding_tagP21needleStateObject_tagi);
INCLUDE_ASM(_ZN2hh6needle23SetDeviceRenderSettingsEP25needleDevice11Context_tagP25needleRasterizerState_tag);
INCLUDE_ASM(_ZN2hh6needle16SetViewportsCoreEP23needleDeviceContext_tagiPNS0_10HandlePairE);
INCLUDE_ASM(_ZN2hh6needle19SetScissorRectsCoreEljPj);
INCLUDE_ASM(_ZN2hh6needle33nxGfxContextCopySubresourceRegionEP28needleSubresourceUpdater_tagP20needleTargetDesc_tagjjjjP23needleTargetSetDesc_tagjP19needleDrawRange_tag);
INCLUDE_ASM(_ZN2hh6needle16InitResourceViewEPvS1_S1_);
INCLUDE_ASM(_ZN2hh6needle12CopyResourceElP20needleTargetDesc_tagjjjjP23needleTargetSetDesc_tagjP19needleDrawRange_tag);
INCLUDE_ASM(_ZN2hh6needle24nxGfxContextCopyResourceEP20needleGfxContext_tagP18needleDrawItem_tagS4_);
INCLUDE_ASM(_ZN2hh6needle8CopyViewElP18needleDrawItem_tagS2_);
INCLUDE_ASM(_ZN2hh6needle14ClearColorViewEP22needleIndexContext_tagP24needleBufferInitDesc_tagP21needleBufferSlots_tag);
INCLUDE_ASM(_ZN2hh6needle13GetFormatDescEP21needleTextureDesc_tagP20needleFormatDesc_tag);
INCLUDE_ASM(_ZN2hh6needle21ClearDepthStencilViewEP23needleVertexContext_tagP24needleBufferInitDesc_tagP21needleBufferSlots_tag);
INCLUDE_ASM(_ZN2hh6needle24ContextUpdateSubresourceEP20needleSubmitItem_tagljP19needleDrawRange_tagP18needleResource_tagjj);
void hh::needle::BeginEvent()
{
}

void hh::needle::EndEvent()
{
}

INCLUDE_ASM(_ZN2hh6needle18ResolveSubresourceEP25needlePipelineContext_tagljlj);
INCLUDE_ASM(_ZN2hh6needle19GetResourceViewInfoElP21needleLoadRequest_tagllPlPjS4_);
INCLUDE_ASM(_ZN2hh6needle15ClearColorStateEP22needleClearContext_tagPNS0_10HandlePairElj);
INCLUDE_ASM(_ZN2hh6needle30CommandBufferClearDepthStencilEP21needlePrimContext_tagljhf);
INCLUDE_ASM(_ZN2hh6needle19SetClearColorTargetEP21needlePrimContext_taglP22needleInputElement_tagj);
void hh::needle::ResetState(needleDevice11Context *pContext)
{
    RsdxDevice11CommandList *pCommandBuffer = pContext->pCommandBuffer;

    if (pCommandBuffer) {
        ClearState(reinterpret_cast<needleDevice11StateBlock *>(&pContext->unk24[4]), pContext->pDevice, pContext->flags, 0);
        pContext->pCommandBuffer = pCommandBuffer;
    }
}

INCLUDE_ASM(_ZN2hh6needle12ContextFlushEP22needleContextState_tag);
INCLUDE_ASM(_ZN2hh6needle19nxGfxContextPreDrawEP22needleContextCache_tag);
INCLUDE_ASM(_ZN2hh6needle17ResetContextStateEPv);
needleDeviceState *hh::needle::ResetDirtyFlags(needleDeviceState *pState)
{
    pState->dirtyMaskLow = -1;
    pState->dirtyMask = 0xFFFFF;
    return pState;
}

void hh::needle::Noop()
{
}

s64 hh::needle::SynchronizeDrawResource(needleDevice11StateBlock *pState)
{
    needleContextState *pContext = reinterpret_cast<needleContextState *>(&pState->depthBias);
    if (pState->isDirty)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            12439, "SynchronizeDrawResource", "m_Status.GetType() == RSDX_DEVICECONTEXTYPE_IMMIDIATE");
    }
    s64 pLink = pState->pLink;
    if (pLink)
    {
        ClearState(reinterpret_cast<needleDevice11StateBlock *>(pContext), pState->pDevice, pState->clearMask, 0);
        pState->pLink = pLink;
    }
    ContextFlush(pContext);
    if (pState->isDirty)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            2517, "WaitDrawDone", "GetType() == RSDX_DEVICECONTEXTYPE_IMMIDIATE");
    }
    WaitFence(reinterpret_cast<needleDevice11DrawSync *>(pState->pDrawSync));
    nn::os::MutexType *pMutex = reinterpret_cast<nn::os::MutexType *>(pState->pDevice + 15768);
    LockMutex(pMutex);
    ProcessFinalize(reinterpret_cast<needleProcess *>(pState->pDrawSync));
    return UnlockMutex(pMutex);
}

s32 hh::needle::ContextBeginCommandList(needleSceneState *pScene)
{
    needleDevice11StateBlock *pBlock = reinterpret_cast<needleDevice11StateBlock *>(&pScene->unk24[4]);

    if (pScene->pCommandList)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            12475, "BeginCommandList", "!m_Status.m_commandList");
    }
    ClearState(pBlock, pScene->pState, pScene->clearMask, 0);
    s64 pState = pScene->pState;
    s32 clearMask = pScene->clearMask;
    if (pScene->pCommandList)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            2959, "BeginCommandRecording", "!m_commandList");
    }
    s64 *pList = CreateCommandList(pState, clearMask);
    pScene->pCommandList = reinterpret_cast<s64>(pList);
    nxGfxCommandListBegin(reinterpret_cast<needleCommandListHeader *>(pList));
    return 0;
}

INCLUDE_ASM(_ZN2hh6needle8EndStateEP32needleRenderingDeviceContext_taglPPv);
INCLUDE_ASM(_ZN2hh6needle23BeginExecuteCommandListEP32needleRenderingDeviceContext_tag);
void hh::needle::ContextBeginCommandRecording(RsdxDevice11Context *pContext)
{
    if (pContext->m_Mode != 0)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            12545, "EndExecuteCommandList", "GetType() == RSDX_DEVICECONTEXTYPE_IMMIDIATE");
    }
    if (pContext->m_pCommandList == nullptr)
    {
        needleDevice11StateBlock *pBlock = reinterpret_cast<needleDevice11StateBlock *>(&pContext->unk24[4]);

        ClearState(pBlock, reinterpret_cast<s64>(pContext->m_pBoundRes), pContext->m_Mode, 0);
        s64 pDevice = reinterpret_cast<s64>(pContext->m_pBoundRes);
        s32 mode = pContext->m_Mode;
        if (pContext->m_pCommandList != nullptr)
        {
            AssertRaise(
                "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
                2959, "BeginCommandRecording", "!m_commandList");
        }
        s64 *pList = CreateCommandList(pDevice, mode);
        pContext->m_pCommandList = reinterpret_cast<Resource *>(pList);
        nxGfxCommandListBegin(reinterpret_cast<needleCommandListHeader *>(pList));
    }
}

void hh::needle::ExecuteCommandList(needleRenderingDeviceContext *pContext, void *pUser)
{
    if (pContext->bInsideCommandList)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Context.cpp",
            12557, "ExecuteCommandList", "GetType() == RSDX_DEVICECONTEXTYPE_IMMIDIATE");
    }
    if (pContext->pCommandBuffer)
    {
        BeginExecuteCommandList(pContext);
        CommandListDispatch((needleCommandListDispatch *)pUser, 0);
        pContext->bindBits = -1;
        pContext->stateFlags = 0xFFFFF;
        ContextBeginCommandRecording((RsdxDevice11Context *)pContext);
    }
    else
    {
        CommandListDispatch((needleCommandListDispatch *)pUser, 0);
        pContext->bindBits = -1;
        pContext->stateFlags = 0xFFFFF;
    }
}

INCLUDE_ASM(_ZN2hh6needle15SetQueryCounterEP20needleFindTarget_tagP17needleFindKey_tag);
INCLUDE_ASM(_ZN2hh6needle21CommandBufferEndQueryEP25needleDevice11Context_tagP19needleRemoveKey_tag);
INCLUDE_ASM(_ZN2hh6needle26nxGfxContextSetPredicationEP25needleDevice11Context_tagP19needleBindParam_tagi);

s64 hh::needle::ReturnTrue()
{
    return 1;
}

INCLUDE_ASM(_ZN2hh6needle23nxGfxContextPreDispatchEP21nxGfxContextState_tag);
INCLUDE_ASM(_ZN2hh6needle20BufferAllocatorAllocEPmjmP24needleGpuBufferSlice_tag);
INCLUDE_ASM(_ZN2hh6needle15GetNativeHandleEP26needleBufferAllocation_tag);
hh::needle::Rsdx11CommandBlockMemory::~Rsdx11CommandBlockMemory()
{
    __atomic_fetch_sub(&needleRsdxDevice11MemoryBlockCount, 1, __ATOMIC_SEQ_CST);
    Finalize();
    if (m_pBuffer)
    {
        DeviceFreeLocked((s64)m_pHeap, m_pBuffer, m_size);
        m_pBuffer = 0;
    }
    if (m_pBuffer2)
    {
        DeviceFreeLocked((s64)m_pHeap, m_pBuffer2, m_size);
        m_pBuffer2 = 0;
    }
    m_size = 0;
    if (m_pHeap)
    {
        ResourceRelease(m_pHeap);
        m_pHeap = nullptr;
    }
}

void hh::needle::RsdxDevice11CommandList::Finalize()
{
    if (m_gfxCommandBuffer)
    {
        AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CommandList.cpp",
            191, "Finalize", "!m_gfxCommandBuffer");
    }
    CommandListFinalizeCommandBuffer(this);
    if (m_pBuffer)
    {
        DeviceFreeLocked((s64)m_pHeap, m_pBuffer, m_size);
        m_pBuffer = 0;
    }
    if (m_pBuffer2)
    {
        DeviceFreeLocked((s64)m_pHeap, m_pBuffer2, m_size);
        m_pBuffer2 = 0;
    }
    m_size = 0;
    if (m_pHeap)
    {
        ResourceRelease(m_pHeap);
        m_pHeap = nullptr;
    }
}

// emitted with the D1 definition
INCLUDE_ASM(_ZN2hh6needle32CommandListFinalizeCommandBufferEPNS0_23RsdxDevice11CommandListE);
