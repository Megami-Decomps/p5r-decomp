#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace gfx { 
/// Size 0x8.
class DescriptorPoolInfo
{
public:
    u8 m_mode; ///< 0x0
    u8 m_unk1[3]; ///< 0x1
    s32 m_descriptorCount; ///< 0x4

    u64 SetDefault();
};
} }
SIZE_ASSERT(nn::gfx::DescriptorPoolInfo, 8);
OFFSET_ASSERT(nn::gfx::DescriptorPoolInfo, m_mode, 0);
OFFSET_ASSERT(nn::gfx::DescriptorPoolInfo, m_unk1, 1);
OFFSET_ASSERT(nn::gfx::DescriptorPoolInfo, m_descriptorCount, 4);

namespace nn { namespace gfx { 
/// Size 0x8.
struct DescriptorSlot
{
    s64 m_handle; ///< 0x0
};
} }
SIZE_ASSERT(nn::gfx::DescriptorSlot, 8);
OFFSET_ASSERT(nn::gfx::DescriptorSlot, m_handle, 0);

namespace nn { namespace gfx { 
/// Size 0x10.
struct GpuAddress
{
    nn::gfx::detail::Nvn *m_pBuffer; ///< 0x0
    s64 m_offset; ///< 0x8
};
} }
SIZE_ASSERT(nn::gfx::GpuAddress, 16);
OFFSET_ASSERT(nn::gfx::GpuAddress, m_pBuffer, 0);
OFFSET_ASSERT(nn::gfx::GpuAddress, m_offset, 8);

namespace nn { namespace gfx { 
/// Size 0x28.
struct TextureCopyRegion
{
    s32 m_x; ///< 0x0
    s32 m_y; ///< 0x4
    s32 m_z; ///< 0x8
    s32 m_width; ///< 0xC
    s32 m_height; ///< 0x10
    s32 m_depth; ///< 0x14
    u16 m_mipLevel; ///< 0x18
    u8 m_unk1a[2]; ///< 0x1A
    s32 m_arrayLayer; ///< 0x1C
    s32 m_layerCount; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
};
} }
SIZE_ASSERT(nn::gfx::TextureCopyRegion, 40);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_x, 0);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_y, 4);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_z, 8);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_width, 12);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_height, 16);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_depth, 20);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_mipLevel, 24);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_unk1a, 26);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_arrayLayer, 28);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_layerCount, 32);
OFFSET_ASSERT(nn::gfx::TextureCopyRegion, m_unk24, 36);

namespace nn { namespace gfx { 
/// Size 0x8.
struct TextureSubresource
{
    u16 m_mipLevel; ///< 0x0
    u8 m_unk2[2]; ///< 0x2
    s32 m_arrayLayer; ///< 0x4
};
} }
SIZE_ASSERT(nn::gfx::TextureSubresource, 8);
OFFSET_ASSERT(nn::gfx::TextureSubresource, m_mipLevel, 0);
OFFSET_ASSERT(nn::gfx::TextureSubresource, m_unk2, 2);
OFFSET_ASSERT(nn::gfx::TextureSubresource, m_arrayLayer, 4);

namespace nn { namespace gfx { namespace detail { 
/// Size 0xE0.
class CommandBufferImpl
{
public:
    s64 m_state; ///< 0x0
    s64 m_pDevice; ///< 0x8
    s64 m_stateBlock; ///< 0x10
    s64 m_writeCursor; ///< 0x18
    s64 m_writeEnd; ///< 0x20
    s64 m_pCommandList; ///< 0x28
    s64 m_pFence; ///< 0x30
    s64 m_pSemaphore; ///< 0x38
    s64 m_pRenderTarget; ///< 0x40
    s64 m_pDepthStencil; ///< 0x48
    s64 m_pViewport; ///< 0x50
    s64 m_pScissor; ///< 0x58
    s64 m_pVertexBuffer; ///< 0x60
    s64 m_pIndexBuffer; ///< 0x68
    s64 m_pConstantBuffer; ///< 0x70
    s64 m_pTexture; ///< 0x78
    s64 m_pSampler; ///< 0x80
    s64 m_pPipeline; ///< 0x88
    s64 m_pShader; ///< 0x90
    s64 m_pRootSignature; ///< 0x98
    s64 m_pDescriptorTable; ///< 0xA0
    s64 m_pDescriptorPool; ///< 0xA8
    s64 m_pNeedleContext; ///< 0xB0
    s64 m_stateHandle; ///< 0xB8
    s64 m_flushCount; ///< 0xC0
    s64 m_pOwner; ///< 0xC8
    s64 m_pParent; ///< 0xD0
    s64 m_recordedCount; ///< 0xD8

    s64 Dispatch(s32 groupsX, s32 groupsY, s32 groupsZ);
    s64 FlushMemory(s32 flags);
    s64 SetTextureSampler(u32 a0, u32 a3, u32 *a4, u32 *a5);
    s64 SetTextureView(u32 a0, u32 a3, u32 *a4);
    s64 SetImageView(u32 a0, u32 a3, u32 *a4);
    s64 SetConstantBuffer(nn::gfx::ShaderStage a0, u32 a3, nn::gfx::GpuAddress *a4, s64 a5);
    s64 SetStorageBuffer(nn::gfx::ShaderStage a0, u32 a3, nn::gfx::GpuAddress *a4, s64 a5);
};
} } }
SIZE_ASSERT(nn::gfx::detail::CommandBufferImpl, 224);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_state, 0);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pDevice, 8);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_stateBlock, 16);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_writeCursor, 24);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_writeEnd, 32);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pCommandList, 40);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pFence, 48);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pSemaphore, 56);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pRenderTarget, 64);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pDepthStencil, 72);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pViewport, 80);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pScissor, 88);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pVertexBuffer, 96);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pIndexBuffer, 104);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pConstantBuffer, 112);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pTexture, 120);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pSampler, 128);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pPipeline, 136);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pShader, 144);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pRootSignature, 152);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pDescriptorTable, 160);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pDescriptorPool, 168);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pNeedleContext, 176);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_stateHandle, 184);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_flushCount, 192);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pOwner, 200);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_pParent, 208);
OFFSET_ASSERT(nn::gfx::detail::CommandBufferImpl, m_recordedCount, 216);

namespace nn { namespace gfx { namespace detail { 
/// Size 0x40.
template <class T0>
struct DescriptorPoolImpl
{
    s64 m_mode; ///< 0x0
    s64 m_descriptorNum; ///< 0x8
    s64 m_pDescriptors; ///< 0x10
    s64 m_descriptorBuffer; ///< 0x18
    s64 m_allocIndex; ///< 0x20
    s64 m_freeCount; ///< 0x28
    s64 m_pDevice; ///< 0x30
    s64 m_pMemory; ///< 0x38
};
} } }
SIZE_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, 64);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_mode, 0);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_descriptorNum, 8);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_pDescriptors, 16);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_descriptorBuffer, 24);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_allocIndex, 32);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_freeCount, 40);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_pDevice, 48);
OFFSET_ASSERT(nn::gfx::detail::DescriptorPoolImpl<>, m_pMemory, 56);

extern "C" {
s64 nnGfxCommandBufferMemoryCallback(void *pNvnCommandBuffer, s32 event, s64 minSize, nn::gfx::detail::CommandBufferImpl *pData) HIDDEN;
extern void *pfnc_nvnDeviceGetTextureHandle_got HIDDEN;
}
