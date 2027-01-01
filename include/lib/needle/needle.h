#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceContextDX11_types.h"
#include "lib/needle/needle/Rsdx11Shader.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/BufferImpl.h"
#include "lib/nn/gfx/detail/CommandBufferImpl.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x18.
class ResourcePipeline : public RsdxObject
{
public:
    needleResource *m_pResource; ///< 0x10

    virtual ~ResourcePipeline();
    virtual void SetResource();
};
} }
SIZE_ASSERT(hh::needle::ResourcePipeline, 24);
OFFSET_ASSERT(hh::needle::ResourcePipeline, m_pResource, 16);

namespace hh { namespace needle { 
/// Size 0xF8.
class RsdxDevice11CommandList : public RsdxObject
{
public:
    hh::needle::Resource *m_pHeap; ///< 0x10
    s64 m_size; ///< 0x18
    s64 m_pBuffer; ///< 0x20
    s64 m_pBuffer2; ///< 0x28
    u8 unk30[176]; ///< 0x30
    s64 m_pPending; ///< 0xE0
    nn::gfx::detail::CommandBufferImpl *m_gfxCommandBuffer; ///< 0xE8
    u64 m_pNodeList; ///< 0xF0

    void Finalize();
};
} }
SIZE_ASSERT(hh::needle::RsdxDevice11CommandList, 248);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, m_pHeap, 16);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, m_size, 24);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, m_pBuffer, 32);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, m_pBuffer2, 40);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, unk30, 48);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, m_pPending, 224);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, m_gfxCommandBuffer, 232);
OFFSET_ASSERT(hh::needle::RsdxDevice11CommandList, m_pNodeList, 240);

namespace hh { namespace needle { 
/// Size 0xF8.
class Rsdx11CommandBlockMemory : public RsdxDevice11CommandList
{
public:
    virtual ~Rsdx11CommandBlockMemory();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11CommandBlockMemory, 248);

namespace hh { namespace needle { 
/// Size 0x118.
class Rsdx11ComputeShader : public Rsdx11Shader
{
public:
    virtual ~Rsdx11ComputeShader();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11ComputeShader, 280);

namespace hh { namespace needle { 
/// Size 0x118.
class Rsdx11PixelShader : public Rsdx11Shader
{
public:
    virtual ~Rsdx11PixelShader();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11PixelShader, 280);

namespace hh { namespace needle { 
/// Size 0x190.
class Rsdx11ShaderPool : public RsdxObject
{
public:
    needleResource *m_pResource; ///< 0x10
    nn::gfx::detail::MemoryPoolImpl<> m_Pool; ///< 0x18
    u8 unk130[8]; ///< 0x130
    nn::gfx::detail::BufferImpl<> m_Buffer; ///< 0x138
    u8 unk180[16]; ///< 0x180

    virtual ~Rsdx11ShaderPool();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11ShaderPool, 400);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderPool, m_pResource, 16);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderPool, m_Pool, 24);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderPool, unk130, 304);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderPool, m_Buffer, 312);
OFFSET_ASSERT(hh::needle::Rsdx11ShaderPool, unk180, 384);

namespace hh { namespace needle { 
/// Size 0x118.
class Rsdx11VertexShader : public Rsdx11Shader
{
public:
    virtual ~Rsdx11VertexShader();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11VertexShader, 280);

namespace hh { namespace needle { 
/// Size 0xB68.
class RsdxDevice11Context : public RsdxObject
{
public:
    needleResource *m_pBoundRes; ///< 0x10
    needleResource *m_pTargetRes; ///< 0x18
    s32 m_Mode; ///< 0x20
    u8 unk24[492]; ///< 0x24
    hh::needle::Resource *m_pCommandList; ///< 0x210
    s64 m_Ref; ///< 0x218
    u8 unk220[2000]; ///< 0x220
    s64 m_Serial; ///< 0x9F0
    s64 m_Fence; ///< 0x9F8
    u8 unka00[360]; ///< 0xA00

    virtual ~RsdxDevice11Context();
    virtual void DeviceBegin();
    RsdxDevice11Context(u32 *pParam, s64 pResource, s32 mode);
};
} }
SIZE_ASSERT(hh::needle::RsdxDevice11Context, 2920);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, m_pBoundRes, 16);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, m_pTargetRes, 24);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, m_Mode, 32);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, unk24, 36);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, m_pCommandList, 528);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, m_Ref, 536);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, unk220, 544);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, m_Serial, 2544);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, m_Fence, 2552);
OFFSET_ASSERT(hh::needle::RsdxDevice11Context, unka00, 2560);

/// Size 0x18.
typedef struct needleAlignedAllocator_tag
{
    s32 elemSize; ///< 0x0
    s32 elemAlign; ///< 0x4
    s32 refCount; ///< 0x8
    s32 offset; ///< 0xC
    s64 pDevice; ///< 0x10
} needleAlignedAllocator;
SIZE_ASSERT(needleAlignedAllocator, 24);
OFFSET_ASSERT(needleAlignedAllocator, elemSize, 0);
OFFSET_ASSERT(needleAlignedAllocator, elemAlign, 4);
OFFSET_ASSERT(needleAlignedAllocator, refCount, 8);
OFFSET_ASSERT(needleAlignedAllocator, offset, 12);
OFFSET_ASSERT(needleAlignedAllocator, pDevice, 16);

/// Size 0x28.
typedef struct needleArena_tag
{
    s64 pEntries; ///< 0x0
    s64 pItems; ///< 0x8
    s64 pCounts; ///< 0x10
    s64 usedSize; ///< 0x18
    s64 pShaderFile; ///< 0x20
} needleArena;
SIZE_ASSERT(needleArena, 40);
OFFSET_ASSERT(needleArena, pEntries, 0);
OFFSET_ASSERT(needleArena, pItems, 8);
OFFSET_ASSERT(needleArena, pCounts, 16);
OFFSET_ASSERT(needleArena, usedSize, 24);
OFFSET_ASSERT(needleArena, pShaderFile, 32);

/// Size 0x8.
typedef struct needleBlendDesc_tag
{
    f32 blendFactor; ///< 0x0
    s32 refValue; ///< 0x4
} needleBlendDesc;
SIZE_ASSERT(needleBlendDesc, 8);
OFFSET_ASSERT(needleBlendDesc, blendFactor, 0);
OFFSET_ASSERT(needleBlendDesc, refValue, 4);

/// Size 0x8.
typedef struct needleBufferAllocation_tag
{
    s64 pMemory; ///< 0x0
} needleBufferAllocation;
SIZE_ASSERT(needleBufferAllocation, 8);
OFFSET_ASSERT(needleBufferAllocation, pMemory, 0);

/// Size 0xC0.
typedef struct needleBufferInitDesc_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pAllocator; ///< 0x60
    s64 pBuffer; ///< 0x68
    u8 unk70[48]; ///< 0x70
    s64 pDevice; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s64 pSharedMem; ///< 0xB0
    u8 unkb8[4]; ///< 0xB8
    s32 mode; ///< 0xBC
} needleBufferInitDesc;
SIZE_ASSERT(needleBufferInitDesc, 192);
OFFSET_ASSERT(needleBufferInitDesc, unk0, 0);
OFFSET_ASSERT(needleBufferInitDesc, pAllocator, 96);
OFFSET_ASSERT(needleBufferInitDesc, pBuffer, 104);
OFFSET_ASSERT(needleBufferInitDesc, unk70, 112);
OFFSET_ASSERT(needleBufferInitDesc, pDevice, 160);
OFFSET_ASSERT(needleBufferInitDesc, unka8, 168);
OFFSET_ASSERT(needleBufferInitDesc, pSharedMem, 176);
OFFSET_ASSERT(needleBufferInitDesc, unkb8, 184);
OFFSET_ASSERT(needleBufferInitDesc, mode, 188);

/// Size 0x10.
typedef struct needleBufferSlots_tag
{
    u32 slotNum; ///< 0x0
    s32 startSlot; ///< 0x4
    s32 endSlot; ///< 0x8
    s32 stepSlot; ///< 0xC
} needleBufferSlots;
SIZE_ASSERT(needleBufferSlots, 16);
OFFSET_ASSERT(needleBufferSlots, slotNum, 0);
OFFSET_ASSERT(needleBufferSlots, startSlot, 4);
OFFSET_ASSERT(needleBufferSlots, endSlot, 8);
OFFSET_ASSERT(needleBufferSlots, stepSlot, 12);

/// Size 0xB8.
typedef struct needleClearContext_tag
{
    u8 unk0[176]; ///< 0x0
    s64 pDevice; ///< 0xB0
} needleClearContext;
SIZE_ASSERT(needleClearContext, 184);
OFFSET_ASSERT(needleClearContext, unk0, 0);
OFFSET_ASSERT(needleClearContext, pDevice, 176);

/// Size 0x1E8.
typedef struct needleCommandListStateBinding_tag
{
    s64 pStateTable; ///< 0x0
    u8 unk8[24]; ///< 0x8
    needleStateKeyDst stateKey; ///< 0x20
    u8 unk30[80]; ///< 0x30
    s32 flags; ///< 0x80
    u8 unk84[332]; ///< 0x84
    u32 bindingId; ///< 0x1D0
    u8 unk1d4[8]; ///< 0x1D4
    s32 mode; ///< 0x1DC
    s32 value; ///< 0x1E0
    u8 unk1e4[4]; ///< 0x1E4
} needleCommandListStateBinding;
SIZE_ASSERT(needleCommandListStateBinding, 488);
OFFSET_ASSERT(needleCommandListStateBinding, pStateTable, 0);
OFFSET_ASSERT(needleCommandListStateBinding, unk8, 8);
OFFSET_ASSERT(needleCommandListStateBinding, stateKey, 32);
OFFSET_ASSERT(needleCommandListStateBinding, unk30, 48);
OFFSET_ASSERT(needleCommandListStateBinding, flags, 128);
OFFSET_ASSERT(needleCommandListStateBinding, unk84, 132);
OFFSET_ASSERT(needleCommandListStateBinding, bindingId, 464);
OFFSET_ASSERT(needleCommandListStateBinding, unk1d4, 468);
OFFSET_ASSERT(needleCommandListStateBinding, mode, 476);
OFFSET_ASSERT(needleCommandListStateBinding, value, 480);
OFFSET_ASSERT(needleCommandListStateBinding, unk1e4, 484);

