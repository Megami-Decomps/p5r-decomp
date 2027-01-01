#include "include_asm.h"
#include "app/device/nx/savedata/appSaveDataBufferKind4.h"

appSaveDataBufferKind4 *appSaveDataBufferKind4::SetBuffer(s64 pBuffer, u64 size)
{
    s64 buffer = pBuffer;

    if (size < 6400 || buffer == 0)
    {
        buffer = 0;
    }
    m_pBuffer = buffer;
    return this;
}
s64 appSaveDataBufferKind4::GetSize()
{
    return 6400;
}

INCLUDE_ASM(_ZN22appSaveDataBufferKind44ReadEv);
INCLUDE_ASM(_ZN18gameDeviceLoadWork7ProcessEv);
INCLUDE_ASM(_ZN18gameDeviceLoadWork6FinishEv);
s32 appDeviceCompareEntryKey(appEntryKeyLeft *pLeft, appEntryKeyRight *pRight)
{
    u32 left = pLeft->pOperand->value;
    u32 right = pRight->pOperand->value;

    if (left == right)
    {
        return 0;
    }
    return left < right ? -1 : 1;
}
