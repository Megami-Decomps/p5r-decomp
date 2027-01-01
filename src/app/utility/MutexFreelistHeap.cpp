#include "include_asm.h"
#include "app/utility/MutexFreelistHeap.h"
#include "lib/FreelistHeap.h"
#include "lib/nn/gfx/detail.h"
#include <new>

INCLUDE_ASM(_ZN17MutexFreelistHeapD1Ev);
INCLUDE_ASM(nxOsHeapCreateMain);
s64 MutexFreelistHeap::alloc(u64 size, s32 align)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    s64 result = FreelistHeap::alloc(size, align);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    return result;
}
INCLUDE_ASM(nxOsHeapInitCrt);
#ifdef NON_MATCHING
// 6/6 words differ
void utlStreamInit(utlStream *pStream)
{
    pStream->pCur = 0;
    pStream->pRead = 0;
    pStream->pBuf = 0;
    pStream->pEnd = 0;
    pStream->pWrite = 0;
    pStream->bufSize = 0x40000;
}

#else
INCLUDE_ASM(utlStreamInit);
#endif

INCLUDE_ASM(_ZN17MutexFreelistHeap7GetNameEv);
INCLUDE_ASM(_ZN17MutexFreelistHeapD0Ev);
s64 MutexFreelistHeap::allocTail(u64 size, s32 align)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    s64 result = FreelistHeap::allocTail(size, align);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    return result;
}
void MutexFreelistHeap::free(void *pBlock)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    FreelistHeap::free(pBlock);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
INCLUDE_ASM(_ZN12FreelistHeap11getTypeNameEv);
s64 MutexFreelistHeap::getInfo(void *pInfo)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    FreelistHeap::getInfo(pInfo);
    return j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
s64 FreelistHeap::getBufferStart()
{
    return m_pBegin;
}

s64 FreelistHeap::getBufferEnd()
{
    return m_pEnd;
}

INCLUDE_ASM(_ZN12FreelistHeap13getAllocCountEv);
INCLUDE_ASM(_ZN12FreelistHeap17getAllocCallCountEv);
s64 HeapBase::IsReady()
{
    return 1;
}

bool MutexFreelistHeap::verifyBlock(void *pBlock)
{
    j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    bool result = FreelistHeap::verifyBlock(pBlock);
    j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
    return result;
}
void HeapBase::SetCheckOnFree(char bEnable)
{
    m_bCheckOnFree = bEnable & 1;
}
void HeapBase::SetFillOnAlloc(char bEnable)
{
    m_bFillOnAlloc = bEnable & 1;
}
void HeapBase::SetFillOnFree(char bEnable)
{
    m_bFillOnFree = bEnable & 1;
}
INCLUDE_ASM(_ZN12FreelistHeap11GetFreeSizeEv);
s64 HeapBase::GetFailValue()
{
    return -1;
}

s64 MutexFreelistHeap::isThreadSafe()
{
    return 1;
}

s64 MutexFreelistHeap::lock()
{
    return j__ZN2nn2os9LockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
s64 MutexFreelistHeap::unlock()
{
    return j__ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE_got(&m_mutex);
}
void HeapBase::OnReset()
{
}
