#include "include_asm.h"
#include "app/camp/cmpConfig.h"
#include "app/utility/utlCallback.h"
#include "app/graphics/polygon/polygon.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/camp/cmpDraw.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpSet.h"
#include "app/system/font/mesMisc.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/graphics/polygon/polygon.h"
#include "app/shared/shdPersona.h"
#include "app/pad/padManager.h"
#include "app/sound/soundApp.h"

INCLUDE_ASM(cmpConfigApplySettings);
INCLUDE_ASM(j_cmpConfigApplySettings);
INCLUDE_ASM(cmpConfigDisplayMenuPrimCreate);
INCLUDE_ASM(cmpConfigDisplayGetPlgId);
void cmpArgFreeBuffers(cmpBufferSet *pBuffers)
{
    if (pBuffers->pFree)
    {
        j_gfdMemFree_19(pBuffers->pFree);
        pBuffers->pFree = 0;
    }
    if (pBuffers->pUsed)
    {
        j_gfdMemFree_19(pBuffers->pUsed);
        pBuffers->pUsed = 0;
    }
}

void cmpConfigMenuClearCursor(cmpInitState *pState)
{
    pState->flags = 0;
    pState->initTimer = 0;
    pState->initDone = 0;
}

void cmpInitStateOnce(cmpInitState *pState)
{
    s16 flags = pState->flags;

    if ((flags & 1) == 0)
    {
        pState->initTimer = 0;
        pState->initDone = 0;
        pState->flags = flags | 1;
    }
}

void cmpWidgetPanelFadeUpdate(cmpWidgetPanelWork *pWork)
{
    f32 rate;

    if (pWork->isVisible & 1) {
        rate = cmpDrawCalcRate(pWork->introTimer, 0.0f, 4.0f, 1);
        pWork->introAlpha = (s32)cmpDrawCalcBlend(0.0f, 153.0f, rate);
        if (cmpAdvanceByFrameTime(&pWork->introTimer, 4.0f, 1.0f)) {
            pWork->introTimer = 4.0f;
            pWork->introAlpha = 153;
        }
    }
}

