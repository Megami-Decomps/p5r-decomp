#include "include_asm.h"
#include "app/device/nx/net/nxNet_2.h"
#include "app/device/nx/net/appNetPeerList.h"
#include "lib/nn/gfx/detail.h"
#include "lib/pia/common/String.h"
#include "lib/pia/nex/NexCreateSessionSetting.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/device/nx/net/nxNet.h"
#include "lib/pia/session/MeshProtocol.h"
#include "sdk/rocrt.h"
#include "lib/needle/needle/ResourceArray.h"

INCLUDE_ASM(nxNetQueueStateInit);
INCLUDE_ASM(nxNetTextBufferClear);
void nxNetEmptyFuncB()
{
}

void nxNetDeleteThunkA(void *p)
{
    j__ZdlPv_got(p);
}

INCLUDE_ASM(nxNetPiaStringSetChars);
INCLUDE_ASM(_ZN11ErrMsgShort6EncodeEPiP14errMsgWire_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN11ErrMsgShort6DecodeEP17errMsgShortIn_tagjPN2nn3pia6ResultE);
#ifdef NON_MATCHING
// 3/7 words differ
s64 piaStringLenA::GetEncodedSize()
{
    return reinterpret_cast<const nn::pia::common::String *>(this)->GetBytes() + 5;
}

#else
INCLUDE_ASM(_ZN13piaStringLenA14GetEncodedSizeEv);
#endif

void nxNetEmptyFuncC()
{
}

s64 nxNetDeleteAdjustedThisA(s64 thisAddr)
{
    return j__ZdlPv_got(reinterpret_cast<void *>(thisAddr - 32));
}

s64 nxNetCallVf6AdjustedThisA(s64 thisAddr, errMsgWire *a2, errMsgWire *a3, u32 a4, s64 x8_0)
{
    ErrMsgShort *pMsg = reinterpret_cast<ErrMsgShort *>(thisAddr - 32);
    return pMsg->ErrMsgShort::Encode(&a2->size, a3, a4, reinterpret_cast<nn::pia::Result *>(x8_0));
}

s64 nxNetCallVf7AdjustedThis(s64 thisAddr, errMsgShortIn *pErrMsgShortIn, u32 a3, s64 x8_0)
{
    ErrMsgShort *pMsg = reinterpret_cast<ErrMsgShort *>(thisAddr - 32);
    return pMsg->ErrMsgShort::Decode(pErrMsgShortIn, a3, reinterpret_cast<nn::pia::Result *>(x8_0));
}

INCLUDE_ASM(nxNetPiaStringGetSize);
void nxNetEmptyFuncD()
{
}

void nxNetDeleteThunkB(void *p)
{
    j__ZdlPv_got(p);
}

INCLUDE_ASM(nxNetPiaStringSetCharsWide);
INCLUDE_ASM(_ZN10ErrMsgLong6EncodeEPiP14errMsgWire_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN10ErrMsgLong6DecodeEP16errMsgLongIn_tagjPN2nn3pia6ResultE);
#ifdef NON_MATCHING
// 3/7 words differ
s64 piaStringLenB::GetEncodedSize()
{
    return reinterpret_cast<const nn::pia::common::String *>(this)->GetBytes() + 5;
}

#else
INCLUDE_ASM(_ZN13piaStringLenB14GetEncodedSizeEv);
#endif

void nxNetEmptyFuncE()
{
}

s64 nxNetDeleteAdjustedThisB(s64 thisAddr)
{
    return j__ZdlPv_got(reinterpret_cast<void *>(thisAddr - 32));
}

s64 nxNetCallVf6AdjustedThisB(s64 thisAddr, errMsgWire *a2, errMsgWire *a3, u32 a4, s64 x8_0)
{
    ErrMsgLong *pMsg = reinterpret_cast<ErrMsgLong *>(thisAddr - 32);
    return pMsg->ErrMsgLong::Encode(&a2->size, a3, a4, reinterpret_cast<nn::pia::Result *>(x8_0));
}

s64 nxNetBaseVf7Thunk(s64 thisAddr, errMsgLongIn *pErrMsgLongIn, u32 a3, s64 x8_0)
{
    ErrMsgLong *pMsg = reinterpret_cast<ErrMsgLong *>(thisAddr - 32);
    return pMsg->ErrMsgLong::Decode(pErrMsgLongIn, a3, reinterpret_cast<nn::pia::Result *>(x8_0));
}

INCLUDE_ASM(nxNetPiaStringGetLengthThunk);
INCLUDE_ASM(nxNetRecordClear);
void nxNetDeleteThunk(void *p)
{
    j__ZdlPv_got(p);
}

INCLUDE_ASM(nxNetStringBufSet);
INCLUDE_ASM(_ZN12ErrMsgMedium6EncodeEPiP14errMsgWire_tagjPN2nn3pia6ResultE);
INCLUDE_ASM(_ZN12ErrMsgMedium6DecodeEP18errMsgMediumIn_tagjPN2nn3pia6ResultE);
#ifdef NON_MATCHING
// 3/7 words differ
s64 piaStringLenC::GetEncodedSize()
{
    return reinterpret_cast<const nn::pia::common::String *>(this)->GetBytes() + 5;
}

#else
INCLUDE_ASM(_ZN13piaStringLenC14GetEncodedSizeEv);
#endif

void nxNetNop()
{
}

s64 nxNetDeleteAdjustedThunk(s64 thisAddr)
{
    return j__ZdlPv_got(reinterpret_cast<void *>(thisAddr - 32));
}

s64 nxNetStringVf6Thunk(s64 thisAddr, errMsgWire *a2, errMsgWire *a3, u32 a4, s64 x8_0)
{
    ErrMsgMedium *pMsg = reinterpret_cast<ErrMsgMedium *>(thisAddr - 32);
    return pMsg->ErrMsgMedium::Encode(&a2->size, a3, a4, reinterpret_cast<nn::pia::Result *>(x8_0));
}

s64 nxNetStringVf7Thunk(s64 thisAddr, errMsgMediumIn *pErrMsgMediumIn, u32 a3, s64 x8_0)
{
    ErrMsgMedium *pMsg = reinterpret_cast<ErrMsgMedium *>(thisAddr - 32);
    return pMsg->ErrMsgMedium::Decode(pErrMsgMediumIn, a3, reinterpret_cast<nn::pia::Result *>(x8_0));
}

INCLUDE_ASM(nxNetPiaStringGetBytesSizeThunk);
INCLUDE_ASM(nxNetAllocatorInit);
INCLUDE_ASM(nxNetSessionManagerInit);
INCLUDE_ASM(nxNetSessionManagerCreate);
INCLUDE_ASM(nxNetSessionInit);
INCLUDE_ASM(_ZN14appNetPeerListD1Ev);
#ifdef NON_MATCHING
// matches with header fixes in relay rows
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN14appNetPeerListD0Ev);
#endif

bool appNetPeerList::IsOpen()
{
    return false;
}

s32 appNetPeerList::Open()
{
    m_bOpened = 1;
    return 0;
}


INCLUDE_ASM(netSessionUpdate);
INCLUDE_ASM(nxNetSessionRegisterEvents);
INCLUDE_ASM(nxNetSessionInfoInit);
INCLUDE_ASM(nxNetSessionInfoDestroy);
void nxNetPiaObjectDestroyThunk(nn::pia::nex::NexCreateSessionSetting *pSetting)
{
    pSetting->~NexCreateSessionSetting();
}

INCLUDE_ASM(netIsProtocolRegistered);
