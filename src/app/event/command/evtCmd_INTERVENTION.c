#include "include_asm.h"
#include "app/event/command/evtCmd_INTERVENTION.h"
#include "app/event/evtFile.h"
#include "app/system/font/itfMesManager.h"
#include "app/event/evtCommand_2.h"
#include "app/system/drawTask/drawTask.h"
#include "app/system/font/frFont.h"
#include "app/system/shared/shdPrimitive.h"

INCLUDE_ASM(evtCommandUpdate_INTERVENTION);
#ifdef NON_MATCHING
// 68/80 words differ
void evtCommandRender_INTERVENTION(evtCommandWork_s *work)
{
    evtInterventionState *pState = work->pWork;

    if (pState->state == 1) {
        if (pState->lastState == 1 && pState->timeLeft > 0.0f) {
            gfdRGBA color;
            gfdRect rect;

            frFontDraw_UTF8_OT(30.0f, 70.0f, 0.0f, 0xFFFFFFFF, 0, 0, (char *)evtInterventionTimeLabel, 0, 0, drawTaskOT(78));
            rect.x = 130.0f;
            rect.y = 70.0f;
            rect.h = 20.0f;
            color.r = 0;
            color.g = 0;
            color.b = 255;
            color.a = 255;
            rect.w = pState->timeLeft / 10.0f * 300.0f;
            shdPrimRectangle2DOT(&color, &rect, 0.0f, 1, drawTaskOT(80));
        }
    } else if (pState->state == 0) {
        frFontDraw_UTF8_OT(150.0f, 485.0f, 0.0f, 0xFFFFFFFF, 0, 0, (char *)evtInterventionMessage, 0, 0, drawTaskOT(78));
    }
}
#else
INCLUDE_ASM(evtCommandRender_INTERVENTION);
#endif

void evtCommandDestroy_INTERVENTION(evtCommandWork_s *work)
{
    s32 messageId = evtFileGetMessageID(work->hFile);
    if (messageId >= 0) {
        itfMesMngRequestSelectRelease(messageId);
    }
}

