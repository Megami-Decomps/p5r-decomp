#include "include_asm.h"
#include "lib/needle/needle/Rsdx11MemoryPool.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/ResourceProxy.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/ResourceGarbage.h"

INCLUDE_ASM(_ZN2hh6needle18nxGfxDeviceAcquireEv);
INCLUDE_ASM(_ZN2hh6needle18nxGfxDeviceReleaseEv);
nn::gfx::detail::DeviceImpl<> *hh::needle::GetRsdxGfxDevice()
{
    if (needleRsdxGfxDeviceInfo == nullptr)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CoreCommonUtil.cpp",
            3399, "RsdxGetGfxDevice", "s_rsdxnnglobaldeviceinfo");
    }
    return static_cast<nn::gfx::detail::DeviceImpl<> *>(needleRsdxGfxDeviceInfo);
}

INCLUDE_ASM(_ZN2hh6needle24RsdxDispatchAsyncCommandEljljjc);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11MemoryPoolD1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11MemoryPoolD0Ev);
INCLUDE_ASM(_ZN2hh6needle24nxGfxGpuBufferMemoryInitEP21nxGpuBufferMemory_taglmi);
INCLUDE_ASM(_ZN2hh6needle23nxGfxGpuBufferMemoryNewElmi);
INCLUDE_ASM(_ZN2hh6needle11Rsdx11FenceD1Ev);
INCLUDE_ASM(_ZN2hh6needle11Rsdx11FenceD0Ev);
INCLUDE_ASM(_ZN2hh6needle18RsdxResourceHandleC1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11FenceQueueD1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11FenceQueueD0Ev);
INCLUDE_ASM(_ZN2hh6needle26nxGfxFenceQueuePopSignaledEP24needleTimestampQueue_tagPm);
INCLUDE_ASM(_ZN2hh6needle17nxGfxFenceNodeNewEll);
INCLUDE_ASM(_ZN2hh6needle19ReturnCommandBufferEP23needleIntrusiveList_tagP18netWrapperItemList);
INCLUDE_ASM(_ZN2hh6needle15nxGfxDeviceInitEP15nxGfxDevice_tag);
void *hh::needle::NVNGraphicsAllocate(u64 size, u64 align)
{
    void *pResult = gfdMemAllocHeapChecked(0, size, align);
    if (pResult == nullptr)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11CoreCommonUtil.cpp",
            3134, "NVNGraphicsAllocate", "\"out ofmemory\" && p");
    }
    return pResult;
}


s64 hh::needle::NVNGraphicsFree(s64 result)
{
    if (result != 0) {
        return needleHeapFreeForward(0, reinterpret_cast<void *>(result));
    }
    return result;
}

INCLUDE_ASM(_ZN2hh6needle21NVNGraphicsReallocateEll);
INCLUDE_ASM(_ZN2hh6needle11SetViewportEP29needleViewportRenderState_tagliij);
INCLUDE_ASM(_ZN2hh6needle22nxGfxSwapChainFinalizeEPNS0_15Rsdx11SwapChainE);
INCLUDE_ASM(_ZN2hh6needle26nxGfxDisplayInitResolutionEP29needleViewportRenderState_tagliij);
INCLUDE_ASM(_ZN2hh6needle17nxGfxDisplaySetupEP22needleCommandQueue_taglllllP21needleQueueParams_taglj);
INCLUDE_ASM(_ZN2hh6needle21nxGfxSwapChainPresentEP25needleSwapChainHandle_tagj);
INCLUDE_ASM(needleCallDeviceHook);
#ifdef NON_MATCHING
// 1/31 words differ
s64 hh::needle::GetScanBufferRtv(s64 display, u32 index, u64 *out)
{
    hh::needle::Rsdx11SwapChain *pSwapChain = reinterpret_cast<hh::needle::Rsdx11SwapChain *>(display);
    needleResource **ppOut = reinterpret_cast<needleResource **>(out);
    if (index >= 2)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Display.cpp",
            3365, "GetScanBufferRTV", "DISPLAYBUFFERCOUNT > Buffer");
    }
    if (pSwapChain->m_pScanBuffer[index] != nullptr)
    {
        *ppOut = pSwapChain->m_pScanBuffer[index];
        hh::needle::ResourceAddRef(pSwapChain->m_pScanBuffer[index]);
    }
    else
    {
        *ppOut = nullptr;
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle16GetScanBufferRtvEljPm);
#endif

