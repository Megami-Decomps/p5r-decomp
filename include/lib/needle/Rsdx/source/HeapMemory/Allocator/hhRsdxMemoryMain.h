#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appBlobResult_tag
{
    s32 resultValue; ///< 0x0
    s32 value; ///< 0x4
} appBlobResult;
SIZE_ASSERT(appBlobResult, 8);
OFFSET_ASSERT(appBlobResult, resultValue, 0);
OFFSET_ASSERT(appBlobResult, value, 4);

/// Size 0x8.
typedef struct appBlobValue_tag
{
    s32 packedValue; ///< 0x0
    s32 value; ///< 0x4
} appBlobValue;
SIZE_ASSERT(appBlobValue, 8);
OFFSET_ASSERT(appBlobValue, packedValue, 0);
OFFSET_ASSERT(appBlobValue, value, 4);

/// Size 0x8.
typedef struct appEdge_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} appEdge;
SIZE_ASSERT(appEdge, 8);
OFFSET_ASSERT(appEdge, x, 0);
OFFSET_ASSERT(appEdge, y, 4);

/// Size 0x20.
typedef struct appKeyboardButton_tag
{
    s64 pObject; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 flags; ///< 0x10
    u8 unk14[4]; ///< 0x14
    void *pNext; ///< 0x18
} appKeyboardButton;
SIZE_ASSERT(appKeyboardButton, 32);
OFFSET_ASSERT(appKeyboardButton, pObject, 0);
OFFSET_ASSERT(appKeyboardButton, unk8, 8);
OFFSET_ASSERT(appKeyboardButton, flags, 16);
OFFSET_ASSERT(appKeyboardButton, unk14, 20);
OFFSET_ASSERT(appKeyboardButton, pNext, 24);

/// Size 0x8.
typedef struct appVec2Dir_tag
{
    f32 dirX; ///< 0x0
    f32 dirY; ///< 0x4
} appVec2Dir;
SIZE_ASSERT(appVec2Dir, 8);
OFFSET_ASSERT(appVec2Dir, dirX, 0);
OFFSET_ASSERT(appVec2Dir, dirY, 4);

/// Size 0x8.
typedef struct appVec2Offset_tag
{
    f32 offsetX; ///< 0x0
    f32 offsetY; ///< 0x4
} appVec2Offset;
SIZE_ASSERT(appVec2Offset, 8);
OFFSET_ASSERT(appVec2Offset, offsetX, 0);
OFFSET_ASSERT(appVec2Offset, offsetY, 4);

/// Size 0x8.
typedef struct appVec2_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} appVec2;
SIZE_ASSERT(appVec2, 8);
OFFSET_ASSERT(appVec2, x, 0);
OFFSET_ASSERT(appVec2, y, 4);

/// Size 0x28.
typedef struct hhRsdxMemoryFreeHeader_tag
{
    u8 pPrevBlock[16]; ///< 0x0
    s64 pPrevFree; ///< 0x10
    s64 pNextFree; ///< 0x18
    s64 blockSize; ///< 0x20
} hhRsdxMemoryFreeHeader;
SIZE_ASSERT(hhRsdxMemoryFreeHeader, 40);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader, pPrevBlock, 0);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader, pPrevFree, 16);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader, pNextFree, 24);
OFFSET_ASSERT(hhRsdxMemoryFreeHeader, blockSize, 32);

/// Size 0x30.
typedef struct hhRsdxMemoryHeader_tag
{
    u8 pPrevBlock[8]; ///< 0x0
    s64 pNextBlock; ///< 0x8
    s64 pPrevFree; ///< 0x10
    s64 pNextFree; ///< 0x18
    u8 blockSize[8]; ///< 0x20
    s64 blockOffset; ///< 0x28
} hhRsdxMemoryHeader;
SIZE_ASSERT(hhRsdxMemoryHeader, 48);
OFFSET_ASSERT(hhRsdxMemoryHeader, pPrevBlock, 0);
OFFSET_ASSERT(hhRsdxMemoryHeader, pNextBlock, 8);
OFFSET_ASSERT(hhRsdxMemoryHeader, pPrevFree, 16);
OFFSET_ASSERT(hhRsdxMemoryHeader, pNextFree, 24);
OFFSET_ASSERT(hhRsdxMemoryHeader, blockSize, 32);
OFFSET_ASSERT(hhRsdxMemoryHeader, blockOffset, 40);

/// Size 0x88.
typedef struct hhRsdxMemoryHeapProxy_tag
{
    u8 allocator[112]; ///< 0x0
    s64 topAddr; ///< 0x70
    u8 size[8]; ///< 0x78
    s64 sizeCopy; ///< 0x80
} hhRsdxMemoryHeapProxy;
SIZE_ASSERT(hhRsdxMemoryHeapProxy, 136);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy, topAddr, 112);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy, size, 120);
OFFSET_ASSERT(hhRsdxMemoryHeapProxy, sizeCopy, 128);

/// Size 0x30.
typedef struct hhRsdxMemoryLinkHeader_tag
{
    hhRsdxMemoryLinkHeader *pPrevBlock; ///< 0x0
    s64 pNextBlock; ///< 0x8
    u8 pPrevFree[16]; ///< 0x10
    s64 blockOffset; ///< 0x20
    s64 blockSize; ///< 0x28
} hhRsdxMemoryLinkHeader;
SIZE_ASSERT(hhRsdxMemoryLinkHeader, 48);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader, pPrevBlock, 0);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader, pNextBlock, 8);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader, pPrevFree, 16);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader, blockOffset, 32);
OFFSET_ASSERT(hhRsdxMemoryLinkHeader, blockSize, 40);

/// Size 0x10.
typedef struct hhRsdxMemoryNointrusiveAdr_tag
{
    u8 header[8]; ///< 0x0
    s64 blockAdrMap; ///< 0x8
} hhRsdxMemoryNointrusiveAdr;
SIZE_ASSERT(hhRsdxMemoryNointrusiveAdr, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveAdr, header, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveAdr, blockAdrMap, 8);

