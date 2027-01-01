#include "include_asm.h"
#include "app/field/enemy/fldEnemyEncount.h"
#include "app/field/fldLocal.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldEffect.h"
#include "app/field/fldUnit.h"
#include "app/field/fldMisc.h"
#include "app/field/enemy/fldEnemyEncountPanel.h"
#include "app/graphics/camera/camShake.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldMain.h"
#include "app/field/panel/fldPanel.h"
#include "app/pad/padManager.h"
#include "app/calendar/cldAlert.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/field/fldBattle.h"
#include "app/field/fldCommon.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/fldMain.h"
#include "app/field/fldScrMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldCurve.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"

INCLUDE_ASM(fldEnemyEncountStartSingle);
#ifdef NON_MATCHING
// 5/84 words differ
gfdTask *fldEmyEncountStart(gfdTask *hParent, fldEmyInfo_t *pEmyInfo, char script)
{
    fldEnemyEncountStartWork *pWork = (fldEnemyEncountStartWork *)gfdMemCalloc(1, sizeof(fldEnemyEncountStartWork));
    gfdTask *pTask = gfdTaskStartCore(hParent, "fld_emy_enc", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldEmyEncountUpdate, NULL, (void (*)(gfdTask *))fldEmyEncountShutdown, pWork, NULL);

    fldUnit_t **ppUnit = (fldUnit_t **)pEmyInfo->unit.q;

    pWork->pParentTask = pTask;
    pWork->hParent = hParent;
    pWork->pUnit = ppUnit[0];
    pWork->emyId = ((fldEmyLayout_t *)ppUnit[0]->pEmyInfo)->encNo;
    pWork->rank = (u8)ppUnit[0]->isPending;
    if (ppUnit[0]) {
        pWork->pEvt = (fldEmyLayout_t *)ppUnit[0]->pEmyInfo;
        ppUnit[0]->isPending = 0;
    }
    if (ppUnit[1]) {
        pWork->pLayoutB = (fldEmyLayout_t *)ppUnit[1]->pEmyInfo;
        ppUnit[1]->isPending = 0;
    }
    if (ppUnit[2]) {
        pWork->pLayoutC = (fldEmyLayout_t *)ppUnit[2]->pEmyInfo;
        ppUnit[2]->isPending = 0;
    }
    if (script & 1) {
        pWork->flags |= 1;
    }
    s32 encNo = fldEnemyGetEvtEncountNo((fldEnemyEncountEvt *)pWork->pEvt);
    fldLocalSetBtlEndFadeType((encNo & 1) != 0 ? 13 : 0);
    fldLocalSetBtlEndEnable(1);
    fldLocalSetEncountFlag(1);
    fldLocalSetFieldFlag(0);
    fldLocalSetChanceEncountEnable(0);
    return pTask;
}

#else
INCLUDE_ASM(fldEmyEncountStart);
#endif

#ifdef NON_MATCHING
// 2/52 words differ
gfdTask *fldEmyEncountCommandStart(gfdTask *hParent, fldEmyInfo_t *pEmyInfo)
{
    fldEnemyEncountCmdWork *pWork = (fldEnemyEncountCmdWork *)gfdMemCalloc(1, sizeof(fldEnemyEncountCmdWork));
    gfdTask *pTask = gfdTaskStartCore(hParent, "fld_emy_enc_cmd", 8, 0, 0, 0, (s32(*)(gfdTask *, f32))fldEmyEncountCommandUpdate, NULL, (void (*)(gfdTask *))fldEnemyEncountWorkFree, pWork, NULL);
    fldEmyInfo_t *apUnit[3];
    gfdTask *pEncTask;
    fldPauseWork *pPause;

    pWork->pScript = (s64)hParent;
    apUnit[2] = NULL;
    apUnit[0] = pEmyInfo;
    apUnit[1] = NULL;
    pEncTask = fldEmyEncountStart(hParent, (fldEmyInfo_t *)apUnit, 1);
    pWork->pPakFile = (PAK_FILE *)pEncTask;
    pWork->scriptUid = pEncTask->uid;
    pPause = (fldPauseWork *)pWork->pScript->workData;
    fldMainSetPause(pPause, 0);
    fldMainSetMesMode((fldMainWork_t *)pPause, 0);
    return pTask;
}

#else
INCLUDE_ASM(fldEmyEncountCommandStart);
#endif

