#include "include_asm.h"
#include "app/facility/combine/fclCmb_5.h"
#include "app/facility/combine/fclCmbRootColor.h"
#include "app/script/scrScriptProcess.h"

gfdTask *fclCmbStartScriptTarget(fclCmbScriptTarget *pCmbScriptTarget, s32 a1)
{
    void *handle;
    if (pCmbScriptTarget->index < 0) {
        handle = (void *)fclCmbTaskGetHandle((gfdTask *)pCmbScriptTarget->pTask, 0);
    } else {
        handle = (void *)pCmbScriptTarget->pHandle;
    }
    gfdTask *task = scrStartScriptFromData(14, handle, a1);
    pCmbScriptTarget->pScript = (s64)task;
    return task;
}

INCLUDE_ASM(fclCmbMenuListDraw);
INCLUDE_ASM(fclCmbGetCombineFlag);
INCLUDE_ASM(fclCmbMiscCheckPersonaFlagClear);
INCLUDE_ASM(fclCmbMiscCanCombine);
INCLUDE_ASM(fclCmbFileTaskStart);
INCLUDE_ASM(fclCmbMiscLoadTask);
INCLUDE_ASM(fclCmbMiscUnloadTask);
bool fclCmbTargetCheckReady(fclTargetRef *pTargetRef)
{
    s32 *data = (s32 *)pTargetRef->pData;
    return data[0] == 4;
}

INCLUDE_ASM(fclCmbTargetGetSprite);
INCLUDE_ASM(fclCmbTargetGetModel);
INCLUDE_ASM(fclTargetRefGetPak);
INCLUDE_ASM(fclCmbMiscGetTargetPtr);
INCLUDE_ASM(fclCmbTargetGetPakFile);
void fclCmbTargetSetSlotValue(fclTargetRef *pTargetRef, s32 slot, s32 value)
{
    s32 *slots = (s32 *)pTargetRef->pData + 134;
    slots[slot] = value;
}

s32 fclCmbTargetGetSlotValue(fclTargetRef *pTargetRef, s32 slot)
{
    s32 *slots = (s32 *)pTargetRef->pData + 134;
    return slots[slot];
}

INCLUDE_ASM(fclCmbRootTargetAdvance);
INCLUDE_ASM(fclCmbInputCheckButton);
INCLUDE_ASM(fclMenuGetInputEnable);
void fclMenuInputEnableTableClear(void)
{
    fclMenuInputEnableTable.enableFlags = 0;
    fclMenuInputEnableTable.stateBits = 0;
}
