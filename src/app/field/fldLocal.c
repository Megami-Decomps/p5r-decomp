#include "include_asm.h"
#include "app/field/fldLocal.h"
#include "app/data/datGlobal.h"
#include "app/calendar/calendar.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/sound/soundApp.h"
#include "app/field/fldMain.h"
#include "app/field/fldUnit.h"
#include "app/resource/appResrc_7.h"
#include "app/field/panel/fldPanel.h"
#include "app/field/fldUse.h"
#include "app/field/fldSound.h"
#include "app/field/fldCommon.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldRiskMeterCmn.h"
#include "app/field/fldScript.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocal_3.h"
#include "app/data/datGet.h"
#include "app/sound/soundManager.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldATDng.h"
#include "app/resource/appResrc_8.h"
#include "app/field/fldCamera.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldLocal_3.h"
#include "app/field/appResrc.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/field/fldLocalRange.h"
#include "app/field/fldEnemyEmy.h"
#include "app/camp/cmpMisc.h"
#include "app/field/fldMap.h"
#include "app/field/fldHit.h"
#include "app/field/fldResource.h"
#include "app/field/panel/fldDngFilter.h"
#include "app/field/fldCulling.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(fldLocalTaskFreeWork);
INCLUDE_ASM(fclNameEntryInitWork);
INCLUDE_ASM(fclNameEntryUpdateWork);
s32 fldMainIsKeyFreeBootDone(void)
{
    gfdTask *pTask;

    pTask = gfdTaskFindByName("key free event boot");
    return !pTask || *(u32 *)pTask->workData > 1;
}

INCLUDE_ASM(fclNameEntryFreeWork);
INCLUDE_ASM(fldLocalInitATDng);
INCLUDE_ASM(fldLocalCheckParamBit0);
INCLUDE_ASM(fldLocalCheckParamBit1);
INCLUDE_ASM(fldLocalCheckParamBit2);
INCLUDE_ASM(fldLocalLoadEventSound);
s32 fldLocalCheckEventSoundLoaded(void)
{
    if (fldLocalSndFileLoaded)
    {
        if (!chkSndMngReadFile(3))
        {
            return 0;
        }
        soundAppSetSelectorLabel(0, 3);
    }
    return 1;
}

void fldLocalSndFileFree(void)
{
    if (fldLocalSndFileLoaded) {
        freeSndMngReadFile(3);
        fldLocalSndFileLoaded = 0;
    }
}

#ifdef NON_MATCHING
// 3/24 words differ
bool fldLocalGetKfEvtInfo(u16 major, u16 minor, u8 division, s16 *pMajor, u8 *pMinor, u8 *pDivision)
{
    fldLocalKfEvtInfo *pInfo = fldLocalFindKfEvent(major, minor, division);

    if (pInfo) {
        *pMajor = pInfo->major;
        *pMinor = pInfo->minor;
        *pDivision = pInfo->division;
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(fldLocalGetKfEvtInfo);
#endif

INCLUDE_ASM(ikedaWipeTest2);
INCLUDE_ASM(fldLocalPakTaskFree);
INCLUDE_ASM(fldLocalCallField);
gfdTask *fldLocalGetFieldTask(void)
{
    gfdTask *pTask = fldLocalTask;
    gfdTask *pFound;
    s64 uid;

    if (pTask)
    {
        if (fldLocalState && pTask->uid == fldLocalState && gfdTaskExist(pTask) && gfdTaskGetState(pTask) != 3)
        {
            return fldLocalTask;
        }
        pFound = gfdTaskFindByUID(fldLocalState);
        if (pFound && fldLocalState && pFound->uid == fldLocalState && gfdTaskExist(pFound) && gfdTaskGetState(pFound) != 3)
        {
            pTask = pFound;
            fldLocalTask = pTask;
            uid = pTask->uid;
        }
        else
        {
            pTask = NULL;
            uid = 0;
            fldLocalTask = NULL;
        }
        fldLocalState = uid;
    }
    return pTask;
}

gfdTask *fldLocalFieldTaskGetOrCreate(fldMainParam_t *pParam)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    if (pTask == NULL) {
        fldMainCreateCore_ret_t *pCore = fldMainCreateCore(NULL, pParam);
        fldTaskWork *pWork = (fldTaskWork *)pCore->pTaskCore;
        gfdTask *pFieldTask = ((fldMainFieldWork *)pWork)->pResource;
        pWork->taskFlags |= 0x600000;
        return fldResourceReqLoad(pFieldTask, 0xFFFFFFFFFFFFFFULL);
    }
    return pTask;
}

#ifdef NON_MATCHING
// 8/32 words differ
void fldLocalFieldTaskKill(void)
{
    gfdTask *pTask;
    fldTaskWork *pWork;

    GetFadeState();
    appResrcHoldListRemoveHeldAll();
    datFreeBackupSlots();
    datSetFlag(0x50000032, 0);
    pTask = fldLocalGetFieldTask();
    if (pTask)
    {
        pWork = (fldTaskWork *)pTask->workData;
        if (!(fldLocalCheckTaskKillFlag((fldTaskWorkHead *)pWork) & 1))
        {
            pWork->taskFlags |= 0x80000;
            fldLocalListHandleRelease((fldResTaskList *)pWork);
            gfdTaskKill(pTask);
            fldLocalState = 0;
            fldLocalTask = NULL;
        }
    }
}

#else
INCLUDE_ASM(fldLocalFieldTaskKill);
#endif

INCLUDE_ASM(fldLocalTaskSet);
INCLUDE_ASM(fldLocalDataClear);
INCLUDE_ASM(fldLocalBgmNoSet);
bool fldLocalCheckTaskRun(gfdTask *pTask, u64 uid)
{
    if (pTask && uid && pTask->uid == uid && (gfdTaskExist(pTask) & 1)) {
        if (gfdTaskGetState(pTask) != 3) {
            return true;
        }
    }
    return false;
}

INCLUDE_ASM(fldLocalAnimHitFlagGet);
void fldLocalSetStartMode(u8 mode)
{
    fldLocalStartMode = mode;
}
INCLUDE_ASM(fldLocalGetScriptTiming);
void fldLocalMainParamSet(u8 result)
{
    fldLocalBattleResult = result;
}
char fldLocalGetBattleResult(void)
{
    switch ((s8)fldLocalBattleResult) {
    case 1:
    case 4:
    case 5:
    case 7:
        return 1;
    case 2:
        return 2;
    case 3:
    case 6:
        return 3;
    default:
        return 0;
    }
}

INCLUDE_ASM(fldLocalSetBattleResult);
char fldLocalGetBtlEndFadeType(void)
{
    return fldLocalBtlEndFadeType - 1;
}

void fldLocalSetBtlEndFadeType(u8 type)
{
    fldLocalBtlEndFadeType = type;
}

INCLUDE_ASM(fldLocalGetBtlEndFadeFrame);
void fldLocalSetBtlEndFadeFrame(u8 frame)
{
    fldLocalBtlEndFadeFrame = frame;
}

bool fldLocalCheckBtlEndEnable(void)
{
    if (fldLocalStatus.flags & 2)
    {
        return 0;
    }
    return 1;
}


INCLUDE_ASM(fldLocalSetBtlEndEnable);
s64 fldLocalBgmPlayTimeGet(void)
{
    return fldLocalBgmPlayTime;
}

INCLUDE_ASM(fldLocalSetBGMPlayTime);
u16 fldLocalGetBGMNo(void)
{
    return fldLocalActiveSlot;
}

ResrcFieldMng_t *fldLocalGetFldMngRes(void)
{
    return (ResrcFieldMng_t *)fldLocalBGSetupArg;
}

INCLUDE_ASM(fldLocalSetBGSetupArg);
INCLUDE_ASM(fldLocalGetMainParam);
INCLUDE_ASM(fldLocalWorkSet);
INCLUDE_ASM(fldLocalGetBackupField);
INCLUDE_ASM(fldLocalSetBackupField);
INCLUDE_ASM(fldLocalClearStatusBuf);
INCLUDE_ASM(fldLocalSavePlayerStatus);
INCLUDE_ASM(fldLocalRestorePlayerHPSP);
void fldLocalResetStatusFlags(void)
{
    fldLocalStatus.flags = 0;
}


void fldLocalBackupStatusFlags(void)
{
    fldLocalStatus.fadeState = fldLocalStatus.flags;
}


void fldLocalSyncStatusMode(void)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~0x30) | (((fldLocalStatus.fadeState >> 4) & 3) << 4);
}