INCLUDE_ASM(fldEmyEncountCommandUpdate);
INCLUDE_ASM(fldEnemyEncountWorkFree);
INCLUDE_ASM(fldEmyEncountUpdate);
INCLUDE_ASM(fldEmyEncountShutdown);
INCLUDE_ASM(fldPSAnimUpdate);
void fldEnemyEncountUpdate(fldEnemyEncountTaskWork *pWork)
{
    fldLocalPCWork *pPC = (fldLocalPCWork *)pWork->pOwner->pUnit;
    appResrcUnit **ppResrc = (appResrcUnit **)&pPC->unit;
    if (fldLocalGetStatusBit3())
    {
        if (!(fldEPLCheckReady((gfdTask *)pWork->hEpl)))
            return;
        fldEPLStart((gfdTask *)pWork->hEpl);
        fldLocalSetPauseFlag(false);
        fldLocalReloadPC(pPC, 0);
        fldUnitSetResrc(ppResrc, 10, 420, 0);
    }
    pWork->state = 2;
}


INCLUDE_ASM(initUpdate);
INCLUDE_ASM(chanceInitUpdate);
INCLUDE_ASM(chanceAtkUpdate);
INCLUDE_ASM(fldEnemyEncountUpdateChase);
INCLUDE_ASM(chanceEffUpdate);
void chanceSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldLocalPCWork *pPC;
    fldUnit_t *pPCUnit;
    f32 timer;

    pPC = (fldLocalPCWork *)pWork->hParent->workData;
    pPCUnit = (fldUnit_t *)&pPC->unit;
    timer = pWork->timer + deltaTime;
    pWork->timer = timer;
    if (timer >= 0.0f && fldLocalCheckTaskExist(pWork->pEPLTask, pWork->uidB) && !(fldEPLCheckRun(pWork->pEPLTask) & 1)) {
        _VmathVector3 scale;
        scale.x = 2.0f;
        scale.y = 2.0f;
        scale.z = 2.0f;
        fldEPLSetScale(pWork->pEPLTask, &scale);
        fldEPLStart(pWork->pEPLTask);
    }
    if (fldUnitCheckAnimEnd(pPCUnit)) {
        s16 state;
        if (pWork->rank == 6) {
            fldEnemyEncountUpdateCapture(pWork->pCapture);
            if (fldLocalCheckTaskRun(pWork->pBattleTask, pWork->uidA) & 1) {
                fldRingBufRelease(pWork->pBattleTask, false);
            }
            state = 17;
        } else {
            fldUnitSetStateFlushImd(pPCUnit, 25);
            state = 15;
        }
        pWork->state = state;
    }
}

INCLUDE_ASM(normalInitUpdate);
INCLUDE_ASM(normalAtkUpdate);
INCLUDE_ASM(fldEnemyEncountStartEffect);
void normalSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldLocalPCWork *pPC = (fldLocalPCWork *)pWork->hParent->workData;
    fldUnit_t *pPCUnit = (fldUnit_t *)&pPC->unit;
    fldUnitSetForcePosition(pWork->pUnit, (_VmathVector3 *)&pWork->unkd0[128]);
    fldUnitSetStateFlushImd(pPCUnit, 29);
    pWork->state = 15;
}

INCLUDE_ASM(pinchInitUpdate);
INCLUDE_ASM(pinchAtkUpdate);
INCLUDE_ASM(fldEnemyEncountWaitCamera);
void pinchSyncUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldMainWork_t *pMain = (fldMainWork_t *)pWork->hParent->workData;
    gfdTask **ppResource = (gfdTask **)pMain->resource.q;

    if (pWork->flags & 1) {
        fldEmyLayout_t *pLayout = pWork->pEvt;
        u16 *pFlags = &pMain->emyEncFlags;
        if (pLayout) {
            fldEnemySetTypeBit(pLayout, 0);
            if (pLayout->mdlNo == 5) {
                fldEnemySetLayoutEnable(pLayout, false);
                *pFlags |= 4;
            }
            if (!(fldLocalCheckDngSubRoute(pMain) & 1)) {
                fldEnemySetLayoutEnable(pLayout, false);
            }
        }
        pLayout = pWork->pLayoutB;
        if (pLayout) {
            fldEnemySetTypeBit(pLayout, 0);
            if (pLayout->mdlNo == 5) {
                fldEnemySetLayoutEnable(pLayout, false);
                *pFlags |= 4;
            }
            if (!(fldLocalCheckDngSubRoute(pMain) & 1)) {
                fldEnemySetLayoutEnable(pLayout, false);
            }
        }
        pLayout = pWork->pLayoutC;
        if (pLayout) {
            fldEnemySetTypeBit(pLayout, 0);
            if (pLayout->mdlNo == 5) {
                fldEnemySetLayoutEnable(pLayout, false);
                *pFlags |= 4;
            }
            if (!(fldLocalCheckDngSubRoute(pMain) & 1)) {
                fldEnemySetLayoutEnable(pLayout, false);
            }
        }
    }
    cldAlertSeqAdvance(0);
    fldBattleSetLockFlag(pWork->pFlagHost, false);
    fldEnemyClearEncountDisable(ppResource[0]);
    fldEnemyClearEncountCheck(ppResource[0]);
    pWork->state = 16;
}

