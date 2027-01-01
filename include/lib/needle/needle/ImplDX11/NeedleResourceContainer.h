#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"

namespace hh { namespace needle { 
/// Size 0x8.
class HandlePair
{
public:
    virtual ~HandlePair();
};
} }
SIZE_ASSERT(hh::needle::HandlePair, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class HandlePairAlt
{
public:
    virtual ~HandlePairAlt();
};
} }
SIZE_ASSERT(hh::needle::HandlePairAlt, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class HandleRef
{
public:
    virtual ~HandleRef();
};
} }
SIZE_ASSERT(hh::needle::HandleRef, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class HandleRefCount
{
public:
    virtual ~HandleRefCount();
};
} }
SIZE_ASSERT(hh::needle::HandleRefCount, 8);

/// Size 0x140.
typedef struct needleShaderBase_tag
{
    s16 kind; ///< 0x0
    u8 unk2[254]; ///< 0x2
    needleResourceRangeTable **pRangeTables; ///< 0x100
    void **pSubShaders; ///< 0x108
    u8 unk110[8]; ///< 0x110
    s64 pChildren; ///< 0x118
    void **pDependents; ///< 0x120
    s16 numRangeTable; ///< 0x128
    u8 unk12a[18]; ///< 0x12A
    s16 flags; ///< 0x13C
    s16 numSubShader; ///< 0x13E
} needleShaderBase;
SIZE_ASSERT(needleShaderBase, 320);
OFFSET_ASSERT(needleShaderBase, kind, 0);
OFFSET_ASSERT(needleShaderBase, unk2, 2);
OFFSET_ASSERT(needleShaderBase, pRangeTables, 256);
OFFSET_ASSERT(needleShaderBase, pSubShaders, 264);
OFFSET_ASSERT(needleShaderBase, unk110, 272);
OFFSET_ASSERT(needleShaderBase, pChildren, 280);
OFFSET_ASSERT(needleShaderBase, pDependents, 288);
OFFSET_ASSERT(needleShaderBase, numRangeTable, 296);
OFFSET_ASSERT(needleShaderBase, unk12a, 298);
OFFSET_ASSERT(needleShaderBase, flags, 316);
OFFSET_ASSERT(needleShaderBase, numSubShader, 318);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x258.
class ComputeShader : public hh::needle::NeedleRefcountResource
{
public:
    needleShaderBase m_Base; ///< 0x10
    u8 m_unk150[8]; ///< 0x150
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x158
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::ComputeShader, 600);
OFFSET_ASSERT(hh::needle::ImplDX11::ComputeShader, m_Base, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::ComputeShader, m_unk150, 336);
OFFSET_ASSERT(hh::needle::ImplDX11::ComputeShader, m_NeedleSStr, 344);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x178.
class DepthStencilView : public hh::needle::NeedleRefcountResource
{
public:
    u8 unk10[32]; ///< 0x10
    s64 m_pData; ///< 0x30
    hh::needle::Resource *m_pDepth; ///< 0x38
    hh::needle::Resource *m_pStencil; ///< 0x40
    u8 m_unk48[48]; ///< 0x48
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x78
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::DepthStencilView, 376);
OFFSET_ASSERT(hh::needle::ImplDX11::DepthStencilView, unk10, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::DepthStencilView, m_pData, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::DepthStencilView, m_pDepth, 56);
OFFSET_ASSERT(hh::needle::ImplDX11::DepthStencilView, m_pStencil, 64);
OFFSET_ASSERT(hh::needle::ImplDX11::DepthStencilView, m_unk48, 72);
OFFSET_ASSERT(hh::needle::ImplDX11::DepthStencilView, m_NeedleSStr, 120);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x138.
class IndexBuffer : public hh::needle::NeedleRefcountResource
{
public:
    u8 unk10[16]; ///< 0x10
    s64 m_pData; ///< 0x20
    hh::needle::Resource *m_pResource; ///< 0x28
    u8 m_unk30[8]; ///< 0x30
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x38
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::IndexBuffer, 312);
OFFSET_ASSERT(hh::needle::ImplDX11::IndexBuffer, unk10, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::IndexBuffer, m_pData, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::IndexBuffer, m_pResource, 40);
OFFSET_ASSERT(hh::needle::ImplDX11::IndexBuffer, m_unk30, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::IndexBuffer, m_NeedleSStr, 56);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x258.
class PixelShader : public hh::needle::NeedleRefcountResource
{
public:
    needleShaderBase m_Shader; ///< 0x10
    u8 m_unk150[8]; ///< 0x150
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x158
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::PixelShader, 600);
OFFSET_ASSERT(hh::needle::ImplDX11::PixelShader, m_Shader, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::PixelShader, m_unk150, 336);
OFFSET_ASSERT(hh::needle::ImplDX11::PixelShader, m_NeedleSStr, 344);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x178.
class RenderTargetView : public hh::needle::NeedleRefcountResource
{
public:
    u8 unk10[32]; ///< 0x10
    s64 m_pData; ///< 0x30
    hh::needle::Resource *m_pResource; ///< 0x38
    hh::needle::Resource *m_pView; ///< 0x40
    u8 m_unk48[48]; ///< 0x48
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x78
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::RenderTargetView, 376);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderTargetView, unk10, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderTargetView, m_pData, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderTargetView, m_pResource, 56);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderTargetView, m_pView, 64);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderTargetView, m_unk48, 72);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderTargetView, m_NeedleSStr, 120);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x178.
class UnorderedAccessView : public hh::needle::NeedleRefcountResource
{
public:
    u8 unk10[104]; ///< 0x10
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x78
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::UnorderedAccessView, 376);
OFFSET_ASSERT(hh::needle::ImplDX11::UnorderedAccessView, unk10, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::UnorderedAccessView, m_NeedleSStr, 120);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x138.
class VertexBuffer : public hh::needle::NeedleRefcountResource
{
public:
    u8 unk10[16]; ///< 0x10
    s64 m_pData; ///< 0x20
    hh::needle::Resource *m_pResource; ///< 0x28
    u8 m_unk30[8]; ///< 0x30
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x38
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::VertexBuffer, 312);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexBuffer, unk10, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexBuffer, m_pData, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexBuffer, m_pResource, 40);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexBuffer, m_unk30, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexBuffer, m_NeedleSStr, 56);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x258.
class VertexShader : public hh::needle::NeedleRefcountResource
{
public:
    needleShaderBase m_Shader; ///< 0x10
    u8 m_unk150[8]; ///< 0x150
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x158
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::VertexShader, 600);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexShader, m_Shader, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexShader, m_unk150, 336);
OFFSET_ASSERT(hh::needle::ImplDX11::VertexShader, m_NeedleSStr, 344);

namespace hh { namespace needle { 
/// Size 0x50.
class ImplDX11SwapChain
{
public:
    u8 m_unk8[72]; ///< 0x8

    virtual ~ImplDX11SwapChain();
    ImplDX11SwapChain(s64 handle);
};
} }
SIZE_ASSERT(hh::needle::ImplDX11SwapChain, 80);
OFFSET_ASSERT(hh::needle::ImplDX11SwapChain, m_unk8, 8);

namespace hh { namespace needle { 
/// Size 0x178.
class RefHolder
{
public:
    void *m_pRefCount; ///< 0x8
    hh::needle::Resource *m_pResource; ///< 0x10
    u8 m_unk18[352]; ///< 0x18

    virtual ~RefHolder();
};
} }
SIZE_ASSERT(hh::needle::RefHolder, 376);
OFFSET_ASSERT(hh::needle::RefHolder, m_pRefCount, 8);
OFFSET_ASSERT(hh::needle::RefHolder, m_pResource, 16);
OFFSET_ASSERT(hh::needle::RefHolder, m_unk18, 24);

namespace hh { namespace needle { 
/// Size 0x8.
class ResourceRef
{
public:
    virtual ~ResourceRef();
};
} }
SIZE_ASSERT(hh::needle::ResourceRef, 8);

/// Size 0x18.
typedef struct needleAllocContextRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pContext; ///< 0x10
} needleAllocContextRef;
SIZE_ASSERT(needleAllocContextRef, 24);
OFFSET_ASSERT(needleAllocContextRef, unk0, 0);
OFFSET_ASSERT(needleAllocContextRef, pContext, 16);

/// Size 0x18.
typedef struct needleAllocContext_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pContext; ///< 0x10
} needleAllocContext;
SIZE_ASSERT(needleAllocContext, 24);
OFFSET_ASSERT(needleAllocContext, unk0, 0);
OFFSET_ASSERT(needleAllocContext, pContext, 16);

/// Size 0x26A8.
typedef struct needleAllocatorInit_tag
{
    u8 unk0[8336]; ///< 0x0
    u64 freeListA; ///< 0x2090
    u8 unk2098[88]; ///< 0x2098
    u64 freeListB; ///< 0x20F0
    u8 unk20f8[88]; ///< 0x20F8
    u64 freeListC; ///< 0x2150
    u8 unk2158[88]; ///< 0x2158
    u64 freeListD; ///< 0x21B0
    u8 unk21b8[88]; ///< 0x21B8
    u64 freeListE; ///< 0x2210
    u8 unk2218[88]; ///< 0x2218
    u64 freeListF; ///< 0x2270
    u8 unk2278[88]; ///< 0x2278
    u64 freeListG; ///< 0x22D0
    u8 unk22d8[88]; ///< 0x22D8
    u64 freeListH; ///< 0x2330
    u8 unk2338[88]; ///< 0x2338
    u64 freeListI; ///< 0x2390
    u8 unk2398[88]; ///< 0x2398
    u64 freeListJ; ///< 0x23F0
    u8 unk23f8[88]; ///< 0x23F8
    u64 freeListK; ///< 0x2450
    u8 unk2458[88]; ///< 0x2458
    u64 freeListL; ///< 0x24B0
    u8 unk24b8[88]; ///< 0x24B8
    u64 freeListM; ///< 0x2510
    u8 unk2518[88]; ///< 0x2518
    u64 freeListN; ///< 0x2570
    u8 unk2578[88]; ///< 0x2578
    u64 freeListO; ///< 0x25D0
    u8 unk25d8[88]; ///< 0x25D8
    u64 freeListP; ///< 0x2630
    u8 unk2638[96]; ///< 0x2638
    s64 poolHead; ///< 0x2698
    s32 poolCount; ///< 0x26A0
    u8 unk26a4[4]; ///< 0x26A4
} needleAllocatorInit;
SIZE_ASSERT(needleAllocatorInit, 9896);
OFFSET_ASSERT(needleAllocatorInit, unk0, 0);
OFFSET_ASSERT(needleAllocatorInit, freeListA, 8336);
OFFSET_ASSERT(needleAllocatorInit, unk2098, 8344);
OFFSET_ASSERT(needleAllocatorInit, freeListB, 8432);
OFFSET_ASSERT(needleAllocatorInit, unk20f8, 8440);
OFFSET_ASSERT(needleAllocatorInit, freeListC, 8528);
OFFSET_ASSERT(needleAllocatorInit, unk2158, 8536);
OFFSET_ASSERT(needleAllocatorInit, freeListD, 8624);
OFFSET_ASSERT(needleAllocatorInit, unk21b8, 8632);
OFFSET_ASSERT(needleAllocatorInit, freeListE, 8720);
OFFSET_ASSERT(needleAllocatorInit, unk2218, 8728);
OFFSET_ASSERT(needleAllocatorInit, freeListF, 8816);
OFFSET_ASSERT(needleAllocatorInit, unk2278, 8824);
OFFSET_ASSERT(needleAllocatorInit, freeListG, 8912);
OFFSET_ASSERT(needleAllocatorInit, unk22d8, 8920);
OFFSET_ASSERT(needleAllocatorInit, freeListH, 9008);
OFFSET_ASSERT(needleAllocatorInit, unk2338, 9016);
OFFSET_ASSERT(needleAllocatorInit, freeListI, 9104);
OFFSET_ASSERT(needleAllocatorInit, unk2398, 9112);
OFFSET_ASSERT(needleAllocatorInit, freeListJ, 9200);
OFFSET_ASSERT(needleAllocatorInit, unk23f8, 9208);
OFFSET_ASSERT(needleAllocatorInit, freeListK, 9296);
OFFSET_ASSERT(needleAllocatorInit, unk2458, 9304);
OFFSET_ASSERT(needleAllocatorInit, freeListL, 9392);
OFFSET_ASSERT(needleAllocatorInit, unk24b8, 9400);
OFFSET_ASSERT(needleAllocatorInit, freeListM, 9488);
OFFSET_ASSERT(needleAllocatorInit, unk2518, 9496);
OFFSET_ASSERT(needleAllocatorInit, freeListN, 9584);
OFFSET_ASSERT(needleAllocatorInit, unk2578, 9592);
OFFSET_ASSERT(needleAllocatorInit, freeListO, 9680);
OFFSET_ASSERT(needleAllocatorInit, unk25d8, 9688);
OFFSET_ASSERT(needleAllocatorInit, freeListP, 9776);
OFFSET_ASSERT(needleAllocatorInit, unk2638, 9784);
OFFSET_ASSERT(needleAllocatorInit, poolHead, 9880);
OFFSET_ASSERT(needleAllocatorInit, poolCount, 9888);
OFFSET_ASSERT(needleAllocatorInit, unk26a4, 9892);