#ifdef NON_MATCHING
// 1/29 words differ
s64 hh::needle::GetBackBuffer(s64 display, u32 type, u64 *out)
{
    hh::needle::Rsdx11SwapChain *pSwapChain = reinterpret_cast<hh::needle::Rsdx11SwapChain *>(display);
    needleResource **ppOut = reinterpret_cast<needleResource **>(out);
    if (type != 0)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11Display.cpp",
            3382, "GetBuffer", "BACKBUFFERTYPE_NUM > Buffer");
    }
    if (pSwapChain->m_pBackBuffer[type] != nullptr)
    {
        *ppOut = pSwapChain->m_pBackBuffer[type];
        hh::needle::ResourceAddRef(pSwapChain->m_pBackBuffer[type]);
    }
    else
    {
        *ppOut = nullptr;
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle13GetBackBufferEljPm);
#endif

INCLUDE_ASM(_ZN2hh6needle18nxGfxSwapChainInitEP26needleCommandQueueInit_tag);
INCLUDE_ASM(_ZN2hh6needle15Rsdx11SwapChainD1Ev);
INCLUDE_ASM(_ZN2hh6needle15Rsdx11SwapChainD0Ev);
INCLUDE_ASM(_ZN2hh6needle18Rsdx11GetLocalAttrEP19needleLocalAttr_tagPKcj);
INCLUDE_ASM(_ZN2hh6needle22nxGfxInputLayoutCreateEljllPP18needleResource_tag);
INCLUDE_ASM(_ZN2hh6needle20GetMeshListEntryInfoEjPjS1_Pb);
#ifdef NON_MATCHING
// 7/9 words differ
bool hh::needle::GetMeshListEntry(s32 index, u32 *pValue, bool *pHasHighBit)
{
    u32 entry = needleMeshListEntries[static_cast<u32>(index)];

    *pValue = entry & 0xFFFF;
    *pHasHighBit = entry >> 31;
    return *pValue != 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle16GetMeshListEntryEiPjPb);
#endif

s32 hh::needle::GetImagePitch(s32 format)
{
    switch (format) {
    case 39:
        return 16;
    case 40:
        return 8;
    case 41:
        return 16;
    case 42:
    case 43:
        return 8;
    case 46:
    case 47:
        return 5;
    case 48:
    case 49:
        return 6;
    case 50:
    case 51:
    case 52:
        return 8;
    case 53:
    case 54:
    case 55:
    case 56:
        return 10;
    case 57:
    case 58:
        return 12;
    default:
        return 4;
    }
}


s32 hh::needle::GetImageTall(s32 format)
{
    switch (format) {
    case 39:
    case 40:
    case 41:
    case 42:
        return 8;
    case 47:
    case 48:
        return 5;
    case 49:
        return 6;
    case 50:
        return 5;
    case 51:
        return 6;
    case 52:
        return 8;
    case 53:
        return 5;
    case 54:
        return 6;
    case 55:
        return 8;
    case 56:
    case 57:
        return 10;
    case 58:
        return 12;
    default:
        return 4;
    }
}


s32 hh::needle::IsTiledFormat(s32 format)
{
    return static_cast<u32>(format - 26) < 33;
}

#ifdef NON_MATCHING
// 2/28 words differ
s32 hh::needle::GetImageBlockSize(s32 format)
{
    switch (format)
    {
    case 26:
    case 29:
    case 33:
    case 35:
    case 36:
    case 37:
    case 43:
    case 44:
        return 8;
    case 27:
    case 28:
    case 30:
    case 31:
    case 32:
    case 34:
    case 38:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
        return 16;
    case 39:
    case 40:
    case 41:
    case 42:
        return 32;
    default:
        break;
    }
    if (format < 3)
    {
        return 1;
    }
    if (format < 11)
    {
        return 2;
    }
    if (format < 21)
    {
        return 4;
    }
    if (format < 24)
    {
        return 8;
    }
    if (format == 24)
    {
        return 12;
    }
    return 16;
}

#else
INCLUDE_ASM(_ZN2hh6needle17GetImageBlockSizeEi);
#endif

