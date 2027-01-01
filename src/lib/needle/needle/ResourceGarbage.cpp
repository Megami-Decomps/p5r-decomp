#include "include_asm.h"
#include "lib/needle/needle/ResourceGarbage.h"
#include "lib/nn/gfx/detail.h"
#include "lib/cri/CriFsMain/crifs_stdio_init.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/Rsdx/source/HeapMemory/Allocator/hhRsdxMemoryMain.h"
#include "lib/needle/needle/Rsdx11CoreCommon.h"

void *hh::needle::SystemMemoryAlloc(u64 size, u64 align)
{
    void *p = aligned_alloc(align, size);
    if (!p)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/HeapMemory/Allocator/hhRsdxMemorySystemMemory.cpp",
            111, "RsdxNNThreadLocalAlloc", "nnMalloc : out of memory. (p)");
    }
    return p;
}


void hh::needle::SystemMemoryFree(void *p)
{
    if (p)
    {
        free(p);
    }
}

#ifdef NON_MATCHING
// 4/4 words differ
void hh::needle::HeapInitMeasureInfo(needleHeapMeasureInfo *info)
{
    *info = needleHeapMeasureInfo();
    hh::needle::GetAllocatableMemorySize(&info->remainSize);
}

#else
INCLUDE_ASM(_ZN2hh6needle19HeapInitMeasureInfoEP25needleHeapMeasureInfo_tag);
#endif

#ifdef NON_MATCHING
// 62/62 words differ
void hh::needle::GetAllocatableMemorySize(u64 *pSizeOut)
{
    u64 block;
    u64 start = 0;
    u64 total = 0;
    if (!j__ZN2nn2os19AllocateMemoryBlockEPmm_got(&block, 0x600000))
    {
        do
        {
            if (total != 0 && start + total != block)
            {
                j__ZN2nn2os15FreeMemoryBlockEmm_got(block, 0x600000);
                break;
            }
            if (total == 0)
            {
                start = block;
            }
            total += 0x600000;
        } while (!j__ZN2nn2os19AllocateMemoryBlockEPmm_got(&block, 0x600000));
    }
    while (!j__ZN2nn2os19AllocateMemoryBlockEPmm_got(&block, 0x200000))
    {
        if (total != 0)
        {
            if (start + total != block)
            {
                j__ZN2nn2os15FreeMemoryBlockEmm_got(block, 0x200000);
                break;
            }
        }
        else
        {
            start = block;
        }
        total += 0x200000;
    }
    if (total != 0)
    {
        j__ZN2nn2os15FreeMemoryBlockEmm_got(start, total);
    }
    *pSizeOut = total;
}

#else
INCLUDE_ASM(_ZN2hh6needle24GetAllocatableMemorySizeEPm);
#endif

#ifdef NON_MATCHING
// 6/14 words differ
u64 hh::needle::HeapTakeSize(u64 *pRemain, u64 size)
{
    if (size == 0 || (size >> 63) != 0)
    {
        u64 reserve = (s64)size < 0 ? -size : 0;
        size = *pRemain >= reserve ? *pRemain - reserve : 0;
    }
    *pRemain = *pRemain >= size ? *pRemain - size : 0;
    return size;
}

#else
INCLUDE_ASM(_ZN2hh6needle12HeapTakeSizeEPmm);
#endif

#ifdef NON_MATCHING
// 15/15 words differ
u64 hh::needle::HeapReserveSize(needleHeapReserveState *state, s64 size)
{
    u64 reserve;
    u64 avail;
    u64 neg;
    if (!size || size < 0)
    {
        reserve = state->reserveSize;
        avail = state->remainSize - reserve;
        if (state->remainSize < reserve)
        {
            avail = 0;
        }
    }
    else
    {
        reserve = state->reserveSize;
        avail = size;
    }
    if (size < 0)
    {
        neg = -size;
    }
    else
    {
        neg = 0;
    }
    u64 take = avail - neg;
    if (avail < neg)
    {
        take = 0;
    }
    state->reserveSize = reserve + take;
    return take;
}

#else
INCLUDE_ASM(_ZN2hh6needle15HeapReserveSizeEP26needleHeapReserveState_tagl);
#endif

u64 hh::needle::AllocateAlignedMemory(u64 size)
{
    u64 block;
    if (size)
    {
        if ((s32)j__ZN2nn2os19AllocateMemoryBlockEPmm_got(&block, (((size + 0xFFFF) & ~0xFFFFull) + 0x1FFFFF) & ~0x1FFFFFull))
        {
            return 0;
        }
        return block;
    }
    return size;
}

s64 hh::needle::HeapInitMutex(needleHeapMutex *lock)
{
    s64 result = hh::needle::InitializeMutex((nn::os::MutexType *)lock, 1);
    lock->lockCount = 0;
    return result;
}

s64 hh::needle::HeapLinkNode(needleHeapListNode *node, needleHeapRegistry *registry)
{
    node->pNext = registry->pHead;
    registry->pHead = (s64)node;
    return (s64)node;
}

INCLUDE_ASM(_ZN2hh6needle19HeapProxySetUnkFlagEP17needleGpuDevice_tc);
bool hh::needle::HeapProxyIsUnkFlag(needleGpuDeviceGet_t *pGet)
{
    return (pGet->deviceId->proxyFlags & 1) != 0;
}

#ifdef NON_MATCHING
// 10/18 words differ
void hh::needle::HeapProxySetUnkValue(needleGpuDeviceSet_t *pSet, s32 value)
{
    pSet->deviceId->isActive = value;
    needleDeviceInstance *pDevice = pSet->deviceId;
    u32 flags = pDevice->proxyFlags;
    u32 bit = 0;
    if (flags & 1)
    {
        bit = (pDevice->isActive != 0) << 1;
    }
    pDevice->proxyFlags = bit | (flags & ~2u);
}
#else
INCLUDE_ASM(_ZN2hh6needle20HeapProxySetUnkValueEP20needleGpuDeviceSet_ti);
#endif

INCLUDE_ASM(_ZN2hh6needle19HeapProxySetupRangeEP25needleHeapProxyRender_tagilcc);
INCLUDE_ASM(_ZN2hh6needle13CreateContextEP20needleHandlePool_taglPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle11InitContextEP18netWrapperItemListPj);
INCLUDE_ASM(_ZN2hh6needle15ResourceGarbageD1Ev);
INCLUDE_ASM(_ZN2hh6needle15ResourceGarbageD0Ev);
INCLUDE_ASM(needleGfxBufferInit);
INCLUDE_ASM(_ZN2hh6needle18nxGfxBufferDestroyEP16gfdGfxHandle_tag);
INCLUDE_ASM(_ZN2hh6needle19nxGfxBufferFinalizeEP16gfdGfxHandle_tag);
INCLUDE_ASM(_ZN2hh6needle9BufferMapEP22needleResourceView_tag);
