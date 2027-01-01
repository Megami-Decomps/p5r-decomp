#include "include_asm.h"
#include "lib/needle/needle/ResourceArray.h"
#include "lib/nn/gfx/detail.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btRaycastCallback.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ImplDX11/ShaderMaterialContainerDX11Impl.h"
#include "target/core/src/kernel/gfdMem_3.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/bullet/BulletCollision/BroadphaseCollision/btDbvtBroadphase.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"
#include "lib/needle/needle/NamedParam.h"
#include "sdk/rocrt.h"
#include <new>
#include "lib/needle/needleCall.h"

INCLUDE_ASM(_ZN2hh6needle18PipelineStateBuildEP21needleDeviceTable_tagP17needleSlotRef_tag);
INCLUDE_ASM(_ZN2hh6needle14MergeStateMaskEP21needleStageHeader_tagP20needleStageInput_taglP19needleStageDesc_tag);
INCLUDE_ASM(_ZN2hh6needle20BuildStageStateFirstEP22needleStateBuilder_tagP21needleStateOutput_tagjPmS5_Ptl);
INCLUDE_ASM(_ZN2hh6needle21BuildStageStateSecondEP22needleStateBuilder_tagP21needleStateOutput_tagjPmS5_P24needleStageOffsetsPs_tagl);
INCLUDE_ASM(_ZN2hh6needle20BuildStageStateThirdEP22needleStateBuilder_tagP21needleStateOutput_tagjPmS5_P24needleStageOffsetsCs_tagl);
INCLUDE_ASM(_ZN2hh6needle16StateCacheLookupEP22needleStateContext_tagPmjS3_S3_h);
INCLUDE_ASM(_ZN2hh6needle16StateCacheInsertEP24needleStateHashCache_tagPmP25needleStateCacheEntry_tagj);
INCLUDE_ASM(_ZN2hh6needle17StateObjectCreateEP26needleStateCacheHeader_tagP24needleStateCacheSlot_tagPl);
INCLUDE_ASM(_ZN2hh6needle14CopyParamBlockEP24needleStageSlotState_taglPl);
INCLUDE_ASM(_ZN2hh6needle17GetParamBlockSizeEP24needleStageSlotState_tagPm);
INCLUDE_ASM(_ZN2hh6needle19UpdateStateRunFirstElP23needleStateRunFirst_tagPmPhS4_S3_S3_S3_P20needleStateScale_tag);
INCLUDE_ASM(_ZN2hh6needle20UpdateStateRunSecondElP24needleStateRunSecond_tagPmPhS4_S3_S3_S3_);
INCLUDE_ASM(_ZN2hh6needle19UpdateStateRunThirdElP23needleStateRunThird_tagPmPhS4_S3_S3_S3_);
INCLUDE_ASM(_ZN2hh6needle24LookupSamplerStateCachedEP22needleSamplerCache_tagP23needleViewDescEntry_tag);
INCLUDE_ASM(_ZN2hh6needle12ResizeBufferEP22needleContextTable_tagj);
INCLUDE_ASM(_ZN2hh6needle17AllocParamBuffersEP19needleDrawState_tag);
INCLUDE_ASM(_ZN2hh6needle12InitRefArrayEPm);
INCLUDE_ASM(_ZN2hh6needle24ConstantBufferBuildBatchEP28needlePipelineStateCache_tagllPNS0_10HandlePairEllij);
INCLUDE_ASM(_ZN2hh6needle24ConstantBufferCopyValuesEP24needleStageSlotState_taglPl);
INCLUDE_ASM(_ZN2hh6needle21ConstantBufferGetSizeEP24needleStageSlotState_tagPm);
INCLUDE_ASM(_ZN2hh6needle20CopyParamBlockSharedEP24needleStageSlotState_taglPl);
INCLUDE_ASM(_ZN2hh6needle19CalcMaxResourceSizeEP24needleStageSlotState_tagPm);
INCLUDE_ASM(_ZN2hh6needle16LookupTableBuildElPmPNS0_10HandlePairElP22needleShaderCounts_tag);
INCLUDE_ASM(_ZN2hh6needle17LookupTableSearchEP25needleStageSetupState_tagP22needleStageContext_taglP22needleShaderLayout_tag);
INCLUDE_ASM(_ZN2hh6needle15LookupTableSortEP26needleStageBuildResult_tagPNS0_10HandlePairEPmlS5_l);
INCLUDE_ASM(_ZN2hh6needle16LookupTableResetEP21needleStageBuffer_tagP21needleStageOutput_tag);
INCLUDE_ASM(_ZN2hh6needle15LookupTableFillEP19needleSlotTable_tagP22needleLookupSource_tagl);
INCLUDE_ASM(_ZN2hh6needle20LookupTableFillExtraElP21needleLookupExtra_tagPllP21needleLookupRange_tag);
INCLUDE_ASM(_ZN2hh6needle17LookupTableFinishEP15needleArena_tagPNS0_10HandlePairEjP22needleLookupSource_tag);
INCLUDE_ASM(_ZN2hh6needle16LookupTableCountEP21needleLookupCount_tagP27needleLookupCountSource_tagP26needleLookupCountParam_tagP26needleLookupCountRange_tagh);
INCLUDE_ASM(_ZN2hh6needle15LookupTableLinkElP26needleLookupLinkSource_tagljP19needleSlotTable_tagPNS0_10HandlePairEP25needleLookupLinkRange_tagh);
INCLUDE_ASM(_ZN2hh6needle16LookupTableMergeEP24needleStageSlotState_tagPm);
INCLUDE_ASM(_ZN2hh6needle17WriteSlotCommandsEPjP19needleSlotTable_tagP20needleSlotRanges_tagh);
INCLUDE_ASM(_ZN2hh6needle13ResourceTableD1Ev);
INCLUDE_ASM(_ZN2hh6needle12ImplDX11PassD1Ev);
#ifdef NON_MATCHING
// 19/21 words differ
s32 hh::needle::LookupTableGetSize(s32 maskA, s32 maskB, s64 count)
{
    s32 result = 0;
    if ((u16)count != 0)
    {
        s32 bit = 1;
        s32 shift = 1;
        u64 remaining = (u16)count;
        do
        {
            s32 add = (bit & maskA) ? shift : 0;
            bool bStep = ((shift & (u16)maskB) == 0);
            shift = (u16)shift * 2;
            if (bStep)
            {
                bit *= 2;
                result |= add;
            }
        } while (--remaining != 0);
    }
    return result;
}
#else
INCLUDE_ASM(_ZN2hh6needle18LookupTableGetSizeEiil);
#endif