/// Size 0x18.
typedef struct needleBufferFactory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pOwner; ///< 0x10
} needleBufferFactory;
SIZE_ASSERT(needleBufferFactory, 24);
OFFSET_ASSERT(needleBufferFactory, unk0, 0);
OFFSET_ASSERT(needleBufferFactory, pOwner, 16);

/// Size 0x138.
typedef struct needleBufferInfo_tag
{
    u8 unk0[16]; ///< 0x0
    s32 type; ///< 0x10
    u8 unk14[16]; ///< 0x14
    s32 width; ///< 0x24
    s32 height; ///< 0x28
    u8 unk2c[220]; ///< 0x2C
    s32 depth; ///< 0x108
    u8 unk10c[16]; ///< 0x10C
    s32 arraySize; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    s32 mipCount; ///< 0x124
    s32 sampleCount; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    s32 flags; ///< 0x130
    u8 unk134[4]; ///< 0x134
} needleBufferInfo;
SIZE_ASSERT(needleBufferInfo, 312);
OFFSET_ASSERT(needleBufferInfo, unk0, 0);
OFFSET_ASSERT(needleBufferInfo, type, 16);
OFFSET_ASSERT(needleBufferInfo, unk14, 20);
OFFSET_ASSERT(needleBufferInfo, width, 36);
OFFSET_ASSERT(needleBufferInfo, height, 40);
OFFSET_ASSERT(needleBufferInfo, unk2c, 44);
OFFSET_ASSERT(needleBufferInfo, depth, 264);
OFFSET_ASSERT(needleBufferInfo, unk10c, 268);
OFFSET_ASSERT(needleBufferInfo, arraySize, 284);
OFFSET_ASSERT(needleBufferInfo, unk120, 288);
OFFSET_ASSERT(needleBufferInfo, mipCount, 292);
OFFSET_ASSERT(needleBufferInfo, sampleCount, 296);
OFFSET_ASSERT(needleBufferInfo, unk12c, 300);
OFFSET_ASSERT(needleBufferInfo, flags, 304);
OFFSET_ASSERT(needleBufferInfo, unk134, 308);

/// Size 0x30.
typedef struct needleBufferInitData_tag
{
    s64 pData; ///< 0x0
    s64 pInitData; ///< 0x8
    s32 pitch; ///< 0x10
    u8 format; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s32 count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 initValue; ///< 0x20
    s32 usage; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} needleBufferInitData;
SIZE_ASSERT(needleBufferInitData, 48);
OFFSET_ASSERT(needleBufferInitData, pData, 0);
OFFSET_ASSERT(needleBufferInitData, pInitData, 8);
OFFSET_ASSERT(needleBufferInitData, pitch, 16);
OFFSET_ASSERT(needleBufferInitData, format, 20);
OFFSET_ASSERT(needleBufferInitData, unk15, 21);
OFFSET_ASSERT(needleBufferInitData, count, 24);
OFFSET_ASSERT(needleBufferInitData, unk1c, 28);
OFFSET_ASSERT(needleBufferInitData, initValue, 32);
OFFSET_ASSERT(needleBufferInitData, usage, 40);
OFFSET_ASSERT(needleBufferInitData, unk2c, 44);

/// Size 0x38.
typedef struct needleBufferViewArrayDesc_tag
{
    s64 size; ///< 0x0
    s64 pAlloc; ///< 0x8
    s64 usedSize; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pBuf; ///< 0x20
    s64 isOwned; ///< 0x28
    s64 pParams; ///< 0x30
} needleBufferViewArrayDesc;
SIZE_ASSERT(needleBufferViewArrayDesc, 56);
OFFSET_ASSERT(needleBufferViewArrayDesc, size, 0);
OFFSET_ASSERT(needleBufferViewArrayDesc, pAlloc, 8);
OFFSET_ASSERT(needleBufferViewArrayDesc, usedSize, 16);
OFFSET_ASSERT(needleBufferViewArrayDesc, unk18, 24);
OFFSET_ASSERT(needleBufferViewArrayDesc, pBuf, 32);
OFFSET_ASSERT(needleBufferViewArrayDesc, isOwned, 40);
OFFSET_ASSERT(needleBufferViewArrayDesc, pParams, 48);

/// Size 0x8.
typedef struct needleBufferViewArrayInfo_tag
{
    u8 stride; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 count; ///< 0x4
} needleBufferViewArrayInfo;
SIZE_ASSERT(needleBufferViewArrayInfo, 8);
OFFSET_ASSERT(needleBufferViewArrayInfo, stride, 0);
OFFSET_ASSERT(needleBufferViewArrayInfo, unk1, 1);
OFFSET_ASSERT(needleBufferViewArrayInfo, count, 4);

/// Size 0x18.
typedef struct needleBufferViewArrayParams_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
} needleBufferViewArrayParams;
SIZE_ASSERT(needleBufferViewArrayParams, 24);
OFFSET_ASSERT(needleBufferViewArrayParams, unk0, 0);
OFFSET_ASSERT(needleBufferViewArrayParams, pDevice, 16);

/// Size 0x38.
typedef struct needleBufferViewDesc_tag
{
    s64 size; ///< 0x0
    s64 pAlloc; ///< 0x8
    s64 usedSize; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pBuf; ///< 0x20
    s64 isOwned; ///< 0x28
    s64 pParams; ///< 0x30
} needleBufferViewDesc;
SIZE_ASSERT(needleBufferViewDesc, 56);
OFFSET_ASSERT(needleBufferViewDesc, size, 0);
OFFSET_ASSERT(needleBufferViewDesc, pAlloc, 8);
OFFSET_ASSERT(needleBufferViewDesc, usedSize, 16);
OFFSET_ASSERT(needleBufferViewDesc, unk18, 24);
OFFSET_ASSERT(needleBufferViewDesc, pBuf, 32);
OFFSET_ASSERT(needleBufferViewDesc, isOwned, 40);
OFFSET_ASSERT(needleBufferViewDesc, pParams, 48);

/// Size 0x8.
typedef struct needleBufferViewInfo_tag
{
    u8 stride; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 count; ///< 0x4
} needleBufferViewInfo;
SIZE_ASSERT(needleBufferViewInfo, 8);
OFFSET_ASSERT(needleBufferViewInfo, stride, 0);
OFFSET_ASSERT(needleBufferViewInfo, unk1, 1);
OFFSET_ASSERT(needleBufferViewInfo, count, 4);

/// Size 0x18.
typedef struct needleBufferViewParams_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
} needleBufferViewParams;
SIZE_ASSERT(needleBufferViewParams, 24);
OFFSET_ASSERT(needleBufferViewParams, unk0, 0);
OFFSET_ASSERT(needleBufferViewParams, pDevice, 16);

/// Size 0x18.
typedef struct needleCommandContext_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pOwner; ///< 0x10
} needleCommandContext;
SIZE_ASSERT(needleCommandContext, 24);
OFFSET_ASSERT(needleCommandContext, unk0, 0);
OFFSET_ASSERT(needleCommandContext, pOwner, 16);

/// Size 0x10.
typedef struct needleComputeShaderSource_tag
{
    s64 size; ///< 0x0
    s64 offset; ///< 0x8
} needleComputeShaderSource;
SIZE_ASSERT(needleComputeShaderSource, 16);
OFFSET_ASSERT(needleComputeShaderSource, size, 0);
OFFSET_ASSERT(needleComputeShaderSource, offset, 8);

/// Size 0x38.
typedef struct needleDepthStencilViewDesc_tag
{
    s64 size; ///< 0x0
    s64 pBuffer; ///< 0x8
    s64 offset; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pData; ///< 0x20
    s64 isExternal; ///< 0x28
    s64 viewHandle; ///< 0x30
} needleDepthStencilViewDesc;
SIZE_ASSERT(needleDepthStencilViewDesc, 56);
OFFSET_ASSERT(needleDepthStencilViewDesc, size, 0);
OFFSET_ASSERT(needleDepthStencilViewDesc, pBuffer, 8);
OFFSET_ASSERT(needleDepthStencilViewDesc, offset, 16);
OFFSET_ASSERT(needleDepthStencilViewDesc, unk18, 24);
OFFSET_ASSERT(needleDepthStencilViewDesc, pData, 32);
OFFSET_ASSERT(needleDepthStencilViewDesc, isExternal, 40);
OFFSET_ASSERT(needleDepthStencilViewDesc, viewHandle, 48);

/// Size 0x48.
typedef struct needleDepthStencilView_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pDepthResource; ///< 0x8
    s64 pNativeView; ///< 0x10
    u8 viewFlags; ///< 0x18
    u8 unk19[2]; ///< 0x19
    u8 viewType; ///< 0x1B
    s32 width; ///< 0x1C
    s32 height; ///< 0x20
    s32 arraySlices; ///< 0x24
    s32 mipCount; ///< 0x28
    s32 sampleCount; ///< 0x2C
    s64 textureHandle; ///< 0x30
    s32 baseLayer; ///< 0x38
    s32 layerCount; ///< 0x3C
    s64 pDevice; ///< 0x40
} needleDepthStencilView;
SIZE_ASSERT(needleDepthStencilView, 72);
OFFSET_ASSERT(needleDepthStencilView, unk0, 0);
OFFSET_ASSERT(needleDepthStencilView, pDepthResource, 8);
OFFSET_ASSERT(needleDepthStencilView, pNativeView, 16);
OFFSET_ASSERT(needleDepthStencilView, viewFlags, 24);
OFFSET_ASSERT(needleDepthStencilView, unk19, 25);
OFFSET_ASSERT(needleDepthStencilView, viewType, 27);
OFFSET_ASSERT(needleDepthStencilView, width, 28);
OFFSET_ASSERT(needleDepthStencilView, height, 32);
OFFSET_ASSERT(needleDepthStencilView, arraySlices, 36);
OFFSET_ASSERT(needleDepthStencilView, mipCount, 40);
OFFSET_ASSERT(needleDepthStencilView, sampleCount, 44);
OFFSET_ASSERT(needleDepthStencilView, textureHandle, 48);
OFFSET_ASSERT(needleDepthStencilView, baseLayer, 56);
OFFSET_ASSERT(needleDepthStencilView, layerCount, 60);
OFFSET_ASSERT(needleDepthStencilView, pDevice, 64);

/// Size 0x18.
typedef struct needleDeviceRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLoaderRef; ///< 0x10
} needleDeviceRef;
SIZE_ASSERT(needleDeviceRef, 24);
OFFSET_ASSERT(needleDeviceRef, unk0, 0);
OFFSET_ASSERT(needleDeviceRef, pLoaderRef, 16);

/// Size 0x10.
typedef struct needleEntryFirst_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleEntryFirst;
SIZE_ASSERT(needleEntryFirst, 16);
OFFSET_ASSERT(needleEntryFirst, key, 0);
OFFSET_ASSERT(needleEntryFirst, value, 8);

/// Size 0x10.
typedef struct needleEntryFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleEntryFourth;
SIZE_ASSERT(needleEntryFourth, 16);
OFFSET_ASSERT(needleEntryFourth, key, 0);
OFFSET_ASSERT(needleEntryFourth, value, 8);

