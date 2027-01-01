#include "include_asm.h"
#include "app/field/fldScript.h"
#include "app/field/fldDungeon.h"
#include "app/field/fldScrMisc.h"
#include "app/field/fldLight.h"
#include "app/field/panel/fldPanelSafetyRoom.h"
#include "app/script/scrTraceCode.h"
#include "app/field/fldLmap.h"
#include "app/field/fldSupport.h"
#include "app/field/fldLocal.h"
#include "app/field/panel/fldPanelPlacePict.h"
#include "app/field/panel/fldPanelWire.h"
#include "app/field/panel/fldPanelRoadmap.h"
#include "app/data/datGlobal.h"
#include "app/field/fldNpc.h"
#include "app/resource/resrcApp.h"
#include "app/field/appResrc.h"
#include "app/field/fldBGObj.h"
#include "app/shared/shdPersona.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldProcPoint.h"
#include "app/field/fldProc_2.h"
#include "app/field/fldCamera.h"
#include "app/field/fldEnv.h"
#include "app/field/fldMisc.h"
#include "app/field/fldLocalExt_2.h"
#include "app/field/fldPC.h"
#include "app/field/panel/fldPanel.h"
#include "app/field/fldHit.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldUnit.h"
#include "app/field/fldLocal_3.h"
#include "app/system/font/mesGreeting.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/field/fldResId.h"
#include "app/field/fldResource.h"
#include "app/data/datTable.h"
#include "app/field/fldEffect.h"
#include "app/field/fldRiskMeterCmn.h"
#include "app/field/fldLocalShop.h"
#include "app/resource/appResrc_6.h"
#include "app/field/fldMain.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/script/scrScriptProcess.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldLocal_2.h"
#include "app/script/scrTraceCode.h"
#include "app/script/scrScriptProcess.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldScnChange.h"
#include "app/field/fldPC.h"
#include "app/field/fldUnit.h"
#include "app/field/fldMain.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/calendar/cldAlert.h"
#include "app/data/fldStamp.h"
#include "app/field/fldMission.h"

#ifdef NON_MATCHING
// 14/52 words differ
gfdTask *fldScriptStart(s32 priority, void *pData, u32 size, s32 no)
{
    void *pMem = gfdMemAllocCore(size);
    gfdDevMemCopy(pMem, pData, size);
    scrTaskWork_s *pScript = scrRegistScriptFromDataIndex(pMem, no);
    pScript->MemHandle = pMem;
    if (scrRunScript(pScript) == 2)
    {
        scrReleaseScript(pScript);
        return NULL;
    }
    gfdTask *pTask = gfdTaskStartCore(NULL, (const char *)pScript->ProcTable + pScript->StartProc * 48, priority, 0, 1, 0,
                                      scrScriptUpdateProc, NULL, scrScriptShutdownProc, pScript, NULL);
    pScript->TaskID = pTask;
    return pTask;
}
#else
INCLUDE_ASM(fldScriptStart);
#endif

s32 fldScriptPollEnd(fldScriptManagerWork *pWork)
{
    gfdTask *pHead = (gfdTask *)pWork->pHead;
    if (pHead == NULL || !fldLocalCheckTaskRun(pHead, pWork->pTail)) {
        pWork->pHead = 0;
        pWork->pTail = 0;
        fldLocalSetBGSetupArg(0);
        return 1;
    }
    return 0;
}

void fldScriptDeceaseScrStart(void)
{
    scrTaskWork_s *pScript = scrGetScriptHandle();
    fldRiskMeterCmnHeader *pHeader = fldRiskMeterGetCmnBlock();
    gfdTask *pTaskId;

    fldScriptStart(8, pHeader->pData, pHeader->scriptId, 0);
    pTaskId = pScript->TaskID;
    if (pTaskId != NULL) {
        gfdTaskStartCore(NULL, "task_kill_delayed", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))taskKillDelayedUpdate, NULL, NULL, pTaskId, NULL);
    }
    cldSchedulerSetCalenderNotCall();
}

INCLUDE_ASM(taskKillDelayedUpdate);
void fldScriptGetIniFileName(char *pFileName, s32 major, s32 minor)
{
    j_sprintf_got(pFileName, "field/init/fini_%03d_%03d.bf", major, minor);
}

void fldScriptGetHitFileName(char *pFileName, s32 major, s32 minor, s32 index)
{
    j_sprintf_got(pFileName, "field/hit/fhit_%03d_%03d_%02d.bf", major, minor, index);
}

INCLUDE_ASM(fldScriptVoiceHitPath);
void fldFbnGetFileName(char *pFileName, s32 major, s32 minor, s32 divIdx)
{
    j_sprintf_got(pFileName, "field/kf_event/hit/ehit_%03d_%03d_%02d.bf", major, minor, divIdx);
}


void fldScriptGetObjHitFileName(char *pFileName, s32 major, s32 minor)
{
    j_sprintf_got(pFileName, "field/object_hit/fhit_%03d_%03d.bf", major, minor);
}

#ifdef NON_MATCHING
// 6/12 words differ
void fldScriptGetDungeonHitFileName(char *pFileName, s32 major, s32 minor)
{
    strcpy(pFileName, "field/hit/fhit_dungeon.bf");
}

#else
INCLUDE_ASM(fldScriptGetDungeonHitFileName);
#endif

void fldScriptGetDoorFileName(char *pFileName, s32 major, s32 minor)
{
    j_sprintf_got(pFileName, "field/door/fdoor%03d_%03d.bf", major, minor);
}

void fldScriptGetBoxFileName(char *pFileName, s32 major, s32 minor)
{
    j_sprintf_got(pFileName, "field/box/fbox%03d_%03d.bf", major, minor);
}

INCLUDE_ASM(fldScriptCreateUnit);
INCLUDE_ASM(fldScriptFindUnitSlot);
INCLUDE_ASM(fldScriptUnitSetMoveAction);
#ifdef NON_MATCHING
// 8/48 words differ
s32 fldScript_CALL_FIELD(void)
{
    s32 major;
    s32 minor;
    s32 posIndex;
    s32 divIndex;
    fldEnvParam_t env;
    fldMainParam_t param;
    s32 result;

    major = scrGetIntPara(0);
    result = 1;
    minor = scrGetIntPara(1);
    posIndex = scrGetIntPara(2);
    divIndex = scrGetIntPara(3);
    if (!scrGetScriptTimer())
    {
        fldLocalInitATDng();
        fldMainEnvParamGet(&env, major, minor, divIndex);
        gfdDevMemSetZero(&param, 0x30);
        param.envMajor = env.major;
        param.envMinor = env.minor;
        param.envSub = env.sub;
        param.major = major;
        param.minor = minor;
        param.posIndex = posIndex;
        param.divIndex = divIndex;
        fldLocalCallField(&param);
        result = 0;
    }
    return result;
}

#else
s32 fldScript_CALL_FIELD(void)
{
    u32 major = scrGetIntPara(0);
    s32 result = 1;
    u32 minor = scrGetIntPara(1);
    s16 posIndex = scrGetIntPara(2);
    u32 divIndex = scrGetIntPara(3);
    fldMainParam_t param;
    fldEnvParam_t env;

    if (scrGetScriptTimer() == 0) {
        fldLocalInitATDng();
        fldMainEnvParamGet(&env, major, minor, divIndex);
        gfdDevMemSetZero(&param, 48);
        param.major = major;
        param.minor = minor;
        param.envMajor = env.major;
        param.envMinor = env.minor;
        param.envSub = env.sub;
        param.posIndex = posIndex;
        param.divIndex = divIndex;
        fldLocalCallField(&param);
        result = 0;
    }
    return result;
}

#endif

s32 fldScript_CALL_BKUP_FIELD(void)
{
    fldMainParam_t param;

    if (scrGetScriptTimer()) {
        return 1;
    }
    if (fldLocalFieldFlagGet()) {
        fldLocalBackupFieldLoad();
    } else {
        if (fldLocalCheckBkupFieldFlag()) {
            fldLocalInitATDng();
            fldLocalRetryATDng();
            fldLocalGetBackupField(&param);
            s16 posIndex = 98;
            if (fldLocalHasAtDungeon(&param)) {
                if (!fldLocalGetDngRecordFlag((u16)param.atDngIndex, (u16)param.buildID)) {
                    posIndex = 0;
                }
            }
            param.posIndex = posIndex;
            param.calendar.b[1] |= 8;
        } else {
            fldSaveCallParam_t *pSave = fldLocalGetSaveCallParam();
            void *pWork = fldLocalGetWorkPtr();
            gfdDevMemCopy(pSave, pWork, 48);
            fldLocalGetMainParam(&param);
            param.posIndex = -1;
        }
        fldLocalCallField(&param);
    }
    return 0;
}

s32 fldScript_CALL_AT_DUNGEON(void)
{
    fldMainParam_t param;
    u16 dngId;
    u16 subId;
    fldMainWork_t *pWork;

    if (scrGetScriptTimer() != 0) {
        return 1;
    }
    dngId = scrGetIntPara(0);
    subId = scrGetIntPara(1);
    fldLocalMakeATDngParam(&param, dngId, subId);
    param.posIndex = scrGetIntPara(2);
    fldLocalInitATDng();
    pWork = fldScrGetMainWork();
    if (pWork != NULL) {
        if ((fldLocalCheckTaskKillFlag((fldTaskWorkHead *)pWork) & 1) == 0) {
            fldLocalResetDungeon();
        }
    }
    fldLocalCallField(&param);
    return 0;
}

INCLUDE_ASM(fldScript_CALL_ATDNG_QUEST_FLOOR);
s32 fldScript_CALL_TITLE(void)
{
    if (scrGetScriptTimer()) {
        return 1;
    }
    cldSchedulerKillProcess();
    RequestFadeOut(0, 1);
    callSequence(1, NULL, 0, 8);
    return 0;
}

INCLUDE_ASM(fldScript_CALL_LMAP);
INCLUDE_ASM(fldScript_FLD_LMAP_FADE);
INCLUDE_ASM(fldScript_FLD_LMAP_END);
INCLUDE_ASM(fldScript_FLD_SHOW_NEW_SPOT);
INCLUDE_ASM(fldScript_FLD_SHOW_NEW_SPOT_SYNC_MODE);
INCLUDE_ASM(fldScript_FLD_SHOW_NEW_SPOT_SYNC_EXIT);
s64 fldScript_FLD_LMAP_GET_FARE(void)
{
    scrSetIntReturnValue(fldLmapGetRouteValue());
    return 1;
}

s64 fldScript_FLD_LMAP_GET_SELECT_ID(void)
{
    scrSetIntReturnValue(fldLmapGetSelectId());
    return 1;
}

s64 fldScript_FLD_LMAP_SPOT_TROPHY_PROC(void)
{
    fldLmapCheckSpotTrophy();
    return 1;
}

INCLUDE_ASM(fldScript_CALL_BATTING_CENTER);
INCLUDE_ASM(fldScript_CALL_FISHING_POND);
INCLUDE_ASM(fldScript_FLD_GEN_FISHING_SEED);
INCLUDE_ASM(fldScript_FLD_GET_FISHING_RESULT);
INCLUDE_ASM(fldScript_CALL_DAIFUGOU);
INCLUDE_ASM(fldScript_FLD_DAIFUGOU_SET_SEL_NO);
s32 fldScript_FLD_GET_MAJOR(void)
{
    fldMainWork_t *pMain = fldScrGetMainWork();

    if (pMain != NULL) {
        scrSetIntReturnValue((u16)pMain->resource.h[124]);
    } else {
        scrSetIntReturnValue(-1);
    }
    return 1;
}

s32 fldScript_FLD_GET_MINOR(void)
{
    fldMainWork_t *pMain = fldScrGetMainWork();

    if (pMain != NULL) {
        scrSetIntReturnValue((u16)pMain->resource.h[125]);
    } else {
        scrSetIntReturnValue(-1);
    }
    return 1;
}

s32 fldScript_FLD_GET_POS_INDEX(void)
{
    fldMainWork_t *pMain = fldScrGetMainWork();

    if (pMain != NULL) {
        scrSetIntReturnValue((u16)pMain->resource.h[130]);
    } else {
        scrSetIntReturnValue(-1);
    }
    return 1;
}

s32 fldScript_FLD_GET_DIV_INDEX(void)
{
    fldMainWork_t *pMain = fldScrGetMainWork();

    if (pMain != NULL) {
        scrSetIntReturnValue((u16)pMain->resource.h[129]);
    } else {
        scrSetIntReturnValue(-1);
    }
    return 1;
}

s32 fldScript_FLD_GET_PREV_MAJOR(void)
{
    fldMainParam_t param;

    fldLocalGetMainParam(&param);
    scrSetIntReturnValue((u16)param.major);
    return 1;
}

s32 fldScript_FLD_GET_PREV_MINOR(void)
{
    fldMainParam_t param;

    fldLocalGetMainParam(&param);
    scrSetIntReturnValue((u16)param.minor);
    return 1;
}

s32 fldScript_FLD_GET_PREV_POS_INDEX(void)
{
    fldMainParam_t param;

    fldLocalGetMainParam(&param);
    scrSetIntReturnValue((u16)param.posIndex);
    return 1;
}

s32 fldScript_FLD_GET_PREV_DIV_INDEX(void)
{
    fldMainParam_t param;

    fldLocalGetMainParam(&param);
    scrSetIntReturnValue((u16)param.divIndex);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GET_BKUP_FIELD_TYPE);
INCLUDE_ASM(fldScript_KFEVT_GET_MAJOR);
INCLUDE_ASM(fldScript_KFEVT_GET_MINOR);
INCLUDE_ASM(fldScript_KFEVT_GET_POS_INDEX);
INCLUDE_ASM(fldScript_KFEVT_GET_DIV_INDEX);
INCLUDE_ASM(fldScript_FLD_SET_LMAP_POS);
s64 fldScript_FLD_SPOT_FLAG_SET(void)
{
    fldLocalSetSpotFlag(scrGetIntPara(0) != 0);
    return 1;
}

s32 fldScript_FLD_CHECK_DUNGEON(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = 0;

    if (pWork != NULL) {
        result = fldLocalCheckDungeon(pWork) & 1;
    }
    scrSetIntReturnValue(result);
    return 1;
}

s32 fldScript_FLD_CHECK_AT_DUNGEON(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = 0;

    if (pWork != NULL) {
        result = fldLocalCheckDngSubRoute(pWork) & 1;
    }
    scrSetIntReturnValue(result);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CHECK_ENTRANCE_FLOOR);
INCLUDE_ASM(fldScript_FLD_CHECK_SAFE_ROOM);
INCLUDE_ASM(fldScript_FLD_CHECK_SAVE_DATA_LOAD);
s32 fldScript_FLD_START_FADE_DISABLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldLocalSetFadeDisable((fldLocalFadeWork *)pWork);
    }
    return 1;
}

#ifdef NON_MATCHING
// 14/32 words differ
s32 fldScript_FLD_START_FADE_SYNC(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL)
    {
        return true;
    }
    if ((fldLocalCheckFadeEnd(pWork) & 1) &&
        (!fldLocalCheckTaskExist(*(gfdTask **)&pWork->resource.q[15], (u64)pWork->hBtlEnd) ||
         (fldMmtMapCheckEndReady(*(gfdTask **)&pWork->resource.q[15]) & 1)))
    {
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(fldScript_FLD_START_FADE_SYNC);
#endif

s32 fldScript_FLD_START_BGM_DISABLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldLocalSetBGMDisable((fldLocalBGMWork *)pWork);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_ENTER_BY_WALK_DISABLE);
INCLUDE_ASM(fldScript_FLD_ANIM_HIT_IMMEDIATE);
INCLUDE_ASM(fldScript_FLD_CALL_EVENT_SETUP);
s32 fldScript_FLD_GET_SCRIPT_TIMING(void)
{
    scrSetIntReturnValue((s8)fldLocalAnimHitFlagGet());
    return 1;
}

INCLUDE_ASM(fldScript_PREPARE_CALL_FIELD);
INCLUDE_ASM(fldScript_PREPARE_CALL_KF_EVENT);
INCLUDE_ASM(fldScript_FLD_REQ_PRE_LOAD);
INCLUDE_ASM(fldScript_FLD_REQ_PRE_LOAD_ATDNG);
INCLUDE_ASM(scrCommand_MDL_ANIM);
INCLUDE_ASM(scrCommand_MDL_ANIM_NO_SE);
INCLUDE_ASM(fldScript_FLD_MODEL_ANIM_NEXT);
#ifdef NON_MATCHING
// 10/32 words differ
s32 scrCommand_MDL_ANIM_SYNC(void)
{
    s32 sh = scrGetIntPara(0);
    appResrcUnit *pRes;
    fldMainWork_t *pWork;

    if (sh < 0) {
        return 1;
    }
    pRes = appResrcSearchSH(sh);
    if (pRes == NULL) {
        return 1;
    }
    pWork = fldScrGetMainWork();
    if (pWork != NULL && (fldLocalIsScrSkip((fldLocalCmnScrWork *)pWork) & 1) != 0) {
        appResrcAnimationSetCurrentTime(pRes, 0, appResrcAnimationGetDuration(pRes, 0));
    }
    if (appResrcAnimationCheckEnd(pRes, 0) != 0) {
        return 1;
    }
    return 0;
}

#else
s32 scrCommand_MDL_ANIM_SYNC(void)
{
    u32 sh = scrGetIntPara(0);
    appResrcUnit *pRes;
    fldMainWork_t *pWork;
    bool bEnd;

    if ((sh & 0x80000000) == 0) {
        pRes = appResrcSearchSH(sh);
        if (pRes != NULL) {
            pWork = fldScrGetMainWork();
            if (pWork != NULL) {
                if (fldLocalIsScrSkip((fldLocalCmnScrWork *)pWork) & 1) {
                    f32 duration = appResrcAnimationGetDuration(pRes, 0);

                    appResrcAnimationSetCurrentTime(pRes, 0, duration);
                }
            }
            bEnd = appResrcAnimationCheckEnd(pRes, 0);
            if (!bEnd) {
                return 0;
            }
        }
    }
    return 1;
}

#endif