/// Size 0x50.
typedef struct hhRsdxMemoryNointrusiveCache_tag
{
    u8 header[24]; ///< 0x0
    s64 pFreeList; ///< 0x18
    u8 headerNext[32]; ///< 0x20
    s64 internalMemory; ///< 0x40
    s64 internalMemorySize; ///< 0x48
} hhRsdxMemoryNointrusiveCache;
SIZE_ASSERT(hhRsdxMemoryNointrusiveCache, 80);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache, header, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache, pFreeList, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache, headerNext, 32);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache, internalMemory, 64);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveCache, internalMemorySize, 72);

/// Size 0x18.
typedef struct hhRsdxMemoryNointrusiveFreeMap_tag
{
    u8 allocator[16]; ///< 0x0
    s64 blockFreeMap; ///< 0x10
} hhRsdxMemoryNointrusiveFreeMap;
SIZE_ASSERT(hhRsdxMemoryNointrusiveFreeMap, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveFreeMap, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveFreeMap, blockFreeMap, 16);

/// Size 0x58.
typedef struct hhRsdxMemoryNointrusiveHeap_tag
{
    s64 memoryTop; ///< 0x0
    u8 blockAdrMap[8]; ///< 0x8
    s64 blockFreeMap; ///< 0x10
    s64 pFreeList; ///< 0x18
    u8 freeListCount[8]; ///< 0x20
    s32 blockCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 usedSize; ///< 0x30
    u8 internalStatus[8]; ///< 0x38
    s64 internalMemory; ///< 0x40
    s64 internalMemorySize; ///< 0x48
    s64 memoryTopAddr; ///< 0x50
} hhRsdxMemoryNointrusiveHeap;
SIZE_ASSERT(hhRsdxMemoryNointrusiveHeap, 88);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, memoryTop, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, blockAdrMap, 8);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, blockFreeMap, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, pFreeList, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, freeListCount, 32);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, blockCount, 40);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, unk2c, 44);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, usedSize, 48);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, internalStatus, 56);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, internalMemory, 64);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, internalMemorySize, 72);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveHeap, memoryTopAddr, 80);

/// Size 0x40.
typedef struct hhRsdxMemoryNointrusiveInfo_tag
{
    s64 memorySize; ///< 0x0
    s64 blockAdrMap; ///< 0x8
    s64 blockFreeMap; ///< 0x10
    u8 pFreeList[8]; ///< 0x18
    s32 freeListCount; ///< 0x20
    s32 blockAdrCount; ///< 0x24
    s32 blockCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 usedSize; ///< 0x30
    s64 internalStatus; ///< 0x38
} hhRsdxMemoryNointrusiveInfo;
SIZE_ASSERT(hhRsdxMemoryNointrusiveInfo, 64);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, memorySize, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, blockAdrMap, 8);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, blockFreeMap, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, pFreeList, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, freeListCount, 32);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, blockAdrCount, 36);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, blockCount, 40);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, unk2c, 44);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, usedSize, 48);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveInfo, internalStatus, 56);

/// Size 0x10.
typedef struct hhRsdxMemoryNointrusiveLink_tag
{
    u8 allocator[8]; ///< 0x0
    s64 blockAdrMap; ///< 0x8
} hhRsdxMemoryNointrusiveLink;
SIZE_ASSERT(hhRsdxMemoryNointrusiveLink, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveLink, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveLink, blockAdrMap, 8);

/// Size 0x10.
typedef struct hhRsdxMemoryNointrusiveOffset_tag
{
    u8 memorySize[8]; ///< 0x0
    s64 blockAdrMap; ///< 0x8
} hhRsdxMemoryNointrusiveOffset;
SIZE_ASSERT(hhRsdxMemoryNointrusiveOffset, 16);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveOffset, memorySize, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveOffset, blockAdrMap, 8);

/// Size 0xE8.
typedef struct hhRsdxMemoryNointrusivePage_tag
{
    u8 allocator[112]; ///< 0x0
    s64 topAddr; ///< 0x70
    u8 size[8]; ///< 0x78
    s64 sizeCopy; ///< 0x80
    u8 pageManager[8]; ///< 0x88
    s64 memoryTop; ///< 0x90
    u8 pageControl[72]; ///< 0x98
    s64 memoryTopAddr; ///< 0xE0
} hhRsdxMemoryNointrusivePage;
SIZE_ASSERT(hhRsdxMemoryNointrusivePage, 232);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, topAddr, 112);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, size, 120);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, sizeCopy, 128);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, pageManager, 136);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, memoryTop, 144);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, pageControl, 152);
OFFSET_ASSERT(hhRsdxMemoryNointrusivePage, memoryTopAddr, 224);

/// Size 0x18.
typedef struct hhRsdxMemoryNointrusiveView_tag
{
    u8 allocator[16]; ///< 0x0
    s64 blockFreeMap; ///< 0x10
} hhRsdxMemoryNointrusiveView;
SIZE_ASSERT(hhRsdxMemoryNointrusiveView, 24);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveView, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusiveView, blockFreeMap, 16);

/// Size 0xE8.
typedef struct hhRsdxMemoryNointrusive_tag
{
    u8 allocator[144]; ///< 0x0
    s64 memoryTop; ///< 0x90
    u8 pageControl[72]; ///< 0x98
    s64 memoryTopAddr; ///< 0xE0
} hhRsdxMemoryNointrusive;
SIZE_ASSERT(hhRsdxMemoryNointrusive, 232);
OFFSET_ASSERT(hhRsdxMemoryNointrusive, allocator, 0);
OFFSET_ASSERT(hhRsdxMemoryNointrusive, memoryTop, 144);
OFFSET_ASSERT(hhRsdxMemoryNointrusive, pageControl, 152);
OFFSET_ASSERT(hhRsdxMemoryNointrusive, memoryTopAddr, 224);

