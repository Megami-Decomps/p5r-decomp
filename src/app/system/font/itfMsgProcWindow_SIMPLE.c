#include "include_asm.h"
#include "app/system/font/itfMsgProcWindow_SIMPLE.h"
#include "app/system/font/itfMsgProcedure.h"

INCLUDE_ASM(itfMsgProcedure_SIMPLE);
INCLUDE_ASM(itfMsgProcWindowSimpleUpdate);
INCLUDE_ASM(updateMsgWindow_SIMPLE_SELECT);
INCLUDE_ASM(itfMsgProcSetSelectFontExParam_SIMPLE);
INCLUDE_ASM(itfMsgWindowClear);
INCLUDE_ASM(itfMsgDrawEffect);
#ifdef NON_MATCHING
// 80/88 words differ
void itfOverlayPosSet(itfPosition *pPos)
{
    f32 baseX;
    f32 baseY;
    f32 y;
    f32 x;

    baseY = itfMesManagerBaseY.value + itfMesManagerOffsetY.value;
    baseX = itfMesManagerBaseX.value;
    if (itfMesManagerDrawMode == 1)
    {
        if ((itfMesManagerVisible1 & 1) == 0 || pPos == NULL)
        {
            return;
        }
        y = baseX + (itfMesManagerScaleFactor.offsetX * itfMesManagerScaleY.scale * -82.0f + 86.0f);
        x = itfMesManagerScaleFactor.offsetX * itfMesManagerScaleX.scale * 647.0f + 90.0f;
    }
    else if (itfMesManagerDrawMode == 2)
    {
        if (pPos == NULL || (itfMesManagerEntries[0] & 1) == 0)
        {
            return;
        }
        y = baseX + 47.0f;
        x = 88.0f;
    }
    else
    {
        if ((itfMesManagerVisible2 & 1) == 0 || pPos == NULL)
        {
            return;
        }
        y = baseX + ((itfMesManagerCursor.pos + -1.0f) * 0.0f + 69.0f + itfMesManagerCursor.pos * itfMesManagerScaleY.scale * -65.0f);
        x = (itfMesManagerCursor.pos + -1.0f) * 97.0f + 35.0f + itfMesManagerCursor.pos * itfMesManagerScaleX.scale * 702.0f;
    }
    pPos->posX = baseY + x;
    pPos->posY = y;
}

#else
INCLUDE_ASM(itfOverlayPosSet);
#endif

s64 frFontItfNoop()
{
    return 0;
}

itfMsgProcedureGetData_ret_t *itfMsgProcedureClose(s32 id)
{
    itfMsgProcedureGetData_ret_t *pReq = itfMsgProcedureGetData(id);

    if (pReq != NULL) {
        pReq->unk10 = 2;
    }
    return pReq;
}
