#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/HeapBase.h"

/// Size 0xD0.
class FreelistHeap : public hh::needle::HeapBase
{
public:
    u8 m_unk70[24]; ///< 0x70
    s64 m_pBegin; ///< 0x88
    s64 m_pEnd; ///< 0x90
    s64 m_pFreeHead; ///< 0x98
    s64 m_pFreeTail; ///< 0xA0
    s64 m_pFreeCur; ///< 0xA8
    s64 m_freeSize; ///< 0xB0
    s64 m_allocSize; ///< 0xB8
    u32 m_blockNum; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s32 m_IsEnabled; ///< 0xC8
    s32 m_seed; ///< 0xCC

    virtual const char *GetName();
    virtual ~FreelistHeap();
    virtual s64 alloc(u64 a0, s32 a1);
    virtual s64 allocTail(u64 a0, s32 a1);
    virtual void free(void *pBlock);
    virtual s64 getTypeName();
    virtual bool contains(void const*a0);
    virtual s64 getBlockSize(void const*pBlock);
    virtual s64 getStats(void *a0);
    virtual s64 getBufferStart();
    virtual s64 getBufferEnd();
    virtual s64 getAllocCount();
    virtual s64 getAllocCallCount();
    virtual bool verifyBlock(void *a0);
    s64 GetFreeSize();
    s64 forEachFreeBlock(void *a0);
    FreelistHeap(char const*a0);
    s64 initialize(void *a0, u64 a1);
    s64 getInfo(void *a0);
};
SIZE_ASSERT(FreelistHeap, 208);
OFFSET_ASSERT(FreelistHeap, m_unk70, 112);
OFFSET_ASSERT(FreelistHeap, m_pBegin, 136);
OFFSET_ASSERT(FreelistHeap, m_pEnd, 144);
OFFSET_ASSERT(FreelistHeap, m_pFreeHead, 152);
OFFSET_ASSERT(FreelistHeap, m_pFreeTail, 160);
OFFSET_ASSERT(FreelistHeap, m_pFreeCur, 168);
OFFSET_ASSERT(FreelistHeap, m_freeSize, 176);
OFFSET_ASSERT(FreelistHeap, m_allocSize, 184);
OFFSET_ASSERT(FreelistHeap, m_blockNum, 192);
OFFSET_ASSERT(FreelistHeap, m_unkc4, 196);
OFFSET_ASSERT(FreelistHeap, m_IsEnabled, 200);
OFFSET_ASSERT(FreelistHeap, m_seed, 204);

/// Size 0xC8.
typedef struct needleFreelistHeapAllocState_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pHead; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s64 size; ///< 0xB0
    s64 minSize; ///< 0xB8
    s32 allocCount; ///< 0xC0
    s32 tailAllocCount; ///< 0xC4
} needleFreelistHeapAllocState;
SIZE_ASSERT(needleFreelistHeapAllocState, 200);
OFFSET_ASSERT(needleFreelistHeapAllocState, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapAllocState, pHead, 160);
OFFSET_ASSERT(needleFreelistHeapAllocState, unka8, 168);
OFFSET_ASSERT(needleFreelistHeapAllocState, size, 176);
OFFSET_ASSERT(needleFreelistHeapAllocState, minSize, 184);
OFFSET_ASSERT(needleFreelistHeapAllocState, allocCount, 192);
OFFSET_ASSERT(needleFreelistHeapAllocState, tailAllocCount, 196);

/// Size 0xC8.
typedef struct needleFreelistHeapAlloc_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pFreeList; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 capacity; ///< 0xB0
    s64 count; ///< 0xB8
    s32 allocCount; ///< 0xC0
    s32 freeCount; ///< 0xC4
} needleFreelistHeapAlloc;
SIZE_ASSERT(needleFreelistHeapAlloc, 200);
OFFSET_ASSERT(needleFreelistHeapAlloc, unk0, 0);
OFFSET_ASSERT(needleFreelistHeapAlloc, pFreeList, 152);
OFFSET_ASSERT(needleFreelistHeapAlloc, unka0, 160);
OFFSET_ASSERT(needleFreelistHeapAlloc, capacity, 176);
OFFSET_ASSERT(needleFreelistHeapAlloc, count, 184);
OFFSET_ASSERT(needleFreelistHeapAlloc, allocCount, 192);
OFFSET_ASSERT(needleFreelistHeapAlloc, freeCount, 196);

