#include "include_asm.h"
#include "app/script/scrCommonCommand.h"
#include "app/sample/appResrc.h"
#include "app/data/datPersona.h"
#include "app/calendar/calendar.h"
#include "app/sound/soundApp.h"
#include "app/data/datGlobal.h"
#include "app/data/datUnit.h"
#include "app/resource/resrcApp.h"
#include "app/test/kosaka/kosakaScrCommand.h"
#include "app/script/scrTraceCode.h"
#include "app/sound/soundManager.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/itfButton.h"
#include "app/device/appKh.h"
#include "app/field/panel/fldPanelTimer.h"
#include "app/graphics/camera/camShake.h"
#include "app/resource/resrcNpc.h"
#include "app/calendar/date/cldDate.h"
#include "app/test/tohyama/panel/scnStartPnl.h"
#include "app/graphics/fade/fade.h"
#include "app/kernel/sequence.h"
#include "app/device/storage/appMemoryCard.h"
#include "app/field/fldMain.h"
#include "app/data/datItem.h"
#include "app/graphics/icon/icnMain.h"
#include "app/calendar/cldScheduler.h"
#include "app/device/pakFile.h"
#include "app/script/scrScriptProcess.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/event/evtTask.h"
#include "target/core/src/gfd.h"
#include "app/pad/padManager.h"
#include "app/calendar/calendar.h"
#include "app/calendar/date/cldDate.h"
#include "app/script/scrTraceCode.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"

s32 scrCommand_SYNC(void)
{
    return scrGetScriptTimer() != 0;
}

s32 scrCommand_WAIT(void)
{
    s32 wait = scrGetIntPara(0);
    if (datGetFlag(1342177508)) {
        wait = (s32)__builtin_ceilf((f32)wait * 0.25f);
    } else if (evtTaskGetEventIdOpt(NULL, NULL) & 1) {
        if (datGetFlag(1342177505)) {
            wait = (s32)__builtin_ceilf((f32)wait * 0.25f);
        }
    }
    f32 rate = gfdGetDeltaTime() / (1.0f / (f32)gfdGetBaseFPS());
    f32 scale;
    if (rate <= 0.0001f) {
        scale = 1.0f;
    } else {
        scale = rate;
    }
    f32 fWait = (f32)wait;
    s32 limit = (s32)__builtin_ceilf((f32)gfdGetBaseFPS() / 30.0f * fWait / scale);
    return scrGetScriptTimer() >= limit;
}

s32 scrCommand_PUT(void)
{
    scrGetIntPara(0);
    return 1;
}

s32 scrCommand_PUTS(void)
{
    scrGetStrPara(0);
    return 1;
}

s32 scrCommand_PUTF(void)
{
    scrGetFloatPara(0);
    return 1;
}

s32 scrCommand_FADE_IN(void)
{
    u32 type = scrGetIntPara(0);
    u32 frame = scrGetIntPara(1);
    RequestFadeIn(type, frame);
    return 1;
}

s32 scrCommand_FADE_OUT(void)
{
    u32 type = scrGetIntPara(0);
    u32 frame = scrGetIntPara(1);
    RequestFadeOut(type, frame);
    return 1;
}

s32 scrCommand_FADEEND_CHECK(void)
{
    return IsFadeEnd() & 1;
}

s32 scrCommand_FADE_SYNC(void)
{
    return SyncFade() != 0;
}

s32 scrCommand_FADE_COLOR(void)
{
    gfdRGBA color;
    u8 r = scrGetIntPara(0);
    u8 g = scrGetIntPara(1);

    color.b = scrGetIntPara(2);
    color.r = r;
    color.g = g;
    SetFadeColor(&color);
    return 1;
}

INCLUDE_ASM(scrCommand_BIT_CHK);
s32 scrCommand_BIT_ON(void)
{
    datSetFlag(scrGetIntPara(0), 1);
    return 1;
}

s32 scrCommand_BIT_OFF(void)
{
    datSetFlag(scrGetIntPara(0), 0);
    return 1;
}

INCLUDE_ASM(scrCommand_BIT_SYNC);
INCLUDE_ASM(scrCommand_NPC_BIT_CHK);
s64 scrCommand_NPC_BIT_ON(void)
{
    datGlobalSetNpcBit(scrGetIntPara(0), true);
    return 1;
}

s64 scrCommand_NPC_BIT_OFF(void)
{
    datGlobalSetNpcBit(scrGetIntPara(0), false);
    return 1;
}

INCLUDE_ASM(scrCommand_NPC_EXIST_VALUE);
INCLUDE_ASM(scrCommand_NPC_EXIST_VALUE_MD);
INCLUDE_ASM(scrCommand_TBL_365_VALUE);
INCLUDE_ASM(scrCommand_TBL_365_VALUE_MD);
s32 scrCommand_GET_COUNT(void)
{
    s32 cntNo = scrGetIntPara(0);

    scrSetIntReturnValue(datGlobalGetValue(cntNo));
    return 1;
}

s32 scrCommand_SET_COUNT(void)
{
    s32 cntNo = scrGetIntPara(0);
    s32 n = scrGetIntPara(1);
    datSetCounter(cntNo, n);
    return 1;
}

s32 scrCommand_RND(void)
{
    s32 max = scrGetIntPara(0);

    scrSetIntReturnValue(gfdRand() % (max + 1));
    return 1;
}

s32 scrCommand_GET_AND(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    scrSetIntReturnValue(b & a);
    return 1;
}

s32 scrCommand_GET_OR(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    scrSetIntReturnValue(b | a);
    return 1;
}

s32 scrCommand_GET_XOR(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    scrSetIntReturnValue(b ^ a);
    return 1;
}

s32 scrCommand_GET_L_SHIFT(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    scrSetIntReturnValue(a << b);
    return 1;
}

s32 scrCommand_GET_R_SHIFT(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    scrSetIntReturnValue(a >> b);
    return 1;
}

s32 scrCommand_REM(void)
{
    s32 dividend = scrGetIntPara(0);
    s32 divisor = scrGetIntPara(1);

    scrSetIntReturnValue(dividend % divisor);
    return 1;
}

INCLUDE_ASM(scrCommand_SIN);
INCLUDE_ASM(scrCommand_COS);
INCLUDE_ASM(scrCommand_TAN);
INCLUDE_ASM(scrCommand_ASIN);
INCLUDE_ASM(scrCommand_ACOS);
INCLUDE_ASM(scrCommand_ATAN);
INCLUDE_ASM(scrCommand_ATAN2);
INCLUDE_ASM(scrCommand_SQRT);
INCLUDE_ASM(scrCommand_GET_MAX);
INCLUDE_ASM(scrCommand_GET_MIN);
INCLUDE_ASM(scrCommand_PAD_TRIG);
INCLUDE_ASM(scrCommand_PAD_PRESS);
INCLUDE_ASM(scrCommand_PAD_CHK_TRIG);
INCLUDE_ASM(scrCommand_PAD_CHK_PRESS);
INCLUDE_ASM(scrCommand_ANALOG_ASTICK_CHECK);
s32 scrCommand_LIFESIM_SET_IMAGE(void)
{
    s32 idx = scrGetIntPara(0);
    s32 frame = scrGetIntPara(1);
    scrLifesimSetImageNop(idx, frame);
    return 1;
}

