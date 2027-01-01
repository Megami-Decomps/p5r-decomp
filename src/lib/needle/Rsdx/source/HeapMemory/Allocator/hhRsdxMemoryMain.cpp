#include "include_asm.h"
#include "lib/needle/Rsdx/source/HeapMemory/Allocator/hhRsdxMemoryMain.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/HeapBase.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN2hh6needle9LerpFloatEPKfS2_f);
f32 hh::needle::Vec2Dot(appVec2Offset *pOffset, appVec2Dir *pDir)
{
    return pOffset->offsetX * pDir->dirX + pOffset->offsetY * pDir->dirY;
}


f32 hh::needle::Vec2Cross(appEdge *pEdge, appVec2 *pVec)
{
    return pEdge->x * pVec->y - pEdge->y * pVec->x;
}

u64 *hh::needle::ListClearNodes(u64 *result)
{
    needleListHeader *list = (needleListHeader *)result;
    needleListLink *pEnd = (needleListLink *)&list->pNext;
    needleListLink *pNode = (needleListLink *)list->pNext;
    while (pNode != pEnd)
    {
        needleListLink *pNext = (needleListLink *)pNode->pPrev;
        needleListLink *pPrev = (needleListLink *)pNode->pNext;
        pNext->pNext = (s64)pPrev;
        pPrev->pPrev = (s64)pNext;
        pNode->pPrev = 0;
        pNode->pNext = 0;
        result[0]--;
        pNode = pNext;
    }
    return result;
}

INCLUDE_ASM(_ZN2hh6needle10ListUnlinkEP20needleListHeader_tagP18needleListLink_tag);
INCLUDE_ASM(_ZN2hh6needle14ListInsertTailEP20needleListHeader_tagP18needleListLink_taglS4_);
INCLUDE_ASM(_ZN2hh6needle16SlotFindNextUsedEPK19needleSlotTable_tagl);
INCLUDE_ASM(_ZN2hh6needle12SlotGetEntryEPml);
INCLUDE_ASM(_ZN2hh6needle13SlotTableInitEP24needleGpuBufferSlice_tagl);
INCLUDE_ASM(_ZN2hh6needle13SlotTableFreeEP21appKeyboardButton_tag);
INCLUDE_ASM(_ZN2hh6needle17SlotFindFirstUsedEP23needleSlotScanState_tag);
INCLUDE_ASM(_ZN2hh6needle18SlotTableNoOpStartEl);
INCLUDE_ASM(_ZN2hh6needle16SlotTableNoOpEndEl);
INCLUDE_ASM(_ZN2hh6needle12SlotGetValueEPmll);
INCLUDE_ASM(_ZN2hh6needle12SlotTableSetEP24needleGpuBufferSlice_tagml);
INCLUDE_ASM(_ZN2hh6needle13SlotTableFindEPK19needleSlotTable_tagm);
INCLUDE_ASM(_ZN2hh6needle17SlotTableContainsEPK19needleSlotTable_tagm);
INCLUDE_ASM(_ZN2hh6needle14SlotTableEraseEPNS0_10HandlePairElm);
#ifdef NON_MATCHING
// 63/408 words differ
u32 *hh::needle::ByteSwapArray32(appBlobResult *pDstArray, appBlobValue *pSrcArray, s32 count)
{
    u8 *pDst = (u8 *)pDstArray;
    const u8 *pSrc = (const u8 *)pSrcArray;
    for (s32 i = 0; i < count; i++)
    {
        pDst[0] = pSrc[3];
        pDst[1] = pSrc[2];
        pDst[2] = pSrc[1];
        pDst[3] = pSrc[0];
        pDst += 4;
        pSrc += 4;
    }
    return (u32 *)pDst;
}

#else
INCLUDE_ASM(_ZN2hh6needle15ByteSwapArray32EP17appBlobResult_tagP16appBlobValue_tagi);
#endif

