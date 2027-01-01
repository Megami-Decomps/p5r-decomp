#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceEnumKind6.h"
#include "app/device/nx/savedata/appSaveDataBufferKind7.h"
#include "app/device/nx/savedata/appRecordTable.h"

INCLUDE_ASM(_ZN18appDeviceEnumKind6C1Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind5C1Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind4C1Ev);
INCLUDE_ASM(_ZN14appDeviceTableC1Ev);
INCLUDE_ASM(_ZN20appDeviceLookupTableC1Ev);
INCLUDE_ASM(appSaveDataCheckSystemVersion);
INCLUDE_ASM(appSaveDataConvertSystem);
#ifdef NON_MATCHING
// 18/65 words differ
s64 appSaveDataGetConvertedSystemSize(s64 pData, s64 size, s64 version)
{
    u32 count = (u32)version;
    s64 result = 0;
    if (pData != 0 && size != 0 && count != 0)
    {
        result = appSaveDataConvertSystem(pData, size, pData, size, count);
        if ((u64)result - 1 >= (u64)size)
        {
            result = 0;
        }
    }
    return result;
}
#else
INCLUDE_ASM(appSaveDataGetConvertedSystemSize);
#endif

INCLUDE_ASM(appDeviceByteSwapSmallBlock);
INCLUDE_ASM(appDeviceByteSwapLargeBlock);
INCLUDE_ASM(_ZN18appDeviceEnumKind6D0Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind612ClearEntriesEv);
s32 appDeviceEnumKind6::GetCount()
{
    return 13;
}

INCLUDE_ASM(_ZN18appDeviceEnumKind68GetEntryEi);
INCLUDE_ASM(_ZN18appDeviceEnumKind69FindEntryEj);
