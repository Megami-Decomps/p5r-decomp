#include "include_asm.h"
#include "app/field/panel/fldPanel.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMission_2.h"
#include "app/field/panel/fldPanelWire.h"
#include "app/data/datUnitFlutter.h"
#include "app/field/panel/fldPanelSearchObj.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "app/field/fldLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/panel/fldPanelEff.h"
#include "app/field/panel/fldPanelMap.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocal_3.h"
#include "app/field/panel/fldPanelMap.h"
#include "app/calendar/cldDayChange.h"
#include "app/field/fldMission_2.h"
#include "app/field/fldLocal_3.h"
#include "app/field/panel/fldPanelMap.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/graphics/polygon/polygon.h"
#include "app/device/pakFile.h"
#include "app/field/panel/fldPanel.h"
#include "app/shared/shdPersona.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"
#include "new"
#include "app/field/fldLocalPanel_2.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"
#include "app/camp/cmpItem.h"
#include "app/field/fldLocalPanel_3.h"
#include "app/field/panel/fldPanelSafetyRoom.h"

INCLUDE_ASM(fldPanelInitSelectButton);
#ifdef NON_MATCHING
// 4/32 words differ
gfdTask *fldPanelCreate(gfdTask *parent)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)gfdMemCalloc(1, 2032);
    gfdTask *pTask = gfdTaskStartCore(parent, "fldPanel", 11, 0, 0, 0, fldPanelUpdate, nullptr, fldPanelShutdown, pWork, nullptr);

    pWork->pTask = pTask;
    pWork->pChildTask = (s64)parent;
    pWork->elapsed = 0.0f;
    return pTask;
}

#else
INCLUDE_ASM(fldPanelCreate);
#endif

INCLUDE_ASM(fldPanelUpdate);
void fldPanelShutdown(gfdTask *id)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;
    fldPanelKillTasks((fldPanelTaskSet *)pWork);
    if (pWork->pSprA)
    {
        sprDestroyHandle__(pWork->pSprA);
        pWork->pSprA = nullptr;
    }
    if (pWork->pSprB)
    {
        sprDestroyHandle__(pWork->pSprB);
        pWork->pSprB = nullptr;
    }
    if (pWork->pSprC)
    {
        sprDestroyHandle__(pWork->pSprC);
        pWork->pSprC = nullptr;
    }
    if (pWork->pSprD)
    {
        sprDestroyHandle__(pWork->pSprD);
        pWork->pSprD = nullptr;
    }
    if (pWork->pPlgA)
    {
        plgHandleDestroy(pWork->pPlgA);
    }
    if (pWork->pPlgB)
    {
        plgHandleDestroy(pWork->pPlgB);
    }
    if (pWork->pMinimapSpd)
    {
        freePakFile(pWork->pMinimapSpd);
    }
    if (pWork->pKeyhelpSpd)
    {
        freePakFile(pWork->pKeyhelpSpd);
    }
    if (pWork->pHihouSpd)
    {
        freePakFile(pWork->pHihouSpd);
    }
    if (pWork->pFlowerSpd)
    {
        freePakFile(pWork->pFlowerSpd);
    }
    if (pWork->pFieldPlg)
    {
        freePakFile(pWork->pFieldPlg);
    }
    if (pWork->pExtraRes)
    {
        freePakFile(pWork->pExtraRes);
    }
    gfdMemFree(pWork);
}

s64 fldPanelSetLock(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    pWork->flags |= 0x4000;
    return fldPanelKillTasks((fldPanelTaskSet *)pWork);
}

INCLUDE_ASM(fldPanelKillTasks);
bool fldPanelCheckHidden(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    return (pWork->flags >> 30) & 1;
}

INCLUDE_ASM(fldPanelSetVisible);
INCLUDE_ASM(fldPanelRequestVisibility);
INCLUDE_ASM(fldPanelSetVisibleImd);
INCLUDE_ASM(fldPanelReqPlaceName);

void fldPanelResetPCResrc()
{
}

