#include "include_asm.h"
#include "app/field/fldScriptCommand.h"
#include "app/field/fldSound.h"
#include "app/field/panel/fldPanelMng.h"
#include "app/script/scrTraceCode.h"
#include "app/field/fldRainSnow.h"
#include "app/field/fldExtra.h"
#include "app/field/fldSelect_2.h"
#include "app/calendar/cldAlert.h"
#include "app/field/fldLocal.h"
#include "app/mission/msnWindow.h"
#include "app/field/fldMisc.h"
#include "app/field/fldCurve.h"
#include "app/field/fldDungeon.h"
#include "app/field/fldScript.h"
#include "app/field/fldScrMisc.h"
#include "app/field/fldLocalShop.h"
#include "app/field/fldLocal_2.h"
#include "app/field/fldMain.h"
#include "app/field/panel/fldPanel.h"
#include "app/resource/resrcApp.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(fldScript_FLD_SE_PLAY);
INCLUDE_ASM(fldScript_FLD_COMSE_PLAY);
s64 fldScript_FLD_COMSE_STOP(void)
{
    fldSoundStop_0();
    return 1;
}

s64 fldScript_FLD_BG_WEATHER_EFF_VISIBLE(void)
{
    appResrcFieldMng *pMng = fldScrGetFieldMngResrc();

    if (pMng != NULL)
    {
        appResrcFieldSetWeatherVisible((appResrcUnit *)pMng, scrGetIntPara(0) != 0);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_REQ_DOOR_SE);
INCLUDE_ASM(fldScript_FLD_SET_MOUSE);
s64 fldScript_FLD_CHECK_MOUSE(void)
{
    bool bBad = fldLocalCheckPlayerBadStatus();

    scrSetIntReturnValue(bBad & 1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_NPC_EXIST_GROUP_VALUE);
INCLUDE_ASM(fldScript_FLD_NPC_EXIST_GROUP_VALUE_MD);
INCLUDE_ASM(fldScript_FLD_GET_PC_PARAM_ADD);
INCLUDE_ASM(fldScript_FLD_PC_PARAM_ADD_ON);
INCLUDE_ASM(fldScript_FLD_PC_PARAM_ADD_DISP);
INCLUDE_ASM(fldScript_FLD_NPC_BIT_CHK_GROUP);
INCLUDE_ASM(fldScript_FLD_NPC_SET_NAMEID);
INCLUDE_ASM(fldScript_FLD_NPC_GET_NAMEID);
INCLUDE_ASM(fldScript_FLD_SET_SCR_SKIP);
INCLUDE_ASM(fldScript_FLD_CHECK_SCR_SKIP);
INCLUDE_ASM(fldScript_FLD_WAIT);
INCLUDE_ASM(fldScript_FLD_SEL_EX);
INCLUDE_ASM(fldScript_FLD_SEL_EX2);
s64 fldScript_FLD_SEL_SET_VISIBLE(void)
{
    fldSelectVisibleSet(scrGetIntPara(0) != 0);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SEL_DATA_REQUEST);
INCLUDE_ASM(fldPanelRoadmapScriptOpen);
INCLUDE_ASM(fldScript_FLD_MAP_PANEL_CANCEL);
INCLUDE_ASM(fldScript_FLD_PANEL_MAP_PROC_SYNC);
s64 fldScript_FLD_PANEL_MAP_PROC_END(void)
{
    fldPanelMngOpen();
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PANEL_MMAP_WHOLE);
INCLUDE_ASM(fldScript_FLD_PANEL_MMAP_NEW_STAGE);
INCLUDE_ASM(fldScript_FLD_PANEL_MMAP_NEW_STAGE_EXIT);
INCLUDE_ASM(fldScript_FLD_PANEL_MAP_AT_CHECK_VISIBLE);
INCLUDE_ASM(fldScript_FLD_MMT_MAP_END);
INCLUDE_ASM(fldScript_FLD_PARTY_IN);
INCLUDE_ASM(fldScript_FLD_PARTY_OUT);
INCLUDE_ASM(fldScript_FLD_PARTY_SAVE);
INCLUDE_ASM(fldScript_FLD_PARTY_LOAD);
s64 fldScript_FLD_PARTY_STATUS_SAVE(void)
{
    fldLocalSavePlayerStatus();
    return 1;
}

s64 fldScript_FLD_PARTY_HPSP_LOAD(void)
{
    fldLocalRestorePlayerHPSP();
    return 1;
}

s64 fldScript_FLD_CHECK_AUTO_RECOVER(void)
{
    scrSetIntReturnValue(fldCheckAutoRecover());
    return 1;
}

INCLUDE_ASM(fldScript_FLD_USE_AUTO_RECOVER);
INCLUDE_ASM(fldScript_FLD_MEMBER_RECOVER);
INCLUDE_ASM(fldScript_FLD_MEMBER_RECOVER_DIRECT);
INCLUDE_ASM(fldScript_FLD_GET_REST_COUNT);
INCLUDE_ASM(fldScript_FLD_CHECK_USE_REST);
INCLUDE_ASM(fldScript_FLD_USE_REST);
INCLUDE_ASM(fldScript_FLD_CHECK_REST_ITEM);
INCLUDE_ASM(fldScript_FLD_GET_REST_ITEM_ID);
s64 fldScript_KFEVT_TBL_GET_MAJOR(void)
{
    u16 majorId = scrGetIntPara(0);
    u16 minorId = scrGetIntPara(1);
    u8 divId = scrGetIntPara(2);
    s16 major = 0;
    u8 minor = 0;
    u8 division = 0;

    fldLocalGetKfEvtInfo(majorId, minorId, divId, &major, &minor, &division);
    scrSetIntReturnValue((u16)major);
    return 1;
}

s64 fldScript_KFEVT_TBL_GET_MINOR(void)
{
    u16 majorId = scrGetIntPara(0);
    u16 minorId = scrGetIntPara(1);
    u8 divId = scrGetIntPara(2);
    s16 major = 0;
    u8 minor = 0;
    u8 division = 0;

    fldLocalGetKfEvtInfo(majorId, minorId, divId, &major, &minor, &division);
    scrSetIntReturnValue(minor);
    return 1;
}

s64 fldScript_KFEVT_TBL_GET_DIV(void)
{
    u16 majorId = scrGetIntPara(0);
    u16 minorId = scrGetIntPara(1);
    u8 divId = scrGetIntPara(2);
    s16 major = 0;
    u8 minor = 0;
    u8 division = 0;

    fldLocalGetKfEvtInfo(majorId, minorId, divId, &major, &minor, &division);
    scrSetIntReturnValue(division);
    return 1;
}

#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 fldScript_FLD_CHECK_SAVE_ENABLE(s64 saveArg)
{
    bool bEnable = fldMainFieldSaveCheck(saveArg);

    scrSetIntReturnValue(bEnable & 1);
    return 1;
}
#else
INCLUDE_ASM(fldScript_FLD_CHECK_SAVE_ENABLE);
#endif

INCLUDE_ASM(fldScript_FLD_SET_SAVE_COUNTER);
INCLUDE_ASM(scrCommand_CALL_STAMP_SAVE);
INCLUDE_ASM(scrCommand_CALL_CLEAR_SAVE);
INCLUDE_ASM(fldScript_CALL_PLAY_GO_SAVE);
s64 fldScript_FLD_ALERT_DISP_PLACENO(void)
{
    s32 flag = scrGetIntPara(0);
    s32 kind = scrGetIntPara(1);
    cldAlertPlaceSet(flag != 0, kind);
    return 1;
}

s64 fldScript_FLD_ALERT_RAPID_DISP_PLACENO(void)
{
    s32 flag = scrGetIntPara(0);
    s32 kind = scrGetIntPara(1);
    cldAlertPlaceFadeSet(flag != 0, kind);
    return 1;
}

s64 fldScript_FLD_ALERT_SET_KEEP_FLAG(void)
{
    cldAlertSetKeep(scrGetIntPara(0) == 1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_BG_CASH_REMOVE);
INCLUDE_ASM(fldScript_FLD_SETBANK_BGENV_VOICE);
INCLUDE_ASM(fldScript_FLD_PANEL_EXTRA_LIFE);
INCLUDE_ASM(fldScript_FLD_PANEL_EXTRA_LOOP);
s64 fldScript_FLD_PANEL_EXTRA_END_REQ(void)
{
    fldExtraPanelEndReq(1);
    return 1;
}

s64 fldScript_FLD_PANEL_EXTRA_END_REQ_RAPID(void)
{
    fldExtraPanelEndReq(0);
    return 1;
}


INCLUDE_ASM(fldScript_FLD_PANEL_EXTRA_CHK_VISIBLE);
INCLUDE_ASM(fldScript_CALL_ALERT_SPECIAL);
INCLUDE_ASM(fldScript_CALL_ALERT_CHANGE);
INCLUDE_ASM(fldScript_FLD_PANEL_GUIDE_HIGHLIGHT);
INCLUDE_ASM(fldScript_FLD_PANEL_GUIDE_UNDISP);
INCLUDE_ASM(fldScript_FLD_PANEL_GUIDE_UNDISP_CHECK);
s64 fldScript_FLD_SET_DARK_ZONE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldLocalUpdateDarkZoneLight((fldLocalLightWork *)pWork, scrGetIntPara(0) != 0);
    }
    return 1;
}

s64 fldScript_FLD_CHECK_DARK_ZONE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    scrSetIntReturnValue(fldLocalSyncBGSetup(pWork) & 1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SET_ANOTHER_ENV);
INCLUDE_ASM(fldScript_FLD_PANEL_COIN_SET_TYPE);
INCLUDE_ASM(fldScript_FLD_PANEL_COIN_SET_VISIBLE);
s64 fldScript_FLD_PANEL_COIN_CHECK_VISIBLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    scrSetIntReturnValue(fldPanelCheckCoinVisible(pWork->bgBit.tasks.pMissionPanel) & 1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PANEL_COIN_SET_ENABLE);
s64 fldScript_FLD_PANEL_COIN_CHECK_ENABLE(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork == NULL)
    {
        scrSetIntReturnValue(0);
        return 1;
    }
    scrSetIntReturnValue(fldPanelCheckCoinEnable(pWork->bgBit.tasks.pMissionPanel) & 1);
    return 1;
}