void cmpWidgetPanelDraw(cmpWidgetPanelWork *panel, f32 alpha)
{
    cmpDrawFillRect(0, 0, 0, panel->introAlpha, false, 0.0f, 0.0f, alpha, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
}

void cmpConfigMenuClearListHead(cmpConfigMenuSlotGroup *pGroup)
{
    pGroup->groupIdA = 0;
    pGroup->groupIdB = 0;
    pGroup->groupIdC = 0;
}

INCLUDE_ASM(cmpParticlesInit);
INCLUDE_ASM(cmpWidgetPanelSlideUpdate);
INCLUDE_ASM(cmpWidgetPanelEntryDraw);
void cmpConfigMenuClearListTail(cmpConfigMenuSlotTable *pTable)
{
    pTable->rowA = 0;
    pTable->rowB = 0;
    pTable->rowC = 0;
}

INCLUDE_ASM(cmpDisplayMenuListInit);
INCLUDE_ASM(cmpWidgetPanelUpdateMoveTweens);
INCLUDE_ASM(cmpWidgetPanelKeyDraw);
void cmpConfigMenuClearSlotState(cmpConfigMenuSlotState *pState)
{
    pState->flags &= ~0x80u;
    pState->slotA = 0;
    pState->slotB = 0;
    pState->slotC = 0;
}

INCLUDE_ASM(cmpConfigDisplayMenuListInitLayout);
INCLUDE_ASM(cmpWidgetPanelUpdateTexTweens);
INCLUDE_ASM(cmpPanelStateDraw);
INCLUDE_ASM(cmpConfigParticleParamLoadDefault);
INCLUDE_ASM(cmpPersonaEffectUpdate);
INCLUDE_ASM(cmpWidgetPanelDrawQuad);
INCLUDE_ASM(cmpConfigMenuClearScroll);
INCLUDE_ASM(cmpWidgetPanelUpdateShake);
INCLUDE_ASM(cmpConfigMenuColorSet);
INCLUDE_ASM(cmpDisplayMenuListSlide);
INCLUDE_ASM(cmpWidgetPanelUpdateCursorTweens);
void cmpConfigMenuResetState(cmpConfigDisplayMenuList *pMenu)
{
    cmpDrawStateUpdate(&pMenu->drawState);
    pMenu->menuFlags &= 0xFFFFFFDD;
}

INCLUDE_ASM(cmpEffectStart);
s32 cmpWidgetPanelCheckParamBlockDone(cmpWidgetPanelWork *pWork)
{
    if (!(pWork->field_c & 0x20)) {
        return 0;
    }
    if (cmpMiscParamBlockUpdate((cmpMiscParamBlock *)&pWork->miscParam) & 1) {
        pWork->field_c = (pWork->field_c & 0xFFFFFFBD) | 0x40;
    }
    return 1;
}

INCLUDE_ASM(cmpWidgetPanelMenuItemDraw);
u32 *cmpRefSetDestroy(cmpRefSet *pSet)
{
    pSet->pVtbl = &cmpRefSetVtable[2];
    cmpRefSetRelease(pSet);
    if (pSet->pRefI)
    {
        utlRefCountedRelease(pSet->pRefI);
    }
    if (pSet->pRefH)
    {
        utlRefCountedRelease(pSet->pRefH);
    }
    if (pSet->pRefG)
    {
        utlRefCountedRelease(pSet->pRefG);
    }
    if (pSet->pRefF)
    {
        utlRefCountedRelease(pSet->pRefF);
    }
    if (pSet->pRefE)
    {
        utlRefCountedRelease(pSet->pRefE);
    }
    if (pSet->pRefD)
    {
        utlRefCountedRelease(pSet->pRefD);
    }
    if (pSet->pRefC)
    {
        utlRefCountedRelease(pSet->pRefC);
    }
    if (pSet->pRefB)
    {
        utlRefCountedRelease(pSet->pRefB);
    }
    if (pSet->pRefA)
    {
        return utlRefCountedRelease(pSet->pRefA);
    }
    return 0;
}

INCLUDE_ASM(cmpRefSetRelease);
INCLUDE_ASM(cmpRefSetDelete);
INCLUDE_ASM(cmpConfigMenuWidgetsCreate);
INCLUDE_ASM(cmpConfigScrollKeysPosSet);
INCLUDE_ASM(cmpMainTaskFind);
INCLUDE_ASM(cmpStartCampConfig);
INCLUDE_ASM(cmpConfigMain);
void cmpConfigDell(gfdTask *id)
{
    gfdTask_tag_48_t *pWorkData = (gfdTask_tag_48_t *)id->workData;

    cmpDestroyCampConfig((cmpCampConfigHandles *)pWorkData);
    if (!(cmpConfigIsPcMenu() & 1) && ((s32 *)&pWorkData->pRes)[1] == 2) {
        cmpDrawWorkReset();
    }
    gfdMemFree(pWorkData);
    if (id->pWork != NULL) {
        id->pWork->pVtbl->pRun(id->pWork);
    }
}

INCLUDE_ASM(cmpCampMenuSetCallbackArg);
INCLUDE_ASM(cmpConfigRowInput);
INCLUDE_ASM(cmpConfigReset);
INCLUDE_ASM(cmpConfigSyncFlag);
INCLUDE_ASM(cmpCampMenuGetBusyFlag);
bool cmpTaskWorkIsFinished(cmpTaskWork *pWork)
{
    u32 finished = (pWork->state->flags >> 2) & 1;

    return finished;
}


INCLUDE_ASM(cmpConfigSettingsStateInit);
INCLUDE_ASM(cmpDisplayMenuSetState);
INCLUDE_ASM(cmpConfigScrollBarUpdate);
INCLUDE_ASM(cmpLatchTake);

void cmpNoop()
{
}

INCLUDE_ASM(cmpConfigDisplayMenuSetCursor);
bool cmpSeqIsIdle(cmpSeqTask * pTask)
{
    return (pTask->flags & 2) == 0;
}

INCLUDE_ASM(cmpConfigStoreSettings);
INCLUDE_ASM(cmpConfigIsDirty);
s32 cmpFlagCompare(cmpConfigFlagView *pView)
{
    if (pView->lastFlag)
    {
        if (!pView->flag)
        {
            return 1;
        }
    }
    else if (pView->flag)
    {
        return 0xFFFF;
    }
    return 0;
}

s32 cmpConfigGetCurrentValue(cmpConfigMenu *pMenu)
{
    s32 cursor;

    if (pMenu->itemCount < 1)
    {
        return 0xFFFF;
    }
    cursor = pMenu->cursor;
    if (cursor == pMenu->lastCursor)
    {
        return 0xFFFF;
    }
    return pMenu->pageItemCount[cursor];
}

void cmpDestroyCampConfig(cmpCampConfigHandles *pHandles)
{
    if (pHandles->handleA != 0) {
        j_gfdMemFree_19(pHandles->handleA);
        pHandles->handleA = 0;
    }
    if (pHandles->handleB != 0) {
        j_gfdMemFree_19(pHandles->handleB);
        pHandles->handleB = 0;
    }
    if (pHandles->handleC != 0) {
        j_gfdTaskKill_0((gfdTask *)pHandles->handleC);
        pHandles->handleC = 0;
    }
    if (pHandles->handleD != 0) {
        j_gfdTaskKill_0((gfdTask *)pHandles->handleD);
        pHandles->handleD = 0;
    }
    if (pHandles->pTask != 0) {
        gfdTaskKill((gfdTask *)pHandles->pTask);
    }
    if ((s8)pHandles->slotIdx >= 0) {
        mesDestroyMessageSetId(pHandles->slotIdx);
        pHandles->slotIdx = 0xFF;
    }
    if (pHandles->pTexture != 0) {
        cmpDrawTextureDestroy((gfdTexture *)pHandles->pTexture);
        pHandles->pTexture = 0;
    }
}

INCLUDE_ASM(cmpSettingsSnapshotCreate);
INCLUDE_ASM(cmpCmpStateApply);
INCLUDE_ASM(cmpMenuPanelSetState);
INCLUDE_ASM(cmpMenuPanelIsOpen);
INCLUDE_ASM(cmpMenuPanelGetState);
INCLUDE_ASM(cmpAllocInit);
INCLUDE_ASM(cmpListDraw);
INCLUDE_ASM(cmpListPageDraw);
INCLUDE_ASM(cmpListCursorDraw);
INCLUDE_ASM(cmpSkillListInit);
INCLUDE_ASM(cmpListScrollDraw);
INCLUDE_ASM(cmpListFooterDraw);
INCLUDE_ASM(cmpDetailMenuFinalize);
INCLUDE_ASM(cmpDetailMenuDelete);
INCLUDE_ASM(cmpConfigCategoryMenuInit);
INCLUDE_ASM(cmpConfigMenuUpdate);
INCLUDE_ASM(cmpDetailMenuRemoveCallbacks);
INCLUDE_ASM(cmpDetailMenuSubmitDraw);
INCLUDE_ASM(cmpDetailMenuIsClosing);
INCLUDE_ASM(cmpDetailMenuIsClosed);
INCLUDE_ASM(cmpDetailDraw);
INCLUDE_ASM(cmpSelectViewRefresh);
INCLUDE_ASM(cmpSeqResultEvent);
INCLUDE_ASM(cmpSeqTaskStep);
INCLUDE_ASM(cmpSeqExitResult);
INCLUDE_ASM(cmpConfigCategoryMenuCreate);
INCLUDE_ASM(cmpCampMenuIsDetailClosing);
INCLUDE_ASM(cmpTaskWorkIsPcVisible);
INCLUDE_ASM(cmpCallRelativeA);
INCLUDE_ASM(cmpConfigMenuTaskInit);
INCLUDE_ASM(cmpMenuMainFinalize);
INCLUDE_ASM(cmpReleaseRefs);
INCLUDE_ASM(cmpMenuMainDelete);
INCLUDE_ASM(cmpConfigDisplayMenuInit);
INCLUDE_ASM(cmpConfigDisplayMenuSelectResolution);
INCLUDE_ASM(cmpConfigDisplayMenuClearResolutionList);
INCLUDE_ASM(cmpConfigDisplayMenuTaskEvent);
INCLUDE_ASM(cmpMenuMainRemoveCallbacks);
INCLUDE_ASM(cmpMainMenuDrawSubmit);
INCLUDE_ASM(cmpMainMenuIsDrawHidden);
bool cmpMainMenuIsClosed(cmpMainMenuWork *pWork)
{
    return (~pWork->flags[0] & 6) == 0;
}

INCLUDE_ASM(cmpDetailPageListDraw);
INCLUDE_ASM(cmpConfigDisplayMenuCreateSelectView);
INCLUDE_ASM(cmpConfigDisplayMenuApplyResolution);
INCLUDE_ASM(cmpConfigDisplayMenuConfirmEvent);
INCLUDE_ASM(cmpConfigDisplayMenuUpdateInput);
INCLUDE_ASM(cmpConfigDisplayMenuIsChanged);
INCLUDE_ASM(cmpConfigDisplayMenuPanelEvent);
INCLUDE_ASM(cmpConfigDisplayMenuWaitEvent);
INCLUDE_ASM(cmpDetailPageUpdate);
INCLUDE_ASM(cmpConfigDisplayConfirmTaskUpdate);
INCLUDE_ASM(utlStringFormat);
INCLUDE_ASM(cmpConfigDisplayUpdate);
INCLUDE_ASM(cmpApplyCampConfig);
INCLUDE_ASM(cmpSelectHandlePairSetPos);
INCLUDE_ASM(cmpUpdateInputHandles);
INCLUDE_ASM(cmpDrawPageArrows);
INCLUDE_ASM(cmpDetailPageDraw);
INCLUDE_ASM(cmpCallRelativeB);
INCLUDE_ASM(cmpConfigCategoryMenuConstruct);
INCLUDE_ASM(cmpSimpleMenuFinalize);
INCLUDE_ASM(cmpSimpleMenuDelete);
INCLUDE_ASM(cmpConfigExMenuInit);
INCLUDE_ASM(cmpSeqTaskEvent);
INCLUDE_ASM(cmpListMenuCallbackUpdate);
INCLUDE_ASM(cmpListMenuNoop);
INCLUDE_ASM(cmpListMenuIsDrawHidden);
INCLUDE_ASM(cmpListMenuIsEndRequested);
INCLUDE_ASM(cmpCallRelativeC);
INCLUDE_ASM(cmpConfigCategoryTaskUpdate);
INCLUDE_ASM(cmpCopyRefPairs);
INCLUDE_ASM(cmpTaskMenuFinalize);
u32 *cmpReleaseAllRefs(u32 ** pRefs)
{
    if (pRefs[13] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[13]);
    }
    if (pRefs[12] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[12]);
    }
    if (pRefs[11] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[11]);
    }
    if (pRefs[10] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[10]);
    }
    if (pRefs[9] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[9]);
    }
    if (pRefs[8] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[8]);
    }
    if (pRefs[7] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[7]);
    }
    if (pRefs[6] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[6]);
    }
    if (pRefs[5] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[5]);
    }
    if (pRefs[4] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[4]);
    }
    if (pRefs[3] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[3]);
    }
    if (pRefs[2] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[2]);
    }
    if (pRefs[1] != NULL) {
        utlRefCountedRelease((utlRefCounted2 *)pRefs[1]);
    }
    if (pRefs[0] != NULL) {
        return utlRefCountedRelease((utlRefCounted2 *)pRefs[0]);
    }
    return NULL;
}

