#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/HeapBase.h"

/// Size 0xC0.
class TlsfHeap : public hh::needle::HeapBase
{
public:
    u8 m_unk70[24]; ///< 0x70
    s64 m_heapStart; ///< 0x88
    s64 m_heapEnd; ///< 0x90
    s32 m_BlockNum; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    s64 m_FreeSize; ///< 0xA0
    u8 m_unka8[8]; ///< 0xA8
    s32 m_Used; ///< 0xB0
    u8 m_unkb4[4]; ///< 0xB4
    u32 *m_pFreeState; ///< 0xB8

    virtual const char *GetName();
    virtual ~TlsfHeap();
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
    virtual s64 GetLargestFreeSize();
    s64 GetFreeSize();
    TlsfHeap(char const*a0);
    void initialize(void *a0, u64 a1);
    needleTlsfSplitBlock *alloc(u64 a0, u32 a1);
    s64 allocTail(u64 size, u32 align);
    u64 getInfo(void *a0);
    s64 forEachFreeBlock(void *a0);
};
SIZE_ASSERT(TlsfHeap, 192);
OFFSET_ASSERT(TlsfHeap, m_unk70, 112);
OFFSET_ASSERT(TlsfHeap, m_heapStart, 136);
OFFSET_ASSERT(TlsfHeap, m_heapEnd, 144);
OFFSET_ASSERT(TlsfHeap, m_BlockNum, 152);
OFFSET_ASSERT(TlsfHeap, m_unk9c, 156);
OFFSET_ASSERT(TlsfHeap, m_FreeSize, 160);
OFFSET_ASSERT(TlsfHeap, m_unka8, 168);
OFFSET_ASSERT(TlsfHeap, m_Used, 176);
OFFSET_ASSERT(TlsfHeap, m_unkb4, 180);
OFFSET_ASSERT(TlsfHeap, m_pFreeState, 184);

/// Size 0x8.
typedef struct needleHeapBase_tag
{
    s64 vtable; ///< 0x0
} needleHeapBase;
SIZE_ASSERT(needleHeapBase, 8);
OFFSET_ASSERT(needleHeapBase, vtable, 0);

/// Size 0xC8.
typedef struct needleTlsfAllocator_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[176]; ///< 0x8
    s64 pBuffer; ///< 0xB8
    u8 ownsBuffer; ///< 0xC0
    u8 unkc1[7]; ///< 0xC1
} needleTlsfAllocator;
SIZE_ASSERT(needleTlsfAllocator, 200);
OFFSET_ASSERT(needleTlsfAllocator, pVtable, 0);
OFFSET_ASSERT(needleTlsfAllocator, unk8, 8);
OFFSET_ASSERT(needleTlsfAllocator, pBuffer, 184);
OFFSET_ASSERT(needleTlsfAllocator, ownsBuffer, 192);
OFFSET_ASSERT(needleTlsfAllocator, unkc1, 193);

/// Size 0xC0.
typedef struct needleTlsfHeapAllocState_tag
{
    u8 unk0[152]; ///< 0x0
    s32 allocCount; ///< 0x98
    s32 freeCount; ///< 0x9C
    s64 pFirstBlock; ///< 0xA0
    s64 pLastBlock; ///< 0xA8
    s32 numBlocks; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pAllocState; ///< 0xB8
} needleTlsfHeapAllocState;
SIZE_ASSERT(needleTlsfHeapAllocState, 192);
OFFSET_ASSERT(needleTlsfHeapAllocState, unk0, 0);
OFFSET_ASSERT(needleTlsfHeapAllocState, allocCount, 152);
OFFSET_ASSERT(needleTlsfHeapAllocState, freeCount, 156);
OFFSET_ASSERT(needleTlsfHeapAllocState, pFirstBlock, 160);
OFFSET_ASSERT(needleTlsfHeapAllocState, pLastBlock, 168);
OFFSET_ASSERT(needleTlsfHeapAllocState, numBlocks, 176);
OFFSET_ASSERT(needleTlsfHeapAllocState, unkb4, 180);
OFFSET_ASSERT(needleTlsfHeapAllocState, pAllocState, 184);

/// Size 0xA0.
typedef struct needleTlsfHeapInfo_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pStart; ///< 0x88
    s64 pEnd; ///< 0x90
    s32 flags; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
} needleTlsfHeapInfo;
SIZE_ASSERT(needleTlsfHeapInfo, 160);
OFFSET_ASSERT(needleTlsfHeapInfo, unk0, 0);
OFFSET_ASSERT(needleTlsfHeapInfo, pStart, 136);
OFFSET_ASSERT(needleTlsfHeapInfo, pEnd, 144);
OFFSET_ASSERT(needleTlsfHeapInfo, flags, 152);
OFFSET_ASSERT(needleTlsfHeapInfo, unk9c, 156);

/// Size 0xC8.
typedef struct needleTlsfHeapInit_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[128]; ///< 0x8
    s64 pPool; ///< 0x88
    s64 poolSize; ///< 0x90
    s64 usedBytes; ///< 0x98
    s64 freeBytes; ///< 0xA0
    s64 maxBytes; ///< 0xA8
    s32 blockCount; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
    s64 pControl; ///< 0xB8
    u8 isInitialized; ///< 0xC0
    u8 unkc1[7]; ///< 0xC1
} needleTlsfHeapInit;
SIZE_ASSERT(needleTlsfHeapInit, 200);
OFFSET_ASSERT(needleTlsfHeapInit, pVtbl, 0);
OFFSET_ASSERT(needleTlsfHeapInit, unk8, 8);
OFFSET_ASSERT(needleTlsfHeapInit, pPool, 136);
OFFSET_ASSERT(needleTlsfHeapInit, poolSize, 144);
OFFSET_ASSERT(needleTlsfHeapInit, usedBytes, 152);
OFFSET_ASSERT(needleTlsfHeapInit, freeBytes, 160);
OFFSET_ASSERT(needleTlsfHeapInit, maxBytes, 168);
OFFSET_ASSERT(needleTlsfHeapInit, blockCount, 176);
OFFSET_ASSERT(needleTlsfHeapInit, unkb4, 180);
OFFSET_ASSERT(needleTlsfHeapInit, pControl, 184);
OFFSET_ASSERT(needleTlsfHeapInit, isInitialized, 192);
OFFSET_ASSERT(needleTlsfHeapInit, unkc1, 193);

/// Size 0xB0.
typedef struct needleTlsfHeapStats_tag
{
    u8 unk0[136]; ///< 0x0
    s64 pStart; ///< 0x88
    s64 pEnd; ///< 0x90
    s32 allocCount; ///< 0x98
    s32 freeCount; ///< 0x9C
    s64 pFirstBlock; ///< 0xA0
    s64 pLastBlock; ///< 0xA8
} needleTlsfHeapStats;
SIZE_ASSERT(needleTlsfHeapStats, 176);
OFFSET_ASSERT(needleTlsfHeapStats, unk0, 0);
OFFSET_ASSERT(needleTlsfHeapStats, pStart, 136);
OFFSET_ASSERT(needleTlsfHeapStats, pEnd, 144);
OFFSET_ASSERT(needleTlsfHeapStats, allocCount, 152);
OFFSET_ASSERT(needleTlsfHeapStats, freeCount, 156);
OFFSET_ASSERT(needleTlsfHeapStats, pFirstBlock, 160);
OFFSET_ASSERT(needleTlsfHeapStats, pLastBlock, 168);

extern "C" {
extern const char *needleTlsfHeapName;
}