INCLUDE_ASM(_ZN2hh6needle19LookupTableGetEntryElP22needleLookupSource_tagP20needleShaderInfo_tag);
INCLUDE_ASM(_ZN2hh6needle14LookupTableAddEPtlPjS2_P22needleLookupSource_tagPi);
INCLUDE_ASM(_ZN2hh6needle21WriteSlotMaskCommandsEP19needleSlotRange_tagPjljj);
void hh::needle::LookupTableRemove(u32 *pSlot)
{
    j__ZN2nn2os11FreeTlsSlotENS0_7TlsSlotE_got(static_cast<nn::os::TlsSlot>(*pSlot));
}

INCLUDE_ASM(needleGetThreadContext);
INCLUDE_ASM(needleSetThreadContext);
INCLUDE_ASM(_ZN2hh6needle15ResourcePointerC1Ev);
INCLUDE_ASM(_ZN2hh6needle15ResourcePointerD1Ev);
INCLUDE_ASM(needleInitTlsSlotsAndParams);
INCLUDE_ASM(_ZN2hh6needle16LookupTableClearEll);
INCLUDE_ASM(_ZN2hh6needle15LookupTableCopyEPNS0_10HandlePairEP26needleLookupCopySource_tag);
INCLUDE_ASM(_ZN2hh6needle16LookupTableSetupEP21needleLookupSetup_tagP27needleLookupSetupSource_tagPNS0_10HandlePairEli);
INCLUDE_ASM(needleRegisterRenderingPassHintParams);
INCLUDE_ASM(_ZN2hh6needle13ResourceArrayC1Ev);
INCLUDE_ASM(_ZN2hh6needle13ResourceArrayD1Ev);
INCLUDE_ASM(_ZN2hh6needle13BufferReserveEPNS0_12ResourceListE);
INCLUDE_ASM(_ZN2hh6needle13ResourceArrayD0Ev);
s64 hh::needle::BufferAllocate(needleBuffer *pBuffer)
{
    u32 count = pBuffer->count;
    if (count == 0)
    {
        return 0;
    }
    s64 *pHandles = pBuffer->pHandles;
    u32 *pData = pBuffer->pData;
    s64 total = 0;
    u32 used = 0;
    for (u32 i = 0; i < count; i++)
    {
        if ((pData[i] & 0xF) == 2)
        {
            total += LookupTableClear(pHandles[i], 0);
            used++;
        }
    }
    if (used != 0)
    {
        total += 8 * (s64)count + 48 * (s64)used;
        if (pBuffer->pOwner)
        {
            total += 2 * (s64)used;
        }
    }
    return total;
}

