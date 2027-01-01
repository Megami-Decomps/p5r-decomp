#include "include_asm.h"
#include "app/test/horinouchi/khFontTest.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/test/fclChallenge.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldScr.h"
#include "app/facility/combine/fclCmb_3.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpDrawRate.h"
#include "lib/nn/gfx/detail.h"
#include "app/facility/fldAward.h"
#include "app/camp/cmpDrawPanel.h"
#include "app/system/font/itfMesManager.h"
#include "app/field/panel/fldPanelLmap.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/gfd.h"
#include "app/field/fldNpc.h"
#include "app/kernel/fldInput_2.h"
#include <new>

void subMedalSetDrawParam(f32 x, f32 y, f32 z, f32 alpha)
{
    gfdTask *task = gfdTaskFindByName("myp_medal");
    if (task && gfdTaskExist(task))
    {
        fldMyPalaceMedalTask *pWork = (fldMyPalaceMedalTask *)task->workData;
        f32 *pPos = (f32 *)&pWork->unk236[2];
        pPos[0] = x;
        pPos[1] = y;
        pPos[4] = z;
        pPos[3] = alpha;
        if (alpha > 1.0f)
        {
            pPos[3] = 1.0f;
        }
        else if (alpha < 0.0f)
        {
            pPos[3] = 0.0f;
        }
    }
}

void subMedalSetExtraParam(f32 value)
{
    gfdTask *task = gfdTaskFindByName("myp_medal");
    if (task && gfdTaskExist(task))
    {
        fldMyPalaceMedalTask *pWork = (fldMyPalaceMedalTask *)task->workData;
        pWork->extraParam = value;
    }
}
INCLUDE_ASM(fldMedalTaskSetState);
void subMedalResetSlots(void)
{
    gfdTask *task = gfdTaskFindByName("myp_medal");
    if (task && gfdTaskExist(task))
    {
        fldMyPalaceMedalTask *pWork = (fldMyPalaceMedalTask *)task->workData;
        pWork->slots[0].flags = 4;
        pWork->slots[1].flags = 4;
        pWork->slots[2].flags = 4;
        pWork->slots[3].flags = 4;
        pWork->slots[4].flags = 4;
        pWork->slots[5].flags = 4;
        pWork->slots[6].flags = 4;
        pWork->slots[7].flags = 4;
    }
}
INCLUDE_ASM(subMypalaceMedalSetCount);
INCLUDE_ASM(fldMyPalaceMedalSetDelta);
INCLUDE_ASM(itfMedalTaskStartCount);
INCLUDE_ASM(subMypalaceMedalResetAnim);
void fldMedalTaskRequestEnd(void)
{
    gfdTask *task = gfdTaskFindByName("myp_medal");
    if (task && (gfdTaskExist(task) & 1))
        ((fldMyPalaceMedalTask *)task->workData)->isFinished = 1;
}


INCLUDE_ASM(fldMenuCalcDigitOffset);
INCLUDE_ASM(fldMypNpcUnreadTaskStart);
bool subFindUnreadTask(void)
{
    gfdTask *task = gfdTaskFindByName("myp_npc_unread");
    if (task) {
        return gfdTaskExist(task);
    }
    return false;
}

INCLUDE_ASM(subNpcUnreadSetFlag);
INCLUDE_ASM(fldNpcMypalaceUpdate);
INCLUDE_ASM(fldNpcHoldTaskDestroy);
void subNpcUnreadSetMode(void)
{
    gfdTask *task = gfdTaskFindByName("myp_npc_unread");
    if (task && gfdTaskExist(task))
    {
        fldNpcUnreadWork *pWork = (fldNpcUnreadWork *)task->workData;
        pWork->mode = 4;
    }
}
void subNpcUnreadClearMode(void)
{
    gfdTask *task = gfdTaskFindByName("myp_npc_unread");
    if (task && gfdTaskExist(task))
    {
        fldNpcUnreadWork *pWork = (fldNpcUnreadWork *)task->workData;
        if (pWork->mode == 5)
        {
            pWork->mode = 1;
        }
    }
}
INCLUDE_ASM(subAreaEnterDraw);
INCLUDE_ASM(subAreaListUpdate);
INCLUDE_ASM(subAreaDrawHint);
INCLUDE_ASM(khFontTestMouseWorkRelease);
u32 *khRefPairArrayAssign(khFontTestSwitchSlotSet *pDst, fclChallengeSelBindingSource *pSrc)
{
    utlRefCounted2 *pRef;
    utlRefCounted2 *pOld;

    pDst->flagA = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotA;
    pDst->pSlotA = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagB = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotB;
    pDst->pSlotB = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagC = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotC;
    pDst->pSlotC = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagD = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotD;
    pDst->pSlotD = (s64)pRef;
    if (pOld)
    {
        utlRefCountedRelease(pOld);
    }
    pDst->flagE = pSrc->kind;
    pRef = (utlRefCounted2 *)pSrc->pRefObj;
    if (pRef && pRef->isAttached)
    {
        __atomic_fetch_add(&pRef->refCount, 1, __ATOMIC_SEQ_CST);
    }
    pOld = (utlRefCounted2 *)pDst->pSlotE;
    pDst->pSlotE = (s64)pRef;
    if (pOld)
    {
        return utlRefCountedRelease(pOld);
    }
    return nullptr;
}