INCLUDE_ASM(_ZN2hh6needle17GetImageAlignmentEP19needleImageDesc_tag);
INCLUDE_ASM(_ZN2hh6needle13CalcImageSizeEP19needleImageDesc_tagijjj);
INCLUDE_ASM(_ZN2hh6needle25nxGfxTextureCalcMipLayoutEPjP28nxGfxTextureLayoutSource_tagl);
INCLUDE_ASM(_ZN2hh6needle23nxGfxDescriptorAddEntryEP23needleMemoryManager_tagP26needleMemoryDescriptor_tag);
INCLUDE_ASM(_ZN2hh6needle20SyncMemoryAllocIndexEP20needleSyncMemory_tag);
INCLUDE_ASM(_ZN2hh6needle21SyncMemoryDeleteEntryEP29needleSyncMemoryAllocator_tagP25needleSyncMemoryEntry_tag);
INCLUDE_ASM(_ZN2hh6needle20Rsdx11DescriptorPoolD1Ev);
INCLUDE_ASM(_ZN2hh6needle20Rsdx11DescriptorPoolD0Ev);
s64 hh::needle::SyncMemoryNodeGetMemorySize(needleSyncMemoryNode *node)
{
    if ((u32)(u16)node->kind - 4 <= 2)
    {
        return (u32)node->memorySize;
    }
    hh::needle::AssertRaise(
        "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemory.cpp",
        190, "GetMemorySize", "RSDX_HALT");
    return 0;
}


INCLUDE_ASM(_ZN2hh6needle17RsdxResourceTableC1Ev);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11SyncMemoryD1Ev);
INCLUDE_ASM(_ZN2hh6needle18SyncMemoryFinalizeEl);
INCLUDE_ASM(_ZN2hh6needle16Rsdx11SyncMemoryD0Ev);
INCLUDE_ASM(_ZN2hh6needle21SyncMemoryGetPoolSizeEll);
INCLUDE_ASM(_ZN2hh6needle31SyncMemoryAllocPageMemoryHeaderEljmm);
INCLUDE_ASM(_ZN2hh6needle14SyncMemoryFreeEP20needleSyncMemory_tagP29needleSyncMemoryNodeEntry_tag);
INCLUDE_ASM(_ZN2hh6needle19nxGfxSyncMemoryInitEP16nxSyncMemory_taglP24needleGpuBufferSlice_tag);
#ifdef NON_MATCHING
// 5/9 words differ
s64 hh::needle::SyncMemorySlotInit(needleTextureGfxDesc *pDesc)
{
    pDesc->extent = 0;
    pDesc->mipRange = 0;
    pDesc->usage = -1;
    pDesc->pResources = 0;
    pDesc->access = 0;
    pDesc->accessFlags = 2;
    *reinterpret_cast<s64 *>(pDesc->unk2c) = 0xFFFFFFFF;
    return reinterpret_cast<s64>(pDesc);
}
#else
INCLUDE_ASM(_ZN2hh6needle18SyncMemorySlotInitEP24needleTextureGfxDesc_tag);
#endif

void hh::needle::SyncMemoryEntryPoolFree(needleSyncMemoryEntry *pEntry)
{
    if (pEntry->pResource != nullptr)
    {
        hh::needle::SyncMemoryDeleteEntry(reinterpret_cast<needleSyncMemoryAllocator *>(pEntry->pResource), pEntry);
        hh::needle::ResourceRelease(pEntry->pResource);
        pEntry->pResource = nullptr;
    }
}

INCLUDE_ASM(_ZN2hh6needle25SyncMemoryDescriptorSetupEP30needleSyncMemoryDescriptor_tagll);
INCLUDE_ASM(_ZN2hh6needle31SyncMemoryDescriptorSetupMappedEP36needleSyncMemoryDescriptorMapped_tagll);
INCLUDE_ASM(_ZN2hh6needle31SyncMemoryDescriptorSetupSharedEP30needleSyncMemoryDescriptor_tagll);
void hh::needle::SyncMemoryDescriptorAddEntry(needleSyncMemoryDescriptor *pEntry, needleSyncMemoryList **ppHead)
{
    if (pEntry->pNext != nullptr)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemoryDescriptor.cpp",
            81, "AddEntry", "!entry->next");
    }
    if (pEntry->pPrev != nullptr)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemoryDescriptor.cpp",
            82, "AddEntry", "!entry->prev");
    }
    needleSyncMemoryList *pFirst = *ppHead;
    pEntry->pPrev = nullptr;
    pEntry->pNext = pFirst;
    if (*ppHead != nullptr)
    {
        if ((*ppHead)->pPrev != nullptr)
        {
            hh::needle::AssertRaise(
                "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemoryDescriptor.cpp",
                88, "AddEntry", "!header->prev");
        }
        (*ppHead)->pPrev = pEntry;
    }
    *ppHead = pEntry;
}

