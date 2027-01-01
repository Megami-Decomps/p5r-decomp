#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nn/gfx/detail/BufferImpl.h"
#include "lib/nn/gfx/detail/CommandBufferImpl.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x10.
class NeedleRefcountObject
{
public:
    u32 pad; ///< 0x8
    u32 refCount; ///< 0xC

    virtual ~NeedleRefcountObject();
};
} }
SIZE_ASSERT(hh::needle::NeedleRefcountObject, 16);
OFFSET_ASSERT(hh::needle::NeedleRefcountObject, pad, 8);
OFFSET_ASSERT(hh::needle::NeedleRefcountObject, refCount, 12);

namespace hh { namespace needle { 
/// Size 0x10.
class NeedleRefcountResource : public NeedleRefcountObject
{
public:
};
} }
SIZE_ASSERT(hh::needle::NeedleRefcountResource, 16);

namespace hh { namespace needle { 
/// Size 0x100.
struct NeedleSStr
{
    char str[256]; ///< 0x0
};
} }
SIZE_ASSERT(hh::needle::NeedleSStr, 256);
OFFSET_ASSERT(hh::needle::NeedleSStr, str, 0);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x130.
class ConstantBuffer : public hh::needle::NeedleRefcountResource
{
public:
    u8 unk10[8]; ///< 0x10
    s64 m_pData; ///< 0x18
    hh::needle::Resource *m_pResource; ///< 0x20
    u8 unk28[8]; ///< 0x28
    hh::needle::NeedleSStr m_NeedleSStr; ///< 0x30
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::ConstantBuffer, 304);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBuffer, unk10, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBuffer, m_pData, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBuffer, m_pResource, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBuffer, unk28, 40);
OFFSET_ASSERT(hh::needle::ImplDX11::ConstantBuffer, m_NeedleSStr, 48);

namespace hh { namespace needle { 
/// Size 0x58.
class Rsdx11DescriptorPool
{
public:
    u8 m_unk8[80]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11DescriptorPool();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11DescriptorPool, 88);
OFFSET_ASSERT(hh::needle::Rsdx11DescriptorPool, m_unk8, 8);

namespace hh { namespace needle { 
/// Size 0x80.
class Rsdx11Fence
{
public:
    u8 m_unk8[120]; ///< 0x8

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11Fence();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Fence, 128);
OFFSET_ASSERT(hh::needle::Rsdx11Fence, m_unk8, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class Rsdx11FenceQueue
{
public:
    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11FenceQueue();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11FenceQueue, 8);

namespace hh { namespace needle { 
/// Size 0x618.
class Rsdx11MemoryPool
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_pMemory; ///< 0x10
    u8 m_unk18[8]; ///< 0x18
    s32 m_Count; ///< 0x20
    u8 m_unk24[84]; ///< 0x24
    nn::gfx::detail::MemoryPoolImpl<> m_PoolA; ///< 0x78
    u8 m_unk190[8]; ///< 0x190
    nn::gfx::detail::MemoryPoolImpl<> m_PoolB; ///< 0x198
    u8 m_unk2b0[8]; ///< 0x2B0
    nn::gfx::detail::MemoryPoolImpl<> m_PoolC; ///< 0x2B8
    u8 m_unk3d0[8]; ///< 0x3D0
    nn::gfx::detail::MemoryPoolImpl<> m_PoolD; ///< 0x3D8
    u8 m_unk4f0[8]; ///< 0x4F0
    nn::gfx::detail::MemoryPoolImpl<> m_PoolE; ///< 0x4F8
    u8 m_unk610[8]; ///< 0x610

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11MemoryPool();
    virtual s64 ReturnZero();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11MemoryPool, 1560);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_pMemory, 16);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk18, 24);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_Count, 32);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk24, 36);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_PoolA, 120);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk190, 400);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_PoolB, 408);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk2b0, 688);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_PoolC, 696);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk3d0, 976);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_PoolD, 984);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk4f0, 1264);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_PoolE, 1272);
OFFSET_ASSERT(hh::needle::Rsdx11MemoryPool, m_unk610, 1552);

namespace hh { namespace needle { 
/// Size 0x760.
class Rsdx11SwapChain
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_frameIndex; ///< 0x10
    s64 m_pMemory; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    u8 m_bFrameOpen; ///< 0x28
    u8 m_bDirty; ///< 0x29
    u8 m_unk2a[6]; ///< 0x2A
    needleResource *m_pBackBuffer[2]; ///< 0x30
    s64 m_pFree; ///< 0x40
    s64 m_pUsed; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    nn::gfx::detail::SwapChainImpl m_SwapChain; ///< 0x58
    u8 m_unk1f8[1160]; ///< 0x1F8
    nn::vi::Display *m_pDisplay; ///< 0x680
    nn::vi::Layer *m_pLayer; ///< 0x688
    s32 m_height; ///< 0x690
    s32 m_width; ///< 0x694
    u8 m_unk698[8]; ///< 0x698
    nn::gfx::detail::SemaphoreImpl<> m_Semaphore; ///< 0x6A0
    u8 m_unk6f8[88]; ///< 0x6F8
    needleResource *m_pScanBuffer[2]; ///< 0x750

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11SwapChain();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11SwapChain, 1888);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_frameIndex, 16);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pMemory, 24);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk20, 32);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_bFrameOpen, 40);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_bDirty, 41);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk2a, 42);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pBackBuffer, 48);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pFree, 64);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pUsed, 72);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk50, 80);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_SwapChain, 88);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk1f8, 504);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pDisplay, 1664);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pLayer, 1672);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_height, 1680);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_width, 1684);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk698, 1688);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_Semaphore, 1696);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_unk6f8, 1784);
OFFSET_ASSERT(hh::needle::Rsdx11SwapChain, m_pScanBuffer, 1872);

