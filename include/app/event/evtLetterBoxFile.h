#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtFileUIntPairWriteSrc_tag
{
    u8 unk0[56]; ///< 0x0
    evtFileWriteUIntPairValue *pSequenceFlags; ///< 0x38
} evtFileUIntPairWriteSrc;
SIZE_ASSERT(evtFileUIntPairWriteSrc, 64);
OFFSET_ASSERT(evtFileUIntPairWriteSrc, unk0, 0);
OFFSET_ASSERT(evtFileUIntPairWriteSrc, pSequenceFlags, 56);

/// Size 0x8.
typedef struct evtFileWriteUIntPairValue_tag
{
    u32 first; ///< 0x0
    s32 unk4; ///< 0x4
} evtFileWriteUIntPairValue;
SIZE_ASSERT(evtFileWriteUIntPairValue, 8);
OFFSET_ASSERT(evtFileWriteUIntPairValue, first, 0);
OFFSET_ASSERT(evtFileWriteUIntPairValue, unk4, 4);

/// Size 0x40.
typedef struct evtLetterBoxMoverCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pMoverWork; ///< 0x38
} evtLetterBoxMoverCmdWork;
SIZE_ASSERT(evtLetterBoxMoverCmdWork, 64);
OFFSET_ASSERT(evtLetterBoxMoverCmdWork, unk0, 0);
OFFSET_ASSERT(evtLetterBoxMoverCmdWork, pMoverWork, 56);

#ifdef __cplusplus
extern "C" {
#endif
void evtLetterBoxDestroyMover(evtLetterBoxMoverCmdWork *pLetterBoxMoverCmdWork);
void evtLetterBoxInitFrameRate(evtFileWork_s *a1, evtLetterBoxInitParam *a2);
s64 evtLetterBoxParseStateArgs(evtCmdWork *a0, u32 *a1, s64 a2);
void evtFileWriteUIntPair(void *pBuffer, evtFileUIntPairWriteSrc *pFileUIntPairWriteSrc, u8 endianType);
s64 evtFileReturnZero(void);
#ifdef __cplusplus
}
#endif