bool fldLocalCheckSupportMsgEnable(void)
{
    if (fldLocalStatus.flags & 1) {
        return 0;
    }
    return 1;
}

#ifdef NON_MATCHING
// 5/8 words differ
void fldLocalSetSupportMsgEnable(char bEnable)
{
    fldLocalStatus.flags &= ~1u;
    fldLocalStatus.flags |= (bEnable & 1) == 0;
}
#else
INCLUDE_ASM(fldLocalSetSupportMsgEnable);
#endif

INCLUDE_ASM(fldLocalCheckStatusBit2);
INCLUDE_ASM(fldLocalSetStatusBit2);
INCLUDE_ASM(fldLocalGetStatusBit3);
void fldLocalSetPauseFlag(bool bPause)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~8) | (bPause ? 8 : 0);
}


INCLUDE_ASM(fldLocalCheckDngFlag);
INCLUDE_ASM(fldLocalSetStatusBit4);
INCLUDE_ASM(fldLocalSetStatusBit5);
INCLUDE_ASM(fldLocalGetCameraFarMode);
INCLUDE_ASM(fldLocalSetCameraFarMode);
bool fldLocalCheckEncountFlag(void)
{
    return (fldLocalStatus.flags >> 7) & 1;
}

void fldLocalSetEncountFlag(bool bSet)
{
    fldLocalStatus.flags = (fldLocalStatus.flags & ~0x80) | (bSet ? 0x80 : 0);
}


fldSaveCallParam_t *fldLocalGetSaveCallParam(void)
{
    return &fldSaveCallParam;
}

fldSaveCallParam_t *fldLocalTempParamGet(void)
{
    return &fldSaveCallParamTemp;
}

INCLUDE_ASM(fldLocalGetWorkPtr);
fldVisitWork_t *fldLocalVisitStateGet(void)
{
    return &fldVisitWork;
}

#ifdef NON_MATCHING
// 10/16 words differ
void fldLocalSetScriptFlag(u32 no, char flag)
{
    u32 bit = no - 49152;
    u32 mask = 1 << bit;
    u32 *pWord = (u32 *)&fldLocalState + (bit >> 5);

    if (flag & 1) {
        pWord[64] |= mask;
    } else {
        pWord[64] &= ~mask;
    }
}

#else
INCLUDE_ASM(fldLocalSetScriptFlag);
#endif

#ifdef NON_MATCHING
// 4/12 words differ
s32 fldLocalCheckLocalFlag(s32 flagId)
{
    u32 *pState = (u32 *)&fldLocalState;
    u32 idx = flagId - 0xC000;

    return (pState[(idx >> 5) + 64] >> idx) & 1;
}

#else
INCLUDE_ASM(fldLocalCheckLocalFlag);
#endif

INCLUDE_ASM(fldLocalClearTimer);
void fldLocalSetLocalCount(s32 flagId, s32 count)
{
    s32 *pState = (s32 *)&fldLocalState;

    *(pState + (u32)(flagId - 0xC000) + 16) = count;
}

s32 fldLocalGetLocalCount(s32 flagId)
{
    s32 *pState = (s32 *)&fldLocalState;

    return *(pState + (u32)(flagId - 0xC000) + 16);
}

INCLUDE_ASM(fldLocalClearStateTable);
INCLUDE_ASM(fldLocalResetHitFlag);
char fldLocalCheckAnimHitFlag(u32 no)
{
    s32 *pState = (s32 *)&fldLocalState;

    return (*(pState + (no >> 5) + 66) >> no) & 1;
}

void fldLocalClearAnimHitFlag(void)
{
    gfdDevMemSetZero(fldLocalAnimHitFlags, sizeof(fldLocalAnimHitFlags));
}

INCLUDE_ASM(fldLocalAddIconId);
INCLUDE_ASM(fldLocalRemoveIconId);
INCLUDE_ASM(fldLocalIsInIdTable);
INCLUDE_ASM(fldLocalClearIdTable);
INCLUDE_ASM(fldLocalGetIdList);
s32 fldLocalCheckDungeonFlag_0(s32 flagId)
{
    s32 *pState = (s32 *)&fldLocalState;

    return (*(pState + ((u32)flagId >> 5) + 255) >> flagId) & 1;
}

INCLUDE_ASM(fldLocalClearCounter);
INCLUDE_ASM(fldLocalGetBtlFlagA);
INCLUDE_ASM(fldLocalSetPreLoadMap);
INCLUDE_ASM(fldLocalGetBtlFlagB);
INCLUDE_ASM(fldLocalSetPreLoadEvt);
INCLUDE_ASM(fldLocalGetPreloadA);
INCLUDE_ASM(fldLocalSetPreLoadAtdng);
INCLUDE_ASM(fldLocalGetPreloadB);
INCLUDE_ASM(fldLocalSetPreLoadScript);
INCLUDE_ASM(fldLocalGetBtlFlagC);
INCLUDE_ASM(fldLocalSetPreLoadSub);
INCLUDE_ASM(fldLocalGetBtlFlagD);
INCLUDE_ASM(fldLocalSetPreLoadBattle);
void fldLocalSetCameraFlag(s32 flags)
{
    fldLocalCameraFlag = flags | 0x80;
}

void fldLocalResetDataFlag(void)
{
    fldLocalCameraFlag = 0;
}

s32 fldLocalGetOverrideValue(void)
{
    datLocalWork *pSave;

    pSave = datGlobalGetLocalSave();
    if (fldLocalCameraFlag) {
        return fldLocalCameraFlag & 0x7F;
    }
    return pSave->status;
}

datLocalWork *fldLocalSetOverrideValue(u8 value)
{
    datLocalWork *pWork = datGlobalGetLocalSave();
    if (fldLocalCameraFlag)
    {
        fldLocalCameraFlag = value | 0x80;
    }
    else
    {
        pWork->status = value;
    }
    return pWork;
}

s32 fldLocalGetGlobalMode(void)
{
    return datGlobalGetLocalSave()->subMode;
}

datLocalWork *fldLocalSetGlobalMode(u8 mode)
{
    datLocalWork *pWork = datGlobalGetLocalSave();

    pWork->subMode = mode;
    return pWork;
}

INCLUDE_ASM(fldLocalGetModeByte);
void fldLocalSetSaveCounter(u8 counter)
{
    fldLocalSaveCounter = counter;
}

INCLUDE_ASM(fldLocalGetFlag);
void fldLocalSetUpdateMode(u8 mode)
{
    fldLocalUpdateMode = mode;
}

INCLUDE_ASM(fldLocalGetVecBuf);
INCLUDE_ASM(fldLocalSetFieldState);
INCLUDE_ASM(fldLocalGetSavedValue);
INCLUDE_ASM(fldLocalSetSavedValue);
INCLUDE_ASM(fldLocalGetMenuValue);
void fldLocalSetCheckResult(s32 result)
{
    fldLocalCheckResult = result;
}
INCLUDE_ASM(fldLocalSetResId);
INCLUDE_ASM(fldLocalSetDataPtr);
INCLUDE_ASM(fldLocalGetDataPtr);
INCLUDE_ASM(fldLocalGetFieldWork);
INCLUDE_ASM(fldLocalGetEnemyBlock);
INCLUDE_ASM(fldLocalClearWorkTable);
bool fldLocalCheckTaskExist(gfdTask *id, u64 uid)
{
    bool bExist = false;

    if (id && uid) {
        if (id->uid == uid) {
            if (gfdTaskExist(id) & 1) {
                return true;
            }
        }
        return false;
    }
    return bExist;
}