INCLUDE_ASM(_ZN2hh6needle15ByteSwapArray16EP21needleDstWordPair_tagP21needleSrcWordPair_tagi);
INCLUDE_ASM(_ZN2hh6needle11Crc32UpdateEPhlj);
INCLUDE_ASM(_ZN2hh6needle27HeapInitSystemMemoryManagerEv);
INCLUDE_ASM(_ZN2hh6needle21HeapGetAllocatorProxyEi);
INCLUDE_ASM(RsdxHeapAlloc);
INCLUDE_ASM(RsdxHeapAllocAlign_0);
INCLUDE_ASM(RsdxHeapFree);
INCLUDE_ASM(RsdxHeapSize);
INCLUDE_ASM(_ZN2hh6needle16HeapAllocAlignedEjlj);
INCLUDE_ASM(_ZN2hh6needle14HeapSampleFreeEi);
INCLUDE_ASM(_ZN2hh6needle14HeapFreeHookedEiPv);
INCLUDE_ASM(_ZN2hh6needle11HeapGetStatEiPmS1_S1_);
INCLUDE_ASM(_ZN2hh6needle11HeapSetStatEill);
INCLUDE_ASM(_ZN2hh6needle24HeapGetControlBufferSizeEl);
INCLUDE_ASM(_ZN2hh6needle26HeapCreateDefaultAllocatorEP20needleHeapConfig_tagP25needleHeapMeasureInfo_tagc);
INCLUDE_ASM(_ZN2hh6needle19HeapCreateAllocatorEiP20needleHeapConfig_tagP25needleHeapMeasureInfo_tag);
INCLUDE_ASM(_ZN2hh6needle10ChunkAllocEllj);
INCLUDE_ASM(_ZN2hh6needle12HeapFreeTinyEP23needleHeapAllocator_tagm);
INCLUDE_ASM(_ZN2hh6needle12ChunkGetSizeEPvS1_);
INCLUDE_ASM(_ZN2hh6needle14ChunkAllocCopyEP19needleChunkPool_taglmj);
INCLUDE_ASM(_ZN2hh6needle19AllocatorHandleTaskEP23needleTaskAllocator_tagil);
INCLUDE_ASM(_ZN2hh6needle16HeapAddTinyChunkEP18needleTinyHeap_tagllc);
INCLUDE_ASM(_ZN2hh6needle14ChunkAllocPoolEP19needleChunkPool_taglj);
INCLUDE_ASM(_ZN2hh6needle13HeapAllocTinyEP24needleChunkAllocator_tagll);
INCLUDE_ASM(_ZN2hh6needle19HeapMakeAllocHeaderEll9un__int64l);
INCLUDE_ASM(_ZN2hh6needle18HeapSetHeaderLinksEPvlllli);
INCLUDE_ASM(_ZN2hh6needle21MemoryTinyAllocHeaderElP25needleHeapChunkHeader_tag);
void hh::needle::HeapInitNoIntrusive(needleHeapAllocator *allocator, s64 name, s32 flags)
{
    HeapGetControlBufferSize(allocator->size);
    u64 size = allocator->size;
    s64 pControl = (s64)&allocator[1];
    if ((size & 0xF) != 0) {
        AssertRaise("D:/project/fiber/build/release/17_nx_release/program/library/needle/msbuild/../../needle/include\\Hedgehog/Rsdx/HeapMemory/Algo/memory_template_nointrusive.hpp",
                    753, "Initialize", "(reinterpret_cast<size_t>(managesize) & 15ull) == 0");
    }
    MemoryNointrusiveHeapInit(&allocator->state, size, pControl);
    allocator->lastBase = 0;
    u64 (*pfnAlloc)(s64, s64, u32) = needleHeapNoIntrusiveAllocFn;
    s64 (*pfnFree)(s64, u64) = needleHeapNoIntrusiveFreeFn;
    allocator->pName = name;
    allocator->pSelf = (s64)allocator;
    s64 (*pfnGetSize)(s64, u64) = needleHeapNoIntrusiveGetSizeFn;
    u64 (*pfnRealloc)(u64 *, u64, u64, u32) = needleHeapNoIntrusiveReallocFn;
    allocator->pfnAlloc = (s64)pfnAlloc;
    allocator->pfnFree = (s64)pfnFree;
    allocator->pfnGetSize = (s64)pfnGetSize;
    allocator->pfnRealloc = (s64)pfnRealloc;
    allocator->pfnControl = (s64)needleHeapNoIntrusiveControlFn;
    InitializeMutex((nn::os::MutexType *)allocator, 1);
    allocator->flags = flags;
    s64 pBase = allocator->pBase;
    s64 memSize = allocator->size;
    if ((pBase & 0xF) != 0) {
        AssertRaise("D:/project/fiber/build/release/17_nx_release/program/library/needle/msbuild/../../needle/include\\Hedgehog/Rsdx/HeapMemory/Algo/memory_template_nointrusive.hpp",
                    762, "AllocateChunkExternal", "(reinterpret_cast<size_t>(memblock)&15ull)==0");
    }
    if ((memSize & 0xF) != 0) {
        AssertRaise("D:/project/fiber/build/release/17_nx_release/program/library/needle/msbuild/../../needle/include\\Hedgehog/Rsdx/HeapMemory/Algo/memory_template_nointrusive.hpp",
                    766, "AllocateChunkExternal", "(reinterpret_cast<size_t>(size) & 15ull) == 0");
    }
    allocator->lastBase = pBase;
}

