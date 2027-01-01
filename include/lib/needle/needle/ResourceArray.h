#pragma once

#include "types.h"
#include "forward.h"

namespace hh { namespace needle { 
/// Size 0x18.
class CountedBuffer
{
public:
    u8 m_unk8[16]; ///< 0x8

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~CountedBuffer();

    static void operator delete(void *p);
};
} }
SIZE_ASSERT(hh::needle::CountedBuffer, 24);
OFFSET_ASSERT(hh::needle::CountedBuffer, m_unk8, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class Handle
{
public:
    virtual s64 ReleaseBlobEntry();
    virtual s64 DevReturnZero4();
    virtual void Finalize();
    virtual s64 dtor();
    ~Handle();
};
} }
SIZE_ASSERT(hh::needle::Handle, 8);

namespace hh { namespace needle { 
/// Size 0x58.
class ImplDX11Pass
{
public:
    u8 m_unk8[48]; ///< 0x8
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s32 m_unk50; ///< 0x50
    u8 m_unk54[4]; ///< 0x54

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~ImplDX11Pass();
    virtual s64 ConstantBufferSync(s64 a0, u32 a1, s32 a2);
};
} }
SIZE_ASSERT(hh::needle::ImplDX11Pass, 88);
OFFSET_ASSERT(hh::needle::ImplDX11Pass, m_unk8, 8);
OFFSET_ASSERT(hh::needle::ImplDX11Pass, m_unk38, 56);
OFFSET_ASSERT(hh::needle::ImplDX11Pass, m_unk40, 64);
OFFSET_ASSERT(hh::needle::ImplDX11Pass, m_unk48, 72);
OFFSET_ASSERT(hh::needle::ImplDX11Pass, m_unk50, 80);
OFFSET_ASSERT(hh::needle::ImplDX11Pass, m_unk54, 84);

namespace hh { namespace needle { 
/// Size 0x8.
class RefBase
{
public:
    virtual s64 ReleaseBlobEntry();
    virtual s64 DevReturnZero4();
    virtual ~RefBase();
    void Finalize();
    void Destroy();
};
} }
SIZE_ASSERT(hh::needle::RefBase, 8);

namespace hh { namespace needle { 
/// Size 0x8.
class ResourceArray
{
public:
    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~ResourceArray();
    virtual s64 QueryInterface();
    ResourceArray();
};
} }
SIZE_ASSERT(hh::needle::ResourceArray, 8);

namespace hh { namespace needle { 
/// Size 0x38.
struct ResourceList
{
    u8 unk0[32]; ///< 0x0
    s64 m_pBuffer; ///< 0x20
    u8 unk28[12]; ///< 0x28
    s32 m_Num; ///< 0x34
};
} }
SIZE_ASSERT(hh::needle::ResourceList, 56);
OFFSET_ASSERT(hh::needle::ResourceList, unk0, 0);
OFFSET_ASSERT(hh::needle::ResourceList, m_pBuffer, 32);
OFFSET_ASSERT(hh::needle::ResourceList, unk28, 40);
OFFSET_ASSERT(hh::needle::ResourceList, m_Num, 52);

namespace hh { namespace needle { 
/// Size 0x8.
class ResourcePointer
{
public:
    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~ResourcePointer();
    virtual s64 vf4(s64 a0) = 0;
    virtual s64 QueryResource(s64 a0) = 0;
    virtual s64 DevNop6();
    virtual s64 DevReturnZero5();
    virtual s64 DevReturnZero6();
    ResourcePointer();
};
} }
SIZE_ASSERT(hh::needle::ResourcePointer, 8);

/// Size 0x30.
typedef struct needleArenaParent_tag
{
    s64 pBase; ///< 0x0
    s64 pCursor; ///< 0x8
    s64 pEnd; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 pOwner; ///< 0x20
    s32 count; ///< 0x28
    s32 flags; ///< 0x2C
} needleArenaParent;
SIZE_ASSERT(needleArenaParent, 48);
OFFSET_ASSERT(needleArenaParent, pBase, 0);
OFFSET_ASSERT(needleArenaParent, pCursor, 8);
OFFSET_ASSERT(needleArenaParent, pEnd, 16);
OFFSET_ASSERT(needleArenaParent, unk18, 24);
OFFSET_ASSERT(needleArenaParent, pOwner, 32);
OFFSET_ASSERT(needleArenaParent, count, 40);
OFFSET_ASSERT(needleArenaParent, flags, 44);

/// Size 0x20.
typedef struct needleArenaView_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pParent; ///< 0x18
} needleArenaView;
SIZE_ASSERT(needleArenaView, 32);
OFFSET_ASSERT(needleArenaView, unk0, 0);
OFFSET_ASSERT(needleArenaView, pParent, 24);

/// Size 0x28.
typedef struct needleBuffer_tag
{
    s64 *pHandles; ///< 0x0
    u32 *pData; ///< 0x8
    s32 count; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s64 pOwner; ///< 0x20
} needleBuffer;
SIZE_ASSERT(needleBuffer, 40);
OFFSET_ASSERT(needleBuffer, pHandles, 0);
OFFSET_ASSERT(needleBuffer, pData, 8);
OFFSET_ASSERT(needleBuffer, count, 16);
OFFSET_ASSERT(needleBuffer, unk14, 20);
OFFSET_ASSERT(needleBuffer, pOwner, 32);

/// Size 0x88.
typedef struct needleBumpArena_tag
{
    u8 unk0[8]; ///< 0x0
    s64 used; ///< 0x8
    s32 capacity; ///< 0x10
    u8 pad_14[4]; ///< 0x14
    s64 pData; ///< 0x18
    s64 pCapacityRef; ///< 0x20
    s64 pFormats; ///< 0x28
    s64 sortFuncs[10]; ///< 0x30
    u8 unk80; ///< 0x80
    u8 unk81[7]; ///< 0x81
} needleBumpArena;
SIZE_ASSERT(needleBumpArena, 136);
OFFSET_ASSERT(needleBumpArena, unk0, 0);
OFFSET_ASSERT(needleBumpArena, used, 8);
OFFSET_ASSERT(needleBumpArena, capacity, 16);
OFFSET_ASSERT(needleBumpArena, pData, 24);
OFFSET_ASSERT(needleBumpArena, pCapacityRef, 32);
OFFSET_ASSERT(needleBumpArena, pFormats, 40);
OFFSET_ASSERT(needleBumpArena, sortFuncs, 48);
OFFSET_ASSERT(needleBumpArena, unk80, 128);
OFFSET_ASSERT(needleBumpArena, unk81, 129);

/// Size 0x2598.
typedef struct needleDeviceTable_tag
{
    s64 pBackend; ///< 0x0
    s64 pInstance; ///< 0x8
    u8 unk10[104]; ///< 0x10
    s64 pActive; ///< 0x78
    u8 unk80[4680]; ///< 0x80
    u32 activeIndex; ///< 0x12C8
    u8 unk12cc[4]; ///< 0x12CC
    s64 pPending; ///< 0x12D0
    s64 pReady; ///< 0x12D8
    s64 pSlots; ///< 0x12E0
    s64 pStageInput; ///< 0x12E8
    s64 pRefs; ///< 0x12F0
    u8 unk12f8[4760]; ///< 0x12F8
    s32 unk2590; ///< 0x2590
    u8 unk2594[4]; ///< 0x2594
} needleDeviceTable;
SIZE_ASSERT(needleDeviceTable, 9624);
OFFSET_ASSERT(needleDeviceTable, pBackend, 0);
OFFSET_ASSERT(needleDeviceTable, pInstance, 8);
OFFSET_ASSERT(needleDeviceTable, unk10, 16);
OFFSET_ASSERT(needleDeviceTable, pActive, 120);
OFFSET_ASSERT(needleDeviceTable, unk80, 128);
OFFSET_ASSERT(needleDeviceTable, activeIndex, 4808);
OFFSET_ASSERT(needleDeviceTable, unk12cc, 4812);
OFFSET_ASSERT(needleDeviceTable, pPending, 4816);
OFFSET_ASSERT(needleDeviceTable, pReady, 4824);
OFFSET_ASSERT(needleDeviceTable, pSlots, 4832);
OFFSET_ASSERT(needleDeviceTable, pStageInput, 4840);
OFFSET_ASSERT(needleDeviceTable, pRefs, 4848);
OFFSET_ASSERT(needleDeviceTable, unk12f8, 4856);
OFFSET_ASSERT(needleDeviceTable, unk2590, 9616);
OFFSET_ASSERT(needleDeviceTable, unk2594, 9620);