INCLUDE_ASM(scrCommand_MDL_TRACK_ADD_ANIM);
INCLUDE_ASM(fldScript_FLD_MODEL_TALK_ANIM);
INCLUDE_ASM(fldScript_FLD_TRANS_END_ANIM);
INCLUDE_ASM(fldScript_FLD_ROTATE_END_ANIM);
INCLUDE_ASM(fldScript_FLD_MODEL_ANIM_BLINK);
INCLUDE_ASM(fldScript_FLD_MODEL_CLEAR_ANIM_EFF);
INCLUDE_ASM(fldScript_FLD_MODEL_BGHELPER_TRANSLATE);
#ifdef NON_MATCHING
// 7/52 words differ
s32 fldScript_FLD_MODEL_SET_POS(void)
{
    appResrcFieldMng *pMng = fldScrGetFieldMngResrc();
    s32 sh = scrGetIntPara(0);

    if (sh >= 0)
    {
        appResrcUnit *pRes = appResrcSearchSH(sh);
        if (pRes != NULL)
        {
            _VmathVector3 pos;
            _VmathVector3 dir;
            _VmathQuat rot;
            _VmathVector3 *pPos;
            fldEditObj_t *pPoint;
            u32 index;

            if (pMng->pHitPosList != NULL &&
                (index = scrGetIntPara(1), pPoint = (fldEditObj_t *)fldPosGet(pMng->pHitPosList, index)) != NULL)
            {
                pos.x = 0.0f;
                pos.y = 0.0f;
                pos.z = 1.0f;
                fldVec3Normalize(&dir, (_VmathVector3 *)&pPoint->rotX);
                fldQuatMakeRotationArc(&rot, &pos, &dir);
                pPos = (_VmathVector3 *)&pPoint->posX;
            }
            else
            {
                pos.z = fldDefaultPcPoint->z;
                pos.x = fldDefaultPcPoint->x;
                pos.y = fldDefaultPcPoint->y;
                rot.x = 0.0f;
                rot.y = 0.0f;
                rot.z = 0.0f;
                rot.w = 1.0f;
                pPos = &pos;
            }
            fldScrResrcPoseUpdate(pRes, pPos, &rot, 1);
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_MODEL_SET_POS);
#endif

INCLUDE_ASM(fldScript_FLD_MODEL_SET_NPC_POS);
s32 fldScript_FLD_MODEL_SET_TRANSLATE(void)
{
    modelTranslate(0);
    return 1;
}

INCLUDE_ASM(modelTranslate);
s32 fldScript_FLD_MODEL_ADD_TRANSLATE(void)
{
    modelTranslate(1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MODEL_PATH_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_RELATE_TRANSLATE);
#ifdef NON_MATCHING
// 7/84 words differ
s32 fldScript_FLD_MODEL_WALK_TRANSLATE(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            fldMainWork_t *pWork = fldScrGetMainWork();

            if (pWork != NULL) {
                _VmathVector3 pos;
                _VmathVector3 *pNode;
                f32 x;
                f32 y;
                f32 z;
                f32 dx;
                f32 dy;
                f32 dz;
                f32 time;
                fldUnit_t *pUnit;

                x = scrGetFloatPara(1);
                y = scrGetFloatPara(2);
                z = scrGetFloatPara(3);
                pos.x = x;
                pos.y = y;
                pos.z = z;
                pNode = appResrcGetTranslateNode(pRes);
                dx = x - pNode->x;
                dy = y - pNode->y;
                dz = z - pNode->z;
                time = sqrtf(fmaxf(dx * dx + dy * dy + dz * dz, 0.0f));
                time = time / fldUnitGetWalkSpeed(&pWork->emyInfo.pc.unit);
                pUnit = (fldUnit_t *)fldScriptFindUnitSlot((fldScriptUnits *)pWork, pRes);
                if (pUnit != NULL && !fldUnitCheckFlag(pUnit, 0x20000)) {
                    fldUnitSetMoveSpd(pUnit, 0.0f);
                }
                fldLocalAddResTask(pWork, pRes, fldScrModelTranslateStart(pRes, &pos, time / 30.0f), 2);
            }
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_MODEL_WALK_TRANSLATE);
#endif

#ifdef NON_MATCHING
// 7/84 words differ
s32 fldScript_FLD_MODEL_RUN_TRANSLATE(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            fldMainWork_t *pWork = fldScrGetMainWork();

            if (pWork != NULL) {
                _VmathVector3 pos;
                _VmathVector3 *pNode;
                f32 x;
                f32 y;
                f32 z;
                f32 dx;
                f32 dy;
                f32 dz;
                f32 time;
                fldUnit_t *pUnit;

                x = scrGetFloatPara(1);
                y = scrGetFloatPara(2);
                z = scrGetFloatPara(3);
                pos.x = x;
                pos.y = y;
                pos.z = z;
                pNode = appResrcGetTranslateNode(pRes);
                dx = x - pNode->x;
                dy = y - pNode->y;
                dz = z - pNode->z;
                time = sqrtf(fmaxf(dx * dx + dy * dy + dz * dz, 0.0f));
                time = time / fldUnitGetRunSpeed(&pWork->emyInfo.pc.unit);
                pUnit = (fldUnit_t *)fldScriptFindUnitSlot((fldScriptUnits *)pWork, pRes);
                if (pUnit != NULL && !fldUnitCheckFlag(pUnit, 0x20000)) {
                    fldUnitSetMoveSpd(pUnit, 0.0f);
                }
                fldLocalAddResTask(pWork, pRes, fldScrModelTranslateStart(pRes, &pos, time / 30.0f), 2);
            }
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_MODEL_RUN_TRANSLATE);
#endif

INCLUDE_ASM(fldScript_FLD_MODEL_UNIT_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_DIR_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_DST_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_ADJUST_GROUND);
#ifdef NON_MATCHING
// 7/28 words differ
s32 fldScript_FLD_MODEL_SYNC_TRANSLATE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        s32 sh = scrGetIntPara(0);

        if (sh >= 0) {
            appResrcUnit *pUnit = appResrcSearchSH(sh);

            if (fldLocalResListCheck((fldResTaskList *)pWork, (s64)pUnit, 2) & 1) {
                return 0;
            }
        } else if (fldLocalResListCheck((fldResTaskList *)pWork, (s64)(appResrcUnit *)NULL, 2) & 1) {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_MODEL_SYNC_TRANSLATE);
#endif

s32 fldScript_FLD_MODEL_GET_X_TRANSLATE(void)
{
    s32 sh = scrGetIntPara(0);
    f32 x = 0.0f;

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            x = appResrcGetTranslateNode(pRes)->x;
        }
    }
    scrSetFloatReturnValue(x);
    return 1;
}

s32 fldScript_FLD_MODEL_GET_Y_TRANSLATE(void)
{
    s32 sh = scrGetIntPara(0);
    f32 y = 0.0f;

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            y = appResrcGetTranslateNode(pRes)->y;
        }
    }
    scrSetFloatReturnValue(y);
    return 1;
}

s32 fldScript_FLD_MODEL_GET_Z_TRANSLATE(void)
{
    s32 sh = scrGetIntPara(0);
    f32 z = 0.0f;

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            z = appResrcGetTranslateNode(pRes)->z;
        }
    }
    scrSetFloatReturnValue(z);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MODEL_GET_X_WORLD_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_GET_Y_WORLD_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_GET_Z_WORLD_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_GET_X_HELPER_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_GET_Y_HELPER_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_GET_Z_HELPER_TRANSLATE);
s32 fldScript_FLD_MODEL_SET_ROTATE(void)
{
    modelRotate(0);
    return 1;
}

INCLUDE_ASM(modelRotate);
s32 fldScript_FLD_MODEL_ADD_ROTATE(void)
{
    modelRotate(1);
    return 1;
}

s32 fldScript_FLD_MODEL_POINT_ROTATE(void)
{
    s32 resId = scrGetIntPara(0);
    appResrcUnit *pRes;
    _VmathVector3 pos;
    f32 x;
    f32 y;
    f32 z;
    s32 duration;

    if (resId < 0) {
        pRes = NULL;
    } else {
        pRes = appResrcSearchSH(resId);
    }
    x = scrGetFloatPara(1);
    y = scrGetFloatPara(2);
    z = scrGetFloatPara(3);
    pos.x = x;
    pos.y = y;
    pos.z = z;
    duration = scrGetIntPara(4);
    if (pRes != NULL) {
        resrcPointRotate(pRes, &pos, duration);
    }
    return 1;
}

INCLUDE_ASM(resrcPointRotate);
s32 fldScript_FLD_MODEL_ORIENT_ROTATE(void)
{
    appResrcUnit *pSrc;
    appResrcUnit *pDst;
    s32 duration;
    s32 srcSh = scrGetIntPara(0);
    s32 dstSh;

    if (srcSh >= 0) {
        pSrc = appResrcSearchSH(srcSh);
    } else {
        pSrc = NULL;
    }
    dstSh = scrGetIntPara(1);
    if (dstSh >= 0) {
        pDst = appResrcSearchSH(dstSh);
    } else {
        pDst = NULL;
    }
    duration = scrGetIntPara(2);
    if (pSrc == pDst) {
        return 1;
    }
    if (pSrc != NULL && pDst != NULL) {
        resrcPointRotate(pSrc, appResrcGetTranslateNode(pDst), duration);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MODEL_UNIT_ROTATE);
INCLUDE_ASM(fldScript_FLD_MODEL_UNIT_POINT_ROTATE);
s32 fldScript_FLD_MODEL_SYNC_ROTATE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    appResrcUnit *pRes = NULL;

    if (pWork != NULL) {
        s32 sh = scrGetIntPara(0);

        if (sh >= 0) {
            pRes = appResrcSearchSH(sh);
        }
        if (fldLocalResListCheck(pWork, pRes, 1) & 1) {
            return 0;
        }
    }
    return 1;
}

s32 fldScript_FLD_MODEL_GET_X_ROTATE(void)
{
    s32 sh = scrGetIntPara(0);
    f32 angle = 0.0f;

    if (sh >= 0) {
        appResrcUnit *pUnit = appResrcSearchSH(sh);

        if (pUnit != NULL) {
            angle = fldMiscGetEulerX(appResrcGetRotateNode(pUnit)) * 57.29578f;
        }
    }
    scrSetFloatReturnValue(angle);
    return 1;
}

s32 fldScript_FLD_MODEL_GET_Y_ROTATE(void)
{
    s32 sh = scrGetIntPara(0);
    f32 angle = 0.0f;

    if (sh >= 0) {
        appResrcUnit *pUnit = appResrcSearchSH(sh);

        if (pUnit != NULL) {
            angle = fldMiscGetEulerY(appResrcGetRotateNode(pUnit)) * 57.29578f;
        }
    }
    scrSetFloatReturnValue(angle);
    return 1;
}

s32 fldScript_FLD_MODEL_GET_Z_ROTATE(void)
{
    s32 sh = scrGetIntPara(0);
    f32 angle = 0.0f;

    if (sh >= 0) {
        appResrcUnit *pUnit = appResrcSearchSH(sh);

        if (pUnit != NULL) {
            angle = fldMiscGetEulerZ(appResrcGetRotateNode(pUnit)) * 57.29578f;
        }
    }
    scrSetFloatReturnValue(angle);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MODEL_SET_SCALE);
s32 scrCommand_MDL_VISIBLE(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            char visible = scrGetIntPara(1) != 0;
            fldMainWork_t *pWork = fldScrGetMainWork();
            gfdTask *pTask = fldScrModelVisibleStart(pRes, visible, 0.0f);

            fldLocalAddResTask(pWork, pRes, pTask, 3);
        }
    }
    return 1;
}

s32 fldScript_FLD_MODEL_SET_VISIBLE(void)
{
    s32 resId = scrGetIntPara(0);

    if (resId >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(resId);

        if (pRes != NULL) {
            bool bVisible = scrGetIntPara(1) != 0;
            f32 duration = (f32)scrGetIntPara(2) / 30.0f;
            fldMainWork_t *pWork = fldScrGetMainWork();
            gfdTask *pTask = fldScrModelVisibleStart(pRes, bVisible, duration);

            fldLocalAddResTask(pWork, pRes, pTask, 3);
        }
    }
    return 1;
}

#ifdef NON_MATCHING
// 7/28 words differ
s32 fldScript_FLD_MODEL_SYNC_VISIBLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        s32 sh = scrGetIntPara(0);

        if (sh >= 0) {
            appResrcUnit *pUnit = appResrcSearchSH(sh);

            if (fldLocalResListCheck((fldResTaskList *)pWork, (s64)pUnit, 3) & 1) {
                return 0;
            }
        } else if (fldLocalResListCheck((fldResTaskList *)pWork, (s64)(appResrcUnit *)NULL, 3) & 1) {
            return 0;
        }
    }
    return 1;
}

#else
s32 fldScript_FLD_MODEL_SYNC_VISIBLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork)
    {
        s32 sh = scrGetIntPara(0);
        appResrcUnit *pUnit = NULL;

        if (sh >= 0)
        {
            pUnit = appResrcSearchSH(sh);
        }
        if (fldLocalResListCheck(pWork, pUnit, 3))
        {
            return 0;
        }
    }
    return 1;
}

#endif

s32 fldScript_FLD_MODEL_GET_DISTANCE(void)
{
    appResrcUnit *pResA;
    f32 distance;
    s32 idA = scrGetIntPara(0);
    s32 idB;

    if (idA < 0) {
        pResA = NULL;
        idB = scrGetIntPara(1);
        distance = 0.0f;
    } else {
        pResA = appResrcSearchSH(idA);
        idB = scrGetIntPara(1);
        distance = 0.0f;
    }
    if (idB >= 0) {
        appResrcUnit *pResB = appResrcSearchSH(idB);
        if (pResA && pResB) {
            _VmathVector3 *pPosB = appResrcGetTranslateNode(pResB);
            _VmathVector3 *pPosA = appResrcGetTranslateNode(pResA);
            f32 dx = pPosB->x - pPosA->x;
            f32 dy = pPosB->y - pPosA->y;
            f32 dz = pPosB->z - pPosA->z;
            distance = __builtin_sqrtf(__builtin_fmaxf(((dx * dx) + (dy * dy)) + (dz * dz), 0.0f));
        }
    }
    scrSetFloatReturnValue(distance);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MODEL_GET_DIFF_X_ANGLE);
INCLUDE_ASM(fldScript_FLD_MODEL_GET_DIFF_Y_ANGLE);
s32 fldScript_FLD_MODEL_GET_DIFF_Z_ANGLE(void)
{
    scrSetFloatReturnValue(0.0f);
    return 1;
}

s32 fldScript_FLD_MODEL_LOADSYNC(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            if (!fldScrModelLoadSync(pRes)) {
                return 0;
            }
            scrSetIntReturnValue(pRes->scriptId);
        }
    }
    return 1;
}

s32 fldScript_FLD_MODEL_FREE(void)
{
    s32 shId = scrGetIntPara(0);

    if (shId >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(shId);

        if (pRes != NULL) {
            appResrcUnit *pFieldMng = fldScrGetFieldMngResrc();
            u32 kind = pRes->resId >> 58;

            if (kind <= 16) {
                if ((1 << kind) & 0xEC) {
                    appResrcModelClearLookAt(pRes);
                    appResrcFieldMngDisconnectObj(pFieldMng, (s64)pRes);
                } else if (kind != 13) {
                    if (kind == 16) {
                        appResrcFieldMngDisconnectObj(pFieldMng, (s64)pRes);
                    }
                } else {
                    appResrcFieldObjDisconnect(pRes);
                }
            }
            fldResourceReleaseRes(pRes);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MODEL_ADDMOTION_LOAD);
INCLUDE_ASM(fldScript_FLD_MODEL_TYPMOTION_LOAD);
INCLUDE_ASM(fldScript_FLD_MODEL_COPY_POSE_ANIM);
s32 fldScript_FLD_MODEL_TRANSLATION_KEY(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pUnit = appResrcSearchSH(sh);

        if (pUnit != NULL) {
            fldMainWork_t *pWork = fldScrGetMainWork();

            if (pWork != NULL) {
                fldLocalAddResTask(pWork, pUnit, fldScrModelTranslationKeyStart(pUnit), 4);
            }
        }
    }
    return 1;
}

#ifdef NON_MATCHING
// 2/88 words differ
s32 fldScript_FLD_MODEL_CLONE_ADDMOTION(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    appResrcUnit *pRes;
    appResrcUnit *pClone;
    gfdTask *pTask;
    s32 sh;
    s32 num;
    s32 idx;

    if (pWork == NULL) {
        scrSetIntReturnValue(-1);
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        if (fldLocalIsCrsFadeEnded(pWork)) {
            pClone = fldScrModelCloneAddMotionGetResrc(NULL);
        } else {
            pClone = fldScrModelCloneAddMotionGetResrc(*(gfdTask **)&pWork->resource.q[4]);
        }
        if (pClone == NULL) {
            return 0;
        }
        scrSetIntReturnValue(pClone->scriptId);
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        return 1;
    }
    sh = scrGetIntPara(0);
    pRes = sh >= 0 ? appResrcSearchSH(sh) : NULL;
    num = ((fldLocalMainThiefWork *)pWork)->num;
    idx = -1;
    for (s32 i = 0; i < num; i++) {
        appResrcUnit *pUnit;

        if (i == 0) {
            pUnit = (appResrcUnit *)fldLocalGetPCResrc(pWork);
        } else {
            pUnit = (appResrcUnit *)fldLocalGetResUnit(pWork, i - 1);
        }
        if (pUnit != NULL && !(pUnit->stat & 0x80000)) {
            pUnit = NULL;
        }
        if (pUnit == pRes) {
            idx = i;
            break;
        }
        num = ((fldLocalMainThiefWork *)pWork)->num;
    }
    pTask = fldScrModelCloneAddMotionStart(pRes, scrGetIntPara(1), 0, idx);
    *(gfdTask **)&pWork->resource.q[4] = pTask;
    pWork->crsFadeUID = pTask->uid;
    return 0;
}

#else
INCLUDE_ASM(fldScript_FLD_MODEL_CLONE_ADDMOTION);
#endif

INCLUDE_ASM(fldScript_FLD_MODEL_CLONE_TYPMOTION);
INCLUDE_ASM(fldScript_FLD_MODEL_REVERT_ADDMOTION);
INCLUDE_ASM(fldScript_FLD_MODEL_ATTACH_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_DETACH_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_MODEL_ATTACH_ROTATE);
INCLUDE_ASM(fldScript_FLD_MODEL_DETACH_ROTATE);
INCLUDE_ASM(fldScript_FLD_MODEL_SET_RIPPLE_EFF);
INCLUDE_ASM(fldScript_FLD_MODEL_SET_SPOUT_EFF);
#ifdef NON_MATCHING
// 27/56 words differ
s32 fldScript_FLD_PC_MODEL_CHANGE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    gfdTask *pTask;

    if (pWork == NULL) {
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        if (!fldLocalIsCrsFadeEnded(pWork)) {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        if (pWork->unitNum >= 1) {
            s64 i = 0;

            do {
                fldUnitSetFlag(pWork->units[i], 0x400);
                i++;
            } while (i < pWork->unitNum);
        }
        return 1;
    }
    pTask = fldLocalResrcChange(pWork);
    if (pTask != NULL) {
        pWork->resource.q[4] = (s64)pTask;
        pWork->crsFadeUID = pTask->uid;
    }
    return 0;
}

#else
s32 fldScript_FLD_PC_MODEL_CHANGE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    if (pWork != NULL)
    {
        if (!scrGetScriptTimer())
        {
            gfdTask *pTask = fldLocalResrcChange(pWork);
            if (pTask != NULL)
            {
                pWork->resource.q[4] = (s64)pTask;
                pWork->crsFadeUID = pTask->uid;
            }
            return 0;
        }
        if (!fldLocalIsCrsFadeEnded(pWork))
        {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        for (s64 i = 0; i < pWork->unitNum; i++)
        {
            fldUnitSetFlag(pWork->units[i], 0x400);
        }
    }
    return 1;
}

#endif

#ifdef NON_MATCHING
// 35/56 words differ
s32 fldScript_FLD_PC_WEAPON_CHANGE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    gfdTask *pTask;

    if (pWork == NULL) {
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        if (!fldLocalIsCrsFadeEnded(pWork)) {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        if (pWork->unitNum >= 1) {
            s64 i = 0;

            do {
                fldUnitSetFlag(pWork->units[i++], 0x400);
            } while (i < pWork->unitNum);
        }
        return 1;
    }
    pTask = fldLocalResChgCreate((fldLocalResChgOwner *)pWork);
    if (pTask != NULL) {
        pWork->resource.q[4] = (s64)pTask;
        pWork->crsFadeUID = pTask->uid;
        return 0;
    }
    return pTask;
}

#else
s32 fldScript_FLD_PC_WEAPON_CHANGE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    if (pWork != NULL)
    {
        if (!scrGetScriptTimer())
        {
            gfdTask *pTask = fldLocalResChgCreate((fldLocalResChgOwner *)pWork);
            if (pTask != NULL)
            {
                pWork->resource.q[4] = (s64)pTask;
                pWork->crsFadeUID = pTask->uid;
            }
            return 0;
        }
        if (!fldLocalIsCrsFadeEnded(pWork))
        {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        for (s64 i = 0; i < pWork->unitNum; i++)
        {
            fldUnitSetFlag(pWork->units[i], 0x400);
        }
    }
    return 1;
}

#endif

s32 fldScript_FLD_PC_MODEL_SET_POS(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL) {
        return 1;
    }
    fldLocalSetPcPoseByIndex(pWork, scrGetIntPara(0));
    fldLocalSetPartyPos(pWork);
    fldLocalLoadPoseBuf(pWork);
    fldScrSetAfterTranslation(1);
    if (fldLocalCheckMajor22(pWork)) {
        fldCameraSetMode(*(gfdTask **)&pWork->resource.q[1], fldLocalGetDefaultCamPreset((fldLocalStateWork *)pWork));
    }
    if (fldCameraModeGet(*(gfdTask **)&pWork->resource.q[1]) == 0) {
        fldCameraSetBehind(*(gfdTask **)&pWork->resource.q[1]);
    }
    return 1;
}

