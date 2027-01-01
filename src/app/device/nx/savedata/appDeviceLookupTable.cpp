#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceLookupTable.h"
#include "app/device/nx/savedata/appRecordTable.h"

INCLUDE_ASM(_ZN20appDeviceLookupTableD0Ev);
INCLUDE_ASM(_ZN20appDeviceLookupTable5ResetEv);
INCLUDE_ASM(_ZN20appDeviceLookupTable8GetCountEv);
INCLUDE_ASM(_ZN20appDeviceLookupTable8GetEntryEl);
INCLUDE_ASM(_ZN20appDeviceLookupTable9FindEntryEj);
INCLUDE_ASM(_ZN17gameDeviceSaveJob9SetBufferElm);
s64 gameDeviceSaveJob::GetBlockSize()
{
    return 64;
}

INCLUDE_ASM(_ZN17gameDeviceSaveJob7ProcessEv);
INCLUDE_ASM(_ZN17appSaveTableBlock4SaveEv);
INCLUDE_ASM(_ZN17appSaveTableBlock7ConvertEv);
