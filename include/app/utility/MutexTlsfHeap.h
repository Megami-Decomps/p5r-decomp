#pragma once

#include "types.h"
#include "forward.h"
#include "lib/TlsfHeap.h"
#include "lib/nn/gfx/detail.h"

/// Size 0x10.
class HeapNotifier
{
public:
    HeapNotifierOwner *m_pOwner; ///< 0x8

    virtual void Reset();
    virtual void Notify();
};
SIZE_ASSERT(HeapNotifier, 16);
OFFSET_ASSERT(HeapNotifier, m_pOwner, 8);

/// Size 0x20.
typedef struct HeapNotifierOwnerLink_tag
{
    u8 unk0[24]; ///< 0x0
    void(*pNotify)(HeapNotifierOwner *, HeapNotifier *); ///< 0x18
} HeapNotifierOwnerLink;
SIZE_ASSERT(HeapNotifierOwnerLink, 32);
OFFSET_ASSERT(HeapNotifierOwnerLink, unk0, 0);
OFFSET_ASSERT(HeapNotifierOwnerLink, pNotify, 24);

/// Size 0x8.
typedef struct HeapNotifierOwner_tag
{
    HeapNotifierOwnerLink *pLink; ///< 0x0
} HeapNotifierOwner;
SIZE_ASSERT(HeapNotifierOwner, 8);
OFFSET_ASSERT(HeapNotifierOwner, pLink, 0);

/// Size 0x8.
class HedgehogHeap
{
public:
    virtual ~HedgehogHeap();
    virtual s64 Alloc(s64 a0, s32 a1);
    virtual s64 Reset();
};
SIZE_ASSERT(HedgehogHeap, 8);

/// Size 0xE8.
class MutexTlsfHeap : public TlsfHeap
{
public:
    u8 unkb8[8]; ///< 0xC0
    nn::os::MutexType m_mutex; ///< 0xC8

    virtual const char *GetName();
    virtual ~MutexTlsfHeap();
    virtual void free(void *pBlock);
    virtual bool verifyBlock(void *a0);
    static needleTlsfSplitBlock *alloc(u64 size, u32 align);
    static s64 allocTail(u64 size, u32 align);
    static void getInfo(void *pInfo);
    static s64 isThreadSafe();
    static void lock();
    static void unlock();
};
SIZE_ASSERT(MutexTlsfHeap, 232);
OFFSET_ASSERT(MutexTlsfHeap, unkb8, 192);
OFFSET_ASSERT(MutexTlsfHeap, m_mutex, 200);

/// Size 0x8.
typedef struct needleTlsfSplitBlock_tag
{
    s64 sizeFlags; ///< 0x0
} needleTlsfSplitBlock;
SIZE_ASSERT(needleTlsfSplitBlock, 8);
OFFSET_ASSERT(needleTlsfSplitBlock, sizeFlags, 0);

/// Size 0x18.
typedef struct utlHeapAllocatorSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 fnAlloc; ///< 0x10
} utlHeapAllocatorSlot;
SIZE_ASSERT(utlHeapAllocatorSlot, 24);
OFFSET_ASSERT(utlHeapAllocatorSlot, unk0, 0);
OFFSET_ASSERT(utlHeapAllocatorSlot, fnAlloc, 16);

/// Size 0x8.
typedef struct utlHeapAllocator_tag
{
    utlHeapAllocatorSlot *pVtbl; ///< 0x0
} utlHeapAllocator;
SIZE_ASSERT(utlHeapAllocator, 8);
OFFSET_ASSERT(utlHeapAllocator, pVtbl, 0);

/// Size 0x10.
typedef struct utlHeapInitParams_tag
{
    s64 size; ///< 0x0
    u8 zeroInit; ///< 0x8
    u8 pad_9[7]; ///< 0x9
} utlHeapInitParams;
SIZE_ASSERT(utlHeapInitParams, 16);
OFFSET_ASSERT(utlHeapInitParams, size, 0);
OFFSET_ASSERT(utlHeapInitParams, zeroInit, 8);

/// Size 0x28.
typedef struct utlHedgehogHeapData_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[24]; ///< 0x8
    void *pBase; ///< 0x20
} utlHedgehogHeapData;
SIZE_ASSERT(utlHedgehogHeapData, 40);
OFFSET_ASSERT(utlHedgehogHeapData, pVtbl, 0);
OFFSET_ASSERT(utlHedgehogHeapData, unk8, 8);
OFFSET_ASSERT(utlHedgehogHeapData, pBase, 32);

/// Size 0xC4.
typedef struct utlTlsfHeapAllocCount_tag
{
    u8 unk0[152]; ///< 0x0
    s32 allocCount; ///< 0x98
    u8 unk9c[37]; ///< 0x9C
    u8 pad_c1[3]; ///< 0xC1
} utlTlsfHeapAllocCount;
SIZE_ASSERT(utlTlsfHeapAllocCount, 196);
OFFSET_ASSERT(utlTlsfHeapAllocCount, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapAllocCount, allocCount, 152);
OFFSET_ASSERT(utlTlsfHeapAllocCount, unk9c, 156);

/// Size 0xA0.
typedef struct utlTlsfHeapCallCount_tag
{
    u8 unk0[156]; ///< 0x0
    s32 callCount; ///< 0x9C
} utlTlsfHeapCallCount;
SIZE_ASSERT(utlTlsfHeapCallCount, 160);
OFFSET_ASSERT(utlTlsfHeapCallCount, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapCallCount, callCount, 156);

/// Size 0x98.
typedef struct utlTlsfHeapEnd_tag
{
    u8 unk0[144]; ///< 0x0
    s64 heapEnd; ///< 0x90
} utlTlsfHeapEnd;
SIZE_ASSERT(utlTlsfHeapEnd, 152);
OFFSET_ASSERT(utlTlsfHeapEnd, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapEnd, heapEnd, 144);

/// Size 0x98.
typedef struct utlTlsfHeapRange_tag
{
    u8 unk0[136]; ///< 0x0
    s64 rangeStart; ///< 0x88
    s64 rangeEnd; ///< 0x90
} utlTlsfHeapRange;
SIZE_ASSERT(utlTlsfHeapRange, 152);
OFFSET_ASSERT(utlTlsfHeapRange, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapRange, rangeStart, 136);
OFFSET_ASSERT(utlTlsfHeapRange, rangeEnd, 144);

/// Size 0x90.
typedef struct utlTlsfHeapStart_tag
{
    u8 unk0[136]; ///< 0x0
    s64 heapStart; ///< 0x88
} utlTlsfHeapStart;
SIZE_ASSERT(utlTlsfHeapStart, 144);
OFFSET_ASSERT(utlTlsfHeapStart, unk0, 0);
OFFSET_ASSERT(utlTlsfHeapStart, heapStart, 136);

extern "C" {
s64 nxOsHeapCreateHedgehog(utlHeapAllocator *a0, s64 a1);
void utlHeapInitArgClear(utlHeapInitParams *a0);
}