/// Size 0x15D0.
typedef struct needleContextCache_tag
{
    s64 bindRes; ///< 0x0
    s64 bindSrc; ///< 0x8
    s64 bindDst; ///< 0x10
    s64 bindMode; ///< 0x18
    s64 bindFlags; ///< 0x20
    s64 bindIndex; ///< 0x28
    s64 bindCount; ///< 0x30
    s64 bindOffset; ///< 0x38
    s64 bindStride; ///< 0x40
    s64 bindFormat; ///< 0x48
    s64 bindMask; ///< 0x50
    s32 cacheFlags; ///< 0x58
    u8 unk5c[16]; ///< 0x5C
    s32 isDirty; ///< 0x6C
    s32 isBound; ///< 0x70
    u8 unk74[28]; ///< 0x74
    s8 isActive; ///< 0x90
    u8 unk91[15]; ///< 0x91
    s32 unka0; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    s32 enabled; ///< 0xB0
    u8 unkb4[28]; ///< 0xB4
    s8 srcEnable; ///< 0xD0
    u8 unkd1[7]; ///< 0xD1
    s32 unkd8; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s32 unke0; ///< 0xE0
    u8 unke4[12]; ///< 0xE4
    s8 dstEnable; ///< 0xF0
    u8 unkf1[31]; ///< 0xF1
    s8 modeEnable; ///< 0x110
    u8 unk111[31]; ///< 0x111
    s8 indexEnable; ///< 0x130
    u8 unk131[31]; ///< 0x131
    s8 formatEnable; ///< 0x150
    u8 unk151[31]; ///< 0x151
    s8 maskEnable; ///< 0x170
    u8 unk171[19]; ///< 0x171
    s32 isViewportSet; ///< 0x184
    s32 isScissorSet; ///< 0x188
    s32 viewportFlags; ///< 0x18C
    s32 isRasterSet; ///< 0x190
    u8 stateBits; ///< 0x194
    s8 stateByte; ///< 0x195
    u8 unk196[2]; ///< 0x196
    u32 viewportCountLow; ///< 0x198
    u32 viewportCountMidLow; ///< 0x19C
    u32 viewportCountMidHigh; ///< 0x1A0
    u32 viewportCountHigh; ///< 0x1A4
    u32 stateFlagsLow; ///< 0x1A8
    u32 stateFlagsMidLow; ///< 0x1AC
    u32 stateFlagsMidHigh; ///< 0x1B0
    u32 stateFlagsHigh; ///< 0x1B4
    u32 bindValue; ///< 0x1B8
    s32 clipMinX; ///< 0x1BC
    s32 clipMinY; ///< 0x1C0
    s32 clipMaxX; ///< 0x1C4
    s32 clipMaxY; ///< 0x1C8
    s32 translateX; ///< 0x1CC
    s32 translateY; ///< 0x1D0
    s32 scaleX; ///< 0x1D4
    s32 scaleY; ///< 0x1D8
    s32 depthNear; ///< 0x1DC
    s32 depthFar; ///< 0x1E0
    u8 unk1e4[4]; ///< 0x1E4
    s64 pCommandBuffer; ///< 0x1E8
    u8 unk1f0[224]; ///< 0x1F0
    u8 unk2d0; ///< 0x2D0
    u8 unk2d1[55]; ///< 0x2D1
    s32 unk308; ///< 0x308
    u8 unk30c[4]; ///< 0x30C
    s32 unk310; ///< 0x310
    u8 unk314[4]; ///< 0x314
    s32 unk318; ///< 0x318
    u8 unk31c[4]; ///< 0x31C
    s32 unk320; ///< 0x320
    u8 unk324[12]; ///< 0x324
    s32 unk330; ///< 0x330
    u8 unk334[4]; ///< 0x334
    s32 unk338; ///< 0x338
    u8 unk33c[4]; ///< 0x33C
    s32 unk340; ///< 0x340
    u8 unk344[4]; ///< 0x344
    s32 unk348; ///< 0x348
    u8 unk34c[4]; ///< 0x34C
    s32 unk350; ///< 0x350
    u8 unk354[4]; ///< 0x354
    s32 unk358; ///< 0x358
    u8 unk35c[4]; ///< 0x35C
    s32 unk360; ///< 0x360
    u8 unk364[4]; ///< 0x364
    s32 unk368; ///< 0x368
    u8 unk36c[4]; ///< 0x36C
    s32 unk370; ///< 0x370
    u8 unk374[4]; ///< 0x374
    s32 unk378; ///< 0x378
    u8 unk37c[4]; ///< 0x37C
    s32 unk380; ///< 0x380
    u8 unk384[4]; ///< 0x384
    s32 unk388; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    s32 unk390; ///< 0x390
    u8 unk394[4]; ///< 0x394
    s32 unk398; ///< 0x398
    u8 unk39c[4]; ///< 0x39C
    s32 unk3a0; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
    s32 unk3a8; ///< 0x3A8
    u8 unk3ac[4]; ///< 0x3AC
    s32 unk3b0; ///< 0x3B0
    u8 unk3b4[4]; ///< 0x3B4
    s32 unk3b8; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    s32 unk3c0; ///< 0x3C0
    u8 unk3c4[188]; ///< 0x3C4
    u8 unk480; ///< 0x480
    u8 unk481[255]; ///< 0x481
    u8 unk580; ///< 0x580
    u8 unk581[207]; ///< 0x581
    s16 unk650; ///< 0x650
    u8 unk652[46]; ///< 0x652
    u8 unk680; ///< 0x680
    u8 unk681[255]; ///< 0x681
    u8 unk780; ///< 0x780
    u8 unk781[255]; ///< 0x781
    u8 unk880; ///< 0x880
    u8 unk881[255]; ///< 0x881
    u8 unk980; ///< 0x980
    u8 unk981[7]; ///< 0x981
    u8 flagTable[248]; ///< 0x988
    u8 unka80; ///< 0xA80
    u8 unka81[63]; ///< 0xA81
    u32 dataSize; ///< 0xAC0
    u8 unkac4[28]; ///< 0xAC4
    s32 lastKey; ///< 0xAE0
    s32 lastFlags; ///< 0xAE4
    u8 unkae8[152]; ///< 0xAE8
    u8 unkb80; ///< 0xB80
    u8 unkb81[287]; ///< 0xB81
    u8 unkca0; ///< 0xCA0
    u8 unkca1[7]; ///< 0xCA1
    u8 unkca8; ///< 0xCA8
    u8 unkca9[2263]; ///< 0xCA9
    s32 unk1580; ///< 0x1580
    u8 unk1584[60]; ///< 0x1584
    s32 unk15c0; ///< 0x15C0
    u8 unk15c4[4]; ///< 0x15C4
    s32 unk15c8; ///< 0x15C8
    u8 unk15cc[4]; ///< 0x15CC
} needleContextCache;
SIZE_ASSERT(needleContextCache, 5584);
OFFSET_ASSERT(needleContextCache, bindRes, 0);
OFFSET_ASSERT(needleContextCache, bindSrc, 8);
OFFSET_ASSERT(needleContextCache, bindDst, 16);
OFFSET_ASSERT(needleContextCache, bindMode, 24);
OFFSET_ASSERT(needleContextCache, bindFlags, 32);
OFFSET_ASSERT(needleContextCache, bindIndex, 40);
OFFSET_ASSERT(needleContextCache, bindCount, 48);
OFFSET_ASSERT(needleContextCache, bindOffset, 56);
OFFSET_ASSERT(needleContextCache, bindStride, 64);
OFFSET_ASSERT(needleContextCache, bindFormat, 72);
OFFSET_ASSERT(needleContextCache, bindMask, 80);
OFFSET_ASSERT(needleContextCache, cacheFlags, 88);
OFFSET_ASSERT(needleContextCache, unk5c, 92);
OFFSET_ASSERT(needleContextCache, isDirty, 108);
OFFSET_ASSERT(needleContextCache, isBound, 112);
OFFSET_ASSERT(needleContextCache, unk74, 116);
OFFSET_ASSERT(needleContextCache, isActive, 144);
OFFSET_ASSERT(needleContextCache, unk91, 145);
OFFSET_ASSERT(needleContextCache, unka0, 160);
OFFSET_ASSERT(needleContextCache, unka4, 164);
OFFSET_ASSERT(needleContextCache, enabled, 176);
OFFSET_ASSERT(needleContextCache, unkb4, 180);
OFFSET_ASSERT(needleContextCache, srcEnable, 208);
OFFSET_ASSERT(needleContextCache, unkd1, 209);
OFFSET_ASSERT(needleContextCache, unkd8, 216);
OFFSET_ASSERT(needleContextCache, unkdc, 220);
OFFSET_ASSERT(needleContextCache, unke0, 224);
OFFSET_ASSERT(needleContextCache, unke4, 228);
OFFSET_ASSERT(needleContextCache, dstEnable, 240);
OFFSET_ASSERT(needleContextCache, unkf1, 241);
OFFSET_ASSERT(needleContextCache, modeEnable, 272);
OFFSET_ASSERT(needleContextCache, unk111, 273);
OFFSET_ASSERT(needleContextCache, indexEnable, 304);
OFFSET_ASSERT(needleContextCache, unk131, 305);
OFFSET_ASSERT(needleContextCache, formatEnable, 336);
OFFSET_ASSERT(needleContextCache, unk151, 337);
OFFSET_ASSERT(needleContextCache, maskEnable, 368);
OFFSET_ASSERT(needleContextCache, unk171, 369);
OFFSET_ASSERT(needleContextCache, isViewportSet, 388);
OFFSET_ASSERT(needleContextCache, isScissorSet, 392);
OFFSET_ASSERT(needleContextCache, viewportFlags, 396);
OFFSET_ASSERT(needleContextCache, isRasterSet, 400);
OFFSET_ASSERT(needleContextCache, stateBits, 404);
OFFSET_ASSERT(needleContextCache, stateByte, 405);
OFFSET_ASSERT(needleContextCache, unk196, 406);
OFFSET_ASSERT(needleContextCache, viewportCountLow, 408);
OFFSET_ASSERT(needleContextCache, viewportCountMidLow, 412);
OFFSET_ASSERT(needleContextCache, viewportCountMidHigh, 416);
OFFSET_ASSERT(needleContextCache, viewportCountHigh, 420);
OFFSET_ASSERT(needleContextCache, stateFlagsLow, 424);
OFFSET_ASSERT(needleContextCache, stateFlagsMidLow, 428);
OFFSET_ASSERT(needleContextCache, stateFlagsMidHigh, 432);
OFFSET_ASSERT(needleContextCache, stateFlagsHigh, 436);
OFFSET_ASSERT(needleContextCache, bindValue, 440);
OFFSET_ASSERT(needleContextCache, clipMinX, 444);
OFFSET_ASSERT(needleContextCache, clipMinY, 448);
OFFSET_ASSERT(needleContextCache, clipMaxX, 452);
OFFSET_ASSERT(needleContextCache, clipMaxY, 456);
OFFSET_ASSERT(needleContextCache, translateX, 460);
OFFSET_ASSERT(needleContextCache, translateY, 464);
OFFSET_ASSERT(needleContextCache, scaleX, 468);
OFFSET_ASSERT(needleContextCache, scaleY, 472);
OFFSET_ASSERT(needleContextCache, depthNear, 476);
OFFSET_ASSERT(needleContextCache, depthFar, 480);
OFFSET_ASSERT(needleContextCache, unk1e4, 484);
OFFSET_ASSERT(needleContextCache, pCommandBuffer, 488);
OFFSET_ASSERT(needleContextCache, unk1f0, 496);
OFFSET_ASSERT(needleContextCache, unk2d0, 720);
OFFSET_ASSERT(needleContextCache, unk2d1, 721);
OFFSET_ASSERT(needleContextCache, unk308, 776);
OFFSET_ASSERT(needleContextCache, unk30c, 780);
OFFSET_ASSERT(needleContextCache, unk310, 784);
OFFSET_ASSERT(needleContextCache, unk314, 788);
OFFSET_ASSERT(needleContextCache, unk318, 792);
OFFSET_ASSERT(needleContextCache, unk31c, 796);
OFFSET_ASSERT(needleContextCache, unk320, 800);
OFFSET_ASSERT(needleContextCache, unk324, 804);
OFFSET_ASSERT(needleContextCache, unk330, 816);
OFFSET_ASSERT(needleContextCache, unk334, 820);
OFFSET_ASSERT(needleContextCache, unk338, 824);
OFFSET_ASSERT(needleContextCache, unk33c, 828);
OFFSET_ASSERT(needleContextCache, unk340, 832);
OFFSET_ASSERT(needleContextCache, unk344, 836);
OFFSET_ASSERT(needleContextCache, unk348, 840);
OFFSET_ASSERT(needleContextCache, unk34c, 844);
OFFSET_ASSERT(needleContextCache, unk350, 848);
OFFSET_ASSERT(needleContextCache, unk354, 852);
OFFSET_ASSERT(needleContextCache, unk358, 856);
OFFSET_ASSERT(needleContextCache, unk35c, 860);
OFFSET_ASSERT(needleContextCache, unk360, 864);
OFFSET_ASSERT(needleContextCache, unk364, 868);
OFFSET_ASSERT(needleContextCache, unk368, 872);
OFFSET_ASSERT(needleContextCache, unk36c, 876);
OFFSET_ASSERT(needleContextCache, unk370, 880);
OFFSET_ASSERT(needleContextCache, unk374, 884);
OFFSET_ASSERT(needleContextCache, unk378, 888);
OFFSET_ASSERT(needleContextCache, unk37c, 892);
OFFSET_ASSERT(needleContextCache, unk380, 896);
OFFSET_ASSERT(needleContextCache, unk384, 900);
OFFSET_ASSERT(needleContextCache, unk388, 904);
OFFSET_ASSERT(needleContextCache, unk38c, 908);
OFFSET_ASSERT(needleContextCache, unk390, 912);
OFFSET_ASSERT(needleContextCache, unk394, 916);
OFFSET_ASSERT(needleContextCache, unk398, 920);
OFFSET_ASSERT(needleContextCache, unk39c, 924);
OFFSET_ASSERT(needleContextCache, unk3a0, 928);
OFFSET_ASSERT(needleContextCache, unk3a4, 932);
OFFSET_ASSERT(needleContextCache, unk3a8, 936);
OFFSET_ASSERT(needleContextCache, unk3ac, 940);
OFFSET_ASSERT(needleContextCache, unk3b0, 944);
OFFSET_ASSERT(needleContextCache, unk3b4, 948);
OFFSET_ASSERT(needleContextCache, unk3b8, 952);
OFFSET_ASSERT(needleContextCache, unk3bc, 956);
OFFSET_ASSERT(needleContextCache, unk3c0, 960);
OFFSET_ASSERT(needleContextCache, unk3c4, 964);
OFFSET_ASSERT(needleContextCache, unk480, 1152);
OFFSET_ASSERT(needleContextCache, unk481, 1153);
OFFSET_ASSERT(needleContextCache, unk580, 1408);
OFFSET_ASSERT(needleContextCache, unk581, 1409);
OFFSET_ASSERT(needleContextCache, unk650, 1616);
OFFSET_ASSERT(needleContextCache, unk652, 1618);
OFFSET_ASSERT(needleContextCache, unk680, 1664);
OFFSET_ASSERT(needleContextCache, unk681, 1665);
OFFSET_ASSERT(needleContextCache, unk780, 1920);
OFFSET_ASSERT(needleContextCache, unk781, 1921);
OFFSET_ASSERT(needleContextCache, unk880, 2176);
OFFSET_ASSERT(needleContextCache, unk881, 2177);
OFFSET_ASSERT(needleContextCache, unk980, 2432);
OFFSET_ASSERT(needleContextCache, unk981, 2433);
OFFSET_ASSERT(needleContextCache, flagTable, 2440);
OFFSET_ASSERT(needleContextCache, unka80, 2688);
OFFSET_ASSERT(needleContextCache, unka81, 2689);
OFFSET_ASSERT(needleContextCache, dataSize, 2752);
OFFSET_ASSERT(needleContextCache, unkac4, 2756);
OFFSET_ASSERT(needleContextCache, lastKey, 2784);
OFFSET_ASSERT(needleContextCache, lastFlags, 2788);
OFFSET_ASSERT(needleContextCache, unkae8, 2792);
OFFSET_ASSERT(needleContextCache, unkb80, 2944);
OFFSET_ASSERT(needleContextCache, unkb81, 2945);
OFFSET_ASSERT(needleContextCache, unkca0, 3232);
OFFSET_ASSERT(needleContextCache, unkca1, 3233);
OFFSET_ASSERT(needleContextCache, unkca8, 3240);
OFFSET_ASSERT(needleContextCache, unkca9, 3241);
OFFSET_ASSERT(needleContextCache, unk1580, 5504);
OFFSET_ASSERT(needleContextCache, unk1584, 5508);
OFFSET_ASSERT(needleContextCache, unk15c0, 5568);
OFFSET_ASSERT(needleContextCache, unk15c4, 5572);
OFFSET_ASSERT(needleContextCache, unk15c8, 5576);
OFFSET_ASSERT(needleContextCache, unk15cc, 5580);

/// Size 0x9E8.
typedef struct needleContextComputeShader_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
    u8 stateBytes[1992]; ///< 0x218
    s64 pShader; ///< 0x9E0
} needleContextComputeShader;
SIZE_ASSERT(needleContextComputeShader, 2536);
OFFSET_ASSERT(needleContextComputeShader, pVtbl, 0);
OFFSET_ASSERT(needleContextComputeShader, pDevice, 528);
OFFSET_ASSERT(needleContextComputeShader, stateBytes, 536);
OFFSET_ASSERT(needleContextComputeShader, pShader, 2528);

/// Size 0x10.
typedef struct needleContextTextureSlot_tag
{
    s64 texture; ///< 0x0
    s64 sampler; ///< 0x8
} needleContextTextureSlot;
SIZE_ASSERT(needleContextTextureSlot, 16);
OFFSET_ASSERT(needleContextTextureSlot, texture, 0);
OFFSET_ASSERT(needleContextTextureSlot, sampler, 8);

/// Size 0x830.
typedef struct needleContextComputeTextures_tag
{
    u8 pVtbl[128]; ///< 0x0
    s32 dirtyFlags; ///< 0x80
    u8 unk84[1692]; ///< 0x84
    needleContextTextureSlot slots[16]; ///< 0x720
    u8 unk820[10]; ///< 0x820
    s16 slotMask; ///< 0x82A
    u8 samplerSlotMask[4]; ///< 0x82C
} needleContextComputeTextures;
SIZE_ASSERT(needleContextComputeTextures, 2096);
OFFSET_ASSERT(needleContextComputeTextures, pVtbl, 0);
OFFSET_ASSERT(needleContextComputeTextures, dirtyFlags, 128);
OFFSET_ASSERT(needleContextComputeTextures, unk84, 132);
OFFSET_ASSERT(needleContextComputeTextures, slots, 1824);
OFFSET_ASSERT(needleContextComputeTextures, unk820, 2080);
OFFSET_ASSERT(needleContextComputeTextures, slotMask, 2090);
OFFSET_ASSERT(needleContextComputeTextures, samplerSlotMask, 2092);