INCLUDE_ASM(fldScript_FLD_PTY_PANEL_SET_VISIBLE);
INCLUDE_ASM(fldScript_FLD_SET_PARTY_LOOKAT);
INCLUDE_ASM(fldScript_FLD_SET_PARTY_LOOKAT_POS);
INCLUDE_ASM(fldScript_FLD_RESET_PARTY_LOOKAT);
INCLUDE_ASM(fldScript_FLD_SOBJ_RECOVER);
INCLUDE_ASM(fldScript_FLD_MAP_SEARCH);
INCLUDE_ASM(fldScript_FLD_START_MMT_MAP_EFF);
INCLUDE_ASM(fldScript_FLD_END_MMT_MAP_EFF);
INCLUDE_ASM(fldScript_FLD_CRAFT_ITEM_TROPHY);
s64 fldScript_FLD_CHECK_USE_PARAMUP_FUNC(void)
{
    scrSetIntReturnValue(fldAstFacilCheckAvailableById(scrGetIntPara(0)) & 1);
    return 1;
}


INCLUDE_ASM(fldScript_FLD_GET_REWARD_NUM_PARAMUP_FUNC);
INCLUDE_ASM(fldScript_FLD_GET_REWARD_ID_PARAMUP_FUNC);
INCLUDE_ASM(fldScript_FLD_GET_TYPE_PARAMUP_REWARD_ID);
INCLUDE_ASM(fldScript_FLD_GET_VALUE_PARAMUP_REWARD_ID);
s64 fldScript_FLD_SET_BACK_LOG_LOCK(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldBacklogSetLock((fldBacklogWork *)pWork, scrGetIntPara(0) != 0);
    }
    return 1;
}