namespace hh { namespace needle { 
/// Size 0x8.
class Rsdx11SyncMemory
{
public:
    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~Rsdx11SyncMemory();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11SyncMemory, 8);

namespace hh { namespace needle { 
class RsdxResourceHandle
{
public:
    // layout unknown: no IDB struct
    RsdxResourceHandle();
};
} }

namespace hh { namespace needle { 
class RsdxResourceTable
{
public:
    // layout unknown: no IDB struct
    RsdxResourceTable();
};
} }

/// Size 0x760.
typedef struct needleCommandQueueInit_tag
{
    s64 pRing; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pHead; ///< 0x10
    s64 pTail; ///< 0x18
    s64 pReadCursor; ///< 0x20
    s64 pWriteCursor; ///< 0x28
    s64 pFence; ///< 0x30
    s64 pEvent; ///< 0x38
    s64 pRes; ///< 0x40
    s64 pDesc; ///< 0x48
    s64 pList; ///< 0x50
    nn::gfx::detail::SwapChainImpl swapChain; ///< 0x58
    u8 unk1f8[1184]; ///< 0x1F8
    s32 count; ///< 0x698
    u8 unk69c[4]; ///< 0x69C
    nn::gfx::detail::SemaphoreImpl<> semaphore; ///< 0x6A0
    nn::gfx::detail::FenceImpl<> fence; ///< 0x6F8
    s64 pContext; ///< 0x750
    s64 pDevice; ///< 0x758
} needleCommandQueueInit;
SIZE_ASSERT(needleCommandQueueInit, 1888);
OFFSET_ASSERT(needleCommandQueueInit, pRing, 0);
OFFSET_ASSERT(needleCommandQueueInit, unk8, 8);
OFFSET_ASSERT(needleCommandQueueInit, pHead, 16);
OFFSET_ASSERT(needleCommandQueueInit, pTail, 24);
OFFSET_ASSERT(needleCommandQueueInit, pReadCursor, 32);
OFFSET_ASSERT(needleCommandQueueInit, pWriteCursor, 40);
OFFSET_ASSERT(needleCommandQueueInit, pFence, 48);
OFFSET_ASSERT(needleCommandQueueInit, pEvent, 56);
OFFSET_ASSERT(needleCommandQueueInit, pRes, 64);
OFFSET_ASSERT(needleCommandQueueInit, pDesc, 72);
OFFSET_ASSERT(needleCommandQueueInit, pList, 80);
OFFSET_ASSERT(needleCommandQueueInit, swapChain, 88);
OFFSET_ASSERT(needleCommandQueueInit, unk1f8, 504);
OFFSET_ASSERT(needleCommandQueueInit, count, 1688);
OFFSET_ASSERT(needleCommandQueueInit, unk69c, 1692);
OFFSET_ASSERT(needleCommandQueueInit, semaphore, 1696);
OFFSET_ASSERT(needleCommandQueueInit, fence, 1784);
OFFSET_ASSERT(needleCommandQueueInit, pContext, 1872);
OFFSET_ASSERT(needleCommandQueueInit, pDevice, 1880);

/// Size 0x698.
typedef struct needleCommandQueue_tag
{
    u8 unk0[41]; ///< 0x0
    u8 isActive; ///< 0x29
    u8 unk2a[22]; ///< 0x2A
    s64 pRes; ///< 0x40
    s64 pSrcRes; ///< 0x48
    u8 unk50[16]; ///< 0x50
    nn::gfx::detail::FenceImpl<> fence; ///< 0x60
    u8 unkb8[1480]; ///< 0xB8
    nn::vi::Display *pDisplay; ///< 0x680
    u8 unk688[8]; ///< 0x688
    s64 pFence; ///< 0x690
} needleCommandQueue;
SIZE_ASSERT(needleCommandQueue, 1688);
OFFSET_ASSERT(needleCommandQueue, unk0, 0);
OFFSET_ASSERT(needleCommandQueue, isActive, 41);
OFFSET_ASSERT(needleCommandQueue, unk2a, 42);
OFFSET_ASSERT(needleCommandQueue, pRes, 64);
OFFSET_ASSERT(needleCommandQueue, pSrcRes, 72);
OFFSET_ASSERT(needleCommandQueue, unk50, 80);
OFFSET_ASSERT(needleCommandQueue, fence, 96);
OFFSET_ASSERT(needleCommandQueue, unkb8, 184);
OFFSET_ASSERT(needleCommandQueue, pDisplay, 1664);
OFFSET_ASSERT(needleCommandQueue, unk688, 1672);
OFFSET_ASSERT(needleCommandQueue, pFence, 1680);

/// Size 0x68.
typedef struct needleDeviceHook_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pWindowHandle; ///< 0x60
} needleDeviceHook;
SIZE_ASSERT(needleDeviceHook, 104);
OFFSET_ASSERT(needleDeviceHook, unk0, 0);
OFFSET_ASSERT(needleDeviceHook, pWindowHandle, 96);

/// Size 0x38.
typedef struct needleFrameGpuBufferHeader_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s32 size; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 flags; ///< 0x24
    u8 pMapPtr[8]; ///< 0x28
    s64 alignment; ///< 0x30
} needleFrameGpuBufferHeader;
SIZE_ASSERT(needleFrameGpuBufferHeader, 56);
OFFSET_ASSERT(needleFrameGpuBufferHeader, unk0, 0);
OFFSET_ASSERT(needleFrameGpuBufferHeader, pNext, 8);
OFFSET_ASSERT(needleFrameGpuBufferHeader, unk10, 16);
OFFSET_ASSERT(needleFrameGpuBufferHeader, size, 24);
OFFSET_ASSERT(needleFrameGpuBufferHeader, unk1c, 28);
OFFSET_ASSERT(needleFrameGpuBufferHeader, flags, 36);
OFFSET_ASSERT(needleFrameGpuBufferHeader, pMapPtr, 40);
OFFSET_ASSERT(needleFrameGpuBufferHeader, alignment, 48);