s32 scrCommand_LIFESIM_SHOW_BUSTUP(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    s32 c = scrGetIntPara(2);
    s32 d = scrGetIntPara(3);
    scrLifesimShowBustupNop(a, b, c, c, d);
    return 1;
}

s32 scrCommand_LIFESIM_HIDE_BUSTUP(void)
{
    scrGetIntPara(0);
    scrLifesimHideBustupNop();
    return 1;
}

s32 scrCommand_LIFESIM_MOUSEANIM_ENABLE(void)
{
    s32 a = scrGetIntPara(0);
    s32 b = scrGetIntPara(1);
    scrLifesimMouseAnimEnableNop(a, b != 0);
    return 1;
}

s32 scrCommand_MDL_ANIM_SEEK(void)
{
    appResrcUnit *pUnit = appResrcSearchSH(scrGetIntPara(0));

    if (pUnit)
    {
        appResrcAnimationSetCurrentTime(pUnit, 0, scrGetFloatPara(1) / 30.0f);
    }
    return 1;
}

s32 scrCommand_MDL_ANIM_FRAMESYNC(void)
{
    u32 id = scrGetIntPara(0);
    appResrcUnit *pRes = appResrcSearchSH(id);
    if (pRes != NULL) {
        f32 time = appResrcAnimationGetCurrentTime(pRes, 0);
        f32 frame = scrGetFloatPara(1);
        if (time < frame / 30.0f) {
            return 0;
        }
    }
    return 1;
}


s32 scrCommand_MDL_ANIM_BLENDSYNC(void)
{
    u32 id = scrGetIntPara(0);
    appResrcUnit *pRes = appResrcSearchSH(id);
    if (pRes != NULL) {
        if (appResrcAnimationCheckBlend(pRes, 0)) {
            return 0;
        }
    }
    return 1;
}


INCLUDE_ASM(scrCommand_MDL_ANIM_LOOPSYNC);
s32 scrCommand_MDL_ANIM_SPEED(void)
{
    appResrcUnit *pUnit = appResrcSearchSH(scrGetIntPara(0));

    if (pUnit)
    {
        appResrcAnimationSetSpeed(pUnit, 0, scrGetFloatPara(1));
    }
    return 1;
}

s32 scrCommand_MDL_ANIM_NEXT(void)
{
    u32 id = scrGetIntPara(0);
    u32 anim = scrGetIntPara(1);
    s32 loop = scrGetIntPara(2);
    s32 frame = scrGetIntPara(3);
    scrGetFloatPara(4);
    appResrcUnit *pRes = appResrcSearchSH(id);
    if (pRes != NULL) {
        appResrcAnimationSetNext(pRes, 0, anim, (f32)frame * (1.0f / 30.0f), 1.0f, loop != 0);
    }
    return 1;
}

s32 scrCommand_MDL_GET_ANIM(void)
{
    appResrcUnit *pRes = appResrcSearchSH(scrGetIntPara(0));
    s32 number = 0;
    if (pRes != NULL) {
        number = appResrcAnimationGetNumber(pRes, 0);
    }
    scrSetIntReturnValue(number);
    return 1;
}

s32 scrCommand_MDL_GET_ANIM_COUNT(void)
{
    appResrcUnit *pRes = appResrcSearchSH(scrGetIntPara(0));
    s32 count = 0;
    if (pRes != NULL) {
        count = appResrcGetBaseAnimationCount(pRes);
    }
    scrSetIntReturnValue(count);
    return 1;
}

s32 scrCommand_MDL_ICON(void)
{
    u32 result = 0;
    appResrcUnit *pUnit = appResrcSearchSH(scrGetIntPara(0));

    if (pUnit)
    {
        result = icnJobRequestStart(scrGetIntPara(1), pUnit->resId);
    }
    scrSetIntReturnValue(result);
    return 1;
}

INCLUDE_ASM(scrCommand_MDL_ICON_EX);
INCLUDE_ASM(scrCommand_MDL_ICON_SET_SCALE);
INCLUDE_ASM(scrCommand_MDL_ICON_END);
s32 scrCommand_MDL_SET_SCALE(void)
{
    appResrcUnit *pUnit = appResrcSearchSH(scrGetIntPara(0));
    gfdNode *pNode;
    _VmathVector3 scale;

    if (pUnit) {
        pNode = appResrcGetNode(pUnit);
        scale.x = scrGetFloatPara(1);
        scale.y = scale.x;
        scale.z = scale.x;
        gfdNodeSetScale(pNode, &scale);
    }
    return 1;
}

s32 scrCommand_MDL_GET_ITEM_RESHND(void)
{
    s32 handle = scrGetIntPara(0);
    u8 slot = scrGetIntPara(1);
    appResrcUnit *pUnit = appResrcSearchSH(handle);
    appResrcUnit *pItem;
    s32 scriptId;

    if (pUnit && (pItem = appResrcModelGetItemSlot(pUnit, slot))) {
        scriptId = pItem->scriptId;
    } else {
        scriptId = -1;
    }
    scrSetIntReturnValue(scriptId);
    return 1;
}

s32 scrCommand_MDL_ADD_ANIM(void)
{
    u32 id = scrGetIntPara(0);
    u32 anim = scrGetIntPara(1);
    s32 loop = scrGetIntPara(2);
    s32 frame = scrGetIntPara(3);
    f32 speed = scrGetFloatPara(4);
    appResrcUnit *pRes = appResrcSearchSH(id);
    if (pRes != NULL) {
        u32 track = appResrcAnimGetTrack_addId(anim);
        if (track != -1) {
            f32 blend = (f32)frame * (1.0f / 30.0f);
            appResrcAdditionalAnimationSetTrack(pRes, track, anim, loop != 0, blend, 1.0f);
            appResrcAnimationSetSpeed(pRes, track, speed);
        }
    }
    return 1;
}

INCLUDE_ASM(scrCommand_MDL_EMOTE_ANIM);
s32 scrCommand_MDL_ADD_ANIM_NEXT(void)
{
    u32 id = scrGetIntPara(0);
    u32 anim = scrGetIntPara(1);
    s32 loop = scrGetIntPara(2);
    s32 frame = scrGetIntPara(3);
    scrGetFloatPara(4);
    appResrcUnit *pRes = appResrcSearchSH(id);
    if (pRes != NULL) {
        u32 track = appResrcAnimGetTrack_addId(anim);
        if (track != -1) {
            appResrcAdditionalAnimationSetTrackNext(pRes, track, anim, (f32)frame * (1.0f / 30.0f), 1.0f, loop != 0);
        }
    }
    return 1;
}

s32 scrCommand_MDL_ADD_ANIM_SYNC(void)
{
    u32 id = scrGetIntPara(0);
    u32 trackId = scrGetIntPara(1);
    appResrcUnit *pUnit = appResrcSearchSH(id);
    if (pUnit != NULL) {
        u32 track = appResrcAnimGetTrack_addId(trackId);
        if (!appResrcAnimationCheckEnd(pUnit, track)) {
            return 0;
        }
    }
    return 1;
}

