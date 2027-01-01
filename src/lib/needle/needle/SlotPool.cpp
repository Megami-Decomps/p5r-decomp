#include "include_asm.h"
#include "lib/needle/needle/SlotPool.h"
#include "lib/needle/needleAssert.h"

#ifdef NON_MATCHING
// 3/28 words differ
hh::needle::SlotPool::~SlotPool()
{
    while (m_Count != 0) {
        s64 *items = (s64 *)m_pItems;
        m_Count = m_Count - 1;
        hh::needle::FreeParserNode(items[m_Count]);
    }
    m_Peak = 0;
    m_Pending = 0;
    m_pFree = 0;
    m_Live = 0;
    m_AllocCount = 0;
    if (m_pItems != (s64)m_InlineItems) {
        hh::needle::FreeParserNode(m_pItems);
    }
}
#else
INCLUDE_ASM(_ZN2hh6needle8SlotPoolD0Ev);
#endif

INCLUDE_ASM(_ZN2hh6needle8SlotPool11GetItemSizeEv);
void hh::needle::SlotPool::Free(void *pItem)
{
    if (pItem != nullptr) {
        m_Live--;
        *static_cast<void **>(pItem) = m_pFree;
        m_pFree = pItem;
    }
}
void hh::needle::SlotPool::Release()
{
    m_Pending--;
}
