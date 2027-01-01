#include "include_asm.h"
#include "app/utility/MutexFreelistHeap.h"
#include "lib/FreelistHeap.h"
#include "lib/nn/gfx/detail.h"
#include <new>

INCLUDE_ASM(_ZN17MutexFreelistHeapD1Ev);
INCLUDE_ASM(nxOsHeapCreateMain);
INCLUDE_ASM(_ZN17MutexFreelistHeap5allocEmi);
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
INCLUDE_ASM(_ZN17MutexFreelistHeap9allocTailEmi);
INCLUDE_ASM(_ZN17MutexFreelistHeap4freeEPv);
INCLUDE_ASM(_ZN12FreelistHeap11getTypeNameEv);
INCLUDE_ASM(_ZN17MutexFreelistHeap7getInfoEPv);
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

INCLUDE_ASM(_ZN17MutexFreelistHeap11verifyBlockEPv);
INCLUDE_ASM(_ZN8HeapBase14SetCheckOnFreeEc);
INCLUDE_ASM(_ZN8HeapBase14SetFillOnAllocEc);
INCLUDE_ASM(_ZN8HeapBase13SetFillOnFreeEc);
INCLUDE_ASM(_ZN12FreelistHeap11GetFreeSizeEv);
s64 HeapBase::GetFailValue()
{
    return -1;
}

s64 MutexFreelistHeap::isThreadSafe()
{
    return 1;
}

INCLUDE_ASM(_ZN17MutexFreelistHeap4lockEv);
INCLUDE_ASM(_ZN17MutexFreelistHeap6unlockEv);
void HeapBase::OnReset()
{
}
