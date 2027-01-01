#include "include_asm.h"
#include "app/event/command/evtCmd_SCRIPT.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtFile.h"
#include "app/event/evtCommand_2.h"
#include "app/script/scrScriptProcess.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 9/34 words differ
char evtCommandRequest_SCRIPT(evtCommandWork_s *work)
{
    gfdTask **ppTask = work->pWork;
    u32 *pParam = (u32 *)work->pCommonWork->pParam;
    void *pScript = evtFileGetScriptFile(work->hFile);
    gfdTask *pTask;

    if (!pScript) {
        return 0;
    }
    evtFileSetCurrentHandle(work->hFile);
    evtCommandCommonSetCurrentWork((evtCommandCommonWork_t *)work->pCamera);
    pTask = scrStartScriptFromData(0, pScript, pParam[1]);
    *ppTask = pTask;
    work->pCamera->pScriptData = pTask->uid;
    work->pCamera->camFlags |= 8;
    work->pCamera->camFlags |= 1;
    return 1;
}

#else
INCLUDE_ASM(evtCommandRequest_SCRIPT);
#endif

u32 evtCommandUpdate_SCRIPT(evtCommandWork_s *work)
{
    gfdTask *pTask = *(gfdTask **)work->pWork;

    if (pTask && gfdTaskExist(pTask)) {
        return 0;
    }
    return 1;
}


void evtCommandDestroy_SCRIPT(evtCommandWork_s *work)
{
    gfdTask **ppTask = work->pWork;

    if (*ppTask) {
        if (gfdTaskExist(*ppTask) & 1) {
            gfdTaskKill(*ppTask);
        }
        *ppTask = NULL;
    }
    evtFileSetCurrentHandle(NULL);
    evtCommandCommonSetCurrentWork(NULL);
    *(void **)&work->pCamera->pScriptData = NULL;
    work->pCamera->camFlags &= ~8;
}

INCLUDE_ASM(evtSlotClear);
