#include "include_asm.h"
#include "app/device/nx/savedata/appSerial.h"
#include "app/device/nx/savedata/appSave_2.h"
#include "new"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/kernel/appInput.h"

INCLUDE_ASM(appSerialListWriteWithCallback);
bool appSerialFieldCopyUnlessEnd(appSerialFieldCopyUnlessEndCtx *pCtx, appSerialFieldParam *pParam)
{
    if (pParam->m_Id != 0x2000)
    {
        appSerialFieldSourceBase *pSource = pCtx->pFieldSource->GetSource(pParam->m_Id);
        if (pSource == nullptr)
        {
            return false;
        }
        if (pParam->GetSize() != pSource->GetCheckValue())
        {
            return false;
        }
        gfdDevMemCopy(pParam->GetBuffer(), pSource->GetValue(), pParam->GetSize());
        pParam->Close();
    }
    return true;
}
INCLUDE_ASM(appSerialGetInstanceAbort);
INCLUDE_ASM(_ZN17appDeviceCallbackD0Ev);
INCLUDE_ASM(_ZN17appDeviceCallback5CloneEv);
s64 appDeviceCallback::CopyInto(appDeviceParam *pParam)
{
    appDeviceCallback *pCopy = new (pParam) appDeviceCallback;
    void *pFunc = m_pFunc;
    s64 arg = m_Arg;
    pCopy->m_pFunc = pFunc;
    pCopy->m_Arg = arg;
    return (s64)this;
}

void appDeviceCallback::OnReset()
{
}

