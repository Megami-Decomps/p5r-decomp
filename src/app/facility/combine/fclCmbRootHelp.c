#include "include_asm.h"
#include "app/facility/combine/fclCmbRootHelp.h"
#include "app/shared/shdPersona.h"
#include "app/sound/soundApp.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/gfd.h"
#include "app/pad/padManager.h"
#include "app/facility/combine/fclCmbMenu.h"
#include "app/facility/combine/fclCmbResult.h"
#include "app/community/cmmMiscComplete.h"
#include "app/utility/utlTableInfo.h"
#include "app/data/datGlobal.h"
#include "app/camp/cmpCalendarDay.h"
#include "app/camp/cmpSet.h"
#include "app/facility/combine/fclCmbRootSprite.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "target/core/src/graphics/gfdMesh.h"

INCLUDE_ASM(fclCmbRootSetInputLock);
INCLUDE_ASM(fclCmbRootCopyStatus);
INCLUDE_ASM(fclCmbRootQuery);
INCLUDE_ASM(fclCmbRootSetFlag);
INCLUDE_ASM(fclCmbTaskStart);
INCLUDE_ASM(fclCmbSceneApply);
INCLUDE_ASM(fclCmbRootResumeAnim);
s32 fclCmbTestScriptStart(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = pTask->workData;

    if (datGetFlag(0x40000099) || !datGetFlag(0x4000009A)) {
        return 0;
    }
    pWork->visible = 1;
    return 1;
}

void fclCmbRootCreateMenu(gfdTask **ppTask, s32 a1)
{
    fclCmbMenuStart_ret_t *pMenu = fclCmbMenuStart(*ppTask, 0);
    fclCmbMenuInput *pInput = (fclCmbMenuInput *)pMenu->pInput;
    cmpRefObject *pRef = (cmpRefObject *)fclCmbMenuGetInputRef((s64)pInput)->pInputRef;

    if (pRef) {
        if (pRef->refFlags) {
            __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
        }
    } else if (cmmFuncIsEnable(111)) {
        fclCmbRootCreateInputDokubou(pInput);
    } else {
        fclCmbRootCreateInputList(pInput);
    }
    fclCmbMenuSetCallback((fclTargetRef *)pMenu, 0, (s64)fclCmbRootMenuSyncUpdate, (s64)ppTask, 0);
    fclCmbMenuSetCallback((fclTargetRef *)pMenu, 1, (s64)fclCmbRootMenuSyncUpdate, (s64)ppTask, 0);
    fclCmbMenuSetCallback((fclTargetRef *)pMenu, 2, (s64)fclCmbRootMenuSyncUpdate, (s64)ppTask, 0);
    fclCmbMenuSetLoop((fclTargetRef *)pMenu, 1);
    fclCmbMenuSetCursorById((fclTargetRef *)pMenu, a1);
    if (pRef) {
        utlRefCountedRelease((utlRefCounted2 *)pRef);
    }
}

INCLUDE_ASM(fclCmbRootMenuSyncUpdate);
INCLUDE_ASM(fclCmbRootSetMode);
INCLUDE_ASM(fclCmbTalkUpdateWait);
INCLUDE_ASM(fclCmbTaskSetFlag);
INCLUDE_ASM(fclCmbRootSetHelpMessage);
INCLUDE_ASM(fclCmbRootSetHelpMessageFlag);
INCLUDE_ASM(fclCmbRootSetHelpVisible);
INCLUDE_ASM(fclCmbRootSetHelpValue);
INCLUDE_ASM(fclCmbSetButtonStateBit);
INCLUDE_ASM(fclCmbRootSetCancelFlag);
INCLUDE_ASM(fclCmbTalkSetSprNo);
INCLUDE_ASM(fclCmbTaskSetTableNo);
INCLUDE_ASM(fclCmbTaskReset);
sub_96D780_ret_t *fclKeyHelpGetSource(fclKeyHelpOwner *pKeyHelpOwner)
{
    return (sub_96D780_ret_t *)pKeyHelpOwner->pSource->pItem;
}

INCLUDE_ASM(fclCmbTalkSetTimer);
INCLUDE_ASM(fclCmbTalkSetTableNo);
INCLUDE_ASM(fclCmbRootSetInScene);
INCLUDE_ASM(fclCmbRootSetMenuTableNoTime);
INCLUDE_ASM(fclCmbRootSetMenuTableNo);
INCLUDE_ASM(fclCmbRootSetParam);
INCLUDE_ASM(fclCmbRootUpdate);
#ifdef NON_MATCHING
// 27/96 words differ
void fclCmbRootUpdateIdleVoice(void)
{
    if (!sprInputCheckAnyHold(0, 0x10) && !sprInputCheckAnyHold(0, 0x40) && !sprInputCheckAnyHold(0, 0x80)
        && !sprInputCheckAnyHold(0, 0x20) && !sprInputCheckAnyHold(0, 0x1000) && !sprInputCheckAnyHold(0, 0x4000)
        && !sprInputCheckAnyHold(0, 0x8000) && !sprInputCheckAnyHold(0, 0x2000) && !sprInputCheckAnyHold(0, 0x400)
        && !sprInputCheckAnyHold(0, 0x100) && !sprInputCheckAnyHold(0, 0x800) && !sprInputCheckAnyHold(0, 0x200))
    {
        if (!(fclCmbVoiceState.timeLeft > 0.0f))
        {
            return;
        }
    }
    else
    {
        f32 range = fclCmbVoiceDelayRange.delayMax - fclCmbVoiceDelayRange.delayMin;
        f32 ratio = (f32)(gfdRand() & 0x7FFFFFFF) * 4.6566129e-10f;
        ratio = ratio < 1.0f ? ratio : 0.99999f;
        fclCmbVoiceState.timeLeft = fclCmbVoiceDelayRange.delayMin + range * ratio;
        if (!(fclCmbVoiceState.timeLeft > 0.0f))
        {
            return;
        }
    }
    fclCmbVoiceState.timeLeft = fclCmbVoiceState.timeLeft - gfdGetDeltaTime();
    if (fclCmbVoiceState.timeLeft < 0.0f)
    {
        soundAppPlayerPlayVoice(0, fclCmbVoiceState.voiceId);
        fclCmbVoiceState.timeLeft = 0.0f;
    }
}
#else
INCLUDE_ASM(fclCmbRootUpdateIdleVoice);
#endif

INCLUDE_ASM(fclCmbPlayVoice);
INCLUDE_ASM(fclCmbGetSoundTime);
INCLUDE_ASM(fclCmbStopSoundGroup2);
INCLUDE_ASM(fclCmbResrcAnimSet);