INCLUDE_ASM(khFontTestMouseWorkSetState);
INCLUDE_ASM(khFontTestMouseWorkInitTwoItemMenu);
INCLUDE_ASM(khFontTestMouseWorkBindSwitches);
INCLUDE_ASM(khFontTestMouseWorkInitSixItemMenu);
INCLUDE_ASM(khFontTestMouseWorkInitSelectMenu);
INCLUDE_ASM(khPalaceMakerCreateInputA);
INCLUDE_ASM(khPalaceMakerCreateInputB);
INCLUDE_ASM(khPalaceMakerCreateInputC);
INCLUDE_ASM(khPalaceMakerCreateDpadBindings);
INCLUDE_ASM(khFontTestUpdateColorSet);
INCLUDE_ASM(khPalaceMakerSetKeyhelpPos);
INCLUDE_ASM(khPalaceMakerCreateSelectView);
INCLUDE_ASM(khPalaceMakerCreateSelectItems);
INCLUDE_ASM(khPalaceMakerAddSwitchBindings);
INCLUDE_ASM(khFontCreateTest);
INCLUDE_ASM(khFontTestCreate);
INCLUDE_ASM(fontTestMain);
INCLUDE_ASM(fontTestDell);
INCLUDE_ASM(fclScript_START_PALACE_MAKER);
INCLUDE_ASM(khFontTestReleaseMembers);
u32 *khFontTestDestroy(khFontTestObject *pObj)
{
    u32 *result = khFontTestReleaseMembers(pObj);
    if (pObj)
        return pObj->pOwner->pItem->pFunc(pObj->pOwner, pObj);
    return result;
}

INCLUDE_ASM(khFontTestGetInstance);
INCLUDE_ASM(khFontTestInitParticles);
INCLUDE_ASM(khFontTestInitMenuTimers);
INCLUDE_ASM(khFontTestInitSlideRanges);
INCLUDE_ASM(chatMessWindowInit);
INCLUDE_ASM(khFontTestBuildItemLists);
INCLUDE_ASM(khFontTestUpdateParticles);
INCLUDE_ASM(khFontTestDrawPanel);
INCLUDE_ASM(khFontTestDrawMenu);
INCLUDE_ASM(khFontTestHasPurchasableItem);
INCLUDE_ASM(khFontTestHasNewItem);
INCLUDE_ASM(khFontTestUpdatePreviewItem);
INCLUDE_ASM(khFontTestUpdateCamera);
INCLUDE_ASM(khFontTestUpdateFadeTimers);
INCLUDE_ASM(khFontTestUpdateMedalTimers);
INCLUDE_ASM(khFontTestUpdateSlotTimers);
INCLUDE_ASM(khFontTestUpdateShakeTimers);
INCLUDE_ASM(khFontTestUpdateTabInput);
INCLUDE_ASM(khFontTestHandleMenuInput);
INCLUDE_ASM(khFontTestUpdateScrollAnim);
INCLUDE_ASM(khFontTestSelectItem);
INCLUDE_ASM(khFontTestDrawMedalPoly);
INCLUDE_ASM(cmpPanelDrawMedalWindow);
INCLUDE_ASM(cmpPanelDrawListWindow);
INCLUDE_ASM(khFontTestDrawMedalMask);
INCLUDE_ASM(cmpDrawPolyMaskBlend);
#ifdef NON_MATCHING
// 7/80 words differ
void khFontTestDrawRotatedMessage(khFontTestPalaceMakerWork *pWork)
{
    if (pWork->mode == 11 || pWork->isSkip)
    {
        fldPair pos;
        f32 req[4];
        f32 rot;
        f32 alpha;
        subMypCmnWindowGetPanelState(&pos, &rot, &alpha);
        cmpDrawStampPanelGlobal(255, 2, 1, 0.0f, 0.0f);
        f32 cosR = j_cosf_got(rot * 0.017453292f);
        f32 sinR = j_sinf_got(rot * 0.017453292f);
        itfMesManagerGetRequest(req, 0, 0, 1, (u32)pWork->mesId, 65);
        f32 halfW = req[2] * 0.5f;
        f32 halfH = req[3] * 0.5f;
        itfFontDrawRotate(pos.posX - ((cosR * halfW) - (sinR * halfH)), (pos.posY - ((sinR * halfW) + (cosR * halfH))) + 32.0f, 0.0f, (u32)(alpha * 255.0f) | 0xFFFFFF00, rot, 0, 0, 0, pWork->mesId, 65);
    }
}
#else
INCLUDE_ASM(khFontTestDrawRotatedMessage);
#endif