s32 fldScript_FLD_PC_MODEL_SET_DNG_POS(void)
{
    fldMainWork_t *pWork;
    fldMainWork_t *pMain;
    fldHitSearch *pSearch;
    appResrcUnit *pRes;
    appResrcBltProp *pBg;
    u32 *pPlace;

    pWork = fldScrGetMainWork();
    if (pWork == NULL)
    {
        return 1;
    }
    pSearch = pWork->pHitSearch;
    if (!pSearch->isFound)
    {
        return 1;
    }
    pRes = fldLocalGetPosBGResrc(pWork, (_VmathVector3 *)fldUnitGetRotation(&pWork->emyInfo.pc.unit));
    pBg = (pRes->resId >> 58 == 12) ? (appResrcBltProp *)pRes : NULL;
    pPlace = fldPosSerchHitTbl(pBg->pNode, pSearch);
    if (pPlace == NULL)
    {
        return 1;
    }
    pMain = fldScrGetMainWork();
    fldLocalSetPcPoseByDir(pMain, (fldLocalPlace *)pPlace);
    fldLocalSetPartyPos(pMain);
    fldLocalLoadPoseBuf(pMain);
    fldScrSetAfterTranslation(1);
    if (fldCameraModeGet(*(gfdTask **)&pMain->resource.q[1]) == 0)
    {
        fldCameraSetBehind(*(gfdTask **)&pMain->resource.q[1]);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PC_MODEL_ACTION);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_REQ_ACTION);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_SYNC_ACTION);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_REQ_WIRE_MOVE);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_SYNC_WIRE_MOVE);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_SET_WIRE_SPEED);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_REQ_WIRE_ANIM);
s32 fldScript_FLD_PC_MODEL_LOOK_AROUND(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        if (!scrGetScriptTimer()) {
            return 0;
        }
        fldPCReqLookAround((fldPCLookAround_t *)&pWork->emyInfo.pc.unit, scrGetIntPara(0));
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PC_MODEL_LOOK_FRONT);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_SET_GLIMPSE);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_SET_FLOATING);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_MOVE_FLOATING);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_SYNC_FLOATING);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_SET_PASS_GATE);
INCLUDE_ASM(fldScript_FLD_PC_MODEL_PERSONAL);
INCLUDE_ASM(fldScript_FLD_PC_SET_MOVE_SPEED);
INCLUDE_ASM(fldScript_FLD_PC_GET_BAG_TYPE);
s32 fldScript_FLD_PC_GET_RESHND(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();
    appResrcUnit *pUnit = NULL;
    s32 resId = -1;

    if (pWork != NULL)
    {
        if (index != 0)
        {
            pUnit = (appResrcUnit *)fldLocalGetResUnit(pWork, index - 1);
        }
        else
        {
            pUnit = (appResrcUnit *)fldLocalGetPCResrc(pWork);
        }
        if (pUnit != NULL && ((u8)(pUnit->stat >> 16) & 8) != 0)
        {
            resId = pUnit->scriptId;
        }
    }
    scrSetIntReturnValue(resId);
    return 1;
}

s32 fldScript_FLD_PC_GET_CURRENT_RESHND(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();
    appResrcUnit *pUnit;
    s64 slot;

    if (pWork != NULL) {
        pUnit = fldResourceGetSlot(*(gfdTask **)&pWork->resource.q[0], index);
        if (pUnit == NULL) {
            if (index != 0) {
                slot = (s64)index - 1;
                if (fldUnitCheckValid((fldUnit_t *)&pWork->emyInfo.partyRes[slot])) {
                    pUnit = pWork->emyInfo.partyRes[slot].pRes;
                    if (pUnit == NULL) {
                        goto none;
                    }
                } else {
                    pUnit = pWork->emyInfo.party[slot].info.pRes;
                    if (pUnit == NULL) {
                        goto none;
                    }
                }
            } else {
                pUnit = (appResrcUnit *)fldLocalGetPCResrc(pWork);
                if (pUnit == NULL) {
                    goto none;
                }
            }
            if (!(((u8)(pUnit->stat >> 16)) & 8)) {
                goto none;
            }
        }
        scrSetIntReturnValue(pUnit->scriptId);
        return 1;
    }
none:
    scrSetIntReturnValue(-1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PC_ID_GET_RESHND);
INCLUDE_ASM(fldScript_FLD_PC_ID_GET_CURRENT_RESHND);
INCLUDE_ASM(fldScript_FLD_PC_GET_ID);
s32 fldScript_FLD_PC_ID_CHECK_RESHND(void)
{
    u16 id = scrGetIntPara(1);
    s32 sh = scrGetIntPara(0);
    s32 ret = 0;

    if (sh >= 0) {
        appResrcUnit *pUnit = appResrcSearchSH(sh);

        if (pUnit != NULL) {
            ret = id == (u16)(pUnit->resId >> 20);
        }
    }
    scrSetIntReturnValue(ret);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PC_COVER_RUN);
INCLUDE_ASM(fldScript_FLD_PC_SYNC_COVER_RUN);
INCLUDE_ASM(fldScript_FLD_PTY_MODEL_SET_STD_POS);
INCLUDE_ASM(fldScript_FLD_PTY_MODEL_SET_RND_POS);
INCLUDE_ASM(fldScript_FLD_PTY_MODEL_SET_LINE_POS);
INCLUDE_ASM(fldScript_FLD_PTY_MODEL_SET_HIDE);
INCLUDE_ASM(fldScript_FLD_PTY_MODEL_SET_PAUSE);
INCLUDE_ASM(fldScript_FLD_PTY_MODEL_SET_VISIBLE);
INCLUDE_ASM(fldScript_FLD_PTY_MODEL_SYNC_VISIBLE);
INCLUDE_ASM(fldScript_FLD_PTY_FOLLOW_ENABLE);
INCLUDE_ASM(fldScript_FLD_PTY_ADD_BUF);
INCLUDE_ASM(fldScript_FLD_PTY_RESET_BUF);
INCLUDE_ASM(fldScript_FLD_ALLY_SET_POINT_ROT);
INCLUDE_ASM(fldScript_FLD_ALLY_SET_ORIENT_ROT);
INCLUDE_ASM(fldScript_FLD_ALLY_SET_WAIT);
INCLUDE_ASM(fldScript_FLD_ALLY_WEAPON_SETUP);
INCLUDE_ASM(fldScript_FLD_PC_OFS_TRANSLATE);
INCLUDE_ASM(fldScript_FLD_CAR_ADD_ENGINE_SE);
INCLUDE_ASM(fldScript_FLD_CAR_ENGINE_SE_ENABLE);
#ifdef NON_MATCHING
// 37/56 words differ
s32 fldScript_FLD_EMY_MODEL_SET_VISIBLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        s32 visible = scrGetIntPara(0);
        f32 duration = (f32)scrGetIntPara(1) / 30.0f;
        fldMainEnemySlot *pSlot = &pWork->emyInfo.enemy[0];
        s64 count;

        for (count = 20; count != 0; count--, pSlot++)
        {
            if (!fldUnitCheckValidAndFlagged((fldPartySlot *)pSlot))
            {
                continue;
            }
            if (fldUnitIsHidden((fldUnitVisibleFlags *)pSlot) & 1)
            {
                continue;
            }
            if (!fldEnemyCheckVision((fldEnemyAi *)pSlot))
            {
                continue;
            }
            appResrcUnit *pRes = pSlot->unit.pRes;
            fldMainWork_t *pMain = fldScrGetMainWork();

            fldLocalAddResTask(pMain, pRes, fldScrModelVisibleStart(pRes, visible != 0, duration), 3);
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_EMY_MODEL_SET_VISIBLE);
#endif

INCLUDE_ASM(fldScript_FLD_EMY_MODEL_SYNC_VISIBLE);
INCLUDE_ASM(fldScript_FLD_EMY_MODEL_GET_SCALE);
s32 fldScript_FLD_NPC_MODEL_LOAD(void)
{
    u32 major = scrGetIntPara(0);
    u32 minor = scrGetIntPara(1);
    u32 sub = scrGetIntPara(2);
    appResrcUnit *pRes = appResrcRequestFormNpcModel(5, 2, ResrcGetUID(5), major, minor, sub);

    appResrcModelSetLoadedFlag(pRes);
    appResrcModelChangeAnimation(pRes, 2, 200, -1, -1);
    scrSetIntReturnValue(pRes->scriptId);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_TBLID_LOAD);
s32 fldScript_FLD_NPC_MODEL_LOAD_BASE(void)
{
    u32 major = scrGetIntPara(0);
    u32 minor = scrGetIntPara(1);
    u32 sub = scrGetIntPara(2);
    s32 anim = scrGetIntPara(3);
    appResrcUnit *pRes = appResrcRequestFormNpcModel(5, 2, ResrcGetUID(5), major, minor, sub);

    appResrcModelSetLoadedFlag(pRes);
    appResrcModelChangeAnimation(pRes, 2, anim, -1, -1);
    scrSetIntReturnValue(pRes->scriptId);
    return 1;
}

s32 fldScript_FLD_NPC_SYNC(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        return appResrcFieldMngSyncNpcMesh(*(appResrcUnit **)&pWork->resource.q[53]) & 1;
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_FBN_SYNC);
INCLUDE_ASM(fldScript_FLD_NPC_FBN_FADE_SYNC);
s32 fldScript_FLD_NPC_GET_RESHND(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        scrSetIntReturnValue(pWork->pNpcReloadRes->scriptId);
    } else {
        scrSetIntReturnValue(-1);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_SEARCH_RESHND);
INCLUDE_ASM(fldScript_FLD_NPC_SEARCH_RESHND2);
INCLUDE_ASM(fldScript_FLD_NPCID_SEARCH_RESHND);
INCLUDE_ASM(fldScript_FLD_NPCID_SEARCH_RESHND2);
INCLUDE_ASM(fldScript_FLD_FBNID_TO_NPCID);
INCLUDE_ASM(fldScript_FLD_NPC_RESET_FBNID_POS);
s32 fldScript_FLD_NPC_REMOVE(void)
{
    u32 scriptID = scrGetIntPara(0);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    if (pFieldMng != NULL && pFieldMng->pNpcMng != NULL) {
        fldMainWork_t *pWork;

        fldNpcCtrlRemoveResource(pFieldMng->pNpcMng, scriptID);
        pWork = fldScrGetMainWork();
        if (pWork != NULL && pWork->bgBit.q[53] != 0) {
            fldPanelRoadmapSetup(*(gfdTask **)&pWork->bgBit.q[53]);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_UNDISP);
INCLUDE_ASM(fldScript_FLD_NPC_SET_DEFMOTION);
INCLUDE_ASM(fldScript_FLD_NPC_EMOTE_ANIM);
INCLUDE_ASM(fldScript_FLD_NPC_CANCEL_ENGULF);
INCLUDE_ASM(fldScript_FLD_NPC_VISIBLE_ALL);
INCLUDE_ASM(fldScript_FLD_NPC_SET_RADIUS);
s32 fldScript_FLD_NPC_CHECK_CHASE(void)
{
    u32 scriptID = scrGetIntPara(0);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();
    s32 result = 0;

    if (pFieldMng != NULL && pFieldMng->pNpcMng != NULL) {
        result = fldNpcCtrlCheckChaseStat(pFieldMng->pNpcMng, scriptID) & 1;
    }
    scrSetIntReturnValue(result);
    return 1;
}

s32 fldScript_FLD_NPC_STOP_CHASE(void)
{
    u32 scriptID = scrGetIntPara(0);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    if (pFieldMng != NULL && pFieldMng->pNpcMng != NULL) {
        fldNpcCtrlStopChaser(pFieldMng->pNpcMng, scriptID);
    }
    return 1;
}

s32 fldScript_FLD_NPC_START_CHASE(void)
{
    u32 scriptID = scrGetIntPara(0);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    if (pFieldMng != NULL && pFieldMng->pNpcMng != NULL) {
        fldNpcCtrlStartChaser(pFieldMng->pNpcMng, scriptID);
    }
    return 1;
}

s32 fldScript_FLD_NPC_SET_LOOKAT(void)
{
    u32 scriptID = scrGetIntPara(0);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    if (pFieldMng != NULL && pFieldMng->pNpcMng != NULL) {
        fldNpcCtrlSetLookAt(pFieldMng->pNpcMng, scriptID, scrGetIntPara(1) != 0);
    }
    return 1;
}

s32 fldScript_FLD_NPC_GET_DISTANCE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 distance = 0;

    if (pWork != NULL) {
        _VmathQuat *pPos = fldUnitGetRotation(&pWork->emyInfo.pc.unit);
        _VmathVector3 *pNode = appResrcGetTranslateNode(*(appResrcUnit **)&pWork->unk17008[232]);
        f32 dx = pPos->x - pNode->x;
        f32 dy = pPos->y - pNode->y;
        f32 dz = pPos->z - pNode->z;

        distance = sqrtf(fmaxf(dx * dx + dy * dy + dz * dz, 0.0f));
    }
    scrSetIntReturnValue(distance);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_SET_RUNSTATE);
INCLUDE_ASM(fldScript_FLD_NPC_SET_RUNSTATE2);
s64 fldScript_FLD_NPC_SET_EFFECT_TARGET(void)
{
    s32 id = scrGetIntPara(0);
    s32 flag = scrGetIntPara(1);
    appResrcFieldMng *pMng = fldScrGetFieldMngResrc();

    if (pMng != NULL && pMng->pNpcMng != NULL)
    {
        fldNpcSetEffectTarget(pMng->pNpcMng, id, flag != 0);
    }
    return 1;
}

#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 fldScript_FLD_NPC_LOOKAT_DISABLE(void)
{
    s32 id = scrGetIntPara(0);
    s32 flag = scrGetIntPara(1);
    appResrcFieldMng *pMng = fldScrGetFieldMngResrc();

    if (pMng != NULL && pMng->pNpcMng != NULL)
    {
        fldNpcSetLookAtFlag(pMng->pNpcMng, id, flag != 0);
    }
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_NPC_LOOKAT_DISABLE);
#endif

INCLUDE_ASM(fldScript_FLD_NPC_LOOKAT_DISABLE_FBNID);
INCLUDE_ASM(fldScript_FLD_NPC_TALKICON_FORCEDISP_FBNID);
INCLUDE_ASM(fldScript_FLD_NPC_TALKICON_UNDISP_FBNID);
INCLUDE_ASM(fldScript_FLD_NPC_TALK_DISABLE_FBNID);
INCLUDE_ASM(fldScript_FLD_NPC_SHADOWCAST_FBNID);
INCLUDE_ASM(fldScript_FLD_NPC_GREETING_DISABLE_FBNID);
INCLUDE_ASM(fldScript_FLD_NPC_SEPARATEOFF_MESH);
INCLUDE_ASM(fldScript_FLD_NPC_ATTACH_MODEL);
INCLUDE_ASM(fldScript_FLD_NPC_NEAR_PAUSE_DISABLE_FBNID);
s32 fldScript_FLD_ENEMY_MODEL_LOAD(void)
{
    u16 major = scrGetIntPara(0);
    u16 uid = ResrcGetUID(6);
    appResrcUnit *pRes = appResrcRequest(6, 2, uid, major, 0);

    appResrcModelSetupAnimation(pRes, 0, -1, -1);
    appResrcHoldSetFlag100(pRes, 1);
    appResrcSetModelMotionSE(pRes, 1);
    scrSetIntReturnValue(pRes->scriptId);
    return 1;
}

s32 fldScript_FLD_SYMBOL_MODEL_LOAD(void)
{
    u16 major = scrGetIntPara(0);
    u16 uid = ResrcGetUID(7);
    appResrcUnit *pRes = appResrcRequest(7, 2, uid, major, 0);

    scrSetIntReturnValue(pRes->scriptId);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PERSONA_MODEL_LOAD);
s32 fldScript_FLD_OBJ_MODEL_LOAD(void)
{
    u16 major = scrGetIntPara(0);
    u16 minor = scrGetIntPara(1);
    fldMainWork_t *pWork = fldScrGetMainWork();
    appResrcUnit *pRes;
    appResrcEditObj *pObj;

    if (pWork != NULL && (pRes = fldResourceSearchCache(pWork->resource.pFieldTask, 13, major, minor, 0)) != NULL)
    {
        fldResourceRemoveCache(pWork->resource.pFieldTask, 13, major, minor, 0);
    }
    else
    {
        pRes = appResrcRequest(13, 2, fldResIdEditObjAllocNewId(), major, minor);
        if (pRes == NULL)
        {
            pObj = NULL;
            goto set;
        }
    }
    pObj = (pRes->resId >> 58 == 13) ? (appResrcEditObj *)pRes : NULL;
set:
    pObj->pItemHolder = 0;
    pObj->holdState = 0;
    pObj->objFlags |= 0x2000;
    scrSetIntReturnValue(pRes->scriptId);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_OBJ_MODEL_LOAD_UID);
INCLUDE_ASM(fldScript_FLD_OBJ_MODEL_LOADSYNC);
INCLUDE_ASM(fldScript_FLD_OBJ_MODEL_LINKBG);
s32 fldScript_FLD_OBJ_MODEL_COLLIS(void)
{
    u32 id = scrGetIntPara(0);
    appResrcUnit *pRes;

    if ((id & 0x80000000) != 0)
    {
        return 1;
    }
    pRes = appResrcSearchSH(id);
    if (pRes == NULL)
    {
        return 1;
    }
    if (fldScrGetMainWork() == NULL)
    {
        return 1;
    }
    if (scrGetIntPara(1) != 0)
    {
        appResrcFieldObjectCreateBulletObject(pRes);
        return 1;
    }
    appResrcFieldObjectRemoveBulletObject(pRes);
    return 1;
}

s32 fldScript_FLD_OBJ_GET_RESHND(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        scrSetIntReturnValue(*(s32 *)(((fldProcCommonScriptWork *)pWork)->scriptActive + 8));
    } else {
        scrSetIntReturnValue(-1);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_OBJ_SET_ALPHA);
s32 fldScript_FLD_OBJ_CNV_RESHND(void)
{
    s32 uid = scrGetIntPara(0);
    appResrcUnit *pRes = fldResIdSearchFromUid(uid);

    if (pRes == NULL) {
        pRes = (appResrcUnit *)appResrcFieldRequestChildObj(fldScrGetFieldMngResrc(), uid);
    }
    scrSetIntReturnValue(pRes->scriptId);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_OBJ_SEARCH_RESHND);
INCLUDE_ASM(fldScript_FLD_OBJ_POL_RELOAD);
s32 fldScript_FLD_CAMERA_LOCK(void)
{
    fldCameraLockField(1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CAMERA_UNLOCK);
INCLUDE_ASM(fldScript_FLD_CAMERA_CHECK_LOCK);
s32 fldScript_FLD_CAMERA_BEHIND_LOCK(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pCamera = pWork->resource.tasks.pCameraTask;

        if (pCamera != NULL) {
            fldCameraSetBehindLockState(pCamera, true);
        }
    }
    return 1;
}

s32 fldScript_FLD_CAMERA_BEHIND_UNLOCK(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pCamera = *(gfdTask **)&pWork->resource.q[1];

        if (pCamera != NULL) {
            fldCameraSetBehindLockState(pCamera, false);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CAMERA_INTERP);
INCLUDE_ASM(fldScript_FLD_CAMERA_INTERP_SMOOTH);
INCLUDE_ASM(fldScript_FLD_CAMERA_INTERP_ASYNC);
INCLUDE_ASM(gfdMatrix4Inverse_2);
INCLUDE_ASM(fldScriptQuatFromMatrix);
INCLUDE_ASM(fldScript_FLD_CAMERA_LOOKAT_INTERP);
INCLUDE_ASM(fldScript_FLD_CAMERA_TUMBLE_INTERP);
s32 fldScript_FLD_CAMERA_FOVY_INTERP(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldTaskSlot *pSlot = &pWork->effectTasks[-3];
        fldCameraInterpStartArg arg;
        gfdTask *pTask;

        if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1)
        {
            return 0;
        }
        gfdDevMemSetZero(&arg, sizeof(arg));
        fldCameraMakeInterpSParam((fldCameraInterpParam_t *)&arg);
        arg.posX = arg.baseX;
        arg.posY = arg.baseY;
        arg.posZ = arg.baseZ;
        arg.quatX = arg.rotX;
        arg.quatY = arg.rotY;
        arg.quatZ = arg.rotZ;
        arg.quatW = arg.rotW;
        arg.fovy = scrGetFloatPara(0);
        arg.time = (f32)scrGetIntPara(1) / 30.0f;
        pTask = fldCameraInterpStart(*(gfdTask **)&pWork->resource.q[1], &arg);
        pSlot->pTask = pTask;
        if (pTask != NULL)
        {
            pSlot->taskUid = pTask->uid;
        }
        if (*(gfdTask **)&pWork->resource.q[1] != NULL)
        {
            fldCameraClearLockStore(*(gfdTask **)&pWork->resource.q[1]);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CAMERA_SET_FOVY);
s32 fldScript_FLD_CAMERA_SYNC_INTERP(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL)
    {
        return 1;
    }
    fldTaskSlot *pSlot = &pWork->effectTasks[-3];

    if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid))
    {
        return 0;
    }
    pSlot->taskUid = 0;
    pSlot->pTask = NULL;
    return 1;
}

