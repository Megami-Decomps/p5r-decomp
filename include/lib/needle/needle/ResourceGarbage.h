#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nn/gfx/detail/BufferImpl.h"

/// Size 0x60.
typedef struct gfdGfxHandle_tag
{
    nn::gfx::detail::BufferImpl<> buffer; ///< 0x0
    u8 unk48[16]; ///< 0x48
    s32 lockCount; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} gfdGfxHandle;
SIZE_ASSERT(gfdGfxHandle, 96);
OFFSET_ASSERT(gfdGfxHandle, buffer, 0);
OFFSET_ASSERT(gfdGfxHandle, unk48, 72);
OFFSET_ASSERT(gfdGfxHandle, lockCount, 88);
OFFSET_ASSERT(gfdGfxHandle, unk5c, 92);

namespace hh { namespace needle { 
/// Size 0x20.
class ResourceGarbage
{
public:
    u8 m_pResource[8]; ///< 0x8
    s64 m_pResourceList; ///< 0x10
    s64 m_pGarbageList; ///< 0x18

    virtual void DeviceEnd();
    virtual s64 DeviceIsEnabled();
    virtual ~ResourceGarbage();
    virtual void DeviceBegin();
};
} }
SIZE_ASSERT(hh::needle::ResourceGarbage, 32);
OFFSET_ASSERT(hh::needle::ResourceGarbage, m_pResource, 8);
OFFSET_ASSERT(hh::needle::ResourceGarbage, m_pResourceList, 16);
OFFSET_ASSERT(hh::needle::ResourceGarbage, m_pGarbageList, 24);

/// Size 0x68.
typedef struct needleGfxBuffer_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pBuffer; ///< 0x48
    s64 pMemory; ///< 0x50
    s64 pView; ///< 0x58
    s32 bufferSize; ///< 0x60
    u8 unk64[4]; ///< 0x64
} needleGfxBuffer;
SIZE_ASSERT(needleGfxBuffer, 104);
OFFSET_ASSERT(needleGfxBuffer, unk0, 0);
OFFSET_ASSERT(needleGfxBuffer, pBuffer, 72);
OFFSET_ASSERT(needleGfxBuffer, pMemory, 80);
OFFSET_ASSERT(needleGfxBuffer, pView, 88);
OFFSET_ASSERT(needleGfxBuffer, bufferSize, 96);
OFFSET_ASSERT(needleGfxBuffer, unk64, 100);

/// Size 0x18.
struct needleGpuDeviceGet_t
{
    u8 deviceName[16]; ///< 0x0
    needleDeviceInstance *deviceId; ///< 0x10
};
SIZE_ASSERT(needleGpuDeviceGet_t, 24);
OFFSET_ASSERT(needleGpuDeviceGet_t, deviceName, 0);
OFFSET_ASSERT(needleGpuDeviceGet_t, deviceId, 16);

/// Size 0x18.
struct needleGpuDeviceSet_t
{
    u8 deviceName[16]; ///< 0x0
    needleDeviceInstance *deviceId; ///< 0x10
};
SIZE_ASSERT(needleGpuDeviceSet_t, 24);
OFFSET_ASSERT(needleGpuDeviceSet_t, deviceName, 0);
OFFSET_ASSERT(needleGpuDeviceSet_t, deviceId, 16);

/// Size 0x18.
struct needleGpuDevice_t
{
    u8 deviceName[16]; ///< 0x0
    s64 deviceId; ///< 0x10
};
SIZE_ASSERT(needleGpuDevice_t, 24);
OFFSET_ASSERT(needleGpuDevice_t, deviceName, 0);
OFFSET_ASSERT(needleGpuDevice_t, deviceId, 16);

/// Size 0x18.
typedef struct needleHandlePool_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRefCount; ///< 0x10
} needleHandlePool;
SIZE_ASSERT(needleHandlePool, 24);
OFFSET_ASSERT(needleHandlePool, unk0, 0);
OFFSET_ASSERT(needleHandlePool, pRefCount, 16);

/// Size 0x40.
typedef struct needleHeapListNode_tag
{
    u8 pName[56]; ///< 0x0
    s64 pNext; ///< 0x38
} needleHeapListNode;
SIZE_ASSERT(needleHeapListNode, 64);
OFFSET_ASSERT(needleHeapListNode, pName, 0);
OFFSET_ASSERT(needleHeapListNode, pNext, 56);