INCLUDE_ASM(scrCommand_MDL_TRACK_ADD_ANIM_NEXT);
INCLUDE_ASM(scrCommand_MDL_TRACK_ADD_ANIM_SYNC);
INCLUDE_ASM(scrCommand_MDL_TRACK_CLEAR_ANIM);
INCLUDE_ASM(scrCommand_MDL_SET_LOOKAT);
INCLUDE_ASM(scrCommand_MDL_SET_LOOKAT_POS);
INCLUDE_ASM(scrCommand_MDL_RESET_LOOKAT);
INCLUDE_ASM(scrCommand_MDL_SET_LOOKAT_LIMIT);
INCLUDE_ASM(scrCommand_MDL_SET_LOOKAT_MOTION);
INCLUDE_ASM(scrCommand_MDL_SET_LOOKAT_HORIZON);
INCLUDE_ASM(scrCommand_CHK_PERSONA_EXIST);
INCLUDE_ASM(scrCommand_CHK_PERSONA_IS_JAIL);
INCLUDE_ASM(scrCommand_MDL_GET_MAJOR_ID);
INCLUDE_ASM(scrCommand_MDL_GET_MINOR_ID);
INCLUDE_ASM(scrCommand_MDL_GET_SUB_ID);
INCLUDE_ASM(scrCommand_MDL_ANIM_LINK_SE);
INCLUDE_ASM(scrCommand_MDL_ANIM_LINK_STOP_SE);
s64 scrCommand_MDL_ANIM_UNLINK_SE(void)
{
    appResrcUnit *pUnit = appResrcSearchSH(scrGetIntPara(0));

    if (pUnit != NULL) {
        resrcSoundMeshUnlinkSe(pUnit);
    }
    return 1;
}

s32 scrCommand_CAMERA_READ(void)
{
    s32 major = scrGetIntPara(0);
    s32 minor = scrGetIntPara(1);
    s32 sub = scrGetIntPara(2);
    s32 uid = appResrcGetUID(19, major, minor, sub);
    appResrcUnit *pUnit = appResrcRequestForm(19, 4, uid, major, minor, sub);
    s32 scriptId;

    if (pUnit) {
        scriptId = pUnit->scriptId;
    } else {
        scriptId = -1;
    }
    scrSetIntReturnValue(scriptId);
    return 1;
}

#ifdef NON_MATCHING
// 8/13 words differ
s32 scrCommand_CAMERA_READ_SYNC(void)
{
    appResrcUnit *pUnit = appResrcSearchSH(scrGetIntPara(0));
    return pUnit == NULL || (pUnit->stat & 1) != 0;
}

#else
INCLUDE_ASM(scrCommand_CAMERA_READ_SYNC);
#endif

s32 scrCommand_CAMERA_FREE(void)
{
    u32 sh = scrGetIntPara(0);

    appResrcRemove(appResrcSearchSH(sh));
    return 1;
}

s32 scrCommand_CAMERA_SET(void)
{
    appResrcUnit *pRes = appResrcSearchSH(scrGetIntPara(0));
    appResrcCameraSetScene(pRes, 0, 0);
    return 1;
}

s32 scrCommand_CAMERA_RESET(void)
{
    appResrcCameraReetSceneDeffault(0);
    return 1;
}

#ifdef NON_MATCHING
// 7/68 words differ
s32 scrCommand_CAMERA_ANIM(void)
{
    u32 shId = scrGetIntPara(0);
    u32 anim = scrGetIntPara(1);
    s32 loop = scrGetIntPara(2);
    s32 blendFrames = scrGetIntPara(3);
    f32 speed = scrGetFloatPara(4);
    appResrcUnit *pUnit = appResrcSearchSH(shId);
    if (pUnit)
    {
        gfdMesh *pMesh = appResrcGetMesh(pUnit);
        u32 kind = pUnit->resId >> 58;
        bool bAnimKind = kind <= 24 && ((1 << kind) & 0x1880000) != 0;
        if (bAnimKind)
        {
            if (pMesh)
            {
                appResrcAttachMeshDefault(0, pUnit, 0);
                gfdAnimController *pAnimCtrl = gfdMeshGetAnimController(pMesh);
                if (pAnimCtrl)
                {
                    gfdAnimControllerSetAnimation(pAnimCtrl, 0, anim, blendFrames * 0.033333335f, 1.0f, loop != 0);
                    gfdAnimControllerSetSpeed(pAnimCtrl, 0, speed);
                }
            }
        }
    }
    return 1;
}

#else
INCLUDE_ASM(scrCommand_CAMERA_ANIM);
#endif

#ifdef NON_MATCHING
// 10/36 words differ
s32 scrCommand_CAMERA_ANIM_SYNC(void)
{
    appResrcUnit *pUnit;
    gfdMesh *pMesh;
    gfdAnimController *pAnimCtrl;
    bool bEnd;
    u64 kind;
    s32 result;

    pUnit = appResrcSearchSH(scrGetIntPara(0));
    if (pUnit == NULL) {
        return 1;
    }
    pMesh = appResrcGetMesh(pUnit);
    result = 1;
    kind = pUnit->resId >> 58;
    if ((u32)kind <= 24 && ((1 << kind) & 0x1880000) != 0) {
        if (pMesh != NULL) {
            pAnimCtrl = gfdMeshGetAnimController(pMesh);
            if (pAnimCtrl != NULL) {
                bEnd = gfdAnimControllerCheckEnd(pAnimCtrl, 0);
                result = 0;
                if (!bEnd) {
                    return result;
                }
                appResrcDetachMesh(pUnit);
            }
        }
        return 1;
    }
    return result;
}

#else
INCLUDE_ASM(scrCommand_CAMERA_ANIM_SYNC);
#endif

s32 scrCommand_CAMERA_SET_HELPERPOS(void)
{
    u32 id = scrGetIntPara(0);
    u32 targetId = scrGetIntPara(1);
    u32 helperId = scrGetIntPara(2);
    appResrcUnit *pUnit = appResrcSearchSH(id);
    appResrcUnit *pTarget = appResrcSearchSH(targetId);
    appResrcCameraSetPosHelperID(pUnit, pTarget, helperId);
    return 1;
}

INCLUDE_ASM(scrCommand_CAMERA_SET_RESRC);
s32 scrCallCalendar(void)
{
    callSequence(12, NULL, 0, 0);
    return 1;
}

s32 scr_SET_DBG_DAY()
{
    return 1;
}

s32 scr_SET_NEXT_DAY(void)
{
    s32 mon = scrGetIntPara(0);
    s32 day = scrGetIntPara(1);
    s32 time = scrGetIntPara(2);
    cldSetNextDay(cldCnvDayMonToTotal(mon, day));
    cldSetNextTime(time);
    cldSetNextTimeFlag(1);
    return 1;
}


#ifdef NON_MATCHING
// 17/32 words differ
s32 cldBalentianToByeByeStartProcess(void)
{
    s32 day = cldGetCalDay();
    u8 time = cldGetCalTime();
    u8 nextTime = time + 1;
    if (nextTime > 6) {
        day++;
        nextTime = 0;
    }
    cldSetCalTime_0(day);
    cldSetCalDay(nextTime);
    u8 followTime = nextTime + 1;
    s32 followDay = day;
    if (followTime > 6) {
        followDay = day + 1;
        followTime = 0;
    }
    cldSetNextDay(followDay);
    cldSetNextTime(followTime);
    cldSetNextTimeFlag(true);
    cldDateRefreshState(NULL);
    return 1;
}

