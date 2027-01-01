#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceLookupTable.h"
#include "app/device/nx/savedata/appRecordTable.h"

INCLUDE_ASM(_ZN20appDeviceLookupTableD0Ev);
void appDeviceLookupTable::Reset()
{
    m_Flag = 0;
    m_pOwner = 0;
    m_pRoot = 0;
    m_pAux = 0;
    m_pExtra = 0;
    m_pLink = 0;
    m_pSpare = 0;
    m_pNext = 0;
    m_pPrev = 0;
    m_pTail = 0;
}
s32 appDeviceLookupTable::GetCount()
{
    return 10;
}
INCLUDE_ASM(_ZN20appDeviceLookupTable8GetEntryEl);
appSaveBlockEntry *appDeviceLookupTable::FindEntry(u32 kind)
{
    appSaveBlockEntry **pFirst = &m_pSortedEntries[0];
    u64 count = 10;
    do
    {
        u64 half = count >> 1;
        appSaveBlockEntry **pMid = pFirst + half;
        count += ~half;
        if ((*pMid)->kind < kind)
        {
            pFirst = pMid + 1;
        }
        else
        {
            count = half;
        }
    } while (count);
    if (pFirst == &m_pSortedEntries[10])
    {
        return nullptr;
    }
    return *pFirst;
}
gameDeviceSaveJob *gameDeviceSaveJob::SetBuffer(s64 pBuffer, u64 size)
{
    if (size < 64 || pBuffer == 0)
    {
        m_pData = 0;
    }
    else
    {
        m_pData = pBuffer;
    }
    return this;
}
s64 gameDeviceSaveJob::GetBlockSize()
{
    return 64;
}

INCLUDE_ASM(_ZN17gameDeviceSaveJob7ProcessEv);
INCLUDE_ASM(_ZN17appSaveTableBlock4SaveEv);
INCLUDE_ASM(_ZN17appSaveTableBlock7ConvertEv);