/// Size 0x88.
typedef struct needleAllocInfo_tag
{
    s64 freeListHead; ///< 0x0
    s64 accountedBytes; ///< 0x8
    s64 requestedSize; ///< 0x10
    s64 usedBytes; ///< 0x18
    s32 blockCount; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 poolBlockStart; ///< 0x28
    s64 poolBlockEnd; ///< 0x30
    s64 allocTotal; ///< 0x38
    s64 allocCursor; ///< 0x40
    u8 bQueryStats; ///< 0x48
    u8 unk49[31]; ///< 0x49
    s64 poolUsedBytes; ///< 0x68
    s64 poolMinBytes; ///< 0x70
    s64 poolMaxBytes; ///< 0x78
    s32 poolBlockCount; ///< 0x80
    u8 unk84[4]; ///< 0x84
} needleAllocInfo;
SIZE_ASSERT(needleAllocInfo, 136);
OFFSET_ASSERT(needleAllocInfo, freeListHead, 0);
OFFSET_ASSERT(needleAllocInfo, accountedBytes, 8);
OFFSET_ASSERT(needleAllocInfo, requestedSize, 16);
OFFSET_ASSERT(needleAllocInfo, usedBytes, 24);
OFFSET_ASSERT(needleAllocInfo, blockCount, 32);
OFFSET_ASSERT(needleAllocInfo, unk24, 36);
OFFSET_ASSERT(needleAllocInfo, poolBlockStart, 40);
OFFSET_ASSERT(needleAllocInfo, poolBlockEnd, 48);
OFFSET_ASSERT(needleAllocInfo, allocTotal, 56);
OFFSET_ASSERT(needleAllocInfo, allocCursor, 64);
OFFSET_ASSERT(needleAllocInfo, bQueryStats, 72);
OFFSET_ASSERT(needleAllocInfo, unk49, 73);
OFFSET_ASSERT(needleAllocInfo, poolUsedBytes, 104);
OFFSET_ASSERT(needleAllocInfo, poolMinBytes, 112);
OFFSET_ASSERT(needleAllocInfo, poolMaxBytes, 120);
OFFSET_ASSERT(needleAllocInfo, poolBlockCount, 128);
OFFSET_ASSERT(needleAllocInfo, unk84, 132);

/// Size 0x28.
typedef struct needleBindParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pValues; ///< 0x10
    u8 unk18[8]; ///< 0x18
    u32 bitIndex; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needleBindParam;
SIZE_ASSERT(needleBindParam, 40);
OFFSET_ASSERT(needleBindParam, unk0, 0);
OFFSET_ASSERT(needleBindParam, pValues, 16);
OFFSET_ASSERT(needleBindParam, unk18, 24);
OFFSET_ASSERT(needleBindParam, bitIndex, 32);
OFFSET_ASSERT(needleBindParam, unk24, 36);

/// Size 0x128.
typedef struct needleBlockPool_tag
{
    u8 unk0[128]; ///< 0x0
    u64 freeList; ///< 0x80
    u8 unk88[152]; ///< 0x88
    s64 capacity; ///< 0x120
} needleBlockPool;
SIZE_ASSERT(needleBlockPool, 296);
OFFSET_ASSERT(needleBlockPool, unk0, 0);
OFFSET_ASSERT(needleBlockPool, freeList, 128);
OFFSET_ASSERT(needleBlockPool, unk88, 136);
OFFSET_ASSERT(needleBlockPool, capacity, 288);

/// Size 0x668.
typedef struct needleChunkAllocator_tag
{
    u8 track[1616]; ///< 0x0
    s32 count; ///< 0x650
    u8 unk654[4]; ///< 0x654
    s64 pCursor; ///< 0x658
    s64 pPrev; ///< 0x660
} needleChunkAllocator;
SIZE_ASSERT(needleChunkAllocator, 1640);
OFFSET_ASSERT(needleChunkAllocator, track, 0);
OFFSET_ASSERT(needleChunkAllocator, count, 1616);
OFFSET_ASSERT(needleChunkAllocator, unk654, 1620);
OFFSET_ASSERT(needleChunkAllocator, pCursor, 1624);
OFFSET_ASSERT(needleChunkAllocator, pPrev, 1632);

/// Size 0x670.
typedef struct needleChunkPool_tag
{
    u8 unk0[144]; ///< 0x0
    s32 smallNum; ///< 0x90
    s32 largeNum; ///< 0x94
    u8 unk98[1488]; ///< 0x98
    s32 usedSmallCount; ///< 0x668
    s32 usedLargeCount; ///< 0x66C
} needleChunkPool;
SIZE_ASSERT(needleChunkPool, 1648);
OFFSET_ASSERT(needleChunkPool, unk0, 0);
OFFSET_ASSERT(needleChunkPool, smallNum, 144);
OFFSET_ASSERT(needleChunkPool, largeNum, 148);
OFFSET_ASSERT(needleChunkPool, unk98, 152);
OFFSET_ASSERT(needleChunkPool, usedSmallCount, 1640);
OFFSET_ASSERT(needleChunkPool, usedLargeCount, 1644);

/// Size 0x8.
typedef struct needleDstWordPair_tag
{
    s16 key; ///< 0x0
    s16 value; ///< 0x2
    u8 tailPad[4]; ///< 0x4
} needleDstWordPair;
SIZE_ASSERT(needleDstWordPair, 8);
OFFSET_ASSERT(needleDstWordPair, key, 0);
OFFSET_ASSERT(needleDstWordPair, value, 2);
OFFSET_ASSERT(needleDstWordPair, tailPad, 4);