#else
INCLUDE_ASM(cldBalentianToByeByeStartProcess);
#endif

s32 scr_GET_MONTH(void)
{
    s32 mon;
    s32 day;
    cldCnvTotalToDayMon(cldGetCalDay(), &mon, &day);
    scrSetIntReturnValue(mon);
    return 1;
}

s32 scr_GET_DAY(void)
{
    s32 mon;
    s32 day;

    cldCnvTotalToDayMon(cldGetCalDay(), &mon, &day);
    scrSetIntReturnValue(day);
    return 1;
}

s32 scr_GET_TOTAL_DAY(void)
{
    scrSetIntReturnValue(cldGetCalDay());
    return 1;
}

INCLUDE_ASM(scrCommand_GET_MONTH_TOTAL_DAY);
INCLUDE_ASM(scrCommand_GET_DAY_TOTAL_DAY);
s32 scr_GET_TIME(void)
{
    scrSetIntReturnValue(cldGetCalTime());
    return 1;
}

s32 scr_GET_WEATHER(void)
{
    s32 day = cldGetCalDay();
    u8 time = cldGetCalTime();
    s8 tenki = _cldGetMonDayTimeTenki(day, time);
    scrSetIntReturnValue(tenki);
    return 1;
}

s64 scrCommand_GET_WEATHER_DETAIL(void)
{
    s32 day = cldGetCalDay();
    u8 time = cldGetCalTime();
    s8 tenki = cldGetTenki(day, time);
    scrSetIntReturnValue(tenki);
    return 1;
}

#ifdef NON_MATCHING
// 14/24 words differ
s64 scrCommand_GET_DAY_WEATHER(void)
{
    s16 calDay = cldGetCalDay();
    s32 offset = scrGetIntPara(0);
    s32 kind = scrGetIntPara(1);
    s32 weather;

    if (kind == 2)
        weather = 5;
    else if (kind == 1)
        weather = 2;
    else
        weather = 0;
    scrSetIntReturnValue(cldGetDayWeather(offset + calDay, weather));
    return 1;
}

#else
INCLUDE_ASM(scrCommand_GET_DAY_WEATHER);
#endif

#ifdef NON_MATCHING
// 14/24 words differ
s64 scrCommand_GET_DAY_WEATHER_DETAIL(void)
{
    s16 calDay = cldGetCalDay();
    s32 offset = scrGetIntPara(0);
    s32 kind = scrGetIntPara(1);
    s32 weather;

    if (kind == 2)
        weather = 5;
    else if (kind == 1)
        weather = 2;
    else
        weather = 0;
    scrSetIntReturnValue(cldGetTenki(offset + calDay, weather));
    return 1;
}

#else
INCLUDE_ASM(scrCommand_GET_DAY_WEATHER_DETAIL);
#endif

#ifdef NON_MATCHING
// 28/48 words differ
s64 scrCommand_CHK_EXIST_WEATHER(void)
{
    s16 calDay = cldGetCalDay();
    s32 start = scrGetIntPara(0) + calDay;
    s16 calDay2 = cldGetCalDay();
    s32 end = scrGetIntPara(1) + calDay2;
    s32 arg = scrGetIntPara(2);
    s32 from = end > start ? end : start;
    s32 to = end > start ? start : end;
    bool bExist = false;

    if (from <= to) {
        s32 weather = arg;

        if (weather == cldGetDayWeather(from, 0) || weather == cldGetDayWeather(from, 2) || weather == cldGetDayWeather(from, 5)) {
            bExist = true;
        }
    }
    scrSetIntReturnValue(bExist);
    return 1;
}
#else
INCLUDE_ASM(scrCommand_CHK_EXIST_WEATHER);
#endif

#ifdef NON_MATCHING
// 28/48 words differ
s64 scrCommand_CHK_EXIST_WEATHER_DETAIL(void)
{
    s16 calDay = cldGetCalDay();
    s32 start = scrGetIntPara(0) + calDay;
    s16 calDay2 = cldGetCalDay();
    s32 end = scrGetIntPara(1) + calDay2;
    s32 arg = scrGetIntPara(2);
    s32 from = end > start ? end : start;
    s32 to = end > start ? start : end;
    bool bExist = false;

    if (from <= to) {
        s32 weather = arg;

        if (weather == cldGetTenki(from, 0) || weather == cldGetTenki(from, 2) || weather == cldGetTenki(from, 5)) {
            bExist = true;
        }
    }
    scrSetIntReturnValue(bExist);
    return 1;
}
#else
INCLUDE_ASM(scrCommand_CHK_EXIST_WEATHER_DETAIL);
#endif

s64 scrCommand_DAY_DISP()
{
    s32 frame = scrGetIntPara(0);

    cldDateDrawFrame(frame);
    return 1;
}

s32 scr_GET_MOONAGE(void)
{
    s16 day = cldGetCalDay();
    u8 age = (u8)cldGetMoonAge(day);
    scrSetIntReturnValue(age);
    return 1;
}


s32 scr_CHK_DAYS(void)
{
    s32 mon = scrGetIntPara(0);
    s32 day = scrGetIntPara(1);

    scrSetIntReturnValue(cldChkDay(cldGetCalDay(), mon, day) & 1);
    return 1;
}


s32 scr_GET_DAYOFWEEK(void)
{
    scrSetIntReturnValue(cldCnvTotalToYoubi(cldGetCalDay()));
    return 1;
}

#ifdef NON_MATCHING
// 5/20 words differ
s32 scr_SCENE_CHANGE_WAIT(void)
{
    s32 result = 0;

    if (scrGetScriptTimer() == 10)
    {
        startSceneChange();
    }
    else if (scrGetScriptTimer() >= 11 && (syncSceneChange() & 1))
    {
        result = 1;
    }
    return result;
}

#else
INCLUDE_ASM(scr_SCENE_CHANGE_WAIT);
#endif

s32 scrCommand_MOVIE_PLAY(void)
{
    s32 data = scrGetIntPara(0);
    gfdRGB clearColor;
    if (scrGetScriptTimer()) {
        if ((s32)gfdDeferredJobPending() < 1 || scrGetScriptTimer() >= 10) {
            callSequence(9, &data, 4, 2);
            return 1;
        }
    } else {
        soundAppStopBGM();
        clearColor.b = 0;
        clearColor.g = 0;
        clearColor.r = 0;
        gfdDeviceRenderSetClearColor(&clearColor);
        appResrcModelFlushPending();
        cldDateDrawFrame(0);
    }
    return 0;
}

s32 scrCommand_MOVIE_SYNC(void)
{
    if (sequenceGetCurrentNum() != -1) {
        return 0;
    }
    s32 step = fadeUpdateStep();
    if (step == 2 || step == 4) {
        return 1;
    }
    RequestFadeOut(0, 1);
    return 1;
}