/// Size 0xB0.
typedef struct needleDrawState_tag
{
    s64 pOwner; ///< 0x0
    u8 unk8[128]; ///< 0x8
    s64 pBindA; ///< 0x88
    s64 pBindB; ///< 0x90
    s64 pBindC; ///< 0x98
    s64 pBindD; ///< 0xA0
    s64 pBindE; ///< 0xA8
} needleDrawState;
SIZE_ASSERT(needleDrawState, 176);
OFFSET_ASSERT(needleDrawState, pOwner, 0);
OFFSET_ASSERT(needleDrawState, unk8, 8);
OFFSET_ASSERT(needleDrawState, pBindA, 136);
OFFSET_ASSERT(needleDrawState, pBindB, 144);
OFFSET_ASSERT(needleDrawState, pBindC, 152);
OFFSET_ASSERT(needleDrawState, pBindD, 160);
OFFSET_ASSERT(needleDrawState, pBindE, 168);

/// Size 0x188.
typedef struct needleFrameCommandQueue_tag
{
    u8 unk0[384]; ///< 0x0
    u32 headIndex; ///< 0x180
    s32 count; ///< 0x184
} needleFrameCommandQueue;
SIZE_ASSERT(needleFrameCommandQueue, 392);
OFFSET_ASSERT(needleFrameCommandQueue, unk0, 0);
OFFSET_ASSERT(needleFrameCommandQueue, headIndex, 384);
OFFSET_ASSERT(needleFrameCommandQueue, count, 388);

/// Size 0x8.
typedef struct needleFreeList_tag
{
    u64 head; ///< 0x0
} needleFreeList;
SIZE_ASSERT(needleFreeList, 8);
OFFSET_ASSERT(needleFreeList, head, 0);

/// Size 0x8.
typedef struct needleHashBytes_tag
{
    u8 firstByte[1]; ///< 0x0
    u8 secondByte; ///< 0x1
    u8 rest[6]; ///< 0x2
} needleHashBytes;
SIZE_ASSERT(needleHashBytes, 8);
OFFSET_ASSERT(needleHashBytes, firstByte, 0);
OFFSET_ASSERT(needleHashBytes, secondByte, 1);
OFFSET_ASSERT(needleHashBytes, rest, 2);

/// Size 0x38.
typedef struct needleLinkedObject_tag
{
    s64 pVtable; ///< 0x0
    char storage[8]; ///< 0x8
    s64 userHandle; ///< 0x10
    s64 pKey; ///< 0x18
    s64 pValue; ///< 0x20
    s64 pInstance; ///< 0x28
    s64 slotIndex; ///< 0x30
} needleLinkedObject;
SIZE_ASSERT(needleLinkedObject, 56);
OFFSET_ASSERT(needleLinkedObject, pVtable, 0);
OFFSET_ASSERT(needleLinkedObject, storage, 8);
OFFSET_ASSERT(needleLinkedObject, userHandle, 16);
OFFSET_ASSERT(needleLinkedObject, pKey, 24);
OFFSET_ASSERT(needleLinkedObject, pValue, 32);
OFFSET_ASSERT(needleLinkedObject, pInstance, 40);
OFFSET_ASSERT(needleLinkedObject, slotIndex, 48);

/// Size 0x10.
typedef struct needleListHead_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} needleListHead;
SIZE_ASSERT(needleListHead, 16);
OFFSET_ASSERT(needleListHead, pPrev, 0);
OFFSET_ASSERT(needleListHead, pNext, 8);

/// Size 0x10.
typedef struct needleListNode_tag
{
    u8 pPrev[8]; ///< 0x0
    s64 pNext; ///< 0x8
} needleListNode;
SIZE_ASSERT(needleListNode, 16);
OFFSET_ASSERT(needleListNode, pPrev, 0);
OFFSET_ASSERT(needleListNode, pNext, 8);

/// Size 0x188.
typedef struct needleLock_tag
{
    u8 unk0[388]; ///< 0x0
    s32 lockCount; ///< 0x184
} needleLock;
SIZE_ASSERT(needleLock, 392);
OFFSET_ASSERT(needleLock, unk0, 0);
OFFSET_ASSERT(needleLock, lockCount, 388);

/// Size 0x10.
typedef struct needleLookupCopySource_tag
{
    s64 offset; ///< 0x0
    s64 allocSize; ///< 0x8
} needleLookupCopySource;
SIZE_ASSERT(needleLookupCopySource, 16);
OFFSET_ASSERT(needleLookupCopySource, offset, 0);
OFFSET_ASSERT(needleLookupCopySource, allocSize, 8);

/// Size 0x18.
typedef struct needleLookupCountParam_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCounts; ///< 0x10
} needleLookupCountParam;
SIZE_ASSERT(needleLookupCountParam, 24);
OFFSET_ASSERT(needleLookupCountParam, unk0, 0);
OFFSET_ASSERT(needleLookupCountParam, pCounts, 16);

/// Size 0x18.
typedef struct needleLookupCountRange_tag
{
    u8 unk0[18]; ///< 0x0
    s16 entryNum; ///< 0x12
    u8 unk14[4]; ///< 0x14
} needleLookupCountRange;
SIZE_ASSERT(needleLookupCountRange, 24);
OFFSET_ASSERT(needleLookupCountRange, unk0, 0);
OFFSET_ASSERT(needleLookupCountRange, entryNum, 18);
OFFSET_ASSERT(needleLookupCountRange, unk14, 20);

/// Size 0x78.
typedef struct needleLookupCountSource_tag
{
    s32 symbolOffsets[26]; ///< 0x0
    s64 pBits; ///< 0x68
    s64 pCounts; ///< 0x70
} needleLookupCountSource;
SIZE_ASSERT(needleLookupCountSource, 120);
OFFSET_ASSERT(needleLookupCountSource, symbolOffsets, 0);
OFFSET_ASSERT(needleLookupCountSource, pBits, 104);
OFFSET_ASSERT(needleLookupCountSource, pCounts, 112);

/// Size 0x8.
typedef struct needleLookupCount_tag
{
    s32 offset; ///< 0x0
    s32 mask; ///< 0x4
} needleLookupCount;
SIZE_ASSERT(needleLookupCount, 8);
OFFSET_ASSERT(needleLookupCount, offset, 0);
OFFSET_ASSERT(needleLookupCount, mask, 4);

/// Size 0x28.
typedef struct needleLookupExtra_tag
{
    u64 *pTable; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pIndices; ///< 0x20
} needleLookupExtra;
SIZE_ASSERT(needleLookupExtra, 40);
OFFSET_ASSERT(needleLookupExtra, pTable, 0);
OFFSET_ASSERT(needleLookupExtra, unk8, 8);
OFFSET_ASSERT(needleLookupExtra, pIndices, 32);

/// Size 0x18.
typedef struct needleLookupLinkRange_tag
{
    u8 unk0[18]; ///< 0x0
    s16 entryNum; ///< 0x12
    u8 unk14[4]; ///< 0x14
} needleLookupLinkRange;
SIZE_ASSERT(needleLookupLinkRange, 24);
OFFSET_ASSERT(needleLookupLinkRange, unk0, 0);
OFFSET_ASSERT(needleLookupLinkRange, entryNum, 18);
OFFSET_ASSERT(needleLookupLinkRange, unk14, 20);