#ifdef NON_MATCHING
// 47/116 words differ
s32 fldScript_FLD_CAMERA_SET_FIXED(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        if (*(gfdTask **)&pWork->resource.q[1] != NULL)
        {
            _VmathVector3 lookAt;
            f32 fixedPos[3];
            f32 posX = scrGetFloatPara(0);
            f32 posY = scrGetFloatPara(1);
            f32 posZ = scrGetFloatPara(2);
            f32 atX = scrGetFloatPara(3);
            f32 atY = scrGetFloatPara(4);
            f32 atZ = scrGetFloatPara(5);
            f32 atW = scrGetFloatPara(6);

            fixedPos[0] = posX;
            fixedPos[1] = posY;
            fixedPos[2] = posZ;
            lookAt.x = atX;
            lookAt.y = atY;
            lookAt.z = atZ;
            lookAt.w = atW;
            fldCameraSetMode(*(gfdTask **)&pWork->resource.q[1], 5);
            fldCameraSetFixedPos(*(gfdTask **)&pWork->resource.q[1], fixedPos);
            fldCameraSetLookAtPos(*(gfdTask **)&pWork->resource.q[1], &lookAt);
            fldCameraResetCollisParam(*(gfdTask **)&pWork->resource.q[1]);
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_CAMERA_SET_FIXED);
#endif

INCLUDE_ASM(fldScript_FLD_CAMERA_SET_FIXED_INTERP);
INCLUDE_ASM(fldScript_FLD_CAMERA_SET_FIXED_REVERT);
INCLUDE_ASM(fldScript_FLD_CAMERA_SET_FIXED_COLLIS);
INCLUDE_ASM(fldScript_FLD_CAMERA_SET_PARAM);
s32 fldScript_FLD_CAMERA_RESET_PARAM(void)
{
    s32 frames = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pCamera = *(gfdTask **)&pWork->resource.q[1];

        if (pCamera != NULL) {
            if (frames >= 1) {
                fldCameraSetLerp(pCamera);
                fldCameraSetLerpDuration(*(gfdTask **)&pWork->resource.q[1], (f32)frames / 30.0f);
                pCamera = *(gfdTask **)&pWork->resource.q[1];
            }
            fldCameraPreset(pCamera, fldLocalGetDefaultCamMode(pWork));
            fldCameraSetFovyDefaultImd(*(gfdTask **)&pWork->resource.q[1]);
        }
    }
    return 1;
}


char checkRotateCamera(fldMainWork_t *pWork, s32 frame)
{
    fldMainWork_t *pMain = fldScrGetMainWork();

    if (pMain != NULL) {
        fldCameraResetTargetPos(*(gfdTask **)&pMain->resource.q[1]);
        fldPCResetBufferState(*(gfdTask **)&pMain->resource.q[0]);
        cameraUpdate(*(fldPcDngMapContext **)&pMain->resource.q[0], 0.0f);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_ROT_CAMERA);
INCLUDE_ASM(fldScript_FLD_ROT_WORLD_CAMERA);
INCLUDE_ASM(fldScript_FLD_ROT_DOOR_CAMERA);
INCLUDE_ASM(fldScript_FLD_ROT_OBJ_CAMERA);
s32 fldScript_FLD_CAMERA_GET_X_POS(void)
{
    _VmathVector3 pos;

    fldScriptGetCameraMatrix(&pos);
    scrSetFloatReturnValue(pos.x);
    return 1;
}

INCLUDE_ASM(fldScriptGetCameraMatrix);
s32 fldScript_FLD_CAMERA_GET_Y_POS(void)
{
    _VmathVector3 pos;

    fldScriptGetCameraMatrix(&pos);
    scrSetFloatReturnValue(pos.y);
    return 1;
}

s32 fldScript_FLD_CAMERA_GET_Z_POS(void)
{
    _VmathVector3 pos;

    fldScriptGetCameraMatrix(&pos);
    scrSetFloatReturnValue(pos.z);
    return 1;
}

s32 fldScript_FLD_CAMERA_GET_X_ROT(void)
{
    f32 v[4];

    fldScriptGetCameraQuat(v);
    scrSetFloatReturnValue(v[0]);
    return 1;
}

INCLUDE_ASM(fldScriptGetCameraQuat);
s32 fldScript_FLD_CAMERA_GET_Y_ROT(void)
{
    f32 v[4];

    fldScriptGetCameraQuat(v);
    scrSetFloatReturnValue(v[1]);
    return 1;
}

s32 fldScript_FLD_CAMERA_GET_Z_ROT(void)
{
    f32 v[4];

    fldScriptGetCameraQuat(v);
    scrSetFloatReturnValue(v[2]);
    return 1;
}

s32 fldScript_FLD_CAMERA_GET_W_ROT(void)
{
    f32 v[4];

    fldScriptGetCameraQuat((s64)v);
    scrSetFloatReturnValue(v[3]);
    return 1;
}

s32 fldScript_FLD_CAMERA_GET_FOVY(void)
{
    gfdCamera *pCamera = gfdRenderGetSceneCamera(0);

    scrSetFloatReturnValue(pCamera->fovy);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CAMERA_GET_YAW);
INCLUDE_ASM(fldScript_FLD_CAMERA_GET_PITCH);
INCLUDE_ASM(fldScript_FLD_CAMERA_GET_ROLL);
s32 fldScript_FLD_CAMERA_ZOOM(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL) {
        return 1;
    }
    fldTaskSlot *pSlot = &pWork->effectTasks[-3];
    gfdTask *pTask;

    if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1) {
        return 0;
    }
    pTask = fldScrCameraZoomStart(scrGetIntPara(0) != 0);
    pSlot->pTask = pTask;
    if (pTask != NULL) {
        pSlot->taskUid = pTask->uid;
    }
    return 1;
}


INCLUDE_ASM(fldScript_FLD_CAMERA_SET_TGT_UPDATE);
#ifdef NON_MATCHING
// 2/40 words differ
s32 fldScript_FLD_SET_SUBJECT_MODE(void)
{
    s32 timer = scrGetScriptTimer();
    fldMainWork_t *pWork = fldScrGetMainWork();
    gfdTask *pTask;
    s32 result;

    if (pWork == NULL) {
        return 1;
    }
    result = 0;
    if (timer != 0) {
        if (fldLocalIsCrsFadeEnded(pWork)) {
            result = 1;
            pWork->resource.q[4] = 0;
            pWork->crsFadeUID = 0;
        }
        return result;
    }
    pTask = fldSubjectModeSet(scrGetIntPara(0) != 0);
    if (pTask != NULL) {
        pWork->resource.q[4] = (s64)pTask;
        pWork->crsFadeUID = pTask->uid;
    }
    return result;
}
#else
INCLUDE_ASM(fldScript_FLD_SET_SUBJECT_MODE);
#endif

INCLUDE_ASM(fldScript_FLD_CHECK_SUBJECT_MODE);
INCLUDE_ASM(fldScript_FLD_SET_CAMERA_DEFAULT_POS);
INCLUDE_ASM(fldScript_FLD_SET_CAMERA_FAR_MODE);
INCLUDE_ASM(fldScript_FLD_SET_CAMERA_COLLIS);
s32 fldScript_FLD_POS_GET_X_POS(void)
{
    fldHitPosList *pHitPosList = fldScrGetFieldMngResrc()->pHitPosList;
    f32 value = 0.0f;

    if (pHitPosList != NULL) {
        fldEditObj_t *pPos = (fldEditObj_t *)fldPosGet(pHitPosList, scrGetIntPara(0));

        if (pPos != NULL) {
            value = pPos->posX;
        }
    }
    scrSetFloatReturnValue(value);
    return 1;
}

s32 fldScript_FLD_POS_GET_Y_POS(void)
{
    fldHitPosList *pHitPosList = fldScrGetFieldMngResrc()->pHitPosList;
    f32 value = 0.0f;

    if (pHitPosList != NULL) {
        fldEditObj_t *pPos = (fldEditObj_t *)fldPosGet(pHitPosList, scrGetIntPara(0));

        if (pPos != NULL) {
            value = pPos->posY;
        }
    }
    scrSetFloatReturnValue(value);
    return 1;
}

s32 fldScript_FLD_POS_GET_Z_POS(void)
{
    fldHitPosList *pHitPosList = fldScrGetFieldMngResrc()->pHitPosList;
    f32 value = 0.0f;

    if (pHitPosList != NULL) {
        fldEditObj_t *pPos = (fldEditObj_t *)fldPosGet(pHitPosList, scrGetIntPara(0));

        if (pPos != NULL) {
            value = pPos->posZ;
        }
    }
    scrSetFloatReturnValue(value);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_POS_GET_ROT);
INCLUDE_ASM(fldScript_FLD_POS_GET_DNG_X_POS);
INCLUDE_ASM(fldScript_FLD_POS_GET_DNG_Y_POS);
INCLUDE_ASM(fldScript_FLD_POS_GET_DNG_Z_POS);
INCLUDE_ASM(fldScript_FLD_POS_GET_DNG_ROT);
s32 fldScript_FLD_OPEN_DOOR(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldTaskSlot *pSlot;
    gfdTask *pTask;
    s32 ret;

    if (pWork != NULL) {
        pSlot = &pWork->doorTask;
        if (scrGetScriptTimer() != 0) {
            if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1) {
                ret = 0;
            } else {
                pSlot->taskUid = 0;
                pSlot->pTask = NULL;
                ret = 1;
            }
        } else {
            pTask = fldBGObjDoorOpenStart(*(gfdTask **)&pWork->resource.q[0], pWork->pBGObjRes);
            pSlot->pTask = pTask;
            ret = 0;
            if (pTask != NULL) {
                pSlot->taskUid = pTask->uid;
            }
        }
        return ret;
    }
    scrSetIntReturnValue(0);
    return 1;
}


s32 fldScript_FLD_NOT_OPEN_DOOR(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldTaskSlot *pSlot;
    fldBGObjDoorNotOpenStart_ret_t *pTask;

    if (pWork == NULL) {
        scrSetIntReturnValue(0);
        return 1;
    }
    pSlot = &pWork->doorTask;
    if (scrGetScriptTimer() != 0) {
        if (!(fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid) & 1)) {
            pSlot->taskUid = 0;
            pSlot->pTask = NULL;
            return 1;
        }
        return 0;
    }
    pTask = fldBGObjDoorNotOpenStart(*(gfdTask **)&pWork->resource.q[0], pWork->pBGObjRes);
    pSlot->pTask = (gfdTask *)pTask;
    if (pTask != NULL) {
        pSlot->taskUid = pTask->taskUid;
        return 0;
    }
    return 0;
}


#ifdef NON_MATCHING
// 28/76 words differ
s32 fldScript_FLD_OPEN_DOOR_FADE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldTaskSlot *pSlot;
    fldBGObjDoorOpenFadeStart_ret_t *pDoor;

    if (pWork == NULL) {
        scrSetIntReturnValue(0);
        return 1;
    }
    pSlot = &pWork->doorTask;
    if (scrGetScriptTimer() == 0) {
        pDoor = fldBGObjDoorOpenFadeStart(pWork->resource.pFieldTask, pWork->pBGObjRes);
        pSlot->pTask = (gfdTask *)pDoor;
        if (pDoor != NULL) {
            pSlot->taskUid = pDoor->taskUid;
        }
        return 0;
    }
    if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid)) {
        return (fldBGObjGetDoorFlag((fldBGObjDoorWork *)pSlot->pTask) & 1) != 0;
    }
    pSlot->taskUid = 0;
    pSlot->pTask = NULL;
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_OPEN_DOOR_FADE);
#endif

s32 fldScript_FLD_OPEN_DOOR_NO(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL) {
        scrSetIntReturnValue(0);
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        scrSetIntReturnValue(1);
        return 1;
    }
    fldBGObjSetDoorOpened(*(gfdTask **)&pWork->resource.q[0], scrGetIntPara(0));
    fldBGObjCtrlTaskUpdate(*(gfdTask **)&pWork->resource.q[0], 0.0f);
    return 0;
}

INCLUDE_ASM(fldScript_FLD_SYNC_DOOR_FADE);
s32 fldScript_FLD_CLOSE_DOOR_NO(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL) {
        scrSetIntReturnValue(0);
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        scrSetIntReturnValue(1);
        return 1;
    }
    fldBGObjSetDoorClose(*(gfdTask **)&pWork->resource.q[0], scrGetIntPara(0));
    fldBGObjCtrlTaskUpdate(*(gfdTask **)&pWork->resource.q[0], 0.0f);
    return 0;
}

s32 fldScript_FLD_GET_DOOR_DIR(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = 0;

    if (pWork != NULL) {
        appResrcUnit *pRes = pWork->pBGObjRes;

        result = fldBGObjCheckBackSide(pRes, (_VmathVector3 *)fldUnitGetRotation(&pWork->emyInfo.pc.unit)) & 1;
    }
    scrSetIntReturnValue(result);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SET_DOOR_HIT_TYPE);
INCLUDE_ASM(fldScript_FLD_SET_DOOR_HIT_TYPE_DTL);
INCLUDE_ASM(fldScript_FLD_SET_DOOR_HIT);
#ifdef NON_MATCHING
// 38/104 words differ
s32 fldScript_FLD_OPEN_ORD_DOOR(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldTaskSlot *pSlot;
    fldBGObjOrdDoorOpenStart_ret_t *pDoor;
    appResrcUnit *pRes;
    u32 sh;
    s32 ret = 0;

    if (pWork == NULL) {
        return 1;
    }
    pSlot = &pWork->doorTask;
    if (scrGetScriptTimer() != 0) {
        if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid)) {
            if (fldBGObjGetDoorFlag((fldBGObjDoorWork *)pSlot->pTask) & 1) {
                ret = 1;
            }
        } else {
            pSlot->taskUid = 0;
            pSlot->pTask = NULL;
            ret = 1;
        }
        return ret;
    }
    sh = scrGetIntPara(0);
    if ((s32)sh < 0) {
        pRes = NULL;
    } else {
        pRes = appResrcSearchSH(sh);
    }
    pDoor = fldBGObjOrdDoorOpenStart(pWork->resource.pFieldTask, pRes);
    pSlot->pTask = (gfdTask *)pDoor;
    if (pDoor != NULL) {
        pSlot->taskUid = pDoor->taskUid;
    }
    return ret;
}
#else
INCLUDE_ASM(fldScript_FLD_OPEN_ORD_DOOR);
#endif

INCLUDE_ASM(fldScript_FLD_OPEN_ORD_DOOR_FADE);
INCLUDE_ASM(fldScript_FLD_OPEN_ORD_DOOR_ONLY);
INCLUDE_ASM(fldScript_FLD_NOT_OPEN_DOOR_ANIM);
#ifdef NON_MATCHING
// 2/52 words differ
s32 fldScript_FLD_OPEN_TBOX(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result;

    if (pWork == NULL)
    {
        return 1;
    }
    if (scrGetScriptTimer() != 0)
    {
        if (!fldLocalIsCrsFadeEnded(pWork))
        {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        result = 1;
    }
    else
    {
        gfdTask *pTask = fldBGObjTBoxOpenStart(*(gfdTask **)&pWork->resource.q[0], pWork->pBGObjRes);
        appResrcFieldObject *pObj;

        result = 0;
        pWork->resource.q[4] = (s64)pTask;
        pWork->crsFadeUID = pTask->uid;
        pObj = (appResrcFieldObject *)pWork->pBGObjRes;
        if (pObj->resId >> 58 != 13)
        {
            pObj = NULL;
        }
        pWork->tboxSlots[pObj->tBoxId].isOpened = 1;
    }
    return result;
}
#else
INCLUDE_ASM(fldScript_FLD_OPEN_TBOX);
#endif

INCLUDE_ASM(fldScript_FLD_OPEN_TBOX_ITEM);
s32 fldScript_FLD_GET_TBOX(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldBGObjTBoxUpdateResult(*(gfdTask **)&pWork->resource.q[0]);
    }
    scrSetIntReturnValue(0);
    return 1;
}

s32 fldScript_FLD_GET_TBOX_FLAG(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    u32 result = 0;

    if (pWork != NULL) {
        u16 minor = pWork->resource.h[125];
        appResrcFieldObject *pObj = (appResrcFieldObject *)pWork->pBGObjRes;
        u16 major = pWork->resource.h[124];
        u16 tBoxId;

        if ((u64)pObj->resId >> 58 == 13) {
            tBoxId = pObj->tBoxId;
        } else {
            tBoxId = ((appResrcFieldObject *)NULL)->tBoxId;
        }
        result = fldCmnGetTBoxFlag(major, minor, tBoxId);
    }
    scrSetIntReturnValue(result);
    return 1;
}

#ifdef NON_MATCHING
// 17/28 words differ
s32 fldScript_FLD_GET_TBOX_TYPE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = 0;

    if (pWork != NULL)
    {
        if (fldLocalCheckDngSubRoute(pWork) & 1)
        {
            u16 minor = pWork->resource.h[125];
            appResrcFieldObject *pObj = (appResrcFieldObject *)pWork->pBGObjRes;
            u16 major = pWork->resource.h[124];
            u16 tBoxId;

            if ((u64)pObj->resId >> 58 == 13)
            {
                tBoxId = pObj->tBoxId;
            }
            else
            {
                tBoxId = ((appResrcFieldObject *)NULL)->tBoxId;
            }
            result = fldCmnGetTBoxType(major, minor, tBoxId);
        }
    }
    scrSetIntReturnValue(result);
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_GET_TBOX_TYPE);
#endif