s32 fldPanelCheckVisible(gfdTask *pTask)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)pTask->workData;
    return pWork->lockFlags & 1;
}


INCLUDE_ASM(fldPanelSyncTaskExist);
INCLUDE_ASM(fldPanelGetSpriteHandle);
INCLUDE_ASM(fldPanelGetPlgHandle);
void fldPanelSetShowFlag(gfdTask *id, bool flag)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)id->workData;

    pWork->flags = (pWork->flags & ~4) | (flag ? 0 : 4);
}


INCLUDE_ASM(fldPanelCheckDrawReady);
INCLUDE_ASM(fldPanelMapMaskUpdate);
#ifdef NON_MATCHING
// 23/32 words differ
bool fldPanelCheckIdle(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    bool result;
    switch (pWork->phase)
    {
    case 0:
    case 1:
    case 3:
        if (!fldLocalCheckPanelFlagOff())
        {
            goto notIdle;
        }
        result = !fldPanelRoadmapIsReady((fldPanelMap *)pWork->pChildTask);
        break;
    case 2:
        result = !fldPanelMapIsIdle((fldPanelMap *)pWork->pChildTask);
        break;
    default:
    notIdle:
        result = false;
        break;
    }
    return result;
}

#else
INCLUDE_ASM(fldPanelCheckIdle);
#endif

INCLUDE_ASM(fldPanelRequestWholeMap);
INCLUDE_ASM(fldPanelSyncWholeMap);
INCLUDE_ASM(fldPanelCheckWholeMapClose);
INCLUDE_ASM(fldPanelWholeMapCloseUpdate);
INCLUDE_ASM(fldPanelWholeMapOpen);
bool fldPanelRoadmapSyncCheck(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;

    if (pWork->phase != 1) {
        return true;
    }
    return fldPanelRoadmapIsSynced((fldPanelRoadmapSyncedView *)pWork->pChildTask);
}


INCLUDE_ASM(fldPanelRoadmapChange);
s64 fldPanelRoadmapClose(gfdTask *pTask)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    if (pWork->phase == 1) {
        return fldPanelRoadmapScaleSet((gfdTask *)pWork->pChildTask, 1);
    }
    return (s64)pTask;
}

INCLUDE_ASM(fldPanelRoadmapRequestRefresh);
INCLUDE_ASM(fldPanelRoadmapStop);
INCLUDE_ASM(fldPanelResetMap);
INCLUDE_ASM(fileReadSync);
INCLUDE_ASM(fldPanelRoadmapSetup);
INCLUDE_ASM(fldPanelSetPlaceNo);
INCLUDE_ASM(fldPanelGetPlaceNo);
void fldPanelInitSubState(gfdTask *a0)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(a0->workData);

    fldPanelInitParticles((fldPanelEffect *)&pWork->pShader);
    *(s16 *)&pWork->pShader = 2;
}

INCLUDE_ASM(fldPanelInitParticles);
void fldPanelSetEffectEnable(gfdTask *pPanel, bool bEnable)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pPanel->workData;
    fldPanelEffect *pEffect = &pWork->effect;
    u16 flags = pEffect->flags;
    if (bEnable) {
        if ((flags & 4) == 0) {
            pEffect->liveCount = 0;
            if ((flags & 2) != 0) {
                pEffect->flags = (flags & 0xFFBF) | 0x20;
            } else {
                fldPanelInitParticles(pEffect);
                pEffect->flags = (pEffect->flags & 0xFF93) | 4;
            }
        }
    } else if ((flags & 8) == 0) {
        pEffect->liveCount = 0;
        if ((flags & 2) != 0) {
            pEffect->flags = (flags & 0xFF9F) | 0x40;
        } else {
            pEffect->flags = (flags & 0xFF93) | 8;
        }
    }
}