INCLUDE_ASM(_ZN17appDeviceCallback7DestroyEv);
s64 appDeviceCallback::Invoke(long* a0)
{
    s64 arg = *a0;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

INCLUDE_ASM(_ZN14appDeviceSlotCC1El);
INCLUDE_ASM(_ZN14appDeviceSlotCD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotCD0Ev);
INCLUDE_ASM(appSerialReadBindAlpha);
bool appSerialFieldCopyAndClose(appSerialFieldCopyAndCloseCtx *pCtx, appSerialFieldParam *pParam)
{
    appSerialFieldSourceBase *pSource = pCtx->pFieldSource->GetSource(pParam->m_Id);
    if (pSource == nullptr)
    {
        return false;
    }
    if (pParam->GetSize() != pSource->GetCheckValue())
    {
        return false;
    }
    gfdDevMemCopy(pParam->GetBuffer(), pSource->GetValue(), pParam->GetSize());
    pParam->Close();
    return true;
}
INCLUDE_ASM(appSerialReadBindBeta);
bool appSerialFieldCopyByType(appSerialFieldCopyByTypeCtx *pCtx, appSerialFieldParam *pParam)
{
    appSerialFieldSourceBase *pSource = pCtx->pFieldSource->GetSource(pParam->m_Id);
    if (pSource == nullptr)
    {
        return false;
    }
    if (pParam->GetSize() != pSource->GetCheckValue())
    {
        return false;
    }
    gfdDevMemCopy(pParam->GetBuffer(), pSource->GetValue(), pParam->GetSize());
    return true;
}
INCLUDE_ASM(_ZN21appDeviceCallbackSyncD0Ev);
INCLUDE_ASM(_ZN21appDeviceCallbackSync5CloneEv);
s64 appDeviceCallbackSync::CopyInto(appDeviceParam *pParam)
{
    appDeviceCallbackSync *pCopy = new (pParam) appDeviceCallbackSync;
    void *pFunc = m_pFunc;
    s64 arg = m_Arg;
    pCopy->m_pFunc = pFunc;
    pCopy->m_Arg = arg;
    return (s64)this;
}

void appDeviceCallbackSync::OnReset()
{
}

INCLUDE_ASM(_ZN21appDeviceCallbackSync7DestroyEv);
s64 appDeviceCallbackSync::Invoke(long* a0)
{
    s64 arg = *a0;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

void appSerialNoOp(s64)
{
}

INCLUDE_ASM(_ZN15appDeviceRecordD0Ev);
INCLUDE_ASM(_ZN15appDeviceRecord5CloneEv);
#ifdef NON_MATCHING
// 6/7 words differ
s64 appDeviceRecord::GetState(appDeviceParam *pParam)
{
    void *pHandler = m_pHandler;
    s64 context = m_Context;
    appDeviceRecord *pCopy = new (pParam) appDeviceRecord;
    pCopy->m_pHandler = pHandler;
    pCopy->m_Context = context;
    return (s64)this;
}
#else
INCLUDE_ASM(_ZN15appDeviceRecord8GetStateEP18appDeviceParam_tag);
#endif

void appDeviceRecord::OnReset()
{
}

INCLUDE_ASM(_ZN15appDeviceRecord7DestroyEv);
s64 appDeviceRecord::Invoke(u64 *pArg)
{
    u64 arg = *pArg;
    return ((s64 (*)(s64, u64))m_pHandler)(m_Context, arg);
}

INCLUDE_ASM(_ZN14appDeviceSlotDC1El);
INCLUDE_ASM(_ZN14appDeviceSlotDD1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotDD0Ev);
INCLUDE_ASM(appSerialReadBindGamma);
bool appSerialFieldCopyOrNotify(appSerialFieldCopyOrNotifyCtx *pCtx, appSerialFieldParam *pParam)
{
    if (pParam->m_Id == 0x60009)
    {
        appKeyMapInit((s64)pParam->GetBuffer());
    }
    else
    {
        appSerialFieldSourceBase *pSource = pCtx->pFieldSource->GetSource(pParam->m_Id);
        if (pSource == nullptr)
        {
            return false;
        }
        if (pParam->GetSize() != pSource->GetCheckValue())
        {
            return false;
        }
        gfdDevMemCopy(pParam->GetBuffer(), pSource->GetValue(), pParam->GetSize());
    }
    return true;
}
INCLUDE_ASM(appSerialReadBindDelta);
bool appSerialFieldCopyByTypeB(appSerialFieldCopyByTypeBCtx *pCtx, appSerialFieldParam *pParam)
{
    appSerialFieldSourceBase *pSource = pCtx->pFieldSource->GetSource(pParam->m_Id);
    if (pSource == nullptr)
    {
        return false;
    }
    if (pParam->GetSize() != pSource->GetCheckValue())
    {
        return false;
    }
    gfdDevMemCopy(pParam->GetBuffer(), pSource->GetValue(), pParam->GetSize());
    return true;
}
appDeviceRecordAlt::~appDeviceRecordAlt()
{
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN18appDeviceRecordAlt5CloneEv);
s64 appDeviceRecordAlt::GetState(appDeviceParam *pParam)
{
    appDeviceRecordAlt *pCopy = new (pParam) appDeviceRecordAlt;
    void *pFunc = m_pFunc;
    s64 arg = m_Arg;
    pCopy->m_pFunc = pFunc;
    pCopy->m_Arg = arg;
    return (s64)this;
}

void appDeviceRecordAlt::OnReset()
{
}

INCLUDE_ASM(_ZN18appDeviceRecordAlt7DestroyEv);
s64 appDeviceRecordAlt::Invoke(unsigned long* a0)
{
    s64 arg = *a0;
    return ((s64 (*)(s64, s64))m_pFunc)(m_Arg, arg);
}

INCLUDE_ASM(_ZN14appDeviceSlotEC1El);
INCLUDE_ASM(_ZN14appDeviceSlotED1Ev);
INCLUDE_ASM(_ZN14appDeviceSlotED0Ev);
INCLUDE_ASM(appSerialReadBindEpsilon);
bool appSerialFieldCopyOrClear(appSerialFieldCopyOrClearCtx *pCtx, appSerialFieldParam *pParam)
{
    if (pParam->m_Id == 0x6000A)
    {
        s64 *pBuffer = (s64 *)pParam->GetBuffer();
        *pBuffer = 0;
        gfdDevMemSetZero(pBuffer + 1, 8);
    }
    else if (pParam->m_Id == 0x6000B)
    {
        s32 *pBuffer = (s32 *)pParam->GetBuffer();
        *pBuffer = -1;
        gfdDevMemSetZero(pBuffer + 1, 12);
    }
    else
    {
        appSerialFieldSourceBase *pSource = pCtx->pFieldSource->GetSource(pParam->m_Id);
        if (pSource == nullptr)
        {
            return false;
        }
        if (pParam->GetSize() != pSource->GetCheckValue())
        {
            return false;
        }
        gfdDevMemCopy(pParam->GetBuffer(), pSource->GetValue(), pParam->GetSize());
    }
    return true;
}
INCLUDE_ASM(appSerialReadBindZeta);
bool appSerialFieldCopyByTypeC(appSerialFieldCopyByTypeCCtx *pCtx, appSerialFieldParam *pParam)
{
    appSerialFieldSourceBase *pSource = pCtx->pFieldSource->GetSource(pParam->m_Id);
    if (pSource == nullptr)
    {
        return false;
    }
    if (pParam->GetSize() != pSource->GetCheckValue())
    {
        return false;
    }
    gfdDevMemCopy(pParam->GetBuffer(), pSource->GetValue(), pParam->GetSize());
    return true;
}
