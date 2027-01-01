#include "include_asm.h"
#include "app/device/nx/net/appNetDevice.h"
#include "app/system/itfButton.h"
#include "app/script/scrScriptProcessAxis.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(_ZN12appNetDeviceC1Ev);
INCLUDE_ASM(_ZN12appNetDeviceD1Ev);
INCLUDE_ASM(_ZN12appNetDeviceD0Ev);
INCLUDE_ASM(_ZN12appNetDevice9IsPendingEv);
INCLUDE_ASM(_ZN12appNetDevice9ShowErrorEli);

s64 appNetDevice::IsDone()
{
    return 1;
}

s64 appNetDevice::IsIdle()
{
    return 1;
}

s64 appNetDevice::IsActive()
{
    return 1;
}

INCLUDE_ASM(_ZN12appNetDevice6UpdateEv);
INCLUDE_ASM(nxNetDispatchSchedulers);
INCLUDE_ASM(_ZN12appNetDevice10UpdateLoadEv);
INCLUDE_ASM(_ZN12appNetDevice4StopEv);
INCLUDE_ASM(nxNetInitSocketAndHeaps);
INCLUDE_ASM(_ZN12appNetDevice9IsStoppedEv);
INCLUDE_ASM(_ZN12appNetDevice11IsSuspendedEv);
s32 appNetDevice::SetReset()
{
    m_bReset = 1;
    return 0;
}

INCLUDE_ASM(netThreadUpdate);
void nxNetWaitLogin(nxNetLoginWait *pWait)
{
    if (pWait->state == 1)
    {
        nxNetSessionLogin *pLogin = (nxNetSessionLogin *)pWait->pNext;
        nxNetLogout(pLogin, 1);
        pLogin->loginLogoutFlag = 1;
    }
    else if (pWait->state == 0)
    {
        while (nxNetUpdateLogin((nxNetSessionLogin *)pWait->pNext) == 0)
        {
            j__ZN2nn2os11SleepThreadENS_8TimeSpanE_got(reinterpret_cast<nn::TimeSpan *>(1000000));
        }
    }
}

bool appNetDevice::HasError()
{
    return (u32)j__ZNK2nn3err18ErrorResultVariant8GetStateEv_got((nn::err::ErrorResultVariant *)&m_ErrorVariant[3]) != 0;
}

INCLUDE_ASM(nxNetFinalizePia);
INCLUDE_ASM(_ZN12appNetDevice9IsEnabledEv);

s64 appNetDevice::IsVisible()
{
    return 1;
}

INCLUDE_ASM(_ZN12appNetDevice8IsLockedEv);
INCLUDE_ASM(_ZN12appNetDevice8IsHiddenEv);
INCLUDE_ASM(_ZN12appNetDevice9IsBlockedEv);
INCLUDE_ASM(_ZN12appNetDevice8IsPausedEv);
INCLUDE_ASM(_ZN12appNetDevice8IsQueuedEv);
INCLUDE_ASM(_ZN12appNetDevice10IsCanceledEv);
INCLUDE_ASM(_ZN12appNetDevice11IsConnectedEv);
INCLUDE_ASM(netShutdown);
INCLUDE_ASM(nxNetLogout);
s64 appNetDevice::SetStarted()
{
    if (!m_bWorkerStarted)
        m_bWorkerStarted = 1;
    return (s64)this;
}

INCLUDE_ASM(_ZN12appNetDevice12UpdateWorkerEv);
s64 appNetDevice::GetBackEnd()
{
    return m_pBackEnd;
}

s64 appNetDevice::GetVersion()
{
    return 0x2AE5A100;
}

const char *appNetDevice::GetKeyString()
{
    return "daedd80e";
}


void appNetDevice::SetEnabled(char enabled)
{
    m_unkc69[0] = enabled & 1;
}

INCLUDE_ASM(_ZN12appNetDevice9GetStatusEv);
INCLUDE_ASM(_ZN12appNetDevice12ConsumeErrorEv);
INCLUDE_ASM(_ZN12appNetDevice10SetWaitingEv);
INCLUDE_ASM(_ZN12appNetDevice10IsWaitDoneEv);
INCLUDE_ASM(nxNetUpdateLogin);
INCLUDE_ASM(nxNetInitNetwork);
INCLUDE_ASM(nxNetEnsureAccount);
INCLUDE_ASM(nxNetInitPiaSession);
INCLUDE_ASM(nxNetCreateNgsFacade);
INCLUDE_ASM(nxNetInitPiaTrace);
void nxNetEmptyFuncA()
{
}

INCLUDE_ASM(nxNetHeapAlloc);
INCLUDE_ASM(nxNetHeapFree);
INCLUDE_ASM(nxNetLoginNgs);
s64 appNetDevice::GetSaveData()
{
    return (s64)&m_unk10[40];
}

s64 appNetDevice::GetSaveBuffer()
{
    return (s64)&m_unk10[48];
}

void nxNetButtonGuideUpdate(void)
{
    if (*fldCameraInputCtx)
        itfButtonGuideUpdate((itfButtonGuideState *)*fldCameraInputCtx);
}

INCLUDE_ASM(_ZN12appNetDevice7IsReadyEv);
INCLUDE_ASM(_ZN12appNetDevice12GetErrorCodeEv);
INCLUDE_ASM(_ZN12appNetDevice6IsOpenEv);
s64 appNetDevice::IsClosed()
{
    return 0;
}

INCLUDE_ASM(_ZN12appNetDevice12StubIsActiveEv);
INCLUDE_ASM(_ZN12appNetDevice6IsBusyEv);
void appNetDevice::Reset()
{
}

s64 appNetDevice::IsValid()
{
    return 1;
}

void appNetDevice::StubUpdate()
{
}

void appNetDevice::Flush()
{
}

s64 appNetDevice::StubIsEnabled()
{
    return 0;
}

INCLUDE_ASM(_ZN12appNetDevice13StubGetStatusEv);
void appNetDevice::StubStop()
{
}

s64 appNetDevice::IsOnline()
{
    return 1;
}