INCLUDE_ASM(fldPanelRequestSlide);
INCLUDE_ASM(fldPanelSetShown);
INCLUDE_ASM(fldPanelSetState);
INCLUDE_ASM(fldPanelGuideSetState);
#ifdef NON_MATCHING
// 7/10 words differ
gfdTask *fldPanelSetVisibleFlag(gfdTask *result, char a1, char a3)
{
    gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(result->workData);
    s32 cellY = (u16)pWork->cellY;
    s32 val = cellY | (1 << a1);

    if (!(a3 & 1)) {
        val = cellY & ~(1 << a1);
    }
    pWork->cellY = val;
    return result;
}

#else
INCLUDE_ASM(fldPanelSetVisibleFlag);
#endif

s32 fldPanelCheckVisibleFlag(gfdTask *a1, char a2)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(a1->workData);
    return ((u16)pWorkData->cellY >> a2) & 1;
}

INCLUDE_ASM(fldPanelCheckCoinVisible);
void fldPanelCoinSetVisible(gfdTask *pTask, bool visible)
{
    if (pTask != nullptr) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        gfdTask_tag_48_t_80_t *pCoin = pWorkData->pLink;
        if (pCoin != nullptr) {
            fldPanelSetVisibleFlag_0(pCoin, visible);
        }
    }
}

void fldPanelSetCoinVisible(gfdTask *result, bool a1)
{
    fldPanelCoin *pLink;

    if (result)
    {
        pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelApplyVisible(pLink, a1 & 1);
        }
    }
}

INCLUDE_ASM(fldPanelCheckCoinEnable);
void fldPanelSetCoinEnable(gfdTask *result, bool a1)
{
    if (result)
    {
        fldPanelCoin *pLink = ((fldPanelUpdateWorkData *)result->workData)->pCoin;
        if (pLink)
        {
            fldPanelSetReadyFlag(pLink, a1 & 1);
        }
    }
}


INCLUDE_ASM(fldPanelSetCoinType);
s32 fldPanelCheckLockOnEnable(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    cldPanelEnableState *pState = (cldPanelEnableState *)&pWork->initState;

    return pState->flags & 1;
}

#ifdef NON_MATCHING
// 3/5 words differ
void fldPanelSetLockOnEnable(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    if ((a2 & 1) != 0) {
        cldPanelEnable((cldPanelEnableState *)&pWork->initState);
    } else {
        cldPanelDisable((cldPanelDisableState *)&pWork->initState);
    }
}

#else
INCLUDE_ASM(fldPanelSetLockOnEnable);
#endif

INCLUDE_ASM(fldPanelReqSearchObject);
INCLUDE_ASM(fldPanelRequestMapSlide);
INCLUDE_ASM(fldPanelInitCPosIcon);
#ifdef NON_MATCHING
// 86/108 words differ
gfdTask *fldBGObjClearAllCPosIcon(gfdTask *pTask, _VmathVector3 *pTarget, u8 mode, f32 speed)
{
    fldPanelIconState *pIcon = (fldPanelIconState *)pTask->workData;
    s16 flags = pIcon->flags;

    if (!(flags & 4))
    {
        return fldPanelInitCPosIcon(pTask, pTarget, mode, speed);
    }
    if (flags & 2)
    {
        if (mode == 1)
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            flags |= 0x20;
            pIcon->flags = flags;
            pIcon->alpha = 1.0f;
            pIcon->scaleX = 1.0f;
            pIcon->scaleY = 1.0f;
        }
    }
    else if (mode != 2)
    {
        flags &= ~0x40;
        pIcon->flags = flags;
    }
    if (flags & 0x10)
    {
        if (mode != 1)
        {
            if (!(flags & 0x20))
            {
                f32 ratioY = pIcon->ratioY;
                flags |= 0x20;
                pIcon->ratioX = 0.0f;
                pIcon->alpha = ratioY;
                pIcon->flags = flags;
            }
            flags &= ~0x10;
            pIcon->flags = flags;
            if (mode >= 2)
            {
                flags |= 0x40;
                pIcon->flags = flags;
            }
        }
    }
    else if (mode == 1)
    {
        s16 newFlags = flags;
        if (!(flags & 0x20))
        {
            pIcon->ratioX = 0.0f;
            pIcon->ratioY = 1.0f;
            pIcon->alpha = 1.0f;
            newFlags = flags | 0x20;
            pIcon->flags = newFlags;
            if (flags & 1)
            {
                pIcon->scaleX = 1.0f;
                pIcon->scaleY = 1.0f;
                newFlags = (flags & 0xFFDE) | 0x20;
                pIcon->flags = newFlags;
            }
        }
        flags = newFlags | 0x10;
        pIcon->flags = flags;
    }
    if (pIcon->pTarget != (s64)pTarget)
    {
        s32 cellX = pIcon->cellX;
        pIcon->flags = (flags & 0xFFF4) | 8;
        s32 cellY = pIcon->cellY;
        pIcon->prevCellX = cellX;
        f32 scaleY = pIcon->scaleY;
        pIcon->prevCellY = cellY;
        pIcon->fadeIn = 0x3D88888900000000LL;
        pIcon->pTarget = (s64)pTarget;
        pIcon->speed = speed;
        pIcon->scaleX = scaleY;
        pIcon->frame = 0;
        pIcon->fadeOut = 0x3E0888893DCCCCCDLL;
    }
    return pTask;
}

