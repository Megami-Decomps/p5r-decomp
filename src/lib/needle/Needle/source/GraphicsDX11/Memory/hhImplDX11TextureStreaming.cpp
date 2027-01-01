#include "include_asm.h"
#include "lib/needle/Needle/source/GraphicsDX11/Memory/hhImplDX11TextureStreaming.h"
#include "lib/needle/needle/ImplDX11/StreamingTexture.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/ImplDX11/TextureStreaming.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"
#include "lib/needle/needle/ImplDX11/StreamingTextureLevel.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/DeviceObject.h"

#ifdef NON_MATCHING
// 90/186 words differ
s64 hh::needle::CreateTextureMipLevel(needleStreamingTextureState *pState, u32 levelMask)
{
    s64 result = pState->pResource;
    if (result)
    {
        result = hh::needle::ResourceRelease((hh::needle::Resource *)result);
        if ((s32)result == 0)
        {
            ++*needleFreedResourceCount;
        }
    }
    s32 texMips = pState->texMips;
    pState->pResource = 0;
    pState->loadState = texMips;
    if (levelMask)
    {
        s32 level = __builtin_ctz(levelMask);
        s32 round = ~(-1 << level);
        s32 texFlags = pState->texFlags;
        u32 texStride = pState->texStride;
        s32 texWidth = pState->texWidth ? pState->texWidth : 1;
        s32 texHeight = pState->texHeight ? pState->texHeight : 1;
        s32 texDepth = pState->texDepth;
        u32 *pHandle = nullptr;
        if (!texDepth)
        {
            texDepth = 1;
        }
        u32 streamLevel = pState->streamLevel;
        result = hh::needle::ImplDX11LoadTexture(
            0,
            nullptr,
            (needleTextureResource *)((needleTextureStreamingBody *)pState->pBody)->pLoader,
            texFlags,
            (u32)(texWidth + round) >> level,
            (u32)(texHeight + round) >> level,
            (u32)(texDepth + round) >> level,
            texMips - level,
            pState->texFormat,
            texStride,
            0,
            ((streamLevel & 1) << 3)
                | ((streamLevel & 2) << 4)
                | ((streamLevel & 4) << 4)
                | ((streamLevel >> 3) & 7)
                | ((streamLevel & 0x40) >> 2)
                | (streamLevel & 0x80)
                | ((streamLevel & 0x100) << 3),
            0,
            0,
            pState->texKind,
            &pHandle,
            nullptr);
        if (result & 1)
        {
            u32 *pNew = pHandle;
            if (pNew)
            {
                hh::needle::ResourceAddRef((needleResource *)pNew);
            }
            hh::needle::Resource *pOld = (hh::needle::Resource *)pState->pResource;
            pState->pResource = (s64)pNew;
            if (pOld)
            {
                if (!hh::needle::ResourceRelease(pOld))
                {
                    ++*needleFreedResourceCount;
                }
            }
            pState->loadState = level;
            return hh::needle::ResourceRelease((hh::needle::Resource *)pHandle);
        }
    }
    return result;
}

#else
INCLUDE_ASM(_ZN2hh6needle21CreateTextureMipLevelEP31needleStreamingTextureState_tagj);
#endif

void hh::needle::DrawableUpdate(s64 pThis, u64 *pArg)
{
    ((hh::needle::ImplDX11::StreamingTexture *)(pThis - 16))->hh::needle::ImplDX11::StreamingTexture::Update(pArg);
}

INCLUDE_ASM(_ZN2hh6needle26CreateTextureLevelFromDataEP26needleTextureLevelSlot_taglllP23needleTextureHeader_tagj);
#ifdef NON_MATCHING
// 6/48 words differ
s64 hh::needle::ImplDX11::StreamingTexture::UpdateState()
{
    u8 *pState = m_unk18;
    s32 mipNum = m_MipNum;
    m_MinDist = m_MaxDist;
    if (mipNum == 0)
    {
        return ((s64 (*)(s32, u8 *))m_pCallback)(0, pState);
    }
    u32 width = m_Width;
    u32 mipMask = m_MipMask;
    if (((mipMask ^ width) & ~(-1 << mipNum)) != 0)
    {
        if (width >= mipMask)
        {
            if (width > mipMask)
            {
                s32 *pQueueCount = &((needleTextureStreamingState *)m_pStreamer)->queueCount;
                (*pQueueCount)++;
                return ((s64 (*)(s32, u8 *))m_pCallback)(1, pState);
            }
        }
        else
        {
            m_BaseLevel = __builtin_ctz(mipMask);
            void **pCache = (void **)m_pCache;
            ((void (*)(void **))((void **)*pCache)[2])(pCache);
        }
    }
    return ((s64 (*)(s32, u8 *))m_pCallback)(3, pState);
}