INCLUDE_ASM(_ZN2hh6needle10BufferGrowEP24needleViewObjectDesc_tagPmP16needleBuffer_tag);
#ifdef NON_MATCHING
// 2/5 words differ
s64 hh::needle::ResourceSlotInit(needleScratchBufferInit *pSlot)
{
    pSlot->isReady = 0;
    pSlot->pData = 0;
    pSlot->dataSize = 0;
    pSlot->dataUsed = 0;
    pSlot->pAllocator = 0;
    return (s64)pSlot;
}

#else
INCLUDE_ASM(_ZN2hh6needle16ResourceSlotInitEP27needleScratchBufferInit_tag);
#endif

void hh::needle::ResourceSlotRelease(needleScratchBufferRelease *pSlot)
{
    if (pSlot->pAllocator != 0)
    {
        needleReleaseRef((void *)pSlot->pAllocator);
    }
    if (pSlot->pData != 0)
    {
        if (pSlot->isReady)
        {
            hh::needle::FreeMemory(pSlot->pData);
        }
        else
        {
            hh::needle::PoolFreeBlock(pSlot->pData);
        }
    }
}

INCLUDE_ASM(_ZN2hh6needle23ResourceSlotTableAddRefElll);
INCLUDE_ASM(_ZN2hh6needle13ResourceArray14QueryInterfaceEv);
s64 hh::needle::ResourceSlotTableAlloc(needleResourceSlotTable *pTable)
{
    s64 count = pTable->numSlots;
    u8 *pSlots;
    if (count == pTable->capacity)
    {
        u64 doubled = (u64)count * 2;
        u64 capacity = doubled > 120 ? doubled : 120;
        pTable->capacity = capacity;
        bool bHeap;
        if (capacity <= 120 && (pSlots = (u8 *)hh::needle::PopSmallBlock()) != nullptr)
        {
            bHeap = false;
        }
        else
        {
            pSlots = (u8 *)hh::needle::HeapAllocChecked(capacity * 272, 0);
            bHeap = true;
        }
        if (pTable->pSlots != 0)
        {
            j_memcpy_got(pSlots, (void *)pTable->pSlots, pTable->numSlots * 272);
            if (pTable->isDirty)
            {
                hh::needle::FreeMemory(pTable->pSlots);
            }
            else
            {
                hh::needle::PoolFreeBlock(pTable->pSlots);
            }
        }
        count = pTable->numSlots;
        pTable->isDirty = bHeap;
        pTable->pSlots = (s64)pSlots;
    }
    else
    {
        pSlots = (u8 *)pTable->pSlots;
    }
    pTable->numSlots = count + 1;
    return (s64)(pSlots + count * 272);
}

INCLUDE_ASM(needleRegisterRenderPassParam);
#ifdef NON_MATCHING
// 7/8 words differ
u64 *hh::needle::RenderStateReset(needleRenderState *pState)
{
    pState->pInputState = 0;
    pState->stateKey = 0xFFFFFFFFLL;
    pState->pScissorState = 0;
    pState->pShaderState = 0;
    pState->pSamplerState = 0;
    pState->pViewportState = 0;
    pState->pDepthState = 0;
    pState->pRasterState = 0;
    pState->pNext = 0;
    pState->pBlendState = 0;
    return (u64 *)&pState->pNext;
}

#else
INCLUDE_ASM(_ZN2hh6needle16RenderStateResetEP21needleRenderState_tag);
#endif

s64 hh::needle::ViewportInit(needleViewport *pViewport, s32 width, s32 height)
{
    pViewport->pOwner = 0;
    pViewport->width = width;
    pViewport->height = height;
    pViewport->scale = 0x3F80000000000000LL;
    return (s64)pViewport;
}

u64 *hh::needle::ClipRectReset(needleShaderStateKey *pKey)
{
    s64 hash = 0xC02BBE572A44A900LL;
    s64 flags = 0;
    pKey->hash = hash;
    pKey->flags = flags;
    return (u64 *)&pKey->hash;
}