INCLUDE_ASM(cmpTaskMenuDelete);
INCLUDE_ASM(cmpConfigGraphicsMenuInit);
INCLUDE_ASM(cmpConfigGraphicsBindingsCreate);
INCLUDE_ASM(cmpConfigGraphicsSettingsLoad);
INCLUDE_ASM(cmpConfigTitleLightUpdate);
INCLUDE_ASM(cmpSelectMenuUpdate);
INCLUDE_ASM(cmpSelectMenuDrawSubmit);
INCLUDE_ASM(cmpSelectMenuIsDrawHidden);
bool cmpSelectMenuIsClosed(cmpSelectMenuWork *pWork)
{
    return (~pWork->flags & 6) == 0;
}

INCLUDE_ASM(cmpSelectDraw);
INCLUDE_ASM(cmpCampInputUpdate);
INCLUDE_ASM(cmpConfigGraphicsSettingsIsChanged);
INCLUDE_ASM(cmpGraphicsApplyStep);
INCLUDE_ASM(cmpConfigGraphicsTaskEventClose);
INCLUDE_ASM(utlTaskStepUpdate);
INCLUDE_ASM(cmpConfigLightBarInput);
INCLUDE_ASM(cmpConfigGraphicsListInput);
INCLUDE_ASM(cmpConfigGraphicsTaskEventApply);
INCLUDE_ASM(cmpConfigGraphicsApply);
INCLUDE_ASM(utlGraphicsSnapshotLoad);
INCLUDE_ASM(cmpConfigGraphicsFrameCreate);
INCLUDE_ASM(cmpConfigGraphicsScrollBarCreate);
INCLUDE_ASM(cmpCursorHandlePairSetPos);
INCLUDE_ASM(cmpSelectWorkUpdateInputHandles);
INCLUDE_ASM(cmpSetGraphicsOption);
INCLUDE_ASM(cmpSelectItemLayoutUpdate);
INCLUDE_ASM(cmpCallRelativeD);
INCLUDE_ASM(cmpConfigGraphicsTaskUpdate);
INCLUDE_ASM(cmpPanelMenuFinalize);
INCLUDE_ASM(cmpPanelMenuDelete);
INCLUDE_ASM(cmpConfigSoundTaskUpdate);
INCLUDE_ASM(cmpCollectByKey);
INCLUDE_ASM(cmpInitParticles);
INCLUDE_ASM(cmpInitRandomParams);
INCLUDE_ASM(cmpCreateKeyConfigMenu);
INCLUDE_ASM(royalInitConfig);
INCLUDE_ASM(cmpOverlayMenuUpdate);
INCLUDE_ASM(cmpOverlayMenuDrawSubmit);
INCLUDE_ASM(cmpOverlayMenuIsDrawHidden);
bool cmpOverlayMenuIsClosed(cmpOverlayMenuWork *pWork)
{
    return (~pWork->flags & 6) == 0;
}

INCLUDE_ASM(cmpCalendarFlagListDraw);