INCLUDE_ASM(fldScript_FLD_SET_TBOX_VISIBLE);
INCLUDE_ASM(fldScript_FLD_GET_TBOX_ITEM_ID);
INCLUDE_ASM(fldScript_FLD_GET_SEED);
#ifdef NON_MATCHING
// 2/48 words differ
s32 fldScript_FLD_GET_SCH_OBJ_BEGIN(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    appResrcUnit *pRes;
    gfdTask *pTask;
    u32 sh;

    if (pWork == NULL) {
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        if (!fldLocalIsCrsFadeEnded(pWork)) {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        return 1;
    }
    sh = scrGetIntPara(0);
    if ((s32)sh < 0) {
        pRes = NULL;
    } else {
        pRes = appResrcSearchSH(sh);
    }
    pWork->pBGObjRes = pRes;
    pTask = fldScrSchObjBeginStart(pWork->resource.pFieldTask, pRes, 0);
    pWork->resource.q[4] = (s64)pTask;
    pWork->crsFadeUID = pTask->uid;
    return 0;
}
#else
INCLUDE_ASM(fldScript_FLD_GET_SCH_OBJ_BEGIN);
#endif

INCLUDE_ASM(fldScript_FLD_GET_SCH_OBJ_BEGIN_NG);
#ifdef NON_MATCHING
// 2/44 words differ
s32 fldScript_FLD_GET_SCH_OBJ_END(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    appResrcUnit **ppRes;
    gfdTask *pTask;

    if (pWork == NULL) {
        return 1;
    }
    ppRes = &pWork->pBGObjRes;
    if (*ppRes == NULL) {
        return 1;
    }
    if (scrGetScriptTimer() != 0) {
        if (!fldLocalIsCrsFadeEnded(pWork)) {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
        *ppRes = NULL;
        return 1;
    }
    pTask = fldScrSchObjEndStart(*(gfdTask **)&pWork->resource.q[0]);
    pWork->resource.q[4] = (s64)pTask;
    pWork->crsFadeUID = pTask->uid;
    return 0;
}

#else
s32 fldScript_FLD_GET_SCH_OBJ_END(void)
{
    fldMainWork_t *pMain = fldScrGetMainWork();
    if (!pMain) {
        return 1;
    }
    if (!pMain->pBGObjRes) {
        return 1;
    }
    if (!scrGetScriptTimer()) {
        gfdTask *pTask = fldScrSchObjEndStart((gfdTask *)pMain->resource.q[0]);
        pMain->resource.q[4] = (s64)pTask;
        pMain->crsFadeUID = pTask->uid;
        return 0;
    }
    if (!fldLocalIsCrsFadeEnded(pMain)) {
        return 0;
    }
    pMain->resource.q[4] = 0;
    pMain->crsFadeUID = 0;
    pMain->pBGObjRes = NULL;
    return 1;
}

#endif

INCLUDE_ASM(fldScript_FLD_GET_SCH_OBJ_ITEM);
#ifdef NON_MATCHING
// 33/84 words differ
s32 fldScript_FLD_GET_SCH_OBJ_FIX_ITEM(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldBGObjFixItem item;

    if (pWork != NULL) {
        if (scrGetScriptTimer() != 0) {
            if (fldLocalIsCrsFadeEnded(pWork)) {
                goto clear;
            }
        } else {
            fldBGObjGetSchFixItem(&item, scrGetIntPara(0));
            fldBGObjNoticeCheck(*(gfdTask **)&pWork->resource.q[0], &item.state);
            fldBGObjRareSmnCtrl(*(gfdTask **)&pWork->resource.q[0], &item.state);
            if (fldLocalIsCrsFadeEnded(pWork)) {
clear:
                pWork->resource.q[4] = 0;
                pWork->crsFadeUID = 0;
                scrSetIntReturnValue(0);
                return 1;
            }
        }
        return 0;
    }
    scrSetIntReturnValue(0);
    return 1;
}

#else
s32 fldScript_FLD_GET_SCH_OBJ_FIX_ITEM(void)
{
    fldMainWork_t *pWork;
    fldBGObjFixItem item;

    pWork = fldScrGetMainWork();
    if (pWork != NULL)
    {
        if (scrGetScriptTimer() == 0)
        {
            fldBGObjGetSchFixItem(&item, scrGetIntPara(0));
            fldBGObjNoticeCheck(*(gfdTask **)&pWork->resource.q[0], (u32 *)&item);
            fldBGObjRareSmnCtrl(*(gfdTask **)&pWork->resource.q[0], &item.state);
        }
        if (!fldLocalIsCrsFadeEnded(pWork))
        {
            return 0;
        }
        pWork->resource.q[4] = 0;
        pWork->crsFadeUID = 0;
    }
    scrSetIntReturnValue(0);
    return 1;
}

#endif

INCLUDE_ASM(fldScript_FLD_GET_SCH_OBJ_RND_ITEM);
INCLUDE_ASM(fldScript_FLD_GET_SCH_OBJ_ENEMY);
INCLUDE_ASM(fldScript_FLD_GET_SCH_OBJ_COIN);
INCLUDE_ASM(fldScript_FLD_RESET_SCH_OBJ_FLAG);
INCLUDE_ASM(fldScript_FLD_GET_FIX_ITEM);
INCLUDE_ASM(fldScript_FLD_GET_FIX_ITEMS);
INCLUDE_ASM(fldScript_FLD_SYNC_GET_ITEM);
INCLUDE_ASM(fldScript_FLD_GET_STAMP);
INCLUDE_ASM(fldScript_FLD_GET_INDEX_STAMP_POINT);
INCLUDE_ASM(fldScript_FLD_GET_INDEX_STAMP_COUNT);
INCLUDE_ASM(fldScript_FLD_GET_TOTAL_STAMP_POINT);
s64 fldScript_FLD_GET_COIN_COUNT(void)
{
    scrSetIntReturnValue(fldStampGetTotal());
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CLEAR_COIN);
INCLUDE_ASM(fldScript_FLD_SET_GMK_CAMERA_UID);
INCLUDE_ASM(fldScript_FLD_GET_GMK_CAMERA_UID);
#ifdef NON_MATCHING
// 17/40 words differ
s32 fldScript_FLD_OPEN_FRIDGE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 cloneNum;

    if (pWork == NULL) {
        cloneNum = -1;
    } else if (scrGetScriptTimer() != 0) {
        if ((fldBGObjFridgeCheckOpenEnd(*(gfdTask **)&pWork->resource.q[0]) & 1) == 0) {
            return 0;
        }
        cloneNum = fldBGObjFridgeGetResClone(*(gfdTask **)&pWork->resource.q[0])->cloneNum;
    } else {
        s32 resId = scrGetIntPara(0);
        appResrcUnit *pRes;

        if (resId < 0) {
            pRes = NULL;
        } else {
            pRes = appResrcSearchSH(resId);
        }
        fldBGObjFridgeOpenStart(*(gfdTask **)&pWork->resource.q[0], pRes);
        return 0;
    }
    scrSetIntReturnValue(cloneNum);
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_OPEN_FRIDGE);
#endif

s32 fldScript_FLD_CLOSE_FRIDGE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    gfdTask *pTask;

    if (pWork == NULL)
    {
        return 1;
    }
    if (scrGetScriptTimer() != 0)
    {
        pTask = *(gfdTask **)&pWork->resource.q[0];
        if (fldBGObjFridgeCheckCloseEnd(pTask) & 1)
        {
            return 1;
        }
    }
    else
    {
        pTask = *(gfdTask **)&pWork->resource.q[0];
        fldBGObjFridgeCloseStart(pTask, scrGetIntPara(0) != 0);
    }
    return 0;
}

INCLUDE_ASM(fldScript_FLD_SWITCH_ON);
INCLUDE_ASM(fldScript_FLD_SWITCH_OFF);
INCLUDE_ASM(fldScript_FLD_SWITCH_FAILURE);
INCLUDE_ASM(fldScript_FLD_SWITCH_ELEVATOR);
INCLUDE_ASM(fldScript_FLD_SWITCH_REQ_ANIM);
INCLUDE_ASM(fldScript_FLD_SWITCH_SYNC_ANIM);
INCLUDE_ASM(fldScript_FLD_SWITCH_SET_POS);
INCLUDE_ASM(fldScript_FLD_OVERTURN_TAG);
INCLUDE_ASM(fldScript_FLD_SET_DIALY);
INCLUDE_ASM(fldScript_FLD_REQ_ATDNG_SHOP_ENTER);
INCLUDE_ASM(fldScript_FLD_START_ATDNG_SHOP_ENTER);
INCLUDE_ASM(fldScript_FLD_SET_ATDNG_SHOP_EFF);
INCLUDE_ASM(fldScript_FLD_REQ_PITFALL_ENTER);
s32 fldScript_FLD_GET_DNG_NO(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 dngNo = 0;

    if (pWork != NULL) {
        dngNo = (u16)pWork->resource.h[131];
    }
    scrSetIntReturnValue(dngNo);
    return 1;
}

s32 fldScript_FLD_NEXT_DNG_LEVEL(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldMainParam_t param;
    s32 delta;
    s32 level;
    u32 dngNo;
    u32 subId;
    s32 posIndex;

    if (pWork != NULL) {
        delta = scrGetIntPara(0);
        dngNo = (u16)pWork->resource.h[131];
        level = (u16)pWork->resource.h[132];
        fldLocalResetDungeon();
        level += delta;
        if (level <= 0) {
            dngNo--;
            subId = fldCmnGetATDngPack(dngNo);
        } else if (level <= fldCmnGetATDngPack(dngNo)) {
            subId = level;
        } else {
            dngNo++;
            subId = 1;
        }
        posIndex = delta < 1;
        fldLocalMakeATDngParam(&param, dngNo, subId);
        param.posIndex = posIndex;
        fldLocalCallField(&param);
    }
    return 1;
}

s32 fldScript_FLD_GET_DNG_LEVEL(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 level = 0;

    if (pWork != NULL) {
        level = (u16)pWork->resource.h[132];
    }
    scrSetIntReturnValue(level);
    return 1;
}

s32 fldScript_FLD_CHECK_DNG_EDIT_FLOOR(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = 0;

    if (pWork != NULL) {
        result = fldLocalCheckDungeonFlag(pWork) & 1;
    }
    scrSetIntReturnValue(result);
    return 1;
}

s32 fldScript_FLD_GET_DNG_AREA_DIR(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 dir = 0;

    if (pWork != NULL) {
        dir = fldLocalCheckATDngAreaDir(pWork);
    }
    scrSetIntReturnValue(dir);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GET_DNG_PARTS_X_POS);
INCLUDE_ASM(fldScript_FLD_GET_DNG_PARTS_Y_POS);
INCLUDE_ASM(fldScript_FLD_GET_DNG_PARTS_Z_POS);
INCLUDE_ASM(fldScript_FLD_GET_DNG_PARTS_ROT);
INCLUDE_ASM(fldScript_FLD_CHECK_DNG_TRAVERSE);
INCLUDE_ASM(fldScript_FLD_GET_DNG_QUEST_NO);
INCLUDE_ASM(fldScript_FLD_SEARCH_DNG_NEAR_QUEST);
INCLUDE_ASM(fldScriptGetATDngDoneQuestCount);
INCLUDE_ASM(fldScript_FLD_GET_QUEST_ATDNG_PARAM);
INCLUDE_ASM(fldScript_FLD_CHECK_DNG_FIND_PARTS);
INCLUDE_ASM(fldScript_FLD_BREAK_WALL);
INCLUDE_ASM(fldScript_FLD_CHECK_FIND_SOMETHING);
INCLUDE_ASM(fldScript_FLD_DNG_SET_CENTER_POS);
INCLUDE_ASM(fldScript_FLD_DNG_CHK_ACCIDENT);
s64 fldScript_FLD_DNG_RESET_TBOX(void)
{
    fldLocalResetDngState();
    return 1;
}

s32 fldScript_FLD_GET_ENEMY_NUM(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 num = 0;

    if (pWork != NULL) {
        num = *(s32 *)((fldLocalMainThiefWork *)pWork)->unk141c4;
    }
    scrSetIntReturnValue(num);
    return 1;
}

s32 fldScript_FLD_PROHIBIT_ENEMY_PATH(void)
{
    fldScriptEnemyUnit *pUnit = fldScriptFindEncountEnemy(1, scrGetIntPara(0));

    if (pUnit != NULL) {
        fldMainWork_t *pWork = fldScrGetMainWork();

        if (pWork != NULL) {
            fldEnemySetLayoutEnable((fldEmyLayout_t *)pUnit->pLayout, false);
            fldEnemySetProhibitFlag((fldEmyLayout_t *)pUnit->pLayout, 1);
            fldLocalEnemyInfoRelease(pWork, (fldUnit_t *)pUnit - &pWork->emyInfo.enemy[0].unit);
        }
    }
    return 1;
}

s32 fldScript_FLD_PROHIBIT_ENEMY_AREA(void)
{
    fldScriptEnemyUnit *pUnit = fldScriptFindEncountEnemy(2, scrGetIntPara(0));

    if (pUnit != NULL) {
        fldMainWork_t *pWork = fldScrGetMainWork();

        if (pWork != NULL) {
            fldEnemySetLayoutEnable((fldEmyLayout_t *)pUnit->pLayout, false);
            fldEnemySetProhibitFlag((fldEmyLayout_t *)pUnit->pLayout, 1);
            fldLocalEnemyInfoRelease(pWork, (fldUnit_t *)pUnit - &pWork->emyInfo.enemy[0].unit);
        }
    }
    return 1;
}

s32 fldScript_FLD_SET_ENEMY_ENCOUNT_NO(void)
{
    s32 index = scrGetIntPara(0);
    s32 subNo = scrGetIntPara(1);
    u32 encNo = scrGetIntPara(2);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldScriptEnemyUnit *pUnit = fldScriptFindEncountEnemy(ctrlTypeTable__fldScript[index], subNo);

        if (pUnit != NULL) {
            fldEmyLayout_t *pLayout = (fldEmyLayout_t *)pUnit->pLayout;

            fldEnemySetEncountNo(pLayout, 1);
            if (encNo != pLayout->encNo) {
                fldEnemyEncountSet(*(u64 *)&pWork->resource.q[0], pLayout, encNo);
            }
        }
    }
    return 1;
}

INCLUDE_ASM(fldScriptFindEncountEnemy);
INCLUDE_ASM(fldScript_FLD_SET_EVT_EMY_ENCOUNT_NO);
INCLUDE_ASM(fldScript_FLD_SET_ALL_ENCOUNT_NO);
INCLUDE_ASM(fldScript_FLD_SET_ENEMY_IGNORE);
INCLUDE_ASM(fldScript_FLD_SET_ENEMY_ORNAMENT);
s32 fldScript_FLD_SUMMON_ENEMY(void)
{
    s32 ctrlIndex = scrGetIntPara(0);
    u16 no = scrGetIntPara(1);
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = -1;

    if (pWork != NULL && (fldLocalCheckEnemyAppear(pWork) & 1)) {
        fldEnemySummon_ret_t *pSummon = fldEnemySummon(*(gfdTask **)&pWork->resource.q[0], ctrlTypeTable__fldScript[ctrlIndex], no);

        if (pSummon != NULL) {
            result = pSummon->pInner->result;
        }
    }
    scrSetIntReturnValue(result);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SUMMON_ENEMY_MOVE);
INCLUDE_ASM(fldScript_FLD_SET_SUMMON_LIFE);
INCLUDE_ASM(fldScript_FLD_CLEAR_SUMMON_LIFE);
s32 fldScript_FLD_CLEAR_SUMMON_ENEMY(void)
{
    s32 type = scrGetIntPara(0);
    s32 sub = scrGetIntPara(1);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL && (fldLocalCheckEnemyAppear(pWork) & 1) != 0) {
        fldScriptEnemyUnit *pEnemy = fldScriptFindEncountEnemy(ctrlTypeTable__fldScript[type], sub);

        if (pEnemy != NULL) {
            fldEnemyClearSummon(*(gfdTask **)&pWork->resource.q[0], (fldEnemyClearSlot *)pEnemy);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CLEAR_SUMMON_ENEMY_ALL);
s32 fldScript_FLD_PAUSE_ENEMY_MOVE(void)
{
    s32 encountNo = (u16)ctrlTypeTable__fldScript[scrGetIntPara(0)];
    s32 subNo = scrGetIntPara(1);
    fldScriptEnemyUnit *pUnit = fldScriptFindEncountEnemy(encountNo, subNo);

    if (pUnit != NULL) {
        fldEnemySetPause((fldEnemyWalk *)pUnit, true);
    }
    return 1;
}

s32 fldScript_FLD_RESUME_ENEMY_MOVE(void)
{
    s32 encountNo = (u16)ctrlTypeTable__fldScript[scrGetIntPara(0)];
    fldScriptEnemyUnit *pUnit = fldScriptFindEncountEnemy(encountNo, scrGetIntPara(1));

    if (pUnit != NULL) {
        fldEnemySetPause((fldEnemyWalk *)pUnit, false);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SHOW_ENEMY);
INCLUDE_ASM(fldScript_FLD_SLEEP_ENEMY);
INCLUDE_ASM(fldScript_FLD_SET_ENEMY_GLANCE);
INCLUDE_ASM(fldScript_FLD_SET_ENEMY_WAIT_TIME);
INCLUDE_ASM(fldScript_FLD_SET_ENEMY_INOUT);
INCLUDE_ASM(fldScript_FLD_SET_ENEMY_INOUT_EFF);
s32 fldScript_FLD_GET_ENEMY_RESHND(void)
{
    s32 encountNo = (u16)ctrlTypeTable__fldScript[scrGetIntPara(0)];
    fldScriptEnemyUnit *pUnit = fldScriptFindEncountEnemy(encountNo, scrGetIntPara(1));
    s32 param;

    if (pUnit != NULL)
    {
        param = pUnit->pInfo->param;
    }
    else
    {
        param = -1;
    }
    scrSetIntReturnValue(param);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SEARCH_CLOSEST_ENEMY);
INCLUDE_ASM(fldScript_FLD_GET_FOUND_ENEMY_TYPE);
INCLUDE_ASM(fldScript_FLD_GET_TARGET_ENEMY_TYPE);
INCLUDE_ASM(fldScript_FLD_CHECK_APPROACH_ENEMY);
s32 fldScriptCheckCoverEnable(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = 0;

    if (pWork != NULL) {
        result = fldLocalCheckCoverEnable(pWork->resource.pFieldTask);
    }
    scrSetIntReturnValue(result);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_EMY_SET_EFFECT_TARGET);
INCLUDE_ASM(fldScript_FLD_ENEMY_SET_MAD_EFFECT);
s32 fldScript_FLD_REPORT_MSG(void)
{
    u32 msgId = scrGetIntPara(0);
    u32 param = scrGetIntPara(1);
    scrTaskWork_s *pScript = scrGetScriptHandle();

    if (msgId != 0 && pScript != NULL) {
        if (fldLocalCheckSupportMsgEnable()) {
            s32 bonus = fldGetValueBonus(msgId, 0);
            s32 index = itfMsgFindAssistIndex(msgId, bonus);

            if (index >= 0) {
                mesSetDataMessageAssist(pScript->MessageData);
                mesAssistRequestSimple(index, param, 0, 0);
            }
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_REPORT_MSG_DTL);
s32 fldScript_FLD_REPORT_MSGSYNC(void)
{
    s32 type = scrGetIntPara(0);
    s32 result = 1;
    s32 index = scrGetIntPara(1);
    s32 bonus = fldGetValueBonus(type, 0);

    if (type != 0) {
        s32 assist = itfMsgFindAssistIndex(type, bonus);
        result = mesChkStateMessageAssistEx(assist, index) == 0;
    }
    return result;
}

INCLUDE_ASM(fldScript_FLD_REPORT_MSGSYNC_DTL);
s32 fldScript_FLD_REPORT_FREE(void)
{
    fldSupportStopReport();
    return 1;
}

s32 fldScript_FLD_START_SUPPORT_MSG(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pTask = *(gfdTask **)&pWork->resource.q[2];

        if (pTask != NULL) {
            fldProcGreetingSetRequest(pTask, 0, 0);
        }
    }
    return 1;
}


INCLUDE_ASM(fldScript_FLD_START_SUPPORT_MSG_EX);
INCLUDE_ASM(fldScript_FLD_CHOICE_REPORTER);
INCLUDE_ASM(fldScript_FLD_CHOICE_MEMBER_REPORTER);
INCLUDE_ASM(fldScript_FLD_GET_REPORTER);
INCLUDE_ASM(fldScript_FLD_GET_PTYTALK_MSG);
INCLUDE_ASM(fldScript_FLD_GET_PTYTALK_WND);
INCLUDE_ASM(fldScript_FLD_GET_PTYTALK_FACE);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_THEME);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_PC);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_MSG);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_WND);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_FACE);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_ANSWER);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_ANS_PC);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_ANS_MSG);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_ANS_WND);
INCLUDE_ASM(fldScript_FLD_GET_CARTALK_ANS_FACE);
s32 fldScript_FLD_GREETING_MSG(void)
{
    u32 msgId = scrGetIntPara(0);
    scrTaskWork_s *pScript = scrGetScriptHandle();
    s32 result = 1;

    if (pScript == NULL) {
        return result;
    }
    if (!fldLocalCheckSupportMsgEnable()) {
        return result;
    }
    if (mesChkStateMessageGreeting() != 0) {
        mesGreetingListReset();
        itfMesAssistEnd();
        return 0;
    }
    mesGreetingNop(result);
    mesGreetingSetAssistValue(pScript->MessageData);
    mesRequestMessageGreeting(0, msgId, 0, 0, 0xFFFF, 0xFFFF);
    return result;
}