/// Size 0x18.
typedef struct needleImageDesc_tag
{
    u8 unk0[1]; ///< 0x0
    s8 dimension; ///< 0x1
    s16 type; ///< 0x2
    u8 unk4[12]; ///< 0x4
    s32 flags; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleImageDesc;
SIZE_ASSERT(needleImageDesc, 24);
OFFSET_ASSERT(needleImageDesc, unk0, 0);
OFFSET_ASSERT(needleImageDesc, dimension, 1);
OFFSET_ASSERT(needleImageDesc, type, 2);
OFFSET_ASSERT(needleImageDesc, unk4, 4);
OFFSET_ASSERT(needleImageDesc, flags, 16);
OFFSET_ASSERT(needleImageDesc, unk14, 20);

/// Size 0x20.
typedef struct needleIntrusiveListNode_tag
{
    u8 unk0[16]; ///< 0x0
    needleIntrusiveListNode *pPrev; ///< 0x10
    needleIntrusiveListNode *pNext; ///< 0x18
} needleIntrusiveListNode;
SIZE_ASSERT(needleIntrusiveListNode, 32);
OFFSET_ASSERT(needleIntrusiveListNode, unk0, 0);
OFFSET_ASSERT(needleIntrusiveListNode, pPrev, 16);
OFFSET_ASSERT(needleIntrusiveListNode, pNext, 24);

/// Size 0x20.
typedef struct needleIntrusiveList_tag
{
    s64 pTail; ///< 0x0
    u8 unk8[8]; ///< 0x8
    needleIntrusiveListNode *pHead; ///< 0x10
    needleIntrusiveListNode *pFirst; ///< 0x18
} needleIntrusiveList;
SIZE_ASSERT(needleIntrusiveList, 32);
OFFSET_ASSERT(needleIntrusiveList, pTail, 0);
OFFSET_ASSERT(needleIntrusiveList, unk8, 8);
OFFSET_ASSERT(needleIntrusiveList, pHead, 16);
OFFSET_ASSERT(needleIntrusiveList, pFirst, 24);

/// Size 0x1E8.
typedef struct needleJobt_tag
{
    u8 unk0[456]; ///< 0x0
    s32 state; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    u64 result; ///< 0x1D0
    s64 pFunc; ///< 0x1D8
    s64 funcArg; ///< 0x1E0
} needleJobt;
SIZE_ASSERT(needleJobt, 488);
OFFSET_ASSERT(needleJobt, unk0, 0);
OFFSET_ASSERT(needleJobt, state, 456);
OFFSET_ASSERT(needleJobt, unk1cc, 460);
OFFSET_ASSERT(needleJobt, result, 464);
OFFSET_ASSERT(needleJobt, pFunc, 472);
OFFSET_ASSERT(needleJobt, funcArg, 480);

/// Size 0x18.
typedef struct needleLocalAttr_tag
{
    u8 location; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 attr; ///< 0x2
    u8 unk4[12]; ///< 0x4
    s64 pName; ///< 0x10
} needleLocalAttr;
SIZE_ASSERT(needleLocalAttr, 24);
OFFSET_ASSERT(needleLocalAttr, location, 0);
OFFSET_ASSERT(needleLocalAttr, unk1, 1);
OFFSET_ASSERT(needleLocalAttr, attr, 2);
OFFSET_ASSERT(needleLocalAttr, unk4, 4);
OFFSET_ASSERT(needleLocalAttr, pName, 16);

/// Size 0x38.
typedef struct needleMemoryDescriptor_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pImpl; ///< 0x8
    nn::gfx::DescriptorSlot descriptorSlot; ///< 0x10
    u8 unk18[16]; ///< 0x18
    s32 index; ///< 0x28
    s32 outFlags; ///< 0x2C
    s32 mode; ///< 0x30
    u8 unk34[4]; ///< 0x34
} needleMemoryDescriptor;
SIZE_ASSERT(needleMemoryDescriptor, 56);
OFFSET_ASSERT(needleMemoryDescriptor, unk0, 0);
OFFSET_ASSERT(needleMemoryDescriptor, pImpl, 8);
OFFSET_ASSERT(needleMemoryDescriptor, descriptorSlot, 16);
OFFSET_ASSERT(needleMemoryDescriptor, unk18, 24);
OFFSET_ASSERT(needleMemoryDescriptor, index, 40);
OFFSET_ASSERT(needleMemoryDescriptor, outFlags, 44);
OFFSET_ASSERT(needleMemoryDescriptor, mode, 48);
OFFSET_ASSERT(needleMemoryDescriptor, unk34, 52);

/// Size 0x1180.
typedef struct needleMemoryManager_tag
{
    u8 unk0[4224]; ///< 0x0
    s32 baseOffset; ///< 0x1080
    s32 curOffset; ///< 0x1084
    s64 pPool; ///< 0x1088
    s64 pPrevPool; ///< 0x1090
    u8 unk1098[224]; ///< 0x1098
    s64 pOwner; ///< 0x1178
} needleMemoryManager;
SIZE_ASSERT(needleMemoryManager, 4480);
OFFSET_ASSERT(needleMemoryManager, unk0, 0);
OFFSET_ASSERT(needleMemoryManager, baseOffset, 4224);
OFFSET_ASSERT(needleMemoryManager, curOffset, 4228);
OFFSET_ASSERT(needleMemoryManager, pPool, 4232);
OFFSET_ASSERT(needleMemoryManager, pPrevPool, 4240);
OFFSET_ASSERT(needleMemoryManager, unk1098, 4248);
OFFSET_ASSERT(needleMemoryManager, pOwner, 4472);

/// Size 0x6B0.
typedef struct needleSwapChainHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 frameIndex; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pAcquireImage; ///< 0x20
    u8 isFrameOpen; ///< 0x28
    u8 unk29[7]; ///< 0x29
    s64 pTexture; ///< 0x30
    u8 unk38[8]; ///< 0x38
    s64 pDevice; ///< 0x40
    s64 pRenderContext; ///< 0x48
    u8 unk50[16]; ///< 0x50
    s64 pSwapChain; ///< 0x60
    u8 unk68[1576]; ///< 0x68
    s32 outWidth; ///< 0x690
    s32 outHeight; ///< 0x694
    s32 presentIndex; ///< 0x698
    u8 unk69c[12]; ///< 0x69C
    s64 beginPresentToken; ///< 0x6A8
} needleSwapChainHandle;
SIZE_ASSERT(needleSwapChainHandle, 1712);
OFFSET_ASSERT(needleSwapChainHandle, unk0, 0);
OFFSET_ASSERT(needleSwapChainHandle, frameIndex, 16);
OFFSET_ASSERT(needleSwapChainHandle, unk18, 24);
OFFSET_ASSERT(needleSwapChainHandle, pAcquireImage, 32);
OFFSET_ASSERT(needleSwapChainHandle, isFrameOpen, 40);
OFFSET_ASSERT(needleSwapChainHandle, unk29, 41);
OFFSET_ASSERT(needleSwapChainHandle, pTexture, 48);
OFFSET_ASSERT(needleSwapChainHandle, unk38, 56);
OFFSET_ASSERT(needleSwapChainHandle, pDevice, 64);
OFFSET_ASSERT(needleSwapChainHandle, pRenderContext, 72);
OFFSET_ASSERT(needleSwapChainHandle, unk50, 80);
OFFSET_ASSERT(needleSwapChainHandle, pSwapChain, 96);
OFFSET_ASSERT(needleSwapChainHandle, unk68, 104);
OFFSET_ASSERT(needleSwapChainHandle, outWidth, 1680);
OFFSET_ASSERT(needleSwapChainHandle, outHeight, 1684);
OFFSET_ASSERT(needleSwapChainHandle, presentIndex, 1688);
OFFSET_ASSERT(needleSwapChainHandle, unk69c, 1692);
OFFSET_ASSERT(needleSwapChainHandle, beginPresentToken, 1704);

/// Size 0x1180.
typedef struct needleSyncMemoryAllocator_tag
{
    u8 allocMasksDic[4472]; ///< 0x0
    s64 pDevice; ///< 0x1178
} needleSyncMemoryAllocator;
SIZE_ASSERT(needleSyncMemoryAllocator, 4480);
OFFSET_ASSERT(needleSyncMemoryAllocator, allocMasksDic, 0);
OFFSET_ASSERT(needleSyncMemoryAllocator, pDevice, 4472);