/// Size 0x80.
typedef struct needleLookupLinkSource_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBase; ///< 0x8
    s64 pLinks; ///< 0x10
    s64 pNodes; ///< 0x18
    s64 pEdges; ///< 0x20
    s64 pRefs; ///< 0x28
    s64 pTags; ///< 0x30
    s64 pKeys; ///< 0x38
    s64 pVals; ///< 0x40
    s64 pMasks; ///< 0x48
    s64 pOffs; ///< 0x50
    s64 pSizes; ///< 0x58
    s64 pRanges; ///< 0x60
    s64 pLists; ///< 0x68
    s64 pNames; ///< 0x70
    s64 pExtra; ///< 0x78
} needleLookupLinkSource;
SIZE_ASSERT(needleLookupLinkSource, 128);
OFFSET_ASSERT(needleLookupLinkSource, unk0, 0);
OFFSET_ASSERT(needleLookupLinkSource, pBase, 8);
OFFSET_ASSERT(needleLookupLinkSource, pLinks, 16);
OFFSET_ASSERT(needleLookupLinkSource, pNodes, 24);
OFFSET_ASSERT(needleLookupLinkSource, pEdges, 32);
OFFSET_ASSERT(needleLookupLinkSource, pRefs, 40);
OFFSET_ASSERT(needleLookupLinkSource, pTags, 48);
OFFSET_ASSERT(needleLookupLinkSource, pKeys, 56);
OFFSET_ASSERT(needleLookupLinkSource, pVals, 64);
OFFSET_ASSERT(needleLookupLinkSource, pMasks, 72);
OFFSET_ASSERT(needleLookupLinkSource, pOffs, 80);
OFFSET_ASSERT(needleLookupLinkSource, pSizes, 88);
OFFSET_ASSERT(needleLookupLinkSource, pRanges, 96);
OFFSET_ASSERT(needleLookupLinkSource, pLists, 104);
OFFSET_ASSERT(needleLookupLinkSource, pNames, 112);
OFFSET_ASSERT(needleLookupLinkSource, pExtra, 120);

/// Size 0x10.
typedef struct needleLookupRange_tag
{
    u8 unk0[6]; ///< 0x0
    s16 rangeLo; ///< 0x6
    s16 rangeHi; ///< 0x8
    u8 unka[6]; ///< 0xA
} needleLookupRange;
SIZE_ASSERT(needleLookupRange, 16);
OFFSET_ASSERT(needleLookupRange, unk0, 0);
OFFSET_ASSERT(needleLookupRange, rangeLo, 6);
OFFSET_ASSERT(needleLookupRange, rangeHi, 8);
OFFSET_ASSERT(needleLookupRange, unka, 10);

/// Size 0x38.
typedef struct needleLookupSetupSource_tag
{
    s64 pPayload; ///< 0x0
    s64 pData; ///< 0x8
    s64 pIndex; ///< 0x10
    s64 pKeys; ///< 0x18
    s64 pValues; ///< 0x20
    s64 pTable; ///< 0x28
    s64 pBounds; ///< 0x30
} needleLookupSetupSource;
SIZE_ASSERT(needleLookupSetupSource, 56);
OFFSET_ASSERT(needleLookupSetupSource, pPayload, 0);
OFFSET_ASSERT(needleLookupSetupSource, pData, 8);
OFFSET_ASSERT(needleLookupSetupSource, pIndex, 16);
OFFSET_ASSERT(needleLookupSetupSource, pKeys, 24);
OFFSET_ASSERT(needleLookupSetupSource, pValues, 32);
OFFSET_ASSERT(needleLookupSetupSource, pTable, 40);
OFFSET_ASSERT(needleLookupSetupSource, pBounds, 48);

/// Size 0x60.
typedef struct needleLookupSetup_tag
{
    u64 *pTables; ///< 0x0
    s64 pSource; ///< 0x8
    s64 pOut; ///< 0x10
    s32 isPacked; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pBits; ///< 0x20
    s64 packedInfo; ///< 0x28
    s32 unk30; ///< 0x30
    u8 unk34[28]; ///< 0x34
    s32 unk50; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s32 unk58; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} needleLookupSetup;
SIZE_ASSERT(needleLookupSetup, 96);
OFFSET_ASSERT(needleLookupSetup, pTables, 0);
OFFSET_ASSERT(needleLookupSetup, pSource, 8);
OFFSET_ASSERT(needleLookupSetup, pOut, 16);
OFFSET_ASSERT(needleLookupSetup, isPacked, 24);
OFFSET_ASSERT(needleLookupSetup, unk1c, 28);
OFFSET_ASSERT(needleLookupSetup, pBits, 32);
OFFSET_ASSERT(needleLookupSetup, packedInfo, 40);
OFFSET_ASSERT(needleLookupSetup, unk30, 48);
OFFSET_ASSERT(needleLookupSetup, unk34, 52);
OFFSET_ASSERT(needleLookupSetup, unk50, 80);
OFFSET_ASSERT(needleLookupSetup, unk54, 84);
OFFSET_ASSERT(needleLookupSetup, unk58, 88);
OFFSET_ASSERT(needleLookupSetup, unk5c, 92);

/// Size 0x20.
typedef struct needleLookupSource_tag
{
    s64 pItems; ///< 0x0
    s64 pFlags; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 count; ///< 0x14
    s64 pIndices; ///< 0x18
} needleLookupSource;
SIZE_ASSERT(needleLookupSource, 32);
OFFSET_ASSERT(needleLookupSource, pItems, 0);
OFFSET_ASSERT(needleLookupSource, pFlags, 8);
OFFSET_ASSERT(needleLookupSource, unk10, 16);
OFFSET_ASSERT(needleLookupSource, count, 20);
OFFSET_ASSERT(needleLookupSource, pIndices, 24);