INCLUDE_ASM(fldScript_FLD_GREETING_MSG_DTL);
INCLUDE_ASM(fldScript_FLD_GREETING_MSG_DTL_HIGH);
s32 fldScript_FLD_GREETING_MSGSYNC(void)
{
    return mesChkStateMessageGreetingEx(0, scrGetIntPara(0)) == 0;
}

s32 fldScript_FLD_GREETING_FREE(void)
{
    fldGreetingMessageStop();
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GREETING_MSG_BLOCK);
INCLUDE_ASM(fldScript_FLD_CHECK_MSG_DISP);
INCLUDE_ASM(fldScript_FLD_SIMPLE_SYS_MSG);
INCLUDE_ASM(fldScript_FLD_SNUFF_GET_RESULT);
INCLUDE_ASM(fldScript_FLD_ENCOUNT_SYMBOL);
INCLUDE_ASM(fldScript_FLD_ENCOUNT_SYMBOL_FADE);
INCLUDE_ASM(fldScript_FLD_ENCOUNT_SYMBOL_CLOSE);
INCLUDE_ASM(fldScript_FLD_SET_BATTLE_FIELD);
INCLUDE_ASM(fldScript_FLD_GET_BATTLE_RESULT);
INCLUDE_ASM(fldScript_FLD_START_BOSS);
s32 fldScript_FLD_CHECK_BOSS(void)
{
    s32 bBoss = fldLocalCheckBossScript();

    scrSetIntReturnValue(bBoss & 1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GET_SYMBOL_ENCOUNTID);
s32 fldScript_FLD_GET_ENCOUNTID(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 encountID;

    if (pWork != NULL) {
        s32 range = scrGetIntPara(0);
        s32 packNo = fldLocalGetEncountPackNo(pWork);

        encountID = fldLocalGetEncountID(packNo, fldMiscGetRandom(range) + 1);
        scrSetIntReturnValue(encountID);
    } else {
        scrSetIntReturnValue((s32)(s64)pWork);
    }
    return 1;
}

s32 fldScript_FLD_GET_ENCOUNT_ENEMY_ID(void)
{
    u16 encountId = scrGetIntPara(0);
    s32 index = scrGetIntPara(1);
    datEncountTable *pTable = datEncountGetTable(encountId);
    s32 enemyId = 0;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (pTable->units[i] != 0 && --index < 0) {
            enemyId = pTable->units[i];
            break;
        }
    }
    scrSetIntReturnValue(enemyId);
    return 1;
}

#ifdef NON_MATCHING
// 9/28 words differ
s32 fldScript_FLD_GET_ENCOUNT_ENEMY_NUM(void)
{
    datEncountTable *pTable = datEncountGetTable(scrGetIntPara(0));
    s32 count;

    if (pTable->units[0] != 0)
    {
        count = (pTable->units[1] != 0) ? 2 : 1;
    }
    else
    {
        count = pTable->units[1] != 0;
    }
    if (pTable->units[2] != 0)
    {
        count++;
    }
    if (pTable->units[3] != 0)
    {
        count++;
    }
    if (pTable->units[4] != 0)
    {
        count++;
    }
    scrSetIntReturnValue(count);
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_GET_ENCOUNT_ENEMY_NUM);
#endif

INCLUDE_ASM(fldScript_FLD_OVERWRITE_ENC_NO);
INCLUDE_ASM(fldScript_FLD_REVERT_ENC_NO);
INCLUDE_ASM(fldScript_FLD_BFIELD_LOAD);
s32 fldScript_FLD_RETRY_SAVE(void)
{
    fldMainParam_t param;

    datGlobalStoreBackup(0);
    fldLocalGetMainParam(&param);
    fldLocalSetBackupField((s64)&param);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_RETRY_LOAD);
INCLUDE_ASM(fldScriptRetryLoad);
s32 fldScript_FLD_RETRY_CLEAR(void)
{
    datGlobalClearBackup(0);
    fldLocalClearStatusBuf();
    return 1;
}

s32 fldScript_FLD_RETRY_BOSS_SAVE(void)
{
    datGlobalStoreBackup(1);
    return 1;
}

#ifdef NON_MATCHING
// 29/48 words differ
s32 fldScript_FLD_RETRY_BOSS_LOAD(void)
{
    s32 i;

    if (scrGetScriptTimer() == 0) {
        fldScriptRetryLoad(1);
        i = fldResourceTypeCountGet(11) - 1;
        while (i >= 0) {
            appResrcUnit *pUnit = (appResrcUnit *)fldResourceTypeEntryGet(11, (u32)i);

            if (fldMainIsAreaResId(pUnit->resId >> 20)) {
                if ((s16)pUnit->refNum >= 2) {
                    appResrcObjectRelease(pUnit, 0);
                }
                appResrcSafeRemove(pUnit);
            }
            i--;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_RETRY_BOSS_LOAD);
#endif

s32 fldScript_FLD_RETRY_BOSS_CLEAR(void)
{
    datGlobalClearBackup(1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_EXIT_DUNGEON);
s32 fldScript_FLD_GET_ALERT_VALUE(void)
{
    scrSetIntReturnValue(fldLocalGetAlertValue_1());
    return 1;
}

s32 fldScript_FLD_SET_ALERT_VALUE(void)
{
    s32 value = scrGetIntPara(0);
    s32 oldValue = fldLocalGetAlertValue_1();
    fldMainWork_t *pWork;

    fldLocalSetAlertValue(value);
    pWork = fldScrGetMainWork();
    if (pWork != NULL)
    {
        fldLocalUpdateAlertEff((fldLocalAlert *)pWork);
        if (value > oldValue)
        {
            fldLocalClearSearchFlags(*(gfdTask **)&pWork->resource.q[0]);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GET_TYPE_ALERT_VALUE);
#ifdef NON_MATCHING
// 21/44 words differ
s32 fldScript_FLD_SET_ALERT(void)
{
    s32 value = scrGetIntPara(1);
    s32 old = fldLocalGetAlertValue(scrGetIntPara(0));
    fldMainWork_t *pWork;

    fldLocalSetAlertCounter(scrGetIntPara(0), value);
    pWork = fldScrGetMainWork();
    if (pWork != NULL) {
        fldLocalUpdateAlertEff((fldLocalAlert *)pWork);
        if (value > old) {
            fldLocalClearSearchFlags(*(gfdTask **)&pWork->resource.q[0]);
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_SET_ALERT);
#endif

INCLUDE_ASM(fldScript_FLD_GET_ALERT_ADD_VALUE);
INCLUDE_ASM(fldScript_FLD_GET_ALERT_DEC_VALUE);
INCLUDE_ASM(fldScript_FLD_DEC_SAFEROOM_ALERT);
INCLUDE_ASM(fldScript_FLD_UPDATE_DAYS_ALERT);
INCLUDE_ASM(fldScript_FLD_SET_DEFAULT_ALERT);
s32 fldScript_FLD_SETUP_MOVIE_TEX(void)
{
    u32 id = (u16)scrGetIntPara(0);
    s32 result = 1;
    s32 index = scrGetIntPara(1);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    if (pFieldMng != NULL) {
        appResrcMovie **ppMovie = &pFieldMng->pMovies[index];

        if (*ppMovie != NULL) {
            return ((appResrcUnit *)*ppMovie)->stat & 1;
        }
        *ppMovie = (appResrcMovie *)appResrcRequestForm(22, 2, 0, id, 0, 0);
        appResrcMovieSetupMovieTexture((appResrcUnit *)*ppMovie, index);
        result = 0;
    }
    return result;
}

INCLUDE_ASM(fldScript_FLD_PLAY_MOVIE_TEX);
s32 fldScript_FLD_PAUSE_MOVIE_TEX(void)
{
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    if (pFieldMng != NULL) {
        s32 index = scrGetIntPara(0);

        appResrcMoviePause(pFieldMng->pMovies[index]);
    }
    return 1;
}

s32 fldScript_FLD_SYNC_MOVIE_TEX(void)
{
    s32 index = scrGetIntPara(0);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    return pFieldMng == NULL || appResrcMovieIsReady((appResrcUnit *)pFieldMng->pMovies[index]);
}

s32 fldScript_FLD_CAMERA_READ(void)
{
    u32 type = scrGetIntPara(0);
    u32 major = scrGetIntPara(1);
    u32 minor = scrGetIntPara(2);
    appResrcUnit *pUnit = appResrcRequestForm(24, 4, appResrcGetUID(19, type, major, minor), type, major, minor);
    s32 ret;

    if (pUnit != NULL) {
        fldMainWork_t *pWork = fldScrGetMainWork();

        if (pWork != NULL) {
            fldResourceAddCameraRef(*(gfdTask **)&pWork->resource.q[0], (s64)pUnit);
        }
        ret = pUnit->scriptId;
    } else {
        ret = -1;
    }
    scrSetIntReturnValue(ret);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CAMERA_FREE);
s32 fldScript_FLD_SCRIPT_READ(void)
{
    u32 type = scrGetIntPara(0);
    u32 major = scrGetIntPara(1);
    u32 minor = scrGetIntPara(2);
    appResrcUnit *pUnit = appResrcRequestForm(26, 4, appResrcGetUID(25, type, major, minor), type, major, minor);
    s32 ret;

    if (pUnit != NULL) {
        fldMainWork_t *pWork = fldScrGetMainWork();

        if (pWork != NULL) {
            fldResourceAddHandle(*(gfdTask **)&pWork->resource.q[0], (u64)pUnit);
        }
        ret = pUnit->scriptId;
    } else {
        ret = -1;
    }
    scrSetIntReturnValue(ret);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SCRIPT_EXEC);
s32 fldScript_FLD_SCRIPT_FREE(void)
{
    u32 scriptID = scrGetIntPara(0);

    if ((s32)scriptID >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(scriptID);

        if (pRes != NULL) {
            fldMainWork_t *pWork = fldScrGetMainWork();

            if (pWork != NULL) {
                fldResourceClearScrBank(*(gfdTask **)&pWork->resource.q[0], pRes);
            }
            appResrcRemove(pRes);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SCRIPT_SEARCH);
INCLUDE_ASM(fldScript_FLD_SET_SCR_NAME);
INCLUDE_ASM(fldScript_FLD_START_DEBUG_SCRIPT);
INCLUDE_ASM(fldScript_FLD_SET_SCNLIGHT_AMB);
INCLUDE_ASM(fldScript_FLD_SET_SCNLIGHT_DIFF);
INCLUDE_ASM(fldScript_FLD_SET_SCNLIGHT_SPEC);
INCLUDE_ASM(fldScript_FLD_SET_SCNLIGHT_DEFAULT);
INCLUDE_ASM(fldScript_FLD_SET_CHARLIGHT_AMB);
INCLUDE_ASM(fldScript_FLD_SET_CHARLIGHT_DIFF);
INCLUDE_ASM(fldScript_FLD_SET_CHARLIGHT_SPEC);
INCLUDE_ASM(fldScript_FLD_SET_CHARIGHT_DEFAULT);
INCLUDE_ASM(fldScript_FLD_SET_FOG);
INCLUDE_ASM(fldScript_FLD_SET_FOG_DEFAULT);
s32 fldScript_FLD_SET_DOF(void)
{
    f32 nearStart = scrGetFloatPara(0);
    f32 nearEnd = scrGetFloatPara(1);
    f32 farStart = scrGetFloatPara(2);
    f32 farEnd = scrGetFloatPara(3);
    f32 blur = scrGetFloatPara(4);
    s32 frames = scrGetIntPara(5);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        f32 param[216];
        gfdTask *pEnv;

        fldEnvGetNowParam(*(gfdTask **)&pWork->resource.q[0], param);
        if (nearStart >= 0.0f) {
            param[188] = nearStart;
        }
        if (nearEnd >= 0.0f) {
            param[189] = nearEnd;
        }
        if (farStart >= 0.0f) {
            param[190] = farStart;
        }
        if (farEnd >= 0.0f) {
            param[191] = farEnd;
        }
        if (blur >= 0.0f) {
            param[192] = blur;
        }
        pEnv = *(gfdTask **)&pWork->resource.q[0];
        if (frames >= 0) {
            fldEnvReqChange(pEnv, param, 0, (f32)frames / 30.0f);
        } else {
            setHDRCore(pEnv, (s64)param);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SET_DOF_DEFAULT);
INCLUDE_ASM(fldScript_FLD_SET_HDR);
INCLUDE_ASM(fldScript_FLD_SET_HDR_STAR);
INCLUDE_ASM(fldScript_FLD_SET_HDR_DEFAULT);
INCLUDE_ASM(fldScript_FLD_SET_HDR_STAR_DEFAULT);
INCLUDE_ASM(fldScript_FLD_SET_CORRECT);
INCLUDE_ASM(fldScript_FLD_SET_CORRECT_DEFAULT);
INCLUDE_ASM(fldScript_FLD_SYNC_ENV);
s32 fldScript_FLD_ROADMAP(void)
{
    if (scrGetScriptTimer()) {
        gfdTask *pTask = fldPanelRoadmapGetTask_0();

        if (pTask == NULL) {
            return 1;
        }
    } else {
        fldPanelQuickRoadmapCreate(NULL, scrGetIntPara(0));
    }
    return 0;
}

#ifdef NON_MATCHING
// 26/44 words differ
s32 fldScript_FLD_PC_MODEL_ATTACH_ITEM(void)
{
    u32 resId = scrGetIntPara(0);
    s32 item = scrGetIntPara(1);
    s32 itemMinor = scrGetIntPara(2);
    s32 timer = scrGetScriptTimer();
    appResrcUnit *pRes = NULL;

    if (!(resId & 0x80000000)) {
        pRes = appResrcSearchSH(resId);
    }
    if (timer) {
        return pRes == NULL || (pRes->stat & 1);
    }
    if (pRes != NULL) {
        appResrcModelSetupItem(pRes, item, itemMinor);
    }
    return 0;
}

#else
INCLUDE_ASM(fldScript_FLD_PC_MODEL_ATTACH_ITEM);
#endif

s32 fldScript_FLD_PC_MODEL_DETACH_ITEM(void)
{
    u32 id = scrGetIntPara(0);
    appResrcUnit *pRes;

    scrGetIntPara(1);
    scrGetIntPara(2);
    if ((id & 0x80000000) == 0) {
        pRes = appResrcSearchSH(id);
        if (pRes != NULL) {
            appResrcModelRemoveItem(pRes);
        }
    }
    return 1;
}

s32 fldScript_FLD_PC_ATTACH_ITEM_VISIBLE(void)
{
    u32 id = scrGetIntPara(0);
    s32 item = scrGetIntPara(1);
    s32 visible = scrGetIntPara(2);
    appResrcUnit *pRes;

    if ((id & 0x80000000) == 0)
    {
        pRes = appResrcSearchSH(id);
        if (pRes != NULL)
        {
            appResrcModelItemVisible(pRes, item, visible != 0);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_ITEM_GET_RESHND);
s32 fldScript_FLD_WEAPON_MODEL_VISIBLE(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            appResrcModelWeaponVisible(pRes, scrGetIntPara(1) != 0);
        }
    }
    return 1;
}

s32 fldScript_FLD_GUN_MODEL_VISIBLE(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            appResrcModelGunVisible(pRes, scrGetIntPara(1) != 0);
        }
    }
    return 1;
}

s32 fldScript_FLD_CELLPHONE_MODEL_VISIBLE(void)
{
    u32 scriptID = scrGetIntPara(0);

    if ((s32)scriptID >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(scriptID);

        if (pRes != NULL) {
            appResrcModelItemVisible(pRes, 1, scrGetIntPara(1) != 0);
        }
    }
    return 1;
}

s32 fldScript_FLD_BAG_MODEL_VISIBLE(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            appResrcModelItemVisible(pRes, 13, scrGetIntPara(1) != 0);
        }
    }
    return 1;
}

s32 fldScript_FLD_UMBRELLA_MODEL_VISIBLE(void)
{
    s32 sh = scrGetIntPara(0);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            appResrcModelItemVisible(pRes, 12, scrGetIntPara(1) != 0);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_BAG_ANIM_DISABLE);
INCLUDE_ASM(fldScript_FLD_SET_BAG_ANIM);
s32 fldScript_FLD_TEX_TEST(void)
{
    s32 no = scrGetIntPara(0);

    if (scrGetScriptTimer()) {
        return 1;
    }
    fldPanelTextureDrawCreate(NULL, no);
    return 0;
}

s32 fldScript_FLD_TEX_TEST_END(void)
{
    texRemover();
    return 1;
}

s32 fldScript_FLD_CAMERA_SET_POS(void)
{
    gfdCamera *pCamera = gfdRenderGetSceneCamera(0);
    f32 x = scrGetFloatPara(0);
    f32 y = scrGetFloatPara(1);
    f32 z = scrGetFloatPara(2);
    _VmathMatrix4 mtx;
    fldMainWork_t *pWork;

    gfdMatrix4Inverse_2(&mtx, &pCamera->view);
    mtx.col3.x = x;
    mtx.col3.y = y;
    mtx.col3.z = z;
    gfdMatrix4Inverse_2(&mtx, &mtx);
    gfdCameraSetViewTransform(pCamera, &mtx);
    pWork = fldScrGetMainWork();
    if (pWork != NULL && pWork->resource.q[1] != 0) {
        fldCameraClearLockStore(*(gfdTask **)&pWork->resource.q[1]);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CAMERA_SET_ROT);
#ifdef NON_MATCHING
// 9/40 words differ
s32 fldScript_FLD_ROADMAP_OPEN(void)
{
    s32 index = scrGetIntPara(0);
    u32 arg1 = scrGetIntPara(1);
    u32 arg2 = scrGetIntPara(2);
    u32 farArg;
    u32 nearArg;

    if (scrGetScriptTimer() != 0) {
        fldPanelRoadmapRequestWhole(fldPanelRoadmapGetIndependentHndl(), 0);
        fldPanelRoadmapRequestEntryRapid(fldPanelRoadmapGetIndependentHndl());
        return 1;
    }
    farArg = index >= 50 ? arg2 : 0;
    nearArg = index >= 50 ? 0 : arg2;
    fldPanelRoadmapCustomCreate(NULL, 1, 0, 0, (u32)index, arg1, nearArg, farArg);
    return 0;
}

#else
INCLUDE_ASM(fldScript_FLD_ROADMAP_OPEN);
#endif

INCLUDE_ASM(fldScript_FLD_FASTTRAVEL_OPEN);
s32 fldScript_FLD_ROADMAP_SYNC(void)
{
    return fldPanelRoadmapSyncSetupAll(fldPanelRoadmapGetIndependentHndl()) & 1;
}

s32 fldScript_FLD_ROADMAP_CLOSE(void)
{
    gfdTask *pTask = fldPanelRoadmapGetIndependentHndl();

    if (scrGetScriptTimer()) {
        if (pTask == NULL) {
            return 1;
        }
    } else if (pTask != NULL) {
        fldPanelRoadmapDestroy(pTask);
    }
    return 0;
}

s32 fldScript_FLD_ROADMAP_SET_LAYER(void)
{
    s32 layerNum = scrGetIntPara(0);

    if (scrGetScriptTimer()) {
        return 1;
    }
    fldPanelRoadMapSetLayerNum(fldPanelRoadmapGetIndependentHndl(), layerNum);
    return 0;
}

s32 fldScript_FLD_ROADMAP_MASK_ON(void)
{
    if (scrGetScriptTimer()) {
        return 1;
    }
    fldPanelRoadMapMask(fldPanelRoadmapGetIndependentHndl(), 1);
    return 0;
}

s32 fldScript_FLD_ROADMAP_MASK_OFF(void)
{
    if (scrGetScriptTimer()) {
        return 1;
    }
    fldPanelRoadMapMask(fldPanelRoadmapGetIndependentHndl(), 0);
    return 0;
}

s32 fldScript_FLD_ROADMAP_MASK_SETCLIP(void)
{
    f32 center[2];
    s32 x = scrGetIntPara(0);
    s32 y = scrGetIntPara(1);
    s32 radius;

    center[0] = (f32)x;
    center[1] = (f32)y;
    radius = scrGetIntPara(2);
    fldPanelRoadmapMaskSetClipCenter(fldPanelRoadmapGetIndependentHndl(), (u32 *)center);
    fldPanelRoadmapMaskSetClipRadius(fldPanelRoadmapGetIndependentHndl(), (f32)radius);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_ROADMAP_SCALE);
INCLUDE_ASM(fldScript_FLD_ROADMAP_SET_VISIBLE);
INCLUDE_ASM(fldScript_FLD_ROADMAP_MMAP_OPEN);
INCLUDE_ASM(fldScript_FLD_ROADMAP_MMAP_CHANGE);
INCLUDE_ASM(fldScript_FLD_ROADMAP_MMAP_SYNC);
INCLUDE_ASM(fldScript_FLD_ROADMAP_MMAP_CLOSE);
INCLUDE_ASM(fldScript_FLD_ROADMAP_MMAP_CLOSE_SYNC);
INCLUDE_ASM(fldScript_FLD_ROADMAP_UPDATE);
INCLUDE_ASM(fldScript_FLD_CAMERA_LOCK_INTERP);
s32 fldScript_FLD_CAMERA_LOCK_SYNC_INTERP(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL)
    {
        return 1;
    }
    fldTaskSlot *pSlot = &pWork->effectTasks[-3];

    if (fldLocalCheckTaskRun(pSlot->pTask, pSlot->taskUid))
    {
        return 0;
    }
    pSlot->taskUid = 0;
    pSlot->pTask = NULL;
    return 1;
}

INCLUDE_ASM(fldScript_FLD_EFFECT_START);
INCLUDE_ASM(fldScriptGetFirstMissingTask);
s32 fldScript_FLD_EFFECT_BANK_LOAD(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pTask = *(gfdTask **)&pWork->resource.q[0];
        u32 bankNo = scrGetIntPara(0);
        u32 no = scrGetIntPara(1);

        fldResourceReqEPLBank(pTask, bankNo, no);
    }
    return 1;
}

s32 fldScript_FLD_EFFECT_BANK_SYNC(void)
{
    s32 bank = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        s32 value;

        if (!fldResourceIsEPLBankPrepared(*(gfdTask **)&pWork->resource.q[0], bank)) {
            return 0;
        }
        if (pWork->bgBit.q[bank + 26] != 0) {
            value = pWork->bgBit.q[2 * bank + 78];
        } else {
            value = -1;
        }
        scrSetIntReturnValue(value);
    }
    return 1;
}

s32 fldScript_FLD_EFFECT_BANK_FREE(void)
{
    u32 bankIndex = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL)
    {
        return 1;
    }
    if (fldResourceIsEPLBankPrepared(*(gfdTask **)&pWork->resource.q[0], bankIndex))
    {
        fldResourceReleaseEPLBank(*(gfdTask **)&pWork->resource.q[0], bankIndex);
        return 1;
    }
    return 0;
}

INCLUDE_ASM(fldScript_FLD_EFFECT_BANK_START);
INCLUDE_ASM(fldScript_FLD_EFFECT_SYNC);
s32 fldScript_FLD_EFFECT_END(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldTaskSlot *pSlot = &pWork->effectTasks[index];

        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
            if (pSlot->pTask != NULL) {
                fldEPLRelease(pSlot->pTask);
            }
        }
    }
    return 1;
}

s32 fldScript_FLD_EFFECT_FADE_OUT(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldTaskSlot *pSlot = &pWork->effectTasks[index];

        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
            gfdTask *pTask = pSlot->pTask;

            if (pTask != NULL) {
                s32 frame = scrGetIntPara(1);

                fldEPLEnd(pTask, (f32)frame / 30.0f);
            }
        }
    }
    return 1;
}