s32 scrCommand_ADD_PC_MONEY(void)
{
    s32 add = scrGetIntPara(0);

    scrSetIntReturnValue(datAddMoney(add));
    return 1;
}

s32 scrCommand_GET_SMN_LEVEL(void)
{
    scrSetIntReturnValue((s16)datGetLevel(datGetPlayerUnit(scrGetIntPara(0))));
    return 1;
}

s32 scrCommand_GET_HP(void)
{
    scrSetIntReturnValue(datGetHP(datGetPlayerUnit(scrGetIntPara(0))));
    return 1;
}

s32 scrCommand_GET_MAXHP(void)
{
    scrSetIntReturnValue(datGetMaxHP(datGetPlayerUnit(scrGetIntPara(0))));
    return 1;
}

s32 scrCommand_SET_HP(void)
{
    datUnit *pUnit = datGetPlayerUnit(scrGetIntPara(0));
    datSetHP(pUnit, scrGetIntPara(1));
    return 1;
}

s32 scrCommand_GET_SP(void)
{
    scrSetIntReturnValue(datGetSP(datGetPlayerUnit(scrGetIntPara(0))));
    return 1;
}

s32 scrCommand_GET_MAXSP(void)
{
    scrSetIntReturnValue(datGetMaxSP(datGetPlayerUnit(scrGetIntPara(0))));
    return 1;
}

s32 scrCommand_SET_SP(void)
{
    datUnit *pUnit = datGetPlayerUnit(scrGetIntPara(0));
    datSetSP(pUnit, scrGetIntPara(1));
    return 1;
}

s64 scrCommand_GET_OPERATION(void)
{
    scrSetIntReturnValue(datGetOperation(datGetPlayerUnit(scrGetIntPara(0))));
    return 1;
}

s64 scrCommand_SET_OPERATION(void)
{
    datUnit *pUnit = datGetPlayerUnit(scrGetIntPara(0));
    datSetOperation(pUnit, scrGetIntPara(1));
    return 1;
}

s32 scrCommand_GET_ITEM_NUM(void)
{
    scrSetIntReturnValue(datGetItemTableValue(scrGetIntPara(0)));
    return 1;
}

s32 scrCommand_SET_ITEM_NUM(void)
{
    u32 id = scrGetIntPara(0);
    u32 num = scrGetIntPara(1);

    datSetItemTableValue(id, num, true);
    return 1;
}

s32 scrCommand_GET_EQUIP(void)
{
    datUnit *pUnit = datGetPlayerUnit(scrGetIntPara(0));
    u16 type = scrGetIntPara(1);

    scrSetIntReturnValue(datGetEquipItem(pUnit, type));
    return 1;
}

s32 scrCommand_SET_EQUIP(void)
{
    datUnit *pUnit = datGetPlayerUnit(scrGetIntPara(0));
    u16 type = scrGetIntPara(1);
    s16 itemId = scrGetIntPara(2);

    datSetEquipItem(pUnit, type, itemId);
    return 1;
}

s32 scrCommand_PARTY_IN(void)
{
    u16 id = scrGetIntPara(0);
    if (datGetPartyID(0) != id && datGetPartyID(1) != id && datGetPartyID(2) != id && datGetPartyID(3) != id) {
        s32 slot = 0;
        if (datGetPartyID(0) != 0) {
            slot = 1;
            if (datGetPartyID(1) != 0) {
                slot = 2;
                if (datGetPartyID(2) != 0) {
                    slot = 3;
                    if (datGetPartyID(3) != 0) {
                        datSetPartyID(3, id);
                        return 1;
                    }
                }
            }
        }
        datSetPartyID(slot, id);
    }
    return 1;
}

s32 scrCommand_PARTY_OUT(void)
{
    u16 id = scrGetIntPara(0);
    s32 i = 0;
    if (datGetPartyID(0) == id || (i = 1, datGetPartyID(1) == id) || (i = 2, datGetPartyID(2) == id)) {
        do {
            datSetPartyID(i, datGetPartyID(i + 1));
            i++;
        } while (i != 3);
    } else if (datGetPartyID(3) != id) {
        return 1;
    }
    datSetPartyID(3, 0);
    return 1;
}

s32 scrCommand_GET_PARTY(void)
{
    scrSetIntReturnValue(datGetPartyID(scrGetIntPara(0)));
    return 1;
}

s32 scrCommand_RECOVERY_ALL(void)
{
    datFullRecovery(datGetPlayerUnit(1));
    datFullRecovery(datGetPlayerUnit(2));
    datFullRecovery(datGetPlayerUnit(3));
    datFullRecovery(datGetPlayerUnit(4));
    datFullRecovery(datGetPlayerUnit(5));
    datFullRecovery(datGetPlayerUnit(6));
    datFullRecovery(datGetPlayerUnit(7));
    datFullRecovery(datGetPlayerUnit(8));
    datFullRecovery(datGetPlayerUnit(9));
    datFullRecovery(datGetPlayerUnit(10));
    return 1;
}

s64 scrCommand_SET_HUMAN_LV()
{
    return 1;
}

INCLUDE_ASM(scrCommand_GET_PLAYER_LV);
s64 scrCommand_GET_EQUIP_PERSONA_ID(void)
{
    scrSetIntReturnValue(datPersonaGetID(scrGetIntPara(0)));
    return 1;
}

INCLUDE_ASM(scrCommand_SET_PERSONA_LV);
INCLUDE_ASM(scrCommand_CLEAR_PERSONA_STOCK);
s64 scrCommand_ADD_PERSONA_STOCK(void)
{
    datPersonaStockAdd(1, scrGetIntPara(0));
    return 1;
}

INCLUDE_ASM(scrCommand_SET_EQUIP_PERSONA);
INCLUDE_ASM(scrCommand_ADD_PERSONA_SKILL);
INCLUDE_ASM(scrCommand_REMOVE_PERSONA_SKILL);
s64 scrCommand_PERSONA_EVOLUTION(void)
{
    u32 id = scrGetIntPara(0);
    datPersonaWork *work = datPersonaGetWork(id);
    u32 baseId = datPersonaGetAwakeningBaseId(id);
    datPersonaWorkEvolve(work, baseId);
    return 1;
}

s64 scrCommand_PERSONA_EVOLUTION_02(void)
{
    u32 id = scrGetIntPara(0);
    datPersonaWork *work = datPersonaGetWork(id);
    u32 nextId = datPersonaGetAwakeningNextId(id);
    datPersonaWorkEvolve(work, nextId);
    return 1;
}

INCLUDE_ASM(scrCommand_CHK_PERSONA_EVOLUTION);
s32 scrCommand_SCRIPT_READ(void)
{
    s32 major = scrGetIntPara(0);
    s32 minor = scrGetIntPara(1);
    s32 sub = scrGetIntPara(2);
    s32 uid = appResrcGetUID(25, major, minor, sub);
    appResrcUnit *pUnit = appResrcRequestForm(25, 4, uid, major, minor, sub);
    s32 scriptId;

    if (pUnit) {
        scriptId = pUnit->scriptId;
    } else {
        scriptId = -1;
    }
    scrSetIntReturnValue(scriptId);
    return 1;
}