/// Size 0x50.
typedef struct needleHeapNoIntrusiveState_tag
{
    s64 pTop; ///< 0x0
    s64 pBottom; ///< 0x8
    s64 size; ///< 0x10
    s64 freeSize; ///< 0x18
    s32 allocCount; ///< 0x20
    s32 freeCount; ///< 0x24
    s64 usedSize; ///< 0x28
    s64 peakSize; ///< 0x30
    s64 pControlBuffer; ///< 0x38
    s64 pFreeList; ///< 0x40
    s64 pBlockTop; ///< 0x48
} needleHeapNoIntrusiveState;
SIZE_ASSERT(needleHeapNoIntrusiveState, 80);
OFFSET_ASSERT(needleHeapNoIntrusiveState, pTop, 0);
OFFSET_ASSERT(needleHeapNoIntrusiveState, pBottom, 8);
OFFSET_ASSERT(needleHeapNoIntrusiveState, size, 16);
OFFSET_ASSERT(needleHeapNoIntrusiveState, freeSize, 24);
OFFSET_ASSERT(needleHeapNoIntrusiveState, allocCount, 32);
OFFSET_ASSERT(needleHeapNoIntrusiveState, freeCount, 36);
OFFSET_ASSERT(needleHeapNoIntrusiveState, usedSize, 40);
OFFSET_ASSERT(needleHeapNoIntrusiveState, peakSize, 48);
OFFSET_ASSERT(needleHeapNoIntrusiveState, pControlBuffer, 56);
OFFSET_ASSERT(needleHeapNoIntrusiveState, pFreeList, 64);
OFFSET_ASSERT(needleHeapNoIntrusiveState, pBlockTop, 72);

/// Size 0xF0.
typedef struct needleHeapAllocator_tag
{
    u8 mutex[32]; ///< 0x0
    s64 pName; ///< 0x20
    s64 pSelf; ///< 0x28
    s64 pfnAlloc; ///< 0x30
    s64 pfnFree; ///< 0x38
    s64 pfnGetSize; ///< 0x40
    s64 pfnRealloc; ///< 0x48
    s64 pfnControl; ///< 0x50
    u8 pNext[24]; ///< 0x58
    s64 pBase; ///< 0x70
    u8 pEnd[8]; ///< 0x78
    s64 size; ///< 0x80
    u8 bInverseFlag[8]; ///< 0x88
    needleHeapNoIntrusiveState state; ///< 0x90
    s64 lastBase; ///< 0xE0
    s32 flags; ///< 0xE8
    u8 option[4]; ///< 0xEC
} needleHeapAllocator;
SIZE_ASSERT(needleHeapAllocator, 240);
OFFSET_ASSERT(needleHeapAllocator, mutex, 0);
OFFSET_ASSERT(needleHeapAllocator, pName, 32);
OFFSET_ASSERT(needleHeapAllocator, pSelf, 40);
OFFSET_ASSERT(needleHeapAllocator, pfnAlloc, 48);
OFFSET_ASSERT(needleHeapAllocator, pfnFree, 56);
OFFSET_ASSERT(needleHeapAllocator, pfnGetSize, 64);
OFFSET_ASSERT(needleHeapAllocator, pfnRealloc, 72);
OFFSET_ASSERT(needleHeapAllocator, pfnControl, 80);
OFFSET_ASSERT(needleHeapAllocator, pNext, 88);
OFFSET_ASSERT(needleHeapAllocator, pBase, 112);
OFFSET_ASSERT(needleHeapAllocator, pEnd, 120);
OFFSET_ASSERT(needleHeapAllocator, size, 128);
OFFSET_ASSERT(needleHeapAllocator, bInverseFlag, 136);
OFFSET_ASSERT(needleHeapAllocator, state, 144);
OFFSET_ASSERT(needleHeapAllocator, lastBase, 224);
OFFSET_ASSERT(needleHeapAllocator, flags, 232);
OFFSET_ASSERT(needleHeapAllocator, option, 236);

/// Size 0x10.
typedef struct needleHeapChunkHeader_tag
{
    u8 prevInfo; ///< 0x0
    u8 pad_1[3]; ///< 0x1
    s32 sizeInfo; ///< 0x4
    s32 prevFreeLink; ///< 0x8
    s32 nextFreeLink; ///< 0xC
} needleHeapChunkHeader;
SIZE_ASSERT(needleHeapChunkHeader, 16);
OFFSET_ASSERT(needleHeapChunkHeader, prevInfo, 0);
OFFSET_ASSERT(needleHeapChunkHeader, sizeInfo, 4);
OFFSET_ASSERT(needleHeapChunkHeader, prevFreeLink, 8);
OFFSET_ASSERT(needleHeapChunkHeader, nextFreeLink, 12);

/// Size 0x20.
typedef struct needleHeapConfig_tag
{
    u8 address[8]; ///< 0x0
    s64 pName; ///< 0x8
    s32 flags; ///< 0x10
    u8 alignment[4]; ///< 0x14
    s64 size; ///< 0x18
} needleHeapConfig;
SIZE_ASSERT(needleHeapConfig, 32);
OFFSET_ASSERT(needleHeapConfig, address, 0);
OFFSET_ASSERT(needleHeapConfig, pName, 8);
OFFSET_ASSERT(needleHeapConfig, flags, 16);
OFFSET_ASSERT(needleHeapConfig, alignment, 20);
OFFSET_ASSERT(needleHeapConfig, size, 24);

/// Size 0x198.
typedef struct needleHeapFixPool_tag
{
    u8 allocatorHeader[256]; ///< 0x0
    s32 bInitialized; ///< 0x100
    u8 unk104[4]; ///< 0x104
    u64 *pBase; ///< 0x108
    u64 size; ///< 0x110
    u32 elemNum; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    u64 elemSize; ///< 0x120
    u8 unk128[88]; ///< 0x128
    u64 *pPool; ///< 0x180
    u8 poolEnd[8]; ///< 0x188
    s64 poolSize; ///< 0x190
} needleHeapFixPool;
SIZE_ASSERT(needleHeapFixPool, 408);
OFFSET_ASSERT(needleHeapFixPool, allocatorHeader, 0);
OFFSET_ASSERT(needleHeapFixPool, bInitialized, 256);
OFFSET_ASSERT(needleHeapFixPool, unk104, 260);
OFFSET_ASSERT(needleHeapFixPool, pBase, 264);
OFFSET_ASSERT(needleHeapFixPool, size, 272);
OFFSET_ASSERT(needleHeapFixPool, elemNum, 280);
OFFSET_ASSERT(needleHeapFixPool, unk11c, 284);
OFFSET_ASSERT(needleHeapFixPool, elemSize, 288);
OFFSET_ASSERT(needleHeapFixPool, unk128, 296);
OFFSET_ASSERT(needleHeapFixPool, pPool, 384);
OFFSET_ASSERT(needleHeapFixPool, poolEnd, 392);
OFFSET_ASSERT(needleHeapFixPool, poolSize, 400);