INCLUDE_ASM(fldLocalGetStateWord);
INCLUDE_ASM(fldLocalGetFootStepType);
INCLUDE_ASM(fldLocalSetBGMNo);
INCLUDE_ASM(fldLocalGetFootStepSubType);
INCLUDE_ASM(fldLocalSetSubNo);
INCLUDE_ASM(fldLocalGetFootStepFlag);
void fldLocalSetParamWord(s32 footStepFlag)
{
    fldLocalFootStepFlag = footStepFlag;
}
INCLUDE_ASM(fldLocalCheckCld);
INCLUDE_ASM(fldLocalGetWeather);
char fldLocalGetNowWeather(void)
{
    s16 day = appResrcGetCalDay();
    u8 mode = appResrcGetMode();

    return cldGetWeather(day, mode);
}


u8 fldLocalGetWeather_0(void)
{
    s16 day = appResrcGetCalDay();
    u8 mode = appResrcGetMode();

    return cldGetTenki(day, mode);
}

INCLUDE_ASM(fldLocalCheckSpecialType);
s32 fldLocalCheckBGMTimeOver(void)
{
    s32 cntNo;

    if (datGetFlag(0x50000016)) {
        cntNo = 135;
    } else {
        cntNo = 131;
    }
    return datGlobalGetValue(cntNo) > 89;
}

s32 fldLocalGetAlertValue_1(void)
{
    if (datGetFlag(0x50000016)) {
        return datGlobalGetValue(135);
    }
    return datGlobalGetValue(131);
}

INCLUDE_ASM(fldLocalUpdateAlertEff);
INCLUDE_ASM(fldLocalSetAlertColor);
#ifdef NON_MATCHING
// 15/36 words differ
gfdTask *fldLocalReleaseTasks(fldLocalTaskPair *pPair)
{
    gfdTask *pTask = (gfdTask *)pPair->pTask;
    s64 taskUid = pPair->taskUid;
    gfdTask *pResult;
    s64 resultUid;

    if (pTask != NULL && taskUid != 0)
    {
        if (pTask->uid == taskUid && gfdTaskExist(pTask))
        {
            fldAlertEffEnd((gfdTask *)pPair->pTask);
        }
    }
    pResult = (gfdTask *)pPair->pResultTask;
    pPair->pTask = 0;
    pPair->taskUid = 0;
    if (pResult)
    {
        resultUid = pPair->resultTaskUid;
        if (resultUid)
        {
            if (pResult->uid == resultUid && gfdTaskExist(pResult))
            {
                return (gfdTask *)fldLocalFlagPositionUpdate(pPair->pResultTask, 0);
            }
        }
    }
    return pResult;
}

#else
INCLUDE_ASM(fldLocalReleaseTasks);
#endif

#ifdef NON_MATCHING
// 34/44 words differ
gfdTask *fldLocalReleaseFlagTasks(fldLocalTaskPair *arg, char set)
{
    gfdTask *pTask = (gfdTask *)arg->pTask;

    if (pTask && arg->taskUid && pTask->uid == arg->taskUid && gfdTaskExist(pTask))
    {
        fldSetSlotActive((fldSlotEntry *)arg->pTask, set & 1);
    }
    gfdTask *pResult = (gfdTask *)arg->pResultTask;

    if (pResult && arg->resultTaskUid && pResult->uid == arg->resultTaskUid && gfdTaskExist(pResult))
    {
        s64 pFlag = arg->pResultTask;
        bool bAlert = false;

        if (set & 1)
        {
            bAlert = fldLocalCheckAlertHighEnemy((fldLocalMapArea *)arg);
        }
        return fldLocalFlagPositionUpdate((gfdTask *)pFlag, bAlert);
    }
    return pResult;
}

#else
INCLUDE_ASM(fldLocalReleaseFlagTasks);
#endif

INCLUDE_ASM(fldLocalSetAlertValue);
INCLUDE_ASM(fldLocalSetAlertCounter);
s32 fldLocalSetPcState(s64 state)
{
    s32 result;
    gfdTask *pTask;

    result = cldAlertUpdate(state);
    if (result == 1) {
        pTask = fldLocalGetFieldTask();
        if (pTask) {
            fldPCStartSearchObject(pTask);
        }
    }
    return result;
}

INCLUDE_ASM(fldLocalGetAlertValue);
f32 fldLocalGetAlertRate(void)
{
    s32 counter = 131;
    if (datGetFlag(0x50000016))
    {
        counter = 135;
    }
    s32 value = datGlobalGetValue(counter);
    return fldCalcRateLinear(value, 0.0f, 100.0f);
}

#ifdef NON_MATCHING
// 24/40 words differ
s32 fldLocalGetEnemyLevel(void)
{
    s32 flagId;
    s32 value;

    if ((datGetFlag(0x50000016) & 1) != 0) {
        flagId = 135;
    } else {
        flagId = 131;
    }
    value = datGlobalGetValue(flagId);
    if (value >= 50 && value <= 59) {
        return 1;
    }
    if (value >= 60 && value < 70) {
        return 2;
    }
    if (value >= 70 && value < 80) {
        return 3;
    }
    if (value >= 80 && value < 90) {
        return 4;
    }
    if (value >= 90 && value <= 100) {
        return 5;
    }
    return 0;
}
#else
INCLUDE_ASM(fldLocalGetEnemyLevel);
#endif

INCLUDE_ASM(fldLocalSetThiefUnits);
bool fldLocalCheckPlayerBadStatus(void)
{
    datUnit *pUnit = datGetPlayerUnit(1);
    return datCheckBadStatus(pUnit, 0x400000);
}

void fldLocalSetDungeonBlurVisible(fldMainWork_t *pWork, char flag)
{
    gfdTask *pTask;

    pTask = appResrcFieldGetDngFilterTaskID(*(appResrcUnit **)&pWork->resource.q[53]);
    if (pTask) {
        fldDngFilterSetEnable(pTask, flag & 1);
    }
}

void fldLocalSetDungeonBlurPower(fldMainWork_t *pWork, f32 power)
{
    gfdTask *pFilter = appResrcFieldGetDngFilterTaskID(pWork->resource.bg.pRes);
    fldDungeonBlurResource *pBlur;
    fldLocalResChgCounter *pCounter;
    f32 level;

    if (pFilter)
    {
        pBlur = pWork->resource.blur.pBlurRes;
        if ((pBlur->typeTag >> 58) != 11)
        {
            pBlur = NULL;
        }
        pCounter = pBlur->pResCounter;
        if (!pCounter || (pCounter->pUnit->flags & 1))
        {
            level = 255.0f;
        }
        else
        {
            level = pCounter->pUnit->mode;
        }
        fldDngFilterSetDefaultAlpha(pFilter, (s32)(level * power + 0.0f));
    }
}

void fldLocalSetVisible(fldMainWork_t *pWork, char bVisible)
{
    fldLocalPanelHolder *pHolder = (fldLocalPanelHolder *)pWork;

    if (pHolder->pPanelTask)
    {
        fldPanelSetVisible(pHolder->pPanelTask, bVisible & 1);
    }
    if (pHolder->pUseContext)
    {
        fldUseContext *pContext = pHolder->pUseContext;

        fldUseContextSetHideFlag(pContext, false);
        fldUseContextSetVisible(pContext, bVisible & 1);
    }
}

void fldLocalSetPanelVisible(fldLocalPanelHolder *pHolder, char bVisible)
{
    if (pHolder->pPanelTask)
    {
        fldPanelSetVisibleImd(pHolder->pPanelTask, bVisible & 1);
    }
    if (pHolder->pUseContext)
    {
        fldUseContext *pContext = pHolder->pUseContext;

        fldUseContextSetHideFlag(pContext, false);
        fldUseContextSetVisible(pContext, bVisible & 1);
    }
}

