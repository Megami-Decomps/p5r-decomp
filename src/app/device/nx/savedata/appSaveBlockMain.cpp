#include "include_asm.h"
#include "app/device/nx/savedata/appSaveBlockMain.h"
#include "app/device/nx/savedata/appRecordTable.h"
#include "app/device/nx/savedata/appSave.h"

INCLUDE_ASM(_ZN16appSaveBlockMainC1Ev);
INCLUDE_ASM(_ZN21appSaveBlockTableMainD0Ev);
INCLUDE_ASM(_ZN21appSaveBlockTableMain5ResetEv);
s64 appSaveBlockTableMain::GetCount()
{
    return 96;
}

INCLUDE_ASM(_ZN21appSaveBlockTableMain8GetEntryEl);
appSaveBlockEntry *appSaveBlockTableMain::FindEntry(s64 kind)
{
    appSaveBlockEntry **pFirst = &m_pEntries[96];
    u64 count = 96;
    do
    {
        u64 half = count >> 1;
        appSaveBlockEntry **pMid = pFirst + half;
        count += ~half;
        if ((*pMid)->kind < (u32)kind)
        {
            pFirst = pMid + 1;
        }
        else
        {
            count = half;
        }
    } while (count);
    if (pFirst == &m_pEntries[192])
    {
        return nullptr;
    }
    return *pFirst;
}
appSaveBlockMain *appSaveBlockMain::SetBuffer(void *pBuffer, u64 size)
{
    void *buffer = pBuffer;
    if (size < 672 || buffer == nullptr)
    {
        buffer = nullptr;
    }
    m_pBuffer = buffer;
    return this;
}
u64 appSaveBlockMain::GetSize()
{
    return 672;
}

INCLUDE_ASM(_ZN16appSaveBlockMain5StoreEv);
INCLUDE_ASM(_ZN16appSaveBlockMain4LoadEv);
s64 appSaveBlockMain::SwapByteOrder()
{
    return appSaveDataSwapEndian(this, m_pBuffer);
}
appDevicePartyVerify *appDevicePartyVerify::SetBuffer(s64 pBuffer, u64 size)
{
    if (size < 20 || pBuffer == 0)
    {
        m_pBuffer = 0;
    }
    else
    {
        m_pBuffer = pBuffer;
    }
    return this;
}
s64 appDevicePartyVerify::GetRecordSize()
{
    return 20;
}

INCLUDE_ASM(_ZN20appDevicePartyVerify5StoreEv);
INCLUDE_ASM(_ZN12appSaveParty4LoadEv);
bool appSaveParty::ByteSwap()
{
    appPartyHeader *pHeader = m_pBuffer;
    if (pHeader == nullptr)
    {
        return false;
    }
    pHeader->magic = __builtin_bswap16(pHeader->magic);
    pHeader->version = __builtin_bswap16(pHeader->version);
    pHeader->headerSize = __builtin_bswap16(pHeader->headerSize);
    pHeader->partyId = __builtin_bswap16(pHeader->partyId);
    pHeader->leaderId = __builtin_bswap16(pHeader->leaderId);
    pHeader->memberNum = __builtin_bswap16(pHeader->memberNum);
    pHeader->level = __builtin_bswap16(pHeader->level);
    pHeader->flags = __builtin_bswap16(pHeader->flags);
    pHeader->areaId = __builtin_bswap16(pHeader->areaId);
    pHeader->seed = __builtin_bswap16(pHeader->seed);
    return true;
}