/// Size 0x40.
typedef struct needleHeapMeasureInfo_tag
{
    u64 remainSize; ///< 0x0
    s64 requestHeaderSize; ///< 0x8
    s32 heapCount; ///< 0x10
    u8 flags[12]; ///< 0x14
    s64 headerMemoryOffset; ///< 0x20
    s64 heapCountOfs; ///< 0x28
    s64 pHeaderMemory; ///< 0x30
    s64 pHeapHeaders; ///< 0x38
} needleHeapMeasureInfo;
SIZE_ASSERT(needleHeapMeasureInfo, 64);
OFFSET_ASSERT(needleHeapMeasureInfo, remainSize, 0);
OFFSET_ASSERT(needleHeapMeasureInfo, requestHeaderSize, 8);
OFFSET_ASSERT(needleHeapMeasureInfo, heapCount, 16);
OFFSET_ASSERT(needleHeapMeasureInfo, flags, 20);
OFFSET_ASSERT(needleHeapMeasureInfo, headerMemoryOffset, 32);
OFFSET_ASSERT(needleHeapMeasureInfo, heapCountOfs, 40);
OFFSET_ASSERT(needleHeapMeasureInfo, pHeaderMemory, 48);
OFFSET_ASSERT(needleHeapMeasureInfo, pHeapHeaders, 56);

/// Size 0x708.
typedef struct needleHeapProxyAlloc_tag
{
    u8 unk0[152]; ///< 0x0
    needleChunkAllocator chunkAllocator; ///< 0x98
    s32 allocCount; ///< 0x700
    s32 freeCount; ///< 0x704
} needleHeapProxyAlloc;
SIZE_ASSERT(needleHeapProxyAlloc, 1800);
OFFSET_ASSERT(needleHeapProxyAlloc, unk0, 0);
OFFSET_ASSERT(needleHeapProxyAlloc, chunkAllocator, 152);
OFFSET_ASSERT(needleHeapProxyAlloc, allocCount, 1792);
OFFSET_ASSERT(needleHeapProxyAlloc, freeCount, 1796);

/// Size 0x708.
typedef struct needleHeapProxy_tag
{
    u8 unk0[112]; ///< 0x0
    s64 base; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 size; ///< 0x80
    u8 unk88[16]; ///< 0x88
    s64 freeBucket[100]; ///< 0x98
    u8 unk3b8[816]; ///< 0x3B8
    s32 lockCount; ///< 0x6E8
    u8 unk6ec[4]; ///< 0x6EC
    s64 usedSize; ///< 0x6F0
    u8 unk6f8[8]; ///< 0x6F8
    s32 allocCount; ///< 0x700
    s32 freeCount; ///< 0x704
} needleHeapProxy;
SIZE_ASSERT(needleHeapProxy, 1800);
OFFSET_ASSERT(needleHeapProxy, unk0, 0);
OFFSET_ASSERT(needleHeapProxy, base, 112);
OFFSET_ASSERT(needleHeapProxy, unk78, 120);
OFFSET_ASSERT(needleHeapProxy, size, 128);
OFFSET_ASSERT(needleHeapProxy, unk88, 136);
OFFSET_ASSERT(needleHeapProxy, freeBucket, 152);
OFFSET_ASSERT(needleHeapProxy, unk3b8, 952);
OFFSET_ASSERT(needleHeapProxy, lockCount, 1768);
OFFSET_ASSERT(needleHeapProxy, unk6ec, 1772);
OFFSET_ASSERT(needleHeapProxy, usedSize, 1776);
OFFSET_ASSERT(needleHeapProxy, unk6f8, 1784);
OFFSET_ASSERT(needleHeapProxy, allocCount, 1792);
OFFSET_ASSERT(needleHeapProxy, freeCount, 1796);

/// Size 0x128.
typedef struct needleHeapRegionInfo_tag
{
    u8 unk0[264]; ///< 0x0
    u8 *base; ///< 0x108
    s64 size; ///< 0x110
    u8 unk118[8]; ///< 0x118
    s64 flags; ///< 0x120
} needleHeapRegionInfo;
SIZE_ASSERT(needleHeapRegionInfo, 296);
OFFSET_ASSERT(needleHeapRegionInfo, unk0, 0);
OFFSET_ASSERT(needleHeapRegionInfo, base, 264);
OFFSET_ASSERT(needleHeapRegionInfo, size, 272);
OFFSET_ASSERT(needleHeapRegionInfo, unk118, 280);
OFFSET_ASSERT(needleHeapRegionInfo, flags, 288);

/// Size 0x118.
typedef struct needleHeapRegion_tag
{
    u64 header; ///< 0x0
    u8 unk8[120]; ///< 0x8
    u64 freeList; ///< 0x80
    u8 unk88[128]; ///< 0x88
    s64 base; ///< 0x108
    s64 size; ///< 0x110
} needleHeapRegion;
SIZE_ASSERT(needleHeapRegion, 280);
OFFSET_ASSERT(needleHeapRegion, header, 0);
OFFSET_ASSERT(needleHeapRegion, unk8, 8);
OFFSET_ASSERT(needleHeapRegion, freeList, 128);
OFFSET_ASSERT(needleHeapRegion, unk88, 136);
OFFSET_ASSERT(needleHeapRegion, base, 264);
OFFSET_ASSERT(needleHeapRegion, size, 272);

/// Size 0x10.
typedef struct needleListLink_tag
{
    s64 pPrev; ///< 0x0
    s64 pNext; ///< 0x8
} needleListLink;
SIZE_ASSERT(needleListLink, 16);
OFFSET_ASSERT(needleListLink, pPrev, 0);
OFFSET_ASSERT(needleListLink, pNext, 8);

