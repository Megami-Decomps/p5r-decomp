#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x70.
class HeapBase
{
public:
    u8 m_unk8[98]; ///< 0x8
    u8 m_bEnabled; ///< 0x6A
    u8 m_bVisible; ///< 0x6B
    u8 m_bLocked; ///< 0x6C
    u8 m_unk6d[3]; ///< 0x6D

    virtual const char *GetName();
    virtual ~HeapBase();
    virtual s64 alloc(u64 a0, s32 a1) = 0;
    virtual s64 allocTail(u64 a0, s32 a1) = 0;
    virtual void free(void *pBlock) = 0;
    virtual s64 getTypeName() = 0;
    virtual bool contains(void const*a0) = 0;
    virtual s64 getBlockSize(void const*pBlock) = 0;
    virtual void OnReset(void *a0);
    virtual s64 getStats(void *a0) = 0;
    virtual s64 getBufferStart() = 0;
    virtual s64 getBufferEnd() = 0;
    virtual s64 getAllocCount() = 0;
    virtual s64 getAllocCallCount() = 0;
    virtual s64 IsReady();
    virtual void OnInit();
    virtual bool verifyBlock(void *a0) = 0;
    virtual s64 SetCheckOnFree(char a0);
    virtual s64 SetFillOnAlloc(char a0);
    virtual s64 SetFillOnFree(char a0);
    virtual void OnStop();
    virtual s64 GetBlockCount(void *a0);
    virtual s64 GetMaxSize();
    virtual s64 GetLargestFreeSize();
    virtual s64 GetValue();
    virtual void OnFlush();
    virtual void OnIdle();
    virtual s64 IsVerifying();
    virtual s64 vf29();
    HeapBase(u8 *a0);
    void SetName(char const*a0);
};
} }
SIZE_ASSERT(hh::needle::HeapBase, 112);
OFFSET_ASSERT(hh::needle::HeapBase, m_unk8, 8);
OFFSET_ASSERT(hh::needle::HeapBase, m_bEnabled, 106);
OFFSET_ASSERT(hh::needle::HeapBase, m_bVisible, 107);
OFFSET_ASSERT(hh::needle::HeapBase, m_bLocked, 108);
OFFSET_ASSERT(hh::needle::HeapBase, m_unk6d, 109);

/// Size 0x88.
typedef struct needleHeapBaseInit_tag
{
    s64 vtable; ///< 0x0
    s64 pOwner; ///< 0x8
    u8 isActive; ///< 0x10
    u8 unk11[23]; ///< 0x11
    s64 pHead; ///< 0x28
    s64 pTail; ///< 0x30
    s32 capacity; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s64 pNext; ///< 0x40
    s64 pPrev; ///< 0x48
    s64 pSlots; ///< 0x50
    s64 pSlotsEnd; ///< 0x58
    u8 isLocked; ///< 0x60
    u8 unk61[11]; ///< 0x61
    u8 isDirty; ///< 0x6C
    u8 unk6d[3]; ///< 0x6D
    s64 count; ///< 0x70
    s64 lastIndex; ///< 0x78
    s32 index; ///< 0x80
    u8 unk84[4]; ///< 0x84
} needleHeapBaseInit;
SIZE_ASSERT(needleHeapBaseInit, 136);
OFFSET_ASSERT(needleHeapBaseInit, vtable, 0);
OFFSET_ASSERT(needleHeapBaseInit, pOwner, 8);
OFFSET_ASSERT(needleHeapBaseInit, isActive, 16);
OFFSET_ASSERT(needleHeapBaseInit, unk11, 17);
OFFSET_ASSERT(needleHeapBaseInit, pHead, 40);
OFFSET_ASSERT(needleHeapBaseInit, pTail, 48);
OFFSET_ASSERT(needleHeapBaseInit, capacity, 56);
OFFSET_ASSERT(needleHeapBaseInit, unk3c, 60);
OFFSET_ASSERT(needleHeapBaseInit, pNext, 64);
OFFSET_ASSERT(needleHeapBaseInit, pPrev, 72);
OFFSET_ASSERT(needleHeapBaseInit, pSlots, 80);
OFFSET_ASSERT(needleHeapBaseInit, pSlotsEnd, 88);
OFFSET_ASSERT(needleHeapBaseInit, isLocked, 96);
OFFSET_ASSERT(needleHeapBaseInit, unk61, 97);
OFFSET_ASSERT(needleHeapBaseInit, isDirty, 108);
OFFSET_ASSERT(needleHeapBaseInit, unk6d, 109);
OFFSET_ASSERT(needleHeapBaseInit, count, 112);
OFFSET_ASSERT(needleHeapBaseInit, lastIndex, 120);
OFFSET_ASSERT(needleHeapBaseInit, index, 128);
OFFSET_ASSERT(needleHeapBaseInit, unk84, 132);

