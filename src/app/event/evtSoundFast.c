#include "include_asm.h"
#include "app/event/evtSoundFast.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"
#include "app/event/evtSkip.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/graphics/movie/scrMoviePlay.h"

INCLUDE_ASM(evtSoundTaskStep);
INCLUDE_ASM(evtSoundSkipFastEnd);
INCLUDE_ASM(evtSkipFastStartCmd);
gfdTask *fldMainSetEvtSkipFastProc(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (!(*flags & 4))
            {
                *flags |= 4;
            }
        }
    }
    return result;
}


gfdTask *evtSoundSkipFastCancel(void)
{
    gfdTask *result = gfdTaskFindByName("evtSkipFastProc");

    if (result)
    {
        gfdTask_tag_48_t *workData = result->workData;

        if (workData)
        {
            u32 *flags = (u32 *)&workData->flags + 1;

            if (*flags & 2)
            {
                *flags |= 0x20;
            }
        }
    }
    return result;
}


s32 fldGetSceneFrequency(void)
{
    return 4;
}

#ifdef NON_MATCHING
// 3/4 words differ
void fldScriptResetGameData(void)
{
    fldScriptGameData.isPressed = 0;
    fldScriptGameData.isSkip = 0;
}

#else
INCLUDE_ASM(fldScriptResetGameData);
#endif

bool fldCheckSkipFastProc(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask && pTask->workData) {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
        if (((u8 *)&pWork->flags)[4] & 2) {
            return true;
        }
    }
    return false;
}


bool evtSoundIsSkipFastRunning(void)
{
    gfdTask *pTask = gfdTaskFindByName("evtSkipFastProc");

    if (pTask && pTask->workData)
    {
        return true;
    }
    return false;
}


s32 evtSoundSkipFastSync(void)
{
    gfdTask *proc = gfdTaskFindByName("evtSkipFastProc");
    gfdTask *obsProc = gfdTaskFindByName("evtSkipFastObsProc");
    s32 count;

    if (proc == NULL && obsProc == NULL)
    {
        if (evtSoundSkipFastCount > 1)
        {
            return 0;
        }
        count = evtSoundSkipFastCount + 1;
    }
    else
    {
        count = 0;
    }
    evtSoundSkipFastCount = count;
    return 1;
}

s32 evtSoundCanStartSkipFast(void)
{
    gfdTask *pSkip = gfdTaskFindByName("evtSkipFastProc");
    gfdTask *pObs = gfdTaskFindByName("evtSkipFastObsProc");

    return !pSkip && !pObs;
}


void fldScriptSetEplState(bool isSlow, bool useScene)
{
    if (fldScriptEplTaskUid)
    {
        gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);

        if (pTask)
        {
            gfdTask_tag_48_t *workData = pTask->workData;

            if (workData)
            {
                gfdEPL *pEpl = (gfdEPL *)workData->pTexture;

                if (pEpl && gfdEPLCheckPrepared(pEpl))
                {
                    if (isSlow)
                    {
                        if (useScene)
                        {
                            gfdSceneAdd(gfdRenderGetState(0), (gfdSceneMeshObject *)workData->pTexture, NULL, 0);
                        }
                        else
                        {
                            gfdEPLSetVisible((gfdEPL *)workData->pTexture, 1);
                        }
                        gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 0.25f);
                    }
                    else if (useScene)
                    {
                        gfdSceneRemoveDelayed(gfdRenderGetState(0), (gfdObject *)workData->pTexture);
                    }
                    else
                    {
                        gfdEPLSetVisible((gfdEPL *)workData->pTexture, 0);
                        gfdEPLSetSpeed((gfdEPL *)workData->pTexture, 1.0f);
                    }
                }
            }
        }
    }
}


INCLUDE_ASM(fldLocalSetMessageSkip);
INCLUDE_ASM(fldLocalCheckFastProcStart);
#ifdef NON_MATCHING
// 2/16 words differ
s32 evtSoundGetEplFlag(void)
{
    s32 flag = 0;

    if (fldScriptEplTaskUid)
    {
        gfdTask *pTask = gfdTaskFindByUID(fldScriptEplTaskUid);

        if (pTask && pTask->workData)
        {
            gfdTask_tag_48_t *pWorkData = pTask->workData;
            flag = (*((u8 *)&pWorkData->pAnim + 3) >> 6) & 1;
        }
    }
    return flag;
}

#else
INCLUDE_ASM(evtSoundGetEplFlag);
#endif

INCLUDE_ASM(fldScriptSetSkipFastProc);
bool fldScriptCheckFastProcEnable(void)
{
    if (datGetFlag(153) & 1)
    {
        return false;
    }
    if (datGetFlag(0x40000080) & 1)
    {
        return true;
    }
    return datGetFlag(150);
}

INCLUDE_ASM(evtSkipInputUpdate);
gfdTask *evtSoundGetEplTask(void)
{
    gfdTask *result = NULL;
    gfdTask_tag_48_t *workData = NULL;

    if (fldScriptEplTaskUid)
    {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
    }
    if (result)
    {
        workData = result->workData;
    }
    if (*(u8 *)&workData->pAnim & 1)
    {
        *((u32 *)&workData->pName + 1) |= 4;
    }
    return result;
}

gfdTask *evtSoundEplSetHold(void)
{
    gfdTask *result = NULL;

    if (fldScriptEplTaskUid)
    {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (result)
        {
            gfdTask_tag_48_t *workData = result->workData;

            if (workData)
            {
                u32 *flags = (u32 *)&workData->pName + 1;

                if (!(*flags & 0x10))
                {
                    *flags |= 0x10;
                }
            }
        }
    }
    return result;
}