/// Size 0x14.
typedef struct needleSlotEntry_tag
{
    u8 hash[8]; ///< 0x0
    s32 key; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 value; ///< 0x10
} needleSlotEntry;
SIZE_ASSERT(needleSlotEntry, 20);
OFFSET_ASSERT(needleSlotEntry, hash, 0);
OFFSET_ASSERT(needleSlotEntry, key, 8);
OFFSET_ASSERT(needleSlotEntry, unkc, 12);
OFFSET_ASSERT(needleSlotEntry, value, 16);

/// Size 0x18.
typedef struct needleSlotScanState_tag
{
    s64 pEntries; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 hashMask; ///< 0x10
} needleSlotScanState;
SIZE_ASSERT(needleSlotScanState, 24);
OFFSET_ASSERT(needleSlotScanState, pEntries, 0);
OFFSET_ASSERT(needleSlotScanState, unk8, 8);
OFFSET_ASSERT(needleSlotScanState, hashMask, 16);

/// Size 0x80.
typedef struct needleSlotTable_tag
{
    u8 slotMasks[104]; ///< 0x0
    s64 pEnabledBits; ///< 0x68
    s64 pSlotValues; ///< 0x70
    s64 pSlotFlags; ///< 0x78
} needleSlotTable;
SIZE_ASSERT(needleSlotTable, 128);
OFFSET_ASSERT(needleSlotTable, slotMasks, 0);
OFFSET_ASSERT(needleSlotTable, pEnabledBits, 104);
OFFSET_ASSERT(needleSlotTable, pSlotValues, 112);
OFFSET_ASSERT(needleSlotTable, pSlotFlags, 120);

/// Size 0x8.
typedef struct needleSrcWordPair_tag
{
    s16 word; ///< 0x0
    s16 wordIndex; ///< 0x2
    u8 tailPad[4]; ///< 0x4
} needleSrcWordPair;
SIZE_ASSERT(needleSrcWordPair, 8);
OFFSET_ASSERT(needleSrcWordPair, word, 0);
OFFSET_ASSERT(needleSrcWordPair, wordIndex, 2);
OFFSET_ASSERT(needleSrcWordPair, tailPad, 4);

/// Size 0x718.
typedef struct needleTaskAllocator_tag
{
    u8 heapHeader[32]; ///< 0x0
    s64 freeListHead; ///< 0x20
    s32 allocCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 totalBytes; ///< 0x30
    s64 freeBytes; ///< 0x38
    u8 unk40[48]; ///< 0x40
    s64 allocTotal; ///< 0x70
    s64 allocCursor; ///< 0x78
    s64 accountedBytes; ///< 0x80
    u8 pool[1616]; ///< 0x88
    s64 firstBlock; ///< 0x6D8
    s64 blockEnd; ///< 0x6E0
    s32 blockCount; ///< 0x6E8
    u8 unk6ec[4]; ///< 0x6EC
    s64 usedBytes; ///< 0x6F0
    s64 peakBytes; ///< 0x6F8
    u8 smallAllocCount[16]; ///< 0x700
    u8 flags; ///< 0x710
    u8 unk711[7]; ///< 0x711
} needleTaskAllocator;
SIZE_ASSERT(needleTaskAllocator, 1816);
OFFSET_ASSERT(needleTaskAllocator, heapHeader, 0);
OFFSET_ASSERT(needleTaskAllocator, freeListHead, 32);
OFFSET_ASSERT(needleTaskAllocator, allocCount, 40);
OFFSET_ASSERT(needleTaskAllocator, unk2c, 44);
OFFSET_ASSERT(needleTaskAllocator, totalBytes, 48);
OFFSET_ASSERT(needleTaskAllocator, freeBytes, 56);
OFFSET_ASSERT(needleTaskAllocator, unk40, 64);
OFFSET_ASSERT(needleTaskAllocator, allocTotal, 112);
OFFSET_ASSERT(needleTaskAllocator, allocCursor, 120);
OFFSET_ASSERT(needleTaskAllocator, accountedBytes, 128);
OFFSET_ASSERT(needleTaskAllocator, pool, 136);
OFFSET_ASSERT(needleTaskAllocator, firstBlock, 1752);
OFFSET_ASSERT(needleTaskAllocator, blockEnd, 1760);
OFFSET_ASSERT(needleTaskAllocator, blockCount, 1768);
OFFSET_ASSERT(needleTaskAllocator, unk6ec, 1772);
OFFSET_ASSERT(needleTaskAllocator, usedBytes, 1776);
OFFSET_ASSERT(needleTaskAllocator, peakBytes, 1784);
OFFSET_ASSERT(needleTaskAllocator, smallAllocCount, 1792);
OFFSET_ASSERT(needleTaskAllocator, flags, 1808);
OFFSET_ASSERT(needleTaskAllocator, unk711, 1809);

/// Size 0x650.
typedef struct needleTinyHeap_tag
{
    u8 freeBuckets[1600]; ///< 0x0
    s64 pHeaderBottom; ///< 0x640
    s64 pHeaderTop; ///< 0x648
} needleTinyHeap;
SIZE_ASSERT(needleTinyHeap, 1616);
OFFSET_ASSERT(needleTinyHeap, freeBuckets, 0);
OFFSET_ASSERT(needleTinyHeap, pHeaderBottom, 1600);
OFFSET_ASSERT(needleTinyHeap, pHeaderTop, 1608);

/// Size 0x8.
typedef struct rsdxHeapAllocOwner_tag
{
    s64 pOps; ///< 0x0
} rsdxHeapAllocOwner;
SIZE_ASSERT(rsdxHeapAllocOwner, 8);
OFFSET_ASSERT(rsdxHeapAllocOwner, pOps, 0);

/// Size 0x8.
typedef struct rsdxHeapSizeOwner_tag
{
    s64 pOps; ///< 0x0
} rsdxHeapSizeOwner;
SIZE_ASSERT(rsdxHeapSizeOwner, 8);
OFFSET_ASSERT(rsdxHeapSizeOwner, pOps, 0);