/// Size 0x10.
typedef struct needleEntrySecond_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleEntrySecond;
SIZE_ASSERT(needleEntrySecond, 16);
OFFSET_ASSERT(needleEntrySecond, key, 0);
OFFSET_ASSERT(needleEntrySecond, value, 8);

/// Size 0x10.
typedef struct needleEntryThird_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleEntryThird;
SIZE_ASSERT(needleEntryThird, 16);
OFFSET_ASSERT(needleEntryThird, key, 0);
OFFSET_ASSERT(needleEntryThird, value, 8);

/// Size 0x20.
typedef struct needleGpuBufferSlice_tag
{
    u8 pHeader[8]; ///< 0x0
    s64 offset; ///< 0x8
    s64 pData; ///< 0x10
    s64 size; ///< 0x18
} needleGpuBufferSlice;
SIZE_ASSERT(needleGpuBufferSlice, 32);
OFFSET_ASSERT(needleGpuBufferSlice, pHeader, 0);
OFFSET_ASSERT(needleGpuBufferSlice, offset, 8);
OFFSET_ASSERT(needleGpuBufferSlice, pData, 16);
OFFSET_ASSERT(needleGpuBufferSlice, size, 24);

/// Size 0x10.
typedef struct needleHandleRefCountDeleting_tag
{
    s64 pVtable; ///< 0x0
    s64 pResource; ///< 0x8
} needleHandleRefCountDeleting;
SIZE_ASSERT(needleHandleRefCountDeleting, 16);
OFFSET_ASSERT(needleHandleRefCountDeleting, pVtable, 0);
OFFSET_ASSERT(needleHandleRefCountDeleting, pResource, 8);

/// Size 0x10.
typedef struct needleHandleRefDeleting_tag
{
    s64 pVtable; ///< 0x0
    s64 pResource; ///< 0x8
} needleHandleRefDeleting;
SIZE_ASSERT(needleHandleRefDeleting, 16);
OFFSET_ASSERT(needleHandleRefDeleting, pVtable, 0);
OFFSET_ASSERT(needleHandleRefDeleting, pResource, 8);

/// Size 0x10.
typedef struct needleItemFirst_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleItemFirst;
SIZE_ASSERT(needleItemFirst, 16);
OFFSET_ASSERT(needleItemFirst, key, 0);
OFFSET_ASSERT(needleItemFirst, value, 8);

/// Size 0x10.
typedef struct needleItemFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleItemFourth;
SIZE_ASSERT(needleItemFourth, 16);
OFFSET_ASSERT(needleItemFourth, key, 0);
OFFSET_ASSERT(needleItemFourth, value, 8);

/// Size 0x10.
typedef struct needleItemSecond_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleItemSecond;
SIZE_ASSERT(needleItemSecond, 16);
OFFSET_ASSERT(needleItemSecond, key, 0);
OFFSET_ASSERT(needleItemSecond, value, 8);

/// Size 0x10.
typedef struct needleItemThird_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleItemThird;
SIZE_ASSERT(needleItemThird, 16);
OFFSET_ASSERT(needleItemThird, key, 0);
OFFSET_ASSERT(needleItemThird, value, 8);

/// Size 0x48.
typedef struct needleNamedBase_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pName; ///< 0x30
    s64 pResource; ///< 0x38
    s64 pOwnerResource; ///< 0x40
} needleNamedBase;
SIZE_ASSERT(needleNamedBase, 72);
OFFSET_ASSERT(needleNamedBase, pVtable, 0);
OFFSET_ASSERT(needleNamedBase, unk8, 8);
OFFSET_ASSERT(needleNamedBase, pName, 48);
OFFSET_ASSERT(needleNamedBase, pResource, 56);
OFFSET_ASSERT(needleNamedBase, pOwnerResource, 64);

/// Size 0x10.
typedef struct needleOffsetEntry_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleOffsetEntry;
SIZE_ASSERT(needleOffsetEntry, 16);
OFFSET_ASSERT(needleOffsetEntry, key, 0);
OFFSET_ASSERT(needleOffsetEntry, value, 8);

/// Size 0x40.
typedef struct needlePairBlock_tag
{
    u8 firstKey[8]; ///< 0x0
    s64 firstValue; ///< 0x8
    s64 secondKey; ///< 0x10
    s64 secondValue; ///< 0x18
    s64 thirdKey; ///< 0x20
    s64 thirdValue; ///< 0x28
    s64 fourthKey; ///< 0x30
    s64 fourthValue; ///< 0x38
} needlePairBlock;
SIZE_ASSERT(needlePairBlock, 64);
OFFSET_ASSERT(needlePairBlock, firstKey, 0);
OFFSET_ASSERT(needlePairBlock, firstValue, 8);
OFFSET_ASSERT(needlePairBlock, secondKey, 16);
OFFSET_ASSERT(needlePairBlock, secondValue, 24);
OFFSET_ASSERT(needlePairBlock, thirdKey, 32);
OFFSET_ASSERT(needlePairBlock, thirdValue, 40);
OFFSET_ASSERT(needlePairBlock, fourthKey, 48);
OFFSET_ASSERT(needlePairBlock, fourthValue, 56);

/// Size 0x10.
typedef struct needlePairFirst_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needlePairFirst;
SIZE_ASSERT(needlePairFirst, 16);
OFFSET_ASSERT(needlePairFirst, key, 0);
OFFSET_ASSERT(needlePairFirst, value, 8);

/// Size 0x10.
typedef struct needlePairFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needlePairFourth;
SIZE_ASSERT(needlePairFourth, 16);
OFFSET_ASSERT(needlePairFourth, key, 0);
OFFSET_ASSERT(needlePairFourth, value, 8);

/// Size 0x10.
typedef struct needlePairSecond_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needlePairSecond;
SIZE_ASSERT(needlePairSecond, 16);
OFFSET_ASSERT(needlePairSecond, key, 0);
OFFSET_ASSERT(needlePairSecond, value, 8);

/// Size 0x10.
typedef struct needlePairThird_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needlePairThird;
SIZE_ASSERT(needlePairThird, 16);
OFFSET_ASSERT(needlePairThird, key, 0);
OFFSET_ASSERT(needlePairThird, value, 8);

/// Size 0x10.
typedef struct needleParser_tag
{
    u8 header[8]; ///< 0x0
    s64 pCursor; ///< 0x8
} needleParser;
SIZE_ASSERT(needleParser, 16);
OFFSET_ASSERT(needleParser, header, 0);
OFFSET_ASSERT(needleParser, pCursor, 8);

/// Size 0x260.
typedef struct needlePipelineCounts_tag
{
    s32 cbvMask; ///< 0x0
    s32 srvMask; ///< 0x4
    u8 unk8[4]; ///< 0x8
    u16 stateFlags; ///< 0xC
    u8 unke[570]; ///< 0xE
    s16 cbvNum; ///< 0x248
    s16 srvNum; ///< 0x24A
    s16 uavNum; ///< 0x24C
    s16 samplerNum; ///< 0x24E
    s16 vbNum; ///< 0x250
    s16 ibNum; ///< 0x252
    s16 rtvNum; ///< 0x254
    s16 dsvNum; ///< 0x256
    s16 cmdNum; ///< 0x258
    u8 unk25a[6]; ///< 0x25A
} needlePipelineCounts;
SIZE_ASSERT(needlePipelineCounts, 608);
OFFSET_ASSERT(needlePipelineCounts, cbvMask, 0);
OFFSET_ASSERT(needlePipelineCounts, srvMask, 4);
OFFSET_ASSERT(needlePipelineCounts, unk8, 8);
OFFSET_ASSERT(needlePipelineCounts, stateFlags, 12);
OFFSET_ASSERT(needlePipelineCounts, unke, 14);
OFFSET_ASSERT(needlePipelineCounts, cbvNum, 584);
OFFSET_ASSERT(needlePipelineCounts, srvNum, 586);
OFFSET_ASSERT(needlePipelineCounts, uavNum, 588);
OFFSET_ASSERT(needlePipelineCounts, samplerNum, 590);
OFFSET_ASSERT(needlePipelineCounts, vbNum, 592);
OFFSET_ASSERT(needlePipelineCounts, ibNum, 594);
OFFSET_ASSERT(needlePipelineCounts, rtvNum, 596);
OFFSET_ASSERT(needlePipelineCounts, dsvNum, 598);
OFFSET_ASSERT(needlePipelineCounts, cmdNum, 600);
OFFSET_ASSERT(needlePipelineCounts, unk25a, 602);

/// Size 0x28.
typedef struct needlePipelineInput_tag
{
    s64 pArena; ///< 0x0
    s64 pData; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 entryCount; ///< 0x18
    s32 tableSlot; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needlePipelineInput;
SIZE_ASSERT(needlePipelineInput, 40);
OFFSET_ASSERT(needlePipelineInput, pArena, 0);
OFFSET_ASSERT(needlePipelineInput, pData, 8);
OFFSET_ASSERT(needlePipelineInput, unk10, 16);
OFFSET_ASSERT(needlePipelineInput, entryCount, 24);
OFFSET_ASSERT(needlePipelineInput, tableSlot, 32);
OFFSET_ASSERT(needlePipelineInput, unk24, 36);

/// Size 0x10.
typedef struct needlePixelShaderSource_tag
{
    s64 base; ///< 0x0
    s64 pos; ///< 0x8
} needlePixelShaderSource;
SIZE_ASSERT(needlePixelShaderSource, 16);
OFFSET_ASSERT(needlePixelShaderSource, base, 0);
OFFSET_ASSERT(needlePixelShaderSource, pos, 8);

/// Size 0x10.
typedef struct needleRecordFirst_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleRecordFirst;
SIZE_ASSERT(needleRecordFirst, 16);
OFFSET_ASSERT(needleRecordFirst, key, 0);
OFFSET_ASSERT(needleRecordFirst, value, 8);

/// Size 0x10.
typedef struct needleRecordFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleRecordFourth;
SIZE_ASSERT(needleRecordFourth, 16);
OFFSET_ASSERT(needleRecordFourth, key, 0);
OFFSET_ASSERT(needleRecordFourth, value, 8);

/// Size 0x10.
typedef struct needleRecordSecond_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleRecordSecond;
SIZE_ASSERT(needleRecordSecond, 16);
OFFSET_ASSERT(needleRecordSecond, key, 0);
OFFSET_ASSERT(needleRecordSecond, value, 8);

/// Size 0x10.
typedef struct needleRecordThird_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleRecordThird;
SIZE_ASSERT(needleRecordThird, 16);
OFFSET_ASSERT(needleRecordThird, key, 0);
OFFSET_ASSERT(needleRecordThird, value, 8);

/// Size 0x38.
typedef struct needleRenderTargetViewDesc_tag
{
    s64 bufferSize; ///< 0x0
    s64 pMemory; ///< 0x8
    s64 usedSize; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pData; ///< 0x20
    s64 flags; ///< 0x28
    s64 pTarget; ///< 0x30
} needleRenderTargetViewDesc;
SIZE_ASSERT(needleRenderTargetViewDesc, 56);
OFFSET_ASSERT(needleRenderTargetViewDesc, bufferSize, 0);
OFFSET_ASSERT(needleRenderTargetViewDesc, pMemory, 8);
OFFSET_ASSERT(needleRenderTargetViewDesc, usedSize, 16);
OFFSET_ASSERT(needleRenderTargetViewDesc, unk18, 24);
OFFSET_ASSERT(needleRenderTargetViewDesc, pData, 32);
OFFSET_ASSERT(needleRenderTargetViewDesc, flags, 40);
OFFSET_ASSERT(needleRenderTargetViewDesc, pTarget, 48);

/// Size 0x48.
typedef struct needleRenderTargetView_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pResource; ///< 0x8
    s64 pNativeView; ///< 0x10
    u8 mipLevel; ///< 0x18
    u8 unk19[2]; ///< 0x19
    u8 viewType; ///< 0x1B
    s32 format; ///< 0x1C
    s32 width; ///< 0x20
    s32 height; ///< 0x24
    s32 depth; ///< 0x28
    s32 arraySize; ///< 0x2C
    s32 baseMip; ///< 0x30
    s32 mipCount; ///< 0x34
    s32 baseLayer; ///< 0x38
    s32 layerCount; ///< 0x3C
    s64 handle; ///< 0x40
} needleRenderTargetView;
SIZE_ASSERT(needleRenderTargetView, 72);
OFFSET_ASSERT(needleRenderTargetView, unk0, 0);
OFFSET_ASSERT(needleRenderTargetView, pResource, 8);
OFFSET_ASSERT(needleRenderTargetView, pNativeView, 16);
OFFSET_ASSERT(needleRenderTargetView, mipLevel, 24);
OFFSET_ASSERT(needleRenderTargetView, unk19, 25);
OFFSET_ASSERT(needleRenderTargetView, viewType, 27);
OFFSET_ASSERT(needleRenderTargetView, format, 28);
OFFSET_ASSERT(needleRenderTargetView, width, 32);
OFFSET_ASSERT(needleRenderTargetView, height, 36);
OFFSET_ASSERT(needleRenderTargetView, depth, 40);
OFFSET_ASSERT(needleRenderTargetView, arraySize, 44);
OFFSET_ASSERT(needleRenderTargetView, baseMip, 48);
OFFSET_ASSERT(needleRenderTargetView, mipCount, 52);
OFFSET_ASSERT(needleRenderTargetView, baseLayer, 56);
OFFSET_ASSERT(needleRenderTargetView, layerCount, 60);
OFFSET_ASSERT(needleRenderTargetView, handle, 64);