INCLUDE_ASM(panelSetup);
INCLUDE_ASM(fldLocalSetSceneVisible);
#ifdef NON_MATCHING
// 15/32 words differ
appResrcUnit *appResrcFieldMngSetNpcFrequency(appResrcUnit *pUnit, f32 frequency)
{
    bool bMute = frequency == 0.0f;

    gfdSceneSetFrequency(gfdRenderGetState(0), frequency);
    pUnit->pObjList = (pUnit->pObjList & ~0x8000LL) | ((s64)bMute << 15);
    if (!fldLocalCheckChange((fldMainWork_t *)pUnit) && pUnit->update_func)
    {
        return fldSndGroupSetMute((appResrcUnit *)pUnit->update_func, (pUnit->pObjList & 0x8000) != 0);
    }
    return pUnit;
}

#else
INCLUDE_ASM(appResrcFieldMngSetNpcFrequency);
#endif

INCLUDE_ASM(fldMainFieldSetAttach);
INCLUDE_ASM(fldLocalCheckResrcFree);
f32 fldLocalGetRateMin(void)
{
    return -100.0f;
}

f32 fldLocalGetMapZoomLevel()
{
    return 0.0f;
}

s32 fldLocalGetDefaultCamPreset(fldLocalStateWork *pWork)
{
    if (fldLocalStatus.flags & 0x40) {
        return 9;
    }
    return pWork->state;
}

s32 fldLocalGetDefaultCamMode(fldMainWork_t *pWork)
{
    if (!(fldLocalStatus.flags & 0x40)) {
        return fldLocalGetCamMode((fldLocalCamModeWork *)pWork);
    }
    return 9;
}


#ifdef NON_MATCHING
// 30/40 words differ
void fldLocalStoreCameraBuf(fldMainWork_t *pWork)
{
    gfdTask *pCamera;
    s32 mode;
    s32 preset;
    s32 camMode = fldCameraModeGet(*(gfdTask **)&pWork->resource.q[1]);
    u8 flags = fldLocalStatus.flags;

    if (camMode != 4)
    {
        if (flags & 0x40)
        {
            pCamera = *(gfdTask **)&pWork->resource.q[1];
            mode = 9;
            preset = 9;
        }
        else
        {
            pCamera = *(gfdTask **)&pWork->resource.q[1];
            mode = ((fldLocalStateWork *)pWork)->state;
            preset = fldLocalGetCamMode((fldLocalCamModeWork *)pWork);
        }
    }
    else
    {
        pCamera = *(gfdTask **)&pWork->resource.q[1];
        mode = 4;
        if (flags & 0x40)
        {
            preset = 9;
        }
        else
        {
            preset = fldLocalGetCamMode((fldLocalCamModeWork *)pWork);
        }
    }
    fldCameraCalcBuf(pCamera, mode, preset, (fldCameraBuf_t *)pWork->cameraBuf);
}

#else
INCLUDE_ASM(fldLocalStoreCameraBuf);
#endif

void fldLocalLoadCameraBuf(fldMainWork_t *pWork)
{
    gfdTask *pCamera = *(gfdTask **)&pWork->resource.q[1];
    fldCameraSetRotate(pCamera, fldCameraGetNowPitchAngle(pCamera), pWork->cameraYaw);
}

void fldLocalSetCenterPos(fldMainWork_t *pWork, fldLocalPos *pPos, fldLocalRot *pRot)
{
    _VmathVector3 pos;

    pos.x = pPos->posX;
    pos.y = pPos->posY;
    pos.z = pPos->posZ;
    fldLocalCheckGroundPos(pWork, &pos, 40.0f, 1.0e10f);
    pWork->center.pos.x = pos.x;
    pWork->center.pos.y = pos.y;
    pWork->center.pos.z = pos.z;
    pWork->center.rot.r.x = pRot->x;
    pWork->center.rot.r.y = pRot->y;
    pWork->center.rot.r.z = pRot->z;
    pWork->center.rot.r.w = pRot->w;
    fldLocalSetPartyPos(pWork);
}

void fldLocalSetCenterView(fldMainWork_t *pWork, fldLocalPathWork *pPath, fldLocalRot *pRot)
{
    _VmathVector3 pos;

    pos.x = pPath->posX;
    pos.y = pPath->posY;
    pos.z = pPath->posZ;
    fldLocalCheckGroundPos(pWork, &pos, 40.0f, 1.0e10f);
    pWork->center.pos.x = pos.x;
    pWork->center.pos.y = pos.y;
    pWork->center.pos.z = pos.z;
    pWork->center.rot.r.x = pRot->x;
    pWork->center.rot.r.y = pRot->y;
    pWork->center.rot.r.z = pRot->z;
    pWork->center.rot.r.w = pRot->w;
}

void fldLocalSetPartyPos(fldMainWork_t *pWork)
{
    u8 order[4];
    _VmathVector3 pos;
    s32 num = fldPartyGetActiveOrder(pWork->resource.tasks.pFieldTask, order);
    f32 ofsRad = fldMiscRandFloat(0.0f);
    s32 i;

    for (i = 0; i < num; i++)
    {
        fldPartyGetStandardPos(pWork->resource.tasks.pFieldTask, &pWork->center.pos, &pWork->center.rot.q, order[i], ofsRad, &pos);
        pWork->partyPos[i].pos.x = pos.x;
        pWork->partyPos[i].pos.y = pos.y;
        pWork->partyPos[i].pos.z = pos.z;
        pWork->partyPos[i].rot.r.x = pWork->center.rot.r.x;
        pWork->partyPos[i].rot.r.y = pWork->center.rot.r.y;
        pWork->partyPos[i].rot.r.z = pWork->center.rot.r.z;
        pWork->partyPos[i].rot.r.w = pWork->center.rot.r.w;
    }
}

INCLUDE_ASM(fldLocalSetPcPoseByDir);
INCLUDE_ASM(fldLocalSetPcPoseByIndex);
INCLUDE_ASM(fldLocalStorePoseBuf);
INCLUDE_ASM(fldLocalLoadPoseBuf);
INCLUDE_ASM(fldLocalGetEnemyLayout);
u16 fldLocalGetSymbolIndex(u16 symbolNo, u16 symbolSub)
{
    u16 index;

    if ((u16)(symbolNo - 150) > 19)
    {
        return 0xFFFF;
    }
    switch (symbolNo - 150)
    {
    case 0:
        index = 0;
        break;
    case 1:
    case 2:
        index = 1;
        break;
    case 9:
        index = 7;
        break;
    case 10:
        index = 9;
        break;
    case 11:
        index = 8;
        break;
    case 12:
        index = 10;
        break;
    default:
        index = symbolNo - 151;
        break;
    }
    return index;
}

INCLUDE_ASM(fldLocalUpdateRange);
INCLUDE_ASM(fldLocalMakeATDngParam);
fldLocalInfo18 *fldLocalGetATDngPack(u32 atDngIndex, u16 buildID)
{
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable(atDngIndex);
    return (fldLocalInfo18 *)&pTable->unk5[30 * buildID + 11];
}


INCLUDE_ASM(fldLocalCheckATDngFloorOpen);
INCLUDE_ASM(fldLocalInitState);
INCLUDE_ASM(fldLocalResetDungeon);
INCLUDE_ASM(fldLocalResetATDngBuf);
s32 fldLocalCheckDngTraverse(u16 floorId)
{
    return fldLocalClampATDngFloorId(floorId) != 0;
}
INCLUDE_ASM(fldLocalGetDngRecordFlag);
INCLUDE_ASM(fldLocalSetupATDng);
bool fldLocalCheckDungeonFlag(fldMainWork_t *pWork)
{
    u16 floor = pWork->resource.h[132];
    u16 packId = pWork->resource.h[131];
    fldLocalATDngFloor *pFloors = &fldLocalGetATDngFloorTable(packId)->floors;

    return pFloors[floor].flags & 1;
}


INCLUDE_ASM(fldLocalRetryATDng);
INCLUDE_ASM(fldLocalResetDngState);
s32 fldLocalGetDngId(u32 index)
{
    return fldLocalDngIds[index];
}

void fldLocalNoop_0()
{
}

