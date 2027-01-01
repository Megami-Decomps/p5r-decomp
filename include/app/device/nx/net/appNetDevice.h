#pragma once

#include "types.h"
#include "forward.h"

/// Size 0xCA8.
class appNetDevice
{
public:
    u8 unk0[4]; ///< 0x8
    s32 m_bReset; ///< 0xC
    u8 m_unk10[3128]; ///< 0x10
    s64 m_pBackEnd; ///< 0xC48
    s64 m_pSession; ///< 0xC50
    s64 m_pCallback; ///< 0xC58
    s64 m_pContext; ///< 0xC60
    u8 m_bPending; ///< 0xC68
    u8 m_unkc69[2]; ///< 0xC69
    u8 m_bReady; ///< 0xC6B
    u8 m_unkc6c[4]; ///< 0xC6C
    s64 m_pState; ///< 0xC70
    s64 m_pWorker; ///< 0xC78
    u8 m_bWorkerStarted; ///< 0xC80
    u8 m_ErrorVariant[11]; ///< 0xC81
    s32 m_ErrorCode; ///< 0xC8C
    u8 m_Result[16]; ///< 0xC90
    u8 m_bHasError; ///< 0xCA0
    u8 m_bBusy; ///< 0xCA1
    u8 m_unkca2[6]; ///< 0xCA2

    virtual ~appNetDevice();
    virtual s64 IsPending();
    virtual s64 ShowError(s64 a0, s32 a1);
    virtual s64 IsDone();
    virtual s64 IsIdle();
    virtual s64 IsActive();
    virtual s64 Update();
    virtual void UpdateLoad();
    virtual s64 Stop();
    virtual s64 IsStopped();
    virtual s64 IsSuspended();
    virtual s32 SetReset();
    virtual s64 *ThreadUpdate();
    virtual s64 IsEnabled();
    virtual s64 IsVisible();
    virtual s64 IsLocked();
    virtual s64 IsHidden();
    virtual s64 IsBlocked();
    virtual s64 IsPaused();
    virtual s64 IsQueued();
    virtual s64 IsCanceled();
    virtual s64 IsConnected();
    virtual void Shutdown();
    virtual s64 SetStarted();
    virtual s64 UpdateWorker();
    virtual s64 IsReady();
    virtual s64 GetErrorCode();
    virtual s64 IsOpen();
    virtual s64 IsClosed();
    virtual s64 StubIsActive();
    virtual s64 IsBusy();
    virtual void Reset();
    virtual s64 IsValid();
    virtual void StubUpdate();
    virtual void Flush();
    virtual s64 StubIsEnabled();
    virtual s64 StubGetStatus();
    virtual s64 GetBackEnd();
    virtual s64 GetVersion();
    virtual const char *GetKeyString();
    virtual s64 GetSaveData();
    virtual s64 GetSaveBuffer();
    virtual void SetEnabled(char enabled);
    virtual s64 GetStatus();
    virtual bool HasError();
    virtual s64 ConsumeError();
    virtual s64 SetWaiting();
    virtual bool IsWaitDone();
    virtual void StubStop();
    virtual s64 IsOnline();
    appNetDevice();
};
SIZE_ASSERT(appNetDevice, 3240);
OFFSET_ASSERT(appNetDevice, unk0, 8);
OFFSET_ASSERT(appNetDevice, m_bReset, 12);
OFFSET_ASSERT(appNetDevice, m_unk10, 16);
OFFSET_ASSERT(appNetDevice, m_pBackEnd, 3144);
OFFSET_ASSERT(appNetDevice, m_pSession, 3152);
OFFSET_ASSERT(appNetDevice, m_pCallback, 3160);
OFFSET_ASSERT(appNetDevice, m_pContext, 3168);
OFFSET_ASSERT(appNetDevice, m_bPending, 3176);
OFFSET_ASSERT(appNetDevice, m_unkc69, 3177);
OFFSET_ASSERT(appNetDevice, m_bReady, 3179);
OFFSET_ASSERT(appNetDevice, m_unkc6c, 3180);
OFFSET_ASSERT(appNetDevice, m_pState, 3184);
OFFSET_ASSERT(appNetDevice, m_pWorker, 3192);
OFFSET_ASSERT(appNetDevice, m_bWorkerStarted, 3200);
OFFSET_ASSERT(appNetDevice, m_ErrorVariant, 3201);
OFFSET_ASSERT(appNetDevice, m_ErrorCode, 3212);
OFFSET_ASSERT(appNetDevice, m_Result, 3216);
OFFSET_ASSERT(appNetDevice, m_bHasError, 3232);
OFFSET_ASSERT(appNetDevice, m_bBusy, 3233);
OFFSET_ASSERT(appNetDevice, m_unkca2, 3234);

