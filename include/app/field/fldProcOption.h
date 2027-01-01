#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 fldProcOptionGetFlagBit3(void);
void fldProcOptionSetFlagBit3(bool bEnable);
s64 fldProcOptionGetFlagBit4(void);
void fldProcOptionSetFlagBit4(bool bEnable);
s64 fldProcOptionGetFlagBit5(void);
void fldProcOptionSetFlagBit5(bool bEnable);
s64 fldProcOptionGetBit6(void);
void fldProcOptionSetBit6(bool bEnable);
s32 fldProcOptionGetBit7(void);
void fldProcOptionSetFlagBit7(bool bEnable);
s32 fldProcOptionGetBit9(void);
void fldProcOptionSetFlagBit9(s64 a0);
s32 fldGameFlagBit6Get(void);
void fldOptionSetGameFlagBit6(s64 a0);
s32 fldProcOptionGetFlagByIndex(s64 a1);
void fldProcOptionSetFlagByIndex(s64 a0, char a1);
s32 fldProcOptionGetSysScriptFlag(s64 a1);
void fldOptionSetSysScriptFlag(s64 a0, char a1);
s32 fldProcOptionGetVideoViewedFlag(u32 index);
void fldProcOptionSetVideoViewedFlag(s64 a0, char a1);
s32 fldProcOptionIsOptionSet(u32 index);
void fldProcOptionSetOptionFlag(u32 index, bool bEnable);
s32 fldProcOptionIsFlagExtSet(u32 index);
void fldProcOptionSetFlagExt(u32 index, bool bEnable);
void fldProcOptionSetVideoNewFlag(s64 a0, char a1);
s32 fldProcOptionGetVideoUnlockFlag(u32 index);
void fldProcOptionSetVideoUnlockFlag(s64 a0, char a1);
s32 fldProcOptionGetSoundOwnedFlag(u32 index);
void fldProcOptionSetSoundOwnedFlag(s64 a0, char a1);
s32 fldOptionGetSoundTrackUnlockFlag(u32 index);
void fldProcOptionSetSoundNewFlag(s64 a0, char a1);
s32 fldOptionGetSoundTrackSeenFlag(u32 index);
void fldOptionSetSoundTrackSeenFlag(s64 a0, char a1);
void fldProcOptionSetSoundSelectedFlag(s64 a0, char a1);
s32 fldProcOptionGetSoundHiddenFlag(u32 index);
void fldProcOptionSetSoundHiddenFlag(s64 a0, char a1);
s32 fldProcOptionGetImageViewedFlag(u32 index);
void fldProcOptionSetImageViewedFlag(s64 a0, char a1);
s32 fldOptionGetImageUnlockFlag(u32 index);
s64 fldProcOptionSetImageSeenFlag(s64 imageId, s64 bSeen);
s32 fldOptionGetImageSeenFlag(u32 index);
void fldOptionSetImageSeenFlag(s64 imageId, bool bSeen);
void fldProcOptionSetImageNewFlag(s64 imageId, bool bNew);
s32 fldProcOptionGetGalleryViewedFlag(u32 index);
void fldProcOptionSetBitFlag(s64 id, bool bSet);
s32 fldProcOptionGetNpcValue(s64 a1);
void khFontTestProcOptionSetWord(s64 a0, s16 a1);
s32 fldProcOptionCheckBitFlag(u32 index);
void khFontTestProcOptionSetOwnedBit(s64 id, bool bOwned);
s32 fldProcOptionCheckBitFlagB(s64 a1);
s64 fldProcOptionSetTitleKeysExtraFlag(s64 id, s64 bSet);
s32 fldOptionGetMovieSeenFlag(s64 a1);
void fldOptionSetMovieSeenFlag(s64 movieId, bool bSeen);
s32 fldProcOptionTestFlagA(s64 a1);
s64 khFontTestProcOptionSetNewBit(s64 id, s64 bNew);
s32 fldProcOptionTestFlagB(s64 a1);
void khFontTestProcOptionSetSeenBit(s64 a0, char a1);
s32 fldGameDataGetFlagBit(s64 a1, s64 a2);
extern u32 fldProcOptionFlags[1] HIDDEN;
extern u8 fldGameFlagByte HIDDEN;
extern u8 fldProcOptionDirty HIDDEN;
#ifdef __cplusplus
}
#endif