extern "C" {
void *RsdxHeapAlloc(rsdxHeapAllocOwner *pHeap, size_t size);
s64 RsdxHeapAllocAlign_0(rsdxHeapAllocOwner *hHeap, s64 size, u32 align);
void RsdxHeapFree(rsdxHeapAllocOwner *pHeap, void *pMem);
size_t RsdxHeapSize(rsdxHeapSizeOwner *pHeap, void *pMem);
extern u32 needleCrc32Table[256] HIDDEN;
extern s64(*needleHeapTinyAllocFn)(s64, s64, u32) HIDDEN;
extern s64(*needleHeapTinyFreeFn)(s64, u64) HIDDEN;
extern s64(*needleHeapTinyGetSizeFn)(s64, s64) HIDDEN;
extern s64(*needleHeapTinyReallocFn)(s64, u64, u64, u32) HIDDEN;
extern s64(*needleHeapTinyControlFn)(s64, s32, s64) HIDDEN;
extern u64(*needleHeapNoIntrusiveAllocFn)(s64, s64, u32) HIDDEN;
extern s64(*needleHeapNoIntrusiveFreeFn)(s64, u64) HIDDEN;
extern s64(*needleHeapNoIntrusiveGetSizeFn)(s64, u64) HIDDEN;
extern u64(*needleHeapNoIntrusiveReallocFn)(u64 *, u64, u64, u32) HIDDEN;
extern s64(*needleHeapNoIntrusiveControlFn)(s64, s32, s64) HIDDEN;
extern u64 *(*needleHeapFixPoolAllocFn)(s64, u64, u32) HIDDEN;
extern u64 *(*needleHeapFixPoolFreeFn)(u64 *, u64 *) HIDDEN;
extern s64(*needleHeapFixPoolGetSizeFn)(u64 *, u64) HIDDEN;
extern s64(*needleHeapFixPoolReallocFn)(void) HIDDEN;
extern s64(*needleHeapFixPoolControlFn)(void) HIDDEN;
extern s64(*needleHeapUserAllocFn)(s64, s64, u32) HIDDEN;
extern void(*needleHeapUserFreeFn)(u64, u64) HIDDEN;
extern s64(*needleHeapUserGetSizeFn)(s64, s64) HIDDEN;
extern s64(*needleHeapUserReallocFn)(u64, u64, u64, u32) HIDDEN;
extern s64(*needleHeapUserControlFn)(s64, s32, s64) HIDDEN;
extern void *needleHeapMainAllocator HIDDEN;
extern void *needleHeapMainForGpuAllocator HIDDEN;
extern void *needleHeapVirtualAllocator HIDDEN;
extern void *needleHeapGpuAllocator HIDDEN;
extern void *needleHeapProxyTable HIDDEN;
}