INCLUDE_ASM(_ZN2hh6needle22MemoryNointrusiveAllocEP27hhRsdxMemoryNointrusive_taglj);
INCLUDE_ASM(_ZN2hh6needle19MemoryHeapProxyFreeEP25hhRsdxMemoryHeapProxy_tagm);
INCLUDE_ASM(_ZN2hh6needle34MemoryNointrusiveGetSeparateHeaderEP27hhRsdxMemoryNointrusive_tagm);
INCLUDE_ASM(_ZN2hh6needle30MemoryNointrusivePageAllocCopyEP31hhRsdxMemoryNointrusivePage_tagmmj);
INCLUDE_ASM(_ZN2hh6needle19AllocatorHandleInfoEP23needleTaskAllocator_tagiP19needleAllocInfo_tag);
INCLUDE_ASM(_ZN2hh6needle25MemoryNointrusiveHeapInitEP30needleHeapNoIntrusiveState_tagml);
INCLUDE_ASM(_ZN2hh6needle21AllocatorAllocAlignedEP23needleTaskAllocator_tagllc);
INCLUDE_ASM(_ZN2hh6needle26MemoryFreeMapGetFreeHeaderEP19needleBindParam_tagml);
INCLUDE_ASM(_ZN2hh6needle26MemoryViewRemoveFreeHeaderEP31hhRsdxMemoryNointrusiveView_tagP26hhRsdxMemoryFreeHeader_tag);
#ifdef NON_MATCHING
// 3/66 words differ
needleResource *hh::needle::MemoryCacheAllocHeader(hhRsdxMemoryNointrusiveCache *pCache)
{
    needleResource *pHeader = reinterpret_cast<needleResource *>(pCache->pFreeList);

    if (pHeader)
    {
        pCache->pFreeList = pHeader->pGroup;
        pHeader->pGroup = 0;
        if (pHeader->pParent)
        {
            hh::needle::AssertRaise(
                "D:/project/fiber/build/release/17_nx_release/program/library/needle/msbuild/../../needle/include\\Hedgehog/Rsdx/HeapMemory/Algo/memory_template_nointrusive.hpp",
                153, "AllocNewHeader", "!header->prevFree");
        }
        if ((u64)pCache->internalMemory > reinterpret_cast<u64>(pHeader) ||
            (u64)(pCache->internalMemorySize + pCache->internalMemory) <= reinterpret_cast<u64>(pHeader))
        {
            hh::needle::AssertRaise(
                "D:/project/fiber/build/release/17_nx_release/program/library/needle/msbuild/../../needle/include\\Hedgehog/Rsdx/HeapMemory/Algo/memory_template_nointrusive.hpp",
                155, "AllocNewHeader",
                "reinterpret_cast<size_t>(header) >= m_internalMemory && reinterpret_cast<size_t>(header) < (m_internalMemorySize+m_internalMemory)");
        }
        return pHeader;
    }
    pHeader = gfdMemAllocHeapChecked(0, 48, 16);
    if (pHeader)
    {
        if ((u64)pCache->internalMemory <= reinterpret_cast<u64>(pHeader) &&
            (u64)(pCache->internalMemorySize + pCache->internalMemory) > reinterpret_cast<u64>(pHeader))
        {
            hh::needle::AssertRaise(
                "D:/project/fiber/build/release/17_nx_release/program/library/needle/msbuild/../../needle/include\\Hedgehog/Rsdx/HeapMemory/Algo/memory_template_nointrusive.hpp",
                162, "AllocNewHeader",
                "!(reinterpret_cast<size_t>(ptr) >= m_internalMemory && reinterpret_cast<size_t>(ptr) < (m_internalMemorySize + m_internalMemory))");
        }
        pHeader->info = 0;
        pHeader->extra = 0;
        pHeader->pParent = 0;
        pHeader->pGroup = 0;
        pHeader->pVtbl = 0;
        pHeader->thread = 0;
    }
    return pHeader;
}

