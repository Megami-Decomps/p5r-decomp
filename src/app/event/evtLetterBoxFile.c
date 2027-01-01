#include "include_asm.h"
#include "app/event/evtLetterBoxFile.h"
#include "app/event/evtLetterBoxFade.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"

void evtLetterBoxDestroyMover(evtLetterBoxMoverCmdWork * pLetterBoxMoverCmdWork)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)pLetterBoxMoverCmdWork->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtLetterBoxInitFrameRate);
INCLUDE_ASM(evtLetterBoxParseStateArgs);
void evtFileWriteUIntPair(void *pBuffer, evtFileUIntPairWriteSrc *pFileUIntPairWriteSrc, u8 endianType)
{
    evtFileWriteUIntPairValue *pValue;
    u32 index;

    pValue = pFileUIntPairWriteSrc->pSequenceFlags;
    index = 0;
    evtMiscSetUInt32(pBuffer, &index, pValue->first, endianType);
    evtMiscSetUInt32(pBuffer, &index, pValue->unk4, endianType);
}

INCLUDE_ASM(evtFileReturnZero);
