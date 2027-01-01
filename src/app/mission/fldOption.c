#include "include_asm.h"
#include "app/mission/fldOption.h"
#include "app/field/fldProcOption.h"
#include "app/kernel/appResrc.h"
#include "app/data/datTable.h"
#include "app/kernel/initRead.h"

INCLUDE_ASM(fldOptionInitDefaults);
#ifdef NON_MATCHING
// 2/19 words differ
void fldOptionInitLanguage(fldOptionLanguage *options)
{
    s32 langId = 6614;

    if (!(appResrcSysGetMovieFlag() & 1)) {
        switch (appGetLangId()) {
        case 8:
        case 9:
        case 10:
            break;
        default:
            langId = 6598;
            break;
        }
    }
    options->langId = langId;
    options->setting = 0x200000064LL;
}

#else
INCLUDE_ASM(fldOptionInitLanguage);
#endif

void fldOptionSwapEndian(gameDeviceBuffer *pBuffer)
{
    pBuffer->size = __builtin_bswap32(pBuffer->size);
    pBuffer->count = __builtin_bswap32(pBuffer->count);
    pBuffer->offset = __builtin_bswap32(pBuffer->offset);
    pBuffer->entryNum = __builtin_bswap32(pBuffer->entryNum);
    pBuffer->version = __builtin_bswap16(pBuffer->version);
    pBuffer->flags = __builtin_bswap16(pBuffer->flags);
    pBuffer->dataSize = __builtin_bswap32(pBuffer->dataSize);
    pBuffer->crc = __builtin_bswap32(pBuffer->crc);
    pBuffer->unitNum = __builtin_bswap32(pBuffer->unitNum);
}

INCLUDE_ASM(fldOptionReset);
INCLUDE_ASM(fldOptionSetDefaultFlags);
void fldProcOptionSetGameWordFlag(s32 mode)
{
    u32 mask;

    if (appResrcSysGetVoiceLanguage() == 1) {
        mask = 0x80000000;
    } else {
        mask = 0x40000000;
    }
    if (mode == 1) {
        datProcOptionGameWord &= ~mask;
    } else {
        datProcOptionGameWord |= mask;
    }
    fldProcOptionDirty = 1;
}

void fldProcOptionClearDirty(void)
{
    fldProcOptionDirty = 0;
}

s32 fldOptionGetFeatureFlag(s64 id)
{
    s32 bitId = (u16)id + 10;
    return (fldProcOptionFlags[(u32)bitId >> 5] >> bitId) & 1;
}

#ifdef NON_MATCHING
// 17/20 words differ
void fldOptionSetFeatureFlag(s64 id, bool bEnable)
{
    u32 index = (u16)id + 10;
    u32 bit = 1 << index;
    u32 value;
    if (bEnable)
    {
        value = fldProcOptionFlags[index >> 5] | bit;
    }
    else
    {
        value = fldProcOptionFlags[index >> 5] & ~bit;
    }
    fldProcOptionFlags[index >> 5] = value;
    fldProcOptionDirty = 1;
}
#else
INCLUDE_ASM(fldOptionSetFeatureFlag);
#endif

s32 fldOptionGetCalendarFlag(s64 id)
{
    s32 bitId = (s16)id + 75;
    return (fldProcOptionFlags[(u32)bitId >> 5] >> bitId) & 1;
}

#ifdef NON_MATCHING
// 18/20 words differ
void fldOptionSetCalendarFlag(s64 id, bool bEnable)
{
    s32 bitId = (s16)id + 75;
    u32 *pFlags = &fldProcOptionFlags[(u32)bitId >> 5];
    u32 bit = 1 << bitId;
    if (bEnable)
    {
        *pFlags |= bit;
    }
    else
    {
        *pFlags &= ~bit;
    }
    fldProcOptionDirty = 1;
}
#else
INCLUDE_ASM(fldOptionSetCalendarFlag);
#endif

INCLUDE_ASM(fldOptionGetOrnamentUnlockFlag);
INCLUDE_ASM(fldProcOptionSetTitleKeysFlag);
INCLUDE_ASM(fldOptionGetOrnamentSeenFlag);
INCLUDE_ASM(fldOptionSetOrnamentSeenFlag);
INCLUDE_ASM(fldProcOptionGetTitleKeysFlag);
INCLUDE_ASM(fldOptionSetFlagExt);
s32 fldOptionGetDirty(void)
{
    return fldProcOptionDirty;
}

s32 fldProcOptionGetFlag(s32 id)
{
    return (fldProcOptionFlags[(u32)id >> 5] >> id) & 1;
}
INCLUDE_ASM(fldOptionSetFlag);
s32 fldOptionGetFlagBit1(void)
{
    return (((u8 *)fldProcOptionFlags)[0] >> 1) & 1;
}

void fldOptionSetFlagBit1(bool bEnable)
{
    u32 bit = 0;
    if (bEnable)
    {
        bit = 2;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & ~2u) | bit;
    fldProcOptionDirty = 1;
}
s32 cmpCheckProcOptionFlagBit2(void)
{
    return (((u8 *)fldProcOptionFlags)[0] >> 2) & 1;
}

void fldOptionSetFlagBit2(bool bEnable)
{
    u32 bit = 0;
    if (bEnable)
    {
        bit = 4;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & ~4u) | bit;
    fldProcOptionDirty = 1;
}