/// Size 0x28.
typedef struct needleNamedParamKey_tag
{
    u8 unk0[32]; ///< 0x0
    s32 hash; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needleNamedParamKey;
SIZE_ASSERT(needleNamedParamKey, 40);
OFFSET_ASSERT(needleNamedParamKey, unk0, 0);
OFFSET_ASSERT(needleNamedParamKey, hash, 32);
OFFSET_ASSERT(needleNamedParamKey, unk24, 36);

/// Size 0x10.
typedef struct needlePipelineStateCache_tag
{
    needlePipelineStateCache *pNext; ///< 0x0
    s64 pOwner; ///< 0x8
} needlePipelineStateCache;
SIZE_ASSERT(needlePipelineStateCache, 16);
OFFSET_ASSERT(needlePipelineStateCache, pNext, 0);
OFFSET_ASSERT(needlePipelineStateCache, pOwner, 8);

/// Size 0x10.
class needleRefBody_tag
{
public:
    s64 pRef; ///< 0x8

    virtual ~needleRefBody_tag();
};
SIZE_ASSERT(needleRefBody, 16);
OFFSET_ASSERT(needleRefBody, pRef, 8);

/// Size 0x20.
typedef struct needleRenderStateNode_tag
{
    u64 *pPrev; ///< 0x0
    s64 keyA; ///< 0x8
    s64 keyB; ///< 0x10
    s64 pNext; ///< 0x18
} needleRenderStateNode;
SIZE_ASSERT(needleRenderStateNode, 32);
OFFSET_ASSERT(needleRenderStateNode, pPrev, 0);
OFFSET_ASSERT(needleRenderStateNode, keyA, 8);
OFFSET_ASSERT(needleRenderStateNode, keyB, 16);
OFFSET_ASSERT(needleRenderStateNode, pNext, 24);

/// Size 0x98.
typedef struct needleRenderState_tag
{
    s64 pNext; ///< 0x0
    s64 pBlendState; ///< 0x8
    s64 pDepthState; ///< 0x10
    s64 pRasterState; ///< 0x18
    s64 pSamplerState; ///< 0x20
    s64 pViewportState; ///< 0x28
    s64 pScissorState; ///< 0x30
    s64 pShaderState; ///< 0x38
    s64 pInputState; ///< 0x40
    s64 stateKey; ///< 0x48
    s64 samplerParam; ///< 0x50
    s32 slot; ///< 0x58
    s32 value; ///< 0x5C
    s64 count; ///< 0x60
    s8 isEnabled; ///< 0x68
    u8 unk69[23]; ///< 0x69
    s64 pTexture; ///< 0x80
    u8 unk88[8]; ///< 0x88
    s32 unk90; ///< 0x90
    u8 unk94[4]; ///< 0x94
} needleRenderState;
SIZE_ASSERT(needleRenderState, 152);
OFFSET_ASSERT(needleRenderState, pNext, 0);
OFFSET_ASSERT(needleRenderState, pBlendState, 8);
OFFSET_ASSERT(needleRenderState, pDepthState, 16);
OFFSET_ASSERT(needleRenderState, pRasterState, 24);
OFFSET_ASSERT(needleRenderState, pSamplerState, 32);
OFFSET_ASSERT(needleRenderState, pViewportState, 40);
OFFSET_ASSERT(needleRenderState, pScissorState, 48);
OFFSET_ASSERT(needleRenderState, pShaderState, 56);
OFFSET_ASSERT(needleRenderState, pInputState, 64);
OFFSET_ASSERT(needleRenderState, stateKey, 72);
OFFSET_ASSERT(needleRenderState, samplerParam, 80);
OFFSET_ASSERT(needleRenderState, slot, 88);
OFFSET_ASSERT(needleRenderState, value, 92);
OFFSET_ASSERT(needleRenderState, count, 96);
OFFSET_ASSERT(needleRenderState, isEnabled, 104);
OFFSET_ASSERT(needleRenderState, unk69, 105);
OFFSET_ASSERT(needleRenderState, pTexture, 128);
OFFSET_ASSERT(needleRenderState, unk88, 136);
OFFSET_ASSERT(needleRenderState, unk90, 144);
OFFSET_ASSERT(needleRenderState, unk94, 148);

/// Size 0x30.
typedef struct needleResourceArena_tag
{
    s64 pVtable; ///< 0x0
    s64 pMesh; ///< 0x8
    s64 pCallback; ///< 0x10
    s64 pUserData; ///< 0x18
    s64 maxDist; ///< 0x20
    s32 mask; ///< 0x28
    s32 scale; ///< 0x2C
} needleResourceArena;
SIZE_ASSERT(needleResourceArena, 48);
OFFSET_ASSERT(needleResourceArena, pVtable, 0);
OFFSET_ASSERT(needleResourceArena, pMesh, 8);
OFFSET_ASSERT(needleResourceArena, pCallback, 16);
OFFSET_ASSERT(needleResourceArena, pUserData, 24);
OFFSET_ASSERT(needleResourceArena, maxDist, 32);
OFFSET_ASSERT(needleResourceArena, mask, 40);
OFFSET_ASSERT(needleResourceArena, scale, 44);

/// Size 0x1020.
typedef struct needleSamplerCache_tag
{
    s64 states; ///< 0x0
    s64 field_8; ///< 0x8
    u8 unk10[4104]; ///< 0x10
    u8 isComparison; ///< 0x1018
    u8 unk1019[7]; ///< 0x1019
} needleSamplerCache;
SIZE_ASSERT(needleSamplerCache, 4128);
OFFSET_ASSERT(needleSamplerCache, states, 0);
OFFSET_ASSERT(needleSamplerCache, field_8, 8);
OFFSET_ASSERT(needleSamplerCache, unk10, 16);
OFFSET_ASSERT(needleSamplerCache, isComparison, 4120);
OFFSET_ASSERT(needleSamplerCache, unk1019, 4121);

/// Size 0x30.
typedef struct needleScratchBufferInit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
    s64 dataSize; ///< 0x10
    s64 dataUsed; ///< 0x18
    u8 isReady; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pAllocator; ///< 0x28
} needleScratchBufferInit;
SIZE_ASSERT(needleScratchBufferInit, 48);
OFFSET_ASSERT(needleScratchBufferInit, unk0, 0);
OFFSET_ASSERT(needleScratchBufferInit, pData, 8);
OFFSET_ASSERT(needleScratchBufferInit, dataSize, 16);
OFFSET_ASSERT(needleScratchBufferInit, dataUsed, 24);
OFFSET_ASSERT(needleScratchBufferInit, isReady, 32);
OFFSET_ASSERT(needleScratchBufferInit, unk21, 33);
OFFSET_ASSERT(needleScratchBufferInit, pAllocator, 40);

/// Size 0x30.
typedef struct needleScratchBufferRelease_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
    u8 unk10[16]; ///< 0x10
    u8 isReady; ///< 0x20
    u8 unk21[7]; ///< 0x21
    s64 pAllocator; ///< 0x28
} needleScratchBufferRelease;
SIZE_ASSERT(needleScratchBufferRelease, 48);
OFFSET_ASSERT(needleScratchBufferRelease, unk0, 0);
OFFSET_ASSERT(needleScratchBufferRelease, pData, 8);
OFFSET_ASSERT(needleScratchBufferRelease, unk10, 16);
OFFSET_ASSERT(needleScratchBufferRelease, isReady, 32);
OFFSET_ASSERT(needleScratchBufferRelease, unk21, 33);
OFFSET_ASSERT(needleScratchBufferRelease, pAllocator, 40);

/// Size 0x18.
typedef struct needleShaderCounts_tag
{
    s16 numVertex; ///< 0x0
    s16 numParam; ///< 0x2
    s16 numInput; ///< 0x4
    s16 numOutput; ///< 0x6
    s16 numSampler; ///< 0x8
    s16 numTexture; ///< 0xA
    s16 numUniform; ///< 0xC
    s16 numBuffer; ///< 0xE
    s16 numConst; ///< 0x10
    s16 numAttr; ///< 0x12
    u8 unk14[4]; ///< 0x14
} needleShaderCounts;
SIZE_ASSERT(needleShaderCounts, 24);
OFFSET_ASSERT(needleShaderCounts, numVertex, 0);
OFFSET_ASSERT(needleShaderCounts, numParam, 2);
OFFSET_ASSERT(needleShaderCounts, numInput, 4);
OFFSET_ASSERT(needleShaderCounts, numOutput, 6);
OFFSET_ASSERT(needleShaderCounts, numSampler, 8);
OFFSET_ASSERT(needleShaderCounts, numTexture, 10);
OFFSET_ASSERT(needleShaderCounts, numUniform, 12);
OFFSET_ASSERT(needleShaderCounts, numBuffer, 14);
OFFSET_ASSERT(needleShaderCounts, numConst, 16);
OFFSET_ASSERT(needleShaderCounts, numAttr, 18);
OFFSET_ASSERT(needleShaderCounts, unk14, 20);

/// Size 0x10.
typedef struct needleShaderInfo_tag
{
    s32 flags; ///< 0x0
    s32 mask; ///< 0x4
    s64 pCode; ///< 0x8
} needleShaderInfo;
SIZE_ASSERT(needleShaderInfo, 16);
OFFSET_ASSERT(needleShaderInfo, flags, 0);
OFFSET_ASSERT(needleShaderInfo, mask, 4);
OFFSET_ASSERT(needleShaderInfo, pCode, 8);

/// Size 0x8.
typedef struct needleShaderKey_tag
{
    s32 index; ///< 0x0
    s32 hash; ///< 0x4
} needleShaderKey;
SIZE_ASSERT(needleShaderKey, 8);
OFFSET_ASSERT(needleShaderKey, index, 0);
OFFSET_ASSERT(needleShaderKey, hash, 4);

/// Size 0x18.
typedef struct needleShaderLayout_tag
{
    s16 count; ///< 0x0
    s16 first; ///< 0x2
    s16 last; ///< 0x4
    u8 unk6[12]; ///< 0x6
    s16 slot; ///< 0x12
    u8 unk14[4]; ///< 0x14
} needleShaderLayout;
SIZE_ASSERT(needleShaderLayout, 24);
OFFSET_ASSERT(needleShaderLayout, count, 0);
OFFSET_ASSERT(needleShaderLayout, first, 2);
OFFSET_ASSERT(needleShaderLayout, last, 4);
OFFSET_ASSERT(needleShaderLayout, unk6, 6);
OFFSET_ASSERT(needleShaderLayout, slot, 18);
OFFSET_ASSERT(needleShaderLayout, unk14, 20);

/// Size 0x10.
typedef struct needleShaderStateKey_tag
{
    s64 hash; ///< 0x0
    s64 flags; ///< 0x8
} needleShaderStateKey;
SIZE_ASSERT(needleShaderStateKey, 16);
OFFSET_ASSERT(needleShaderStateKey, hash, 0);
OFFSET_ASSERT(needleShaderStateKey, flags, 8);

