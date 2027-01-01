#include "include_asm.h"
#include "app/script/scrCommand_4.h"
#include "app/calendar/calendar.h"
#include "app/calendar/cldGood.h"
#include "app/camp/campNet.h"
#include "app/data/datGlobal.h"
#include "app/lips/fldEntry.h"
#include "app/resource/resrcApp.h"
#include "app/script/scrTraceCode.h"
#include "app/test/kosaka/kosakaScrCommand.h"
#include "app/unknown/appDevice.h"
#include "app/unknown/appKey.h"
#include "target/core/src/btlDungeon.h"

s64 scrCommand_NET_DISCONNECT_MATCH(void)
{
    cmpMainSyncToTop();
    return 1;
}

s64 scrCommand_DISP_PC_PARAM_METER()
{
    return 1;
}

s64 scrCommand_RESET_PC_PARAM_UP(void)
{
    effPcStuUpResetParam();
    return 1;
}

s64 scrCommand_DISP_PC_PARAM_RANK_UP()
{
    return 1;
}

INCLUDE_ASM(scrCommand_CHK_PC_PARAM_RANKUP);
INCLUDE_ASM(checkNameEntry);
INCLUDE_ASM(scrCommand_FOOTSTEP_SE_PLAYER_CREATE);
s64 scrCommand_FOOTSTEP_SE_ENABLE(void)
{
    u32 sh = scrGetIntPara(0);
    s32 enable = scrGetIntPara(1);
    appResrcUnit *pUnit = appResrcSearchSH(sh);

    if (pUnit != NULL)
    {
        appResrcUnitSetFootstepSeEnable(pUnit, enable != 0);
    }
    return 1;
}

s64 scrCommand_FOOTSTEP_EFFECT_ENABLE(void)
{
    u32 sh = scrGetIntPara(0);
    s32 enable = scrGetIntPara(1);
    appResrcUnit *pUnit = appResrcSearchSH(sh);

    if (pUnit != NULL)
    {
        appResrcUnitSetFootstepEffectEnable(pUnit, enable != 0);
    }
    return 1;
}

s64 scrCommand_FOOTSTEP_EFFECT2_ENABLE(void)
{
    u32 sh = scrGetIntPara(0);
    s32 enable = scrGetIntPara(1);
    appResrcUnit *pUnit = appResrcSearchSH(sh);

    if (pUnit != NULL)
    {
        appResrcUnitSetFootstepEffect2Enable(pUnit, enable != 0);
    }
    return 1;
}

INCLUDE_ASM(scrCommand_FOOTSTEP_EFFECT_SCALE);
s64 scrCommand_BGTEX_STRIP_ENABLE(void)
{
    appResrcNop_0(scrGetIntPara(0) != 0);
    return 1;
}

INCLUDE_ASM(scrCommand_GET_HERO_WANTED_EXP);
INCLUDE_ASM(scrCommand_GET_ITEM_WINDOW);
INCLUDE_ASM(scrCommand_GET_ITEMS_WINDOW);
INCLUDE_ASM(scrCommand_GET_MONEY_WINDOW);
INCLUDE_ASM(scrCommand_GET_PERSONA_WINDOW);
INCLUDE_ASM(scrCommand_GET_ITEM_BUF_SET);
INCLUDE_ASM(scrCommand_GET_ITEM_BUF_RESET);
INCLUDE_ASM(scrCommand_BULLET_RECOVERY);
INCLUDE_ASM(scrCommand_DISABLE_SHARE_PLAY);
INCLUDE_ASM(scrCommand_ENABLE_SHARE_PLAY);
s64 scrCommand_ALL_ENABLE_SHARE_PLAY(void)
{
    datSetFlag(0x5000002A, 0);
    datSetFlag(0x5000002B, 0);
    datSetFlag(0x5000002C, 0);
    datSetFlag(0x5000002D, 0);
    datSetFlag(0x5000002E, 0);
    appEnableRecording();
    appEnableScreenShot();
    appSharePlayEnable();
    appDeviceShareEnable();
    return 1;
}

INCLUDE_ASM(scrCommand_CHECK_DISABLE_SHARE_PLAY);
INCLUDE_ASM(scrCommand_SND_VOICE_BGMOB_DISABLE);
INCLUDE_ASM(scrCommand_GOOD_GAUGE_DISP_ON);
s64 scrCommand_GOOD_GAUGE_DISP_OFF(void)
{
    cldGoodGaugeSetDisp(1);
    return 1;
}

s64 scrCommand_LOADING_ICON_DISP(void)
{
    if (scrGetIntPara(0) != 0)
    {
        loadingIconShow();
    }
    else
    {
        loadingIconHide();
    }
    return 1;
}

INCLUDE_ASM(scrCommand_GOOD_GAUGE_START);
s64 scrCommand_GOOD_GAUGE_END(void)
{
    cldGoodGaugeTask();
    return 1;
}

INCLUDE_ASM(scrCommand_GOOD_GAUGE_END_SYNC);
s64 scrCommand_GET_SEASON(void)
{
    scrSetIntReturnValue(cldGetNowSeason());
    return 1;
}

INCLUDE_ASM(scrCommand_CHK_EX_SEASON);
INCLUDE_ASM(scrCommand_GOOD_GAUGE_START_EX);
INCLUDE_ASM(scrCommand_GOOD_GAUGE_LOAD_EX);
#ifdef NON_MATCHING
// 4/8 words differ
s64 scrCommand_GOOD_GAUGE_SYNC_EX(void)
{
    return cldGoodGaugeIsEnded();
}
#else
INCLUDE_ASM(scrCommand_GOOD_GAUGE_SYNC_EX);
#endif

INCLUDE_ASM(scrCommand_CLEAR_INHERIT_DATA);
s64 scrCommand_START_PLAY_GO_CHECK(void)
{
    gfdCheckChunkStart(NULL);
    return 1;
}

INCLUDE_ASM(scrCommand_SYNC_PLAY_GO_CHECK);