#ifdef NON_MATCHING
// 19/68 words differ
s32 fldLocalCheckATDungeon(fldLocalMainWorkView *pWork)
{
    u16 packId;
    u16 floor;
    fldLocal_B7FA00_ret_t *pTable;
    fldLocalATDngFloor *pFloors;
    s32 floorCount;
    s32 i;

    if (!fldLocalCheckDngSubRoute((fldMainWork_t *)pWork)) {
        return 0;
    }
    packId = pWork->packId;
    floor = pWork->floor;
    if (fldLocalGetATDngFloorTable(packId)->floors[floor].flags & 8) {
        return 0;
    }
    if (fldLocalGetATDngFloorTable(packId)->floors[floor].flags & 0x40) {
        return 0;
    }
    if (fldLocalClampATDngFloorId(packId) == 0) {
        return 1;
    }
    pTable = fldLocalGetATDngFloorTable(packId);
    floorCount = pTable->floorCount;
    if (floorCount == 0) {
        if (floor == 0xFFFF) {
            return 0;
        }
        return 1;
    }
    pFloors = &pTable->floors;
    i = 0;
    while ((pFloors->flags & 4) == 0) {
        i++;
        pFloors++;
        if (floorCount == i) {
            i = floorCount - 1;
            break;
        }
    }
    if (floor == (u16)i) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM(fldLocalCheckATDungeon);
#endif

INCLUDE_ASM(fldLocalCheckATDngFloorBit3);
#ifdef NON_MATCHING
// 7/20 words differ
u16 fldCmnGetATDngPack(u32 dngId)
{
    fldLocal_B7FA00_ret_t *pTable = fldLocalGetATDngFloorTable(dngId);
    u32 floorCount = pTable->floorCount;
    u32 i;

    if (floorCount == 0)
    {
        return 0xFFFF;
    }
    i = 0;
    while ((pTable->floors[i].flags & 4) == 0)
    {
        i++;
        if (i >= floorCount)
        {
            return floorCount - 1;
        }
    }
    return i;
}
#else
INCLUDE_ASM(fldCmnGetATDngPack);
#endif

#ifdef NON_MATCHING
// 2/20 words differ
bool fldLocalCheckATDngFloorActive(fldMainWorkFloor *pWork)
{
    if (fldLocalCheckATDungeon((fldLocalMainWorkView *)pWork) & 1)
    {
        return fldLocalClampATDngFloorId(pWork->floorId) != 0;
    }
    return false;
}
#else
INCLUDE_ASM(fldLocalCheckATDngFloorActive);
#endif

INCLUDE_ASM(fldLocalCheckDngRecordFlags);
INCLUDE_ASM(fldLocalCheckDungeonEntryFlag);
INCLUDE_ASM(fldLocalCheckDungeonFirstFree);
INCLUDE_ASM(fldLocalGetATDngQuestNo);
INCLUDE_ASM(fldLocalCheckATDngFloorQuestDone);
INCLUDE_ASM(fldLocalSearchATDngQuestFloor);
INCLUDE_ASM(fldLocalSearchATDngQuestFloorNext);
INCLUDE_ASM(fldLocalSearchATDngNearQuestFloor);
INCLUDE_ASM(fldLocalSearchATDngQuestFloorFromTop);
INCLUDE_ASM(fldLocalSearchATDngQuestFloorFromPack10);
INCLUDE_ASM(fldLocalCheckATDngRangeUsed);
INCLUDE_ASM(fldLocalCheckATDngInRange);
INCLUDE_ASM(fldLocalCountATDngDoneQuest);
s32 fldLocalCheckATDngAreaDir(fldMainWork_t *pWork)
{
    appResrcUnit *pRes = fldLocalGetPosBGResrc(pWork, fldUnitGetRotation(&pWork->emyInfo.pc.unit));
    s32 no;

    if (pRes) {
        no = fldATDngCheckAreaChangePartsNo(pRes->resId & 0xFFF);
        return no ? (no == 1) : -1;
    }
    return 0;
}

INCLUDE_ASM(fldLocalCheckATDngQuestHit);
s32 fldLocalGetDngSubRouteParam_0(fldLocalMainWorkView *pWork)
{
    u16 floor;

    if (!(fldLocalCheckDngSubRoute((fldMainWork_t *)pWork) & 1)) {
        return 0;
    }
    floor = pWork->floor;
    if (fldLocalGetATDngFloorTable((u16)pWork->packId)->unk5[30 * floor + 25] & 1) {
        return 0;
    }
    return fldLocalGetATDngPackInfo((u16)pWork->packId)->packNum;
}


#ifdef NON_MATCHING
// 9/28 words differ
f32 fldLocalGetDngSubRouteTime(fldLocalMainWorkView *pWork)
{
    f32 time = 0.0f;
    u16 floor;

    if (fldLocalCheckDngSubRoute((fldMainWork_t *)pWork) & 1) {
        floor = pWork->floor;
        if (!(fldLocalGetATDngFloorTable((u16)pWork->packId)->unk5[30 * floor + 25] & 1)) {
            time = fldLocalGetATDngPackInfo((u16)pWork->packId)->packTime / 30.0f;
        }
    }
    return time;
}

#else
INCLUDE_ASM(fldLocalGetDngSubRouteTime);
#endif

INCLUDE_ASM(fldLocalAdjustPosToParts);
INCLUDE_ASM(fldLocalUpdateEntryOrder);
INCLUDE_ASM(fldLocalIsTBox);
INCLUDE_ASM(fldLocalCheckDngSubRouteBit);
INCLUDE_ASM(fldLocalCheckDngSubRouteEnter);
INCLUDE_ASM(fldLocalCheckHitKind);
s32 fldLocalCheckSearchModeEnable()
{
    return 0;
}

void fldLocalNoop(s32 unused)
{
}

f32 fldLocalGetScaleDefault()
{
    return 1.0f;
}

f32 fldLocalGetRateDefault()
{
    return 1.0f;
}

s32 fldLocalGetNearBGResrc(fldMainWork_t *pWork, void *pResBuf, _VmathVector3 *pPos)
{
    ResrcFieldMng_t *pMng = (ResrcFieldMng_t *)((fldLocalWork_t *)pWork)->pBGMap;
    if (((u64)pMng->typeTag >> 58) != 11) {
        pMng = NULL;
    }
    fldMap_t *pMap = (fldMap_t *)pMng->pBoxTable;
    if (pMap->flags & 0x1000) {
        s32 count = 9;
        s64 i;
        if (pMap->cellNum < 1) {
            return 0;
        }
        i = 0;
        while (1) {
            ((appResrcUnit **)pResBuf)[i] = fldLocalGetIdxBGResrc(pWork, &((fldMapCellData *)pMap->headBuf)[i]);
            if (i == 8) {
                break;
            }
            i++;
            if (i >= pMap->cellNum) {
                return (s32)i;
            }
        }
        return count;
    }
    f32 size = fldMapGetPartsSize(pMap);
    return fldLocalGetNearRangeBGResrc(pWork, (fldLocalNearRange *)pResBuf, pPos, (size * 0.3f) * 0.5f);
}

INCLUDE_ASM(fldLocalGetNearRangeBGResrc);
INCLUDE_ASM(fldLocalGetPosResrcList);
s32 fldLocalGetEventHit(fldLocalEventHitProbeWork *pWork)
{
    return pWork->probeNum;
}

s32 fldLocalGetEventHitTxtNo(fldLocalEventHitWork *pWork)
{
    return pWork->hitNum;
}

INCLUDE_ASM(fldLocalGetEventWork);
INCLUDE_ASM(fldLocalCheckStateHit);
INCLUDE_ASM(fldLocalCheckEventHit);
#ifdef NON_MATCHING
// 42/72 words differ
s32 fldLocalCheckPointObjHit(fldMainWork_t *a0, _VmathVector3 *a1, fldLocalIntPos *a2)
{
    fldMainWork_t *pWork = a0;
    _VmathVector3 *pVec = (_VmathVector3 *)a2;
    fldHitGimmickRayResult result;
    appResrcUnit *pUnit;
    _VmathVector3 pos;
    _VmathVector3 vec;
    ResrcFieldMng_t *pRes;

    if (fldLocalCheckEventHit(pWork, (fldLocalIntPos *)a1, &pVec->x) & 1) {
        return 1;
    }
    fldLocalWork_t *pLocal = (fldLocalWork_t *)pWork;
    if (pLocal->pBGMap != 0) {
        ResrcFieldMng_t *pMng = (ResrcFieldMng_t *)pLocal->pBGMap;
        pRes = ((u64)pMng->typeTag >> 58) == 11 ? pMng : NULL;
    } else {
        pRes = NULL;
    }
    pos.x = a1->x;
    pos.y = a1->y;
    pos.z = a1->z;
    vec.x = pVec->x;
    vec.y = pVec->y;
    vec.z = pVec->z;
    if ((fldHitGimmickRayCheck_point(pRes, &pos, &vec, 100.0f, &result) & 1) && appResrcAnimationGetNumber((appResrcUnit *)result.pRes, 0) && result.id == 1) {
        return 1;
    }
    pos.x = a1->x;
    pos.y = a1->y;
    pos.z = a1->z;
    vec.x = pVec->x;
    vec.y = pVec->y;
    vec.z = pVec->z;
    if (fldHitFindObjByPos((fldHitFieldResource *)pRes, &pos, &vec, 100.0f, &pUnit)) {
        return appResrcAnimationGetNumber(pUnit, 0) != 0;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckPointObjHit);
#endif

INCLUDE_ASM(fldLocalCheckPointHit);
INCLUDE_ASM(fldLocalCheckPointBlocked);
bool fldLocalCheckPoint(fldLocalHitPointWork *work, _VmathVector3 *pos)
{
    return fldLocalCheckPointHit(work, pos, false);
}


bool fldLocalCheckPointFiltered(fldLocalHitPointWork *work, _VmathVector3 *pos)
{
    return fldLocalCheckPointHit(work, pos, true);
}


INCLUDE_ASM(fldLocalCheckSegmentBlocked);
INCLUDE_ASM(fldLocalCheckOKOnly);
void fldLocalSetOKOnly(fldMainWork_t *pWork, bool bEnable)
{
    s64 flags;

    flags = pWork->resource.q[29];
    if (bEnable) {
        if ((flags & 0x100) == 0) {
            pWork->resource.q[29] = flags | 0x100;
            fldCameraSetInputLockState(*(gfdTask **)&pWork->resource.q[1], true);
        }
    } else if ((flags & 0x100) != 0) {
        pWork->resource.q[29] = flags & ~0x100LL;
        fldCameraSetInputLockState(*(gfdTask **)&pWork->resource.q[1], false);
    }
}


INCLUDE_ASM(fldLocalCheckStateFlag);
INCLUDE_ASM(fldLocalSetMoveLock);
bool fldLocalCheckDngEffEnable(fldMainWork_t *pWork)
{
    bool bEnable = (pWork->resource.b[233] & 4) == 0;
    return bEnable;
}


void fldLocalSetDngEffEnable(fldLocalDngEffWork *pWork, bool bEnable)
{
    s64 flags = pWork->flags & ~0x400LL;

    if (!bEnable) {
        flags |= 0x400;
    }
    pWork->flags = flags;
}

u32 fldLocalGetCPosId(fldLocalCPosCursor *cursor)
{
    fldLocalArea *pArea = cursor->pAreas[cursor->idx];
    if ((u64)pArea->flags >> 58 != 12)
    {
        pArea = NULL;
    }
    u32 cell = ((pArea->cellX * 2) & 0xF0) + (pArea->cellY >> 3);
    u32 flag = ((u16)cursor->flags & 1) << 16;
    return (u16)cursor->num | flag | ((cell & 0x1FF) << 17) | 0x12000000;
}

bool fldLocalCheckCPosLoopEnd(fldLocalCPosRange *a0)
{
    s32 maxIdx = a0->maxIdx;

    return a0->minIdx <= maxIdx;
}

INCLUDE_ASM(fldLocalNextCPosLoop);
void fldLocalResetCPosLoop(fldLocalCPosStart *pStart)
{
    pStart->param = 0;
}

s32 fldLocalGetState(fldLocalStateWork *pWork)
{
    return pWork->state;
}

INCLUDE_ASM(fldLocalGetCamMode);
INCLUDE_ASM(fldLocalCheckHoldPhase);
INCLUDE_ASM(fldLocalUpdateCamera);
INCLUDE_ASM(fldLocalGetPhysicsSystem);
_VmathVector3 *fldLocalGetPCTranslation(fldMainWork_t *pWork)
{
    return fldUnitGetSavePosition(&pWork->emyInfo.pc.unit);
}

_VmathQuat *fldLocalGetPCRotation(fldMainWork_t *pWork)
{
    return fldUnitGetSaveRotation(&pWork->emyInfo.pc.unit);
}

INCLUDE_ASM(fldLocalGetPendingValue);
void fldLocalBGMngCullingCallback(appResrcUnit *pRes)
{
    fldMainCullingTimeBegin();
    fldCullingBGMngCallback(pRes);
    fldLocalCullingNop();
}
void fldLocalBGCullingCallback(appResrcUnit *pRes)
{
    fldMainCullingTimeBegin();
    fldCullingCharaFlag102(pRes);
    fldLocalCullingNop();
}
void fldLocalBGObjCullingCallback(appResrcUnit *pRes)
{
    fldMainCullingTimeBegin();
    fldCullingBGObjCheck(pRes);
    fldLocalCullingNop();
}
void fldLocalCheckDungeonCulling(s64 arg)
{
    fldMainCullingTimeBegin();
    fldCullingDungeonCheck(arg);
    fldLocalCullingNop();
}
void fldLocalCheckFieldCulling(s64 arg)
{
    fldMainCullingTimeBegin();
    fldCullingFieldCheck(arg);
    fldLocalCullingNop();
}
void fldLocalCullingMeshSubmit(appResrcUnit *pRes)
{
    fldMainCullingTimeBegin();
    fldCullingMeshSubmit(pRes);
    fldLocalCullingNop();
}
#ifdef NON_MATCHING
// 11/28 words differ
_VmathVector3 *fldLocalPcUnitGet(void)
{
    gfdTask *pTask = fldLocalGetFieldTask();
    fldLocalCameraControl *pCtrl;
    u32 mode;

    if (pTask != NULL)
    {
        pCtrl = (fldLocalCameraControl *)pTask->workData;
        if (pCtrl->pCamTask == NULL)
        {
            return fldUnitGetSavePosition(&pCtrl->unit);
        }
        mode = fldCameraModeGet(pCtrl->pCamTask);
        if (mode > 9 || ((1 << mode) & 0x230) == 0)
        {
            return fldUnitGetSavePosition(&pCtrl->unit);
        }
    }
    return NULL;
}
#else
INCLUDE_ASM(fldLocalPcUnitGet);
#endif

INCLUDE_ASM(fldLocalBGDataRelease);
INCLUDE_ASM(fldLocalInfoDataRelease);
void fldLocalPartyInfoReleaseSlot(fldMainWork_t *pWork, s32 index)
{
    fldLocalPartyInfoResRelease(pWork, index);
    fldPartyInfoRelease(&pWork->emyInfo.party[index].info);
}


void fldLocalEnemyInfoRelease(fldMainWork_t *pWork, s32 index)
{
    fldEnemyInfoRelease(&pWork->emyInfo.enemy[index].info);
    fldEnemyUnitExt *pExt = *(fldEnemyUnitExt **)&pWork->resource.q[61 + index];
    if (pExt) {
        appResrcSymbolRemoveBulletSystem((appResrcUnit *)pExt);
        pExt->pParam = 0;
    }
}

INCLUDE_ASM(fldLocalCtrlDataRelease);
INCLUDE_ASM(fldLocalTaskEnd);
INCLUDE_ASM(fldLocalPurgeResrc);
void fldLocalPurgeAllyResrc(fldMainWork_t *pWork)
{
    fldResourceSyncRelease(*(gfdTask **)&pWork->resource.q[0], 0x420014);
}

INCLUDE_ASM(fldLocalReleaseResrcExcept);
#ifdef NON_MATCHING
// 12/32 words differ
void fldLocalReleaseResrc(fldMainWork_t *pWork)
{
    fldLocalInfoDataRelease(pWork);
    fldLocalCtrlDataRelease(pWork);
    fldLocalBGDataRelease(pWork);
    fldEnvCtrlRelease(*(gfdTask **)&pWork->resource.q[0]);
    fldMessageReset();
    fldResourceSyncRelease(*(gfdTask **)&pWork->resource.q[0], 0xFFFFFFFFFFFFFF);
    fldResourceClearCache(*(gfdTask **)&pWork->resource.q[0]);
    fldLocalState = 0;
    fldLocalTask = NULL;
    fldLocalTaskEnd(pWork);
    pWork->resource.q[29] &= 0xFFFFFFFFFFFFFDFD;
}

#else
INCLUDE_ASM(fldLocalReleaseResrc);
#endif

INCLUDE_ASM(fldLocalPCInfoResSetup);
INCLUDE_ASM(fldLocalGetUseState);
INCLUDE_ASM(fldLocalCheckUnitHideCondition);
void fldLocalPCInfoSetup(fldMainWork_t *pWork)
{
    fldPCInfo_t *pPCInfo = &pWork->emyInfo.pc.info;
    s32 animType = fldLocalGetUseState((s64)pWork);

    fldPCInfoInit(pPCInfo, (appResrcUnit *)fldLocalGetPCResrc(pWork), animType, pWork);
    fldLocalPCInfoResSetup(pWork);
}

INCLUDE_ASM(fldLocalPCInfoResRelease);
INCLUDE_ASM(fldLocalPartyInfoResSetup);
void fldLocalPartyInfoSetup(fldMainWork_t *pWork, s32 index)
{
    appResrcUnit *pRes = (appResrcUnit *)fldLocalGetResUnit(pWork, index);

    if (pRes) {
        fldPartyInfoInit(&pWork->emyInfo.party[index].info, pRes, index + 1, pWork);
        fldLocalPartyInfoResSetup(pWork, index);
    }
}

INCLUDE_ASM(fldLocalPartyInfoResRelease);
INCLUDE_ASM(fldLocalEnemyInfoSetup);
INCLUDE_ASM(fldLocalSetEnemyPos);
INCLUDE_ASM(fldLocalSetCarOnOff);
INCLUDE_ASM(fldLocalEngineSeStart);
INCLUDE_ASM(fldLocalReloadPC);
INCLUDE_ASM(fldLocalAnimHitUpdate);
INCLUDE_ASM(fldLocalSetEncountData);
INCLUDE_ASM(fldLocalGetBFieldBGID);
INCLUDE_ASM(fldLocalGetBFieldEnvID);
u32 fldLocalGetEnemyLayoutValue(u32 packNo)
{
    u8 valueIndex = fldGetEnemyLayoutTable()[packNo].valueIndex;

    if (valueIndex == 0) {
        return fldLocalEncountDefault;
    }
    u32 *pLevels = datGlobalGetLocalSave()->encountLevel;
    return (pLevels[(u64)(valueIndex >> 3) & 0x1F] >> (4 * (valueIndex & 7))) & 0xF;
}


s32 fldLocalGetEncountLevel(fldMainWork_t *pWork)
{
    u32 packNo = fldLocalGetEncountPackNo(pWork);
    u8 valueIndex = fldGetEnemyLayoutTable()[packNo].valueIndex;

    if (valueIndex == 0) {
        return fldLocalEncountDefault;
    }
    u32 *pLevels = datGlobalGetLocalSave()->encountLevel;
    return (pLevels[(u64)(valueIndex >> 3) & 0x1F] >> (4 * (valueIndex & 7))) & 0xF;
}

INCLUDE_ASM(fldLocalSetEncountLevel);
void fldLocalSetFadeDisable_0(fldLocalFadeDisableWork *pWork)
{
    pWork->fadeFlags |= 0x8000000;
}

void fldLocalSetFadeDisable(fldLocalFadeWork *pWork)
{
    pWork->fadeFlags |= 0x10000;
}

void fldLocalSetBGMDisable(fldLocalBGMWork *pWork)
{
    pWork->flags |= 0x20000;
}

void fldLocalClearEnterByWalkDisable(fldLocalWalkWork *pWork)
{
    pWork->flags &= ~0x100000000LL;
}

void fldLocalSetNpcReadResumeDisable(fldLocalFlagWork *pWork)
{
    pWork->flagBits |= 0x40000;
}

void fldLocalSetAnimHitImmediate(fldLocalAnimHitWork *pWork)
{
    pWork->flags |= 0x200000000;
}

void fldLocalSetEmyEncountCmdWait(fldTaskWork *pWork)
{
    pWork->taskFlags |= 8;
}

void fldLocalSetEmyEncountCmdStop(fldTaskWork *pWork)
{
    pWork->taskFlags |= 0x10;
}

void fldLocalSetCallEventSetup(fldLocalEventWork *pWork)
{
    pWork->eventFlags |= 0x1000000;
}

fldMainWork_t *fldLocalClearBattleResFlag(fldMainWork_t *pWork)
{
    pWork->resource.q[29] &= ~2LL;
    return pWork;
}
bool fldLocalCheckPaused(fldMainWorkView1E5 *pWork)
{
    return (pWork->flags >> 2) & 1;
}

INCLUDE_ASM(fldLocalSetPadLock);
void fldLocalStartResidentScript(fldMainWork_t *pWork, s32 index)
{
    fldRiskMeterCmnHeader *pHeader = fldRiskMeterGetCmnBlock();
    gfdTask *pTask = fldScriptStart(8, *((void **)(pHeader)), pHeader->scriptId, index);
    pWork->resource.q[6] = ((s64)(pTask));
    if (pTask)
    {
        pWork->bossScrUID = pTask->uid;
    }
}

char fldLocalCheckEndResidentScript(fldMainWork_t *pWork)
{
    gfdTask *pTask = *(gfdTask **)&pWork->resource.q[6];

    if (pTask == NULL || pWork->bossScrUID == 0)
    {
        return 1;
    }
    if (pTask->uid == pWork->bossScrUID && (gfdTaskExist(pTask) & 1) && gfdTaskGetState(pTask) != 3)
    {
        return 0;
    }
    pWork->resource.q[6] = 0;
    pWork->bossScrUID = 0;
    return 1;
}

void fldLocalStartCommonScript(fldMainWork_t *pWork, s32 index)
{
    void **pTable = *(void ***)&pWork->bgBit.q[67];
    void **pScript = (void **)pTable[1];
    gfdTask *pTask = fldScriptStart(8, pScript[0], ((u32 *)pScript)[2], index);
    *(gfdTask **)&pWork->resource.q[5] = pTask;
    if (pTask) {
        pWork->psModelUID = pTask->uid;
    }
}

char fldLocalCheckEndCommonScript(fldMainWork_t *pWork)
{
    gfdTask *pTask = *(gfdTask **)&pWork->resource.q[5];

    if (pTask == NULL || pWork->psModelUID == 0)
    {
        return 1;
    }
    if (pTask->uid == pWork->psModelUID && (gfdTaskExist(pTask) & 1) && gfdTaskGetState(pTask) != 3)
    {
        return 0;
    }
    pWork->resource.q[5] = 0;
    pWork->psModelUID = 0;
    return 1;
}

bool fldLocalIsCrsFadeEnded(fldMainWork_t *pWork)
{
    gfdTask *pTask = *(gfdTask **)&pWork->resource.q[4];

    return !pTask || pWork->crsFadeUID == 0 || pTask->uid != pWork->crsFadeUID || (gfdTaskExist(pTask) & 1) == 0 || gfdTaskGetState(pTask) == 3;
}

INCLUDE_ASM(fldLocalPushScrSkipTask);
INCLUDE_ASM(fldLocalPopScrSkipTask);
void fldLocalPopCmnScrStack(fldLocalCmnScrWork *pWork)
{
    fldLocalStackItem *pItem;
    fldLocalCmnScr *pScr;

    if (pWork->count == 0 || pWork->busy != 0) {
        return;
    }
    if ((sprInputCheckAnyHold(0, 8) & 1) == 0) {
        return;
    }
    pWork->count--;
    if (pWork->count == 0) {
        pWork->busy = 0;
    }
    pItem = &pWork->stack[pWork->count];
    pScr = pItem->pNext;
    pItem->pRes = 0;
    pItem->pNext = NULL;
    itfMesMngSetPhase(pScr->pWork->msgId, -1);
    pWork->stack[pWork->count].pRes = pScr->pRes;
    pWork->stack[pWork->count].pNext = pScr;
    pWork->count++;
    pWork->busy = 1;
}

s32 fldLocalIsScrSkip(fldLocalCmnScrWork *pWork)
{
    return pWork->count && pWork->busy != 0;
}

void fldLocalSetEncountSymbol(fldLocalSymbolWork *pWork)
{
    pWork->flags |= 0x1000;
}

INCLUDE_ASM(fldLocalGetPartyList);
INCLUDE_ASM(fldLocalCheckPartyChange);
#ifdef NON_MATCHING
// 16/56 words differ
s32 fldLocalChooseReporterPartner(fldLocalReporterWork *pWork)
{
    u16 choices[6];
    u16 party[4];
    u16 lastValue;
    s32 partner;
    s32 count;
    s32 n;
    s32 id;
    u16 *pParty;
    s64 left;

    lastValue = fldTaskGetLastValue(pWork->pTask);
    if (datGetFlag(805306647) & 1) {
        partner = 9;
    } else if (datGetFlag(805306381) & 1) {
        partner = 8;
    } else {
        partner = 3;
    }
    count = fldLocalGetPartyList((fldMainParam_t *)&pWork[1].unk0[224], party);
    if (count < 1) {
        n = 0;
    } else {
        n = 0;
        left = (u32)count;
        pParty = party;
        do {
            id = *pParty;
            if (id != partner && id != lastValue) {
                choices[n++] = id;
            }
            ++pParty;
            --left;
        } while (left != 0);
    }
    choices[n] = partner;
    return choices[fldMiscGetRandom(n + 1)];
}
#else
INCLUDE_ASM(fldLocalChooseReporterPartner);
#endif

INCLUDE_ASM(fldLocalGetMemberList);
#ifdef NON_MATCHING
// 82/108 words differ
s32 fldLocalGetRandomMemberReporter(fldLocalMemberReporterWork *pWork)
{
    u16 members[10];
    u16 list[10];
    u16 lastValue;
    u16 count;
    s32 remain;
    s16 i;
    s16 idx;
    s64 j;

    lastValue = fldTaskGetLastValue(pWork->pTask);
    count = cmpMiscBuildMemberList((cmpMiscMemberList *)list);
    gfdDevMemSetZero(members, 20);
    remain = count;
    if (count != 0) {
        i = 0;
        do {
            idx = i++;
            members[idx] = list[idx];
        } while (count > i);
        j = 0;
        do {
            while (members[j] == 1 || members[j] == lastValue) {
                s64 last = remain - 1LL;
                bool bEmpty = remain < 1;
                remain = (s32)last;
                members[j] = members[last];
                if (bEmpty) {
                    goto done;
                }
                j++;
                if (j >= last) {
                    goto done;
                }
            }
            j++;
        } while (j < remain);
done:
        if (remain != 0) {
            return members[fldMiscGetRandom(remain)];
        }
    }
    return remain;
}
#else
INCLUDE_ASM(fldLocalGetRandomMemberReporter);
#endif

INCLUDE_ASM(fldLocalRecoverPartyRate);
INCLUDE_ASM(fldLocalAddPartyHpSp);
#ifdef NON_MATCHING
// 86/148 words differ
s32 fldLocalGetCartalkMembers(u16 *pList)
{
    u16 members[10];
    u16 count = cmpMiscBuildMemberList((cmpMiscMemberList *)members);
    gfdDevMemSetZero(pList, 20);
    if (!count)
    {
        return 0;
    }
    s16 i = 0;
    do
    {
        s64 idx = i++;
        pList[idx] = members[idx];
    } while (count > i);
    s16 last = count - 1;
    if (last >= 0)
    {
        u16 *pEntry = &pList[(u16)last];
        s16 pos = last;
        do
        {
            u64 id = *pEntry;
            if (id <= 10 && id - 5 <= 3 && !datGetFlag(fldLocalFlagIds[id]) && --count != pos)
            {
                gfdDevMemMove(pEntry, pEntry + 1, 2 * (u16)(count - pos));
            }
            pos--;
            pEntry--;
        } while (pos >= 0);
    }
    return count;
}
#else
INCLUDE_ASM(fldLocalGetCartalkMembers);
#endif

INCLUDE_ASM(fldLocalSetPartyBadStatus);
INCLUDE_ASM(fldLocalReloadPartyUnits);
INCLUDE_ASM(fldLocalSetMouseMode);
INCLUDE_ASM(fldLocalGetRandomTopLevelPcId);
INCLUDE_ASM(fldLocalCheckDungeonSetup);
f32 fldLocalRefreshWeather(void)
{
    s16 calDay = appResrcGetCalDay();
    u8 mode = appResrcGetMode();
    u8 weather = cldGetTenki(calDay, mode);
    f32 result = 1.0f;

    if (weather == 12)
        result = 0.0f;
    if (weather == 8)
        result = 2.0f;
    return result;
}

INCLUDE_ASM(fldLocalUpdateRotateSound);
void fldLocalDestroyTask(gfdTask *pTask)
{
    fldUnit_t *pUnit;

    pUnit = (fldUnit_t *)pTask->workData;
    fldUnitReleaseResources(pUnit);
    gfdMemFree(pUnit);
}
INCLUDE_ASM(fldLocalSetCarEngineSeEnable);
s64 j_cldGetSeason(s64 a1)
{
    return cldGetSeason(a1);
}

void fldLocalReqFieldBGM(fldMainWork_t *pWork)
{
    s32 bgmNo;

    bgmNo = fldSoundGetFieldBGMNo(pWork->resource.h[124], pWork->resource.h[125], pWork->resource.b[258]);
    fldSoundReqBGM(bgmNo);
}

INCLUDE_ASM(fldLocalEffectStart);
INCLUDE_ASM(fldLocalUpdateSoundPlayer);
INCLUDE_ASM(fldLocalSoundPlayerDestroy);
INCLUDE_ASM(fldLocalSetSndPause);
INCLUDE_ASM(fldLocalUpdateCameraAisac);
#ifdef NON_MATCHING
// 2/36 words differ
void fldLocalSetBrightAdditionalAnim(appResrcUnit *pRes, f32 weight, u32 a3)
{
    s32 number;

    if ((pRes->stat & 1) != 0 && appResrcGetAdditionalAnimationCount(pRes) != 0)
    {
        number = appResrcAnimationGetNumber(pRes, 7);
        appResrcAnimationSetWeight(pRes, 7, weight);
        if (weight > 0.0f && number != 0)
        {
            appResrcAdditionalAnimationSetTrack(pRes, 7, 0, 1, 0.0f, weight);
        }
    }
}
#else
INCLUDE_ASM(fldLocalSetBrightAdditionalAnim);
#endif

INCLUDE_ASM(fldLocalClearBrightAdditionalAnim);
INCLUDE_ASM(fldLocalEplTransStart);
INCLUDE_ASM(fldLocalEplTransUpdate);
INCLUDE_ASM(fldLocalEplTransShutdown);
appResrcUnit *fldLocalSwapResrcUnit(fldLocalResrcSwapTask *pTask, fldLocalResrcHandle *pHandle)
{
    fldLocalResrcSlot *pSlot = pTask->slot;
    appResrcUnit *pOld = pSlot->resrc;
    if (pOld)
    {
        pOld = ((appResrcUnit *)(appResrcRemoveAsync(pOld)));
    }
    pSlot->resrc = ((appResrcUnit *)(pHandle));
    if (pHandle)
    {
        pHandle->refCount++;
    }
    return pOld;
}

INCLUDE_ASM(fldLocalCptCrossFadeStart);
void fldRequestFadeOut(s32 frames)
{
    RequestFadeOut(frames + 2, 10);
}