/// Size 0x8.
typedef struct needleSlotRange_tag
{
    u8 header[4]; ///< 0x0
    s16 slotCount; ///< 0x4
    u8 unk6[2]; ///< 0x6
} needleSlotRange;
SIZE_ASSERT(needleSlotRange, 8);
OFFSET_ASSERT(needleSlotRange, header, 0);
OFFSET_ASSERT(needleSlotRange, slotCount, 4);
OFFSET_ASSERT(needleSlotRange, unk6, 6);

/// Size 0x18.
typedef struct needleSlotRanges_tag
{
    u8 ranges[18]; ///< 0x0
    s16 entryOffset; ///< 0x12
    u8 unk14[4]; ///< 0x14
} needleSlotRanges;
SIZE_ASSERT(needleSlotRanges, 24);
OFFSET_ASSERT(needleSlotRanges, ranges, 0);
OFFSET_ASSERT(needleSlotRanges, entryOffset, 18);
OFFSET_ASSERT(needleSlotRanges, unk14, 20);

/// Size 0x10.
typedef struct needleSlotRef_tag
{
    u8 unk0[8]; ///< 0x0
    s16 slot; ///< 0x8
    u8 unka[6]; ///< 0xA
} needleSlotRef;
SIZE_ASSERT(needleSlotRef, 16);
OFFSET_ASSERT(needleSlotRef, unk0, 0);
OFFSET_ASSERT(needleSlotRef, slot, 8);
OFFSET_ASSERT(needleSlotRef, unka, 10);

/// Size 0x48.
typedef struct needleStageBuffer_tag
{
    u8 unk0[32]; ///< 0x0
    s64 bufferBase; ///< 0x20
    s64 bufferSize; ///< 0x28
    s32 bufferCount; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 bufferAltSize; ///< 0x38
    s32 bufferIndex; ///< 0x40
    u8 unk44[4]; ///< 0x44
} needleStageBuffer;
SIZE_ASSERT(needleStageBuffer, 72);
OFFSET_ASSERT(needleStageBuffer, unk0, 0);
OFFSET_ASSERT(needleStageBuffer, bufferBase, 32);
OFFSET_ASSERT(needleStageBuffer, bufferSize, 40);
OFFSET_ASSERT(needleStageBuffer, bufferCount, 48);
OFFSET_ASSERT(needleStageBuffer, unk34, 52);
OFFSET_ASSERT(needleStageBuffer, bufferAltSize, 56);
OFFSET_ASSERT(needleStageBuffer, bufferIndex, 64);
OFFSET_ASSERT(needleStageBuffer, unk44, 68);

/// Size 0x1A0.
typedef struct needleStageBuildResult_tag
{
    u8 unk0[4]; ///< 0x0
    s32 stageMask; ///< 0x4
    u8 unk8[40]; ///< 0x8
    s32 entryIndex; ///< 0x30
    u32 entryCount; ///< 0x34
    u8 unk38[352]; ///< 0x38
    s64 pOutput; ///< 0x198
} needleStageBuildResult;
SIZE_ASSERT(needleStageBuildResult, 416);
OFFSET_ASSERT(needleStageBuildResult, unk0, 0);
OFFSET_ASSERT(needleStageBuildResult, stageMask, 4);
OFFSET_ASSERT(needleStageBuildResult, unk8, 8);
OFFSET_ASSERT(needleStageBuildResult, entryIndex, 48);
OFFSET_ASSERT(needleStageBuildResult, entryCount, 52);
OFFSET_ASSERT(needleStageBuildResult, unk38, 56);
OFFSET_ASSERT(needleStageBuildResult, pOutput, 408);

/// Size 0x70.
typedef struct needleStageContext_tag
{
    u8 bitOffset; ///< 0x0
    u8 unk4; ///< 0x1
    u8 unk8[2]; ///< 0x2
    s32 bitBase; ///< 0x4
    u8 unk8_[90]; ///< 0x8
    u8 pad_62[6]; ///< 0x62
    s64 pBitWords; ///< 0x68
} needleStageContext;
SIZE_ASSERT(needleStageContext, 112);
OFFSET_ASSERT(needleStageContext, bitOffset, 0);
OFFSET_ASSERT(needleStageContext, unk4, 1);
OFFSET_ASSERT(needleStageContext, unk8, 2);
OFFSET_ASSERT(needleStageContext, bitBase, 4);
OFFSET_ASSERT(needleStageContext, unk8_, 8);
OFFSET_ASSERT(needleStageContext, pBitWords, 104);

/// Size 0x10.
typedef struct needleStageDesc_tag
{
    s64 mask; ///< 0x0
    s64 pData; ///< 0x8
} needleStageDesc;
SIZE_ASSERT(needleStageDesc, 16);
OFFSET_ASSERT(needleStageDesc, mask, 0);
OFFSET_ASSERT(needleStageDesc, pData, 8);

/// Size 0x10.
typedef struct needleStageHeader_tag
{
    u64 headerBits; ///< 0x0
    s64 pData; ///< 0x8
} needleStageHeader;
SIZE_ASSERT(needleStageHeader, 16);
OFFSET_ASSERT(needleStageHeader, headerBits, 0);
OFFSET_ASSERT(needleStageHeader, pData, 8);

/// Size 0x10.
typedef struct needleStageInput_tag
{
    s64 mask; ///< 0x0
    s64 pData; ///< 0x8
} needleStageInput;
SIZE_ASSERT(needleStageInput, 16);
OFFSET_ASSERT(needleStageInput, mask, 0);
OFFSET_ASSERT(needleStageInput, pData, 8);

/// Size 0x8.
typedef struct needleStageOffsetsCs_tag
{
    u8 unk0[4]; ///< 0x0
    s16 offset; ///< 0x4
    u8 unk6[2]; ///< 0x6
} needleStageOffsetsCs;
SIZE_ASSERT(needleStageOffsetsCs, 8);
OFFSET_ASSERT(needleStageOffsetsCs, unk0, 0);
OFFSET_ASSERT(needleStageOffsetsCs, offset, 4);
OFFSET_ASSERT(needleStageOffsetsCs, unk6, 6);

/// Size 0x8.
typedef struct needleStageOffsetsPs_tag
{
    u8 unk0[2]; ///< 0x0
    s16 offset; ///< 0x2
    u8 unk4[4]; ///< 0x4
} needleStageOffsetsPs;
SIZE_ASSERT(needleStageOffsetsPs, 8);
OFFSET_ASSERT(needleStageOffsetsPs, unk0, 0);
OFFSET_ASSERT(needleStageOffsetsPs, offset, 2);
OFFSET_ASSERT(needleStageOffsetsPs, unk4, 4);

/// Size 0x198.
typedef struct needleStageSetupState_tag
{
    s32 maskFirst; ///< 0x0
    s32 maskA; ///< 0x4
    s32 maskB; ///< 0x8
    s32 maskC; ///< 0xC
    s32 maskD; ///< 0x10
    s32 maskE; ///< 0x14
    s32 maskF; ///< 0x18
    s32 maskG; ///< 0x1C
    s32 maskH; ///< 0x20
    s32 maskI; ///< 0x24
    s32 maskJ; ///< 0x28
    s32 maskK; ///< 0x2C
    s32 maskL; ///< 0x30
    s32 maskM; ///< 0x34
    u8 unk38[336]; ///< 0x38
    s32 maskN; ///< 0x188
    s32 maskO; ///< 0x18C
    s32 maskP; ///< 0x190
    s32 maskQ; ///< 0x194
} needleStageSetupState;
SIZE_ASSERT(needleStageSetupState, 408);
OFFSET_ASSERT(needleStageSetupState, maskFirst, 0);
OFFSET_ASSERT(needleStageSetupState, maskA, 4);
OFFSET_ASSERT(needleStageSetupState, maskB, 8);
OFFSET_ASSERT(needleStageSetupState, maskC, 12);
OFFSET_ASSERT(needleStageSetupState, maskD, 16);
OFFSET_ASSERT(needleStageSetupState, maskE, 20);
OFFSET_ASSERT(needleStageSetupState, maskF, 24);
OFFSET_ASSERT(needleStageSetupState, maskG, 28);
OFFSET_ASSERT(needleStageSetupState, maskH, 32);
OFFSET_ASSERT(needleStageSetupState, maskI, 36);
OFFSET_ASSERT(needleStageSetupState, maskJ, 40);
OFFSET_ASSERT(needleStageSetupState, maskK, 44);
OFFSET_ASSERT(needleStageSetupState, maskL, 48);
OFFSET_ASSERT(needleStageSetupState, maskM, 52);
OFFSET_ASSERT(needleStageSetupState, unk38, 56);
OFFSET_ASSERT(needleStageSetupState, maskN, 392);
OFFSET_ASSERT(needleStageSetupState, maskO, 396);
OFFSET_ASSERT(needleStageSetupState, maskP, 400);
OFFSET_ASSERT(needleStageSetupState, maskQ, 404);

