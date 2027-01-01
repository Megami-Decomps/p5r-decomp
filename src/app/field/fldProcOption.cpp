#include "include_asm.h"
#include "app/field/fldProcOption.h"
extern u32 fldProcOptionFlags[] HIDDEN;
extern u8 fldProcOptionDirty HIDDEN;

INCLUDE_ASM(fldProcOptionGetFlagBit3);
extern "C" void fldProcOptionSetFlagBit3(bool bEnable)
{
    u32 v;
    if (bEnable)
    {
        v = 8;
    }
    else
    {
        v = 0;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & 0xFFFFFFF7) | v;
    fldProcOptionDirty = 1;
}
INCLUDE_ASM(fldProcOptionGetFlagBit4);
extern "C" void fldProcOptionSetFlagBit4(bool bEnable)
{
    u32 v;
    if (bEnable)
    {
        v = 16;
    }
    else
    {
        v = 0;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & 0xFFFFFFEF) | v;
    fldProcOptionDirty = 1;
}
INCLUDE_ASM(fldProcOptionGetFlagBit5);
#ifdef NON_MATCHING
// 7/12 words differ
void fldProcOptionSetFlagBit5(bool bEnable)
{
    u32 flags = fldProcOptionFlags[0];
    fldProcOptionFlags[0] = (flags & ~0x20u) | (bEnable ? 0x20 : 0);
    fldProcOptionDirty = 1;
}

#else
void fldProcOptionSetFlagBit5(bool bEnable)
{
    u32 v;
    if (bEnable)
    {
        v = 32;
    }
    else
    {
        v = 0;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & 0xFFFFFFDF) | v;
    fldProcOptionDirty = 1;
}

#endif

INCLUDE_ASM(fldProcOptionGetBit6);
extern "C" void fldProcOptionSetBit6(bool bEnable)
{
    u32 v;
    if (bEnable)
    {
        v = 64;
    }
    else
    {
        v = 0;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & 0xFFFFFFBF) | v;
    fldProcOptionDirty = 1;
}
s32 fldProcOptionGetBit7(void)
{
    return ((u8 *)fldProcOptionFlags)[0] >> 7;
}

extern "C" void fldProcOptionSetFlagBit7(bool bEnable)
{
    u32 v;
    if (bEnable)
    {
        v = 128;
    }
    else
    {
        v = 0;
    }
    fldProcOptionFlags[0] = (fldProcOptionFlags[0] & 0xFFFFFF7F) | v;
    fldProcOptionDirty = 1;
}
s32 fldProcOptionGetBit9(void)
{
    return (((u8 *)fldProcOptionFlags)[1] >> 1) & 1;
}

INCLUDE_ASM(fldProcOptionSetFlagBit9);
s32 fldGameFlagBit6Get(void)
{
    return (fldGameFlagByte >> 6) & 1;
}

INCLUDE_ASM(fldOptionSetGameFlagBit6);
INCLUDE_ASM(fldProcOptionGetFlagByIndex);
INCLUDE_ASM(fldProcOptionSetFlagByIndex);
INCLUDE_ASM(fldProcOptionGetSysScriptFlag);
INCLUDE_ASM(fldOptionSetSysScriptFlag);
extern "C" s32 fldProcOptionGetVideoViewedFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[16] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}
INCLUDE_ASM(fldProcOptionSetVideoViewedFlag);
#ifdef NON_MATCHING
// 9/12 words differ
s32 fldProcOptionIsOptionSet(u32 index)
{
    u32 *pWords = &fldProcOptionFlags[20];
    return (pWords[(index >> 5) & 0x7FF] >> index) & 1;
}

#else
s32 fldProcOptionIsOptionSet(u32 index)
{
    u32 *pWords = &fldProcOptionFlags[20];
    u32 word = *(u32 *)((u8 *)pWords + ((index >> 3) & 0x1FFC));
    return (word >> index) & 1;
}

#endif

#ifdef NON_MATCHING
// 16/20 words differ
void fldProcOptionSetOptionFlag(u32 index, bool bEnable)
{
    u32 *pWord = &fldProcOptionFlags[20 + (u16)index / 32];
    u32 mask = 1 << index;
    u32 value;
    if (bEnable)
    {
        value = *pWord | mask;
    }
    else
    {
        value = *pWord & ~mask;
    }
    *pWord = value;
    fldProcOptionDirty = 1;
}
#else
INCLUDE_ASM(fldProcOptionSetOptionFlag);
#endif