#else
INCLUDE_ASM(fldBGObjClearAllCPosIcon);
#endif

#ifdef NON_MATCHING
// 14/24 words differ
void fldPanelClearLockOnTarget(gfdTask *id)
{
    fldPanelLockOnWork *pWork = (fldPanelLockOnWork *)id->workData;
    u16 flags = pWork->flags;
    if ((flags & 6) == 4)
    {
        u8 lockMode = pWork->lockFlags;
        s32 x = pWork->screenRawX;
        pWork->pTargetPos = nullptr;
        pWork->stateTimer = 0.0f;
        s32 y = pWork->screenRawY;
        if (lockMode & 1)
        {
            pWork->flags = (flags & 0xfff4) | 2;
        }
        else
        {
            pWork->flags = flags & 0xfff2;
        }
        s32 rot = pWork->curRot;
        pWork->screenX = x;
        pWork->prevScreenX = y;
        pWork->targetRot = rot;
    }
}

#else
INCLUDE_ASM(fldPanelClearLockOnTarget);
#endif

INCLUDE_ASM(fldPanelReqClose);
void fldPanelSetMissionListVisible(gfdTask *pTask, bool bShow)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pTask->workData);
    bool bVisible = fldMissionListPanelIsVisible(pWork->pMissionList);

    if (bShow) {
        if (!bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, true);
        }
        pWork->flags |= 2;
    } else {
        if (bVisible) {
            fldMissionListPanelSetVisible(pWork->pMissionList, false);
        }
        pWork->flags &= ~2;
    }
}


void fldPanelSetMissionListHidden(gfdTask *a1, char a2)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;

    fldMissionListPanelSetVisible(pWork->pMissionList, a2 & 1);
    if (a2 & 1)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, false);
        fldMissionListPanelOpen(pWork->pMissionList);
        pWork->flags |= 2;
    }
    else
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
        pWork->flags &= ~2;
    }
}


void fldPanelUpdateMissionListHidden(gfdTask *pTask, bool bHidden)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)pTask->workData;
    bool bActive = fldIsStateFlagSet(pWork->pMissionList);

    if (bHidden)
    {
        if (bActive)
        {
            fldMissionListPanelSetActive(pWork->pMissionList, false);
        }
    }
    else if (!bActive)
    {
        fldMissionListPanelSetActive(pWork->pMissionList, true);
    }
}


INCLUDE_ASM(fldPanelHideAllMissionList);
INCLUDE_ASM(fldPanelGetMissionFlag);
INCLUDE_ASM(fldPanelSetMissionFlag);
s64 fldPanelClearWantedPnt(void)
{
    return fldPanelClearWantedPntWork();
}

s32 fldPanelSwapMissionListTbl(gfdTask *a1)
{
    fldPanelUpdateWorkData *pWork = (fldPanelUpdateWorkData *)a1->workData;
    return fldToggleMode(pWork->pMissionList);
}