/// Size 0x10.
typedef struct needleStageSlotState_tag
{
    u8 flags[6]; ///< 0x0
    s16 slotOffsetA; ///< 0x6
    s16 slotOffsetB; ///< 0x8
    s16 slotOffsetC; ///< 0xA
    s16 slotCountA; ///< 0xC
    s16 slotCountB; ///< 0xE
} needleStageSlotState;
SIZE_ASSERT(needleStageSlotState, 16);
OFFSET_ASSERT(needleStageSlotState, flags, 0);
OFFSET_ASSERT(needleStageSlotState, slotOffsetA, 6);
OFFSET_ASSERT(needleStageSlotState, slotOffsetB, 8);
OFFSET_ASSERT(needleStageSlotState, slotOffsetC, 10);
OFFSET_ASSERT(needleStageSlotState, slotCountA, 12);
OFFSET_ASSERT(needleStageSlotState, slotCountB, 14);

/// Size 0x12F0.
typedef struct needleStateBuilder_tag
{
    s64 pContext; ///< 0x0
    s64 pPipeline; ///< 0x8
    u8 unk10[4816]; ///< 0x10
    s64 pInputs; ///< 0x12E0
    s64 pStateTable; ///< 0x12E8
} needleStateBuilder;
SIZE_ASSERT(needleStateBuilder, 4848);
OFFSET_ASSERT(needleStateBuilder, pContext, 0);
OFFSET_ASSERT(needleStateBuilder, pPipeline, 8);
OFFSET_ASSERT(needleStateBuilder, unk10, 16);
OFFSET_ASSERT(needleStateBuilder, pInputs, 4832);
OFFSET_ASSERT(needleStateBuilder, pStateTable, 4840);

/// Size 0x10.
typedef struct needleStateCacheEntry_tag
{
    u8 pCached[8]; ///< 0x0
    s64 pDesc; ///< 0x8
} needleStateCacheEntry;
SIZE_ASSERT(needleStateCacheEntry, 16);
OFFSET_ASSERT(needleStateCacheEntry, pCached, 0);
OFFSET_ASSERT(needleStateCacheEntry, pDesc, 8);

/// Size 0x8.
typedef struct needleStateCacheHeader_tag
{
    s64 pContext; ///< 0x0
} needleStateCacheHeader;
SIZE_ASSERT(needleStateCacheHeader, 8);
OFFSET_ASSERT(needleStateCacheHeader, pContext, 0);

/// Size 0x18.
typedef struct needleStateCacheSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDesc; ///< 0x10
} needleStateCacheSlot;
SIZE_ASSERT(needleStateCacheSlot, 24);
OFFSET_ASSERT(needleStateCacheSlot, unk0, 0);
OFFSET_ASSERT(needleStateCacheSlot, pDesc, 16);

/// Size 0x12F0.
typedef struct needleStateContext_tag
{
    s64 pTable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pDesc; ///< 0x10
    u8 unk18[104]; ///< 0x18
    s64 pListHead; ///< 0x80
    s64 pListTail; ///< 0x88
    u8 unk90[24]; ///< 0x90
    s64 pCursor; ///< 0xA8
    u8 unkb0[4632]; ///< 0xB0
    s32 stateFlags; ///< 0x12C8
    u8 unk12cc[28]; ///< 0x12CC
    s64 pOwner; ///< 0x12E8
} needleStateContext;
SIZE_ASSERT(needleStateContext, 4848);
OFFSET_ASSERT(needleStateContext, pTable, 0);
OFFSET_ASSERT(needleStateContext, unk8, 8);
OFFSET_ASSERT(needleStateContext, pDesc, 16);
OFFSET_ASSERT(needleStateContext, unk18, 24);
OFFSET_ASSERT(needleStateContext, pListHead, 128);
OFFSET_ASSERT(needleStateContext, pListTail, 136);
OFFSET_ASSERT(needleStateContext, unk90, 144);
OFFSET_ASSERT(needleStateContext, pCursor, 168);
OFFSET_ASSERT(needleStateContext, unkb0, 176);
OFFSET_ASSERT(needleStateContext, stateFlags, 4808);
OFFSET_ASSERT(needleStateContext, unk12cc, 4812);
OFFSET_ASSERT(needleStateContext, pOwner, 4840);

/// Size 0x12D0.
typedef struct needleStateHashCache_tag
{
    s64 pContext; ///< 0x0
    u8 unk8[112]; ///< 0x8
    s64 pArena; ///< 0x78
    u8 pTempArena[16]; ///< 0x80
    s64 pSlotBits; ///< 0x90
    u8 unk98[16]; ///< 0x98
    s64 pSlotTables; ///< 0xA8
    u8 buckets[4632]; ///< 0xB0
    s32 variantIndex; ///< 0x12C8
    u8 unk12cc[4]; ///< 0x12CC
} needleStateHashCache;
SIZE_ASSERT(needleStateHashCache, 4816);
OFFSET_ASSERT(needleStateHashCache, pContext, 0);
OFFSET_ASSERT(needleStateHashCache, unk8, 8);
OFFSET_ASSERT(needleStateHashCache, pArena, 120);
OFFSET_ASSERT(needleStateHashCache, pTempArena, 128);
OFFSET_ASSERT(needleStateHashCache, pSlotBits, 144);
OFFSET_ASSERT(needleStateHashCache, unk98, 152);
OFFSET_ASSERT(needleStateHashCache, pSlotTables, 168);
OFFSET_ASSERT(needleStateHashCache, buckets, 176);
OFFSET_ASSERT(needleStateHashCache, variantIndex, 4808);
OFFSET_ASSERT(needleStateHashCache, unk12cc, 4812);

/// Size 0x50.
typedef struct needleStateOutput_tag
{
    s64 pBase; ///< 0x0
    needleStageHeader *pHeader; ///< 0x8
    s64 pKeyHashStart; ///< 0x10
    s64 pCountsStart; ///< 0x18
    s64 pHashStart; ///< 0x20
    s64 cursor; ///< 0x28
    s64 pHashes; ///< 0x30
    s64 pStateIds; ///< 0x38
    s64 pKeyHashes; ///< 0x40
    s64 pCounts; ///< 0x48
} needleStateOutput;
SIZE_ASSERT(needleStateOutput, 80);
OFFSET_ASSERT(needleStateOutput, pBase, 0);
OFFSET_ASSERT(needleStateOutput, pHeader, 8);
OFFSET_ASSERT(needleStateOutput, pKeyHashStart, 16);
OFFSET_ASSERT(needleStateOutput, pCountsStart, 24);
OFFSET_ASSERT(needleStateOutput, pHashStart, 32);
OFFSET_ASSERT(needleStateOutput, cursor, 40);
OFFSET_ASSERT(needleStateOutput, pHashes, 48);
OFFSET_ASSERT(needleStateOutput, pStateIds, 56);
OFFSET_ASSERT(needleStateOutput, pKeyHashes, 64);
OFFSET_ASSERT(needleStateOutput, pCounts, 72);