#else
INCLUDE_ASM(_ZN2hh6needle22MemoryCacheAllocHeaderEP32hhRsdxMemoryNointrusiveCache_tag);
#endif

#ifdef NON_MATCHING
// 30/87 words differ
void hh::needle::MemoryLinkPrevBlock(hhRsdxMemoryNointrusiveLink *pLink, hhRsdxMemoryLinkHeader *pNew, hhRsdxMemoryLinkHeader *pPrev)
{
    const char *pFile = "D:/project/fiber/build/release/17_nx_release/program/library/needle/msbuild/../../needle/include\\Hedgehog/Rsdx/HeapMemory/Algo/memory_template_nointrusive.hpp";

    if (pNew->pNextBlock != 0)
    {
        hh::needle::AssertRaise(pFile, 325, "LinkPrevBlock", "!header_new->nextBlock");
    }
    if (pNew->pPrevBlock != nullptr)
    {
        hh::needle::AssertRaise(pFile, 326, "LinkPrevBlock", "!header_new->prevBlock");
    }
    pNew->pPrevBlock = pPrev;
    pNew->pNextBlock = pPrev->pNextBlock;
    if (pNew->blockSize != pPrev->blockSize + pPrev->blockOffset)
    {
        hh::needle::AssertRaise(pFile, 330, "LinkPrevBlock", "header_new->blockOffset == (header_prev->blockOffset + header_prev->blockSize)");
    }
    hhRsdxMemoryLinkHeader *pNext = (hhRsdxMemoryLinkHeader *)pPrev->pNextBlock;
    if (pNext != nullptr)
    {
        if (pNext->pPrevBlock != pPrev)
        {
            hh::needle::AssertRaise(pFile, 334, "LinkPrevBlock", "header_prev->nextBlock->prevBlock == header_prev");
            pNext = (hhRsdxMemoryLinkHeader *)pPrev->pNextBlock;
        }
        pNext->pPrevBlock = pNew;
        pNext = (hhRsdxMemoryLinkHeader *)pPrev->pNextBlock;
        s64 nextSize = pNext->blockSize;
        if (nextSize != pNew->blockSize + pNew->blockOffset)
        {
            hh::needle::AssertRaise(pFile, 337, "LinkPrevBlock", "header_prev->nextBlock->blockOffset == (header_new->blockOffset + header_new->blockSize)");
        }
    }
    pPrev->pNextBlock = (s64)pNew;
    u64 blockSize = pNew->blockSize;
    hhRsdxMemoryLinkHeader **pMap = (hhRsdxMemoryLinkHeader **)pLink->blockAdrMap;
    hhRsdxMemoryLinkHeader *pSlot = pMap[(u32)(blockSize >> 20)];
    if (pSlot == nullptr || (u64)pSlot->blockSize > blockSize)
    {
        pMap[(u32)(blockSize >> 20)] = pNew;
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle19MemoryLinkPrevBlockEP31hhRsdxMemoryNointrusiveLink_tagP26hhRsdxMemoryLinkHeader_tagS4_);
#endif

INCLUDE_ASM(_ZN2hh6needle22MemoryFreeMapAddHeaderEP34hhRsdxMemoryNointrusiveFreeMap_tagP26hhRsdxMemoryFreeHeader_tag);
INCLUDE_ASM(_ZN2hh6needle25MemoryNointrusiveHeapFreeEP31hhRsdxMemoryNointrusiveHeap_tagm);
INCLUDE_ASM(_ZN2hh6needle25MemoryGetHeaderFromOffsetEP33hhRsdxMemoryNointrusiveOffset_tagm);
INCLUDE_ASM(_ZN2hh6needle21MemoryRemoveAdrHeaderEP30hhRsdxMemoryNointrusiveAdr_tagP22hhRsdxMemoryHeader_tag);
INCLUDE_ASM(_ZN2hh6needle13MemoryGetInfoEP31hhRsdxMemoryNointrusiveInfo_tagPjS3_PmS4_S4_S4_S4_);
INCLUDE_ASM(_ZN2hh6needle15HeapInitFixPoolEP21needleHeapFixPool_taglc);
#ifdef NON_MATCHING
// 4/9 words differ
u64 *hh::needle::BlockPoolPop(needleBlockPool *pool, u64 size, u32 align)
{
    u64 capacity = pool->capacity;
    if (capacity >= size && capacity >= align)
    {
        return hh::needle::FreeListPop(&pool->freeList);
    }
    return nullptr;
}

#else
INCLUDE_ASM(_ZN2hh6needle12BlockPoolPopEP19needleBlockPool_tagmj);
#endif

#ifdef NON_MATCHING
// 12/14 words differ
u64 *hh::needle::HeapProxyGetBlockData(needleHeapRegion *pRegion, u64 *pBlock)
{
    if (pRegion->base <= (u64)pBlock && pBlock != nullptr && pRegion->size + pRegion->base > (u64)pBlock)
    {
        return (u64 *)hh::needle::AtomicPushNode(&pRegion->freeList, pBlock);
    }
    return &pRegion->header;
}

#else
INCLUDE_ASM(_ZN2hh6needle21HeapProxyGetBlockDataEP20needleHeapRegion_tagPm);
#endif

INCLUDE_ASM(_ZN2hh6needle21HeapProxyFindUserDataEP24needleHeapRegionInfo_tagm);

s64 hh::needle::HeapProxyReturnZeroA()
{
    return 0;
}

INCLUDE_ASM(_ZN2hh6needle20HeapProxyReturnZeroBEv);
INCLUDE_ASM(_ZN2hh6needle23HeapCreateUserAllocatorEP20needleHeapConfig_tagP25needleHeapMeasureInfo_tag);
INCLUDE_ASM(_ZN2hh6needle20HeapProxySetUserDataEP24needleHeapProxyAlloc_taglj);
INCLUDE_ASM(_ZN2hh6needle13HeapProxyFreeEP19needleHeapProxy_tagm);
INCLUDE_ASM(_ZN2hh6needle21HeapProxyGetBlockSizeEll);
INCLUDE_ASM(_ZN2hh6needle20HeapProxyReallocCopyEP24needleHeapProxyAlloc_tagmmj);
INCLUDE_ASM(_ZN2hh6needle19HeapProxyWalkBlocksEP23needleTaskAllocator_tagil);