/// Size 0x218.
typedef struct needleContextComputeUnbind_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleContextComputeUnbind;
SIZE_ASSERT(needleContextComputeUnbind, 536);
OFFSET_ASSERT(needleContextComputeUnbind, pVtbl, 0);
OFFSET_ASSERT(needleContextComputeUnbind, pDevice, 528);

/// Size 0x18.
typedef struct needleContextLayoutDesc_tag
{
    u8 slotHeader[16]; ///< 0x0
    s16 slotCount; ///< 0x10
    s16 elementCount; ///< 0x12
    u8 pElements[4]; ///< 0x14
} needleContextLayoutDesc;
SIZE_ASSERT(needleContextLayoutDesc, 24);
OFFSET_ASSERT(needleContextLayoutDesc, slotHeader, 0);
OFFSET_ASSERT(needleContextLayoutDesc, slotCount, 16);
OFFSET_ASSERT(needleContextLayoutDesc, elementCount, 18);
OFFSET_ASSERT(needleContextLayoutDesc, pElements, 20);

/// Size 0xAF0.
typedef struct needleContextLayout_tag
{
    u8 pVtbl[128]; ///< 0x0
    s32 dirtyFlags; ///< 0x80
    u8 stageState[396]; ///< 0x84
    s64 pDevice; ///< 0x210
    u8 stateBytes[2256]; ///< 0x218
    s32 slotCount; ///< 0xAE8
    u8 elementCount[4]; ///< 0xAEC
} needleContextLayout;
SIZE_ASSERT(needleContextLayout, 2800);
OFFSET_ASSERT(needleContextLayout, pVtbl, 0);
OFFSET_ASSERT(needleContextLayout, dirtyFlags, 128);
OFFSET_ASSERT(needleContextLayout, stageState, 132);
OFFSET_ASSERT(needleContextLayout, pDevice, 528);
OFFSET_ASSERT(needleContextLayout, stateBytes, 536);
OFFSET_ASSERT(needleContextLayout, slotCount, 2792);
OFFSET_ASSERT(needleContextLayout, elementCount, 2796);

/// Size 0x218.
typedef struct needleContextPixelSampler_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleContextPixelSampler;
SIZE_ASSERT(needleContextPixelSampler, 536);
OFFSET_ASSERT(needleContextPixelSampler, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelSampler, pDevice, 528);

/// Size 0x9E0.
typedef struct needleContextPixelShader_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
    u8 stateBytes[1984]; ///< 0x218
    s64 pShader; ///< 0x9D8
} needleContextPixelShader;
SIZE_ASSERT(needleContextPixelShader, 2528);
OFFSET_ASSERT(needleContextPixelShader, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelShader, pDevice, 528);
OFFSET_ASSERT(needleContextPixelShader, stateBytes, 536);
OFFSET_ASSERT(needleContextPixelShader, pShader, 2520);

/// Size 0x830.
typedef struct needleContextPixelTextures_tag
{
    u8 pVtbl[128]; ///< 0x0
    s32 dirtyFlags; ///< 0x80
    u8 unk84[1436]; ///< 0x84
    needleContextTextureSlot slots[16]; ///< 0x620
    u8 unk720[264]; ///< 0x720
    s16 slotMask; ///< 0x828
    u8 samplerSlotMask[6]; ///< 0x82A
} needleContextPixelTextures;
SIZE_ASSERT(needleContextPixelTextures, 2096);
OFFSET_ASSERT(needleContextPixelTextures, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelTextures, dirtyFlags, 128);
OFFSET_ASSERT(needleContextPixelTextures, unk84, 132);
OFFSET_ASSERT(needleContextPixelTextures, slots, 1568);
OFFSET_ASSERT(needleContextPixelTextures, unk720, 1824);
OFFSET_ASSERT(needleContextPixelTextures, slotMask, 2088);
OFFSET_ASSERT(needleContextPixelTextures, samplerSlotMask, 2090);

/// Size 0x218.
typedef struct needleContextPixelUnbind_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleContextPixelUnbind;
SIZE_ASSERT(needleContextPixelUnbind, 536);
OFFSET_ASSERT(needleContextPixelUnbind, pVtbl, 0);
OFFSET_ASSERT(needleContextPixelUnbind, pDevice, 528);

/// Size 0xAE8.
typedef struct needleContextState_tag
{
    s64 pOwner; ///< 0x0
    s64 stateHandle; ///< 0x8
    s64 stateTag; ///< 0x10
    s64 stateKey; ///< 0x18
    s64 stateMask; ///< 0x20
    s64 stateBits; ///< 0x28
    s64 stateLimit; ///< 0x30
    s64 stateRange; ///< 0x38
    s64 stateMode; ///< 0x40
    s64 stateFormat; ///< 0x48
    s64 stateLayout; ///< 0x50
    s64 stateFlags; ///< 0x58
    u8 unk60[56]; ///< 0x60
    s32 unk98; ///< 0x98
    u8 unk9c[20]; ///< 0x9C
    s32 unkb0; ///< 0xB0
    u8 unkb4[124]; ///< 0xB4
    s16 unk130; ///< 0x130
    u8 unk132[178]; ///< 0x132
    s32 isReady; ///< 0x1E4
    s64 pCommandList; ///< 0x1E8
    s64 pSyncObj; ///< 0x1F0
    u8 unk1f8[464]; ///< 0x1F8
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[1476]; ///< 0x3CC
    s64 cacheHandle; ///< 0x990
    s64 cacheKey; ///< 0x998
    s64 cacheIndex; ///< 0x9A0
    s64 cacheSlot; ///< 0x9A8
    s64 cacheBase; ///< 0x9B0
    s64 cacheRef; ///< 0x9B8
    u8 unk9c0[288]; ///< 0x9C0
    s64 cacheTail; ///< 0xAE0
} needleContextState;
SIZE_ASSERT(needleContextState, 2792);
OFFSET_ASSERT(needleContextState, pOwner, 0);
OFFSET_ASSERT(needleContextState, stateHandle, 8);
OFFSET_ASSERT(needleContextState, stateTag, 16);
OFFSET_ASSERT(needleContextState, stateKey, 24);
OFFSET_ASSERT(needleContextState, stateMask, 32);
OFFSET_ASSERT(needleContextState, stateBits, 40);
OFFSET_ASSERT(needleContextState, stateLimit, 48);
OFFSET_ASSERT(needleContextState, stateRange, 56);
OFFSET_ASSERT(needleContextState, stateMode, 64);
OFFSET_ASSERT(needleContextState, stateFormat, 72);
OFFSET_ASSERT(needleContextState, stateLayout, 80);
OFFSET_ASSERT(needleContextState, stateFlags, 88);
OFFSET_ASSERT(needleContextState, unk60, 96);
OFFSET_ASSERT(needleContextState, unk98, 152);
OFFSET_ASSERT(needleContextState, unk9c, 156);
OFFSET_ASSERT(needleContextState, unkb0, 176);
OFFSET_ASSERT(needleContextState, unkb4, 180);
OFFSET_ASSERT(needleContextState, unk130, 304);
OFFSET_ASSERT(needleContextState, unk132, 306);
OFFSET_ASSERT(needleContextState, isReady, 484);
OFFSET_ASSERT(needleContextState, pCommandList, 488);
OFFSET_ASSERT(needleContextState, pSyncObj, 496);
OFFSET_ASSERT(needleContextState, unk1f8, 504);
OFFSET_ASSERT(needleContextState, unk3c8, 968);
OFFSET_ASSERT(needleContextState, unk3cc, 972);
OFFSET_ASSERT(needleContextState, cacheHandle, 2448);
OFFSET_ASSERT(needleContextState, cacheKey, 2456);
OFFSET_ASSERT(needleContextState, cacheIndex, 2464);
OFFSET_ASSERT(needleContextState, cacheSlot, 2472);
OFFSET_ASSERT(needleContextState, cacheBase, 2480);
OFFSET_ASSERT(needleContextState, cacheRef, 2488);
OFFSET_ASSERT(needleContextState, unk9c0, 2496);
OFFSET_ASSERT(needleContextState, cacheTail, 2784);

/// Size 0x220.
typedef struct needleContextUniformBlocks_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
    s64 stateBytes; ///< 0x218
} needleContextUniformBlocks;
SIZE_ASSERT(needleContextUniformBlocks, 544);
OFFSET_ASSERT(needleContextUniformBlocks, pVtbl, 0);
OFFSET_ASSERT(needleContextUniformBlocks, pDevice, 528);
OFFSET_ASSERT(needleContextUniformBlocks, stateBytes, 536);

/// Size 0x218.
typedef struct needleContextVertexBuffer_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleContextVertexBuffer;
SIZE_ASSERT(needleContextVertexBuffer, 536);
OFFSET_ASSERT(needleContextVertexBuffer, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexBuffer, pDevice, 528);

/// Size 0x218.
typedef struct needleContextVertexSampler_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleContextVertexSampler;
SIZE_ASSERT(needleContextVertexSampler, 536);
OFFSET_ASSERT(needleContextVertexSampler, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexSampler, pDevice, 528);

/// Size 0x9C0.
typedef struct needleContextVertexShader_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
    u8 stateBytes[1952]; ///< 0x218
    s64 pShader; ///< 0x9B8
} needleContextVertexShader;
SIZE_ASSERT(needleContextVertexShader, 2496);
OFFSET_ASSERT(needleContextVertexShader, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexShader, pDevice, 528);
OFFSET_ASSERT(needleContextVertexShader, stateBytes, 536);
OFFSET_ASSERT(needleContextVertexShader, pShader, 2488);

/// Size 0x828.
typedef struct needleContextVertexTextures_tag
{
    u8 pVtbl[128]; ///< 0x0
    s32 dirtyFlags; ///< 0x80
    u8 unk84[412]; ///< 0x84
    needleContextTextureSlot slots[16]; ///< 0x220
    u8 unk320[1280]; ///< 0x320
    s16 slotMask; ///< 0x820
    u8 samplerSlotMask[6]; ///< 0x822
} needleContextVertexTextures;
SIZE_ASSERT(needleContextVertexTextures, 2088);
OFFSET_ASSERT(needleContextVertexTextures, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexTextures, dirtyFlags, 128);
OFFSET_ASSERT(needleContextVertexTextures, unk84, 132);
OFFSET_ASSERT(needleContextVertexTextures, slots, 544);
OFFSET_ASSERT(needleContextVertexTextures, unk320, 800);
OFFSET_ASSERT(needleContextVertexTextures, slotMask, 2080);
OFFSET_ASSERT(needleContextVertexTextures, samplerSlotMask, 2082);