/// Size 0xA0.
typedef struct needleSyncMemoryBufferNode_tag
{
    u8 unk0[24]; ///< 0x0
    s32 syncId; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    s32 flags; ///< 0x24
    s64 pBuffer; ///< 0x28
    u8 unk30[8]; ///< 0x30
    nn::gfx::detail::BufferImpl<> buffer; ///< 0x38
    u8 unk80[16]; ///< 0x80
    s32 useCount; ///< 0x90
    s32 lastSyncId; ///< 0x94
    s32 status; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
} needleSyncMemoryBufferNode;
SIZE_ASSERT(needleSyncMemoryBufferNode, 160);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryBufferNode, syncId, 24);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryBufferNode, flags, 36);
OFFSET_ASSERT(needleSyncMemoryBufferNode, pBuffer, 40);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk30, 48);
OFFSET_ASSERT(needleSyncMemoryBufferNode, buffer, 56);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk80, 128);
OFFSET_ASSERT(needleSyncMemoryBufferNode, useCount, 144);
OFFSET_ASSERT(needleSyncMemoryBufferNode, lastSyncId, 148);
OFFSET_ASSERT(needleSyncMemoryBufferNode, status, 152);
OFFSET_ASSERT(needleSyncMemoryBufferNode, unk9c, 156);

/// Size 0x30.
typedef struct needleSyncMemoryDescriptorMapped_tag
{
    s64 pMemory; ///< 0x0
    s64 size; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s32 isMapped; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} needleSyncMemoryDescriptorMapped;
SIZE_ASSERT(needleSyncMemoryDescriptorMapped, 48);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, pMemory, 0);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, size, 8);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, isMapped, 40);
OFFSET_ASSERT(needleSyncMemoryDescriptorMapped, unk2c, 44);

/// Size 0x28.
typedef struct needleSyncMemoryList_tag
{
    s64 pMemory; ///< 0x0
    s64 size; ///< 0x8
    u8 unk10[8]; ///< 0x10
    needleSyncMemoryList *pPrev; ///< 0x18
    needleSyncMemoryList *pNext; ///< 0x20
} needleSyncMemoryList;
SIZE_ASSERT(needleSyncMemoryList, 40);
OFFSET_ASSERT(needleSyncMemoryList, pMemory, 0);
OFFSET_ASSERT(needleSyncMemoryList, size, 8);
OFFSET_ASSERT(needleSyncMemoryList, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryList, pPrev, 24);
OFFSET_ASSERT(needleSyncMemoryList, pNext, 32);

/// Size 0x38.
class needleSyncMemoryDescriptor_tag : public needleSyncMemoryList
{
public:
    s32 isMapped; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s32 isReady; ///< 0x30
    u8 unk34[4]; ///< 0x34
};
SIZE_ASSERT(needleSyncMemoryDescriptor, 56);
OFFSET_ASSERT(needleSyncMemoryDescriptor, isMapped, 40);
OFFSET_ASSERT(needleSyncMemoryDescriptor, unk2c, 44);
OFFSET_ASSERT(needleSyncMemoryDescriptor, isReady, 48);
OFFSET_ASSERT(needleSyncMemoryDescriptor, unk34, 52);

/// Size 0x30.
typedef struct needleSyncMemoryEntry_tag
{
    hh::needle::Resource *pResource; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s32 poolId; ///< 0x28
    s32 entryID; ///< 0x2C
} needleSyncMemoryEntry;
SIZE_ASSERT(needleSyncMemoryEntry, 48);
OFFSET_ASSERT(needleSyncMemoryEntry, pResource, 0);
OFFSET_ASSERT(needleSyncMemoryEntry, unk8, 8);
OFFSET_ASSERT(needleSyncMemoryEntry, poolId, 40);
OFFSET_ASSERT(needleSyncMemoryEntry, entryID, 44);

/// Size 0x28.
typedef struct needleSyncMemoryFlags_tag
{
    u8 unk0[36]; ///< 0x0
    u8 flags; ///< 0x24
    u8 unk25[3]; ///< 0x25
} needleSyncMemoryFlags;
SIZE_ASSERT(needleSyncMemoryFlags, 40);
OFFSET_ASSERT(needleSyncMemoryFlags, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryFlags, flags, 36);
OFFSET_ASSERT(needleSyncMemoryFlags, unk25, 37);

/// Size 0x28.
typedef struct needleSyncMemoryFreeNode_tag
{
    u8 unk0[16]; ///< 0x0
    s64 timestamp; ///< 0x10
    u8 unk18[12]; ///< 0x18
    s32 flags; ///< 0x24
} needleSyncMemoryFreeNode;
SIZE_ASSERT(needleSyncMemoryFreeNode, 40);
OFFSET_ASSERT(needleSyncMemoryFreeNode, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryFreeNode, timestamp, 16);
OFFSET_ASSERT(needleSyncMemoryFreeNode, unk18, 24);
OFFSET_ASSERT(needleSyncMemoryFreeNode, flags, 36);

/// Size 0x30.
typedef struct needleSyncMemoryHeader_tag
{
    s32 pNextFree; ///< 0x0
    u32 size; ///< 0x4
    needleSyncMemoryHeader *pPrev; ///< 0x8
    u8 unk10[8]; ///< 0x10
    u32 blockSize; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s16 kind; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s32 flags; ///< 0x24
    s64 pNext; ///< 0x28
} needleSyncMemoryHeader;
SIZE_ASSERT(needleSyncMemoryHeader, 48);
OFFSET_ASSERT(needleSyncMemoryHeader, pNextFree, 0);
OFFSET_ASSERT(needleSyncMemoryHeader, size, 4);
OFFSET_ASSERT(needleSyncMemoryHeader, pPrev, 8);
OFFSET_ASSERT(needleSyncMemoryHeader, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryHeader, blockSize, 24);
OFFSET_ASSERT(needleSyncMemoryHeader, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryHeader, kind, 32);
OFFSET_ASSERT(needleSyncMemoryHeader, unk22, 34);
OFFSET_ASSERT(needleSyncMemoryHeader, flags, 36);
OFFSET_ASSERT(needleSyncMemoryHeader, pNext, 40);