/// Size 0x28.
typedef struct needleHeapMutex_tag
{
    u8 mutex[32]; ///< 0x0
    s64 lockCount; ///< 0x20
} needleHeapMutex;
SIZE_ASSERT(needleHeapMutex, 40);
OFFSET_ASSERT(needleHeapMutex, mutex, 0);
OFFSET_ASSERT(needleHeapMutex, lockCount, 32);

/// Size 0x18.
typedef struct needleHeapProxyRender_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHeap; ///< 0x10
} needleHeapProxyRender;
SIZE_ASSERT(needleHeapProxyRender, 24);
OFFSET_ASSERT(needleHeapProxyRender, unk0, 0);
OFFSET_ASSERT(needleHeapProxyRender, pHeap, 16);

/// Size 0x28.
typedef struct needleHeapRegistry_tag
{
    u8 mutex[32]; ///< 0x0
    s64 pHead; ///< 0x20
} needleHeapRegistry;
SIZE_ASSERT(needleHeapRegistry, 40);
OFFSET_ASSERT(needleHeapRegistry, mutex, 0);
OFFSET_ASSERT(needleHeapRegistry, pHead, 32);

/// Size 0x20.
typedef struct needleHeapReserveState_tag
{
    u64 remainSize; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 reserveSize; ///< 0x18
} needleHeapReserveState;
SIZE_ASSERT(needleHeapReserveState, 32);
OFFSET_ASSERT(needleHeapReserveState, remainSize, 0);
OFFSET_ASSERT(needleHeapReserveState, unk8, 8);
OFFSET_ASSERT(needleHeapReserveState, reserveSize, 24);

/// Size 0x50.
typedef struct needleResourceView_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pResource; ///< 0x48
} needleResourceView;
SIZE_ASSERT(needleResourceView, 80);
OFFSET_ASSERT(needleResourceView, unk0, 0);
OFFSET_ASSERT(needleResourceView, pResource, 72);

extern "C" {
s64 needleGfxBufferInit(needleGfxBuffer *a0);
}

namespace hh { namespace needle { void *SystemMemoryAlloc(u64 size, u64 align) HIDDEN; } }
namespace hh { namespace needle { void SystemMemoryFree(void *p) HIDDEN; } }
namespace hh { namespace needle { void HeapInitMeasureInfo(needleHeapMeasureInfo *info); } }
namespace hh { namespace needle { void GetAllocatableMemorySize(u64 *pSizeOut); } }
namespace hh { namespace needle { u64 HeapTakeSize(u64 *pRemain, u64 size); } }
namespace hh { namespace needle { u64 HeapReserveSize(needleHeapReserveState *state, s64 size); } }
namespace hh { namespace needle { u64 AllocateAlignedMemory(u64 size); } }
namespace hh { namespace needle { s64 HeapInitMutex(needleHeapMutex *lock); } }
namespace hh { namespace needle { s64 HeapLinkNode(needleHeapListNode *node, needleHeapRegistry *registry); } }
namespace hh { namespace needle { s64 HeapProxySetUnkFlag(needleGpuDevice_t *a0, char a1); } }
namespace hh { namespace needle { bool HeapProxyIsUnkFlag(needleGpuDeviceGet_t *pGet); } }
namespace hh { namespace needle { void HeapProxySetUnkValue(needleGpuDeviceSet_t *pSet, s32 value); } }
namespace hh { namespace needle { s64 HeapProxySetupRange(needleHeapProxyRender *a0, s32 a1, s64 a2, char a3, char a4); } }
namespace hh { namespace needle { s32 CreateContext(needleHandlePool *a0, s64 a1, needleResource **a2); } }
namespace hh { namespace needle { s64 InitContext(netWrapperItemList *a0, u32 *a1); } }
namespace hh { namespace needle { void nxGfxBufferDestroy(gfdGfxHandle *pHandle); } }
namespace hh { namespace needle { void nxGfxBufferFinalize(gfdGfxHandle *pHandle); } }
namespace hh { namespace needle { void *BufferMap(needleResourceView *pBuffer); } }
