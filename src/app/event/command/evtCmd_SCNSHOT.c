#include "include_asm.h"
#include "app/event/command/evtCmd_SCNSHOT.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"
#include "app/event/evtTask.h"
#include "app/event/evtSoundFast.h"
#include "app/event/evtMover.h"
#include "app/field/fldMisc.h"

#ifdef NON_MATCHING
// 5/52 words differ
char evtCommandRequest_SCNSHOT_CAPTURE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommon = work->pCommonWork;
    if (pCommon->frameSpan < 2) {
        return 0;
    }
    evtHandleInputData *pParam = (evtHandleInputData *)pCommon->pParam;
    fldDataPtr_t *pCapture = work->pWork;
    s_ScreenshotEplSet = 0;
    if (evtTaskCheckEplFlag()) {
        fldScriptSetEplState(0, 1);
        s_ScreenshotEplSet = 1;
    }
    evtCommandViewCaptureScreenshot((evtCommandCommonViewState *)work->pCamera, 0);
    work->pCamera->alpha = 255;
    u32 start = pParam->value;
    u32 span = work->pCommonWork->frameSpan;
    bool bFull = span <= start;
    s32 frames = span - (span > start ? start : 0);
    pCapture->dataSize = bFull;
    utlMoverWork_s *pMover = evtMoverCreateHandle();
    pCapture->pNext = (s64)pMover;
    evtFileStartMover(pMover, (f32)frames, 0, 0, work->hFile);
    return 1;
}

#else
INCLUDE_ASM(evtCommandRequest_SCNSHOT_CAPTURE);
#endif

#ifdef NON_MATCHING
// 6/56 words differ
u32 evtCommandUpdate_SCNSHOT_CAPTURE(evtCommandWork_s *work)
{
    fldDataPtr_t *pCapture = work->pWork;
    s32 state = pCapture->dataSize;
    if (state != 1) {
        if (state != 0 || work->pCamera->frame < (s32)(work->pCommonWork->startFrame + ((evtHandleInputData *)work->pCommonWork->pParam)->value)) {
            return 0;
        }
        pCapture->dataSize = 1;
    }
    s32 moverState = evtMoverUpdate((utlMoverWork_s *)pCapture->pNext);
    work->pCamera->alpha = (s32)((1.0f - utlMoverGetRatio((utlMoverWork_s *)pCapture->pNext)) * 255.0f);
    if (moverState == 2) {
        return 0;
    }
    if (s_ScreenshotEplSet != 1) {
        return 1;
    }
    if (evtTaskCheckEplFlag()) {
        fldScriptSetEplState(1, 1);
    }
    return 1;
}

#else
INCLUDE_ASM(evtCommandUpdate_SCNSHOT_CAPTURE);
#endif

void evtCaptureDestroy(evtMoverTaskContext *pMoverTaskContext)
{
    utlMoverWork_s **ppMover = pMoverTaskContext->pWork;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
    evtMoverReleaseTexture((evtSceneWork *)pMoverTaskContext->pFadeObj);
}

void evtHandleClear(s64 a0, evtHandleClear_t *pHandleClear)
{
    gfdDevMemSetZero(pHandleClear->pHandle, 8);
}

INCLUDE_ASM(evtHandleParamInput);
void evtHandleParamOutput(void *pBuffer, evtHandleParamOutput_t *pHandleParamOutput, u8 endianType)
{
    evtHandleOutputItem *pOutput = pHandleParamOutput->pOutput;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, *(u32 *)pOutput->unk0, endianType);
    evtMiscSetUInt32(pBuffer, &index, pOutput->unk4, endianType);
}