/// Size 0x98.
typedef struct needleSyncMemoryMappedNode_tag
{
    u8 unk0[24]; ///< 0x0
    s32 capacity; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 flags; ///< 0x24
    u8 pad_25[3]; ///< 0x25
    s64 pMappedBuf; ///< 0x28
    u8 unk30[8]; ///< 0x30
    nn::gfx::detail::BufferImpl<> buffer; ///< 0x38
    u8 unk80[16]; ///< 0x80
    s32 pendingNum; ///< 0x90
    s32 usedSize; ///< 0x94
} needleSyncMemoryMappedNode;
SIZE_ASSERT(needleSyncMemoryMappedNode, 152);
OFFSET_ASSERT(needleSyncMemoryMappedNode, unk0, 0);
OFFSET_ASSERT(needleSyncMemoryMappedNode, capacity, 24);
OFFSET_ASSERT(needleSyncMemoryMappedNode, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryMappedNode, flags, 36);
OFFSET_ASSERT(needleSyncMemoryMappedNode, pMappedBuf, 40);
OFFSET_ASSERT(needleSyncMemoryMappedNode, unk30, 48);
OFFSET_ASSERT(needleSyncMemoryMappedNode, buffer, 56);
OFFSET_ASSERT(needleSyncMemoryMappedNode, unk80, 128);
OFFSET_ASSERT(needleSyncMemoryMappedNode, pendingNum, 144);
OFFSET_ASSERT(needleSyncMemoryMappedNode, usedSize, 148);

/// Size 0x28.
typedef struct needleSyncMemoryNodeEntry_tag
{
    s64 pNext; ///< 0x0
    s64 pObject; ///< 0x8
    s64 freeTimestamp; ///< 0x10
    s32 useCount; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s16 kind; ///< 0x20
    s16 poolIndex; ///< 0x22
    s32 flags; ///< 0x24
} needleSyncMemoryNodeEntry;
SIZE_ASSERT(needleSyncMemoryNodeEntry, 40);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, pNext, 0);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, pObject, 8);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, freeTimestamp, 16);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, useCount, 24);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, unk1c, 28);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, kind, 32);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, poolIndex, 34);
OFFSET_ASSERT(needleSyncMemoryNodeEntry, flags, 36);

/// Size 0x28.
typedef struct needleSyncMemoryNode_tag
{
    s64 pBase; ///< 0x0
    void *pMemory; ///< 0x8
    u8 unk10[8]; ///< 0x10
    u32 allocOffset; ///< 0x18
    s32 memorySize; ///< 0x1C
    s16 kind; ///< 0x20
    u8 unk22[6]; ///< 0x22
} needleSyncMemoryNode;
SIZE_ASSERT(needleSyncMemoryNode, 40);
OFFSET_ASSERT(needleSyncMemoryNode, pBase, 0);
OFFSET_ASSERT(needleSyncMemoryNode, pMemory, 8);
OFFSET_ASSERT(needleSyncMemoryNode, unk10, 16);
OFFSET_ASSERT(needleSyncMemoryNode, allocOffset, 24);
OFFSET_ASSERT(needleSyncMemoryNode, memorySize, 28);
OFFSET_ASSERT(needleSyncMemoryNode, kind, 32);
OFFSET_ASSERT(needleSyncMemoryNode, unk22, 34);

/// Size 0x820.
typedef struct needleSyncMemory_tag
{
    u8 allocMasksDic[2048]; ///< 0x0
    s64 pFreeList; ///< 0x800
    s64 pUsedList; ///< 0x808
    s64 pDirtyList; ///< 0x810
    s64 pLastList; ///< 0x818
} needleSyncMemory;
SIZE_ASSERT(needleSyncMemory, 2080);
OFFSET_ASSERT(needleSyncMemory, allocMasksDic, 0);
OFFSET_ASSERT(needleSyncMemory, pFreeList, 2048);
OFFSET_ASSERT(needleSyncMemory, pUsedList, 2056);
OFFSET_ASSERT(needleSyncMemory, pDirtyList, 2064);
OFFSET_ASSERT(needleSyncMemory, pLastList, 2072);

/// Size 0x28.
typedef struct needleThreadDesc_tag
{
    s64 entry; ///< 0x0
    s64 arg; ///< 0x8
    s64 pName; ///< 0x10
    s32 nameLength; ///< 0x18
    s32 id; ///< 0x1C
    s32 priority; ///< 0x20
    u8 bDetached; ///< 0x24
    u8 unk25[3]; ///< 0x25
} needleThreadDesc;
SIZE_ASSERT(needleThreadDesc, 40);
OFFSET_ASSERT(needleThreadDesc, entry, 0);
OFFSET_ASSERT(needleThreadDesc, arg, 8);
OFFSET_ASSERT(needleThreadDesc, pName, 16);
OFFSET_ASSERT(needleThreadDesc, nameLength, 24);
OFFSET_ASSERT(needleThreadDesc, id, 28);
OFFSET_ASSERT(needleThreadDesc, priority, 32);
OFFSET_ASSERT(needleThreadDesc, bDetached, 36);
OFFSET_ASSERT(needleThreadDesc, unk25, 37);

/// Size 0x1D0.
typedef struct needleThreadHandle_tag
{
    u8 unk0[456]; ///< 0x0
    s32 state; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
} needleThreadHandle;
SIZE_ASSERT(needleThreadHandle, 464);
OFFSET_ASSERT(needleThreadHandle, unk0, 0);
OFFSET_ASSERT(needleThreadHandle, state, 456);
OFFSET_ASSERT(needleThreadHandle, unk1cc, 460);

/// Size 0x20.
typedef struct needleTimestampQueue_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pHead; ///< 0x18
} needleTimestampQueue;
SIZE_ASSERT(needleTimestampQueue, 32);
OFFSET_ASSERT(needleTimestampQueue, unk0, 0);
OFFSET_ASSERT(needleTimestampQueue, pHead, 24);