INCLUDE_ASM(_ZN2hh6needle17ColorWriteMaskSetEPmcccc);
#ifdef NON_MATCHING
// 27/31 words differ
u64 *hh::needle::BlendStateSet(u64 *pState, char bEnable, char srcColor, char dstColor, char colorOp, char srcAlpha, char dstAlpha, char alphaOp)
{
    u64 base = (bEnable & 1) ? 0xC06000000000ULL : 0x806000000000ULL;
    u64 enable = (base & 0xFFFFFFFE0FFFFFFFULL) | ((u64)((srcColor & 0xF) | 0x10) << 28);
    u32 dstColorBits = ((dstColor & 0xF) << 23) | 0x8000000;
    u32 colorOpBits = ((colorOp & 7) << 19) | 0x400000;
    u32 srcAlphaBits = ((srcAlpha & 0xF) << 14) | 0x40000;
    u32 dstAlphaBits = ((dstAlpha & 0xF) << 9) | 0x2000;
    u32 alphaOpBits = ((alphaOp & 7) << 5) | 0x100;

    *pState = enable | dstColorBits | colorOpBits | srcAlphaBits | dstAlphaBits | alphaOpBits | (*pState & 0xFFFF3F9E0000001FULL);
    return pState;
}

#else
INCLUDE_ASM(_ZN2hh6needle13BlendStateSetEPmccccccc);
#endif

INCLUDE_ASM(_ZN2hh6needle8CalcHashEP19needleHashBytes_tagl);
INCLUDE_ASM(_ZN2hh6needle11ComputeHashEP19needleShaderKey_tagm);
s64 hh::needle::GetParamBufferSize()
{
    return 32736;
}

INCLUDE_ASM(_ZN2hh6needle9InitArenaEP19needleBumpArena_tagc);
#ifdef NON_MATCHING
// 10/20 words differ
needleResourceArena *hh::needle::RenderStateCopy(needleResourceArena *pArena, needleArenaParent *pParent, char bForce)
{
    pArena->pVtable = pParent->pBase;
    pArena->pMesh = pParent->pCursor;
    pArena->pCallback = pParent->pEnd;
    pArena->maxDist = pParent->pOwner;
    pArena->mask = pParent->count;
    pArena->pUserData = (s64)pParent;
    s32 scale = pParent->flags & 1;
    pArena->scale = (bForce & 1) ? 1 : scale;
    pParent->flags |= 2;
    return pArena;
}

#else
INCLUDE_ASM(_ZN2hh6needle15RenderStateCopyEP23needleResourceArena_tagP21needleArenaParent_tagc);
#endif

s64 *hh::needle::RenderStateLinkClear(needleArenaView *pView)
{
    s64 *result = RenderStateFree((needleRenderStateNode *)pView);
    needleArenaParent *parent = (needleArenaParent *)pView->pParent;
    if (parent) {
        parent->flags &= ~2;
    }
    return result;
}

INCLUDE_ASM(_ZN2hh6needle15RenderStateFreeEP25needleRenderStateNode_tag);
INCLUDE_ASM(_ZN2hh6needle9GrowArenaEP19needleBumpArena_tagm);
INCLUDE_ASM(_ZN2hh6needle13PopSmallBlockEv);
INCLUDE_ASM(_ZN2hh6needle13PoolFreeBlockEl);
INCLUDE_ASM(_ZN2hh6needle22ConstantBufferPoolInitEj);
s64 hh::needle::FreeSmallBlocks(u32 count)
{
    if (count != 0 && needleSmallFreeBlockCount != 0)
    {
        u32 freed = 0;
        do
        {
            u64 *pBlock = FreeListPop(&needleSmallFreeList.head);
            if (pBlock == nullptr)
                break;
            needleHeapFreeDefault((s64)pBlock);
            __atomic_fetch_sub(&needleSmallFreeBlockCount, 1, __ATOMIC_SEQ_CST);
            freed++;
            if (freed >= count)
                break;
        } while (needleSmallFreeBlockCount != 0);
    }
    return count;
}

INCLUDE_ASM(_ZN2hh6needle20VertexBufferPoolInitEj);
s64 hh::needle::FreeLargeBlocks(u32 count)
{
    if (count != 0 && needleLargeFreeBlockCount != 0)
    {
        u32 freed = 0;
        do
        {
            u64 *pBlock = FreeListPop(&needleLargeFreeList.head);
            if (pBlock == nullptr)
                break;
            needleHeapFreeDefault((s64)pBlock);
            __atomic_fetch_sub(&needleLargeFreeBlockCount, 1, __ATOMIC_SEQ_CST);
            freed++;
            if (freed >= count)
                break;
        } while (needleLargeFreeBlockCount != 0);
    }
    return count;
}

