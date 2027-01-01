#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x38.
typedef struct fldOptionDefaults_tag
{
    s16 optWord; ///< 0x0
    u8 flags; ///< 0x2
    u8 pad_3[1]; ///< 0x3
    s32 level; ///< 0x4
    u8 bits; ///< 0x8
    u8 pad_9[3]; ///< 0x9
    s32 slot; ///< 0xC
    u8 mode; ///< 0x10
    u8 unkd[3]; ///< 0x11
    s32 setting; ///< 0x14
    u8 unk14[8]; ///< 0x18
    s64 count; ///< 0x20
    s32 rate; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
    s64 unk28; ///< 0x30
} fldOptionDefaults;
SIZE_ASSERT(fldOptionDefaults, 56);
OFFSET_ASSERT(fldOptionDefaults, optWord, 0);
OFFSET_ASSERT(fldOptionDefaults, flags, 2);
OFFSET_ASSERT(fldOptionDefaults, level, 4);
OFFSET_ASSERT(fldOptionDefaults, bits, 8);
OFFSET_ASSERT(fldOptionDefaults, slot, 12);
OFFSET_ASSERT(fldOptionDefaults, mode, 16);
OFFSET_ASSERT(fldOptionDefaults, unkd, 17);
OFFSET_ASSERT(fldOptionDefaults, setting, 20);
OFFSET_ASSERT(fldOptionDefaults, unk14, 24);
OFFSET_ASSERT(fldOptionDefaults, count, 32);
OFFSET_ASSERT(fldOptionDefaults, rate, 40);
OFFSET_ASSERT(fldOptionDefaults, unk28, 48);

/// Size 0x30.
typedef struct fldOptionLanguage_tag
{
    u8 unk0[20]; ///< 0x0
    s16 langId; ///< 0x14
    u8 unk16[18]; ///< 0x16
    s64 setting; ///< 0x28
} fldOptionLanguage;
SIZE_ASSERT(fldOptionLanguage, 48);
OFFSET_ASSERT(fldOptionLanguage, unk0, 0);
OFFSET_ASSERT(fldOptionLanguage, langId, 20);
OFFSET_ASSERT(fldOptionLanguage, unk16, 22);
OFFSET_ASSERT(fldOptionLanguage, setting, 40);

/// Size 0x30.
typedef struct gameDeviceBuffer_tag
{
    u8 unk0[16]; ///< 0x0
    s16 version; ///< 0x10
    s16 flags; ///< 0x12
    s32 size; ///< 0x14
    s32 count; ///< 0x18
    s32 offset; ///< 0x1C
    s32 entryNum; ///< 0x20
    s32 dataSize; ///< 0x24
    s32 crc; ///< 0x28
    s32 unitNum; ///< 0x2C
} gameDeviceBuffer;
SIZE_ASSERT(gameDeviceBuffer, 48);
OFFSET_ASSERT(gameDeviceBuffer, unk0, 0);
OFFSET_ASSERT(gameDeviceBuffer, version, 16);
OFFSET_ASSERT(gameDeviceBuffer, flags, 18);
OFFSET_ASSERT(gameDeviceBuffer, size, 20);
OFFSET_ASSERT(gameDeviceBuffer, count, 24);
OFFSET_ASSERT(gameDeviceBuffer, offset, 28);
OFFSET_ASSERT(gameDeviceBuffer, entryNum, 32);
OFFSET_ASSERT(gameDeviceBuffer, dataSize, 36);
OFFSET_ASSERT(gameDeviceBuffer, crc, 40);
OFFSET_ASSERT(gameDeviceBuffer, unitNum, 44);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldOptionInitDefaults(fldOptionDefaults *a0);
void fldOptionInitLanguage(fldOptionLanguage *options);
void fldOptionSwapEndian(gameDeviceBuffer *pBuffer);
s64 fldOptionReset(void);
void fldOptionSetDefaultFlags(void);
void fldProcOptionSetGameWordFlag(s32 mode);
void fldProcOptionClearDirty(void);
s32 fldOptionGetFeatureFlag(s64 a1);
void fldOptionSetFeatureFlag(s64 a0, bool a1);
s32 fldOptionGetCalendarFlag(s64 a1);
void fldOptionSetCalendarFlag(s64 a0, bool a1);
s32 fldOptionGetOrnamentUnlockFlag(s64 a1);
s64 fldProcOptionSetTitleKeysFlag(s64 a1, s64 a2);
s32 fldOptionGetOrnamentSeenFlag(s64 a1);
void fldOptionSetOrnamentSeenFlag(s64 a0, char a1);
s32 fldProcOptionGetTitleKeysFlag(s64 a1);
void fldOptionSetFlagExt(s64 a0, char a1);
s32 fldOptionGetDirty(void);
s32 fldProcOptionGetFlag(s32 id);
void fldOptionSetFlag(s64 a0, bool a1);
s32 fldOptionGetFlagBit1(void);
void fldOptionSetFlagBit1(bool bEnable);
s32 cmpCheckProcOptionFlagBit2(void);
void fldOptionSetFlagBit2(bool bEnable);
extern u32 fldOptionMissionFlags HIDDEN;
extern u32 datProcOptionGameWord HIDDEN;
#ifdef __cplusplus
}
#endif