/// Size 0x760.
typedef struct needleViewportRenderState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pRenderTarget; ///< 0x18
    u8 unk20[9]; ///< 0x20
    u8 isDirty; ///< 0x29
    u8 unk2a[6]; ///< 0x2A
    s64 pRenderTargetView; ///< 0x30
    s64 pDevice; ///< 0x38
    u8 unk40[24]; ///< 0x40
    nn::gfx::detail::SwapChainImpl swapChain; ///< 0x58
    u8 unk1f8[1168]; ///< 0x1F8
    s64 pState; ///< 0x688
    s32 width; ///< 0x690
    s32 height; ///< 0x694
    u8 unk698[184]; ///< 0x698
    s64 pCurResource; ///< 0x750
    s64 pPrevResource; ///< 0x758
} needleViewportRenderState;
SIZE_ASSERT(needleViewportRenderState, 1888);
OFFSET_ASSERT(needleViewportRenderState, unk0, 0);
OFFSET_ASSERT(needleViewportRenderState, pRenderTarget, 24);
OFFSET_ASSERT(needleViewportRenderState, unk20, 32);
OFFSET_ASSERT(needleViewportRenderState, isDirty, 41);
OFFSET_ASSERT(needleViewportRenderState, unk2a, 42);
OFFSET_ASSERT(needleViewportRenderState, pRenderTargetView, 48);
OFFSET_ASSERT(needleViewportRenderState, pDevice, 56);
OFFSET_ASSERT(needleViewportRenderState, unk40, 64);
OFFSET_ASSERT(needleViewportRenderState, swapChain, 88);
OFFSET_ASSERT(needleViewportRenderState, unk1f8, 504);
OFFSET_ASSERT(needleViewportRenderState, pState, 1672);
OFFSET_ASSERT(needleViewportRenderState, width, 1680);
OFFSET_ASSERT(needleViewportRenderState, height, 1684);
OFFSET_ASSERT(needleViewportRenderState, unk698, 1688);
OFFSET_ASSERT(needleViewportRenderState, pCurResource, 1872);
OFFSET_ASSERT(needleViewportRenderState, pPrevResource, 1880);

/// Size 0x20.
typedef struct nxFenceQueueList_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pHead; ///< 0x18
} nxFenceQueueList;
SIZE_ASSERT(nxFenceQueueList, 32);
OFFSET_ASSERT(nxFenceQueueList, pVtbl, 0);
OFFSET_ASSERT(nxFenceQueueList, unk8, 8);
OFFSET_ASSERT(nxFenceQueueList, pHead, 24);

/// Size 0x20.
typedef struct nxFenceQueue_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pHead; ///< 0x18
} nxFenceQueue;
SIZE_ASSERT(nxFenceQueue, 32);
OFFSET_ASSERT(nxFenceQueue, pVtbl, 0);
OFFSET_ASSERT(nxFenceQueue, unk8, 8);
OFFSET_ASSERT(nxFenceQueue, pHead, 24);

/// Size 0x58.
typedef struct nxGfxDescriptorPoolObject_tag
{
    u8 pVtbl[80]; ///< 0x0
    s64 pPoolMemory; ///< 0x50
} nxGfxDescriptorPoolObject;
SIZE_ASSERT(nxGfxDescriptorPoolObject, 88);
OFFSET_ASSERT(nxGfxDescriptorPoolObject, pVtbl, 0);
OFFSET_ASSERT(nxGfxDescriptorPoolObject, pPoolMemory, 80);

/// Size 0x58.
typedef struct nxGfxDescriptorPool_tag
{
    u8 pVtbl[80]; ///< 0x0
    s64 pPoolMemory; ///< 0x50
} nxGfxDescriptorPool;
SIZE_ASSERT(nxGfxDescriptorPool, 88);
OFFSET_ASSERT(nxGfxDescriptorPool, pVtbl, 0);
OFFSET_ASSERT(nxGfxDescriptorPool, pPoolMemory, 80);

/// Size 0xA548.
typedef struct nxGfxDevice_tag
{
    s64 pNvnDevice; ///< 0x0
    u8 unk8[20528]; ///< 0x8
    nn::gfx::detail::MemoryPoolImpl<> codePool; ///< 0x5038
    u8 unk5150[8]; ///< 0x5150
    nn::gfx::detail::MemoryPoolImpl<> dataPool; ///< 0x5158
    u8 unk5270[8]; ///< 0x5270
    s64 pCmdBuf; ///< 0x5278
    s64 pCmdPool; ///< 0x5280
    s64 pFence; ///< 0x5288
    s64 pQueue; ///< 0x5290
    s64 pGraphicsMemory; ///< 0x5298
    u8 refCount[21152]; ///< 0x52A0
    s32 unka540; ///< 0xA540
    u8 unka544[4]; ///< 0xA544
} nxGfxDevice_t;
SIZE_ASSERT(nxGfxDevice_t, 42312);
OFFSET_ASSERT(nxGfxDevice_t, pNvnDevice, 0);
OFFSET_ASSERT(nxGfxDevice_t, unk8, 8);
OFFSET_ASSERT(nxGfxDevice_t, codePool, 20536);
OFFSET_ASSERT(nxGfxDevice_t, unk5150, 20816);
OFFSET_ASSERT(nxGfxDevice_t, dataPool, 20824);
OFFSET_ASSERT(nxGfxDevice_t, unk5270, 21104);
OFFSET_ASSERT(nxGfxDevice_t, pCmdBuf, 21112);
OFFSET_ASSERT(nxGfxDevice_t, pCmdPool, 21120);
OFFSET_ASSERT(nxGfxDevice_t, pFence, 21128);
OFFSET_ASSERT(nxGfxDevice_t, pQueue, 21136);
OFFSET_ASSERT(nxGfxDevice_t, pGraphicsMemory, 21144);
OFFSET_ASSERT(nxGfxDevice_t, refCount, 21152);
OFFSET_ASSERT(nxGfxDevice_t, unka540, 42304);
OFFSET_ASSERT(nxGfxDevice_t, unka544, 42308);

/// Size 0x10.
typedef struct nxGfxPoolLocation_tag
{
    s64 poolId; ///< 0x0
    s64 offset; ///< 0x8
} nxGfxPoolLocation;
SIZE_ASSERT(nxGfxPoolLocation, 16);
OFFSET_ASSERT(nxGfxPoolLocation, poolId, 0);
OFFSET_ASSERT(nxGfxPoolLocation, offset, 8);

/// Size 0x28.
typedef struct nxGfxTextureLayoutSource_tag
{
    u8 unk0[1]; ///< 0x0
    u8 dimension; ///< 0x1
    s16 samples; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 stride; ///< 0x6
    u8 unk8[4]; ///< 0x8
    s32 size; ///< 0xC
    s32 flags; ///< 0x10
    s32 offsetX; ///< 0x14
    s32 offsetY; ///< 0x18
    s32 offsetZ; ///< 0x1C
    s32 layerCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
} nxGfxTextureLayoutSource;
SIZE_ASSERT(nxGfxTextureLayoutSource, 40);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk0, 0);
OFFSET_ASSERT(nxGfxTextureLayoutSource, dimension, 1);
OFFSET_ASSERT(nxGfxTextureLayoutSource, samples, 2);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk4, 4);
OFFSET_ASSERT(nxGfxTextureLayoutSource, stride, 6);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk8, 8);
OFFSET_ASSERT(nxGfxTextureLayoutSource, size, 12);
OFFSET_ASSERT(nxGfxTextureLayoutSource, flags, 16);
OFFSET_ASSERT(nxGfxTextureLayoutSource, offsetX, 20);
OFFSET_ASSERT(nxGfxTextureLayoutSource, offsetY, 24);
OFFSET_ASSERT(nxGfxTextureLayoutSource, offsetZ, 28);
OFFSET_ASSERT(nxGfxTextureLayoutSource, layerCount, 32);
OFFSET_ASSERT(nxGfxTextureLayoutSource, unk24, 36);

