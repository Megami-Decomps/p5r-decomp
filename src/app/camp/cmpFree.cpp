#include "include_asm.h"
#include "app/camp/cmpFree.h"
#include "app/device/storage/appMemoryCard.h"
#include "app/resource/appResrc_6.h"
#include "app/resource/resrcApp.h"
#include "app/sound/soundManager.h"
#include "app/data/datGlobal.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/event/evtFileCache.h"
#include "app/kernel/application.h"
#include "app/camp/campNet.h"
#include "app/field/fldScriptCtrl.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/calendar/date/cldDate.h"
#include "app/calendar/calendar.h"
#include "app/sound/soundApp.h"
#include "app/field/panel/fldPanelTimer.h"
#include "app/device/nx/savedata/appRecordTable.h"
#include "app/script/scrTraceCode.h"
#include "app/utility/utlTableInfo.h"
#include "app/camp/cmpLogo.h"

void cmpGameSequenceTaskKill(void)
{
    gfdTask *task = gfdTaskFindByName("GAME_SEQUENCE_NEWTORK");

    if (task != nullptr)
    {
        gfdTaskKill(task);
    }
}


void cmpSetFlag(bool enable)
{
    cmpConfigInitialFlagValue = enable;
    datSetFlag(0x40000001, enable);
}

void cmpConfigInitFlagSet(void)
{
    datSetFlag(0x40000001, cmpConfigInitialFlagValue);
}

#ifdef NON_MATCHING
// 2/28 words differ
gfdTask *cmpGameSequenceStart(void)
{
    void *work;

    evtEnableFileCache();
    fldScriptSyncTitleFlag();
    work = gfdMemCalloc(1, 32);
    if (work == nullptr)
    {
        return nullptr;
    }
    return gfdTaskStartCore(nullptr, "GAME_SEQUENCE", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(gameSequenceUpdate), nullptr, campFadeTaskFree, work, nullptr);
}

#else
INCLUDE_ASM(cmpGameSequenceStart);
#endif

gfdTaskHandle *cmpResrcSetup(void)
{
    appResrcNop_0(1);
    appResrcSetEnable(1);
    fldResrcCacheSetHold(true);
    appResrcCacheLoadResidentStart();
    evtEnableFileCache();
    return appMemoryCardStartCore(1, 0, 2, 51);
}


bool cmpCheckMemoryCardReady(gfdTask *task)
{
    switch (appMemoryCardGetResultAndAck())
    {
    case 0:
        return true;
    case -1:
    case 1:
    case 2:
        return false;
    default:
        return true;
    }
}


s32 cmpNop(void)
{
    return cmpNopReturn(0);
}


INCLUDE_ASM(campSequenceExit);
INCLUDE_ASM(cmpDrawFadeQuad);
INCLUDE_ASM(cmpTitleUpdate);
void cmpFreeWorkDataA(gfdTask * pTask)
{
    gfdMemFree(pTask->workData);
}

void cmpLoadTitleSound(void)
{
    soundManagerLoadRequest request;

    setParamReadTypeAcbAwb(250, &request, "sound/title.acb", "sound/title.awb", -1, 0);
    reqSndMngReadFile(reinterpret_cast<soundManagerBank *>(&request));
}


bool cmpCheckTitleSound(void)
{
    return chkSndMngReadFile(250);
}

char cmpFreeTitleSound(void)
{
    return freeSndMngReadFile(250);
}

s64 cmpLoadResidentResrc(void)
{
    return appResrcCacheLoadResidentStart();
}

INCLUDE_ASM(cmpDrawTitleSprites);
INCLUDE_ASM(_ZN15campNetSequenceD1Ev);
INCLUDE_ASM(_ZN15campNetSequenceD0Ev);
#ifdef NON_MATCHING
// 18/24 words differ
void scrTrophyRequest(u32 id)
{
    scrTrophy *pTrophy = datGlobalGetTrophy();

    if (id >= 100)
    {
        id -= 100;
        if ((pTrophy->request & scrTrophyRequestBits[id]) == 0)
        {
            pTrophy->request |= scrTrophyRequestBits[id];
            if (id != 0)
            {
                nxTrophyRequestStub();
            }
        }
    }
}

#else
INCLUDE_ASM(scrTrophyRequest);
#endif

INCLUDE_ASM(scrCommand_TROPHY_REQUEST);
#ifdef NON_MATCHING
// 2/36 words differ
void cmpStartLogo(void)
{
    if (s_CmpLogoTask != nullptr)
    {
        return;
    }
    s_CmpLogoTask = gfdTaskStartCore(nullptr, "LOGO_RES_PROC", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(cmpLogoTaskUpdate), nullptr, reinterpret_cast<void (*)(gfdTask *)>(cmpFreeWorkDataB), gfdMemCalloc(1, 80), nullptr);
}

#else
INCLUDE_ASM(cmpStartLogo);
#endif