/// Size 0x18.
typedef struct needleListHeader_tag
{
    needleListHeader *pPrev; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pNext; ///< 0x10
} needleListHeader;
SIZE_ASSERT(needleListHeader, 24);
OFFSET_ASSERT(needleListHeader, pPrev, 0);
OFFSET_ASSERT(needleListHeader, count, 8);
OFFSET_ASSERT(needleListHeader, unkc, 12);
OFFSET_ASSERT(needleListHeader, pNext, 16);

/// Size 0x68.
typedef struct needleNameAllocator_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pHead; ///< 0x28
    u8 unk30[48]; ///< 0x30
    u8 inited; ///< 0x60
    u8 unk61[7]; ///< 0x61
} needleNameAllocator;
SIZE_ASSERT(needleNameAllocator, 104);
OFFSET_ASSERT(needleNameAllocator, unk0, 0);
OFFSET_ASSERT(needleNameAllocator, pHead, 40);
OFFSET_ASSERT(needleNameAllocator, unk30, 48);
OFFSET_ASSERT(needleNameAllocator, inited, 96);
OFFSET_ASSERT(needleNameAllocator, unk61, 97);

/// Size 0x18.
typedef struct needleNameTable_tag
{
    s64 pEntries; ///< 0x0
    s32 entrySize; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 listHead; ///< 0x10
} needleNameTable_t;
SIZE_ASSERT(needleNameTable_t, 24);
OFFSET_ASSERT(needleNameTable_t, pEntries, 0);
OFFSET_ASSERT(needleNameTable_t, entrySize, 8);
OFFSET_ASSERT(needleNameTable_t, unkc, 12);
OFFSET_ASSERT(needleNameTable_t, listHead, 16);

extern "C" {
extern const char *needleFreelistHeapName;
extern const char *needleHeapBaseName HIDDEN;
extern u64 *(*needleNameMap)(u64 *) HIDDEN;
extern u8 needleNameTableGuard HIDDEN;
extern needleNameTable_t needleNameTable HIDDEN;
extern void *needleNameTableListHead HIDDEN;
}

namespace hh { namespace needle { s64 *TlsfSizeClassCount(); } }
namespace hh { namespace needle { s64 *FreelistBlockCount(); } }
namespace hh { namespace needle { u64 *ListClear(needleListHeader *list); } }
namespace hh { namespace needle { void NameTableSetName(needleNameTable_t *table, char const*name); } }
namespace hh { namespace needle { u64 *NameTableFind(needleNameAllocator *a1, s64 name); } }
namespace hh { namespace needle { s64 NameTableRelease(needleNameAllocator *a1); } }
namespace hh { namespace needle { void TlsfListRemove(s64 a0); } }
namespace hh { namespace needle { void HeapAllocLog(s64 a0, s64 a1, s64 a2, s32 a3); } }
namespace hh { namespace needle { void TlsfBlockUnlink(s64 a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { char *NameTableSearchList(needleListHeader *list, s64 name); } }