#ifdef NON_MATCHING
// 9/12 words differ
s32 fldProcOptionIsFlagExtSet(u32 index)
{
    return (fldProcOptionFlags[24 + ((index >> 5) & 0x7FF)] >> index) & 1;
}

#else
s32 fldProcOptionIsFlagExtSet(u32 index)
{
    u32 *pWords = &fldProcOptionFlags[24];
    u32 word = *(u32 *)((u8 *)pWords + ((index >> 3) & 0x1FFC));
    return (word >> index) & 1;
}

#endif

#ifdef NON_MATCHING
// 16/20 words differ
void fldProcOptionSetFlagExt(u32 index, bool bEnable)
{
    u32 *pWord = &fldProcOptionFlags[24 + ((index >> 5) & 0x7FF)];
    if (bEnable)
    {
        *pWord |= 1 << index;
    }
    else
    {
        *pWord &= ~(1 << index);
    }
    fldProcOptionDirty = 1;
}

#else
INCLUDE_ASM(fldProcOptionSetFlagExt);
#endif

INCLUDE_ASM(fldProcOptionSetVideoNewFlag);
extern "C" s32 fldProcOptionGetVideoUnlockFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[32] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}
INCLUDE_ASM(fldProcOptionSetVideoUnlockFlag);
extern "C" s32 fldProcOptionGetSoundOwnedFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[36] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}
INCLUDE_ASM(fldProcOptionSetSoundOwnedFlag);
extern "C" s32 fldOptionGetSoundTrackUnlockFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[41] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}
INCLUDE_ASM(fldProcOptionSetSoundNewFlag);
extern "C" s32 fldOptionGetSoundTrackSeenFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[46] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}
INCLUDE_ASM(fldOptionSetSoundTrackSeenFlag);
INCLUDE_ASM(fldProcOptionSetSoundSelectedFlag);
extern "C" s32 fldProcOptionGetSoundHiddenFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[56] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}
INCLUDE_ASM(fldProcOptionSetSoundHiddenFlag);
extern "C" s32 fldProcOptionGetImageViewedFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[61] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}
INCLUDE_ASM(fldProcOptionSetImageViewedFlag);
extern "C" s32 fldOptionGetImageUnlockFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[68] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}

#ifdef NON_MATCHING
// 12/17 words differ
s64 fldProcOptionSetImageSeenFlag(s64 imageId, s64 bSeen)
{
    u32 *flags = &fldProcOptionFlags[68 + ((u32)(u16)imageId >> 5)];
    if (bSeen & 1)
    {
        *flags |= 1 << imageId;
    }
    else
    {
        *flags &= ~(1 << imageId);
    }
    fldProcOptionDirty = 1;
    return imageId;
}

#else
INCLUDE_ASM(fldProcOptionSetImageSeenFlag);
#endif

extern "C" s32 fldOptionGetImageSeenFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[75] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}

#ifdef NON_MATCHING
// 12/17 words differ
void fldOptionSetImageSeenFlag(s64 imageId, bool bSeen)
{
    u32 *flags = &fldProcOptionFlags[75 + ((u32)(u16)imageId >> 5)];
    if (bSeen & 1)
    {
        *flags |= 1 << imageId;
    }
    else
    {
        *flags &= ~(1 << imageId);
    }
    fldProcOptionDirty = 1;
}