#else
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture11UpdateStateEv);
#endif

INCLUDE_ASM(_ZN2hh6needle16DrawableSetStateEP31needleDrawableInstanceState_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture4LoadEPcm);
s64 hh::needle::DrawableSetName(s64 pThis, char *pName, u64 len)
{
    return ((hh::needle::ImplDX11::StreamingTexture *)(pThis - 16))->hh::needle::ImplDX11::StreamingTexture::Load(pName, len);
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture12RequestLevelEllj);
INCLUDE_ASM(_ZN2hh6needle20DrawableSetTransformElllj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116StreamingTexture12SetLevelMaskEi);
s64 hh::needle::DrawableSetIndex(s64 pThis, s32 index)
{
    return ((hh::needle::ImplDX11::StreamingTexture *)(pThis - 16))->hh::needle::ImplDX11::StreamingTexture::SetLevelMask(index);
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreamingC1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreamingD1Ev);
#ifdef NON_MATCHING
// 10/56 words differ
s64 hh::needle::ThreadCleanup(needleTextureStreamingBody *pBody)
{
    s64 result = (s64)pBody;
    if (pBody->isBusy)
    {
        nn::os::MutexType *pMutex = (nn::os::MutexType *)&pBody->unk28[16];
        hh::needle::LockMutex(pMutex);
        pBody->isBusy = 0;
        nxOsSignalEvent(pBody->event);
        hh::needle::ReleaseObjectIfNotNull(pBody->pRefObject);
        ((void (**)(needleTextureStreamingBody *, s64))pBody->pVtable)[4](pBody, 0);
        s64 event = pBody->event;
        pBody->pRefObject = nullptr;
        nxOsDestroyEvent(event);
        void *pLoader = (void *)pBody->pLoader;
        pBody->event = 0;
        if (pLoader)
        {
            needleReleaseRef(pLoader);
        }
        pBody->pLoader = 0;
        result = hh::needle::UnlockMutex(pMutex);
    }
    return result;
}

#else
INCLUDE_ASM(_ZN2hh6needle13ThreadCleanupEP30needleTextureStreamingBody_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreamingD0Ev);
INCLUDE_ASM(_ZN2hh6needle20InitTextureStreamingEP26needleTextureStreaming_tagP30needleTextureStreamingDesc_tag);
INCLUDE_ASM(_ZN2hh6needle20LinkTextureStreamingEP30needleTextureStreamingLink_tagl);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreaming14StartStreamingEl);
#ifdef NON_MATCHING
// 1/22 words differ
s64 hh::needle::RenderJobWait(needleRenderJob *pJob)
{
    while (pJob->bRunning)
    {
        bool signaled = nxOsWaitEvent(pJob->event, 8) & 1;
        if (signaled)
        {
            if (!pJob->bRunning)
            {
                continue;
            }
            hh::needle::RenderJobExecute((needleRenderJobContext *)pJob);
        }
    }
    return 1;
}

#else
INCLUDE_ASM(_ZN2hh6needle13RenderJobWaitEP19needleRenderJob_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle8ImplDX1116TextureStreaming13StopStreamingEP27needleTextureStreamNode_tag);
INCLUDE_ASM(_ZN2hh6needle16RenderJobExecuteEP26needleRenderJobContext_tag);
bool hh::needle::CompareFiberPriority(needleFiberPriorityEntry *pLeft, needleFiberPriorityRightEntry *pRight)
{
    return pLeft->priority < pRight->priority;
}

bool hh::needle::CompareFiberPriorityReverse(needleFiberPriorityLeftEntry *pLeft, needleFiberPriorityRightReverseEntry *pRight)
{
    return pLeft->priority > pRight->priority;
}