void hh::needle::SyncMemoryDescriptorDeleteEntry(hh::needle::ImplDX11::ConstantBuffer *pEntry, u64 *ppHead)
{
    hh::needle::ImplDX11::ConstantBuffer *pPrev = reinterpret_cast<hh::needle::ImplDX11::ConstantBuffer *>(pEntry->m_pData);
    hh::needle::Resource **ppLink;
    if (pPrev != nullptr)
    {
        ppLink = &pPrev->m_pResource;
    }
    else
    {
        ppLink = reinterpret_cast<hh::needle::Resource **>(ppHead);
        if (*ppLink != reinterpret_cast<hh::needle::Resource *>(pEntry))
        {
            hh::needle::AssertRaise(
                "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemoryDescriptor.cpp",
                101, "DeleteEntry", "header == entry");
        }
    }
    *ppLink = pEntry->m_pResource;
    if (pEntry->m_pResource != nullptr)
    {
        reinterpret_cast<hh::needle::ImplDX11::ConstantBuffer *>(pEntry->m_pResource)->m_pData = pEntry->m_pData;
    }
    pEntry->m_pData = 0;
    pEntry->m_pResource = nullptr;
}

void hh::needle::SyncMemoryEntryPoolDestroy(needleSyncMemoryEntry *pEntry)
{
    if (pEntry->pResource != nullptr)
    {
        hh::needle::SyncMemoryDeleteEntry(reinterpret_cast<needleSyncMemoryAllocator *>(pEntry->pResource), pEntry);
        hh::needle::ResourceRelease(pEntry->pResource);
        pEntry->pResource = nullptr;
    }
}

void hh::needle::SyncMemoryNodeAppend(u64 *node, u64 *listHead)
{
    if (*node != 0)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemoryNode.cpp",
            21, "Append", "next == NULL");
    }
    *node = *listHead;
    *listHead = (u64)node;
}


s64 hh::needle::SyncMemoryNodeSetTimestamp(needleSyncMemoryFreeNode *node, s64 timestamp)
{
    node->flags |= 1;
    node->timestamp = timestamp;
    return reinterpret_cast<s64>(node);
}

INCLUDE_ASM(j__ZN2hh6needle27SyncMemoryNodeGetMemorySizeEP24needleSyncMemoryNode_tag);
#ifdef NON_MATCHING
// 14/24 words differ
needleResource *hh::needle::CommandNodeCreate()
{
    needleResource *pNode = gfdMemAllocHeapChecked(0, 160, 16);
    pNode->pVtbl = 0;
    pNode->thread = 0;
    pNode->pInlineData = 0;
    pNode->pParent = 0;
    pNode->pGroup = 0;
    pNode->info = 0;
    pNode->extra = 0;
    pNode->desc = 0;
    pNode->pMemory = 0;
    pNode->buffer = 0;
    pNode->textureView = 0;
    pNode->mutex = 0;
    pNode->pHeap = 0;
    pNode->pSource = 0;
    pNode->memoryPool = 0;
    pNode->sampler = 0;
    pNode->fence = 0;
    pNode->pendingCount = 0;
    pNode->gpuAddress = 0;
    pNode->gfxBuffer = 0;
    needleGfxBufferInit(reinterpret_cast<needleGfxBuffer *>(&pNode->gfxBuffer));
    return pNode;
}

#else
INCLUDE_ASM(_ZN2hh6needle17CommandNodeCreateEv);
#endif