namespace hh { namespace needle { f32 LerpFloat(f32 const*pA, f32 const*pB, f32 t); } }
namespace hh { namespace needle { f32 Vec2Dot(appVec2Offset *pOffset, appVec2Dir *pDir); } }
namespace hh { namespace needle { f32 Vec2Cross(appEdge *pEdge, appVec2 *pVec); } }
namespace hh { namespace needle { u64 *ListClearNodes(u64 *result); } }
namespace hh { namespace needle { s64 ListUnlink(needleListHeader *list, needleListLink *node); } }
namespace hh { namespace needle { u64 *ListInsertTail(needleListHeader *list, needleListLink *pos, s64 unused, needleListLink *node); } }
namespace hh { namespace needle { s64 SlotFindNextUsed(needleSlotTable const*pTable, s64 startIndex); } }
namespace hh { namespace needle { needleSlotEntry *SlotGetEntry(u64 *a0, s64 a1); } }
namespace hh { namespace needle { u64 *SlotTableInit(needleGpuBufferSlice *a0, s64 a1); } }
namespace hh { namespace needle { s64 SlotTableFree(appKeyboardButton *a0); } }
namespace hh { namespace needle { s64 SlotFindFirstUsed(needleSlotScanState *a0); } }
namespace hh { namespace needle { void SlotTableNoOpStart(s64 a0); } }
namespace hh { namespace needle { void SlotTableNoOpEnd(s64 a0); } }
namespace hh { namespace needle { s64 SlotGetValue(u64 *a1, s64 a2, s64 a3); } }
namespace hh { namespace needle { s64 *SlotTableSet(needleGpuBufferSlice *a0, u64 a1, s64 a2); } }
namespace hh { namespace needle { void *SlotTableFind(needleSlotTable const*pTable, u64 key); } }
namespace hh { namespace needle { bool SlotTableContains(needleSlotTable const*pTable, u64 key); } }
namespace hh { namespace needle { s64 *SlotTableErase(hh::needle::HandlePair *a0, s64 a1, u64 a2); } }
namespace hh { namespace needle { u32 *ByteSwapArray32(appBlobResult *pDstArray, appBlobValue *pSrcArray, s32 count); } }
namespace hh { namespace needle { u16 *ByteSwapArray16(needleDstWordPair *a0, needleSrcWordPair *a1, s32 a2); } }
namespace hh { namespace needle { s32 Crc32Update(u8 *a1, s64 a2, u32 a3); } }
namespace hh { namespace needle { void HeapInitSystemMemoryManager(); } }
namespace hh { namespace needle { rsdxHeapAllocOwner *HeapGetAllocatorProxy(s32 heapIndex); } }
namespace hh { namespace needle { s64 HeapAllocAligned(u32 index, s64 size, u32 align); } }
namespace hh { namespace needle { void HeapSampleFree(s32 heapIndex); } }
namespace hh { namespace needle { void HeapFreeHooked(s32 heapIndex, void *pMem); } }
namespace hh { namespace needle { s32 HeapGetStat(s32 heapIndex, u64 *a1, u64 *pValue1, u64 *pValue2); } }
namespace hh { namespace needle { void HeapSetStat(s32 heapIndex, s64 a1, s64 a3); } }
namespace hh { namespace needle { s32 HeapGetControlBufferSize(s64 a0); } }
namespace hh { namespace needle { u64 *HeapCreateDefaultAllocator(needleHeapConfig *config, needleHeapMeasureInfo *info, char flags); } }
namespace hh { namespace needle { s64 HeapCreateAllocator(s32 flags, needleHeapConfig *config, needleHeapMeasureInfo *info); } }
namespace hh { namespace needle { s64 ChunkAlloc(s64 a0, s64 a1, u32 a2); } }
namespace hh { namespace needle { s64 HeapFreeTiny(needleHeapAllocator *allocator, u64 ptr); } }
namespace hh { namespace needle { s64 ChunkGetSize(void *pMutex, void *pMem); } }
namespace hh { namespace needle { void *ChunkAllocCopy(needleChunkPool *pPool, s64 a1, u64 a3, u32 a4); } }
namespace hh { namespace needle { s64 AllocatorHandleTask(needleTaskAllocator *pAlloc, s32 a1, s64 pArg); } }
namespace hh { namespace needle { u64 HeapAddTinyChunk(needleTinyHeap *heap, s64 base, s64 size, char flags); } }
namespace hh { namespace needle { void *ChunkAllocPool(needleChunkPool *a0, s64 a1, u32 a2); } }
namespace hh { namespace needle { s64 HeapAllocTiny(needleChunkAllocator *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { void HeapMakeAllocHeader(s64 buckets, s64 chunk, un__int64 prevSize, s64 allocSize); } }
namespace hh { namespace needle { void HeapSetHeaderLinks(void *a0, s64 a1, s64 a2, s64 a3, s64 a4, s32 a5); } }
namespace hh { namespace needle { u64 MemoryTinyAllocHeader(s64 a0, needleHeapChunkHeader *a1); } }
namespace hh { namespace needle { void HeapInitNoIntrusive(needleHeapAllocator *pAllocator, s64 pName, s32 flags); } }
namespace hh { namespace needle { u64 MemoryNointrusiveAlloc(hhRsdxMemoryNointrusive *a0, s64 a1, u32 a2); } }
namespace hh { namespace needle { s64 MemoryHeapProxyFree(hhRsdxMemoryHeapProxy *a0, u64 a1); } }
namespace hh { namespace needle { s64 MemoryNointrusiveGetSeparateHeader(hhRsdxMemoryNointrusive *a0, u64 a1); } }
namespace hh { namespace needle { u64 MemoryNointrusivePageAllocCopy(hhRsdxMemoryNointrusivePage *a0, u64 a1, u64 a2, u32 a3); } }
namespace hh { namespace needle { s64 AllocatorHandleInfo(needleTaskAllocator *pAlloc, s32 a1, needleAllocInfo *pInfo); } }
namespace hh { namespace needle { void MemoryNointrusiveHeapInit(needleHeapNoIntrusiveState *a0, u64 a1, s64 a2); } }
namespace hh { namespace needle { void *AllocatorAllocAligned(needleTaskAllocator *pAlloc, s64 a1, s64 a3, char a4); } }
namespace hh { namespace needle { u64 *MemoryFreeMapGetFreeHeader(needleBindParam *a0, u64 a1, s64 a2); } }
namespace hh { namespace needle { s32 MemoryViewRemoveFreeHeader(hhRsdxMemoryNointrusiveView *a0, hhRsdxMemoryFreeHeader *a1); } }
namespace hh { namespace needle { needleResource *MemoryCacheAllocHeader(hhRsdxMemoryNointrusiveCache *a0); } }
namespace hh { namespace needle { void MemoryLinkPrevBlock(hhRsdxMemoryNointrusiveLink *a0, hhRsdxMemoryLinkHeader *a1, hhRsdxMemoryLinkHeader *a2); } }
namespace hh { namespace needle { void MemoryFreeMapAddHeader(hhRsdxMemoryNointrusiveFreeMap *a0, hhRsdxMemoryFreeHeader *a1); } }
namespace hh { namespace needle { void MemoryNointrusiveHeapFree(hhRsdxMemoryNointrusiveHeap *a0, u64 a1); } }
namespace hh { namespace needle { s64 MemoryGetHeaderFromOffset(hhRsdxMemoryNointrusiveOffset *a0, u64 a1); } }
namespace hh { namespace needle { void MemoryRemoveAdrHeader(hhRsdxMemoryNointrusiveAdr *a0, hhRsdxMemoryHeader *a1); } }
namespace hh { namespace needle { void MemoryGetInfo(hhRsdxMemoryNointrusiveInfo *a0, u32 *a1, u32 *a2, u64 *a3, u64 *a4, u64 *a5, u64 *a6, u64 *a7); } }
namespace hh { namespace needle { u64 HeapInitFixPool(needleHeapFixPool *pPool, s64 name, char flags); } }
namespace hh { namespace needle { u64 *BlockPoolPop(needleBlockPool *pool, u64 size, u32 align); } }
namespace hh { namespace needle { u64 *HeapProxyGetBlockData(needleHeapRegion *pRegion, u64 *pBlock); } }
namespace hh { namespace needle { s64 HeapProxyFindUserData(needleHeapRegionInfo *pRegion, u64 address); } }
namespace hh { namespace needle { s64 HeapProxyReturnZeroA(); } }
namespace hh { namespace needle { s64 HeapProxyReturnZeroB(); } }
namespace hh { namespace needle { s64 HeapCreateUserAllocator(needleHeapConfig *config, needleHeapMeasureInfo *info); } }
namespace hh { namespace needle { void HeapProxySetUserData(needleHeapProxyAlloc *a0, s64 a1, u32 a2); } }
namespace hh { namespace needle { void HeapProxyFree(needleHeapProxy *pHeap, u64 pMem); } }
namespace hh { namespace needle { s64 HeapProxyReallocCopy(needleHeapProxyAlloc *pAlloc, u64 pOld, u64 size, u32 align); } }
namespace hh { namespace needle { s64 HeapProxyWalkBlocks(needleTaskAllocator *a0, s32 a1, s64 a2); } }