/// Size 0x18.
typedef struct needleResourceRangeTable_tag
{
    u16 rangeBegin; ///< 0x0
    s16 firstSlot; ///< 0x2
    u16 rangeEnd; ///< 0x4
    u16 rangeOffset; ///< 0x6
    u16 rangeCount; ///< 0x8
    u16 rangeStride; ///< 0xA
    u16 rangeMask; ///< 0xC
    u16 rangeLimit; ///< 0xE
    u16 rangeBase; ///< 0x10
    s16 slotCount; ///< 0x12
    u8 unk14[4]; ///< 0x14
} needleResourceRangeTable;
SIZE_ASSERT(needleResourceRangeTable, 24);
OFFSET_ASSERT(needleResourceRangeTable, rangeBegin, 0);
OFFSET_ASSERT(needleResourceRangeTable, firstSlot, 2);
OFFSET_ASSERT(needleResourceRangeTable, rangeEnd, 4);
OFFSET_ASSERT(needleResourceRangeTable, rangeOffset, 6);
OFFSET_ASSERT(needleResourceRangeTable, rangeCount, 8);
OFFSET_ASSERT(needleResourceRangeTable, rangeStride, 10);
OFFSET_ASSERT(needleResourceRangeTable, rangeMask, 12);
OFFSET_ASSERT(needleResourceRangeTable, rangeLimit, 14);
OFFSET_ASSERT(needleResourceRangeTable, rangeBase, 16);
OFFSET_ASSERT(needleResourceRangeTable, slotCount, 18);
OFFSET_ASSERT(needleResourceRangeTable, unk14, 20);

/// Size 0x10.
typedef struct needleResourceRefDelete_tag
{
    s64 pVtbl; ///< 0x0
    s64 pResource; ///< 0x8
} needleResourceRefDelete;
SIZE_ASSERT(needleResourceRefDelete, 16);
OFFSET_ASSERT(needleResourceRefDelete, pVtbl, 0);
OFFSET_ASSERT(needleResourceRefDelete, pResource, 8);

/// Size 0x28.
typedef struct needleShaderArena_tag
{
    s64 capacity; ///< 0x0
    s64 pAllocator; ///< 0x8
    s64 used; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pBase; ///< 0x20
} needleShaderArena;
SIZE_ASSERT(needleShaderArena, 40);
OFFSET_ASSERT(needleShaderArena, capacity, 0);
OFFSET_ASSERT(needleShaderArena, pAllocator, 8);
OFFSET_ASSERT(needleShaderArena, used, 16);
OFFSET_ASSERT(needleShaderArena, unk18, 24);
OFFSET_ASSERT(needleShaderArena, pBase, 32);

/// Size 0x90.
typedef struct needleShaderSourceInfo_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s16 numEntries; ///< 0x10
    u8 unk12[6]; ///< 0x12
    s64 pTable; ///< 0x18
    s32 shift; ///< 0x20
    s16 numSlots; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s64 pNames; ///< 0x28
    s64 pSources; ///< 0x30
    s64 pInputs; ///< 0x38
    s64 pOutputs; ///< 0x40
    s64 pIndex; ///< 0x48
    s64 pRemap; ///< 0x50
    s64 pOrder; ///< 0x58
    s64 pBinding; ///< 0x60
    s64 pSlot; ///< 0x68
    s64 pSlotMap; ///< 0x70
    u8 unk78[16]; ///< 0x78
    s16 numBlocks; ///< 0x88
    s16 numRefs; ///< 0x8A
    s16 numUniforms; ///< 0x8C
    u8 unk8e[2]; ///< 0x8E
} needleShaderSourceInfo;
SIZE_ASSERT(needleShaderSourceInfo, 144);
OFFSET_ASSERT(needleShaderSourceInfo, flags, 0);
OFFSET_ASSERT(needleShaderSourceInfo, unk4, 4);
OFFSET_ASSERT(needleShaderSourceInfo, numEntries, 16);
OFFSET_ASSERT(needleShaderSourceInfo, unk12, 18);
OFFSET_ASSERT(needleShaderSourceInfo, pTable, 24);
OFFSET_ASSERT(needleShaderSourceInfo, shift, 32);
OFFSET_ASSERT(needleShaderSourceInfo, numSlots, 36);
OFFSET_ASSERT(needleShaderSourceInfo, unk26, 38);
OFFSET_ASSERT(needleShaderSourceInfo, pNames, 40);
OFFSET_ASSERT(needleShaderSourceInfo, pSources, 48);
OFFSET_ASSERT(needleShaderSourceInfo, pInputs, 56);
OFFSET_ASSERT(needleShaderSourceInfo, pOutputs, 64);
OFFSET_ASSERT(needleShaderSourceInfo, pIndex, 72);
OFFSET_ASSERT(needleShaderSourceInfo, pRemap, 80);
OFFSET_ASSERT(needleShaderSourceInfo, pOrder, 88);
OFFSET_ASSERT(needleShaderSourceInfo, pBinding, 96);
OFFSET_ASSERT(needleShaderSourceInfo, pSlot, 104);
OFFSET_ASSERT(needleShaderSourceInfo, pSlotMap, 112);
OFFSET_ASSERT(needleShaderSourceInfo, unk78, 120);
OFFSET_ASSERT(needleShaderSourceInfo, numBlocks, 136);
OFFSET_ASSERT(needleShaderSourceInfo, numRefs, 138);
OFFSET_ASSERT(needleShaderSourceInfo, numUniforms, 140);
OFFSET_ASSERT(needleShaderSourceInfo, unk8e, 142);

/// Size 0x18.
typedef struct needleShaderSourceRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pSourceInfo; ///< 0x10
} needleShaderSourceRef;
SIZE_ASSERT(needleShaderSourceRef, 24);
OFFSET_ASSERT(needleShaderSourceRef, unk0, 0);
OFFSET_ASSERT(needleShaderSourceRef, pSourceInfo, 16);

/// Size 0x18.
typedef struct needleShaderSource_tag
{
    s64 pArena; ///< 0x0
    s64 pBuffer; ///< 0x8
    s64 pSourceInfo; ///< 0x10
} needleShaderSource;
SIZE_ASSERT(needleShaderSource, 24);
OFFSET_ASSERT(needleShaderSource, pArena, 0);
OFFSET_ASSERT(needleShaderSource, pBuffer, 8);
OFFSET_ASSERT(needleShaderSource, pSourceInfo, 16);

/// Size 0x148.
typedef struct needleShaderTables_tag
{
    u8 unk0[256]; ///< 0x0
    s64 pParams; ///< 0x100
    s64 pInputs; ///< 0x108
    s64 pBinding; ///< 0x110
    s64 pOutputs; ///< 0x118
    s64 pGpuAddr; ///< 0x120
    s16 shift; ///< 0x128
    s16 numSlots; ///< 0x12A
    u8 unk12c[4]; ///< 0x12C
    s64 pSlotMap; ///< 0x130
    s32 flags; ///< 0x138
    s16 numBlocks; ///< 0x13C
    s16 numRefs; ///< 0x13E
    s16 numUniforms; ///< 0x140
    u8 unk142[6]; ///< 0x142
} needleShaderTables;
SIZE_ASSERT(needleShaderTables, 328);
OFFSET_ASSERT(needleShaderTables, unk0, 0);
OFFSET_ASSERT(needleShaderTables, pParams, 256);
OFFSET_ASSERT(needleShaderTables, pInputs, 264);
OFFSET_ASSERT(needleShaderTables, pBinding, 272);
OFFSET_ASSERT(needleShaderTables, pOutputs, 280);
OFFSET_ASSERT(needleShaderTables, pGpuAddr, 288);
OFFSET_ASSERT(needleShaderTables, shift, 296);
OFFSET_ASSERT(needleShaderTables, numSlots, 298);
OFFSET_ASSERT(needleShaderTables, unk12c, 300);
OFFSET_ASSERT(needleShaderTables, pSlotMap, 304);
OFFSET_ASSERT(needleShaderTables, flags, 312);
OFFSET_ASSERT(needleShaderTables, numBlocks, 316);
OFFSET_ASSERT(needleShaderTables, numRefs, 318);
OFFSET_ASSERT(needleShaderTables, numUniforms, 320);
OFFSET_ASSERT(needleShaderTables, unk142, 322);

/// Size 0x10.
typedef struct needleSlotFirst_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSlotFirst;
SIZE_ASSERT(needleSlotFirst, 16);
OFFSET_ASSERT(needleSlotFirst, key, 0);
OFFSET_ASSERT(needleSlotFirst, value, 8);

/// Size 0x10.
typedef struct needleSlotFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSlotFourth;
SIZE_ASSERT(needleSlotFourth, 16);
OFFSET_ASSERT(needleSlotFourth, key, 0);
OFFSET_ASSERT(needleSlotFourth, value, 8);

/// Size 0x10.
typedef struct needleSlotSecond_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSlotSecond;
SIZE_ASSERT(needleSlotSecond, 16);
OFFSET_ASSERT(needleSlotSecond, key, 0);
OFFSET_ASSERT(needleSlotSecond, value, 8);

/// Size 0x10.
typedef struct needleSlotThird_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSlotThird;
SIZE_ASSERT(needleSlotThird, 16);
OFFSET_ASSERT(needleSlotThird, key, 0);
OFFSET_ASSERT(needleSlotThird, value, 8);

/// Size 0x10.
typedef struct needleSort3Fourth_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSort3Fourth;
SIZE_ASSERT(needleSort3Fourth, 16);
OFFSET_ASSERT(needleSort3Fourth, key, 0);
OFFSET_ASSERT(needleSort3Fourth, value, 8);

/// Size 0x10.
typedef struct needleSort3Second_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSort3Second;
SIZE_ASSERT(needleSort3Second, 16);
OFFSET_ASSERT(needleSort3Second, key, 0);
OFFSET_ASSERT(needleSort3Second, value, 8);

/// Size 0x10.
typedef struct needleSort3Third_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSort3Third;
SIZE_ASSERT(needleSort3Third, 16);
OFFSET_ASSERT(needleSort3Third, key, 0);
OFFSET_ASSERT(needleSort3Third, value, 8);

/// Size 0x10.
typedef struct needleSort4Fourth_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSort4Fourth;
SIZE_ASSERT(needleSort4Fourth, 16);
OFFSET_ASSERT(needleSort4Fourth, key, 0);
OFFSET_ASSERT(needleSort4Fourth, value, 8);

/// Size 0x10.
typedef struct needleSort4Second_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSort4Second;
SIZE_ASSERT(needleSort4Second, 16);
OFFSET_ASSERT(needleSort4Second, key, 0);
OFFSET_ASSERT(needleSort4Second, value, 8);

