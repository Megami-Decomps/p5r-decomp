#include "include_asm.h"
#include "app/utility/MutexTlsfHeap.h"
#include "lib/TlsfHeap.h"
#include "lib/nn/gfx/detail.h"
#include "app/utility/utlFrame.h"

INCLUDE_ASM(_ZN13MutexTlsfHeap7GetNameEv);
INCLUDE_ASM(_ZN13MutexTlsfHeapD1Ev);
INCLUDE_ASM(_ZN13MutexTlsfHeapD0Ev);
INCLUDE_ASM(_ZN13MutexTlsfHeap5allocEmj);
INCLUDE_ASM(_ZN13MutexTlsfHeap9allocTailEmj);
INCLUDE_ASM(_ZN13MutexTlsfHeap4freeEPv);
INCLUDE_ASM(_ZN8TlsfHeap11getTypeNameEv);
bool TlsfHeap::contains(void const *pBlock)
{
    const utlTlsfHeapRange *range = reinterpret_cast<const utlTlsfHeapRange *>(this);
    u64 addr = reinterpret_cast<u64>(pBlock);
    return range->rangeStart <= addr && range->rangeEnd > addr;
}

INCLUDE_ASM(_ZN13MutexTlsfHeap7getInfoEPv);
INCLUDE_ASM(_ZN8TlsfHeap14getBufferStartEv);
INCLUDE_ASM(_ZN8TlsfHeap12getBufferEndEv);
INCLUDE_ASM(_ZN8TlsfHeap13getAllocCountEv);
INCLUDE_ASM(_ZN8TlsfHeap17getAllocCallCountEv);
INCLUDE_ASM(_ZN13MutexTlsfHeap11verifyBlockEPv);
INCLUDE_ASM(_ZN8TlsfHeap11GetFreeSizeEv);
s64 MutexTlsfHeap::isThreadSafe()
{
    return 1;
}

INCLUDE_ASM(_ZN13MutexTlsfHeap4lockEv);
INCLUDE_ASM(_ZN13MutexTlsfHeap6unlockEv);
void HeapNotifier::Reset()
{
}

INCLUDE_ASM(_ZN12HeapNotifier6NotifyEv);
INCLUDE_ASM(nxOsHeapCreateHedgehog);
INCLUDE_ASM(_ZN12HedgehogHeapD1Ev);
INCLUDE_ASM(_ZN12HedgehogHeapD0Ev);
void utlHeapInitArgClear(utlHeapInitParams *params)
{
    params->size = 0;
    params->zeroInit = 0;
}