INCLUDE_ASM(scrCommand_SCRIPT_READ_SYNC);
INCLUDE_ASM(scrCommand_SCRIPT_FREE);
s32 scrCommand_SCRIPT_EXEC(void)
{
    u32 id = scrGetIntPara(0);
    u32 mode = scrGetIntPara(1);
    appResrcUnit *pUnit = appResrcSearchSH(id);
    if (pUnit == NULL) {
        return 1;
    }
    resrcTaskWork *pWork = (resrcTaskWork *)pUnit;
    if (appResrcFieldCheckScriptExec(pWork)) {
        appResrcFieldClearScriptExec(pWork);
        return 1;
    }
    appResrcScriptExec(pUnit, mode);
    if (appResrcScriptCheckExec(pUnit)) {
        return 0;
    }
    appResrcFieldClearScriptExec(pWork);
    return 1;
}

s32 scrCommand_SCRIPT_SEARCH(void)
{
    s32 para0 = scrGetIntPara(0);
    s32 para1 = scrGetIntPara(1);
    s32 para2 = scrGetIntPara(2);
    s32 scriptId = -1;
    appResrcUnit *pUnit = appResrcSearchCustom(25, -1, para0, para1, para2, -1);
    if (pUnit != NULL) {
        scriptId = pUnit->scriptId;
    }
    scrSetIntReturnValue(scriptId);
    return 1;
}

s32 scr_CHK_DAYS_STARTEND(void)
{
    s32 startMon = scrGetIntPara(0);
    s32 startDay = scrGetIntPara(1);
    s32 endMon = scrGetIntPara(2);
    s32 endDay = scrGetIntPara(3);
    s16 today = cldGetCalDay();
    bool inRange = cldChkDayStartToEnd(today, startMon, startDay, endMon, endDay);
    scrSetIntReturnValue(inRange);
    return 1;
}

s32 scr_SAVE(void)
{
    appMemoryCardStart(0, 0);
    fldMainPauseLoopSync(1);
    return 1;
}

s32 scr_SAVE_SYNC(void)
{
    s32 status = appMemoryCardGetStatus();
    s32 result;

    if (status == 3) {
        fldMainPauseLoopSync(0);
    }
    result = appMemoryCardGetResultAndAck();
    if (result == 0) {
        return 0;
    }
    scrSetIntReturnValue(result == 1 ? 1 : 2);
    return 1;
}


INCLUDE_ASM(scrCommand_SAVE_UI_SYNC);
s32 scr_SAVE_MENU(void)
{
    pakFileEntry *pFile = (pakFileEntry *)readReqPakFile("test/kosaka/save.bf", 0);

    readEndPakFile((soundWidgetPakFile *)pFile);
    scrStartScriptFromDataClone(0, (void *)pFile->pData, pFile->dataSize, 0);
    freePakFile((PAK_FILE *)pFile);
    return 1;
}

INCLUDE_ASM(scr_SAVE_MENU_SYNC);
s32 scr_BGM(void)
{
    s32 queID = scrGetIntPara(0);

    soundAppPlayBGM(queID);
    return 1;
}

s32 scr_BGM_STOP(void)
{
    s32 frame = scrGetIntPara(0);
    if (frame != 0)
    {
        soundAppFadeoutBGM(frame);
    }
    else
    {
        soundAppStopBGM();
    }
    return 1;
}

INCLUDE_ASM(scrCommand_BGM_FADEIN);
s32 scrCommand_DATE_DISP(void)
{
    s32 frame = scrGetIntPara(0);

    cldDateDrawFrame(frame);
    return 1;
}


s32 scrCommand_GET_PC_PARAM(void)
{
    s16 id = scrGetIntPara(0);
    s16 type = scrGetIntPara(1);
    scrSetIntReturnValue(datPCGetPcParam(id, type));
    return 1;
}

s32 scrCommand_ADD_PC_PARAM(void)
{
    s16 id = scrGetIntPara(0);
    s32 v = datPCGetPcParam(id, 0);
    s32 min = v < 0 ? v : 0;
    s32 max = v > 0 ? v : 0;
    v = datPCGetPcParam(id, 1);
    if (min > v) {
        min = v;
    }
    if (max < v) {
        max = v;
    }
    v = datPCGetPcParam(id, 2);
    if (min > v) {
        min = v;
    }
    if (max < v) {
        max = v;
    }
    v = datPCGetPcParam(id, 3);
    if (min > v) {
        min = v;
    }
    if (max < v) {
        max = v;
    }
    v = datPCGetPcParam(id, 4);
    if (min > v) {
        min = v;
    }
    if (max < v) {
        max = v;
    }
    scrSetIntReturnValue(max - min);
    return 1;
}

s32 scrCommand_GET_PC_PARAM_LV(void)
{
    s16 id = scrGetIntPara(0);
    s16 type = scrGetIntPara(1);
    s16 param = datPCGetPcParam(id, type);

    scrSetIntReturnValue(datPCCnvPcParamLv(type, param));
    return 1;
}

s64 scrCommand_GET_PC_PARAM_EXP(void)
{
    s16 id = scrGetIntPara(0);
    s32 count = scrGetIntPara(1);
    scrSetIntReturnValue((s16)datGlobalPcParamExpSumExceptLast(id, count));
    return 1;
}

s64 scrCommand_DBG_SET_PC_PARAM()
{
    return 1;
}

INCLUDE_ASM(scrCommand_ADD_PC_ALL_PARAM);

s32 scrCommand_UPDATE_ENQUETE()
{
    return 1;
}

INCLUDE_ASM(scrCommand_CALL_NAME_ENTRY);

s32 scrCommand_DBG_SCRIPT_MENU()
{
    return 1;
}

s32 scrCommand_DISP_CAUTION()
{
    return 1;
}

s32 scrCommand_EVERY_MORNING_NETWORK()
{
    return 1;
}

s32 scrCommand_ZEAL_TEX_READ(void)
{
    s32 idx = scrGetIntPara(0);
    s32 no = scrGetIntPara(1);
    kosakaTextureDrawCreate(NULL, idx, no);
    return 1;
}

INCLUDE_ASM(scrCommand_ZEAL_TEX_SYNC);
s32 scrCommand_ZEAL_TEX_DISP(void)
{
    s32 idx = scrGetIntPara(0);
    s32 fadeFrame = scrGetIntPara(1);
    kosakaTextureDrawStart(idx, fadeFrame);
    return 1;
}

s32 scrCommand_ZEAL_TEX_FREE(void)
{
    s32 idx = scrGetIntPara(0);
    s32 fadeFrame = scrGetIntPara(1);
    kosakaTextureDrawEnd(idx, fadeFrame);
    return 1;
}

INCLUDE_ASM(scrCommand_COMENV_PLAY);
s64 scrCommand_COMENV_STOP(void)
{
    if (scrGetIntPara(0) != 0)
    {
        soundAppPlayerUserCreate();
    }
    else
    {
        soundAppComEnvStop();
    }
    return 1;
}

INCLUDE_ASM(scrCommand_VOICE1_PLAY);
INCLUDE_ASM(scrCommand_VOICE1_SYNC);
INCLUDE_ASM(scrCommand_VOICE1_STOP);
s64 scrCommand_VOICE2_PLAY(void)
{
    soundAppPlayerPlayVoice(1, scrGetIntPara(0));
    return 1;
}