/// Size 0x10.
typedef struct needleSort4Third_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSort4Third;
SIZE_ASSERT(needleSort4Third, 16);
OFFSET_ASSERT(needleSort4Third, key, 0);
OFFSET_ASSERT(needleSort4Third, value, 8);

/// Size 0x10.
typedef struct needleSortElement1_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortElement1;
SIZE_ASSERT(needleSortElement1, 16);
OFFSET_ASSERT(needleSortElement1, key, 0);
OFFSET_ASSERT(needleSortElement1, value, 8);

/// Size 0x10.
typedef struct needleSortElement2_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortElement2;
SIZE_ASSERT(needleSortElement2, 16);
OFFSET_ASSERT(needleSortElement2, key, 0);
OFFSET_ASSERT(needleSortElement2, value, 8);

/// Size 0x10.
typedef struct needleSortElement3_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortElement3;
SIZE_ASSERT(needleSortElement3, 16);
OFFSET_ASSERT(needleSortElement3, key, 0);
OFFSET_ASSERT(needleSortElement3, value, 8);

/// Size 0x10.
typedef struct needleSortElementAlt1_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortElementAlt1;
SIZE_ASSERT(needleSortElementAlt1, 16);
OFFSET_ASSERT(needleSortElementAlt1, key, 0);
OFFSET_ASSERT(needleSortElementAlt1, value, 8);

/// Size 0x10.
typedef struct needleSortElementAlt2_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortElementAlt2;
SIZE_ASSERT(needleSortElementAlt2, 16);
OFFSET_ASSERT(needleSortElementAlt2, key, 0);
OFFSET_ASSERT(needleSortElementAlt2, value, 8);

/// Size 0x10.
typedef struct needleSortElementAlt3_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortElementAlt3;
SIZE_ASSERT(needleSortElementAlt3, 16);
OFFSET_ASSERT(needleSortElementAlt3, key, 0);
OFFSET_ASSERT(needleSortElementAlt3, value, 8);

/// Size 0x10.
typedef struct needleSortElementAlt_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortElementAlt;
SIZE_ASSERT(needleSortElementAlt, 16);
OFFSET_ASSERT(needleSortElementAlt, key, 0);
OFFSET_ASSERT(needleSortElementAlt, value, 8);

/// Size 0x10.
typedef struct needleSortElement_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSortElement;
SIZE_ASSERT(needleSortElement, 16);
OFFSET_ASSERT(needleSortElement, key, 0);
OFFSET_ASSERT(needleSortElement, value, 8);

/// Size 0x10.
typedef struct needleSortEntryFirst_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortEntryFirst;
SIZE_ASSERT(needleSortEntryFirst, 16);
OFFSET_ASSERT(needleSortEntryFirst, key, 0);
OFFSET_ASSERT(needleSortEntryFirst, value, 8);

/// Size 0x10.
typedef struct needleSortEntryFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortEntryFourth;
SIZE_ASSERT(needleSortEntryFourth, 16);
OFFSET_ASSERT(needleSortEntryFourth, key, 0);
OFFSET_ASSERT(needleSortEntryFourth, value, 8);

/// Size 0x10.
typedef struct needleSortEntrySecond_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortEntrySecond;
SIZE_ASSERT(needleSortEntrySecond, 16);
OFFSET_ASSERT(needleSortEntrySecond, key, 0);
OFFSET_ASSERT(needleSortEntrySecond, value, 8);

/// Size 0x10.
typedef struct needleSortEntryThird_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortEntryThird;
SIZE_ASSERT(needleSortEntryThird, 16);
OFFSET_ASSERT(needleSortEntryThird, key, 0);
OFFSET_ASSERT(needleSortEntryThird, value, 8);

/// Size 0x10.
typedef struct needleSortPairFirst_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortPairFirst;
SIZE_ASSERT(needleSortPairFirst, 16);
OFFSET_ASSERT(needleSortPairFirst, key, 0);
OFFSET_ASSERT(needleSortPairFirst, value, 8);

/// Size 0x10.
typedef struct needleSortPairFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortPairFourth;
SIZE_ASSERT(needleSortPairFourth, 16);
OFFSET_ASSERT(needleSortPairFourth, key, 0);
OFFSET_ASSERT(needleSortPairFourth, value, 8);

/// Size 0x10.
typedef struct needleSortPairSecond_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortPairSecond;
SIZE_ASSERT(needleSortPairSecond, 16);
OFFSET_ASSERT(needleSortPairSecond, key, 0);
OFFSET_ASSERT(needleSortPairSecond, value, 8);

/// Size 0x10.
typedef struct needleSortPairThird_tag
{
    s64 key; ///< 0x0
    s64 value; ///< 0x8
} needleSortPairThird;
SIZE_ASSERT(needleSortPairThird, 16);
OFFSET_ASSERT(needleSortPairThird, key, 0);
OFFSET_ASSERT(needleSortPairThird, value, 8);

/// Size 0x10.
typedef struct needleSortPair_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleSortPair;
SIZE_ASSERT(needleSortPair, 16);
OFFSET_ASSERT(needleSortPair, key, 0);
OFFSET_ASSERT(needleSortPair, value, 8);

/// Size 0x10.
typedef struct needleSortRecord16_tag
{
    u8 unk0[8]; ///< 0x0
    s64 key; ///< 0x8
} needleSortRecord16;
SIZE_ASSERT(needleSortRecord16, 16);
OFFSET_ASSERT(needleSortRecord16, unk0, 0);
OFFSET_ASSERT(needleSortRecord16, key, 8);

/// Size 0x40.
typedef struct needleSortRecord16x4_tag
{
    s64 elemA; ///< 0x0
    s64 keyA; ///< 0x8
    s64 elemB; ///< 0x10
    s64 keyB; ///< 0x18
    s64 elemC; ///< 0x20
    s64 keyC; ///< 0x28
    s64 elemD; ///< 0x30
    s64 keyD; ///< 0x38
} needleSortRecord16x4;
SIZE_ASSERT(needleSortRecord16x4, 64);
OFFSET_ASSERT(needleSortRecord16x4, elemA, 0);
OFFSET_ASSERT(needleSortRecord16x4, keyA, 8);
OFFSET_ASSERT(needleSortRecord16x4, elemB, 16);
OFFSET_ASSERT(needleSortRecord16x4, keyB, 24);
OFFSET_ASSERT(needleSortRecord16x4, elemC, 32);
OFFSET_ASSERT(needleSortRecord16x4, keyC, 40);
OFFSET_ASSERT(needleSortRecord16x4, elemD, 48);
OFFSET_ASSERT(needleSortRecord16x4, keyD, 56);

/// Size 0x80.
typedef struct needleSortRecord32x4_tag
{
    s64 elemA; ///< 0x0
    s64 keyA; ///< 0x8
    s64 keyB; ///< 0x10
    s64 keyC; ///< 0x18
    s64 elemB; ///< 0x20
    s64 valA; ///< 0x28
    s64 valB; ///< 0x30
    s64 valC; ///< 0x38
    s64 elemC; ///< 0x40
    s64 keyD; ///< 0x48
    s64 keyE; ///< 0x50
    s64 keyF; ///< 0x58
    s64 elemD; ///< 0x60
    s64 valD; ///< 0x68
    s64 valE; ///< 0x70
    s64 valF; ///< 0x78
} needleSortRecord32x4;
SIZE_ASSERT(needleSortRecord32x4, 128);
OFFSET_ASSERT(needleSortRecord32x4, elemA, 0);
OFFSET_ASSERT(needleSortRecord32x4, keyA, 8);
OFFSET_ASSERT(needleSortRecord32x4, keyB, 16);
OFFSET_ASSERT(needleSortRecord32x4, keyC, 24);
OFFSET_ASSERT(needleSortRecord32x4, elemB, 32);
OFFSET_ASSERT(needleSortRecord32x4, valA, 40);
OFFSET_ASSERT(needleSortRecord32x4, valB, 48);
OFFSET_ASSERT(needleSortRecord32x4, valC, 56);
OFFSET_ASSERT(needleSortRecord32x4, elemC, 64);
OFFSET_ASSERT(needleSortRecord32x4, keyD, 72);
OFFSET_ASSERT(needleSortRecord32x4, keyE, 80);
OFFSET_ASSERT(needleSortRecord32x4, keyF, 88);
OFFSET_ASSERT(needleSortRecord32x4, elemD, 96);
OFFSET_ASSERT(needleSortRecord32x4, valD, 104);
OFFSET_ASSERT(needleSortRecord32x4, valE, 112);
OFFSET_ASSERT(needleSortRecord32x4, valF, 120);

/// Size 0x50.
typedef struct needleSortRecord80_tag
{
    s64 valHead; ///< 0x0
    s64 valA; ///< 0x8
    s64 valB; ///< 0x10
    s64 valC; ///< 0x18
    s64 valD; ///< 0x20
    s64 valE; ///< 0x28
    s64 valF; ///< 0x30
    s64 valG; ///< 0x38
    s64 valH; ///< 0x40
    s64 valI; ///< 0x48
} needleSortRecord80;
SIZE_ASSERT(needleSortRecord80, 80);
OFFSET_ASSERT(needleSortRecord80, valHead, 0);
OFFSET_ASSERT(needleSortRecord80, valA, 8);
OFFSET_ASSERT(needleSortRecord80, valB, 16);
OFFSET_ASSERT(needleSortRecord80, valC, 24);
OFFSET_ASSERT(needleSortRecord80, valD, 32);
OFFSET_ASSERT(needleSortRecord80, valE, 40);
OFFSET_ASSERT(needleSortRecord80, valF, 48);
OFFSET_ASSERT(needleSortRecord80, valG, 56);
OFFSET_ASSERT(needleSortRecord80, valH, 64);
OFFSET_ASSERT(needleSortRecord80, valI, 72);

/// Size 0x140.
typedef struct needleSortRecord80x4_tag
{
    s64 elemA; ///< 0x0
    s64 sortFieldA; ///< 0x8
    s64 sortFieldB; ///< 0x10
    s64 sortFieldC; ///< 0x18
    s64 sortFieldD; ///< 0x20
    s64 sortFieldE; ///< 0x28
    s64 sortFieldF; ///< 0x30
    s64 sortFieldG; ///< 0x38
    s64 sortFieldH; ///< 0x40
    s64 sortFieldI; ///< 0x48
    s64 elemB; ///< 0x50
    s64 sortFieldJ; ///< 0x58
    s64 sortFieldK; ///< 0x60
    s64 sortFieldL; ///< 0x68
    s64 sortFieldM; ///< 0x70
    s64 sortFieldN; ///< 0x78
    s64 sortFieldO; ///< 0x80
    s64 sortFieldP; ///< 0x88
    s64 sortFieldQ; ///< 0x90
    s64 sortFieldR; ///< 0x98
    s64 elemC; ///< 0xA0
    s64 sortFieldS; ///< 0xA8
    s64 sortFieldT; ///< 0xB0
    s64 sortFieldU; ///< 0xB8
    s64 sortFieldV; ///< 0xC0
    s64 sortFieldW; ///< 0xC8
    s64 sortFieldX; ///< 0xD0
    s64 sortFieldY; ///< 0xD8
    s64 sortFieldZ; ///< 0xE0
    s64 sortFieldAA; ///< 0xE8
    s64 elemD; ///< 0xF0
    s64 sortFieldAB; ///< 0xF8
    s64 sortFieldAC; ///< 0x100
    s64 sortFieldAD; ///< 0x108
    s64 sortFieldAE; ///< 0x110
    s64 sortFieldAF; ///< 0x118
    s64 sortFieldAG; ///< 0x120
    s64 sortFieldAH; ///< 0x128
    s64 sortFieldAI; ///< 0x130
    s64 sortFieldAJ; ///< 0x138
} needleSortRecord80x4;
SIZE_ASSERT(needleSortRecord80x4, 320);
OFFSET_ASSERT(needleSortRecord80x4, elemA, 0);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldA, 8);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldB, 16);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldC, 24);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldD, 32);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldE, 40);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldF, 48);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldG, 56);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldH, 64);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldI, 72);
OFFSET_ASSERT(needleSortRecord80x4, elemB, 80);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldJ, 88);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldK, 96);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldL, 104);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldM, 112);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldN, 120);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldO, 128);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldP, 136);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldQ, 144);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldR, 152);
OFFSET_ASSERT(needleSortRecord80x4, elemC, 160);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldS, 168);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldT, 176);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldU, 184);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldV, 192);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldW, 200);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldX, 208);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldY, 216);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldZ, 224);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAA, 232);
OFFSET_ASSERT(needleSortRecord80x4, elemD, 240);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAB, 248);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAC, 256);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAD, 264);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAE, 272);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAF, 280);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAG, 288);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAH, 296);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAI, 304);
OFFSET_ASSERT(needleSortRecord80x4, sortFieldAJ, 312);