#else
void fldOptionSetImageSeenFlag(s64 imageId, bool bSeen)
{
    u32 *pBase = &fldProcOptionFlags[75];
    u32 word = (u16)imageId >> 5;
    u32 bit = 1 << imageId;
    if (bSeen)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

#ifdef NON_MATCHING
// 12/17 words differ
void fldProcOptionSetImageNewFlag(s64 imageId, bool bNew)
{
    u32 *flags = &fldProcOptionFlags[82 + ((u32)(u16)imageId >> 5)];
    if (bNew & 1)
    {
        *flags |= 1 << imageId;
    }
    else
    {
        *flags &= ~(1 << imageId);
    }
    fldProcOptionDirty = 1;
}

#else
void fldProcOptionSetImageNewFlag(s64 imageId, bool bNew)
{
    u32 *pBase = &fldProcOptionFlags[82];
    u32 word = (u16)imageId >> 5;
    u32 bit = 1 << imageId;
    if (bNew)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

extern "C" s32 fldProcOptionGetGalleryViewedFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[89] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}

#ifdef NON_MATCHING
// 11/20 words differ
void fldProcOptionSetBitFlag(s64 id, bool bSet)
{
    s32 bitId = (s32)id;
    u32 *pFlags = &fldProcOptionFlags[(u16)bitId >> 5];
    u32 bit = 1 << bitId;
    if (bSet)
    {
        pFlags[89] |= bit;
    }
    else
    {
        pFlags[89] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#else
void fldProcOptionSetBitFlag(s64 id, bool bSet)
{
    u32 *pBase = &fldProcOptionFlags[89];
    u32 word = (u16)id >> 5;
    u32 bit = 1 << id;
    if (bSet)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

INCLUDE_ASM(fldProcOptionGetNpcValue);
INCLUDE_ASM(khFontTestProcOptionSetWord);
extern "C" s32 fldProcOptionCheckBitFlag(u32 index)
{
    u8 *pBytes = (u8 *)&fldProcOptionFlags[160] + ((index >> 3) & 0x1FFC);
    u32 *pWord = (u32 *)pBytes;
    return (*pWord >> index) & 1;
}

#ifdef NON_MATCHING
// 12/17 words differ
void khFontTestProcOptionSetOwnedBit(s64 id, bool bOwned)
{
    u32 *flags = &fldProcOptionFlags[160 + ((u32)(u16)id >> 5)];
    if (bOwned)
    {
        *flags |= 1 << id;
    }
    else
    {
        *flags &= ~(1 << id);
    }
    fldProcOptionDirty = 1;
}

#else
void khFontTestProcOptionSetOwnedBit(s64 id, bool bOwned)
{
    u32 *pBase = &fldProcOptionFlags[160];
    u32 word = (u16)id >> 5;
    u32 bit = 1 << id;
    if (bOwned)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

INCLUDE_ASM(fldProcOptionCheckBitFlagB);

#ifdef NON_MATCHING
// 12/17 words differ
s64 fldProcOptionSetTitleKeysExtraFlag(s64 id, s64 bSet)
{
    u32 *flags = &fldProcOptionFlags[163 + ((u32)(u16)id >> 5)];
    if (bSet & 1)
    {
        *flags |= 1 << id;
    }
    else
    {
        *flags &= ~(1 << id);
    }
    fldProcOptionDirty = 1;
    return id;
}

#else
INCLUDE_ASM(fldProcOptionSetTitleKeysExtraFlag);
#endif

INCLUDE_ASM(fldOptionGetMovieSeenFlag);

#ifdef NON_MATCHING
// 12/17 words differ
void fldOptionSetMovieSeenFlag(s64 movieId, bool bSeen)
{
    u32 *flags = &fldProcOptionFlags[166 + ((u32)(u16)movieId >> 5)];
    if (bSeen)
    {
        *flags |= 1 << movieId;
    }
    else
    {
        *flags &= ~(1 << movieId);
    }
    fldProcOptionDirty = 1;
}

#else
void fldOptionSetMovieSeenFlag(s64 id, bool bSeen)
{
    u32 *pBase = &fldProcOptionFlags[166];
    u32 word = (u16)id >> 5;
    u32 bit = 1 << id;
    if (bSeen)
    {
        pBase[word] |= bit;
    }
    else
    {
        pBase[word] &= ~bit;
    }
    fldProcOptionDirty = 1;
}

#endif

INCLUDE_ASM(fldProcOptionTestFlagA);

#ifdef NON_MATCHING
// 12/17 words differ
s64 khFontTestProcOptionSetNewBit(s64 id, s64 bNew)
{
    u32 *flags = &fldProcOptionFlags[169 + ((u32)(u16)id >> 5)];
    if (bNew & 1)
    {
        *flags |= 1 << id;
    }
    else
    {
        *flags &= ~(1 << id);
    }
    fldProcOptionDirty = 1;
    return id;
}

#else
INCLUDE_ASM(khFontTestProcOptionSetNewBit);
#endif

INCLUDE_ASM(fldProcOptionTestFlagB);
INCLUDE_ASM(khFontTestProcOptionSetSeenBit);
INCLUDE_ASM(fldGameDataGetFlagBit);