/// Size 0x30.
struct nxGfx_1024E74_ret_t
{
    u8 unk0[40]; ///< 0x0
    s64 pNode; ///< 0x28
};
SIZE_ASSERT(nxGfx_1024E74_ret_t, 48);
OFFSET_ASSERT(nxGfx_1024E74_ret_t, unk0, 0);
OFFSET_ASSERT(nxGfx_1024E74_ret_t, pNode, 40);

/// Size 0x38.
typedef struct nxGpuBufferMemory_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pMemory; ///< 0x10
    s64 memorySize; ///< 0x18
    s32 mapCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pPool; ///< 0x28
    s64 pNext; ///< 0x30
} nxGpuBufferMemory;
SIZE_ASSERT(nxGpuBufferMemory, 56);
OFFSET_ASSERT(nxGpuBufferMemory, unk0, 0);
OFFSET_ASSERT(nxGpuBufferMemory, pMemory, 16);
OFFSET_ASSERT(nxGpuBufferMemory, memorySize, 24);
OFFSET_ASSERT(nxGpuBufferMemory, mapCount, 32);
OFFSET_ASSERT(nxGpuBufferMemory, unk24, 36);
OFFSET_ASSERT(nxGpuBufferMemory, pPool, 40);
OFFSET_ASSERT(nxGpuBufferMemory, pNext, 48);

/// Size 0x1180.
typedef struct nxSyncMemory_tag
{
    u8 unk0[4224]; ///< 0x0
    s32 memSizeCpu; ///< 0x1080
    s32 memSizeGpu; ///< 0x1084
    s64 pTextureDescriptorPool; ///< 0x1088
    s64 pSamplerDescriptorPool; ///< 0x1090
    u8 unk1098[168]; ///< 0x1098
    s64 pCpuPoolMemory; ///< 0x1140
    s64 cpuPoolSize; ///< 0x1148
    s64 cpuPageSize; ///< 0x1150
    u8 unk1158[8]; ///< 0x1158
    s64 pGpuPoolMemory; ///< 0x1160
    s64 gpuPoolSize; ///< 0x1168
    s64 gpuPageSize; ///< 0x1170
    s64 pCoreCommon; ///< 0x1178
} nxSyncMemory;
SIZE_ASSERT(nxSyncMemory, 4480);
OFFSET_ASSERT(nxSyncMemory, unk0, 0);
OFFSET_ASSERT(nxSyncMemory, memSizeCpu, 4224);
OFFSET_ASSERT(nxSyncMemory, memSizeGpu, 4228);
OFFSET_ASSERT(nxSyncMemory, pTextureDescriptorPool, 4232);
OFFSET_ASSERT(nxSyncMemory, pSamplerDescriptorPool, 4240);
OFFSET_ASSERT(nxSyncMemory, unk1098, 4248);
OFFSET_ASSERT(nxSyncMemory, pCpuPoolMemory, 4416);
OFFSET_ASSERT(nxSyncMemory, cpuPoolSize, 4424);
OFFSET_ASSERT(nxSyncMemory, cpuPageSize, 4432);
OFFSET_ASSERT(nxSyncMemory, unk1158, 4440);
OFFSET_ASSERT(nxSyncMemory, pGpuPoolMemory, 4448);
OFFSET_ASSERT(nxSyncMemory, gpuPoolSize, 4456);
OFFSET_ASSERT(nxSyncMemory, gpuPageSize, 4464);
OFFSET_ASSERT(nxSyncMemory, pCoreCommon, 4472);

extern "C" {
s64 needleCallDeviceHook(needleDeviceHook *a0);
s64 j__ZN2hh6needle27SyncMemoryNodeGetMemorySizeEP24needleSyncMemoryNode_tag(needleSyncMemoryNode *a1);
extern u32 needleMeshListEntries[120] HIDDEN;
extern u32 needleImageBlockSizeTable[33] HIDDEN;
extern u32 needleImagePitchTable[20] HIDDEN;
extern u32 needleImageTallTable[21] HIDDEN;
extern u64 nxGfxFormatBlockBytes[33] HIDDEN;
extern void *needleRsdxResourceHandleVtable HIDDEN;
extern s64(*nxNvnAllocateFnPtr)(s64, u32) HIDDEN;
extern s64(*nxNvnFreeFnPtr)(s64) HIDDEN;
extern s64(*nxNvnReallocateFnPtr)(s64, s64) HIDDEN;
extern void *needleRsdxResourceTableVtable HIDDEN;
extern s64(*nxOsThreadEntryFunc)(s64) HIDDEN;
extern void *needleRsdxGfxDeviceInfo HIDDEN;
extern void *nxNvnDeviceSetWindowOriginModeSlot;
extern void *nxNvnDeviceSetDepthModeSlot;
extern void *nxNvnDeviceGetInfoSlot;
extern void *nxNvnDeviceSetFloatParamSlot;
extern void *nxNvnQueueBuilderSetFlagsSlot;
extern void *nxNvnQueueBuilderSetCommandMemorySizeSlot;
extern void *needleAsyncCmdSubmitSlot;
extern void *nxGfxVertexFormatTable;
extern void *nxGfxVertexTypeTable;
extern void *nxGfxVertexSemanticTable;
}