s64 fldScript_FLD_SET_MOVE_LOCK(void)
{
    fldMainWork_t *pWork = fldScrGetMainWork();

    if (pWork != NULL)
    {
        fldLocalSetMoveLock((fldLocalMoveLockWork *)pWork, scrGetIntPara(0) != 0);
    }
    return 1;
}

INCLUDE_ASM(fldScript_FLD_SET_PAD_LOCK);
INCLUDE_ASM(fldScript_FLD_CHECK_RAY_HIT);
INCLUDE_ASM(fldScript_FLD_MY_PALACE_ENTER);
INCLUDE_ASM(fldScript_FLD_MY_PALACE_GET_ITEM);
s64 fldScript_FLD_MY_PALACE_REQ_ANNOUNCE(void)
{
    mypAwardAnnounceStart();
    return 1;
}

INCLUDE_ASM(fldScript_FLD_GET_QR_ID);
INCLUDE_ASM(fldScript_FLD_DISP_QR);
#ifdef NON_MATCHING
// 43/43 words differ
void fldMatrix4Multiply(fldCameraMatrix *pOut, fldCameraMatrix *pLeft, fldHitResult *pRight)
{
    f32 xAxisX = pLeft->xAxisX;
    f32 xAxisY = pLeft->xAxisY;
    f32 xAxisZ = pLeft->xAxisZ;
    f32 xAxisW = pLeft->xAxisW;
    f32 yAxisX = pLeft->yAxisX;
    f32 yAxisY = pLeft->yAxisY;
    f32 yAxisZ = pLeft->yAxisZ;
    f32 yAxisW = pLeft->yAxisW;
    f32 zAxisX = pLeft->zAxisX;
    f32 zAxisY = pLeft->zAxisY;
    f32 zAxisZ = pLeft->zAxisZ;
    f32 zAxisW = pLeft->zAxisW;
    f32 posX = pLeft->posX;
    f32 posY = pLeft->posY;
    f32 posZ = pLeft->posZ;
    f32 posW = pLeft->posW;
    f32 m00 = pRight->m00;
    f32 mxx = pRight->mxx;
    f32 mxy = pRight->mxy;
    f32 mxz = pRight->mxz;
    f32 mxw = pRight->mxw;
    f32 myx = pRight->myx;
    f32 myy = pRight->myy;
    f32 myz = pRight->myz;
    f32 myw = pRight->myw;
    f32 mzx = pRight->mzx;
    f32 mzy = pRight->mzy;
    f32 mzz = pRight->mzz;
    f32 mzw = pRight->mzw;
    f32 mwx = pRight->mwx;
    f32 mwy = pRight->mwy;
    f32 mwz = pRight->mwz;
    pOut->xAxisX = ((xAxisX * m00 + yAxisX * mxx) + zAxisX * mxy) + posX * mxz;
    pOut->xAxisY = ((xAxisY * m00 + yAxisY * mxx) + zAxisY * mxy) + posY * mxz;
    pOut->xAxisZ = ((xAxisZ * m00 + yAxisZ * mxx) + zAxisZ * mxy) + posZ * mxz;
    pOut->xAxisW = ((xAxisW * m00 + yAxisW * mxx) + zAxisW * mxy) + posW * mxz;
    pOut->yAxisX = ((xAxisX * mxw + yAxisX * myx) + zAxisX * myy) + posX * myz;
    pOut->yAxisY = ((xAxisY * mxw + yAxisY * myx) + zAxisY * myy) + posY * myz;
    pOut->yAxisZ = ((xAxisZ * mxw + yAxisZ * myx) + zAxisZ * myy) + posZ * myz;
    pOut->yAxisW = ((xAxisW * mxw + yAxisW * myx) + zAxisW * myy) + posW * myz;
    pOut->zAxisX = ((xAxisX * myw + yAxisX * mzx) + zAxisX * mzy) + posX * mzz;
    pOut->zAxisY = ((xAxisY * myw + yAxisY * mzx) + zAxisY * mzy) + posY * mzz;
    pOut->zAxisZ = ((xAxisZ * myw + yAxisZ * mzx) + zAxisZ * mzy) + posZ * mzz;
    pOut->zAxisW = ((xAxisW * myw + yAxisW * mzx) + zAxisW * mzy) + posW * mzz;
    pOut->posX = ((xAxisX * mzw + yAxisX * mwx) + zAxisX * mwy) + posX * mwz;
    pOut->posY = ((xAxisY * mzw + yAxisY * mwx) + zAxisY * mwy) + posY * mwz;
    pOut->posZ = ((xAxisZ * mzw + yAxisZ * mwx) + zAxisZ * mwy) + posZ * mwz;
    pOut->posW = ((xAxisW * mzw + yAxisW * mwx) + zAxisW * mwy) + posW * mwz;
}

#else
INCLUDE_ASM(fldMatrix4Multiply);
#endif

void setBattleResult(void)
{
    s64 idx = fldLocalGetScriptTiming() - 1LL;

    if ((u32)idx <= 6) {
        scrSetIntReturnValue(FLD_SCRIPT_ENCOUNT_SYMBOLS[idx]);
    } else {
        scrSetIntReturnValue(0);
    }
}