/// Size 0xC68.
typedef struct appNetInitHandles_tag
{
    u8 unk0[3152]; ///< 0x0
    s64 pHandleA; ///< 0xC50
    s64 pHandleB; ///< 0xC58
    s64 pHandleC; ///< 0xC60
} appNetInitHandles;
SIZE_ASSERT(appNetInitHandles, 3176);
OFFSET_ASSERT(appNetInitHandles, unk0, 0);
OFFSET_ASSERT(appNetInitHandles, pHandleA, 3152);
OFFSET_ASSERT(appNetInitHandles, pHandleB, 3160);
OFFSET_ASSERT(appNetInitHandles, pHandleC, 3168);

/// Size 0x6350.
typedef struct appNetSchedulerState_tag
{
    u8 unk0[3177]; ///< 0x0
    s8 isRunning; ///< 0xC69
    u8 unkc6a[54]; ///< 0xC6A
    s8 isDone; ///< 0xCA0
    u8 unkca1[22183]; ///< 0xCA1
    u8 unk6348; ///< 0x6348
    u8 unk6349[7]; ///< 0x6349
} appNetSchedulerState;
SIZE_ASSERT(appNetSchedulerState, 25424);
OFFSET_ASSERT(appNetSchedulerState, unk0, 0);
OFFSET_ASSERT(appNetSchedulerState, isRunning, 3177);
OFFSET_ASSERT(appNetSchedulerState, unkc6a, 3178);
OFFSET_ASSERT(appNetSchedulerState, isDone, 3232);
OFFSET_ASSERT(appNetSchedulerState, unkca1, 3233);
OFFSET_ASSERT(appNetSchedulerState, unk6348, 25416);
OFFSET_ASSERT(appNetSchedulerState, unk6349, 25417);

/// Size 0xC70.
typedef struct appNetWork_tag
{
    u8 unk0[3152]; ///< 0x0
    s64 pSendBuf; ///< 0xC50
    s64 pRecvBuf; ///< 0xC58
    s64 pWorkBuf; ///< 0xC60
    u8 isOpen; ///< 0xC68
    u8 unkc69[7]; ///< 0xC69
} appNetWork;
SIZE_ASSERT(appNetWork, 3184);
OFFSET_ASSERT(appNetWork, unk0, 0);
OFFSET_ASSERT(appNetWork, pSendBuf, 3152);
OFFSET_ASSERT(appNetWork, pRecvBuf, 3160);
OFFSET_ASSERT(appNetWork, pWorkBuf, 3168);
OFFSET_ASSERT(appNetWork, isOpen, 3176);
OFFSET_ASSERT(appNetWork, unkc69, 3177);

/// Size 0x28.
typedef struct nxNetLoginWait_tag
{
    void *pNext; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 state; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 mode; ///< 0x20
    u8 unk24[4]; ///< 0x24
} nxNetLoginWait;
SIZE_ASSERT(nxNetLoginWait, 40);
OFFSET_ASSERT(nxNetLoginWait, pNext, 0);
OFFSET_ASSERT(nxNetLoginWait, unk8, 8);
OFFSET_ASSERT(nxNetLoginWait, state, 16);
OFFSET_ASSERT(nxNetLoginWait, unk14, 20);
OFFSET_ASSERT(nxNetLoginWait, mode, 32);
OFFSET_ASSERT(nxNetLoginWait, unk24, 36);

/// Size 0xCA8.
typedef struct nxNetSessionLogin_tag
{
    u8 unk0[8]; ///< 0x0
    s32 loginState; ///< 0x8
    u8 unkc[3132]; ///< 0xC
    s64 pNgsFacade; ///< 0xC48
    u8 unkc50[26]; ///< 0xC50
    u8 loginDone; ///< 0xC6A
    u8 loginLogoutFlag; ///< 0xC6B
    u8 unkc6c[53]; ///< 0xC6C
    u8 loginFailed; ///< 0xCA1
    u8 unkca2[6]; ///< 0xCA2
} nxNetSessionLogin;
SIZE_ASSERT(nxNetSessionLogin, 3240);
OFFSET_ASSERT(nxNetSessionLogin, unk0, 0);
OFFSET_ASSERT(nxNetSessionLogin, loginState, 8);
OFFSET_ASSERT(nxNetSessionLogin, unkc, 12);
OFFSET_ASSERT(nxNetSessionLogin, pNgsFacade, 3144);
OFFSET_ASSERT(nxNetSessionLogin, unkc50, 3152);
OFFSET_ASSERT(nxNetSessionLogin, loginDone, 3178);
OFFSET_ASSERT(nxNetSessionLogin, loginLogoutFlag, 3179);
OFFSET_ASSERT(nxNetSessionLogin, unkc6c, 3180);
OFFSET_ASSERT(nxNetSessionLogin, loginFailed, 3233);
OFFSET_ASSERT(nxNetSessionLogin, unkca2, 3234);