/// Size 0x8.
typedef struct needleStateRunFirst_tag
{
    u32 runMask; ///< 0x0
    s32 runValue; ///< 0x4
} needleStateRunFirst;
SIZE_ASSERT(needleStateRunFirst, 8);
OFFSET_ASSERT(needleStateRunFirst, runMask, 0);
OFFSET_ASSERT(needleStateRunFirst, runValue, 4);

/// Size 0x8.
typedef struct needleStateRunSecond_tag
{
    u32 runMask; ///< 0x0
    s32 runValue; ///< 0x4
} needleStateRunSecond;
SIZE_ASSERT(needleStateRunSecond, 8);
OFFSET_ASSERT(needleStateRunSecond, runMask, 0);
OFFSET_ASSERT(needleStateRunSecond, runValue, 4);

/// Size 0x8.
typedef struct needleStateRunThird_tag
{
    u32 runMask; ///< 0x0
    s32 runValue; ///< 0x4
} needleStateRunThird;
SIZE_ASSERT(needleStateRunThird, 8);
OFFSET_ASSERT(needleStateRunThird, runMask, 0);
OFFSET_ASSERT(needleStateRunThird, runValue, 4);

/// Size 0x10.
typedef struct needleStateScale_tag
{
    s64 pScaleTable; ///< 0x0
    f32 scale; ///< 0x8
    u8 changed; ///< 0xC
    u8 unkd[3]; ///< 0xD
} needleStateScale;
SIZE_ASSERT(needleStateScale, 16);
OFFSET_ASSERT(needleStateScale, pScaleTable, 0);
OFFSET_ASSERT(needleStateScale, scale, 8);
OFFSET_ASSERT(needleStateScale, changed, 12);
OFFSET_ASSERT(needleStateScale, unkd, 13);

/// Size 0x38.
typedef struct needleViewObjectDesc_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pObject; ///< 0x10
    s64 pData; ///< 0x18
    s64 pItems; ///< 0x20
    s64 pEnd; ///< 0x28
    s32 itemNum; ///< 0x30
    s32 itemUsed; ///< 0x34
} needleViewObjectDesc;
SIZE_ASSERT(needleViewObjectDesc, 56);
OFFSET_ASSERT(needleViewObjectDesc, unk0, 0);
OFFSET_ASSERT(needleViewObjectDesc, pObject, 16);
OFFSET_ASSERT(needleViewObjectDesc, pData, 24);
OFFSET_ASSERT(needleViewObjectDesc, pItems, 32);
OFFSET_ASSERT(needleViewObjectDesc, pEnd, 40);
OFFSET_ASSERT(needleViewObjectDesc, itemNum, 48);
OFFSET_ASSERT(needleViewObjectDesc, itemUsed, 52);

/// Size 0x18.
typedef struct needleViewport_tag
{
    s64 pOwner; ///< 0x0
    s32 width; ///< 0x8
    s32 height; ///< 0xC
    s64 scale; ///< 0x10
} needleViewport;
SIZE_ASSERT(needleViewport, 24);
OFFSET_ASSERT(needleViewport, pOwner, 0);
OFFSET_ASSERT(needleViewport, width, 8);
OFFSET_ASSERT(needleViewport, height, 12);
OFFSET_ASSERT(needleViewport, scale, 16);

extern "C" {
s64 needleGetThreadContext(void);
s64 needleSetThreadContext(s64 a0);
u64 *needleInitTlsSlotsAndParams(void);
s64 needleRegisterRenderingPassHintParams(void);
s64 needleRegisterRenderPassParam(void);
sub_1068590_ret_t *needleAlloc16(s64 a0);
s64 needleFree(s64 a1);
extern const char *gameKeyHelpTypeName HIDDEN;
extern void(*needleParamRegisterFunc)(u64 *) HIDDEN;
extern u64 *needleArenaPeakSize HIDDEN;
extern s64 *needleResourceTableVtable HIDDEN;
extern s64 *needleResourceVtable HIDDEN;
extern s64(*needleLookupTableRemoveFunc)(u32 *) HIDDEN;
extern s64 *needleResourceArrayVtable HIDDEN;
extern s64 *needleVtblRefBase HIDDEN;
extern gamePostPassParam needleGatherRenderingPassHintParam HIDDEN;
extern gamePostPassParam needlePriorityParam HIDDEN;
extern gamePostPassParam needleUseGlobalPriorityParam HIDDEN;
extern gamePostPassParam needleUseExtendAabbParam HIDDEN;
extern gamePostPassParam needleOtherAttributeParam HIDDEN;
extern gamePostPassParam needleRenderPassParam HIDDEN;
extern u32 needleLargeFreeBlockCount HIDDEN;
extern u32 needleSmallFreeBlockCount HIDDEN;
extern needleFreeList needleSmallFreeList HIDDEN;
extern needleFreeList needleLargeFreeList HIDDEN;
extern s32 needleCountedBufferCount HIDDEN;
extern u64 needleBlobBuckets[64] HIDDEN;
extern u64 needleNameBuckets[64] HIDDEN;
}