INCLUDE_ASM(fldEnemyEncountBattleEnd);
void killInitUpdate(fldEnemyEncountStartWork *pWork, f32 deltaTime)
{
    fldUnit_t *pPCUnit = (fldUnit_t *)&((fldLocalPCWork *)pWork->hParent->workData)->unit;
    fldUnit_t *pEnemyUnit = pWork->pUnit;

    fldUnitSetAnimSpeed(pPCUnit, 0.0f);
    fldUnitSetAnimSpeed(pEnemyUnit, 0.0f);
    camShakeStartEx();
    pWork->timer = 0.0f;
    pWork->state = 18;
}


appResrcUnit *killInitUpdate_0(fldEnemyEncountKill *pEnemyEncountKill, f32 deltaTime)
{
    appResrcUnit *pResrc = pEnemyEncountKill->pParam->pResrc;
    f32 time = pEnemyEncountKill->stateTime + deltaTime;

    pEnemyEncountKill->stateTime = time;
    if (time < 0.0f)
    {
        return pResrc;
    }
    pResrc = appResrcFieldMngSetNpcFrequency(pResrc, 0.0f);
    pEnemyEncountKill->stateTime = 0.0f;
    pEnemyEncountKill->state = 19;
    return pResrc;
}


INCLUDE_ASM(killSplashUpdate);
INCLUDE_ASM(killOutUpdate);
INCLUDE_ASM(killSyncUpdate);
#ifdef NON_MATCHING
// 2/24 words differ
void fldEnemyEncountCreatePanel(fldEnemyEncountSearch *pSearch)
{
    fldEnemyEncountPanel *pPanel = (fldEnemyEncountPanel *)pSearch->pParam->pPanel;
    if (fldEnemyEncountCheckNoPanel())
    {
        gfdTask *pTask = fldEnemyEncountStartWarning(pPanel);
        pSearch->pTarget = (s64)pTask;
        if (pTask)
        {
            pSearch->targetUid = pTask->uid;
            pSearch->state = 23;
        }
        else
        {
            pSearch->state = 36;
        }
    }
}

#else
INCLUDE_ASM(fldEnemyEncountCreatePanel);
#endif

INCLUDE_ASM(fldEnemyEncountWaitUpdate);

INCLUDE_ASM(fldEnemyEncountStartBattleCamera);
INCLUDE_ASM(fldEnemyEncountBattleSyncUpdate);
INCLUDE_ASM(fldEnemyEncountStartBattleEffect);
void fldEnemyEncountWarnUpdate(fldEnemyEncountWarn *pWarn, f32 deltaTime)
{
    _VmathVector3 scale;
    f32 timer = pWarn->timer + deltaTime;
    fldLocalPCWork *pPC = (fldLocalPCWork *)pWarn->pParam->pTask;
    fldUnit_t *pUnit = (fldUnit_t *)pWarn->pUnit;
    fldUnit_t *pPCUnit;
    s16 mode;
    f32 speed;

    pWarn->timer = timer;
    if (timer >= 0.0f && (fldLocalCheckTaskExist((gfdTask *)pWarn->pEplTask, pWarn->checkId) & 1) &&
        !(fldEPLCheckRun((gfdTask *)pWarn->pEplTask) & 1))
    {
        scale.x = 2.0f;
        scale.y = 2.0f;
        scale.z = 2.0f;
        fldEPLSetScale((gfdTask *)pWarn->pEplTask, &scale);
        fldEPLStart((gfdTask *)pWarn->pEplTask);
    }
    fldUnitTranslationKeyUpdate(pUnit, deltaTime);
    mode = pWarn->mode;
    timer = pWarn->timer;
    if (mode == 6)
    {
        if (timer < 1.0f / 6.0f)
            return;
    }
    else
    {
        pPCUnit = (fldUnit_t *)&pPC->unit;
        speed = fldCalcRateAcc(timer, 1.0f / 6.0f, 2.0f / 3.0f) * 0.9f + 0.1f;
        fldUnitSetAnimSpeed(pPCUnit, speed);
        fldUnitSetAnimSpeed(pUnit, speed);
        if (pWarn->timer < 2.0f / 3.0f)
            return;
        if (pWarn->mode != 6)
        {
            fldUnitSetStateImd(pPCUnit, 16);
            pWarn->state = 15;
            return;
        }
    }
    fldEnemyEncountUpdateCapture((fldEnemyCaptureLink *)pWarn->pCapture);
    if (fldLocalCheckTaskRun((gfdTask *)pWarn->pTask, pWarn->taskId) & 1)
        fldRingBufRelease((gfdTask *)pWarn->pTask, 0);
    pWarn->state = 17;
}

