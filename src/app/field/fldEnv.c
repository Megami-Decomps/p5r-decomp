#include "include_asm.h"
#include "app/field/fldEnv.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocal_3.h"

INCLUDE_ASM(fldEnvCtrlRelease);
INCLUDE_ASM(monotoneUpdate);
INCLUDE_ASM(fldEnvSceneApply);
INCLUDE_ASM(fldEnvReqChange);
bool fldEnemyIsEnvSynced(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return *(u32 *)&pWorkData[2].partySlot2.unk130[296] != 0;
}

INCLUDE_ASM(CreateClipParam);
void fldEnvGetNowParam(gfdTask *pTask, void *pOut)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    gfdDevMemCopy(pOut, &pWorkData[2].partySlot0.unk130[160], 864);
}

INCLUDE_ASM(fldBgLightUpdate);
INCLUDE_ASM(fldLocalCopyAlertColor);
INCLUDE_ASM(setHDRCore);
bool fldLocalCheckWorkFlagBit(gfdTask *pTask, u32 bit)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    u32 *pFlags = (u32 *)&pWorkData[2].partySlot2.unk130[300];
    return (pFlags[bit >> 5] >> bit) & 1;
}

void fldLocalCopyEnvParam(gfdTask *pTask, void *pOut)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    gfdDevMemCopy(pOut, &pWorkData[2].party.unk130[96], 864);
}

void fldEnvSetMonotone(gfdTask *id, bool flag)
{
    gfdTask_tag_48_t *pWorkData = id->workData;
    fldEnvStateSlot *slot = &pWorkData[2].envTween;
    s32 flags = slot->flags;

    if ((flags & 0x10) == 0)
    {
        if ((flag & 1) != 0)
        {
            flags = (flags & ~2) | 2;
        }
        else
        {
            flags = flags & ~2;
        }
        slot->flags = flags;
    }
}


INCLUDE_ASM(fldMainSetSearchEffect);
bool fldEnvCheckMonotone(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return pWorkData[2].envTween.flags & 1;
}

f32 fldBgLightGetFade(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = pTask->workData;
    return *((f32 *)&pWorkData[2].galleryCursorState.offset + 1);
}

s64 fldEnemyStartEnvTask(gfdTask *pParent)
{
    return (s64)gfdTaskStartCore(pParent, "fld_env_update", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldEnemyEnvUpdate, NULL, NULL, pParent->workData, NULL);
}


INCLUDE_ASM(fldEnemyEnvUpdate);