/// Size 0x218.
typedef struct needleContextVertexUnbind_tag
{
    u8 pVtbl[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleContextVertexUnbind;
SIZE_ASSERT(needleContextVertexUnbind, 536);
OFFSET_ASSERT(needleContextVertexUnbind, pVtbl, 0);
OFFSET_ASSERT(needleContextVertexUnbind, pDevice, 528);

/// Size 0x218.
typedef struct needleDevice11CmdContext_tag
{
    u8 unk0[528]; ///< 0x0
    s64 pBufferAlloc; ///< 0x210
} needleDevice11CmdContext;
SIZE_ASSERT(needleDevice11CmdContext, 536);
OFFSET_ASSERT(needleDevice11CmdContext, unk0, 0);
OFFSET_ASSERT(needleDevice11CmdContext, pBufferAlloc, 528);

/// Size 0x218.
typedef struct needleDevice11Context_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[68]; ///< 0x24
    s64 pDepthStencil; ///< 0x68
    s32 slotBits; ///< 0x70
    s16 bindBits; ///< 0x74
    s16 unbindBits; ///< 0x76
    s32 bindNum; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 contextFlags; ///< 0x80
    u8 unk84[13]; ///< 0x84
    u8 layout; ///< 0x91
    u8 unk92[62]; ///< 0x92
    s64 uavSlots[40]; ///< 0xD0
    hh::needle::RsdxDevice11CommandList *pCommandBuffer; ///< 0x210
} needleDevice11Context;
SIZE_ASSERT(needleDevice11Context, 536);
OFFSET_ASSERT(needleDevice11Context, unk0, 0);
OFFSET_ASSERT(needleDevice11Context, pDevice, 16);
OFFSET_ASSERT(needleDevice11Context, unk18, 24);
OFFSET_ASSERT(needleDevice11Context, flags, 32);
OFFSET_ASSERT(needleDevice11Context, unk24, 36);
OFFSET_ASSERT(needleDevice11Context, pDepthStencil, 104);
OFFSET_ASSERT(needleDevice11Context, slotBits, 112);
OFFSET_ASSERT(needleDevice11Context, bindBits, 116);
OFFSET_ASSERT(needleDevice11Context, unbindBits, 118);
OFFSET_ASSERT(needleDevice11Context, bindNum, 120);
OFFSET_ASSERT(needleDevice11Context, unk7c, 124);
OFFSET_ASSERT(needleDevice11Context, contextFlags, 128);
OFFSET_ASSERT(needleDevice11Context, unk84, 132);
OFFSET_ASSERT(needleDevice11Context, layout, 145);
OFFSET_ASSERT(needleDevice11Context, unk92, 146);
OFFSET_ASSERT(needleDevice11Context, uavSlots, 208);
OFFSET_ASSERT(needleDevice11Context, pCommandBuffer, 528);

/// Size 0xA08.
typedef struct needleDevice11IndexBuffer_tag
{
    u8 unk0[2544]; ///< 0x0
    s64 gpuAddr; ///< 0x9F0
    s64 gpuBuffer; ///< 0x9F8
    s32 indexType; ///< 0xA00
    u8 unka04[4]; ///< 0xA04
} needleDevice11IndexBuffer;
SIZE_ASSERT(needleDevice11IndexBuffer, 2568);
OFFSET_ASSERT(needleDevice11IndexBuffer, unk0, 0);
OFFSET_ASSERT(needleDevice11IndexBuffer, gpuAddr, 2544);
OFFSET_ASSERT(needleDevice11IndexBuffer, gpuBuffer, 2552);
OFFSET_ASSERT(needleDevice11IndexBuffer, indexType, 2560);
OFFSET_ASSERT(needleDevice11IndexBuffer, unka04, 2564);

/// Size 0xB40.
typedef struct needleDevice11StateBlock_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 clearMask; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 depthBias; ///< 0x28
    u8 unk2c[32]; ///< 0x2C
    s16 boundSampler; ///< 0x4C
    u8 unk4e[10]; ///< 0x4E
    s32 sampleMask; ///< 0x58
    s32 stencilRef; ///< 0x5C
    s64 pIndexBuffer; ///< 0x60
    u8 unk68[1]; ///< 0x68
    u8 vertexMask; ///< 0x69
    u8 unk6a[2]; ///< 0x6A
    needleBlendDesc blendDesc; ///< 0x6C
    u8 unk74[24]; ///< 0x74
    s32 blendOpA; ///< 0x8C
    u8 writeMaskA; ///< 0x90
    u8 unk91[27]; ///< 0x91
    s32 blendOpB; ///< 0xAC
    u8 writeMaskB; ///< 0xB0
    u8 unkb1[27]; ///< 0xB1
    s32 blendOpC; ///< 0xCC
    u8 writeMaskC; ///< 0xD0
    u8 unkd1[27]; ///< 0xD1
    s32 blendOpD; ///< 0xEC
    u8 writeMaskD; ///< 0xF0
    u8 unkf1[27]; ///< 0xF1
    s32 blendOpE; ///< 0x10C
    u8 writeMaskE; ///< 0x110
    u8 unk111[27]; ///< 0x111
    s32 blendOpF; ///< 0x12C
    u8 writeMaskF; ///< 0x130
    u8 unk131[27]; ///< 0x131
    s32 blendOpG; ///< 0x14C
    u8 writeMaskG; ///< 0x150
    u8 unk151[27]; ///< 0x151
    s32 blendOpH; ///< 0x16C
    u8 writeMaskH; ///< 0x170
    u8 unk171[35]; ///< 0x171
    s16 boundTexture; ///< 0x194
    u8 unk196[2]; ///< 0x196
    s64 samplerHandle; ///< 0x198
    s64 pixelRange; ///< 0x1A0
    s64 rangeStart; ///< 0x1A8
    s64 vertexRange; ///< 0x1B0
    u8 unk1b8[28]; ///< 0x1B8
    f32 scaleX; ///< 0x1D4
    f32 field_1d8; ///< 0x1D8
    s32 drawMode; ///< 0x1DC
    s32 depthClear; ///< 0x1E0
    s32 commandListType; ///< 0x1E4
    u8 unk1e8[8]; ///< 0x1E8
    s64 pCommandList; ///< 0x1F0
    u8 unk1f8[20]; ///< 0x1F8
    s32 isDirty; ///< 0x20C
    s64 pLink; ///< 0x210
    void *pDrawSync; ///< 0x218
    u8 unk220[1904]; ///< 0x220
    s64 cacheHandle; ///< 0x990
    s64 cacheKey; ///< 0x998
    s64 cacheIndex; ///< 0x9A0
    s64 cacheSlot; ///< 0x9A8
    s64 cacheBase; ///< 0x9B0
    s64 cacheRef; ///< 0x9B8
    u8 unk9c0[288]; ///< 0x9C0
    s64 cacheTail; ///< 0xAE0
    u8 unkae8[72]; ///< 0xAE8
    s64 viewportSize; ///< 0xB30
    s32 queryCount; ///< 0xB38
    u8 unkb3c[4]; ///< 0xB3C
} needleDevice11StateBlock;
SIZE_ASSERT(needleDevice11StateBlock, 2880);
OFFSET_ASSERT(needleDevice11StateBlock, unk0, 0);
OFFSET_ASSERT(needleDevice11StateBlock, pDevice, 16);
OFFSET_ASSERT(needleDevice11StateBlock, unk18, 24);
OFFSET_ASSERT(needleDevice11StateBlock, clearMask, 32);
OFFSET_ASSERT(needleDevice11StateBlock, unk24, 36);
OFFSET_ASSERT(needleDevice11StateBlock, depthBias, 40);
OFFSET_ASSERT(needleDevice11StateBlock, unk2c, 44);
OFFSET_ASSERT(needleDevice11StateBlock, boundSampler, 76);
OFFSET_ASSERT(needleDevice11StateBlock, unk4e, 78);
OFFSET_ASSERT(needleDevice11StateBlock, sampleMask, 88);
OFFSET_ASSERT(needleDevice11StateBlock, stencilRef, 92);
OFFSET_ASSERT(needleDevice11StateBlock, pIndexBuffer, 96);
OFFSET_ASSERT(needleDevice11StateBlock, unk68, 104);
OFFSET_ASSERT(needleDevice11StateBlock, vertexMask, 105);
OFFSET_ASSERT(needleDevice11StateBlock, unk6a, 106);
OFFSET_ASSERT(needleDevice11StateBlock, blendDesc, 108);
OFFSET_ASSERT(needleDevice11StateBlock, unk74, 116);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpA, 140);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskA, 144);
OFFSET_ASSERT(needleDevice11StateBlock, unk91, 145);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpB, 172);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskB, 176);
OFFSET_ASSERT(needleDevice11StateBlock, unkb1, 177);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpC, 204);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskC, 208);
OFFSET_ASSERT(needleDevice11StateBlock, unkd1, 209);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpD, 236);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskD, 240);
OFFSET_ASSERT(needleDevice11StateBlock, unkf1, 241);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpE, 268);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskE, 272);
OFFSET_ASSERT(needleDevice11StateBlock, unk111, 273);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpF, 300);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskF, 304);
OFFSET_ASSERT(needleDevice11StateBlock, unk131, 305);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpG, 332);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskG, 336);
OFFSET_ASSERT(needleDevice11StateBlock, unk151, 337);
OFFSET_ASSERT(needleDevice11StateBlock, blendOpH, 364);
OFFSET_ASSERT(needleDevice11StateBlock, writeMaskH, 368);
OFFSET_ASSERT(needleDevice11StateBlock, unk171, 369);
OFFSET_ASSERT(needleDevice11StateBlock, boundTexture, 404);
OFFSET_ASSERT(needleDevice11StateBlock, unk196, 406);
OFFSET_ASSERT(needleDevice11StateBlock, samplerHandle, 408);
OFFSET_ASSERT(needleDevice11StateBlock, pixelRange, 416);
OFFSET_ASSERT(needleDevice11StateBlock, rangeStart, 424);
OFFSET_ASSERT(needleDevice11StateBlock, vertexRange, 432);
OFFSET_ASSERT(needleDevice11StateBlock, unk1b8, 440);
OFFSET_ASSERT(needleDevice11StateBlock, scaleX, 468);
OFFSET_ASSERT(needleDevice11StateBlock, field_1d8, 472);
OFFSET_ASSERT(needleDevice11StateBlock, drawMode, 476);
OFFSET_ASSERT(needleDevice11StateBlock, depthClear, 480);
OFFSET_ASSERT(needleDevice11StateBlock, commandListType, 484);
OFFSET_ASSERT(needleDevice11StateBlock, unk1e8, 488);
OFFSET_ASSERT(needleDevice11StateBlock, pCommandList, 496);
OFFSET_ASSERT(needleDevice11StateBlock, unk1f8, 504);
OFFSET_ASSERT(needleDevice11StateBlock, isDirty, 524);
OFFSET_ASSERT(needleDevice11StateBlock, pLink, 528);
OFFSET_ASSERT(needleDevice11StateBlock, pDrawSync, 536);
OFFSET_ASSERT(needleDevice11StateBlock, unk220, 544);
OFFSET_ASSERT(needleDevice11StateBlock, cacheHandle, 2448);
OFFSET_ASSERT(needleDevice11StateBlock, cacheKey, 2456);
OFFSET_ASSERT(needleDevice11StateBlock, cacheIndex, 2464);
OFFSET_ASSERT(needleDevice11StateBlock, cacheSlot, 2472);
OFFSET_ASSERT(needleDevice11StateBlock, cacheBase, 2480);
OFFSET_ASSERT(needleDevice11StateBlock, cacheRef, 2488);
OFFSET_ASSERT(needleDevice11StateBlock, unk9c0, 2496);
OFFSET_ASSERT(needleDevice11StateBlock, cacheTail, 2784);
OFFSET_ASSERT(needleDevice11StateBlock, unkae8, 2792);
OFFSET_ASSERT(needleDevice11StateBlock, viewportSize, 2864);
OFFSET_ASSERT(needleDevice11StateBlock, queryCount, 2872);
OFFSET_ASSERT(needleDevice11StateBlock, unkb3c, 2876);

/// Size 0x88.
typedef struct needleDeviceContext_tag
{
    u8 unk0[128]; ///< 0x0
    s32 dirtyMask; ///< 0x80
    u8 unk84[4]; ///< 0x84
} needleDeviceContext;
SIZE_ASSERT(needleDeviceContext, 136);
OFFSET_ASSERT(needleDeviceContext, unk0, 0);
OFFSET_ASSERT(needleDeviceContext, dirtyMask, 128);
OFFSET_ASSERT(needleDeviceContext, unk84, 132);

/// Size 0x88.
typedef struct needleDeviceState_tag
{
    u8 unk0[116]; ///< 0x0
    s16 dirtyMaskLow; ///< 0x74
    u8 unk76[10]; ///< 0x76
    s32 dirtyMask; ///< 0x80
    u8 unk84[4]; ///< 0x84
} needleDeviceState;
SIZE_ASSERT(needleDeviceState, 136);
OFFSET_ASSERT(needleDeviceState, unk0, 0);
OFFSET_ASSERT(needleDeviceState, dirtyMaskLow, 116);
OFFSET_ASSERT(needleDeviceState, unk76, 118);
OFFSET_ASSERT(needleDeviceState, dirtyMask, 128);
OFFSET_ASSERT(needleDeviceState, unk84, 132);

/// Size 0x50.
typedef struct needleDrawItem_tag
{
    u8 unk0[16]; ///< 0x0
    s32 state; ///< 0x10
    u8 unk14[52]; ///< 0x14
    s64 sortKey; ///< 0x48
} needleDrawItem;
SIZE_ASSERT(needleDrawItem, 80);
OFFSET_ASSERT(needleDrawItem, unk0, 0);
OFFSET_ASSERT(needleDrawItem, state, 16);
OFFSET_ASSERT(needleDrawItem, unk14, 20);
OFFSET_ASSERT(needleDrawItem, sortKey, 72);

/// Size 0x18.
typedef struct needleDrawRange_tag
{
    s32 far; ///< 0x0
    s32 left; ///< 0x4
    s32 top; ///< 0x8
    s32 near; ///< 0xC
    s32 right; ///< 0x10
    s32 bottom; ///< 0x14
} needleDrawRange;
SIZE_ASSERT(needleDrawRange, 24);
OFFSET_ASSERT(needleDrawRange, far, 0);
OFFSET_ASSERT(needleDrawRange, left, 4);
OFFSET_ASSERT(needleDrawRange, top, 8);
OFFSET_ASSERT(needleDrawRange, near, 12);
OFFSET_ASSERT(needleDrawRange, right, 16);
OFFSET_ASSERT(needleDrawRange, bottom, 20);

/// Size 0x28.
typedef struct needleFindKey_tag
{
    u8 unk0[38]; ///< 0x0
    s16 keyId; ///< 0x26
} needleFindKey;
SIZE_ASSERT(needleFindKey, 40);
OFFSET_ASSERT(needleFindKey, unk0, 0);
OFFSET_ASSERT(needleFindKey, keyId, 38);

/// Size 0x218.
typedef struct needleFindTarget_tag
{
    u8 unk0[528]; ///< 0x0
    s64 pTarget; ///< 0x210
} needleFindTarget;
SIZE_ASSERT(needleFindTarget, 536);
OFFSET_ASSERT(needleFindTarget, unk0, 0);
OFFSET_ASSERT(needleFindTarget, pTarget, 528);

/// Size 0x1F0.
typedef struct needleGfxContext_tag
{
    u8 unk0[488]; ///< 0x0
    s64 pDevice; ///< 0x1E8
} needleGfxContext;
SIZE_ASSERT(needleGfxContext, 496);
OFFSET_ASSERT(needleGfxContext, unk0, 0);
OFFSET_ASSERT(needleGfxContext, pDevice, 488);

/// Size 0x218.
typedef struct needleGfxDeviceBufferResize_tag
{
    u8 unk0[528]; ///< 0x0
    s64 pAllocator; ///< 0x210
} needleGfxDeviceBufferResize;
SIZE_ASSERT(needleGfxDeviceBufferResize, 536);
OFFSET_ASSERT(needleGfxDeviceBufferResize, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceBufferResize, pAllocator, 528);

/// Size 0x218.
typedef struct needleGfxDeviceBuffer_tag
{
    u8 unk0[528]; ///< 0x0
    u64 *pAllocator; ///< 0x210
} needleGfxDeviceBuffer;
SIZE_ASSERT(needleGfxDeviceBuffer, 536);
OFFSET_ASSERT(needleGfxDeviceBuffer, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceBuffer, pAllocator, 528);

/// Size 0x2D0.
typedef struct needleGfxDeviceCopy_tag
{
    s32 format; ///< 0x0
    s32 tall; ///< 0x4
    s32 pitch; ///< 0x8
    u8 unkc[688]; ///< 0xC
    s32 width; ///< 0x2BC
    s32 height; ///< 0x2C0
    s32 depth; ///< 0x2C4
    u8 unk2c8[4]; ///< 0x2C8
    s32 count; ///< 0x2CC
} needleGfxDeviceCopy;
SIZE_ASSERT(needleGfxDeviceCopy, 720);
OFFSET_ASSERT(needleGfxDeviceCopy, format, 0);
OFFSET_ASSERT(needleGfxDeviceCopy, tall, 4);
OFFSET_ASSERT(needleGfxDeviceCopy, pitch, 8);
OFFSET_ASSERT(needleGfxDeviceCopy, unkc, 12);
OFFSET_ASSERT(needleGfxDeviceCopy, width, 700);
OFFSET_ASSERT(needleGfxDeviceCopy, height, 704);
OFFSET_ASSERT(needleGfxDeviceCopy, depth, 708);
OFFSET_ASSERT(needleGfxDeviceCopy, unk2c8, 712);
OFFSET_ASSERT(needleGfxDeviceCopy, count, 716);

/// Size 0xB38.
typedef struct nxGfxContextState_tag
{
    u8 unk0[88]; ///< 0x0
    s32 stateFlags; ///< 0x58
    u8 unk5c[392]; ///< 0x5C
    s32 deviceType; ///< 0x1E4
    hh::needle::RsdxDevice11CommandList *pDevice; ///< 0x1E8
    needleDevice11DrawSync *pDrawSync; ///< 0x1F0
    u8 unk1f8[1936]; ///< 0x1F8
    u8 dirtyFlags[424]; ///< 0x988
    s32 mode; ///< 0xB30
    s32 flushState; ///< 0xB34
} nxGfxContextState;
SIZE_ASSERT(nxGfxContextState, 2872);
OFFSET_ASSERT(nxGfxContextState, unk0, 0);
OFFSET_ASSERT(nxGfxContextState, stateFlags, 88);
OFFSET_ASSERT(nxGfxContextState, unk5c, 92);
OFFSET_ASSERT(nxGfxContextState, deviceType, 484);
OFFSET_ASSERT(nxGfxContextState, pDevice, 488);
OFFSET_ASSERT(nxGfxContextState, pDrawSync, 496);
OFFSET_ASSERT(nxGfxContextState, unk1f8, 504);
OFFSET_ASSERT(nxGfxContextState, dirtyFlags, 2440);
OFFSET_ASSERT(nxGfxContextState, mode, 2864);
OFFSET_ASSERT(nxGfxContextState, flushState, 2868);