/// Size 0x10.
typedef struct needleSortRecordFirst_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortRecordFirst;
SIZE_ASSERT(needleSortRecordFirst, 16);
OFFSET_ASSERT(needleSortRecordFirst, key, 0);
OFFSET_ASSERT(needleSortRecordFirst, value, 8);

/// Size 0x10.
typedef struct needleSortRecordFourth_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortRecordFourth;
SIZE_ASSERT(needleSortRecordFourth, 16);
OFFSET_ASSERT(needleSortRecordFourth, key, 0);
OFFSET_ASSERT(needleSortRecordFourth, value, 8);

/// Size 0x10.
typedef struct needleSortRecordSecond_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortRecordSecond;
SIZE_ASSERT(needleSortRecordSecond, 16);
OFFSET_ASSERT(needleSortRecordSecond, key, 0);
OFFSET_ASSERT(needleSortRecordSecond, value, 8);

/// Size 0x10.
typedef struct needleSortRecordThird_tag
{
    u8 key[8]; ///< 0x0
    s64 value; ///< 0x8
} needleSortRecordThird;
SIZE_ASSERT(needleSortRecordThird, 16);
OFFSET_ASSERT(needleSortRecordThird, key, 0);
OFFSET_ASSERT(needleSortRecordThird, value, 8);

/// Size 0x18.
typedef struct needleTexture2DFactory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLoader; ///< 0x10
} needleTexture2DFactory;
SIZE_ASSERT(needleTexture2DFactory, 24);
OFFSET_ASSERT(needleTexture2DFactory, unk0, 0);
OFFSET_ASSERT(needleTexture2DFactory, pLoader, 16);

/// Size 0x28.
typedef struct needleTexture2DParams_tag
{
    s32 width; ///< 0x0
    u8 mipNum; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 layerNum; ///< 0x8
    u8 unkc[8]; ///< 0xC
    s32 height; ///< 0x14
    s32 depth; ///< 0x18
    u8 flags; ///< 0x1C
    u8 unk1d[4]; ///< 0x1D
    u8 extraFlags; ///< 0x21
    u8 unk22[2]; ///< 0x22
    s32 usage; ///< 0x24
} needleTexture2DParams;
SIZE_ASSERT(needleTexture2DParams, 40);
OFFSET_ASSERT(needleTexture2DParams, width, 0);
OFFSET_ASSERT(needleTexture2DParams, mipNum, 4);
OFFSET_ASSERT(needleTexture2DParams, unk5, 5);
OFFSET_ASSERT(needleTexture2DParams, layerNum, 8);
OFFSET_ASSERT(needleTexture2DParams, unkc, 12);
OFFSET_ASSERT(needleTexture2DParams, height, 20);
OFFSET_ASSERT(needleTexture2DParams, depth, 24);
OFFSET_ASSERT(needleTexture2DParams, flags, 28);
OFFSET_ASSERT(needleTexture2DParams, unk1d, 29);
OFFSET_ASSERT(needleTexture2DParams, extraFlags, 33);
OFFSET_ASSERT(needleTexture2DParams, unk22, 34);
OFFSET_ASSERT(needleTexture2DParams, usage, 36);

/// Size 0x18.
typedef struct needleTexture3DFactory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLoader; ///< 0x10
} needleTexture3DFactory;
SIZE_ASSERT(needleTexture3DFactory, 24);
OFFSET_ASSERT(needleTexture3DFactory, unk0, 0);
OFFSET_ASSERT(needleTexture3DFactory, pLoader, 16);

/// Size 0x88.
typedef struct needleTexture3DParams_tag
{
    s32 format; ///< 0x0
    s8 kind; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 depth; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u8 mipNum; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 width; ///< 0x14
    s32 height; ///< 0x18
    s32 flags; ///< 0x1C
    u8 unk20[1]; ///< 0x20
    s8 extraFlags; ///< 0x21
    u8 unk22[2]; ///< 0x22
    s32 usage; ///< 0x24
    s64 dataSize; ///< 0x28
    s64 mipCount; ///< 0x30
    s64 layerNum; ///< 0x38
    s64 createFlags; ///< 0x40
    s64 pOwner; ///< 0x48
    s64 pAllocator; ///< 0x50
    s64 pHeap; ///< 0x58
    s64 pCallback; ///< 0x60
    s64 userData; ///< 0x68
    s32 state; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pSubDesc; ///< 0x78
    u8 unk80[4]; ///< 0x80
    u8 unk84; ///< 0x84
    u8 unk85[3]; ///< 0x85
} needleTexture3DParams;
SIZE_ASSERT(needleTexture3DParams, 136);
OFFSET_ASSERT(needleTexture3DParams, format, 0);
OFFSET_ASSERT(needleTexture3DParams, kind, 4);
OFFSET_ASSERT(needleTexture3DParams, unk5, 5);
OFFSET_ASSERT(needleTexture3DParams, depth, 8);
OFFSET_ASSERT(needleTexture3DParams, unkc, 12);
OFFSET_ASSERT(needleTexture3DParams, mipNum, 16);
OFFSET_ASSERT(needleTexture3DParams, unk11, 17);
OFFSET_ASSERT(needleTexture3DParams, width, 20);
OFFSET_ASSERT(needleTexture3DParams, height, 24);
OFFSET_ASSERT(needleTexture3DParams, flags, 28);
OFFSET_ASSERT(needleTexture3DParams, unk20, 32);
OFFSET_ASSERT(needleTexture3DParams, extraFlags, 33);
OFFSET_ASSERT(needleTexture3DParams, unk22, 34);
OFFSET_ASSERT(needleTexture3DParams, usage, 36);
OFFSET_ASSERT(needleTexture3DParams, dataSize, 40);
OFFSET_ASSERT(needleTexture3DParams, mipCount, 48);
OFFSET_ASSERT(needleTexture3DParams, layerNum, 56);
OFFSET_ASSERT(needleTexture3DParams, createFlags, 64);
OFFSET_ASSERT(needleTexture3DParams, pOwner, 72);
OFFSET_ASSERT(needleTexture3DParams, pAllocator, 80);
OFFSET_ASSERT(needleTexture3DParams, pHeap, 88);
OFFSET_ASSERT(needleTexture3DParams, pCallback, 96);
OFFSET_ASSERT(needleTexture3DParams, userData, 104);
OFFSET_ASSERT(needleTexture3DParams, state, 112);
OFFSET_ASSERT(needleTexture3DParams, unk74, 116);
OFFSET_ASSERT(needleTexture3DParams, pSubDesc, 120);
OFFSET_ASSERT(needleTexture3DParams, unk80, 128);
OFFSET_ASSERT(needleTexture3DParams, unk84, 132);
OFFSET_ASSERT(needleTexture3DParams, unk85, 133);

/// Size 0x120.
typedef struct needleTextureInfo_tag
{
    u8 unk0[16]; ///< 0x0
    s32 kind; ///< 0x10
    u8 unk14[20]; ///< 0x14
    s32 format; ///< 0x28
    u8 unk2c[220]; ///< 0x2C
    s32 flags; ///< 0x108
    u8 unk10c[16]; ///< 0x10C
    s32 levelNum; ///< 0x11C
} needleTextureInfo;
SIZE_ASSERT(needleTextureInfo, 288);
OFFSET_ASSERT(needleTextureInfo, unk0, 0);
OFFSET_ASSERT(needleTextureInfo, kind, 16);
OFFSET_ASSERT(needleTextureInfo, unk14, 20);
OFFSET_ASSERT(needleTextureInfo, format, 40);
OFFSET_ASSERT(needleTextureInfo, unk2c, 44);
OFFSET_ASSERT(needleTextureInfo, flags, 264);
OFFSET_ASSERT(needleTextureInfo, unk10c, 268);
OFFSET_ASSERT(needleTextureInfo, levelNum, 284);

/// Size 0x80.
typedef struct needleTextureLoadInfo_tag
{
    s32 width; ///< 0x0
    u8 format; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 height; ///< 0x8
    s32 depth; ///< 0xC
    s32 layerNum; ///< 0x10
    s32 rowPitch; ///< 0x14
    s32 slicePitch; ///< 0x18
    s32 mode; ///< 0x1C
    s32 flags; ///< 0x20
    s32 isCube; ///< 0x24
    s32 kind; ///< 0x28
    s32 dataSize; ///< 0x2C
    u8 unk30[72]; ///< 0x30
    s64 pData; ///< 0x78
} needleTextureLoadInfo;
SIZE_ASSERT(needleTextureLoadInfo, 128);
OFFSET_ASSERT(needleTextureLoadInfo, width, 0);
OFFSET_ASSERT(needleTextureLoadInfo, format, 4);
OFFSET_ASSERT(needleTextureLoadInfo, unk5, 5);
OFFSET_ASSERT(needleTextureLoadInfo, height, 8);
OFFSET_ASSERT(needleTextureLoadInfo, depth, 12);
OFFSET_ASSERT(needleTextureLoadInfo, layerNum, 16);
OFFSET_ASSERT(needleTextureLoadInfo, rowPitch, 20);
OFFSET_ASSERT(needleTextureLoadInfo, slicePitch, 24);
OFFSET_ASSERT(needleTextureLoadInfo, mode, 28);
OFFSET_ASSERT(needleTextureLoadInfo, flags, 32);
OFFSET_ASSERT(needleTextureLoadInfo, isCube, 36);
OFFSET_ASSERT(needleTextureLoadInfo, kind, 40);
OFFSET_ASSERT(needleTextureLoadInfo, dataSize, 44);
OFFSET_ASSERT(needleTextureLoadInfo, unk30, 48);
OFFSET_ASSERT(needleTextureLoadInfo, pData, 120);

/// Size 0x80.
typedef struct needleTextureParams_tag
{
    s32 kind; ///< 0x0
    u8 format; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 layerNum; ///< 0x8
    s32 depth; ///< 0xC
    s32 mipNum; ///< 0x10
    s32 width; ///< 0x14
    s32 height; ///< 0x18
    u8 flags; ///< 0x1C
    u8 unk1d[4]; ///< 0x1D
    u8 extraFlags; ///< 0x21
    u8 unk22[2]; ///< 0x22
    s32 usage; ///< 0x24
    s64 descInfo; ///< 0x28
    s32 dimension; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pData; ///< 0x38
    s64 createFlags; ///< 0x40
    s64 pAllocator; ///< 0x48
    s64 pHeap; ///< 0x50
    s64 pCallback; ///< 0x58
    s64 pSrc; ///< 0x60
    s64 userData; ///< 0x68
    s32 state; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 pOwner; ///< 0x78
} needleTextureParams;
SIZE_ASSERT(needleTextureParams, 128);
OFFSET_ASSERT(needleTextureParams, kind, 0);
OFFSET_ASSERT(needleTextureParams, format, 4);
OFFSET_ASSERT(needleTextureParams, unk5, 5);
OFFSET_ASSERT(needleTextureParams, layerNum, 8);
OFFSET_ASSERT(needleTextureParams, depth, 12);
OFFSET_ASSERT(needleTextureParams, mipNum, 16);
OFFSET_ASSERT(needleTextureParams, width, 20);
OFFSET_ASSERT(needleTextureParams, height, 24);
OFFSET_ASSERT(needleTextureParams, flags, 28);
OFFSET_ASSERT(needleTextureParams, unk1d, 29);
OFFSET_ASSERT(needleTextureParams, extraFlags, 33);
OFFSET_ASSERT(needleTextureParams, unk22, 34);
OFFSET_ASSERT(needleTextureParams, usage, 36);
OFFSET_ASSERT(needleTextureParams, descInfo, 40);
OFFSET_ASSERT(needleTextureParams, dimension, 48);
OFFSET_ASSERT(needleTextureParams, unk34, 52);
OFFSET_ASSERT(needleTextureParams, pData, 56);
OFFSET_ASSERT(needleTextureParams, createFlags, 64);
OFFSET_ASSERT(needleTextureParams, pAllocator, 72);
OFFSET_ASSERT(needleTextureParams, pHeap, 80);
OFFSET_ASSERT(needleTextureParams, pCallback, 88);
OFFSET_ASSERT(needleTextureParams, pSrc, 96);
OFFSET_ASSERT(needleTextureParams, userData, 104);
OFFSET_ASSERT(needleTextureParams, state, 112);
OFFSET_ASSERT(needleTextureParams, unk74, 116);
OFFSET_ASSERT(needleTextureParams, pOwner, 120);