INCLUDE_ASM(fldPanelMissionListGetItem);
INCLUDE_ASM(fldPanelMissionListGetVisible);
INCLUDE_ASM(fldPanelMissionListGetInvisible);
INCLUDE_ASM(fldPanelMissionListSyncVisible);
INCLUDE_ASM(fldPanelSearchObjectRecreate);
INCLUDE_ASM(fldPanelSearchObjectRequest);
char j_fldPanelSearchObjectTaskExist(void)
{
    return fldPanelSearchObjectTaskExist();
}

void fldPanelSetMessage(gfdTask *pTask, u64 a1, u64 a2, _VmathVector3 *pPos)
{
    fldPanelSetMessageSe(pTask, a1, a2, pPos, true);
}

INCLUDE_ASM(fldPanelSetMessageSe);
INCLUDE_ASM(fldPanelSearchObjectClear);
s32 fldPanelGetState(fldPanelHandle *a0)
{
    return a0->pStateData->curState;
}

INCLUDE_ASM(fldPanelSetWirePos);
void fldPanelReleaseWire(fldPanelRef *pRef, u16 id)
{
    if (fldLocalCheckTaskExist((gfdTask *)pRef->pParam->pTask, pRef->pParam->taskId))
    {
        fldPanelClearWireFlag(id);
    }
}


INCLUDE_ASM(fldPanelLocalTaskStart);
INCLUDE_ASM(fldPanelLocalTaskSetFlag);
INCLUDE_ASM(fldPanelWireTaskSetValue);
INCLUDE_ASM(fldPanelSetTargetNode);
INCLUDE_ASM(fldPanelResetScale);
INCLUDE_ASM(fldPanelResetTargetScale);
INCLUDE_ASM(fldPanelSetHeartVisible);
void fldPanelDokidokiSetEnable(gfdTask *pPanel, bool bEnable)
{
    fldPanelUpdateWorkData *pWork = static_cast<fldPanelUpdateWorkData *>(pPanel->workData);

    if (!fldLocalCheckTaskExist(pWork->pTaskD, pWork->taskIdD))
    {
        return;
    }
    if (!fldLocalCheckMmtMapFlag())
    {
        return;
    }
    bool bState1 = fldPanelSearchObjTaskIsState1(pWork->pTaskD);
    if (bEnable)
    {
        if (!bState1)
        {
            fldPanelSearchObjTaskSetFlag(pWork->pTaskD, 1);
            fldPanelMmtEffReset(pWork->pTaskD);
        }
    }
    else if (bState1)
    {
        fldPanelResetVisibleState(pWork->pTaskD);
    }
}

INCLUDE_ASM(fldPanelDokidokiSetVisible);
void fldPanelMmtMapSetEffect(fldPanelMmtMapHandle *a0, s32 a1)
{
    fldPanelTaskSet *pSetTask = (fldPanelTaskSet *)a0->pSetTask;

    if (fldLocalCheckTaskExist((gfdTask *)pSetTask->pTaskTop, pSetTask->taskIdTop) && fldLocalCheckMmtMapFlag()) {
        fldPanelMmtEffSetState((gfdTask *)pSetTask->pTaskTop, a1);
    }
}