/// Size 0xB60.
typedef struct needleGfxDeviceDispatch_tag
{
    u8 unk0[40]; ///< 0x0
    nxGfxContextState ctx; ///< 0x28
} needleGfxDeviceDispatch;
SIZE_ASSERT(needleGfxDeviceDispatch, 2912);
OFFSET_ASSERT(needleGfxDeviceDispatch, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceDispatch, ctx, 40);

/// Size 0x2D0.
typedef struct needleGfxDeviceSetup_tag
{
    s32 format; ///< 0x0
    s32 tall; ///< 0x4
    s32 pitch; ///< 0x8
    u8 unkc[688]; ///< 0xC
    s32 width; ///< 0x2BC
    s32 height; ///< 0x2C0
    s32 depth; ///< 0x2C4
    u8 unk2c8[4]; ///< 0x2C8
    s32 count; ///< 0x2CC
} needleGfxDeviceSetup;
SIZE_ASSERT(needleGfxDeviceSetup, 720);
OFFSET_ASSERT(needleGfxDeviceSetup, format, 0);
OFFSET_ASSERT(needleGfxDeviceSetup, tall, 4);
OFFSET_ASSERT(needleGfxDeviceSetup, pitch, 8);
OFFSET_ASSERT(needleGfxDeviceSetup, unkc, 12);
OFFSET_ASSERT(needleGfxDeviceSetup, width, 700);
OFFSET_ASSERT(needleGfxDeviceSetup, height, 704);
OFFSET_ASSERT(needleGfxDeviceSetup, depth, 708);
OFFSET_ASSERT(needleGfxDeviceSetup, unk2c8, 712);
OFFSET_ASSERT(needleGfxDeviceSetup, count, 716);

/// Size 0x2E8.
typedef struct needleGfxDeviceTrace_tag
{
    u8 unk0[576]; ///< 0x0
    s64 pDevice; ///< 0x240
    u8 unk248[112]; ///< 0x248
    u8 isEnabled; ///< 0x2B8
    u8 unk2b9[27]; ///< 0x2B9
    s32 peakUsed; ///< 0x2D4
    s32 peakSize; ///< 0x2D8
    u8 unk2dc[4]; ///< 0x2DC
    s64 size; ///< 0x2E0
} needleGfxDeviceTrace;
SIZE_ASSERT(needleGfxDeviceTrace, 744);
OFFSET_ASSERT(needleGfxDeviceTrace, unk0, 0);
OFFSET_ASSERT(needleGfxDeviceTrace, pDevice, 576);
OFFSET_ASSERT(needleGfxDeviceTrace, unk248, 584);
OFFSET_ASSERT(needleGfxDeviceTrace, isEnabled, 696);
OFFSET_ASSERT(needleGfxDeviceTrace, unk2b9, 697);
OFFSET_ASSERT(needleGfxDeviceTrace, peakUsed, 724);
OFFSET_ASSERT(needleGfxDeviceTrace, peakSize, 728);
OFFSET_ASSERT(needleGfxDeviceTrace, unk2dc, 732);
OFFSET_ASSERT(needleGfxDeviceTrace, size, 736);

/// Size 0x60.
typedef struct needleGfxSetupInfo_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    s16 dimension; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 sampleCount; ///< 0x6
    u8 unk8[4]; ///< 0x8
    s32 mipCount; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 width; ///< 0x14
    s32 height; ///< 0x18
    s32 depth; ///< 0x1C
    s32 rowPitch; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pBuffer; ///< 0x28
    s64 pMemory; ///< 0x30
    s64 bufSize; ///< 0x38
    s64 offset; ///< 0x40
    nn::gfx::detail::MemoryPoolImpl<> *pMemoryPool; ///< 0x48
    s64 pDesc; ///< 0x50
    u8 unk58[4]; ///< 0x58
    s32 prevWidth; ///< 0x5C
} needleGfxSetupInfo;
SIZE_ASSERT(needleGfxSetupInfo, 96);
OFFSET_ASSERT(needleGfxSetupInfo, unk0, 0);
OFFSET_ASSERT(needleGfxSetupInfo, flags, 1);
OFFSET_ASSERT(needleGfxSetupInfo, dimension, 2);
OFFSET_ASSERT(needleGfxSetupInfo, unk4, 4);
OFFSET_ASSERT(needleGfxSetupInfo, sampleCount, 6);
OFFSET_ASSERT(needleGfxSetupInfo, unk8, 8);
OFFSET_ASSERT(needleGfxSetupInfo, mipCount, 12);
OFFSET_ASSERT(needleGfxSetupInfo, unk10, 16);
OFFSET_ASSERT(needleGfxSetupInfo, width, 20);
OFFSET_ASSERT(needleGfxSetupInfo, height, 24);
OFFSET_ASSERT(needleGfxSetupInfo, depth, 28);
OFFSET_ASSERT(needleGfxSetupInfo, rowPitch, 32);
OFFSET_ASSERT(needleGfxSetupInfo, unk24, 36);
OFFSET_ASSERT(needleGfxSetupInfo, pBuffer, 40);
OFFSET_ASSERT(needleGfxSetupInfo, pMemory, 48);
OFFSET_ASSERT(needleGfxSetupInfo, bufSize, 56);
OFFSET_ASSERT(needleGfxSetupInfo, offset, 64);
OFFSET_ASSERT(needleGfxSetupInfo, pMemoryPool, 72);
OFFSET_ASSERT(needleGfxSetupInfo, pDesc, 80);
OFFSET_ASSERT(needleGfxSetupInfo, unk58, 88);
OFFSET_ASSERT(needleGfxSetupInfo, prevWidth, 92);

/// Size 0x18.
typedef struct needleGfxShaderBufferView_tag
{
    u8 vftable[16]; ///< 0x0
    s64 pMemory; ///< 0x10
} needleGfxShaderBufferView;
SIZE_ASSERT(needleGfxShaderBufferView, 24);
OFFSET_ASSERT(needleGfxShaderBufferView, vftable, 0);
OFFSET_ASSERT(needleGfxShaderBufferView, pMemory, 16);

/// Size 0x878.
typedef struct needleGfxShaderBuffer_tag
{
    u8 data[2160]; ///< 0x0
    s32 size; ///< 0x870
    u8 unk874[4]; ///< 0x874
} needleGfxShaderBuffer;
SIZE_ASSERT(needleGfxShaderBuffer, 2168);
OFFSET_ASSERT(needleGfxShaderBuffer, data, 0);
OFFSET_ASSERT(needleGfxShaderBuffer, size, 2160);
OFFSET_ASSERT(needleGfxShaderBuffer, unk874, 2164);

/// Size 0x218.
typedef struct needleIndexContext_tag
{
    u8 unk0[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleIndexContext;
SIZE_ASSERT(needleIndexContext, 536);
OFFSET_ASSERT(needleIndexContext, unk0, 0);
OFFSET_ASSERT(needleIndexContext, pDevice, 528);

/// Size 0x20.
typedef struct needleInputElement_tag
{
    s64 nameHash; ///< 0x0
    s32 offset; ///< 0x8
    s32 stride; ///< 0xC
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 unk18; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} needleInputElement;
SIZE_ASSERT(needleInputElement, 32);
OFFSET_ASSERT(needleInputElement, nameHash, 0);
OFFSET_ASSERT(needleInputElement, offset, 8);
OFFSET_ASSERT(needleInputElement, stride, 12);
OFFSET_ASSERT(needleInputElement, unk10, 16);
OFFSET_ASSERT(needleInputElement, unk14, 20);
OFFSET_ASSERT(needleInputElement, unk18, 24);
OFFSET_ASSERT(needleInputElement, unk1c, 28);

/// Size 0x20.
typedef struct needleMipLevelParams_tag
{
    u8 unk0[6]; ///< 0x0
    s16 flags; ///< 0x6
    u8 unk8[4]; ///< 0x8
    s32 format; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 width; ///< 0x14
    s32 height; ///< 0x18
    s32 depth; ///< 0x1C
} needleMipLevelParams;
SIZE_ASSERT(needleMipLevelParams, 32);
OFFSET_ASSERT(needleMipLevelParams, unk0, 0);
OFFSET_ASSERT(needleMipLevelParams, flags, 6);
OFFSET_ASSERT(needleMipLevelParams, unk8, 8);
OFFSET_ASSERT(needleMipLevelParams, format, 12);
OFFSET_ASSERT(needleMipLevelParams, unk10, 16);
OFFSET_ASSERT(needleMipLevelParams, width, 20);
OFFSET_ASSERT(needleMipLevelParams, height, 24);
OFFSET_ASSERT(needleMipLevelParams, depth, 28);

/// Size 0xA8.
typedef struct needleNativeBuffer_tag
{
    u8 unk0[152]; ///< 0x0
    s64 baseAddr; ///< 0x98
    s64 mapAddr; ///< 0xA0
} needleNativeBuffer;
SIZE_ASSERT(needleNativeBuffer, 168);
OFFSET_ASSERT(needleNativeBuffer, unk0, 0);
OFFSET_ASSERT(needleNativeBuffer, baseAddr, 152);
OFFSET_ASSERT(needleNativeBuffer, mapAddr, 160);

/// Size 0x218.
typedef struct needlePipelineContext_tag
{
    u8 unk0[528]; ///< 0x0
    s64 pState; ///< 0x210
} needlePipelineContext;
SIZE_ASSERT(needlePipelineContext, 536);
OFFSET_ASSERT(needlePipelineContext, unk0, 0);
OFFSET_ASSERT(needlePipelineContext, pState, 528);

/// Size 0x218.
typedef struct needlePrimContext_tag
{
    u8 unk0[116]; ///< 0x0
    s16 flags; ///< 0x74
    u8 unk76[10]; ///< 0x76
    s32 stateBits; ///< 0x80
    u8 unk84[396]; ///< 0x84
    s64 pClear; ///< 0x210
} needlePrimContext;
SIZE_ASSERT(needlePrimContext, 536);
OFFSET_ASSERT(needlePrimContext, unk0, 0);
OFFSET_ASSERT(needlePrimContext, flags, 116);
OFFSET_ASSERT(needlePrimContext, unk76, 118);
OFFSET_ASSERT(needlePrimContext, stateBits, 128);
OFFSET_ASSERT(needlePrimContext, unk84, 132);
OFFSET_ASSERT(needlePrimContext, pClear, 528);

/// Size 0x38.
typedef struct needleRasterizerState_tag
{
    u8 unk0[32]; ///< 0x0
    s32 depthBias; ///< 0x20
    f32 depthBiasClamp; ///< 0x24
    f32 slopeScaledBias; ///< 0x28
    s32 depthClipEnable; ///< 0x2C
    s32 frontCcw; ///< 0x30
    s32 multisampleEnable; ///< 0x34
} needleRasterizerState;
SIZE_ASSERT(needleRasterizerState, 56);
OFFSET_ASSERT(needleRasterizerState, unk0, 0);
OFFSET_ASSERT(needleRasterizerState, depthBias, 32);
OFFSET_ASSERT(needleRasterizerState, depthBiasClamp, 36);
OFFSET_ASSERT(needleRasterizerState, slopeScaledBias, 40);
OFFSET_ASSERT(needleRasterizerState, depthClipEnable, 44);
OFFSET_ASSERT(needleRasterizerState, frontCcw, 48);
OFFSET_ASSERT(needleRasterizerState, multisampleEnable, 52);

/// Size 0x28.
typedef struct needleRemoveKey_tag
{
    u8 unk0[16]; ///< 0x0
    nn::gfx::GpuAddress queryAddr; ///< 0x10
    u8 unk20[6]; ///< 0x20
    s16 queryTarget; ///< 0x26
} needleRemoveKey;
SIZE_ASSERT(needleRemoveKey, 40);
OFFSET_ASSERT(needleRemoveKey, unk0, 0);
OFFSET_ASSERT(needleRemoveKey, queryAddr, 16);
OFFSET_ASSERT(needleRemoveKey, unk20, 32);
OFFSET_ASSERT(needleRemoveKey, queryTarget, 38);

/// Size 0x220.
typedef struct needleRenderingDeviceContext_tag
{
    u8 unk0[32]; ///< 0x0
    s32 bInsideCommandList; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pBlendState; ///< 0x28
    s64 pDepthState; ///< 0x30
    s64 pRasterState; ///< 0x38
    s64 pSamplerState; ///< 0x40
    s64 pViewportState; ///< 0x48
    s64 pScissorState; ///< 0x50
    s64 pShaderState; ///< 0x58
    s64 pInputState; ///< 0x60
    s64 pTargetState; ///< 0x68
    s32 slotBits; ///< 0x70
    s16 bindBits; ///< 0x74
    s16 unbindBits; ///< 0x76
    s64 pPipelineState; ///< 0x78
    s32 stateFlags; ///< 0x80
    u8 unk84[396]; ///< 0x84
    s64 pCommandBuffer; ///< 0x210
    s64 bCanEndState; ///< 0x218
} needleRenderingDeviceContext;
SIZE_ASSERT(needleRenderingDeviceContext, 544);
OFFSET_ASSERT(needleRenderingDeviceContext, unk0, 0);
OFFSET_ASSERT(needleRenderingDeviceContext, bInsideCommandList, 32);
OFFSET_ASSERT(needleRenderingDeviceContext, unk24, 36);
OFFSET_ASSERT(needleRenderingDeviceContext, pBlendState, 40);
OFFSET_ASSERT(needleRenderingDeviceContext, pDepthState, 48);
OFFSET_ASSERT(needleRenderingDeviceContext, pRasterState, 56);
OFFSET_ASSERT(needleRenderingDeviceContext, pSamplerState, 64);
OFFSET_ASSERT(needleRenderingDeviceContext, pViewportState, 72);
OFFSET_ASSERT(needleRenderingDeviceContext, pScissorState, 80);
OFFSET_ASSERT(needleRenderingDeviceContext, pShaderState, 88);
OFFSET_ASSERT(needleRenderingDeviceContext, pInputState, 96);
OFFSET_ASSERT(needleRenderingDeviceContext, pTargetState, 104);
OFFSET_ASSERT(needleRenderingDeviceContext, slotBits, 112);
OFFSET_ASSERT(needleRenderingDeviceContext, bindBits, 116);
OFFSET_ASSERT(needleRenderingDeviceContext, unbindBits, 118);
OFFSET_ASSERT(needleRenderingDeviceContext, pPipelineState, 120);
OFFSET_ASSERT(needleRenderingDeviceContext, stateFlags, 128);
OFFSET_ASSERT(needleRenderingDeviceContext, unk84, 132);
OFFSET_ASSERT(needleRenderingDeviceContext, pCommandBuffer, 528);
OFFSET_ASSERT(needleRenderingDeviceContext, bCanEndState, 536);

/// Size 0x10.
typedef struct needleResourceRef_tag
{
    s64 pResource; ///< 0x0
    s64 gpuAddress; ///< 0x8
} needleResourceRef;
SIZE_ASSERT(needleResourceRef, 16);
OFFSET_ASSERT(needleResourceRef, pResource, 0);
OFFSET_ASSERT(needleResourceRef, gpuAddress, 8);

/// Size 0x118.
typedef struct needleResourceShaderAllocView_tag
{
    u8 unk0[272]; ///< 0x0
    s64 pAlloc; ///< 0x110
} needleResourceShaderAllocView;
SIZE_ASSERT(needleResourceShaderAllocView, 280);
OFFSET_ASSERT(needleResourceShaderAllocView, unk0, 0);
OFFSET_ASSERT(needleResourceShaderAllocView, pAlloc, 272);

/// Size 0x18.
typedef struct needleResourceShaderObject_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pBinary; ///< 0x10
} needleResourceShaderObject;
SIZE_ASSERT(needleResourceShaderObject, 24);
OFFSET_ASSERT(needleResourceShaderObject, unk0, 0);
OFFSET_ASSERT(needleResourceShaderObject, pBinary, 16);

/// Size 0x110.
typedef struct needleRsdxBufferBody_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pResource; ///< 0x10
    s64 pOwner; ///< 0x18
    u8 isOwned; ///< 0x20
    u8 unk21[231]; ///< 0x21
    s64 pShaderContainer; ///< 0x108
} needleRsdxBufferBody;
SIZE_ASSERT(needleRsdxBufferBody, 272);
OFFSET_ASSERT(needleRsdxBufferBody, pVtable, 0);
OFFSET_ASSERT(needleRsdxBufferBody, unk8, 8);
OFFSET_ASSERT(needleRsdxBufferBody, pResource, 16);
OFFSET_ASSERT(needleRsdxBufferBody, pOwner, 24);
OFFSET_ASSERT(needleRsdxBufferBody, isOwned, 32);
OFFSET_ASSERT(needleRsdxBufferBody, unk21, 33);
OFFSET_ASSERT(needleRsdxBufferBody, pShaderContainer, 264);