INCLUDE_ASM(_ZN2hh6needle15ChunkReaderInitEPNS0_10HandlePairEll);
INCLUDE_ASM(_ZN2hh6needle20ChunkReaderReadChunkEPNS0_10HandlePairEPmS3_S3_);
INCLUDE_ASM(_ZN2hh6needle16ReaderReadOffsetEPNS0_10HandlePairEPm);
INCLUDE_ASM(_ZN2hh6needle16ReaderReadStringEPNS0_10HandlePairEPPKc);
INCLUDE_ASM(_ZN2hh6needle16ReaderReadUInt32EPNS0_10HandlePairEPj);
INCLUDE_ASM(_ZN2hh6needle19ChunkReaderReadSizeEPNS0_10HandlePairEPm);
INCLUDE_ASM(_ZN2hh6needle20ChunkReaderReadBlockEPNS0_10HandlePairEPmS3_);
INCLUDE_ASM(_ZN2hh6needle14ReaderHasBytesEPNS0_10HandlePairEm);
INCLUDE_ASM(_ZN2hh6needle21FrameCommandQueuePushEP27needleFrameCommandQueue_tagll);
s64 hh::needle::AddRef(needleLock *pObject)
{
    pObject->lockCount++;
    return (s64)pObject;
}

INCLUDE_ASM(_ZN2hh6needle14UnlinkListNodeEP17needleRefBody_tag);
s64 hh::needle::InsertListNode(needleListHead *pHead, needleListNode *pNode)
{
    s64 *next = (s64 *)pHead->pNext;
    if (next) {
        *next = (s64)pNode;
    }
    pNode->pPrev = (s64)pHead;
    pNode->pNext = (s64)next;
    pHead->pNext = (s64)pNode;
    return (s64)pHead;
}

NOINLINE s64 hh::needle::HeapGetPlacement(s64 heap, s64 offset)
{
    return offset;
}

INCLUDE_ASM(needleAlloc16);
INCLUDE_ASM(needleFree);
NOINLINE needleAllocBlock *hh::needle::HeapAllocChecked(s64 heap, s64 size)
{
    if (size == 0)
    {
        size = 16;
    }
    return gfdMemAllocChecked(heap, size);
}

INCLUDE_ASM(_ZN2hh6needle10FreeMemoryEl);
inline void hh::needle::CountedBuffer::operator delete(void *p)
{
    needleFree((s64)p);
}

hh::needle::CountedBuffer::~CountedBuffer()
{
    needleCountedBufferCount--;
    hh::needle::ReleaseNoop(this);
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN2hh6needle15CreateRefHandleEl);
INCLUDE_ASM(_ZN2hh6needle7RefBaseD1Ev);
INCLUDE_ASM(_ZN2hh6needle13FindOrAddBlobEP19needleHashBytes_tagm);
void hh::needle::RefBase::Finalize()
{
    *reinterpret_cast<s64 **>(this) = needleVtblRefBase + 2;
    UnlinkListNode(reinterpret_cast<needleRefBody *>(this) + 1);
    ReleaseNoop(this);
}

#ifdef NON_MATCHING
// 40/51 words differ
s64 hh::needle::ReleaseBlobEntry(needleCacheEntryRef *pEntry)
{
    if (pEntry->pNode != 0)
    {
        u32 shard = pEntry->hash & 0x1F;
        LockShard(shard);
        s32 refCount = pEntry->refCount;
        if (refCount == 1)
        {
            UnlinkListNode(reinterpret_cast<needleRefBody *>(&pEntry->pNode));
            UnlockShard(shard);
        }
        else
        {
            s64 result = UnlockShard(shard);
            if (refCount != 0)
            {
                __atomic_fetch_sub(&pEntry->refCount, 1, __ATOMIC_SEQ_CST);
                return result;
            }
        }
    }
    return needleCallWithRefHeld(reinterpret_cast<needleVtableHolder *>(pEntry));
}
#else
INCLUDE_ASM(_ZN2hh6needle16ReleaseBlobEntryEP23needleCacheEntryRef_tag);
#endif

INCLUDE_ASM(_ZN2hh6needle6HandleD1Ev);
void hh::needle::RefBase::Destroy()
{
    *reinterpret_cast<s64 **>(this) = needleVtblRefBase + 2;
    UnlinkListNode(reinterpret_cast<needleRefBody *>(this) + 1);
    ReleaseNoop(this);
}

INCLUDE_ASM(_ZN2hh6needle7RefBaseD0Ev);
INCLUDE_ASM(_ZN2hh6needle13FindOrAddNameEPhP23needleNamedParamKey_tag);
