#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x80.
class SlotPool
{
public:
    s64 m_pItems; ///< 0x8
    u8 m_InlineItems[80]; ///< 0x10
    s32 m_Capacity; ///< 0x60
    s32 m_Count; ///< 0x64
    void *m_pFree; ///< 0x68
    s32 m_Live; ///< 0x70
    s32 m_AllocCount; ///< 0x74
    s32 m_Peak; ///< 0x78
    s32 m_Pending; ///< 0x7C

    virtual ~SlotPool();
    virtual s64 GetItemSize();
    virtual u64 *Alloc();
    virtual void Free(void *pItem);
    virtual void Release();
    virtual void Clear();
};
} }
SIZE_ASSERT(hh::needle::SlotPool, 128);
OFFSET_ASSERT(hh::needle::SlotPool, m_pItems, 8);
OFFSET_ASSERT(hh::needle::SlotPool, m_InlineItems, 16);
OFFSET_ASSERT(hh::needle::SlotPool, m_Capacity, 96);
OFFSET_ASSERT(hh::needle::SlotPool, m_Count, 100);
OFFSET_ASSERT(hh::needle::SlotPool, m_pFree, 104);
OFFSET_ASSERT(hh::needle::SlotPool, m_Live, 112);
OFFSET_ASSERT(hh::needle::SlotPool, m_AllocCount, 116);
OFFSET_ASSERT(hh::needle::SlotPool, m_Peak, 120);
OFFSET_ASSERT(hh::needle::SlotPool, m_Pending, 124);
