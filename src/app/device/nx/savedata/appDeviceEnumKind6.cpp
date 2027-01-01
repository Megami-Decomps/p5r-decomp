#include "include_asm.h"
#include "app/device/nx/savedata/appDeviceEnumKind6.h"
#include "app/device/nx/savedata/appSaveDataBufferKind7.h"
#include "app/device/nx/savedata/appRecordTable.h"

INCLUDE_ASM(_ZN18appDeviceEnumKind6C1Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind5C1Ev);
INCLUDE_ASM(_ZN18appDeviceEnumKind4C1Ev);
INCLUDE_ASM(_ZN14appDeviceTableC1Ev);
INCLUDE_ASM(_ZN20appDeviceLookupTableC1Ev);
extern "C" s32 appSaveDataCheckSystemVersion(s64 pData, s64 size, s32 version)
{
    s32 current = appSaveDataGetSystemVersion(pData, size);
    return (current != 0) & (current != version);
}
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
s32 appDeviceByteSwapLargeBlock(s64 pOwner, u32 *pBlock)
{
    if (!pBlock)
    {
        return 0;
    }
    pBlock[0] = __builtin_bswap32(pBlock[0]);
    pBlock[1] = __builtin_bswap32(pBlock[1]);
    pBlock[2] = __builtin_bswap32(pBlock[2]);
    pBlock[3] = __builtin_bswap32(pBlock[3]);
    pBlock[4] = __builtin_bswap32(pBlock[4]);
    pBlock[5] = __builtin_bswap32(pBlock[5]);
    pBlock[6] = __builtin_bswap32(pBlock[6]);
    pBlock[7] = __builtin_bswap32(pBlock[7]);
    pBlock[8] = __builtin_bswap32(pBlock[8]);
    pBlock[9] = __builtin_bswap32(pBlock[9]);
    pBlock[10] = __builtin_bswap32(pBlock[10]);
    pBlock[11] = __builtin_bswap32(pBlock[11]);
    pBlock[12] = __builtin_bswap32(pBlock[12]);
    pBlock[13] = __builtin_bswap32(pBlock[13]);
    pBlock[14] = __builtin_bswap32(pBlock[14]);
    pBlock[15] = __builtin_bswap32(pBlock[15]);
    pBlock[16] = __builtin_bswap32(pBlock[16]);
    pBlock[17] = __builtin_bswap32(pBlock[17]);
    pBlock[18] = __builtin_bswap32(pBlock[18]);
    pBlock[19] = __builtin_bswap32(pBlock[19]);
    pBlock[20] = __builtin_bswap32(pBlock[20]);
    pBlock[21] = __builtin_bswap32(pBlock[21]);
    pBlock[22] = __builtin_bswap32(pBlock[22]);
    pBlock[23] = __builtin_bswap32(pBlock[23]);
    pBlock[24] = __builtin_bswap32(pBlock[24]);
    return 1;
}
INCLUDE_ASM(_ZN18appDeviceEnumKind6D0Ev);
void appDeviceEnumKind6::ClearEntries()
{
    m_pSlotA = 0;
    m_pSlotB = 0;
    m_pSlotC = 0;
    m_pSlotD = 0;
    m_pSlotE = 0;
    m_pSlotF = 0;
    m_pSlotG = 0;
    m_pSlotH = 0;
    m_pSlotI = 0;
    m_pSlotJ = 0;
    m_pSlotK = 0;
    m_pSlotL = 0;
    m_pSlotM = 0;
}
s32 appDeviceEnumKind6::GetCount()
{
    return 13;
}

appSaveBlockEntry *appDeviceEnumKind6::GetEntry(s32 index)
{
    return m_pEntries[index];
}
appSaveBlockEntry *appDeviceEnumKind6::FindEntry(u32 kind)
{
    appSaveBlockEntry **pFirst = &m_pSortedEntries[0];
    u64 count = 13;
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
    if (pFirst == &m_pSortedEntries[13])
    {
        return nullptr;
    }
    return *pFirst;
}