/// Size 0x38.
typedef struct needleTextureViewArrayDesc_tag
{
    s64 entrySize; ///< 0x0
    s64 pRes; ///< 0x8
    s64 cursor; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pBuffer; ///< 0x20
    s64 flags; ///< 0x28
    s64 pParams; ///< 0x30
} needleTextureViewArrayDesc;
SIZE_ASSERT(needleTextureViewArrayDesc, 56);
OFFSET_ASSERT(needleTextureViewArrayDesc, entrySize, 0);
OFFSET_ASSERT(needleTextureViewArrayDesc, pRes, 8);
OFFSET_ASSERT(needleTextureViewArrayDesc, cursor, 16);
OFFSET_ASSERT(needleTextureViewArrayDesc, unk18, 24);
OFFSET_ASSERT(needleTextureViewArrayDesc, pBuffer, 32);
OFFSET_ASSERT(needleTextureViewArrayDesc, flags, 40);
OFFSET_ASSERT(needleTextureViewArrayDesc, pParams, 48);

/// Size 0x18.
typedef struct needleTextureViewArrayParams_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pLoader; ///< 0x10
} needleTextureViewArrayParams;
SIZE_ASSERT(needleTextureViewArrayParams, 24);
OFFSET_ASSERT(needleTextureViewArrayParams, unk0, 0);
OFFSET_ASSERT(needleTextureViewArrayParams, pLoader, 16);

/// Size 0x38.
typedef struct needleTextureViewDesc_tag
{
    s64 entrySize; ///< 0x0
    s64 pRes; ///< 0x8
    s64 cursor; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *pBuffer; ///< 0x20
    s64 flags; ///< 0x28
    s64 pDevice; ///< 0x30
} needleTextureViewDesc;
SIZE_ASSERT(needleTextureViewDesc, 56);
OFFSET_ASSERT(needleTextureViewDesc, entrySize, 0);
OFFSET_ASSERT(needleTextureViewDesc, pRes, 8);
OFFSET_ASSERT(needleTextureViewDesc, cursor, 16);
OFFSET_ASSERT(needleTextureViewDesc, unk18, 24);
OFFSET_ASSERT(needleTextureViewDesc, pBuffer, 32);
OFFSET_ASSERT(needleTextureViewDesc, flags, 40);
OFFSET_ASSERT(needleTextureViewDesc, pDevice, 48);

/// Size 0x48.
typedef struct needleTextureView_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pResource; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pDescriptor; ///< 0x18
    s64 pView; ///< 0x20
    s64 pSampler; ///< 0x28
    s64 pMipView; ///< 0x30
    s64 pLayerView; ///< 0x38
    s64 pOwnerView; ///< 0x40
} needleTextureView;
SIZE_ASSERT(needleTextureView, 72);
OFFSET_ASSERT(needleTextureView, unk0, 0);
OFFSET_ASSERT(needleTextureView, pResource, 8);
OFFSET_ASSERT(needleTextureView, unk10, 16);
OFFSET_ASSERT(needleTextureView, pDescriptor, 24);
OFFSET_ASSERT(needleTextureView, pView, 32);
OFFSET_ASSERT(needleTextureView, pSampler, 40);
OFFSET_ASSERT(needleTextureView, pMipView, 48);
OFFSET_ASSERT(needleTextureView, pLayerView, 56);
OFFSET_ASSERT(needleTextureView, pOwnerView, 64);

/// Size 0xC8.
typedef struct needleVertexLayout_tag
{
    s64 pVertex; ///< 0x0
    s64 pNormal; ///< 0x8
    s64 pTangent; ///< 0x10
    s64 pBinormal; ///< 0x18
    s64 pColor; ///< 0x20
    s64 pUv; ///< 0x28
    s64 pUvSecond; ///< 0x30
    s64 pSkinIndex; ///< 0x38
    s64 pSkinWeight; ///< 0x40
    s64 pUserData; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 pVertexRaw; ///< 0x58
    s64 pNormalRaw; ///< 0x60
    s64 pTangentRaw; ///< 0x68
    s64 pBinormalRaw; ///< 0x70
    s64 pColorRaw; ///< 0x78
    s64 pUvRaw; ///< 0x80
    s64 pUvSecondRaw; ///< 0x88
    s64 pSkinIndexRaw; ///< 0x90
    s64 pSkinWeightRaw; ///< 0x98
    s64 pUserDataRaw; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s16 strideVertex; ///< 0xB0
    s16 strideNormal; ///< 0xB2
    s16 strideTangent; ///< 0xB4
    s16 strideBinormal; ///< 0xB6
    s16 strideColor; ///< 0xB8
    s16 strideUv; ///< 0xBA
    s16 strideUvSecond; ///< 0xBC
    s16 strideSkinIndex; ///< 0xBE
    s16 strideSkinWeight; ///< 0xC0
    s16 strideUserData; ///< 0xC2
    u8 unkc4[4]; ///< 0xC4
} needleVertexLayout;
SIZE_ASSERT(needleVertexLayout, 200);
OFFSET_ASSERT(needleVertexLayout, pVertex, 0);
OFFSET_ASSERT(needleVertexLayout, pNormal, 8);
OFFSET_ASSERT(needleVertexLayout, pTangent, 16);
OFFSET_ASSERT(needleVertexLayout, pBinormal, 24);
OFFSET_ASSERT(needleVertexLayout, pColor, 32);
OFFSET_ASSERT(needleVertexLayout, pUv, 40);
OFFSET_ASSERT(needleVertexLayout, pUvSecond, 48);
OFFSET_ASSERT(needleVertexLayout, pSkinIndex, 56);
OFFSET_ASSERT(needleVertexLayout, pSkinWeight, 64);
OFFSET_ASSERT(needleVertexLayout, pUserData, 72);
OFFSET_ASSERT(needleVertexLayout, unk50, 80);
OFFSET_ASSERT(needleVertexLayout, pVertexRaw, 88);
OFFSET_ASSERT(needleVertexLayout, pNormalRaw, 96);
OFFSET_ASSERT(needleVertexLayout, pTangentRaw, 104);
OFFSET_ASSERT(needleVertexLayout, pBinormalRaw, 112);
OFFSET_ASSERT(needleVertexLayout, pColorRaw, 120);
OFFSET_ASSERT(needleVertexLayout, pUvRaw, 128);
OFFSET_ASSERT(needleVertexLayout, pUvSecondRaw, 136);
OFFSET_ASSERT(needleVertexLayout, pSkinIndexRaw, 144);
OFFSET_ASSERT(needleVertexLayout, pSkinWeightRaw, 152);
OFFSET_ASSERT(needleVertexLayout, pUserDataRaw, 160);
OFFSET_ASSERT(needleVertexLayout, unka8, 168);
OFFSET_ASSERT(needleVertexLayout, strideVertex, 176);
OFFSET_ASSERT(needleVertexLayout, strideNormal, 178);
OFFSET_ASSERT(needleVertexLayout, strideTangent, 180);
OFFSET_ASSERT(needleVertexLayout, strideBinormal, 182);
OFFSET_ASSERT(needleVertexLayout, strideColor, 184);
OFFSET_ASSERT(needleVertexLayout, strideUv, 186);
OFFSET_ASSERT(needleVertexLayout, strideUvSecond, 188);
OFFSET_ASSERT(needleVertexLayout, strideSkinIndex, 190);
OFFSET_ASSERT(needleVertexLayout, strideSkinWeight, 192);
OFFSET_ASSERT(needleVertexLayout, strideUserData, 194);
OFFSET_ASSERT(needleVertexLayout, unkc4, 196);

/// Size 0x10.
typedef struct needleVertexShaderSource_tag
{
    s64 pData; ///< 0x0
    s64 dataSize; ///< 0x8
} needleVertexShaderSource;
SIZE_ASSERT(needleVertexShaderSource, 16);
OFFSET_ASSERT(needleVertexShaderSource, pData, 0);
OFFSET_ASSERT(needleVertexShaderSource, dataSize, 8);

/// Size 0x38.
typedef struct needleViewCreateDesc_tag
{
    s32 mode; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 width; ///< 0x8
    s32 height; ///< 0xC
    s32 layerNum; ///< 0x10
    s32 pitchAlign; ///< 0x14
    s32 rowNum; ///< 0x18
    s32 flags; ///< 0x1C
    s32 usage; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s32 format; ///< 0x28
    s32 tableIndex; ///< 0x2C
    s64 pItems; ///< 0x30
} needleViewCreateDesc;
SIZE_ASSERT(needleViewCreateDesc, 56);
OFFSET_ASSERT(needleViewCreateDesc, mode, 0);
OFFSET_ASSERT(needleViewCreateDesc, unk4, 4);
OFFSET_ASSERT(needleViewCreateDesc, width, 8);
OFFSET_ASSERT(needleViewCreateDesc, height, 12);
OFFSET_ASSERT(needleViewCreateDesc, layerNum, 16);
OFFSET_ASSERT(needleViewCreateDesc, pitchAlign, 20);
OFFSET_ASSERT(needleViewCreateDesc, rowNum, 24);
OFFSET_ASSERT(needleViewCreateDesc, flags, 28);
OFFSET_ASSERT(needleViewCreateDesc, usage, 32);
OFFSET_ASSERT(needleViewCreateDesc, unk24, 36);
OFFSET_ASSERT(needleViewCreateDesc, format, 40);
OFFSET_ASSERT(needleViewCreateDesc, tableIndex, 44);
OFFSET_ASSERT(needleViewCreateDesc, pItems, 48);

/// Size 0x18.
typedef struct needleViewFactoryContext_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
} needleViewFactoryContext;
SIZE_ASSERT(needleViewFactoryContext, 24);
OFFSET_ASSERT(needleViewFactoryContext, unk0, 0);
OFFSET_ASSERT(needleViewFactoryContext, pDevice, 16);

extern "C" {
s64 needleRegisterDeviceParams(void);
extern u32 needleTextureTypeFlagTable[6] HIDDEN;
extern s32 *needleFreedResourceCount HIDDEN;
extern s32 *needleReleaseMissA HIDDEN;
extern s32 *needleReleaseMissB HIDDEN;
extern s32 *s_NeedleAltCount HIDDEN;
extern s32 s_NeedleFlag;
extern void *needleDeviceBlendParamValue HIDDEN;
extern gamePostPassParam needleDeviceBlendParam HIDDEN;
extern gamePostPassParam needleDeviceTarget0Rgba32fParam HIDDEN;
}

