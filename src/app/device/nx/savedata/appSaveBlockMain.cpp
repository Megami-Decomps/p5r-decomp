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
INCLUDE_ASM(_ZN21appSaveBlockTableMain9FindEntryEl);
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
INCLUDE_ASM(_ZN12appSaveParty8ByteSwapEv);