#ifdef NON_MATCHING
// 21/40 words differ
s32 fldScript_FLD_EFFECT_SET_POS(void)
{
    _VmathVector3 pos;
    f32 x = scrGetFloatPara(1);
    f32 y = scrGetFloatPara(2);
    s32 index;
    fldMainWork_t *pWork;

    pos.z = scrGetFloatPara(3);
    pos.x = x;
    pos.y = y;
    index = scrGetIntPara(0);
    pWork = fldScrGetMainWork();
    if (pWork != NULL) {
        fldTaskSlot *pSlot = &pWork->effectTasks[index];

        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
            if (pSlot->pTask != NULL) {
                fldEPLSetOffset(pSlot->pTask, &pos);
            }
        }
    }
    return 1;
}

#else
s32 fldScript_FLD_EFFECT_SET_POS(void)
{
    _VmathVector3 pos;
    f32 x = scrGetFloatPara(1);
    f32 y = scrGetFloatPara(2);
    f32 z = scrGetFloatPara(3);
    s32 index;
    fldMainWork_t *pWork;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    index = scrGetIntPara(0);
    pWork = fldScrGetMainWork();
    if (pWork != NULL) {
        fldTaskSlot *pSlot = &pWork->effectTasks[index];

        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
            if (pSlot->pTask != NULL) {
                fldEPLSetOffset(pSlot->pTask, &pos);
            }
        }
    }
    return 1;
}

#endif

s32 fldScript_FLD_EFFECT_SET_RES_POS(void)
{
    s32 sh = scrGetIntPara(1);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            s32 index = scrGetIntPara(0);
            fldMainWork_t *pWork = fldScrGetMainWork();

            if (pWork != NULL) {
                fldTaskSlot *pSlot = &pWork->effectTasks[index];

                if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
                    gfdTask *pTask = pSlot->pTask;

                    if (pTask != NULL) {
                        fldEPLSetOffset(pTask, appResrcGetTranslateNode(pRes));
                    }
                }
            }
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_EFFECT_SET_HELPERID_POS);
INCLUDE_ASM(fldScript_FLD_EFFECT_SET_ROT);
s32 fldScript_FLD_EFFECT_SET_RES_ROT(void)
{
    s32 sh = scrGetIntPara(1);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            s32 index = scrGetIntPara(0);
            fldMainWork_t *pWork = fldScrGetMainWork();

            if (pWork != NULL) {
                fldTaskSlot *pSlot = &pWork->effectTasks[index];

                if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
                    gfdTask *pTask = pSlot->pTask;

                    if (pTask != NULL) {
                        fldEPLSetRotate(pTask, appResrcGetRotateNode(pRes));
                    }
                }
            }
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_EFFECT_SET_SCALE);
s32 fldScript_FLD_EFFECT_SET_ALPHA(void)
{
    f32 alpha = scrGetFloatPara(1);
    s32 slot = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldTaskSlot *pSlot = &pWork->effectTasks[slot];

        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid) && pSlot->pTask != NULL) {
            f32 value = (1.0f < alpha ? 1.0f : alpha) * 255.0f;

            if (alpha < 0.0f) {
                value = 0.0f;
            }
            fldEPLSetColor(pSlot->pTask, (u32)value | 0xFFFFFF00);
        }
    }
    return 1;
}

s32 fldScript_FLD_EFFECT_SET_SPEED(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldTaskSlot *pSlot;

    if (pWork != NULL)
    {
        pSlot = &pWork->effectTasks[index];
        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid))
        {
            if (pSlot->pTask != NULL)
            {
                fldEPLSetSpeed(pSlot->pTask, scrGetFloatPara(1));
            }
        }
    }
    return 1;
}

s32 fldScript_FLD_EFFECT_ATTACH_MODEL(void)
{
    s32 sh = scrGetIntPara(1);

    if (sh >= 0) {
        appResrcUnit *pRes = appResrcSearchSH(sh);

        if (pRes != NULL) {
            s32 index = scrGetIntPara(0);
            fldMainWork_t *pWork = fldScrGetMainWork();

            if (pWork != NULL) {
                fldTaskSlot *pSlot = &pWork->effectTasks[index];

                if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
                    gfdTask *pTask = pSlot->pTask;

                    if (pTask != NULL) {
                        fldEPLSetBaseNode(pTask, appResrcGetNode(pRes));
                    }
                }
            }
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_RESIDENT_EFFECT_START);
INCLUDE_ASM(fldScript_FLD_ESCAPE_EFFECT);
INCLUDE_ASM(fldScript_FLD_DASH_EFFECT);
INCLUDE_ASM(fldScript_FLD_SLIDING_EFFECT);
INCLUDE_ASM(fldScript_FLD_GFS_PARTS_SYNC);
s32 fldScript_FLD_NPC_MODEL_READPAUSE_CANCEL(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        appResrcUnit *pRes = *(appResrcUnit **)&pWork->resource.q[53];
        appResrcNpcTimeArgs *pNpcRes = (pRes->resId >> 58) == 11 ? (appResrcNpcTimeArgs *)pRes : NULL;

        fldNpcCtrlPause((gfdTask *)pNpcRes->pNpc, 0);
    }
    return 1;
}

s32 fldScript_FLD_CROWD_MODEL_READPAUSE_CANCEL(void)
{
    if (fldScrGetMainWork()) {
        appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

        fldCrowdModelReadPauseCancel(pFieldMng->pCrowdModel, false);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_CROWD_INTERCEPT_READ);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_INTERCEPT_READ);
INCLUDE_ASM(fldScript_FLD_CROWD_PAUSE);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_VISIBLE);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_VISIBLE_ALL);
INCLUDE_ASM(fldScript_FLD_CROWD_BBEFECT_VISIBLE);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_WAIT);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_CHECK_UNIT);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_WAIT_UNIT);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_READ_WAIT);
INCLUDE_ASM(fldScript_FLD_CROWD_ALL_UNMOVED_READ_WAIT);
INCLUDE_ASM(fldScript_FLD_CROWD_PATH_REPOP_UNIT);
INCLUDE_ASM(fldScript_FLD_CAR_INTERCEPT_READ);
INCLUDE_ASM(fldScript_FLD_CROWD_SET_DIVNO_DNG);
INCLUDE_ASM(fldScript_FLD_CROWD_GET_DIVNO_DNG);
INCLUDE_ASM(fldScript_FLD_CROWD_SET_HIT_MODEL);
INCLUDE_ASM(fldScript_FLD_GAYA_EFFECT_SET);
INCLUDE_ASM(fldScript_FLD_NPC_GREETING_GET_DISP_TIME);
INCLUDE_ASM(fldScript_FLD_NPC_READRESUME_DISABLE);
s32 fldScript_FLD_REQ_BGM(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldLocalReqFieldBGM(pWork);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SET_FIX_BGM);
INCLUDE_ASM(fldScript_FLD_REQ_PC_SE);
#ifdef NON_MATCHING
// 37/68 words differ
s32 fldScript_FLD_LOAD_PATH_DATA(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 slot;

    if (pWork != NULL) {
        s32 no = scrGetIntPara(0);
        gfdTask *pParent = *(gfdTask **)&pWork->resource.q[0];
        s32 major = (u16)pWork->resource.h[124];
        s32 minor = (u16)pWork->resource.h[125];
        gfdTask *pPath = fldScrLoadPathStart(pParent, major, minor, no);
        fldTaskSlot *pSlot;

        slot = fldScriptGetFirstMissingTask(pWork);
        pSlot = &pWork->effectTasks[slot];
        gfdDevMemSetZero(pSlot, sizeof(fldTaskSlot));
        pSlot->pTask = pPath;
        pSlot->taskUid = pPath->uid;
    } else {
        slot = -1;
    }
    scrSetIntReturnValue(slot);
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_LOAD_PATH_DATA);
#endif

s32 fldScript_FLD_SYNC_PATH_DATA(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldTaskSlot *pSlot = &pWork->effectTasks[index];

        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid) && pSlot->pTask != NULL) {
            return fldScrLoadPathSync((fldScrPathSyncOwner *)pSlot->pTask);
        }
    }
    return 1;
}

s32 fldScript_FLD_FREE_PATH_DATA(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldTaskSlot *pSlot = &pWork->effectTasks[index];

        if (fldLocalCheckTaskExist(pSlot->pTask, pSlot->taskUid)) {
            if (pSlot->pTask != NULL) {
                fldScrLoadPathDestroy((fldScrPathDestroyOwner *)pSlot->pTask);
            }
        }
    }
    return 1;
}

s64 fldScript_FLD_SET_DEBUG_OK()
{
    return 1;
}

s32 fldScript_FLD_CHECK_DEBUG_FLAG()
{
    scrSetIntReturnValue(0);
    return 1;
}

s64 fldScript_FLD_SET_DBG_ATDNG_PROGRESS()
{
    return 1;
}

#ifdef NON_MATCHING
// 31/52 words differ
s32 fldScript_FLD_SET_CELLPHONE(void)
{
    s32 param = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();
    fldUnit_t *pUnit;
    u16 state;

    if (pWork == NULL) {
        return 1;
    }
    pUnit = &pWork->emyInfo.pc.unit;
    if (scrGetScriptTimer() != 0) {
        if (fldUnitCheckAnimBlending(pUnit) & 1) {
            return 0;
        }
        if (param != 0) {
            fldUnitSetStateImd(pUnit, 24);
        } else {
            fldUnitSetWaitState_0((fldUnitWaitWork *)pUnit);
        }
        return 1;
    }
    fldUnitUpdateAnimState(pUnit);
    state = fldUnitGetState(pUnit);
    if (param != 0) {
        if (state == 24) {
            return 1;
        }
    } else if (state != 24) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM(fldScript_FLD_SET_CELLPHONE);
#endif

INCLUDE_ASM(fldScript_FLD_CHECK_MORGANA_BAG);
INCLUDE_ASM(fldScript_FLD_ITEM_MODEL_LOAD);
INCLUDE_ASM(fldScript_FLD_UNIT_SET_WAIT);
INCLUDE_ASM(fldScript_FLD_UNIT_SET_WALK);
INCLUDE_ASM(fldScript_FLD_UNIT_SET_RUN);
s64 fldScript_FLD_UNIT_SET_C_WAIT(void)
{
    return fldScriptUnitSetMoveAction(17);
}

INCLUDE_ASM(fldScript_FLD_UNIT_SET_C_RUN);
INCLUDE_ASM(fldScript_FLD_UNIT_SET_SURPRISE);
INCLUDE_ASM(fldScript_FLD_UNIT_SET_EVT_WAIT);
INCLUDE_ASM(fldScript_FLD_UNIT_WAIT_DISABLE);
INCLUDE_ASM(fldScript_FLD_UNIT_SET_COLLIS);
INCLUDE_ASM(fldScript_FLD_CAR_ONOFF_CHANGE);
INCLUDE_ASM(checkRotateRoute);
INCLUDE_ASM(fldScript_FLD_GET_DUCT_POS);
INCLUDE_ASM(fldScript_FLD_SET_RESHND_BANK);
INCLUDE_ASM(fldScript_FLD_GET_RESHND_BANK);
INCLUDE_ASM(fldScript_FLD_SEARCH_POL_RESHND);
INCLUDE_ASM(fldScript_FLD_GET_GROUND_Y);
s32 fldScript_FLD_PANEL_DISP(void)
{
    s32 bDisp = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldLocalSetVisible(pWork, bDisp != 0);
    }
    return 1;
}

s32 fldScript_FLD_PANEL_HIDE_DISABLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldPanelDisableHide(pWork->resource.pFieldTask);
    }
    return 1;
}

s32 fldScript_FLD_DOKIDOKI_ON(void)
{
    s32 bEnable = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pPanel = *(gfdTask **)&pWork->bgBit.q[53];

        if (pPanel != NULL) {
            u32 bOn = bEnable != 0;

            fldPanelSetEffectEnable(pPanel, bOn);
            fldPanelSetHeartVisible(pPanel, bOn);
            fldPanelDokidokiSetEnable(pPanel, bOn);
        }
        fldUseContext *pContext = *(fldUseContext **)&pWork->bgBit.q[54];

        if (pContext != NULL) {
            fldUseContextSetVisible(pContext, bEnable != 0);
        }
    }
    return 1;
}


INCLUDE_ASM(fldScript_FLD_MISSION_LIST_GET_FLAG);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_SET_FLAG);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_CLEAR_FLAGS);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_SWAPTBL);
s32 fldScript_FLD_MISSION_LIST_ON(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pPanel = pWork->bgBit.tasks.pMissionPanel;

        if (pPanel != NULL) {
            fldPanelSetMissionListVisible(pPanel, true);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MISSION_LIST_ON_FORCE);
s32 fldScript_FLD_MISSION_LIST_OFF(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pPanel = *(gfdTask **)&pWork->bgBit.q[53];

        if (pPanel != NULL) {
            fldPanelSetMissionListVisible(pPanel, 0);
        }
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MISSION_LIST_INVISALL);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_VISITEM);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_VISIBLE);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_INVIBLE);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_SYNC_VIS);
INCLUDE_ASM(fldScript_FLD_MISSION_LIST_END_SYNC);
s32 fldScript_FLD_PLACE_NAME_SET_NO(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        gfdTask *pPanel = *(gfdTask **)&pWork->bgBit.q[53];

        if (pPanel != NULL) {
            u16 placeNo = scrGetIntPara(0);
            u16 subNo = scrGetIntPara(1);

            fldPanelSetPlaceNo(pPanel, placeNo, subNo);
        }
    }
    return 1;
}

s32 fldScript_FLD_SEARCH_EFFECT_ON(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldEnvSetMonotone(*(gfdTask **)&pWork->resource.q[0], true);
        fldMainSetSearchEffect(*(gfdTask **)&pWork->resource.q[0], true);
    }
    return 1;
}

s32 fldScript_FLD_SEARCH_EFFECT_OFF(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldMainSetSearchEffect(*(gfdTask **)&pWork->resource.q[0], false);
        fldEnvSetMonotone(*(gfdTask **)&pWork->resource.q[0], false);
    }
    return 1;
}

s32 fldScript_FLD_SEARCH_EFFECT_CHECK(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    s32 result = 0;

    if (pWork != NULL) {
        result = fldEnvCheckMonotone(pWork->resource.pFieldTask);
    }
    scrSetIntReturnValue(result);
    return 1;
}

s32 fldScript_FLD_SCH_OBJ_VISIBLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();
    u32 id;
    appResrcUnit *pRes;

    if (pWork != NULL)
    {
        id = scrGetIntPara(0);
        if ((id & 0x80000000) == 0)
        {
            pRes = appResrcSearchSH(id);
            if (pRes != NULL)
            {
                u64 uid = pRes->resId >> 36;
                gfdTask *pTask = *(gfdTask **)&pWork->resource.q[0];
                fldBGObjReqSearchObjectUID(pTask, uid, scrGetIntPara(1) != 0);
            }
        }
    }
    return 1;
}

s32 fldScript_FLD_NPC_RELOAD(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        appResrcFieldMng *pFieldMng;

        pWork->pNpcReloadRes = NULL;
        pFieldMng = *(appResrcFieldMng **)&pWork->resource.q[53];
        if ((u64)pFieldMng->resIds[0] >> 58 != 11) {
            pFieldMng = NULL;
        }
        fldNpcReload(pFieldMng->pNpcMng);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_APPEND_LOAD);
s32 fldScript_FLD_SET_COVER_STATE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldPCSetCoverState(pWork->resource.pFieldTask);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SYNC_COVER_STATE);
INCLUDE_ASM(fldScript_FLD_CLEAR_COVER_STATE);
s32 fldScript_FLD_TUTORIAL_OK_ONLY(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL) {
        fldLocalSetOKOnly(pWork, 1);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_TUTORIAL_COVER_RUN);