namespace hh { namespace needle { void PipelineStateBuild(needleDeviceTable *a0, needleSlotRef *a1); } }
namespace hh { namespace needle { u64 *MergeStateMask(needleStageHeader *a0, needleStageInput *a1, s64 a2, needleStageDesc *a3); } }
namespace hh { namespace needle { u32 *BuildStageStateFirst(needleStateBuilder *a0, needleStateOutput *a1, u32 a2, u64 *a3, u64 *a4, u16 *a5, s64 a6); } }
namespace hh { namespace needle { u32 *BuildStageStateSecond(needleStateBuilder *a0, needleStateOutput *a1, u32 a2, u64 *a3, u64 *a4, needleStageOffsetsPs *a5, s64 a6); } }
namespace hh { namespace needle { u32 *BuildStageStateThird(needleStateBuilder *a0, needleStateOutput *a1, u32 a2, u64 *a3, u64 *a4, needleStageOffsetsCs *a5, s64 a6); } }
namespace hh { namespace needle { u64 StateCacheLookup(needleStateContext *a0, u64 *a1, u32 a2, u64 *a3, u64 *a4, u8 a5); } }
namespace hh { namespace needle { u64 StateCacheInsert(needleStateHashCache *cache, u64 *outRef, needleStateCacheEntry *entry, u32 slot); } }
namespace hh { namespace needle { u64 *StateObjectCreate(needleStateCacheHeader *cache, needleStateCacheSlot *slot, s64 *context); } }
namespace hh { namespace needle { u16 *CopyParamBlock(needleStageSlotState *a0, s64 a1, s64 *a2); } }
namespace hh { namespace needle { u64 GetParamBlockSize(needleStageSlotState *a0, u64 *a1); } }
namespace hh { namespace needle { u32 *UpdateStateRunFirst(s64 a0, needleStateRunFirst *a1, u64 *a2, u8 *a3, u8 *a4, u64 *a5, u64 *a6, u64 *a7, needleStateScale *a8); } }
namespace hh { namespace needle { u32 *UpdateStateRunSecond(s64 a0, needleStateRunSecond *a1, u64 *a2, u8 *a3, u8 *a4, u64 *a5, u64 *a6, u64 *a7); } }
namespace hh { namespace needle { u32 *UpdateStateRunThird(s64 a0, needleStateRunThird *a1, u64 *a2, u8 *a3, u8 *a4, u64 *a5, u64 *a6, u64 *a7); } }
namespace hh { namespace needle { s64 LookupSamplerStateCached(needleSamplerCache *cache, needleViewDescEntry *desc); } }
namespace hh { namespace needle { s64 ResizeBuffer(needleContextTable *a0, u32 a1); } }
namespace hh { namespace needle { s64 AllocParamBuffers(needleDrawState *a0); } }
namespace hh { namespace needle { u64 *InitRefArray(u64 *a1); } }
namespace hh { namespace needle { u64 *ConstantBufferBuildBatch(needlePipelineStateCache *a0, s64 a1, s64 a2, hh::needle::HandlePair *a3, s64 a4, s64 a5, s32 a6, u32 a7); } }
namespace hh { namespace needle { u16 *ConstantBufferCopyValues(needleStageSlotState *a0, s64 a1, s64 *a2); } }
namespace hh { namespace needle { u64 ConstantBufferGetSize(needleStageSlotState *a0, u64 *a1); } }
namespace hh { namespace needle { u16 *CopyParamBlockShared(needleStageSlotState *a0, s64 a1, s64 *a2); } }
namespace hh { namespace needle { u64 CalcMaxResourceSize(needleStageSlotState *a0, u64 *a1); } }
namespace hh { namespace needle { s64 LookupTableBuild(s64 a0, u64 *a1, hh::needle::HandlePair *a2, s64 a3, needleShaderCounts *a4); } }
namespace hh { namespace needle { s32 *LookupTableSearch(needleStageSetupState *a0, needleStageContext *a1, s64 a2, needleShaderLayout *a3); } }
namespace hh { namespace needle { void LookupTableSort(needleStageBuildResult *a0, hh::needle::HandlePair *a1, u64 *a2, s64 a3, u64 *a4, s64 a5); } }
namespace hh { namespace needle { s64 LookupTableReset(needleStageBuffer *a0, needleStageOutput *a1); } }
namespace hh { namespace needle { u64 *LookupTableFill(needleSlotTable *a0, needleLookupSource *a1, s64 a2); } }
namespace hh { namespace needle { s64 LookupTableFillExtra(s64 a0, needleLookupExtra *a1, s64 *a2, s64 a3, needleLookupRange *a4); } }
namespace hh { namespace needle { s32 LookupTableFinish(needleArena *a0, hh::needle::HandlePair *a1, u32 a2, needleLookupSource *a3); } }
namespace hh { namespace needle { s32 *LookupTableCount(needleLookupCount *a0, needleLookupCountSource *a1, needleLookupCountParam *a2, needleLookupCountRange *a3, u8 a4); } }
namespace hh { namespace needle { void LookupTableLink(s64 a0, needleLookupLinkSource *a1, s64 a2, u32 a3, needleSlotTable *a4, hh::needle::HandlePair *a5, needleLookupLinkRange *a6, u8 a7); } }
namespace hh { namespace needle { u64 LookupTableMerge(needleStageSlotState *a0, u64 *a1); } }
namespace hh { namespace needle { u32 *WriteSlotCommands(u32 *a0, needleSlotTable *a1, needleSlotRanges *a2, u8 a3); } }
namespace hh { namespace needle { s32 LookupTableGetSize(s32 a0, s32 a1, s64 a2); } }
namespace hh { namespace needle { s64 LookupTableGetEntry(s64 a0, needleLookupSource *a1, needleShaderInfo *a2); } }
namespace hh { namespace needle { u16 *LookupTableAdd(u16 *a0, s64 a1, u32 *a2, u32 *a3, needleLookupSource *a4, s32 *a5); } }
namespace hh { namespace needle { u32 *WriteSlotMaskCommands(needleSlotRange *a0, u32 *a1, s64 a2, u32 a3, u32 a4); } }
namespace hh { namespace needle { void LookupTableRemove(u32 *pSlot); } }
namespace hh { namespace needle { s64 LookupTableClear(s64 a0, s64 a1); } }
namespace hh { namespace needle { s64 LookupTableCopy(hh::needle::HandlePair *a0, needleLookupCopySource *a1); } }
namespace hh { namespace needle { u64 LookupTableSetup(needleLookupSetup *a0, needleLookupSetupSource *a1, hh::needle::HandlePair *a2, s64 a3, s32 a4); } }
namespace hh { namespace needle { s64 BufferReserve(hh::needle::ResourceList *a0); } }
namespace hh { namespace needle { s64 BufferAllocate(needleBuffer *a0); } }
namespace hh { namespace needle { s64 BufferGrow(needleViewObjectDesc *a0, u64 *a1, needleBuffer *a2); } }
namespace hh { namespace needle { s64 ResourceSlotInit(needleScratchBufferInit *pSlot); } }
namespace hh { namespace needle { void ResourceSlotRelease(needleScratchBufferRelease *pSlot); } }
namespace hh { namespace needle { s64 ResourceSlotTableAddRef(s64 a1, s64 a2, s64 a3); } }
namespace hh { namespace needle { s64 ResourceSlotTableAlloc(needleResourceSlotTable *a0); } }
namespace hh { namespace needle { u64 *RenderStateReset(needleRenderState *pState); } }
namespace hh { namespace needle { s64 ViewportInit(needleViewport *pViewport, s32 width, s32 height); } }
namespace hh { namespace needle { u64 *ClipRectReset(needleShaderStateKey *pKey); } }
namespace hh { namespace needle { u64 *ColorWriteMaskSet(u64 *result, char a1, char a3, char a4, char a5); } }
namespace hh { namespace needle { u64 *BlendStateSet(u64 *result, char a1, char a3, char a4, char a5, char a6, char a7, char a8); } }
namespace hh { namespace needle { s32 CalcHash(needleHashBytes *a0, s64 a1); } }
namespace hh { namespace needle { u32 ComputeHash(needleShaderKey *data, u64 size); } }
namespace hh { namespace needle { s64 GetParamBufferSize(); } }
namespace hh { namespace needle { u64 *InitArena(needleBumpArena *arena, char isEmpty); } }
namespace hh { namespace needle { needleResourceArena *RenderStateCopy(needleResourceArena *pArena, needleArenaParent *pParent, char bForce); } }
namespace hh { namespace needle { s64 *RenderStateLinkClear(needleArenaView *pView); } }
namespace hh { namespace needle { s64 *RenderStateFree(needleRenderStateNode *a0); } }
namespace hh { namespace needle { u32 *GrowArena(needleBumpArena *arena, u64 size); } }
namespace hh { namespace needle { u64 *PopSmallBlock(); } }
namespace hh { namespace needle { void PoolFreeBlock(s64 a0); } }
namespace hh { namespace needle { s64 ConstantBufferPoolInit(u32 a1); } }
namespace hh { namespace needle { s64 FreeSmallBlocks(u32 count); } }
namespace hh { namespace needle { s64 VertexBufferPoolInit(u32 a1); } }
namespace hh { namespace needle { s64 FreeLargeBlocks(u32 count); } }
namespace hh { namespace needle { u64 *ChunkReaderInit(hh::needle::HandlePair *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { s32 ChunkReaderReadChunk(hh::needle::HandlePair *a0, u64 *a1, u64 *a2, u64 *a3); } }
namespace hh { namespace needle { s32 ReaderReadOffset(hh::needle::HandlePair *reader, u64 *outOffset); } }
namespace hh { namespace needle { s32 ReaderReadString(hh::needle::HandlePair *reader, char const**outString); } }
namespace hh { namespace needle { s32 ReaderReadUInt32(hh::needle::HandlePair *reader, u32 *outValue); } }
namespace hh { namespace needle { s32 ChunkReaderReadSize(hh::needle::HandlePair *a0, u64 *a1); } }
namespace hh { namespace needle { s32 ChunkReaderReadBlock(hh::needle::HandlePair *a0, u64 *a1, u64 *a2); } }
namespace hh { namespace needle { bool ReaderHasBytes(hh::needle::HandlePair *reader, u64 limit); } }
namespace hh { namespace needle { s64 FrameCommandQueuePush(needleFrameCommandQueue *a0, s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 AddRef(needleLock *pObject); } }
namespace hh { namespace needle { s64 *UnlinkListNode(needleRefBody *a0); } }
namespace hh { namespace needle { s64 InsertListNode(needleListHead *pHead, needleListNode *pNode); } }
namespace hh { namespace needle { s64 HeapGetPlacement(s64 a1, s64 a2); } }
namespace hh { namespace needle { needleAllocBlock *HeapAllocChecked(s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 FreeMemory(s64 a1); } }
namespace hh { namespace needle { hh::needle::RsdxObject *CreateRefHandle(s64 a1); } }
namespace hh { namespace needle { u64 *FindOrAddBlob(needleHashBytes *a1, u64 a2); } }
namespace hh { namespace needle { s64 ReleaseBlobEntry(needleCacheEntryRef *a0); } }
namespace hh { namespace needle { s64 FindOrAddName(u8 *a0, needleNamedParamKey *a1); } }