/// Size 0x100.
typedef struct needleRsdxCommandListBody_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[16]; ///< 0x8
    u8 texture; ///< 0x18
    u8 unk19[215]; ///< 0x19
    s64 pResource; ///< 0xF0
    s64 pRenderTarget; ///< 0xF8
} needleRsdxCommandListBody;
SIZE_ASSERT(needleRsdxCommandListBody, 256);
OFFSET_ASSERT(needleRsdxCommandListBody, pVtable, 0);
OFFSET_ASSERT(needleRsdxCommandListBody, unk8, 8);
OFFSET_ASSERT(needleRsdxCommandListBody, texture, 24);
OFFSET_ASSERT(needleRsdxCommandListBody, unk19, 25);
OFFSET_ASSERT(needleRsdxCommandListBody, pResource, 240);
OFFSET_ASSERT(needleRsdxCommandListBody, pRenderTarget, 248);

/// Size 0x218.
typedef struct needleSceneState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pState; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 clearMask; ///< 0x20
    u8 unk24[492]; ///< 0x24
    s64 pCommandList; ///< 0x210
} needleSceneState;
SIZE_ASSERT(needleSceneState, 536);
OFFSET_ASSERT(needleSceneState, unk0, 0);
OFFSET_ASSERT(needleSceneState, pState, 16);
OFFSET_ASSERT(needleSceneState, unk18, 24);
OFFSET_ASSERT(needleSceneState, clearMask, 32);
OFFSET_ASSERT(needleSceneState, unk24, 36);
OFFSET_ASSERT(needleSceneState, pCommandList, 528);

/// Size 0x48.
typedef struct needleShaderAllocInfo_tag
{
    u8 ofsMemory[8]; ///< 0x0
    s64 sizeMemory; ///< 0x8
    s64 submitOffset; ///< 0x10
    s64 submitSize; ///< 0x18
    s64 memory0; ///< 0x20
    s64 memory1; ///< 0x28
    s64 memory2; ///< 0x30
    s64 memory3; ///< 0x38
    s64 pGraphicsMemory; ///< 0x40
} needleShaderAllocInfo;
SIZE_ASSERT(needleShaderAllocInfo, 72);
OFFSET_ASSERT(needleShaderAllocInfo, ofsMemory, 0);
OFFSET_ASSERT(needleShaderAllocInfo, sizeMemory, 8);
OFFSET_ASSERT(needleShaderAllocInfo, submitOffset, 16);
OFFSET_ASSERT(needleShaderAllocInfo, submitSize, 24);
OFFSET_ASSERT(needleShaderAllocInfo, memory0, 32);
OFFSET_ASSERT(needleShaderAllocInfo, memory1, 40);
OFFSET_ASSERT(needleShaderAllocInfo, memory2, 48);
OFFSET_ASSERT(needleShaderAllocInfo, memory3, 56);
OFFSET_ASSERT(needleShaderAllocInfo, pGraphicsMemory, 64);

/// Size 0x40.
typedef struct needleShaderInitDesc_tag
{
    u8 ofsMemory[16]; ///< 0x0
    s64 submitOffset; ///< 0x10
    s64 submitSize; ///< 0x18
    s64 memory0; ///< 0x20
    s64 memory1; ///< 0x28
    s64 memory2; ///< 0x30
    s64 memory3; ///< 0x38
} needleShaderInitDesc;
SIZE_ASSERT(needleShaderInitDesc, 64);
OFFSET_ASSERT(needleShaderInitDesc, ofsMemory, 0);
OFFSET_ASSERT(needleShaderInitDesc, submitOffset, 16);
OFFSET_ASSERT(needleShaderInitDesc, submitSize, 24);
OFFSET_ASSERT(needleShaderInitDesc, memory0, 32);
OFFSET_ASSERT(needleShaderInitDesc, memory1, 40);
OFFSET_ASSERT(needleShaderInitDesc, memory2, 48);
OFFSET_ASSERT(needleShaderInitDesc, memory3, 56);

/// Size 0x40.
typedef struct needleShaderMemoryDesc_tag
{
    u8 ofsMemory[8]; ///< 0x0
    s64 sizeMemory; ///< 0x8
    u8 data[16]; ///< 0x10
    s64 offset; ///< 0x20
    s64 size; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 flags; ///< 0x38
} needleShaderMemoryDesc;
SIZE_ASSERT(needleShaderMemoryDesc, 64);
OFFSET_ASSERT(needleShaderMemoryDesc, ofsMemory, 0);
OFFSET_ASSERT(needleShaderMemoryDesc, sizeMemory, 8);
OFFSET_ASSERT(needleShaderMemoryDesc, data, 16);
OFFSET_ASSERT(needleShaderMemoryDesc, offset, 32);
OFFSET_ASSERT(needleShaderMemoryDesc, size, 40);
OFFSET_ASSERT(needleShaderMemoryDesc, unk30, 48);
OFFSET_ASSERT(needleShaderMemoryDesc, flags, 56);

/// Size 0x60.
typedef struct needleStateObject_tag
{
    u8 unk0[92]; ///< 0x0
    s32 stateId; ///< 0x5C
} needleStateObject;
SIZE_ASSERT(needleStateObject, 96);
OFFSET_ASSERT(needleStateObject, unk0, 0);
OFFSET_ASSERT(needleStateObject, stateId, 92);

/// Size 0x218.
typedef struct needleSubmitItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pDevice; ///< 0x18
    u8 unk20[496]; ///< 0x20
    s64 pSyncList; ///< 0x210
} needleSubmitItem;
SIZE_ASSERT(needleSubmitItem, 536);
OFFSET_ASSERT(needleSubmitItem, unk0, 0);
OFFSET_ASSERT(needleSubmitItem, pDevice, 24);
OFFSET_ASSERT(needleSubmitItem, unk20, 32);
OFFSET_ASSERT(needleSubmitItem, pSyncList, 528);

/// Size 0x1F0.
typedef struct needleSubresourceUpdater_tag
{
    u8 unk0[488]; ///< 0x0
    s64 pCommandBuffer; ///< 0x1E8
} needleSubresourceUpdater;
SIZE_ASSERT(needleSubresourceUpdater, 496);
OFFSET_ASSERT(needleSubresourceUpdater, unk0, 0);
OFFSET_ASSERT(needleSubresourceUpdater, pCommandBuffer, 488);

/// Size 0x18.
typedef struct needleTargetDesc_tag
{
    u8 unk0[16]; ///< 0x0
    s32 mode; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleTargetDesc;
SIZE_ASSERT(needleTargetDesc, 24);
OFFSET_ASSERT(needleTargetDesc, unk0, 0);
OFFSET_ASSERT(needleTargetDesc, mode, 16);
OFFSET_ASSERT(needleTargetDesc, unk14, 20);

/// Size 0x18.
typedef struct needleTargetSetDesc_tag
{
    s32 targetNum; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s32 mode; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleTargetSetDesc;
SIZE_ASSERT(needleTargetSetDesc, 24);
OFFSET_ASSERT(needleTargetSetDesc, targetNum, 0);
OFFSET_ASSERT(needleTargetSetDesc, unk4, 4);
OFFSET_ASSERT(needleTargetSetDesc, mode, 16);
OFFSET_ASSERT(needleTargetSetDesc, unk14, 20);

/// Size 0x70.
typedef struct needleTextureDesc_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pResource; ///< 0x60
    s64 pFormat; ///< 0x68
} needleTextureDesc;
SIZE_ASSERT(needleTextureDesc, 112);
OFFSET_ASSERT(needleTextureDesc, unk0, 0);
OFFSET_ASSERT(needleTextureDesc, pResource, 96);
OFFSET_ASSERT(needleTextureDesc, pFormat, 104);

/// Size 0x20.
typedef struct needleUniformBlockRef_tag
{
    u8 pBuffer[8]; ///< 0x0
    s64 offset; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 size; ///< 0x18
} needleUniformBlockRef;
SIZE_ASSERT(needleUniformBlockRef, 32);
OFFSET_ASSERT(needleUniformBlockRef, pBuffer, 0);
OFFSET_ASSERT(needleUniformBlockRef, offset, 8);
OFFSET_ASSERT(needleUniformBlockRef, unk10, 16);
OFFSET_ASSERT(needleUniformBlockRef, size, 24);

/// Size 0x218.
typedef struct needleVertexContext_tag
{
    u8 unk0[528]; ///< 0x0
    s64 pDevice; ///< 0x210
} needleVertexContext;
SIZE_ASSERT(needleVertexContext, 536);
OFFSET_ASSERT(needleVertexContext, unk0, 0);
OFFSET_ASSERT(needleVertexContext, pDevice, 528);

/// Size 0x40.
typedef struct nxGfxShaderBinaryHeader_tag
{
    u8 size; ///< 0x0
    s8 magicN; ///< 0x1
    s8 magicS; ///< 0x2
    s8 magicH; ///< 0x3
    u8 unk4; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 unk8; ///< 0x8
    u8 unk9[3]; ///< 0x9
    u8 unkc; ///< 0xC
    u8 unkd[35]; ///< 0xD
    s32 dataOffset; ///< 0x30
    s32 codeOffset; ///< 0x34
    s32 codeSize; ///< 0x38
    s32 totalSize; ///< 0x3C
} nxGfxShaderBinaryHeader;
SIZE_ASSERT(nxGfxShaderBinaryHeader, 64);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, size, 0);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, magicN, 1);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, magicS, 2);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, magicH, 3);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, unk4, 4);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, unk5, 5);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, unk8, 8);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, unk9, 9);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, unkc, 12);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, unkd, 13);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, dataOffset, 48);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, codeOffset, 52);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, codeSize, 56);
OFFSET_ASSERT(nxGfxShaderBinaryHeader, totalSize, 60);

/// Size 0x190.
typedef struct nxGfxShaderPool_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHeap; ///< 0x10
    u8 unk18[360]; ///< 0x18
    s64 poolSize; ///< 0x180
    s64 pBuffer; ///< 0x188
} nxGfxShaderPool;
SIZE_ASSERT(nxGfxShaderPool, 400);
OFFSET_ASSERT(nxGfxShaderPool, unk0, 0);
OFFSET_ASSERT(nxGfxShaderPool, pHeap, 16);
OFFSET_ASSERT(nxGfxShaderPool, unk18, 24);
OFFSET_ASSERT(nxGfxShaderPool, poolSize, 384);
OFFSET_ASSERT(nxGfxShaderPool, pBuffer, 392);

/// Size 0x80.
typedef struct nxGfxTextureDesc1d_tag
{
    s32 format; ///< 0x0
    s32 width; ///< 0x4
    s32 layers; ///< 0x8
    s32 meshId; ///< 0xC
    s32 target; ///< 0x10
    s32 mipCount; ///< 0x14
    u8 unk18[2]; ///< 0x18
    s8 usageBits; ///< 0x1A
    u8 unk1b[1]; ///< 0x1B
    s32 flags; ///< 0x1C
    u8 unk20[72]; ///< 0x20
    u8 unk68; ///< 0x68
    u8 unk69[15]; ///< 0x69
    u8 unk78; ///< 0x78
    u8 unk79[7]; ///< 0x79
} nxGfxTextureDesc1d;
SIZE_ASSERT(nxGfxTextureDesc1d, 128);
OFFSET_ASSERT(nxGfxTextureDesc1d, format, 0);
OFFSET_ASSERT(nxGfxTextureDesc1d, width, 4);
OFFSET_ASSERT(nxGfxTextureDesc1d, layers, 8);
OFFSET_ASSERT(nxGfxTextureDesc1d, meshId, 12);
OFFSET_ASSERT(nxGfxTextureDesc1d, target, 16);
OFFSET_ASSERT(nxGfxTextureDesc1d, mipCount, 20);
OFFSET_ASSERT(nxGfxTextureDesc1d, unk18, 24);
OFFSET_ASSERT(nxGfxTextureDesc1d, usageBits, 26);
OFFSET_ASSERT(nxGfxTextureDesc1d, unk1b, 27);
OFFSET_ASSERT(nxGfxTextureDesc1d, flags, 28);
OFFSET_ASSERT(nxGfxTextureDesc1d, unk20, 32);
OFFSET_ASSERT(nxGfxTextureDesc1d, unk68, 104);
OFFSET_ASSERT(nxGfxTextureDesc1d, unk69, 105);
OFFSET_ASSERT(nxGfxTextureDesc1d, unk78, 120);
OFFSET_ASSERT(nxGfxTextureDesc1d, unk79, 121);