namespace hh { namespace needle { void nxGfxDeviceAcquire(); } }
namespace hh { namespace needle { void nxGfxDeviceRelease(); } }
namespace hh { namespace needle { nn::gfx::detail::DeviceImpl<> *GetRsdxGfxDevice(); } }
namespace hh { namespace needle { s64 RsdxDispatchAsyncCommand(s64 a1, u32 a2, s64 a3, u32 a4, u32 a5, char a6); } }
namespace hh { namespace needle { needleResource *nxGfxGpuBufferMemoryInit(nxGpuBufferMemory *a0, s64 a1, u64 a2, s32 a3); } }
namespace hh { namespace needle { nxGfx_1024E74_ret_t *nxGfxGpuBufferMemoryNew(s64 a0, u64 a1, s32 a2); } }
namespace hh { namespace needle { s32 nxGfxFenceQueuePopSignaled(needleTimestampQueue *a0, u64 *a1); } }
namespace hh { namespace needle { needleResource *nxGfxFenceNodeNew(s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 ReturnCommandBuffer(needleIntrusiveList *a0, netWrapperItemList *a1); } }
namespace hh { namespace needle { s64 nxGfxDeviceInit(nxGfxDevice_t *a0); } }
namespace hh { namespace needle { void *NVNGraphicsAllocate(u64 size, u64 align); } }
namespace hh { namespace needle { s64 NVNGraphicsFree(s64 result); } }
namespace hh { namespace needle { s64 NVNGraphicsReallocate(s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 SetViewport(needleViewportRenderState *pState, s64 a1, s32 width, s32 height, u32 flags); } }
namespace hh { namespace needle { void nxGfxSwapChainFinalize(hh::needle::Rsdx11SwapChain *pSwapChain); } }
namespace hh { namespace needle { s64 nxGfxDisplayInitResolution(needleViewportRenderState *a0, s64 a1, s32 a2, s32 a3, u32 a4); } }
namespace hh { namespace needle { s64 nxGfxDisplaySetup(needleCommandQueue *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, needleQueueParams *a6, s64 a7, u32 a8); } }
namespace hh { namespace needle { s32 nxGfxSwapChainPresent(needleSwapChainHandle *a0, u32 a1); } }
namespace hh { namespace needle { s64 GetScanBufferRtv(s64 display, u32 index, u64 *out); } }
namespace hh { namespace needle { s64 GetBackBuffer(s64 display, u32 type, u64 *out); } }
namespace hh { namespace needle { s64 nxGfxSwapChainInit(needleCommandQueueInit *a0); } }
namespace hh { namespace needle { s32 Rsdx11GetLocalAttr(needleLocalAttr *pAttr, char const*pName, u32 semanticIndex); } }
namespace hh { namespace needle { s64 nxGfxInputLayoutCreate(s64 a1, u32 a2, s64 a3, s64 a4, needleResource **a5); } }
namespace hh { namespace needle { bool GetMeshListEntryInfo(u32 index, u32 *pCount, u32 *pOffset, bool *pHasHighBit); } }
namespace hh { namespace needle { bool GetMeshListEntry(s32 index, u32 *pValue, bool *pHasHighBit); } }
namespace hh { namespace needle { s32 GetImagePitch(s32 format); } }
namespace hh { namespace needle { s32 GetImageTall(s32 format); } }
namespace hh { namespace needle { s32 IsTiledFormat(s32 format); } }
namespace hh { namespace needle { s32 GetImageBlockSize(s32 format); } }
namespace hh { namespace needle { s64 GetImageAlignment(needleImageDesc *pDesc); } }
namespace hh { namespace needle { u64 CalcImageSize(needleImageDesc *a0, s32 a1, u32 a2, u32 a3, u32 a4); } }
namespace hh { namespace needle { void nxGfxTextureCalcMipLayout(u32 *a0, nxGfxTextureLayoutSource *a1, s64 a2); } }
namespace hh { namespace needle { s64 nxGfxDescriptorAddEntry(needleMemoryManager *a0, needleMemoryDescriptor *a1); } }
namespace hh { namespace needle { u32 SyncMemoryAllocIndex(needleSyncMemory *pThis); } }
namespace hh { namespace needle { void SyncMemoryDeleteEntry(needleSyncMemoryAllocator *pThis, needleSyncMemoryEntry *pEntry); } }
namespace hh { namespace needle { s64 SyncMemoryNodeGetMemorySize(needleSyncMemoryNode *node); } }
namespace hh { namespace needle { void SyncMemoryFinalize(s64 a0); } }
namespace hh { namespace needle { s64 SyncMemoryGetPoolSize(s64 a0, s64 a1); } }
namespace hh { namespace needle { s64 SyncMemoryAllocPageMemoryHeader(s64 a1, u32 a2, u64 a3, u64 a4); } }
namespace hh { namespace needle { void SyncMemoryFree(needleSyncMemory *memory, needleSyncMemoryNodeEntry *node); } }
namespace hh { namespace needle { void nxGfxSyncMemoryInit(nxSyncMemory *a0, s64 a1, needleGpuBufferSlice *a2); } }
namespace hh { namespace needle { s64 SyncMemorySlotInit(needleTextureGfxDesc *pDesc); } }
namespace hh { namespace needle { void SyncMemoryEntryPoolFree(needleSyncMemoryEntry *pEntry); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetup(needleSyncMemoryDescriptor *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetupMapped(needleSyncMemoryDescriptorMapped *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 SyncMemoryDescriptorSetupShared(needleSyncMemoryDescriptor *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { void SyncMemoryDescriptorAddEntry(needleSyncMemoryDescriptor *pEntry, needleSyncMemoryList **ppHead); } }
namespace hh { namespace needle { void SyncMemoryDescriptorDeleteEntry(hh::needle::ImplDX11::ConstantBuffer *pEntry, u64 *ppHead); } }
namespace hh { namespace needle { void SyncMemoryEntryPoolDestroy(needleSyncMemoryEntry *pEntry); } }
namespace hh { namespace needle { void SyncMemoryNodeAppend(u64 *node, u64 *listHead); } }
namespace hh { namespace needle { s64 SyncMemoryNodeSetTimestamp(needleSyncMemoryFreeNode *node, s64 timestamp); } }
namespace hh { namespace needle { needleResource *CommandNodeCreate(); } }
namespace hh { namespace needle { u64 nxGfxBufferInitialize(s64 a0, s64 a1, u64 a2, s32 a3, nxGfxPoolLocation *a4); } }
namespace hh { namespace needle { void SyncMemoryNodeInitializeBuffer(needleFrameGpuBufferHeader *node, s32 kind); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeFinalize(needleSyncMemoryHeader *a0); } }
namespace hh { namespace needle { s32 SyncMemoryNodeIsMapped(needleSyncMemoryFlags *node); } }
namespace hh { namespace needle { s64 nxGfxMemoryNodeUnmap(needleSyncMemoryMappedNode *a0); } }
namespace hh { namespace needle { void nxGfxMemoryNodeMap(needleSyncMemoryBufferNode *pNode); } }
namespace hh { namespace needle { s64 SyncMemoryNodeRelease(needleSyncMemoryHeader *a1); } }
namespace hh { namespace needle { needleThreadHandle *nxOsThreadCreate(needleThreadDesc *pDesc); } }
namespace hh { namespace needle { void *RsdxThreadCreate(s32 id, void *pFn, void *pArg, bool bDetached, void **ppOut, s32 priority, char const*pName); } }
namespace hh { namespace needle { bool StartThread(needleThreadHandle *pThread); } }
namespace hh { namespace needle { s64 SetThreadName(s64 thread, char *pName); } }
namespace hh { namespace needle { s64 SleepThread(u32 milliseconds); } }
namespace hh { namespace needle { void JobDispatchCallback(needleJobt *pJob); } }