INCLUDE_ASM(scrCommand_VOICE2_SYNC);
INCLUDE_ASM(scrCommand_VOICE2_STOP);
INCLUDE_ASM(scrCommand_VOICE3_PLAY);
INCLUDE_ASM(scrCommand_VOICE3_SYNC);
INCLUDE_ASM(scrCommand_VOICE3_STOP);
s32 scrCommand_COMSE_PLAY(void)
{
    s32 id = scrGetIntPara(0);

    soundAppPlayerPlaySingle(id);
    return 1;
}


s32 scrCommand_COMSE_STOP(void)
{
    scrGetIntPara(0);
    soundAppStopComSE();
    return 1;
}

s32 scrCommand_CAMERA_QUAKE_START(void)
{
    f32 power = scrGetFloatPara(0);
    f32 pitchWeight = scrGetFloatPara(1);
    f32 totalTime = scrGetFloatPara(2);
    f32 fadeinTime = scrGetFloatPara(3);
    f32 fadeoutTime = scrGetFloatPara(4);
    camShakeStartQuake(power, pitchWeight, totalTime, fadeinTime, fadeoutTime);
    return 1;
}

s32 scrCommand_CAMERA_QUAKE_STOP(void)
{
    f32 fadeoutTime = scrGetFloatPara(0);

    camShakeStopQuake(fadeoutTime);
    return 1;
}

INCLUDE_ASM(scrCommand_CAMERA_QUAKE_2_START);
INCLUDE_ASM(scrCommand_CAMERA_QUAKE_2_STOP);
s32 scrCommand_TIMER_SETUP(void)
{
    fldPanelTimerCreate(NULL);
    return 1;
}

s32 scrCommand_TIMER_SETUP_SYNC(void)
{
    return fldPanelTimerSetupSync() & 1;
}

s32 scrCommand_TIMER_DESTROY(void)
{
    fldPanelTimerDestroy();
    return 1;
}

s32 scrCommand_TIMER_SET_VISIBLE(void)
{
    fldPanelTimerSetVisible(scrGetIntPara(0) != 0);
    return 1;
}

s32 scrCommand_TIMER_GET_VISIBLE(void)
{
    scrSetIntReturnValue(fldPanelTimerGetVisible() & 1);
    return 1;
}

s32 scrCommand_TIMER_SET_PAUSE(void)
{
    fldPanelTimerSetPause(scrGetIntPara(0) != 0);
    return 1;
}

s32 scrCommand_TIMER_GET_PAUSE(void)
{
    scrSetIntReturnValue(fldPanelTimerGetPause() & 1);
    return 1;
}

s32 scrCommand_TIMER_SET_TIME(void)
{
    s32 sec = scrGetIntPara(0);

    fldPanelTimerSetTime(sec);
    return 1;
}

s32 scrCommand_TIMER_ADD_TIME(void)
{
    s32 sec = scrGetIntPara(0);

    fldPanelTimerAddTime(sec);
    return 1;
}

s32 scrCommand_TIMER_GET_TIME(void)
{
    scrSetIntReturnValue(fldPanelTimerGetTime());
    return 1;
}

INCLUDE_ASM(scrCommand_CAMERA_SHAKE_START);
s64 camShakeLockStart(void)
{
    camShakeStartEx();
    return 1;
}

s64 scrCommand_CAMERA_SHAKE_STOP(void)
{
    camShakeStop();
    return 1;
}

INCLUDE_ASM(scrCommand_CAMERA_SHAKE_SCALE);
INCLUDE_ASM(scrCommand_CAMERA_SHAKE_SPEED);
s64 scrCommand_PUSH_UNIFORM(void)
{
    s32 flag = scrGetIntPara(0);
    s32 uniform = scrGetIntPara(1);
    cldPushUniform(flag != 0, uniform);
    return 1;
}

INCLUDE_ASM(scrCommand_POP_UNIFORM);
s64 scrCommand_CLEAR_UNIFORM(void)
{
    cldClearUniform();
    return 1;
}

INCLUDE_ASM(scrCommand_PUSH_WEATHER);
s64 scrCommand_POP_WEATHER(void)
{
    cldPopWeather();
    return 1;
}

s64 scrCommand_CLEAR_WEATHER(void)
{
    cldClearStackWeather();
    return 1;
}

s64 scrCommand_GET_CLOTH_TYPE(void)
{
    scrSetIntReturnValue(cldIsCurDayAvailable() & 1);
    return 1;
}

s64 scrCommand_TEST_TEX_READ(void)
{
    s32 idx = scrGetIntPara(0);
    s32 no = scrGetIntPara(1);
    appResrcTexDispStart(NULL, idx, no);
    return 1;
}

INCLUDE_ASM(scrCommand_TEST_TEX_SYNC);
s64 scrCommand_TEST_TEX_DISP(void)
{
    u32 id = scrGetIntPara(0);
    s32 a = scrGetIntPara(1);
    s32 b = scrGetIntPara(2);
    s32 c = scrGetIntPara(3);
    appResrcTexDispFadeStart(id, a, b, c);
    return 1;
}

s64 scrCommand_TEST_TEX_DISP2(void)
{
    u32 id = scrGetIntPara(0);
    s32 a = scrGetIntPara(1);
    s32 b = scrGetIntPara(2);
    s32 c = scrGetIntPara(3);
    appResrcTexDispStartLowPriority(id, a, b, c);
    return 1;
}

s64 scrCommand_TEST_TEX_DISP3(void)
{
    u32 id = scrGetIntPara(0);
    s32 a = scrGetIntPara(1);
    s32 b = scrGetIntPara(2);
    appResrcTexDispStartAt(id, a, b);
    return 1;
}

s64 scrCommand_TEST_TEX_MOVE(void)
{
    s32 idx = scrGetIntPara(0);
    s32 fadeFrame = scrGetIntPara(1);
    appResrcTexDispMove(idx, fadeFrame);
    return 1;
}

#ifdef NON_MATCHING
// 2/18 words differ
s64 cmmCommand_INIT_IME_DRIVER(void)
{
    if (appGetLanguage())
        return 1;
    if (scrGetScriptTimer())
        return appImeIsInitDone() != 0;
    appImeIsAvailable();
    return 0;
}

#else
INCLUDE_ASM(cmmCommand_INIT_IME_DRIVER);
#endif

#ifdef NON_MATCHING
// 2/18 words differ
s64 cmmCommand_END_IME_DRIVER(void)
{
    if (appGetLanguage())
        return 1;
    if (scrGetScriptTimer())
        return appImeIsEndDone() != 0;
    appImeIsEndReady();
    return 0;
}

#else
INCLUDE_ASM(cmmCommand_END_IME_DRIVER);
#endif

s64 scrCommand_TEST_TEX_FREE(void)
{
    s32 idx = scrGetIntPara(0);
    s32 fadeFrame = scrGetIntPara(1);
    appResrcTexDispFree(idx, fadeFrame);
    return 1;
}