s32 fldScript_FLD_DUNGEON_EFFECT_ENABLE(void)
{
    fldLocalDngEffWork *pWork = (fldLocalDngEffWork *)fldScrGetMainWork();

    if (pWork != NULL) {
        fldLocalSetDngEffEnable(pWork, scrGetIntPara(0) != 0);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_BG_TRANSKEY_SYNC);
INCLUDE_ASM(fldScript_FLD_UMBRELLA_ANIM_CHANGE);
INCLUDE_ASM(fldScript_FLD_UMBREALLA_CHECK_USE);
INCLUDE_ASM(fldScript_FLD_GIMMICK_RAY_HIT);
INCLUDE_ASM(fldScript_FLD_GIMMICK_CAMERA_SET);
INCLUDE_ASM(fldScript_FLD_WIRE_OBJ_ENABLE);
INCLUDE_ASM(fldScript_FLD_PC_CNV_NPC);
INCLUDE_ASM(fldScript_FLD_SET_BUTTON_HIT_DISABLE);
INCLUDE_ASM(fldScript_FLD_SET_WIRE_TARGET);
INCLUDE_ASM(fldScript_FLD_SET_WIRE_TARGET_EFFECT);
INCLUDE_ASM(fldScript_FLD_ADJUST_DEG_180);
INCLUDE_ASM(fldScript_FLD_GET_SNEAKING_ITEM_ID);
INCLUDE_ASM(fldScript_FLD_CHECK_USABLE_SNEAKING_ITEM);
INCLUDE_ASM(fldScript_FLD_START_SMK_BALL);
INCLUDE_ASM(fldScript_FLD_CHECK_SMK_BALL);
INCLUDE_ASM(fldScript_FLD_END_SMK_BALL);
INCLUDE_ASM(fldScript_FLD_SET_DISGUISE);
INCLUDE_ASM(fldScript_FLD_CHECK_DISGUISE);
INCLUDE_ASM(fldScript_FLD_SET_TRANSFORM);
s32 fldScript_FLD_GET_WANTED_POINT(void)
{
    s32 none = fldProcWantedPointGetNone();
    s32 def = fldProcWantedPointGetDefault();

    scrSetIntReturnValue(def + none);
    return 1;
}

#ifdef NON_MATCHING
// 5/12 words differ
s32 fldScript_FLD_SET_WANTED_POINT(void)
{
    scrGetIntPara(0);
    fldProcWantedPointSetStart();
    fldProcWantedPointSetEnd();
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_SET_WANTED_POINT);
#endif

s32 fldScript_FLD_ADD_WANTED_POINT(void)
{
    scrGetIntPara(0);
    fldProcWantedPointAddStub();
    return 1;
}

s32 fldScript_FLD_LOCAL_FLAG_ON(void)
{
    fldLocalSetScriptFlag(scrGetIntPara(0), 1);
    return 1;
}

s32 fldScript_FLD_LOCAL_FLAG_OFF(void)
{
    fldLocalSetScriptFlag(scrGetIntPara(0), 0);
    return 1;
}

s32 fldScript_FLD_LOCAL_FLAG_CHK(void)
{
    bool bFlag = fldLocalCheckLocalFlag(scrGetIntPara(0)) & 1;
    scrSetIntReturnValue(bFlag);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SET_LOCAL_COUNT);
INCLUDE_ASM(fldScript_FLD_GET_LOCAL_COUNT);
#ifdef NON_MATCHING
// 48/56 words differ
s32 fldScript_FLD_REQ_SCN_CHANGE(void)
{
    fldMainWork_t *pWork;
    s32 frames;

    if (scrGetScriptTimer() != 0)
    {
        if (!fldLocalCheckScnChangeEnd())
        {
            return 0;
        }
        return 1;
    }
    if (fldLocalGetScnChangeFadeType() >= 0)
    {
        return 1;
    }
    pWork = fldScrGetMainWork();
    frames = scrGetIntPara(0);
    if (pWork == NULL || frames != 0)
    {
        fldRequestFadeOut(frames);
        if (pWork == NULL)
        {
            return 0;
        }
    }
    else
    {
        fldMainFadeOutRequest((s64)pWork);
    }
    if (!fldLocalCheckMajorNormal(pWork) || !fldCheckScnChangeReq(*(gfdTask **)&pWork->resource.q[0]))
    {
        return 0;
    }
    if ((u16)fldUnitGetState(&pWork->emyInfo.pc.unit) == 24)
    {
        fldUnitSetWaitState_0((fldUnitWaitWork *)&pWork->emyInfo.pc.unit);
    }
    if (!fldLocalCheckEnemySpawnCondition((fldLocalCmnScrState *)pWork))
    {
        return 0;
    }
    fldPCGetHandItemUnit((appResrcUnit **)&pWork->emyInfo.pc.unit, 2);
    return 0;
}
#else
INCLUDE_ASM(fldScript_FLD_REQ_SCN_CHANGE);
#endif

INCLUDE_ASM(fldScript_FLD_SYNC_SCN_CHANGE);
INCLUDE_ASM(fldScript_FLD_REQ_NEXT_SCN_FADE);
s32 fldScript_FLD_HIT_SET_TYPE(void)
{
    s32 index = scrGetIntPara(0);
    u8 type = scrGetIntPara(1);
    u16 nameid = scrGetIntPara(2);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptHitWork *pHit = (fldScriptHitWork *)pWork->resource.hit.pHitWork;

        if (pHit != NULL)
        {
            if (((u64)pHit->kindTag >> 58) == 11)
            {
                fldHitTableOverrideType(pHit->pHitTable, index, type, nameid);
            }
        }
    }
    return 1;
}

s32 fldScript_FLD_HIT_RESET_TYPE(void)
{
    s32 type = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptHitWork *pHit = (fldScriptHitWork *)pWork->resource.hit.pHitWork;

        if (pHit != NULL)
        {
            if ((pHit->kindTag >> 58) == 11)
            {
                fldHitTableResetType(pHit->pHitTable, type);
            }
        }
    }
    return 1;
}

s32 fldScript_FLD_HIT_GET_TYPE(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptHitWork *pHit = (fldScriptHitWork *)pWork->resource.hit.pHitWork;
        s32 value;

        if (pHit != NULL && ((u64)pHit->kindTag >> 58) == 11)
        {
            value = fldHitTableGetType(pHit->pHitTable, index);
        }
        else
        {
            value = -1;
        }
        scrSetIntReturnValue(value);
    }
    return 1;
}

s32 fldScript_FLD_HIT_GET_NAMEID(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptHitWork *pHit = (fldScriptHitWork *)pWork->resource.hit.pHitWork;
        s32 value;

        if (pHit != NULL && ((u64)pHit->kindTag >> 58) == 11)
        {
            value = fldHitTableGetNameID(pHit->pHitTable, index);
        }
        else
        {
            value = -1;
        }
        scrSetIntReturnValue(value);
    }
    return 1;
}

s32 fldScript_FLD_SOBJHIT_SET_TYPE(void)
{
    s32 index = scrGetIntPara(0);
    u8 type = scrGetIntPara(1);
    u16 nameid = scrGetIntPara(2);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptSobjHitWork *pHit = (fldScriptSobjHitWork *)pWork->resource.hit.pHitWork;

        if (pHit != NULL)
        {
            if (((u64)pHit->hitHead >> 58) == 11)
            {
                fldHitTableOverrideType(pHit->pHitTable, index, type, nameid);
            }
        }
    }
    return 1;
}

s32 fldScript_FLD_SOBJHIT_RESET_TYPE(void)
{
    s32 type = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptSobjHitWork *pHit = (fldScriptSobjHitWork *)pWork->resource.hit.pHitWork;

        if (pHit != NULL)
        {
            if ((pHit->hitHead >> 58) == 11)
            {
                fldHitTableResetType(pHit->pHitTable, type);
            }
        }
    }
    return 1;
}

s32 fldScript_FLD_SOBJHIT_GET_TYPE(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptSobjHitWork *pHit = (fldScriptSobjHitWork *)pWork->resource.hit.pHitWork;
        s32 value;

        if (pHit != NULL && ((u64)pHit->hitHead >> 58) == 11)
        {
            value = fldHitTableGetType(pHit->pHitTable, index);
        }
        else
        {
            value = -1;
        }
        scrSetIntReturnValue(value);
    }
    return 1;
}

s32 fldScript_FLD_SOBJHIT_GET_NAMEID(void)
{
    s32 index = scrGetIntPara(0);
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldScriptSobjHitWork *pHit = (fldScriptSobjHitWork *)pWork->resource.hit.pHitWork;
        s32 value;

        if (pHit != NULL && ((u64)pHit->hitHead >> 58) == 11)
        {
            value = fldHitTableGetNameID(pHit->pHitTable, index);
        }
        else
        {
            value = -1;
        }
        scrSetIntReturnValue(value);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_HIT_ADD_ICON);
INCLUDE_ASM(fldScript_FLD_ACTHIT_SET_ICON_NG);
INCLUDE_ASM(fldScript_FLD_SET_LOOK_AT_POS);

s32 fldScript_FLD_CINEMASCOPE_VISIBLE()
{
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SMP_EVENT_BEGIN);
INCLUDE_ASM(fldScript_FLD_SMP_EVENT_END);
INCLUDE_ASM(fldScript_FLD_REQ_FLASHBACK);
INCLUDE_ASM(fldScript_FLD_END_FLASHBACK);
INCLUDE_ASM(fldScript_FLD_STOP_FLASHBACK);
INCLUDE_ASM(fldScript_FLD_VLT_FILTER_VISIBLE);
INCLUDE_ASM(fldScript_FLD_VLT_FILTER_LOCK);
INCLUDE_ASM(fldScript_FLD_GAMBLING_TIME_VISIBLE);
INCLUDE_ASM(fldScript_FLD_REQ_CA_RIPPLE);
s32 fldScript_FLD_PLACENAME_TEX(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    s32 d = scrGetIntPara(3);

    if (((a | b | c) & 0x80000000) == 0) {
        if ((fldLocalCheckStatusBit2() & 1) == 0) {
            fldPanelPlacePictCreate(NULL, a, b, c, d);
        }
    }
    return 1;
}

s64 fldScript_FLD_PLACENAME_TEX_EXIT(void)
{
    fldPanelPlacePictRequestExit();
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PLACENAME_TEX_WAIT);
s32 fldScript_FLD_SET_DIVDATA(void)
{
    appResrcFieldSetDataDivIndex(scrGetIntPara(0));
    return 1;
}

s32 fldScript_FLD_GET_DIVDATA(void)
{
    scrSetIntReturnValue(appResrcFieldGetDataDivIndex());
    return 1;
}

s32 fldScript_FLD_UPDATE_DIVDATA(void)
{
    appResrcFieldUpdateDataDivIndex(fldScrGetFieldMngResrc(), 1);
    return 1;
}

s32 fldScript_FLD_NPC_PRGANIM(void)
{
    u32 scriptID = scrGetIntPara(0);
    s32 enable = scrGetIntPara(1);
    appResrcFieldMng *pFieldMng = fldScrGetFieldMngResrc();

    if (pFieldMng != NULL && pFieldMng->pNpcMng != NULL) {
        fldNpcCtrlPrgAnimCtrl(pFieldMng->pNpcMng, scriptID, enable != 0);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_STOP_NOW);
INCLUDE_ASM(fldScript_FLD_NPC_STOP_PATHNODE);
INCLUDE_ASM(fldScript_FLD_NPC_GET_CURRENT_PATHNODE);
INCLUDE_ASM(fldScript_FLD_NPC_SET_CURRENT_PATHNODE);
INCLUDE_ASM(fldScript_FLD_NPC_ROTATE);
INCLUDE_ASM(fldScript_FLD_NPC_ROTATE_RESET);
INCLUDE_ASM(fldScript_FLD_NPC_ROTATE_SYNC);
INCLUDE_ASM(fldScript_FLD_NPC_TURN_AT);
INCLUDE_ASM(fldScript_FLD_NPC_TURN_RESET);
INCLUDE_ASM(fldScript_FLD_NPC_SET_ROTATE_RATIO);
s32 fldScript_FLD_SFTYROOM_MENU(void)
{
    fldSafetyRoomMenuCreate(fldLocalGetFieldTask());
    return 1;
}

s32 fldScript_FLD_SFTYROOM_MENU_SYNC(void)
{
    return fldSafetyRoomMenuSync(NULL) & 1;
}

s32 fldScript_FLD_SFTYROOM_MENU_EXIT(void)
{
    fldSafetyRoomMenuExit(NULL);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SFTYROOM_MENU_SETMODE);
s32 fldScript_FLD_SFTYROOM_MENU_SETMASK(void)
{
    fldSafetyRoomMenuSetMask(NULL, scrGetIntPara(0));
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SFTYROOM_MENU_SETBOSSID);
#ifdef NON_MATCHING
// 10/10 words differ
s64 fldScript_FLD_SFTYROOM_MENU_SETHELP(void)
{
    scrGetIntPara(0);
    scrGetIntPara(1);
    fldPanelSafetyRoomNoop();
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_SFTYROOM_MENU_SETHELP);
#endif

INCLUDE_ASM(fldScript_FLD_SFTYROOM_SET_CAMERA);
INCLUDE_ASM(fldScript_CALL_KF_EVENT);
INCLUDE_ASM(fldScript_FLD_DUNGEON_RESULT);
INCLUDE_ASM(fldScript_FLD_DUNGEON_RESULT_SYNC);
INCLUDE_ASM(fldScript_FLD_DUNGEON_RESULT_SET_MES);
s64 fldScript_FLD_DUNGEON_RESULT_CLEAR_MES(void)
{
    fldDungeonResultClearMes();
    return 1;
}

#ifdef NON_MATCHING
// 11/12 words differ
s64 fldScript_FLD_DUNGEON_RESULT_SET_VAR(void)
{
    scrGetIntPara(0);
    scrGetIntPara(1);
    scrGetIntPara(2);
    fldDungeonResultSetVar();
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_DUNGEON_RESULT_SET_VAR);
#endif

s64 fldScript_FLD_DUNGEON_RESULT_CLEAR_VAR(void)
{
    fldDungeonResultClearVar();
    return 1;
}

INCLUDE_ASM(fldScript_FLD_DUNGEON_RESULT_SET_DUNGEON_NO);
s64 fldScript_FLD_DUNGEON_RESULT_GET_TOTALPRICE(void)
{
    scrSetIntReturnValue(fldDungeonResultGetTotalPrice());
    return 1;
}

INCLUDE_ASM(fldScript_FLD_DUNGEON_RESULT_SET_MVP);
s64 fldScript_FLD_DUNGEON_RESULT_SET_BONUS(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    fldDungeonResultAddBonus(a, b, c);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_DUNGEON_RESULT_SET_EXP);
INCLUDE_ASM(fldScript_FLD_CROWD_SET_MESSAGE);
s64 fldScript_FLD_ALERT_VISIBLE(void)
{
    cldAlertSeqAdvance(scrGetIntPara(0) != 0);
    return 1;
}

#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 fldScript_FLD_ALERT_GET_VISIBLE(void)
{
    bool bVisible = cldAlertIsVisible();

    scrSetIntReturnValue(bVisible);
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_ALERT_GET_VISIBLE);
#endif

s64 fldScript_FLD_ALERT_HOLD_OFF(void)
{
    cldAlertSetHold(scrGetIntPara(0) != 0);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_TOOL_CREATE);
INCLUDE_ASM(fldScript_FLD_TOOL_USE);
INCLUDE_ASM(fldScript_FLD_TOOL_VIEW);
s64 fldScript_FLD_TOOL_REQUEST_END(void)
{
    fldToolRequestEnd();
    return 1;
}

INCLUDE_ASM(fldScript_FLD_TOOL_CREATE_SYNC);
INCLUDE_ASM(fldScript_FLD_TOOL_SCR_YESNO);
INCLUDE_ASM(fldScript_FLD_TOOL_SCR_GET_BONUS_NUM);
INCLUDE_ASM(fldScript_FLD_TOOL_GET_ELEMENTID);
INCLUDE_ASM(fldScript_FLD_TOOL_GET_ITEMID);
INCLUDE_ASM(fldScript_FLD_TOOL_SET_ITEM_NAME);
s64 fldScript_FLD_TOOL_CHK_ITEM_AVAILABLE(void)
{
    scrSetIntReturnValue(fldItemCheckAvailable());
    return 1;
}

s64 fldScript_FLD_TOOL_GET_CREATE_NUM(void)
{
    scrSetIntReturnValue(fldCreateNumGet());
    return 1;
}

INCLUDE_ASM(fldScript_FLD_TOOL_CREATE_ITEM);
#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 fldScript_FLD_TOOL_ACCOUNT(void)
{
    bool bAccount = scrScriptProcessGetToolAccount();

    scrSetIntReturnValue(bAccount);
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_TOOL_ACCOUNT);
#endif

INCLUDE_ASM(fldScript_FLD_TOOL_SET_DRAWFLAG);
s64 fldScript_FLD_TOOL_END_EFFECT(void)
{
    fldToolEffectStart();
    return 1;
}

INCLUDE_ASM(fldScript_FLD_TOOL_END_EFFECT_SYNC);
INCLUDE_ASM(fldScript_FLD_MISSION_ACCEPT);
s64 fldScript_FLD_MISSION_ACCEPT_GET_SELECT_ID(void)
{
    scrSetIntReturnValue(fldMissionAcceGetSelectId());
    return 1;
}

s64 fldScript_FLD_MISSION_ACCEPT_GET_CHECK_NUM(void)
{
    scrSetIntReturnValue(fldMissionAcceGetCheckNum());
    return 1;
}

INCLUDE_ASM(fldScript_FLD_MISSION_ACCEPT_GET_CHECK_ID);
INCLUDE_ASM(fldScript_FLD_EXIT_TIME_DISP);
INCLUDE_ASM(fldScript_FLD_SYNC_TIME_DISP);
INCLUDE_ASM(fldScript_SAVE_TEMPORARY);
INCLUDE_ASM(fldScript_LOAD_TEMPORARY);
INCLUDE_ASM(fldScript_FLD_RAIN_PAUSE);
INCLUDE_ASM(fldScript_FLD_HITSCR_FORCE_EXEC);
INCLUDE_ASM(fldScript_FLD_BGMNG_LINKPROC_TIME);
INCLUDE_ASM(fldScript_FLD_BGMNG_LINKPROC_ANIMSTART);
INCLUDE_ASM(fldScript_FLD_BGMNG_LINKPROC_ANIMEND);
INCLUDE_ASM(fldScript_FLD_CORP_NPC_EXIST);
INCLUDE_ASM(fldScript_FLD_CORP_NPC_EXIST2);
INCLUDE_ASM(fldScript_FLD_GMC_PUZZLE_START);
INCLUDE_ASM(fldScript_FLD_GMC_PUZZLE_SYNC);
INCLUDE_ASM(fldScript_FLD_GMC_PUZZLE_PARAM_CMD);
#ifdef NON_MATCHING
// 11/26 words differ
s64 fldScript_FLD_GMC_OBJ_MOVE(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    s32 d = scrGetIntPara(3);
    fldScrGmcObjMoveStart(a, b, c, d);
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_GMC_OBJ_MOVE);
#endif

INCLUDE_ASM(fldScript_FLD_GMC_OBJ_MOVE_SYNC);
#ifdef NON_MATCHING
// 9/20 words differ
s64 fldScript_FLD_GMC_TENKEY_START(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    fldScrGmcTenkeyStart((s64)a, (s64)b, (s64)c);
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_GMC_TENKEY_START);
#endif

#ifdef NON_MATCHING
// 10/25 words differ
s64 fldScript_FLD_GMC_TENKEY_CTRL(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    scrGetIntPara(3);
    scrSetIntReturnValue(fldTenkeyCtrlEntry(a, b, c));
    return 1;
}

#else
INCLUDE_ASM(fldScript_FLD_GMC_TENKEY_CTRL);
#endif

INCLUDE_ASM(fldScript_FLD_GMC_TENKEY_SYNC);
s64 fldScript_FLD_GMC_TENKEY_END(void)
{
    fldTenkeyEnd();
    return 1;
}

s64 fldScript_FLD_GMC_LIGHT_ADD(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    s32 d = scrGetIntPara(3);
    fldLightAddAnim(a, b, c, d);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GMC_LIGHT_UPDATE);
INCLUDE_ASM(fldScript_FLD_GMC_LIGHT_GET_UID);
INCLUDE_ASM(fldScript_FLD_GMC_LIGHT_CTRL);
INCLUDE_ASM(fldScript_FLD_GMC_LIGHT_FAR_CAMERA);
s64 fldScript_FLD_GMC_LIGHT_SET_SCRIPT(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    fldLightSetParams(a, b, c);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GMC_LIGHT_GET_VALUE);
INCLUDE_ASM(fldScript_FLD_CAMERA_LOCK_INTERP_S);