/// Size 0x90.
typedef struct nxGfxTextureDesc3d_tag
{
    s32 format; ///< 0x0
    s32 width; ///< 0x4
    s32 height; ///< 0x8
    s32 depth; ///< 0xC
    s32 meshId; ///< 0x10
    s32 target; ///< 0x14
    s32 mipCount; ///< 0x18
    u8 unk1c[2]; ///< 0x1C
    s8 usageBits; ///< 0x1E
    u8 unk1f[1]; ///< 0x1F
    s32 flags; ///< 0x20
    u8 unk24[84]; ///< 0x24
    u8 unk78; ///< 0x78
    u8 unk79[15]; ///< 0x79
    u8 unk88; ///< 0x88
    u8 unk89[7]; ///< 0x89
} nxGfxTextureDesc3d;
SIZE_ASSERT(nxGfxTextureDesc3d, 144);
OFFSET_ASSERT(nxGfxTextureDesc3d, format, 0);
OFFSET_ASSERT(nxGfxTextureDesc3d, width, 4);
OFFSET_ASSERT(nxGfxTextureDesc3d, height, 8);
OFFSET_ASSERT(nxGfxTextureDesc3d, depth, 12);
OFFSET_ASSERT(nxGfxTextureDesc3d, meshId, 16);
OFFSET_ASSERT(nxGfxTextureDesc3d, target, 20);
OFFSET_ASSERT(nxGfxTextureDesc3d, mipCount, 24);
OFFSET_ASSERT(nxGfxTextureDesc3d, unk1c, 28);
OFFSET_ASSERT(nxGfxTextureDesc3d, usageBits, 30);
OFFSET_ASSERT(nxGfxTextureDesc3d, unk1f, 31);
OFFSET_ASSERT(nxGfxTextureDesc3d, flags, 32);
OFFSET_ASSERT(nxGfxTextureDesc3d, unk24, 36);
OFFSET_ASSERT(nxGfxTextureDesc3d, unk78, 120);
OFFSET_ASSERT(nxGfxTextureDesc3d, unk79, 121);
OFFSET_ASSERT(nxGfxTextureDesc3d, unk88, 136);
OFFSET_ASSERT(nxGfxTextureDesc3d, unk89, 137);

/// Size 0x88.
typedef struct nxGfxTextureMeasure1d_tag
{
    u8 unk0[1]; ///< 0x0
    u8 dimension; ///< 0x1
    s16 levelCount; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 width; ///< 0x6
    s16 depth; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 rowPitch; ///< 0xC
    s32 size; ///< 0x10
    s32 sliceSize; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 layers; ///< 0x20
    u8 unk24[28]; ///< 0x24
    s64 pData; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s32 storageSize; ///< 0x58
    s32 format; ///< 0x5C
    s32 sampleCount; ///< 0x60
    s32 arrayCount; ///< 0x64
    s32 texWidth; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 dataSize; ///< 0x70
    s64 alignment; ///< 0x78
    u8 isStorage; ///< 0x80
    u8 unk81[7]; ///< 0x81
} nxGfxTextureMeasure1d;
SIZE_ASSERT(nxGfxTextureMeasure1d, 136);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unk0, 0);
OFFSET_ASSERT(nxGfxTextureMeasure1d, dimension, 1);
OFFSET_ASSERT(nxGfxTextureMeasure1d, levelCount, 2);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unk4, 4);
OFFSET_ASSERT(nxGfxTextureMeasure1d, width, 6);
OFFSET_ASSERT(nxGfxTextureMeasure1d, depth, 8);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unka, 10);
OFFSET_ASSERT(nxGfxTextureMeasure1d, rowPitch, 12);
OFFSET_ASSERT(nxGfxTextureMeasure1d, size, 16);
OFFSET_ASSERT(nxGfxTextureMeasure1d, sliceSize, 20);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unk18, 24);
OFFSET_ASSERT(nxGfxTextureMeasure1d, layers, 32);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unk24, 36);
OFFSET_ASSERT(nxGfxTextureMeasure1d, pData, 64);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unk48, 72);
OFFSET_ASSERT(nxGfxTextureMeasure1d, storageSize, 88);
OFFSET_ASSERT(nxGfxTextureMeasure1d, format, 92);
OFFSET_ASSERT(nxGfxTextureMeasure1d, sampleCount, 96);
OFFSET_ASSERT(nxGfxTextureMeasure1d, arrayCount, 100);
OFFSET_ASSERT(nxGfxTextureMeasure1d, texWidth, 104);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unk6c, 108);
OFFSET_ASSERT(nxGfxTextureMeasure1d, dataSize, 112);
OFFSET_ASSERT(nxGfxTextureMeasure1d, alignment, 120);
OFFSET_ASSERT(nxGfxTextureMeasure1d, isStorage, 128);
OFFSET_ASSERT(nxGfxTextureMeasure1d, unk81, 129);

/// Size 0x88.
typedef struct nxGfxTextureMeasure3d_tag
{
    u8 unk0[1]; ///< 0x0
    u8 kind; ///< 0x1
    s16 arrayCount; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 samples; ///< 0x6
    s16 layerCount; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 width; ///< 0xC
    s32 height; ///< 0x10
    s32 depth; ///< 0x14
    s32 pitch; ///< 0x18
    s32 tileMode; ///< 0x1C
    u8 unk20[32]; ///< 0x20
    s64 pSizeInfo; ///< 0x40
    u8 unk48[16]; ///< 0x48
    s32 storageSize; ///< 0x58
    s32 format; ///< 0x5C
    s32 slotSize; ///< 0x60
    s32 slotCount; ///< 0x64
    s32 flags; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s64 mipDataSize; ///< 0x70
    s64 mipAlign; ///< 0x78
    u8 isTiled; ///< 0x80
    u8 unk81[7]; ///< 0x81
} nxGfxTextureMeasure3d;
SIZE_ASSERT(nxGfxTextureMeasure3d, 136);
OFFSET_ASSERT(nxGfxTextureMeasure3d, unk0, 0);
OFFSET_ASSERT(nxGfxTextureMeasure3d, kind, 1);
OFFSET_ASSERT(nxGfxTextureMeasure3d, arrayCount, 2);
OFFSET_ASSERT(nxGfxTextureMeasure3d, unk4, 4);
OFFSET_ASSERT(nxGfxTextureMeasure3d, samples, 6);
OFFSET_ASSERT(nxGfxTextureMeasure3d, layerCount, 8);
OFFSET_ASSERT(nxGfxTextureMeasure3d, unka, 10);
OFFSET_ASSERT(nxGfxTextureMeasure3d, width, 12);
OFFSET_ASSERT(nxGfxTextureMeasure3d, height, 16);
OFFSET_ASSERT(nxGfxTextureMeasure3d, depth, 20);
OFFSET_ASSERT(nxGfxTextureMeasure3d, pitch, 24);
OFFSET_ASSERT(nxGfxTextureMeasure3d, tileMode, 28);
OFFSET_ASSERT(nxGfxTextureMeasure3d, unk20, 32);
OFFSET_ASSERT(nxGfxTextureMeasure3d, pSizeInfo, 64);
OFFSET_ASSERT(nxGfxTextureMeasure3d, unk48, 72);
OFFSET_ASSERT(nxGfxTextureMeasure3d, storageSize, 88);
OFFSET_ASSERT(nxGfxTextureMeasure3d, format, 92);
OFFSET_ASSERT(nxGfxTextureMeasure3d, slotSize, 96);
OFFSET_ASSERT(nxGfxTextureMeasure3d, slotCount, 100);
OFFSET_ASSERT(nxGfxTextureMeasure3d, flags, 104);
OFFSET_ASSERT(nxGfxTextureMeasure3d, unk6c, 108);
OFFSET_ASSERT(nxGfxTextureMeasure3d, mipDataSize, 112);
OFFSET_ASSERT(nxGfxTextureMeasure3d, mipAlign, 120);
OFFSET_ASSERT(nxGfxTextureMeasure3d, isTiled, 128);
OFFSET_ASSERT(nxGfxTextureMeasure3d, unk81, 129);

extern "C" {
extern u32 NEEDLE_BLEND_FACTOR_TABLE[19] HIDDEN;
extern u32 NEEDLE_BLEND_FUNCTION_TABLE[5] HIDDEN;
extern u32 needleClearFormatCodeTable[86] HIDDEN;
extern void *nxGfxShaderBinaryVtable;
extern void *nxGfxShaderPoolVtablePtr HIDDEN;
extern void *nxGfxShaderVtablePtr HIDDEN;
extern void *nxGfxVertexShaderVtablePtr HIDDEN;
extern void *nxGfxShaderInfoOffsetTable HIDDEN;
extern void *nxGfxPixelShaderVtablePtr HIDDEN;
extern void *nxGfxComputeShaderVtablePtr HIDDEN;
extern s64 needleRsdxDevice11ContextVtbl HIDDEN;
extern void *needleInputSlotSetFuncs HIDDEN;
extern s32 *nxGfxWaitDrawEnabledPtr HIDDEN;
extern s64 needleRsdxDevice11MemoryBlockVtbl HIDDEN;
extern s32 needleRsdxDevice11MemoryBlockCount;
extern void *nxDefaultTextureMemoryType;
extern void *needleTraceSlot0;
extern void *needleTraceSlot1;
extern void *needleTraceSlot2;
extern void *needleTraceSlot3;
extern void *needleTraceSlot4;
extern void *nxNvnMemoryPoolGetFlags;
extern void *nxNvnTextureBuilderGetStorageSize;
extern void *needleFormatClassEntry;
extern void *needleFormatSizeEntry;
extern void *needleFormatCodeEntry;
extern void *needleFormatWidthEntry;
extern void *nxNvnTextureBuilderSetMemoryPool;
extern void *needleFormatHeightEntry;
extern void *needleFormatDepthEntry;
extern void *needleFormatLevelEntry;
extern void *needleFormatAspectEntry;
extern void *needleBlendFunctionTable;
extern void *needleClearStateImport2;
extern void *nxGfxSetBlendColorFnRef;
extern void *nxGfxBindBlendStateFnRef;
extern void *nxGfxBindPolygonStateFnRef;
extern void *nxGfxBindColorStateFnRef;
extern void *nxGfxBarrierFnRef;
extern void *needleClearStateImport3;
extern void *needleSetVertexBufferImport;
extern void *needleInputSlotGlobal;
extern void *needleTraceSlot7;
extern void *needleUpdateBlendImport0;
extern void *needleUpdateBlendImport1;
extern void *needleUpdateBlendImport2;
extern void *nxGfxDepthStencilStateSetDepthTestEnableFnRef;
extern void *needleRenderSettingEntry;
extern void *nxGfxDepthStencilStateSetStencilTestEnableFnRef;
extern void *needleInputLayoutGlobal;
extern void *nxGfxDepthStencilStateSetDepthFuncFnRef;
extern void *needleSetVertexBufferImport2;
extern void *nxGfxDepthStencilStateSetStencilFuncFnRef;
extern void *nxGfxDepthStencilStateSetStencilOpFnRef;
extern void *nxGfxBindDepthStencilStateFnRef;
extern void *needleUpdateBlendImport3;
extern void *needleDeviceSettingEntry;
extern void *nxGfxSetStencilMaskFnRef;
extern void *needleDeviceRenderDataEntry;
extern void *nxGfxSetStencilRefFnRef;
extern void *needleTraceSlot9;
extern void *needleClearColorStateEntry;
extern void *needleGraphicsStateTable;
extern void *needleResolveSubresourceEntry;
extern void *needleClearAspectEntry;
extern void *nxNvnCommandBufferSetCopyRowStride;
extern void *nxNvnCommandBufferSetCopyImageStride;
}