INCLUDE_ASM(_ZN2hh6needle21nxGfxBufferInitializeEllmiP21nxGfxPoolLocation_tag);
#ifdef NON_MATCHING
// 29/98 words differ
void hh::needle::SyncMemoryNodeInitializeBuffer(needleFrameGpuBufferHeader *node, s32 kind)
{
    s32 flags = node->flags;
    if ((flags & 2) != 0)
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemoryNode.cpp",
            115, "InitializeBuffer", "RSDX_HALT");
        return;
    }
    node->flags = flags | 2;
    s32 poolKind;
    if (kind == 0)
    {
        poolKind = 12;
    }
    else if (kind == 1)
    {
        poolKind = 16;
    }
    else
    {
        hh::needle::AssertRaise(
            "D:/project/fiber/build/release/17_nx_release/program/library/needle/build/Rsdx/source/Graphics11/Device/RsdxDevice11_SyncMemoryNode.cpp",
            130, "InitializeBuffer", "RSDX_HALT");
        poolKind = 0;
    }
    s64 pNext = node->pNext;
    s64 memorySize = hh::needle::SyncMemoryNodeGetMemorySize(reinterpret_cast<needleSyncMemoryNode *>(node));
    node->alignment = hh::needle::nxGfxBufferInitialize(reinterpret_cast<s64>(node + 1), pNext, memorySize, poolKind, nullptr);
}
#else
INCLUDE_ASM(_ZN2hh6needle30SyncMemoryNodeInitializeBufferEP30needleFrameGpuBufferHeader_tagi);
#endif

INCLUDE_ASM(_ZN2hh6needle23nxGfxMemoryNodeFinalizeEP26needleSyncMemoryHeader_tag);
s32 hh::needle::SyncMemoryNodeIsMapped(needleSyncMemoryFlags_tag* pEPL)
{
    return (pEPL->flags >> 2) & 1;
}

INCLUDE_ASM(_ZN2hh6needle20nxGfxMemoryNodeUnmapEP30needleSyncMemoryMappedNode_tag);
INCLUDE_ASM(_ZN2hh6needle18nxGfxMemoryNodeMapEP30needleSyncMemoryBufferNode_tag);
s64 hh::needle::SyncMemoryNodeRelease(needleSyncMemoryHeader *pHeader)
{
    needleSyncMemoryBufferNode *pNode = reinterpret_cast<needleSyncMemoryBufferNode *>(pHeader);
    hh::needle::nxGfxMemoryNodeFinalize(pHeader);
    hh::needle::nxGfxBufferDestroy(reinterpret_cast<gfdGfxHandle *>(&pNode->buffer));
    if (pHeader->kind == 4)
    {
        pHeader = pHeader->pPrev;
    }
    return needleHeapFreeForward(0, pHeader);
}

INCLUDE_ASM(_ZN2hh6needle16nxOsThreadCreateEP20needleThreadDesc_tag);
#ifdef NON_MATCHING
// 23/28 words differ
void *hh::needle::RsdxThreadCreate(s32 id, void *pFn, void *pArg, bool bDetached, void **ppOut, s32 priority, char const *pName)
{
    needleThreadDesc desc;
    const char *pThreadName = "RsdxThread";
    desc.priority = priority;
    if (pName != nullptr)
    {
        pThreadName = pName;
    }
    desc.entry = (s64)pFn;
    desc.arg = (s64)pArg;
    desc.pName = (s64)pThreadName;
    desc.nameLength = 17;
    desc.id = id;
    desc.bDetached = bDetached ? 1 : 0;
    void *pResult = (void *)hh::needle::nxOsThreadCreate(&desc);
    if (ppOut != nullptr)
    {
        if (pResult != nullptr)
        {
            *ppOut = (char *)pResult + 8;
        }
    }
    return pResult;
}

#else
INCLUDE_ASM(_ZN2hh6needle16RsdxThreadCreateEiPvS1_bPS1_iPKc);
#endif

bool hh::needle::StartThread(needleThreadHandle *pThread)
{
    if (pThread->state != 1) {
        return 0;
    }
    pThread->state = 2;
    j__ZN2nn2os11StartThreadEPNS0_10ThreadTypeE_got(reinterpret_cast<nn::os::ThreadType *>(&pThread->unk0[8]));
    return 1;
}


s64 hh::needle::SetThreadName(s64 thread, char *pName)
{
    return j__ZN2nn2os13SetThreadNameEPNS0_10ThreadTypeEPKc_got(reinterpret_cast<nn::os::ThreadType *>(thread + 8), pName);
}

INCLUDE_ASM(_ZN2hh6needle11SleepThreadEj);
void hh::needle::JobDispatchCallback(needleJobt *pJob)
{
    if (pJob->state == 2)
    {
        u32 result = reinterpret_cast<u32 (*)(s64)>(pJob->pFunc)(pJob->funcArg);
        pJob->result = result;
    }
}
