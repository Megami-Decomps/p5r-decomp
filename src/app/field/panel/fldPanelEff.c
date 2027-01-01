#include "include_asm.h"
#include "app/field/panel/fldPanelEff.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"
#include "app/kernel/sequence.h"
#include "app/field/fldMisc.h"
#include "app/resource/resrcApp.h"

#ifdef NON_MATCHING
// 4/40 words differ
gfdTask *fldPanelStampBCreate(gfdTask *pParent)
{
    gfdTask *pTask = gfdTaskFindByName("FLD_PANEL_STAMP_BONUS_DISP");

    if (pTask == NULL) {
        u16 *pWork = (u16 *)gfdMemCalloc(1, 20);

        pWork[2] = 0;
        pTask = gfdTaskStartCore(pParent, "FLD_PANEL_STAMP_BONUS_DISP", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldPanelStampBUpdate, NULL, (void (*)(gfdTask *))fldPanelStampBDestroy, pWork, NULL);
        fldPanelStampBTask = pTask;
    }
    return pTask;
}
#else
INCLUDE_ASM(fldPanelStampBCreate);
#endif

INCLUDE_ASM(fldPanelStampBUpdate);
INCLUDE_ASM(fldPanelStampBDestroy);
void fldPanelSearchObjTimerStart(void)
{
    gfdTask *pTask = (gfdTask *)fldPanelStampBTask;

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        *(u8 *)&pWork->pRes = 1;
        *((f32 *)&pWork->pWorkPart + 1) = 5.0f;
    }
}

void fldPanelSearchObjTimerStop(void)
{
    gfdTask *pTask = (gfdTask *)fldPanelStampBTask;

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = pTask->workData;

        *(u8 *)&pWork->pRes = 0;
        *((s32 *)&pWork->pWorkPart + 1) = 0;
    }
}

void fldPanelCloseWindow(void)
{
    gfdTask *pTask = (gfdTask *)fldPanelStampBTask;

    if (pTask)
    {
        gfdTask_tag_48_t *pWorkData = pTask->workData;
        u16 *pState = (u16 *)&pWorkData->flags;

        pState[2] = 4;
    }
}

void fldPanelSearchObjStub()
{
}

INCLUDE_ASM(fldPanelMmtEffDraw);
gfdTask *fldPanelSuisenCreate(gfdTask *pParent, u32 dispValue)
{
    fldPanelMmtEffDrawParam *pWork = (fldPanelMmtEffDrawParam *)gfdMemAllocCore(2112);

    gfdDevMemSetZero(pWork, 2112);
    pWork->dispValue = dispValue;
    return gfdTaskStartCore(pParent, "draw Suisen", 11, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldPanelMmtEffUpdate, NULL, (void (*)(gfdTask *))fldPanelSuisenDestroy, pWork, NULL);
}


INCLUDE_ASM(fldPanelMmtEffUpdate);
INCLUDE_ASM(fldPanelSuisenDestroy);
bool fldPanelSearchObjTaskIsState1(gfdTask *result)
{
    if (result)
    {
        gfdTask_tag_48_t *pWorkData = result->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        return pFlags[1] == 1;
    }
    return false;
}

s32 fldPanelMmtEffCheckEnd(fldPanelMmtEffEntryArray *pEntries)
{
    s32 result = 0;

    if ((pEntries->flags & 0x176) == 0
        && (pEntries->flagsB & 0x176) == 0
        && (pEntries->flagsC & 0x176) == 0
        && (pEntries->flagsD & 0x176) == 0
        && (pEntries->flagsE & 0x176) == 0)
    {
    if ((pEntries->flagsF & 0x176) == 0
        && (pEntries->flagsG & 0x176) == 0
        && (pEntries->flagsH & 0x176) == 0
        && (pEntries->flagsI & 0x176) == 0
        && (pEntries->flagsJ & 0x176) == 0)
    {
    if ((pEntries->flagsK & 0x176) == 0
        && (pEntries->flagsL & 0x176) == 0
        && (pEntries->flagsM & 0x176) == 0
        && (pEntries->flagsN & 0x176) == 0
        && (pEntries->flagsO & 0x176) == 0)
    {
    if ((pEntries->flagsP & 0x176) == 0
        && (pEntries->flagsQ & 0x176) == 0
        && (pEntries->flagsR & 0x176) == 0
        && (pEntries->flagsS & 0x176) == 0
        && (pEntries->flagsT & 0x176) == 0)
    {
    if ((pEntries->flagsU & 0x176) == 0)
    {
        result = 1;
    }
    }
    }
    }
    }
    return result;
}

INCLUDE_ASM(fldPanelSearchObjTaskSetFlag);
INCLUDE_ASM(fldTaskGetSprStatus);
INCLUDE_ASM(fldPanelMmtEffReset);
INCLUDE_ASM(fldPanelMmtEffInitStar);
INCLUDE_ASM(fldPanelMmtEffSetState);
INCLUDE_ASM(fldPanelMmtEffInitSparkA);
INCLUDE_ASM(fldPanelMmtEffInitSparkB);
INCLUDE_ASM(fldPanelResetVisibleState);
gfdTask *fldPanelTaskMarkEnd(gfdTask *result)
{
    if (result)
    {
        gfdTask_tag_48_t *pWorkData = result->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        pFlags[1] |= 2;
    }
    return result;
}

void fldFreeBufferAndSelfB(fldPanelBuffer *pBuffer)
{
    if (pBuffer)
    {
        void *pData = (void *)pBuffer->pData;

        if (pData)
        {
            gfdMemFree(pData);
        }
        gfdMemFree(pBuffer);
    }
}

INCLUDE_ASM(fldObjAnimSetMeshVisible);