INCLUDE_ASM(scrCommand_ADD_MAIN_PERSONA_PARAM);
s64 scrCommand_ADD_EQUIP_PERSONA_PARAM(void)
{
    u32 unitNo = scrGetIntPara(0);
    u16 index = scrGetIntPara(1);
    s16 delta = scrGetIntPara(2);
    datPersonaAddBaseParam(unitNo, index, delta);
    return 1;
}

INCLUDE_ASM(scrCommand_GET_MAIN_PERSONA_PARAM);
INCLUDE_ASM(scrCommand_GET_EQUIP_PERSONA_PARAM);
s64 scrCommand_ADD_EQUIP_PERSONA_PARAM_INC(void)
{
    u32 unitNo = scrGetIntPara(0);
    u16 index = scrGetIntPara(1);
    s8 value = scrGetIntPara(2);
    datPersonaAddEquipIncenseParam(unitNo, index, value);
    return 1;
}

INCLUDE_ASM(scrCommand_KTAI_MENU_START);
s64 scrCommand_KTAI_MENU_VISIBLE(void)
{
    scrTaskWork_s *handle = scrGetScriptHandle();
    s32 para = scrGetIntPara(0);

    if (handle->UserDataEx[0])
        ktaiMenuSetVisible(handle->UserDataEx[0], para != 0);
    return 1;
}

s64 scrCommand_KTAI_MENU_FADE(void)
{
    scrTaskWork_s *handle = scrGetScriptHandle();
    s32 para = scrGetIntPara(0);

    if (handle->UserDataEx[0])
        ktaiMenuSetFade(handle->UserDataEx[0], para != 0);
    return 1;
}

INCLUDE_ASM(scrCommand_KTAI_MENU_FADE_SYNC);
INCLUDE_ASM(scrCommand_KTAI_MENU_GET_PAD);
INCLUDE_ASM(scrCommand_KTAI_MENU_EXIT);

s64 scrCommand_DBG_PUT()
{
    return 1;
}

s64 scrCommand_DBG_PUTS()
{
    return 1;
}

INCLUDE_ASM(scrCommand_SND_VOICE_FACILITY_SETUP);
INCLUDE_ASM(scrCommand_SND_VOICE_FACILITY_SYNC);
#ifdef NON_MATCHING
// 16/48 words differ
s64 scrCommand_SND_VOICE_DLYEVT_SETUP(void)
{
    soundManagerLoadRequest req;
    char awbName[128];
    char acbName[128];
    s32 id0 = scrGetIntPara(0);
    s32 id1 = scrGetIntPara(1);
    bool bJa = shdBitCHK(id1) & 1;
    const char *pAcbFormat;
    const char *pAwbFormat;

    if (bJa) {
        pAcbFormat = "sound_ja/event/e%03d_%03d.acb";
    } else {
        pAcbFormat = "sound/event/e%03d_%03d.acb";
    }
    if (bJa) {
        pAwbFormat = "sound_ja/event/e%03d_%03d.awb";
    } else {
        pAwbFormat = "sound/event/e%03d_%03d.awb";
    }
    j_sprintf_got(acbName, pAcbFormat, id0, id1);
    j_sprintf_got(awbName, pAwbFormat, id0, id1);
    setParamReadTypeAcbAwb(60, &req, acbName, awbName, -1, 0);
    reqSndMngReadFile(&req);
    return 1;
}
#else
INCLUDE_ASM(scrCommand_SND_VOICE_DLYEVT_SETUP);
#endif

s32 scrCommand_SND_VOICE_DLYEVT_SYNC(void)
{
    if (chkSndMngReadFile(60) & 1) {
        soundAppSetSelectorLabel(0, 60);
        itfMesManagerVoiceCreate(60);
        return 1;
    }
    return 0;
}


s64 scrCommand_SND_VOICE_DLYEVT_FREE()
{
    return 1;
}

#ifdef NON_MATCHING
// 16/48 words differ
s64 scrCommand_SND_VOICE_DNGEVT_SETUP(void)
{
    soundManagerLoadRequest req;
    char awbName[128];
    char acbName[128];
    s32 id0 = scrGetIntPara(0);
    s32 id1 = scrGetIntPara(1);
    bool bJa = shdBitCHK(id1) & 1;
    const char *pAcbFormat;
    const char *pAwbFormat;

    if (bJa) {
        pAcbFormat = "sound_ja/event/e%03d_%03d.acb";
    } else {
        pAcbFormat = "sound/event/e%03d_%03d.acb";
    }
    if (bJa) {
        pAwbFormat = "sound_ja/event/e%03d_%03d.awb";
    } else {
        pAwbFormat = "sound/event/e%03d_%03d.awb";
    }
    j_sprintf_got(acbName, pAcbFormat, id0, id1);
    j_sprintf_got(awbName, pAwbFormat, id0, id1);
    setParamReadTypeAcbAwb(60, &req, acbName, awbName, -1, 0);
    reqSndMngReadFile(&req);
    return 1;
}
#else
INCLUDE_ASM(scrCommand_SND_VOICE_DNGEVT_SETUP);
#endif

s32 scrCommand_SND_VOICE_DNGEVT_SYNC(void)
{
    if (chkSndMngReadFile(60) & 1) {
        soundAppSetSelectorLabel(0, 60);
        itfMesManagerVoiceCreate(60);
        return 1;
    }
    return 0;
}


s64 scrCommand_SND_VOICE_DNGEVT_FREE()
{
    return 1;
}

#ifdef NON_MATCHING
// 10/18 words differ
s64 scrCommand_ADD_MAXHP_UP(void)
{
    u32 pcID = scrGetIntPara(0);
    s32 arg = scrGetIntPara(1);
    datUnit *unit = datGetPlayerUnit(pcID);

    if (unit)
        datUnitAddRefArg(unit, arg);
    return 1;
}

#else
INCLUDE_ASM(scrCommand_ADD_MAXHP_UP);
#endif

s64 scrCommand_GET_MAXHP_UP(void)
{
    datUnit *pUnit = datGetPlayerUnit(scrGetIntPara(0));

    scrSetIntReturnValue(pUnit->refArg);
    return 1;
}

s64 scrCommand_ADD_MAXSP_UP(void)
{
    u32 pcID = scrGetIntPara(0);
    s32 arg = scrGetIntPara(1);
    datUnit *unit;

    unit = datGetPlayerUnit(pcID);
    datUnitAddRefFlags(unit, arg);
    return 1;
}

s64 scrCommand_GET_MAXSP_UP(void)
{
    datUnit *pUnit = datGetPlayerUnit(scrGetIntPara(0));

    scrSetIntReturnValue(pUnit->refFlags);
    return 1;
}

s64 scrCommand_NPC_QUEST_GET_NUM(void)
{
    scrSetIntReturnValue(resrcNpcQuestGetNum());
    return 1;
}

INCLUDE_ASM(scrCommand_NPC_QUEST_GET_ID);
INCLUDE_ASM(scrCommand_NPC_QUEST_START);
INCLUDE_ASM(scrCommand_NPC_QUEST_END);
s64 scrCommand_NPC_QUEST_CLEAR(void)
{
    datClearCounterAll();
    return 1;
}

s64 scrCommand_GET_DBG_NUM()
{
    return 1;
}