namespace hh { namespace needle { u64 InitAllocator(needleAllocatorInit *pAllocator); } }
namespace hh { namespace needle { u32 *ReleaseAllocatorSlotsFirst(needleBucketAllocator *a0); } }
namespace hh { namespace needle { s64 FreeAllocatorBuckets(s64 a1); } }
namespace hh { namespace needle { s64 FreeAllocatorBucketsClear(s64 a1); } }
namespace hh { namespace needle { s64 CreateSurface(s64 a0, needleTextureParams *a1); } }
namespace hh { namespace needle { s32 CreateTextureFromDesc(u32 **a0, needleViewFactoryContext *a1, needleViewCreateDesc *a2); } }
namespace hh { namespace needle { bool InitSurfaceDesc(u32 **a0, needleDeviceRef *a1, needleTextureInfo *a2, s64 a3); } }
namespace hh { namespace needle { char *FillTextureDesc(s64 a0, s64 a1, needleTextureLoadInfo *a2); } }
namespace hh { namespace needle { char *ConvertTextureDescExt(s64 a0, s64 a1, needleTextureLoadInfo *a2); } }
namespace hh { namespace needle { char *ConvertTextureDesc(s64 a0, s64 a1, needleTextureLoadInfo *a2); } }
namespace hh { namespace needle { s64 CreateRenderTargetView(needleTexture2DFactory *a0, needleTexture2DParams *a1); } }
namespace hh { namespace needle { s64 CreateDepthStencilView(needleTexture3DFactory *a0, needleTexture3DParams *a1); } }
namespace hh { namespace needle { s32 SetupTextureView(needleTextureView *a0, needleTextureViewDesc *a1, s64 *a2, needleViewParams *a3); } }
namespace hh { namespace needle { s32 SetupTextureViewArray(u32 **a0, needleTextureViewArrayDesc *a1, u32 **a2, u32 **a3); } }
namespace hh { namespace needle { bool CreateTextureView(u32 **a0, needleTextureViewArrayParams *a1, needleTextureInfo *a2, s64 a3); } }
namespace hh { namespace needle { s32 SetupRenderTargetView(needleRenderTargetView *a0, needleRenderTargetViewDesc *a1, s64 *a2, u8 *a3); } }
namespace hh { namespace needle { s32 SetupDepthStencilView(needleDepthStencilView *a0, needleDepthStencilViewDesc *a1, s64 *a2, u8 *a3); } }
namespace hh { namespace needle { s32 SetupBufferView(needleResource **a0, needleBufferViewDesc *a1, needleResource **a2, needleResource **a3); } }
namespace hh { namespace needle { s32 CreateShaderResourceView(needleResource **a0, needleBufferViewParams *a1, needleBufferInfo *a2, needleBufferViewInfo *a3); } }
namespace hh { namespace needle { s32 SetupBufferViewArray(needleResource **a0, needleBufferViewArrayDesc *a1, needleResource **a2, needleResource **a3); } }
namespace hh { namespace needle { s32 CreateUnorderedAccessView(needleResource **a0, needleBufferViewArrayParams *a1, needleBufferInfo *a2, needleBufferViewArrayInfo *a3); } }
namespace hh { namespace needle { s32 CreateRenderSurface(hh::needle::RsdxObject *a1, needleBufferFactory *a2, needleBufferInitData *a3); } }
namespace hh { namespace needle { s64 CreateConstantBuffer(needleBufferFactory *a1, needleBufferInitData *a2); } }
namespace hh { namespace needle { s64 LoadVertexShader(needleVertexShaderSource *stream, s32 flags, s64 device); } }
namespace hh { namespace needle { void QuickSortPairs(s64 first, needleOffsetEntry *last); } }
namespace hh { namespace needle { s64 SortFourPairs(needleSortPairFirst *a0, needleSortPairSecond *a1, needleSortPairThird *a2, needleOffsetEntry *a3); } }
namespace hh { namespace needle { bool InsertionSortPairsLimited(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s64 CreateVertexShader(s64 a1, needleShaderSource *a2); } }
namespace hh { namespace needle { s64 LoadPixelShader(needlePixelShaderSource *stream, s32 flags, s64 device); } }
namespace hh { namespace needle { s64 CreatePixelShader(s64 a1, needleShaderSource *a2); } }
namespace hh { namespace needle { s64 LoadGeometryShader(needleComputeShaderSource *stream, s32 flags, s64 device); } }
namespace hh { namespace needle { s64 CreateGeometryShader(s64 a1, needleShaderSource *a2); } }
namespace hh { namespace needle { s64 SortRecord32Range(s64 result, char *a1, s64(*(*a3))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortRecord32Four(needleGpuBufferSlice *a0, needleGpuBufferSlice *a1, needleGpuBufferSlice *a2, needleGpuBufferSlice *a3, s64(*(*a4))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 InsertSortRecord32(needleGpuBufferSlice *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { bool InsertSortRecord32Bounded(needleSortRecord32x4 *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortRecord80Range(s64 result, char *a1, s64(*(*a3))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 SortRecord80Four(needleSortRecord80 *a0, needleSortRecord80 *a1, needleSortRecord80 *a2, needleSortRecord80 *a3, s64(*(*a4))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 InsertSortRecord80(needleSortRecord80 *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { bool InsertSortRecord80Bounded(needleSortRecord80x4 *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 GetShaderObjectSize(u64 *pSize, needleShaderSource *pSource); } }
namespace hh { namespace needle { s64 PipelineStateTableBuild(s32 *table, needlePipelineInput *input); } }
namespace hh { namespace needle { s32 InitShaderObject(s64 a0, needleShaderArena *a1, needleShaderSourceRef *a2); } }
namespace hh { namespace needle { s64 BuildShaderTables(needleShaderSourceInfo *a0, needleShaderTables *a1, s64 a2); } }
namespace hh { namespace needle { s64 *PipelineArraysAlloc(s64 *table, hh::needle::HandlePair *arena, needlePipelineCounts *counts); } }
namespace hh { namespace needle { u64 *PipelineStateCreate(s64 table, hh::needle::HandlePair *arena, s64 desc); } }
namespace hh { namespace needle { u16 *ReleaseResourceTable(needleResourceRangeTable *a0); } }
namespace hh { namespace needle { u16 *ReleaseResourceTableGcm(needleResourceRangeTable *a0); } }
namespace hh { namespace needle { void DestroyResourceArrays(needleShaderBase *pShader); } }
namespace hh { namespace needle { void CopyNameString(u8 *pDst, char const*pName); } }
namespace hh { namespace needle { bool CompareKeyMod37(u64 *pLhs, u64 *pRhs) HIDDEN; } }
namespace hh { namespace needle { s64 SortRecord16Range(s64 result, char *a1, s64(*(*a3))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 Sort3(needleSortElement *a0, needleSort3Second *a1, needleSort3Third *a2, needleSort3Fourth *a3, s64(*(*a4))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 InsertionSort(needleSortRecord16 *a0, u64 *a1, s64(*(*a2))(u64, u64)); } }
namespace hh { namespace needle { bool Introsort(needleSortRecord16x4 *a0, s64 *a1, s64(*(*a2))(s64 *, s64 *)); } }
namespace hh { namespace needle { s64 QuickSort(s64 result, needleSort4Fourth *a1, s64 a3); } }
namespace hh { namespace needle { s64 Sort4(needleSortPair *a0, needleSort4Second *a1, needleSort4Third *a2, needleSort4Fourth *a3); } }
namespace hh { namespace needle { bool IntrosortLess(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s64 ParseVertexElements(needleVertexLayout *layout, u64 *stream, u64 *outEnd); } }
namespace hh { namespace needle { void ReleaseRefArrays(s64 **arrays); } }
namespace hh { namespace needle { s32 ParseParamList(s64 a1, hh::needle::HandlePair *a2); } }
namespace hh { namespace needle { s64 SortPair(s64 result, needlePairFourth *a1, s64 a3); } }
namespace hh { namespace needle { u32 SortPairFour(needlePairFirst *a, needlePairSecond *b, needlePairThird *c, needlePairFourth *d); } }
namespace hh { namespace needle { bool InsertionSortPair(needlePairBlock *first, char *last); } }
namespace hh { namespace needle { s32 ParseAttributeList(s64 a1, hh::needle::HandlePair *a2); } }
namespace hh { namespace needle { s64 SortEntry(s64 result, needleEntryFourth *a1, s64 a3); } }
namespace hh { namespace needle { u32 SortEntryFour(needleEntryFirst *a, needleEntrySecond *b, needleEntryThird *c, needleEntryFourth *d); } }
namespace hh { namespace needle { bool InsertionSortEntry(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ParseUniformList(s64 a1, hh::needle::HandlePair *a2); } }
namespace hh { namespace needle { s64 SortItem(s64 result, needleItemFourth *a1, s64 a3); } }
namespace hh { namespace needle { u32 SortItemFour(needleItemFirst *a, needleItemSecond *b, needleItemThird *c, needleItemFourth *d); } }
namespace hh { namespace needle { bool InsertionSortItem(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ParseTextureList(s64 a1, needleParser *a2); } }
namespace hh { namespace needle { s64 SortRecord(s64 result, needleRecordFourth *a1, s64 a3); } }
namespace hh { namespace needle { u32 SortRecordFour(needleRecordFirst *a, needleRecordSecond *b, needleRecordThird *c, needleRecordFourth *d); } }
namespace hh { namespace needle { bool InsertionSortRecord(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ParseSamplerList(s64 a1, needleParser *a2); } }
namespace hh { namespace needle { s64 SortSlot(s64 result, needleSlotFourth *a1, s64 a3); } }
namespace hh { namespace needle { u32 SortSlotFour(needleSlotFirst *a, needleSlotSecond *b, needleSlotThird *c, needleSlotFourth *d); } }
namespace hh { namespace needle { bool InsertionSortBoundedA(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ParseVaryingList(s64 a1, hh::needle::HandlePair *a2); } }
namespace hh { namespace needle { s64 IntroSortA(s64 result, needleSortElement3 *a1, s64 a3); } }
namespace hh { namespace needle { s64 SortFourElementsA(needleSortElement *a0, needleSortElement1 *a1, needleSortElement2 *a2, needleSortElement3 *a3); } }
namespace hh { namespace needle { bool InsertionSortBoundedB(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ParseBufferList(s64 a1, hh::needle::HandlePair *a2); } }
namespace hh { namespace needle { s64 IntroSortB(s64 result, needleSortElementAlt3 *a1, s64 a3); } }
namespace hh { namespace needle { s64 SortFourElementsB(needleSortElementAlt *a0, needleSortElementAlt1 *a1, needleSortElementAlt2 *a2, needleSortElementAlt3 *a3); } }
namespace hh { namespace needle { bool InsertionSortBoundedC(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ReadMaterialBinaryTableWithTexOffset(s64 records, hh::needle::HandlePair *reader); } }
namespace hh { namespace needle { s64 SortPairsRange(s64 first, needleSortPairFourth *last, s64 depth); } }
namespace hh { namespace needle { s64 SortPairsFour(needleSortPairFirst *a, needleSortPairSecond *b, needleSortPairThird *c, needleSortPairFourth *d); } }
namespace hh { namespace needle { bool SortPairsInsertion(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ReadMaterialBinaryTableEx(s64 records, hh::needle::HandlePair *reader); } }
namespace hh { namespace needle { s64 SortRecordsRange(s64 first, needleSortRecordFourth *last, s64 depth); } }
namespace hh { namespace needle { s64 SortRecordsFour(needleSortRecordFirst *a, needleSortRecordSecond *b, needleSortRecordThird *c, needleSortRecordFourth *d); } }
namespace hh { namespace needle { bool SortRecordsInsertion(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { s32 ReadMaterialBinaryTable(s64 records, hh::needle::HandlePair *reader); } }
namespace hh { namespace needle { s64 SortEntriesRange(s64 first, needleSortEntryFourth *last, s64 depth); } }
namespace hh { namespace needle { s64 SortEntriesFour(needleSortEntryFirst *a, needleSortEntrySecond *b, needleSortEntryThird *c, needleSortEntryFourth *d); } }
namespace hh { namespace needle { bool SortEntriesInsertion(needlePairBlock *a0, char *a1); } }
namespace hh { namespace needle { u64 *ListInit(needleCommandContext *a0); } }
namespace hh { namespace needle { void NoopRelease(); } }
namespace hh { namespace needle { void NoopGetCommandBuffer(void *a0, s64 a1); } }
namespace hh { namespace needle { void NoopBeginFrame(); } }
namespace hh { namespace needle { void NoopInit(); } }
namespace hh { namespace needle { void NoopTerm(s64 a0); } }
namespace hh { namespace needle { s64 GpuAllocatorAllocZeroed(s64 a0, s64 a1, needleAllocContext *a2, u64 *a3, s64 a4); } }
namespace hh { namespace needle { s64 GpuAllocatorGetOwner(s64 a0, s64 a1, needleAllocContextRef *a2, s64 a3); } }
