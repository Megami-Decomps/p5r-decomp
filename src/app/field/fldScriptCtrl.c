#include "include_asm.h"
#include "app/field/fldScriptCtrl.h"
#include "app/event/evtSkip.h"
#include "app/event/evtTask.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/system/font/itfMesManager.h"
#include "app/data/datGlobal.h"

gfdTask *fldScriptSetEplFlag(void)
{
    gfdTask *result = NULL;
    gfdTask_tag_48_t *workData;
    u32 *flags;

    if (fldScriptEplTaskUid) {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (result) {
            workData = result->workData;
            if (workData) {
                flags = (u32 *)&workData->pName + 1;
                if (!(*flags & 0x80000)) {
                    *flags |= 0x80000;
                }
            }
        }
    }
    return result;
}

INCLUDE_ASM(fldScriptSetEvtActive);
void evtTaskUpdateEplFlag(void)
{
    gfdTask *task;
    gfdTask_tag_48_t *workData;

    if (fldScriptEplTaskUid) {
        task = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (task) {
            workData = task->workData;
            if (workData) {
                if (!(evtTaskCheckEplFlag() & 1) && (*(u8 *)&workData->pParent & 1)) {
                    evtTaskSetFastForward(1);
                    *(u32 *)&workData->pParent &= ~1u;
                }
            }
        }
    }
}

void fldScriptSyncTitleFlag(void)
{
    bool flag = datGetFlag(0x40000080);

    datSetFlag(150, flag & 1);
}
void btlSyncFlag150(void)
{
    bool flag = datGetFlag(0x40000080);

    datSetFlag(150, flag & 1);
}
void fldScriptSyncTitleFlagAlt(void)
{
    bool flag = datGetFlag(0x40000080);

    datSetFlag(150, flag & 1);
}
void fldScriptStub()
{
}

gfdTask *fldSetPcAllParam(bool enable)
{
    gfdTask *result = NULL;
    gfdTask_tag_48_t *workData;
    u32 *flags;

    if (fldScriptEplTaskUid) {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (result) {
            workData = result->workData;
            if (workData) {
                flags = (u32 *)&workData->pName + 1;
                if (enable) {
                    if (!(*flags & 0x20000)) {
                        *flags |= 0x20000;
                    }
                } else {
                    if (*flags & 0x20000) {
                        *flags &= ~0x20000u;
                    }
                }
            }
        }
    }
    return result;
}

bool fldIsCtrlLock(void)
{
    gfdTask *task;
    gfdTask_tag_48_t *workData;

    if (fldScriptEplTaskUid) {
        task = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (task) {
            workData = task->workData;
            if (workData) {
                if (*((u8 *)&workData->pName + 4) & 0x20) {
                    return true;
                }
            }
        }
    }
    return false;
}

gfdTask *fldSetCtrlLock(bool enable)
{
    gfdTask *result = NULL;
    gfdTask_tag_48_t *workData;
    u32 *flags;

    if (fldScriptEplTaskUid) {
        result = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (result) {
            workData = result->workData;
            if (workData) {
                flags = (u32 *)&workData->pName + 1;
                if (enable) {
                    *flags |= 0x20;
                } else {
                    *flags &= ~0x20u;
                }
            }
        }
    }
    return result;
}

INCLUDE_ASM(fldEventSkipEnd);
void fldEventSkipStart(void)
{
    gfdTask *task;
    gfdTask_tag_48_t *workData;

    if (fldScriptEplTaskUid) {
        task = gfdTaskFindByUID(fldScriptEplTaskUid);
        if (task) {
            workData = task->workData;
            if (workData) {
                gfdTask_tag_48_t *pWorkData = gfdTaskFindByUID(fldScriptEplTaskUid)->workData;
                *((u8 *)&pWorkData->pList + 4) = 1;
                *(u32 *)&workData->pAnim |= 0x8000000;
                itfMesManagerSetFlags(8);
            }
        }
    }
}
