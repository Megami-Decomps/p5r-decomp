#include "include_asm.h"
#include "app/utility/MutexTlsfHeap.h"
#include "lib/TlsfHeap.h"
#include "lib/nn/gfx/detail.h"
#include "app/utility/utlFrame.h"

INCLUDE_ASM(_ZN13MutexTlsfHeap7GetNameEv);
INCLUDE_ASM(_ZN13MutexTlsfHeapD1Ev);
INCLUDE_ASM(_ZN13MutexTlsfHeapD0Ev);
needleTlsfSplitBlock *MutexTlsfHeap::alloc(u64 size, u32 align)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    needleTlsfSplitBlock *pBlock = TlsfHeap::alloc(size, align);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    return pBlock;
}
s64 MutexTlsfHeap::allocTail(u64 size, u32 align)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    s64 result = TlsfHeap::allocTail(size, align);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    return result;
}
void MutexTlsfHeap::free(void *pBlock)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    TlsfHeap::free(pBlock);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
INCLUDE_ASM(_ZN8TlsfHeap11getTypeNameEv);
bool TlsfHeap::contains(void const *pBlock)
{
    const utlTlsfHeapRange *range = reinterpret_cast<const utlTlsfHeapRange *>(this);
    u64 addr = reinterpret_cast<u64>(pBlock);
    return range->rangeStart <= addr && range->rangeEnd > addr;
}

void MutexTlsfHeap::getInfo(void *pInfo)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    TlsfHeap::getInfo(pInfo);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
s64 TlsfHeap::getBufferStart()
{
    return m_heapStart;
}
s64 TlsfHeap::getBufferEnd()
{
    return m_heapEnd;
}
INCLUDE_ASM(_ZN8TlsfHeap13getAllocCountEv);
INCLUDE_ASM(_ZN8TlsfHeap17getAllocCallCountEv);
bool MutexTlsfHeap::verifyBlock(void *pBlock)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    bool result = TlsfHeap::verifyBlock(pBlock);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    return result;
}
INCLUDE_ASM(_ZN8TlsfHeap11GetFreeSizeEv);
s64 MutexTlsfHeap::isThreadSafe()
{
    return 1;
}

void MutexTlsfHeap::lock()
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
void MutexTlsfHeap::unlock()
{
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
void HeapNotifier::Reset()
{
}

void HeapNotifier::Notify()
{
    if (this) {
        m_pOwner->pLink->pNotify(m_pOwner, this);
    }
}
INCLUDE_ASM(nxOsHeapCreateHedgehog);
INCLUDE_ASM(_ZN12HedgehogHeapD1Ev);
INCLUDE_ASM(_ZN12HedgehogHeapD0Ev);
void utlHeapInitArgClear(utlHeapInitParams *params)
{
    params->size = 0;
    params->zeroInit = 0;
}