fldEnemyEncountCtrl *fldEnemyEncountReset(fldEnemyEncountCtrl *pCtrl)
{
    pCtrl->timer = 0;
    pCtrl->state = 29;
    return pCtrl;
}

INCLUDE_ASM(fldEnemyEncountRadialBlurUpdate);
void fldEnemyEncountUpdateBattleStart(fldEnemyEncountBlur *pBlur, f32 deltaTime)
{
    fldEnemyEncountBlurTable *pTable = pBlur->pEntry->pTable;

    fldEnemyEncountBlurUpdatePanel(pBlur);
    if ((pBlur->flags & 0x20) == 0 && pBlur->blurTimer < 0.16666667f)
    {
        pBlur->blurTimer += deltaTime;
        return;
    }
    fldPanelSetVisibleImd(pTable->pPanel, 0);
    if ((pBlur->flags & 0x20) != 0)
    {
        s16 state;
        if (fldLocalCheckEncountFlagBeforeBattle() && fldLocalCheckInitEnable())
        {
            fldCmnParam *pParam = fldCmnGetParam();
            u8 roll = fldMiscGetRandom(100);
            u8 chance = pParam->baseSave;
            if (datHaveSkill(datGetPlayerUnit(1), 955) & 1)
            {
                chance += pParam->bonusSave;
            }
            state = roll < chance ? 4 : 2;
        }
        else
        {
            state = 2;
        }
        pBlur->blurNext = state;
        pBlur->blurState = state;
        fldBattleCopyFlagBlock(pBlur->pFlagHost, pBlur->flagBlock);
        pBlur->blurLevel = 3;
    }
    else
    {
        pBlur->blurLevel = 8;
    }
    fldBattleSetFlagBit(pBlur->pFlagHost, 0);
}


INCLUDE_ASM(fldEnemyEncountBattleInitUpdate);
INCLUDE_ASM(fldScnChangeLMapRender);
INCLUDE_ASM(fldEnemyEncountPrepareBattle);
INCLUDE_ASM(fldEnemyEncountFadeUpdate);
INCLUDE_ASM(fldEnemyEncountFinish);
INCLUDE_ASM(loadEPL);
INCLUDE_ASM(fldEnemyEncountUpdateCount);
#ifdef NON_MATCHING
// 2/48 words differ
extern u16 *btlGuiAuthenticCommandConfirmKeyTable HIDDEN;

void fldEnemyEncountBlurUpdatePanel(fldEnemyEncountBlur *pBlur)
{
    fldEnemyEncountBlurTable *pTable = pBlur->pEntry->pTable;
    gfdTask *pPanel = pTable->pPanel;

    if (!(pBlur->flags & 0x20)) {
        fldPanelSetMessageSe(pPanel, 12, 0, fldUnitGetSavePosition(pBlur->pUnit), true);
        if (sprInputCheckAnyHold(0, *btlGuiAuthenticCommandConfirmKeyTable) & 1) {
            pBlur->flags |= 0x20;
            fldPanelSetVisibleImd(pTable->pPanel, 0);
        }
    } else {
        fldPanelSetMessage(pTable->pPanel, 0, 0, NULL);
    }
}

#else
INCLUDE_ASM(fldEnemyEncountBlurUpdatePanel);
#endif

INCLUDE_ASM(fldEmyFootStepCreate);
INCLUDE_ASM(fldEnemySoundUpdate);
INCLUDE_ASM(fldEmyFootStepShutdown);
INCLUDE_ASM(fldLocalSetUnitSnd);
INCLUDE_ASM(fldEnemyGetSoundId);
