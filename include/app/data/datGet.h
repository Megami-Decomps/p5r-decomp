#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
void datSetLevelCap(u32 maxLevel);
void datSetGameFlagBit(bool value);
s32 datGetGameFlagBit(void);
bool datGlobalFlagGet(s32 id, bool *pValue);
bool datGlobalFlagSet(s32 id, bool value);
s32 datGetRecordRef(s32 id, u32 *pValue);
s32 datSetProcOptionFlag(s32 id, u32 value);
s32 datCounterInc(s32 id);
s32 datCounterDec(s32 id);
s64 datSaveProcOptionFlags(s64 a1, s64 a2, s64 a3);
s64 datLoadProcOptionFlags(s64 a1, s64 a2, s64 a3);
s32 datGetVoiceLanguage(void);
extern s32 DAT_COUNTER_OPTION_INDEX[4] HIDDEN;
#ifdef __cplusplus
}
#endif