INCLUDE_ASM(fldPanelCoinClear);
INCLUDE_ASM(fldPanelDrawLockOn);
INCLUDE_ASM(fldPanelRenderCallbackHigh);
INCLUDE_ASM(fldPanelRenderOverlay);
void fldPanelRenderStateDefault(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

void fldPanelIconInitAngles(fldPanelIcon *pIcon)
{
    u64 i;
    u32 count;
    s32 random;

    pIcon->index = 0;
    random = fldMiscGetRandom(10);
    pIcon->count = random + 1;
    if (random == -1)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
    if (count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i + 16] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
    if (count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i + 32] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
    if (count == 0)
    {
        return;
    }
    i = 0;
    do
    {
        pIcon->angleTable[i + 48] = fldMiscGetRandom(360);
        count = pIcon->count;
        i++;
    } while (i < count);
}


INCLUDE_ASM(fldPanelQuickRoadmapSpriteUpdate);
INCLUDE_ASM(fldPanelCanDrawPlain);
INCLUDE_ASM(fldPanelCanDrawFlagged);
INCLUDE_ASM(fldRiskMeterDrawGauge);
INCLUDE_ASM(fldRiskMeterDrawArc);
INCLUDE_ASM(fldRiskMeterDrawStrip);
fldUiObject::~fldUiObject()
{
    if (m_pRefD != nullptr) {
        utlRefCountedRelease(m_pRefD);
    }
    if (m_pRefC != nullptr) {
        utlRefCountedRelease(m_pRefC);
    }
    if (m_pRefB != nullptr) {
        utlRefCountedRelease(m_pRefB);
    }
    if (m_pRefA != nullptr) {
        utlRefCountedRelease(m_pRefA);
    }
    fldPanelReleaseRefs((u32 **)m_unk20);
    if (m_pTarget != nullptr) {
        utlRefCountedRelease(m_pTarget);
    }
}

u32 *fldPanelReleaseRefs(u32 **a1)
{
    if (a1[11])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[11]);
    }
    if (a1[10])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[10]);
    }
    if (a1[9])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[9]);
    }
    if (a1[8])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[8]);
    }
    if (a1[7])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[7]);
    }
    if (a1[6])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[6]);
    }
    if (a1[5])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[5]);
    }
    if (a1[4])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[4]);
    }
    if (a1[3])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[3]);
    }
    if (a1[2])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[2]);
    }
    if (a1[1])
    {
        utlRefCountedRelease((utlRefCounted2 *)a1[1]);
    }
    if (a1[0])
    {
        return utlRefCountedRelease((utlRefCounted2 *)a1[0]);
    }
    return a1[0];
}

void fldUiObjDelete(fldUiObject *pObj)
{
    pObj->~fldUiObject();
    if (pObj != nullptr)
    {
        ((void (*)(fldUiHandler *, fldUiObject *))pObj->m_pHandler->pEntry->pCallback)(pObj->m_pHandler, pObj);
    }
}

INCLUDE_ASM(fldPanelAssistClear);
#ifdef NON_MATCHING
// 33/65 words differ
void fldPanelAssistSetState(fldPanelAssist *pAssist, u32 state)
{
    if (pAssist->state == state) {
        return;
    }
    fldPanelAssistClear(pAssist);

    utlTaskObjectParam param;
    param.pName = "PanelAssist";
    param.kind = 0;
    param.bEnabled = true;

    utlAllocator *pAllocator = pAssist->pInput;
    gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
    utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
    if (pMenu != nullptr) {
        new (pMenu) gameSelectMenu(pAllocator);
        if (pObj->isAlive != 0) {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
    }
    utlRefCounted2 *pOld = pAssist->pPanel;
    pAssist->pPanel = reinterpret_cast<utlRefCounted2 *>(pObj);
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
        pObj = reinterpret_cast<utlRefObject *>(pAssist->pPanel);
    }
    utlTaskObjectInit(pObj, &param);
    pAssist->state = state;
    if (state == 12) {
        fldPanelAssistLoadSwitches(pAssist);
    } else if (state == 10) {
        fldPanelAssistBindButtons(pAssist);
    }
}

#else
INCLUDE_ASM(fldPanelAssistSetState);
#endif

INCLUDE_ASM(fldPanelAssistBindButtons);
INCLUDE_ASM(fldPanelAssistLoadSwitches);
INCLUDE_ASM(fldPanelAssistTaskStart);
INCLUDE_ASM(fldPanelAssistUpdate);
INCLUDE_ASM(fldTaskDestroy);
void fldObjSetFlag(fldObjFlag_t *a0)
{
    if (a0)
    {
        a0->pExtra->flags |= 4;
    }
}

INCLUDE_ASM(fldPanelAssistApplyState);