/// Size 0xCA8.
typedef struct nxNetSessionNgsLogin_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pContext; ///< 0x38
    char loginBuf[3080]; ///< 0x40
    s64 pNgsFacade; ///< 0xC48
    u8 unkc50[80]; ///< 0xC50
    u8 hasError; ///< 0xCA0
    u8 unkca1[7]; ///< 0xCA1
} nxNetSessionNgsLogin;
SIZE_ASSERT(nxNetSessionNgsLogin, 3240);
OFFSET_ASSERT(nxNetSessionNgsLogin, unk0, 0);
OFFSET_ASSERT(nxNetSessionNgsLogin, pContext, 56);
OFFSET_ASSERT(nxNetSessionNgsLogin, loginBuf, 64);
OFFSET_ASSERT(nxNetSessionNgsLogin, pNgsFacade, 3144);
OFFSET_ASSERT(nxNetSessionNgsLogin, unkc50, 3152);
OFFSET_ASSERT(nxNetSessionNgsLogin, hasError, 3232);
OFFSET_ASSERT(nxNetSessionNgsLogin, unkca1, 3233);

/// Size 0xC50.
typedef struct nxNetSessionNgs_tag
{
    u8 unk0[3144]; ///< 0x0
    s64 pNgsFacade; ///< 0xC48
} nxNetSessionNgs;
SIZE_ASSERT(nxNetSessionNgs, 3152);
OFFSET_ASSERT(nxNetSessionNgs, unk0, 0);
OFFSET_ASSERT(nxNetSessionNgs, pNgsFacade, 3144);

/// Size 0xCA8.
typedef struct nxNetSessionPia_tag
{
    u8 unk0[3232]; ///< 0x0
    u8 hasError; ///< 0xCA0
    u8 unkca1[3]; ///< 0xCA1
    s32 reliableProtocolId; ///< 0xCA4
} nxNetSessionPia;
SIZE_ASSERT(nxNetSessionPia, 3240);
OFFSET_ASSERT(nxNetSessionPia, unk0, 0);
OFFSET_ASSERT(nxNetSessionPia, hasError, 3232);
OFFSET_ASSERT(nxNetSessionPia, unkca1, 3233);
OFFSET_ASSERT(nxNetSessionPia, reliableProtocolId, 3236);

/// Size 0xCA8.
typedef struct nxNetSessionTrace_tag
{
    u8 unk0[3232]; ///< 0x0
    u8 hasError; ///< 0xCA0
    u8 unkca1[7]; ///< 0xCA1
} nxNetSessionTrace;
SIZE_ASSERT(nxNetSessionTrace, 3240);
OFFSET_ASSERT(nxNetSessionTrace, unk0, 0);
OFFSET_ASSERT(nxNetSessionTrace, hasError, 3232);
OFFSET_ASSERT(nxNetSessionTrace, unkca1, 3233);

extern "C" {
u64 *nxNetDispatchSchedulers(appNetSchedulerState *a0);
s64 nxNetInitSocketAndHeaps(appNetInitHandles *a0);
gfdMemAllocCore_ret_t *netThreadUpdate(s64 a1);
void nxNetWaitLogin(nxNetLoginWait *pWait);
void netShutdown(appNetWork *a0);
s64 nxNetLogout(void *a0, s32 a1);
s32 nxNetUpdateLogin(nxNetSessionLogin *a0);
s64 nxNetInitNetwork(void);
s32 nxNetEnsureAccount(needleLinkedObject *a0);
s32 nxNetInitPiaSession(nxNetSessionPia *a0);
s32 nxNetCreateNgsFacade(nxNetSessionNgs *a0);
s64 nxNetInitPiaTrace(nxNetSessionTrace *a0);
void nxNetEmptyFuncA(void);
s64 nxNetHeapAlloc(s64 a1) HIDDEN;
s64 nxNetHeapFree(s64 a1) HIDDEN;
s32 nxNetLoginNgs(nxNetSessionNgsLogin *a0);
void nxNetButtonGuideUpdate(void) HIDDEN;
extern u64 *(*appNetWorkerFunc)(u64 *) HIDDEN;
extern u64 nxNetPiaHandle HIDDEN;
}