/// Size 0xB8.
typedef struct needleFreelistHeapInfo_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[128]; ///< 0x8
    s64 rangeStart; ///< 0x88
    s64 rangeEnd; ///< 0x90
    s64 pHead; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 allocSize; ///< 0xB0
} needleFreelistHeapInfo;
SIZE_ASSERT(needleFreelistHeapInfo, 184);
OFFSET_ASSERT(needleFreelistHeapInfo, pVtable, 0);
OFFSET_ASSERT(needleFreelistHeapInfo, unk8, 8);
OFFSET_ASSERT(needleFreelistHeapInfo, rangeStart, 136);
OFFSET_ASSERT(needleFreelistHeapInfo, rangeEnd, 144);
OFFSET_ASSERT(needleFreelistHeapInfo, pHead, 152);
OFFSET_ASSERT(needleFreelistHeapInfo, unka0, 160);
OFFSET_ASSERT(needleFreelistHeapInfo, allocSize, 176);

/// Size 0xD8.
typedef struct needleFreelistHeapInit_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[128]; ///< 0x8
    s64 pBlockHead; ///< 0x88
    s64 pBlockTail; ///< 0x90
    s64 pFreeList; ///< 0x98
    s64 pAllocList; ///< 0xA0
    s64 totalSize; ///< 0xA8
    s64 usedSize; ///< 0xB0
    s64 peakSize; ///< 0xB8
    s64 blockCount; ///< 0xC0
    s64 guard; ///< 0xC8
    u8 isInitialized; ///< 0xD0
    u8 unkd1[7]; ///< 0xD1
} needleFreelistHeapInit;
SIZE_ASSERT(needleFreelistHeapInit, 216);
OFFSET_ASSERT(needleFreelistHeapInit, pVtbl, 0);
OFFSET_ASSERT(needleFreelistHeapInit, unk8, 8);
OFFSET_ASSERT(needleFreelistHeapInit, pBlockHead, 136);
OFFSET_ASSERT(needleFreelistHeapInit, pBlockTail, 144);
OFFSET_ASSERT(needleFreelistHeapInit, pFreeList, 152);
OFFSET_ASSERT(needleFreelistHeapInit, pAllocList, 160);
OFFSET_ASSERT(needleFreelistHeapInit, totalSize, 168);
OFFSET_ASSERT(needleFreelistHeapInit, usedSize, 176);
OFFSET_ASSERT(needleFreelistHeapInit, peakSize, 184);
OFFSET_ASSERT(needleFreelistHeapInit, blockCount, 192);
OFFSET_ASSERT(needleFreelistHeapInit, guard, 200);
OFFSET_ASSERT(needleFreelistHeapInit, isInitialized, 208);
OFFSET_ASSERT(needleFreelistHeapInit, unkd1, 209);

/// Size 0xD8.
typedef struct needleFreelistHeap_tag
{
    s64 vtable; ///< 0x0
    u8 unk8[200]; ///< 0x8
    u8 isActive; ///< 0xD0
    u8 unkd1[7]; ///< 0xD1
} needleFreelistHeap;
SIZE_ASSERT(needleFreelistHeap, 216);
OFFSET_ASSERT(needleFreelistHeap, vtable, 0);
OFFSET_ASSERT(needleFreelistHeap, unk8, 8);
OFFSET_ASSERT(needleFreelistHeap, isActive, 208);
OFFSET_ASSERT(needleFreelistHeap, unkd1, 209);

/// Size 0x20.
typedef struct needleHeapInfo_tag
{
    s32 status; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 allocSize; ///< 0x8
    s64 usedSize; ///< 0x10
    s64 rangeSize; ///< 0x18
} needleHeapInfo;
SIZE_ASSERT(needleHeapInfo, 32);
OFFSET_ASSERT(needleHeapInfo, status, 0);
OFFSET_ASSERT(needleHeapInfo, unk4, 4);
OFFSET_ASSERT(needleHeapInfo, allocSize, 8);
OFFSET_ASSERT(needleHeapInfo, usedSize, 16);
OFFSET_ASSERT(needleHeapInfo, rangeSize, 24);