INCLUDE_ASM(khFontTestDrawItemList);
INCLUDE_ASM(khFontTestDrawItemDetail);
INCLUDE_ASM(khFontTestDrawRotatedLabel);
INCLUDE_ASM(khFontTestDrawMypPalaceMaker);
INCLUDE_ASM(fclWeaponOrnamentDraw);
INCLUDE_ASM(evtCmdTableStartModelRotate);
INCLUDE_ASM(royalMypalaceCreateMakerModelTask);
INCLUDE_ASM(royalMypalaceUpdateMakerModelTask);
INCLUDE_ASM(khFontTestDestroyMakerModelTask);
void khFontTestPreviewSetItemId(khFontTestPreviewObject *pObj, s16 itemId)
{
    khFontTestPreviewSlideWork *pData = (khFontTestPreviewSlideWork *)pObj->pData;
    pData->itemId = itemId;
    pData->flags |= 3;
}

bool khFontTestIsMakerModelIdle(khFontTestPreviewObject *pPreview)
{
    return (pPreview->pData[1].flags & 1) == 0;
}

void khFontTestPreviewSetEndFlag(khFontTestPreviewObject *pObj, bool bEnd)
{
    khFontTestPreviewData *pData = &pObj->pData[1];
    u32 flags = pData->flags & ~16;
    u32 flag = bEnd ? 16 : 0;
    pData->flags = flags | flag;
}


INCLUDE_ASM(khFontTestPreviewSetFlipFlag);
INCLUDE_ASM(khFontTestIsRotateEnabled);
INCLUDE_ASM(khFontTestPreviewSetVisible);


#ifdef NON_MATCHING
// 20/76 words differ
void khFontTestPreviewUpdateSlide(khFontTestPreviewSlideWork *pWork, f32 dt)
{
    gfdCamera *pCamera = gfdRenderGetSceneCamera(1);
    if (pWork->flags & 8)
    {
        u8 (*pSlots)[72] = (u8 (*)[72])&pWork[1];
        pWork->timer = pWork->timer + dt;
        f32 width = *(f32 *)&pSlots[(u16)pWork->slotIndex][0x3c];
        f32 ratio = width / (f32)gfdDeviceRenderGetScreenWidth();
        u8 *pCam = pSlots[(u16)pWork->slotIndex];
        f32 camX = -*(f32 *)&pCam[8];
        f32 t = j_tanf_got((*(f32 *)&pCam[0x44] * 0.017453f) * 0.5f);
        f32 span = ratio * (pCamera->aspect * ((t * camX) + (t * camX)));
        f32 rate = 1.0f - cmpDrawCalcRate(pWork->timer, 0.0f, 0.33333334f, 1);
        u8 *pEntry = pSlots[(u16)pWork->slotIndex];
        f32 offX = span * rate;
        pWork->offsetX = offX;
        f32 offY = rate * *(f32 *)&pEntry[0x40];
        s32 flags = pWork->flags;
        pWork->offsetY = offY;
        if (flags & 0x10)
        {
            pWork->offsetX = -offX;
            pWork->offsetY = -offY;
        }
        if (pWork->timer >= 0.33333334f)
        {
            pWork->flags = flags & ~0x18;
        }
    }
}
#else
INCLUDE_ASM(khFontTestPreviewUpdateSlide);
#endif

INCLUDE_ASM(khFontTestPreviewUpdateCamera);
INCLUDE_ASM(khFontTestPreviewIsVisible);
INCLUDE_ASM(khFontTestDetachMakerModel);
INCLUDE_ASM(_ZN17royalMypalaceNodeD1Ev);
INCLUDE_ASM(_ZN17royalMypalaceNodeD0Ev);
s64 fldResrcUnitRemoveTaskUpdate(gfdTask *pTask)
{
    appResrcUnit *pUnit = (appResrcUnit *)pTask->workData;
    if ((pUnit->stat & 1) == 0)
        return 0;
    appResrcRemoveAsync(pUnit);
    return -1;
}

INCLUDE_ASM(fldMatrixMultiply4x4);
INCLUDE_ASM(subModelPairCreate);
bool subModelPairIsReady(fclModelPair *pPair)
{
    fclRefObject *pOwner;

    if (pPair->pRefObject && !(pPair->pRefObject->flags & 1))
    {
        return false;
    }
    pOwner = (fclRefObject *)pPair->pOwner;
    if (pOwner && !(pOwner->flags & 1))
    {
        return false;
    }
    return true;
}

void subModelPairFree(appResrcUnit **ppUnits)
{
    if (ppUnits[0])
    {
        appResrcDetachMesh(ppUnits[0]);
        appResrcDetachNode(ppUnits[0]);
        fldMainDetachPlayerScene(1);
    }
    if (ppUnits[1])
    {
        appResrcDetachMesh(ppUnits[1]);
        appResrcDetachNode(ppUnits[1]);
        appResrcCameraReetSceneDeffault(0);
    }
    if (ppUnits[0])
    {
        appResrcRemoveAsync(ppUnits[0]);
    }
    if (ppUnits[1])
    {
        appResrcRemoveAsync(ppUnits[1]);
    }
    gfdMemFree(ppUnits);
}