namespace hh { namespace needle { s64 DeviceIsEnabled(); } }
namespace hh { namespace needle { void DeviceBegin(); } }
namespace hh { namespace needle { void DeviceEnd(); } }
namespace hh { namespace needle { u32 *nxOsTextureCopyMipData(needleGfxDeviceSetup *a0, s64 a1, s64 a2, s64 a3); } }
namespace hh { namespace needle { s64 TraceDrawCommand(needleGfxDeviceTrace *a0, s64 a1, needleMipLevelParams *a2); } }
namespace hh { namespace needle { void CopyLevelResources(needleGfxDeviceCopy *a0, s64 a1, s64 a2, s64 a3); } }
namespace hh { namespace needle { s64 nxGfxShaderPoolCreate(needleGfxShaderBuffer *a0, s64 a1, needleShaderMemoryDesc *a2, u64 *a3, u32 **a4); } }
namespace hh { namespace needle { u64 *nxGfxShaderPoolInitialize(needleGfxShaderBufferView *a0); } }
namespace hh { namespace needle { s64 nxGfxShaderPoolAllocMemory(nxGfxShaderPool *a0, s64 a1, u64 a2); } }
namespace hh { namespace needle { s32 nxGfxTextureMeasureSetup3d(nxGfxTextureMeasure3d *a0, nxGfxTextureDesc3d *a1); } }
namespace hh { namespace needle { s32 nxGfxTextureMemorySetup3d(s64 a1, needleGfxSetupInfo *a2, u64 *a3, s64 *a4); } }
namespace hh { namespace needle { s32 nxGfxTextureMemorySetup2d(s64 a1, needleGfxSetupInfo *a2, u64 *a3, s64 *a4); } }
namespace hh { namespace needle { s32 nxGfxTextureMeasureSetup1d(nxGfxTextureMeasure1d *a0, nxGfxTextureDesc1d *a1); } }
namespace hh { namespace needle { s32 nxGfxTextureMemorySetup1d(s64 a1, needleGfxSetupInfo *a2, u64 *a3, s64 *a4); } }
namespace hh { namespace needle { s32 nxGfxVertexShaderCreateArray(s64 a1, u64 *a2, u32 a3, needleResource **a4, s64 a5, u64 *a6, needleResource *a7); } }
namespace hh { namespace needle { bool DeviceCreateVertexShaders(s64 a1, u32 **a2, u64 *a3, u32 a4, s64 *a5, needleShaderInitDesc *a6, s64 a7) HIDDEN; } }
namespace hh { namespace needle { s64 DeviceDestroyVertexShaders(s64 a1, u32 **a2, u64 *a3, u32 a4, s64 *a5, needleShaderAllocInfo *a6) HIDDEN; } }
namespace hh { namespace needle { s32 nxGfxVertexShaderMeasure(s64 a0, u32 *a1, u64 a2, needleShaderPackCreateInfo *a3); } }
namespace hh { namespace needle { bool nxGfxVertexShaderBinaryParse(needleArena *pArena, nxGfxShaderBinaryHeader *pBinary, u64 size); } }
namespace hh { namespace needle { s32 nxGfxVertexShaderSetup(s64 a0, u32 *a1, u64 a2, needleShaderInitDesc *a3); } }
namespace hh { namespace needle { s64 nxGfxVertexShaderPostSetup(s64 a0, u32 *a1, u64 a2, needleShaderAllocInfo *a3, s64 a4); } }
namespace hh { namespace needle { s32 nxGfxPixelShaderCreateArray(s64 a1, u64 *a2, u32 a3, needleResource **a4, s64 a5, u64 *a6, needleResource *a7); } }
namespace hh { namespace needle { bool DeviceCreatePixelShaders(s64 a1, u32 **a2, u64 *a3, u32 a4, s64 *a5, needleShaderInitDesc *a6, s64 a7) HIDDEN; } }
namespace hh { namespace needle { s64 DeviceDestroyPixelShaders(s64 a1, u32 **a2, u64 *a3, u32 a4, s64 *a5, needleShaderAllocInfo *a6) HIDDEN; } }
namespace hh { namespace needle { s32 nxGfxPixelShaderMeasure(s64 a0, u32 *a1, u64 a2, needleShaderPackCreateInfo *a3); } }
namespace hh { namespace needle { bool nxGfxPixelShaderBinaryParse(needleArena *pArena, nxGfxShaderBinaryHeader *pBinary, u64 size); } }
namespace hh { namespace needle { s32 nxGfxPixelShaderSetup(s64 a0, u32 *a1, u64 a2, needleShaderInitDesc *a3); } }
namespace hh { namespace needle { s64 nxGfxPixelShaderPostSetup(s64 a0, u32 *a1, u64 a2, needleShaderAllocInfo *a3, s64 a4); } }
namespace hh { namespace needle { s32 nxGfxComputeShaderCreateArray(s64 a1, u64 *a2, u32 a3, needleResource **a4, s64 a5, u64 *a6, needleResource *a7); } }
namespace hh { namespace needle { bool DeviceCreateGeometryShaders(s64 a1, u32 **a2, u64 *a3, u32 a4, s64 *a5, needleShaderInitDesc *a6, s64 a7) HIDDEN; } }
namespace hh { namespace needle { s64 DeviceDestroyGeometryShaders(s64 a1, u32 **a2, u64 *a3, u32 a4, s64 *a5, needleShaderAllocInfo *a6) HIDDEN; } }
namespace hh { namespace needle { s32 nxGfxComputeShaderMeasure(s64 a0, u32 *a1, u64 a2, needleShaderPackCreateInfo *a3); } }
namespace hh { namespace needle { bool nxGfxComputeShaderBinaryParse(needleArena *pArena, nxGfxShaderBinaryHeader *pBinary, u64 size); } }
namespace hh { namespace needle { s32 nxGfxComputeShaderSetup(s64 a0, u32 *a1, u64 a2, needleShaderInitDesc *a3); } }
namespace hh { namespace needle { s64 nxGfxComputeShaderPostSetup(s64 a0, u32 *a1, u64 a2, needleShaderAllocInfo *a3, s64 a4); } }
namespace hh { namespace needle { s64 ContextSetInputLayout(needleContextLayout *ctx, needleContextLayoutDesc *layout); } }
namespace hh { namespace needle { void SetVertexBuffers(needleDevice11Context *pContext, s32 startSlot, s32 numBuffers, void **ppBuffers, s32 *pStrides, u32 *pOffsets); } }
namespace hh { namespace needle { void SetIndexBuffer(needleDevice11IndexBuffer *pContext, needleResourceRef *pResource, s32 format, u32 offset); } }
namespace hh { namespace needle { s64 SetInputLayout(needleDevice11Context *pContext, s64 layout); } }
namespace hh { namespace needle { s64 GetMemoryAlignment(needleAlignedAllocator *pAllocator, u32 index); } }
namespace hh { namespace needle { s64 ContextAllocBuffer(needleGfxDeviceBuffer *pBuffer, u32 kind, u64 size, u64 *pSlice); } }
namespace hh { namespace needle { void SetVertexBufferMemory(needleGfxDeviceBufferResize *a0, u32 a1, u64 a2, s64 a3); } }
namespace hh { namespace needle { s64 GetNativeDevice(needleDevice11CmdContext *pContext); } }
namespace hh { namespace needle { s64 SetVertexBufferMemoryDirect(needleDevice11Context *pContext, s32 slot, needleResourceRef *pResource, s32 format, s64 offset); } }
namespace hh { namespace needle { s64 SetIndexBufferMemoryDirect(needleDevice11IndexBuffer *pContext, needleResourceRef *pResource, s64 offset); } }
namespace hh { namespace needle { void SetVertexUniformBlock(needleContextVertexBuffer *a0, s64 a1, needleUniformBlockRef *a2); } }
namespace hh { namespace needle { void ContextSetVertexUniformBlocks(needleContextUniformBlocks *ctx, u32 startSlot, u32 count, s64 *buffers); } }
namespace hh { namespace needle { void ContextSetVertexUniformBlock(needleContextVertexUnbind *a0, u32 a1, s64 a2, u32 a3); } }
namespace hh { namespace needle { void nxGfxContextSetVertexShader(needleContextVertexShader *context, s64 shader, s64 classInstances, s32 numClassInstances); } }
namespace hh { namespace needle { void ContextSetVertexTextures(needleContextVertexTextures *ctx, u32 startSlot, u32 count, s64 *textures); } }
namespace hh { namespace needle { void ContextSetVertexSamplers(needleContextVertexTextures *ctx, u32 startSlot, u32 count, s64 *samplers); } }
namespace hh { namespace needle { void SetPixelUniformBlock(needleContextVertexSampler *a0, s64 a1, needleUniformBlockRef *a2); } }
namespace hh { namespace needle { void ContextSetPixelUniformBlocks(needleContextUniformBlocks *ctx, u32 startSlot, u32 count, s64 *buffers); } }
namespace hh { namespace needle { void ContextSetPixelUniformBlock(needleContextPixelUnbind *a0, u32 a1, s64 a2, u32 a3); } }
namespace hh { namespace needle { void nxGfxContextSetPixelShader(needleContextPixelShader *context, s64 shader, s64 classInstances, s32 numClassInstances); } }
namespace hh { namespace needle { void ContextSetPixelTextures(needleContextPixelTextures *ctx, u32 startSlot, u32 count, s64 *textures); } }
namespace hh { namespace needle { void ContextSetPixelSamplers(needleContextPixelTextures *ctx, u32 startSlot, u32 count, s64 *samplers); } }
namespace hh { namespace needle { void SetComputeUniformBlock(needleContextPixelSampler *a0, s64 a1, needleUniformBlockRef *a2); } }
namespace hh { namespace needle { void ContextSetComputeUniformBlocks(needleContextUniformBlocks *ctx, u32 startSlot, u32 count, s64 *buffers); } }
namespace hh { namespace needle { void ContextSetComputeUniformBlock(needleContextComputeUnbind *a0, u32 a1, s64 a2, u32 a3); } }
namespace hh { namespace needle { void nxGfxContextSetComputeShader(needleContextComputeShader *context, s64 shader, s64 classInstances, s32 numClassInstances); } }
namespace hh { namespace needle { void ContextSetComputeTextures(needleContextComputeTextures *ctx, u32 startSlot, u32 count, s64 *textures); } }
namespace hh { namespace needle { void ContextSetComputeSamplers(needleContextComputeTextures *ctx, u32 startSlot, u32 count, s64 *samplers); } }
namespace hh { namespace needle { void SetUnorderedAccessViews(s64 result, u32 a1, u32 a3, s64 *a4); } }
namespace hh { namespace needle { void SetRenderTargetsAndUavs(needleDevice11Context *pContext, u32 count, u64 *ppTargets, s64 depthStencil, u32 uavStartSlot, u32 uavCount, s64 *ppUavs); } }
namespace hh { namespace needle { s64 SetRenderTargets(needleDevice11Context *pContext, u32 count, u64 *ppTargets, s64 depthStencil); } }
namespace hh { namespace needle { s64 WaitDrawDone(needleDevice11StateBlock *pState); } }
namespace hh { namespace needle { void ClearState(needleDevice11StateBlock *pState, s64 pCommandList, s32 commandListType, char fullReset); } }
namespace hh { namespace needle { s64 ApplyBlendState(needleDevice11StateBlock *pState, needleBlendDesc *pBlendDesc); } }
namespace hh { namespace needle { void nxGfxContextDrawIndexed(s64 a1, u32 a2, u32 a3, u32 a4); } }
namespace hh { namespace needle { void nxGfxContextDraw(s64 device, u32 vertexCount, u32 firstVertex); } }
namespace hh { namespace needle { s64 nxGfxContextDispatch(needleGfxDeviceDispatch *context, u32 groupsX, u32 groupsY, u32 groupsZ); } }
namespace hh { namespace needle { void nxGfxContextDrawIndexedInstanced(s64 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6); } }
namespace hh { namespace needle { void nxGfxContextDrawInstancedIndirect(s64 a0, needleNativeBuffer *a1, u32 a2); } }
namespace hh { namespace needle { void nxGfxContextDrawIndexedInstancedIndirect(s64 a0, needleNativeBuffer *a1, u32 a2); } }
namespace hh { namespace needle { void UpdateBlendState(needleDevice11StateBlock *pState, s64 pCommandList, needleBlendDesc *pBlendDesc); } }
namespace hh { namespace needle { s64 UpdateStateBlock(needleCommandListStateBinding *a0, needleStateObject *a1, s32 a2); } }
namespace hh { namespace needle { s64 SetDeviceRenderSettings(needleDevice11Context *a0, needleRasterizerState *a1); } }
namespace hh { namespace needle { void SetViewportsCore(needleDeviceContext *a0, s32 a1, hh::needle::HandlePair *a2); } }
namespace hh { namespace needle { void SetScissorRectsCore(s64 a1, u32 a2, u32 *a3); } }
namespace hh { namespace needle { void nxGfxContextCopySubresourceRegion(needleSubresourceUpdater *a0, needleTargetDesc *a1, u32 a2, u32 a3, u32 a4, u32 a5, needleTargetSetDesc *a6, u32 a7, needleDrawRange *a8); } }
namespace hh { namespace needle { s32 InitResourceView(void *a0, void *a1, void *a2); } }
namespace hh { namespace needle { void CopyResource(s64 a1, needleTargetDesc *a2, u32 a3, u32 a4, u32 a5, u32 a6, needleTargetSetDesc *a7, u32 a8, needleDrawRange *a9); } }
namespace hh { namespace needle { void nxGfxContextCopyResource(needleGfxContext *a0, needleDrawItem *a1, needleDrawItem *a2); } }
namespace hh { namespace needle { void CopyView(s64 a1, needleDrawItem *a2, needleDrawItem *a3); } }
namespace hh { namespace needle { s64 ClearColorView(needleIndexContext *a0, needleBufferInitDesc *a1, needleBufferSlots *a2); } }
namespace hh { namespace needle { s64 GetFormatDesc(needleTextureDesc *a0, needleFormatDesc *a1); } }
namespace hh { namespace needle { s64 ClearDepthStencilView(needleVertexContext *a0, needleBufferInitDesc *a1, needleBufferSlots *a2); } }
namespace hh { namespace needle { void ContextUpdateSubresource(needleSubmitItem *context, s64 resource, u32 subresource, needleDrawRange *box, needleResource *src, u32 rowPitch, u32 depthPitch); } }
namespace hh { namespace needle { void BeginEvent(); } }
namespace hh { namespace needle { void EndEvent(); } }
namespace hh { namespace needle { void ResolveSubresource(needlePipelineContext *a0, s64 a1, u32 a2, s64 a3, u32 a4); } }
namespace hh { namespace needle { s32 GetResourceViewInfo(s64 a0, needleLoadRequest *a1, s64 a2, s64 a3, s64 *a4, u32 *a5, u32 *a6); } }
namespace hh { namespace needle { s64 ClearColorState(needleClearContext *a0, hh::needle::HandlePair *a1, s64 a2, u32 a3); } }
namespace hh { namespace needle { s64 CommandBufferClearDepthStencil(needlePrimContext *a0, s64 a1, u32 a2, u8 a3, f32 a4); } }
namespace hh { namespace needle { s64 SetClearColorTarget(needlePrimContext *a0, s64 a1, needleInputElement *a2, u32 a3); } }
namespace hh { namespace needle { void ResetState(needleDevice11Context *pContext); } }
namespace hh { namespace needle { void ContextFlush(needleContextState *a0); } }
namespace hh { namespace needle { void nxGfxContextPreDraw(needleContextCache *a0); } }
namespace hh { namespace needle { void ResetContextState(void *pContext); } }
namespace hh { namespace needle { needleDeviceState *ResetDirtyFlags(needleDeviceState *pState); } }
namespace hh { namespace needle { void Noop(); } }
namespace hh { namespace needle { s64 SynchronizeDrawResource(needleDevice11StateBlock *pState); } }
namespace hh { namespace needle { s32 ContextBeginCommandList(needleSceneState *pScene); } }
namespace hh { namespace needle { s32 EndState(needleRenderingDeviceContext *pContext, s64 a1, void **ppCommandBuffer); } }
namespace hh { namespace needle { void BeginExecuteCommandList(needleRenderingDeviceContext *a0); } }
namespace hh { namespace needle { void ContextBeginCommandRecording(hh::needle::RsdxDevice11Context *pContext); } }
namespace hh { namespace needle { void ExecuteCommandList(needleRenderingDeviceContext *pContext, void *pUser); } }
namespace hh { namespace needle { s64 SetQueryCounter(needleFindTarget *a0, needleFindKey *a1); } }
namespace hh { namespace needle { s64 CommandBufferEndQuery(needleDevice11Context *pCommandBuffer, needleRemoveKey *pQuery); } }
namespace hh { namespace needle { s64 nxGfxContextSetPredication(needleDevice11Context *a0, needleBindParam *a1, s32 a2); } }
namespace hh { namespace needle { s64 ReturnTrue(); } }
namespace hh { namespace needle { s64 nxGfxContextPreDispatch(nxGfxContextState *a0); } }
namespace hh { namespace needle { s64 BufferAllocatorAlloc(u64 *a1, u32 a2, u64 a3, needleGpuBufferSlice *a4); } }
namespace hh { namespace needle { s64 GetNativeHandle(needleBufferAllocation *a0); } }
namespace hh { namespace needle { void CommandListFinalizeCommandBuffer(hh::needle::RsdxDevice11CommandList *pList); } }
