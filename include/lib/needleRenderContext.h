#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/NeedleResourceContainer.h"

/// Size 0x48.
typedef struct gameDeviceRenderDisplayParams_tag
{
    s32 width; ///< 0x0
    s32 height; ///< 0x4
    u8 unk8[4]; ///< 0x8
    u8 surfaceFormat; ///< 0xC
    u8 unkd[3]; ///< 0xD
    s32 stride; ///< 0x10
    u8 depthFormat; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 extent; ///< 0x20
    s64 viewport; ///< 0x28
    s64 scissor; ///< 0x30
    s64 clearValue; ///< 0x38
    s64 userData; ///< 0x40
} gameDeviceRenderDisplayParams;
SIZE_ASSERT(gameDeviceRenderDisplayParams, 72);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, width, 0);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, height, 4);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, unk8, 8);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, surfaceFormat, 12);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, unkd, 13);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, stride, 16);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, depthFormat, 20);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, unk15, 21);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, flags, 24);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, unk1c, 28);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, extent, 32);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, viewport, 40);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, scissor, 48);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, clearValue, 56);
OFFSET_ASSERT(gameDeviceRenderDisplayParams, userData, 64);

/// Size 0x10.
typedef struct gameDeviceRenderHandle_tag
{
    s64 pVtbl; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gameDeviceRenderHandle;
SIZE_ASSERT(gameDeviceRenderHandle, 16);
OFFSET_ASSERT(gameDeviceRenderHandle, pVtbl, 0);
OFFSET_ASSERT(gameDeviceRenderHandle, unk8, 8);
OFFSET_ASSERT(gameDeviceRenderHandle, unkc, 12);

namespace hh { namespace needle { 
class Renderer
{
public:
    // layout unknown: no IDB struct
    s64 BuildDrawData(void **a0, u32 a1, needleDrawList_t *a2);
};
} }

/// Size 0x2730.
typedef struct needleBucketAllocator_tag
{
    u8 unk0[9896]; ///< 0x0
    s64 pResA; ///< 0x26A8
    s64 pResB; ///< 0x26B0
    s64 pResC; ///< 0x26B8
    s64 pResD; ///< 0x26C0
    s64 pResE; ///< 0x26C8
    s64 pResF; ///< 0x26D0
    s64 pResG; ///< 0x26D8
    s64 pResH; ///< 0x26E0
    s64 pResI; ///< 0x26E8
    s64 pResJ; ///< 0x26F0
    s64 pResK; ///< 0x26F8
    s64 pResL; ///< 0x2700
    s64 pResM; ///< 0x2708
    s64 pResN; ///< 0x2710
    s64 pResO; ///< 0x2718
    s64 pResP; ///< 0x2720
    s64 pResQ; ///< 0x2728
} needleBucketAllocator;
SIZE_ASSERT(needleBucketAllocator, 10032);
OFFSET_ASSERT(needleBucketAllocator, unk0, 0);
OFFSET_ASSERT(needleBucketAllocator, pResA, 9896);
OFFSET_ASSERT(needleBucketAllocator, pResB, 9904);
OFFSET_ASSERT(needleBucketAllocator, pResC, 9912);
OFFSET_ASSERT(needleBucketAllocator, pResD, 9920);
OFFSET_ASSERT(needleBucketAllocator, pResE, 9928);
OFFSET_ASSERT(needleBucketAllocator, pResF, 9936);
OFFSET_ASSERT(needleBucketAllocator, pResG, 9944);
OFFSET_ASSERT(needleBucketAllocator, pResH, 9952);
OFFSET_ASSERT(needleBucketAllocator, pResI, 9960);
OFFSET_ASSERT(needleBucketAllocator, pResJ, 9968);
OFFSET_ASSERT(needleBucketAllocator, pResK, 9976);
OFFSET_ASSERT(needleBucketAllocator, pResL, 9984);
OFFSET_ASSERT(needleBucketAllocator, pResM, 9992);
OFFSET_ASSERT(needleBucketAllocator, pResN, 10000);
OFFSET_ASSERT(needleBucketAllocator, pResO, 10008);
OFFSET_ASSERT(needleBucketAllocator, pResP, 10016);
OFFSET_ASSERT(needleBucketAllocator, pResQ, 10024);

/// Size 0x18.
struct needleDrawList_t
{
    u8 pData[16]; ///< 0x0
    s64 capacity; ///< 0x10
};
SIZE_ASSERT(needleDrawList_t, 24);
OFFSET_ASSERT(needleDrawList_t, pData, 0);
OFFSET_ASSERT(needleDrawList_t, capacity, 16);

/// Size 0x10.
typedef struct needlePointerKeyB_tag
{
    u8 unk0[8]; ///< 0x0
    s64 key; ///< 0x8
} needlePointerKeyB;
SIZE_ASSERT(needlePointerKeyB, 16);
OFFSET_ASSERT(needlePointerKeyB, unk0, 0);
OFFSET_ASSERT(needlePointerKeyB, key, 8);

/// Size 0x10.
typedef struct needlePointerKey_tag
{
    u8 unk0[8]; ///< 0x0
    s64 key; ///< 0x8
} needlePointerKey;
SIZE_ASSERT(needlePointerKey, 16);
OFFSET_ASSERT(needlePointerKey, unk0, 0);
OFFSET_ASSERT(needlePointerKey, key, 8);

/// Size 0x29A50.
class needleRenderContext
{
public:
    u8 m_unk8[8]; ///< 0x8
    s64 m_unk10; ///< 0x10
    u8 m_unk18[170288]; ///< 0x18
    s32 m_unk29948; ///< 0x29948
    u8 m_unk2994c[260]; ///< 0x2994C

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~needleRenderContext();
    needleRenderContext(u32 *a0);
    s64 DestroyAndFree();
};
SIZE_ASSERT(needleRenderContext, 170576);
OFFSET_ASSERT(needleRenderContext, m_unk8, 8);
OFFSET_ASSERT(needleRenderContext, m_unk10, 16);
OFFSET_ASSERT(needleRenderContext, m_unk18, 24);
OFFSET_ASSERT(needleRenderContext, m_unk29948, 170312);
OFFSET_ASSERT(needleRenderContext, m_unk2994c, 170316);

/// Size 0x29950.
typedef struct needleRenderContextImpl_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pRes; ///< 0x10
    u8 unk18[61592]; ///< 0x18
    u64 pendingList; ///< 0xF0B0
    u8 unkf0b8[400]; ///< 0xF0B8
    needleBucketAllocator bucketAlloc; ///< 0xF248
    u8 unk11978[8]; ///< 0x11978
    s64 slotTable[12281]; ///< 0x11980
    s32 frameIndex; ///< 0x29948
    u8 unk2994c[4]; ///< 0x2994C
} needleRenderContextImpl;
SIZE_ASSERT(needleRenderContextImpl, 170320);
OFFSET_ASSERT(needleRenderContextImpl, pVtable, 0);
OFFSET_ASSERT(needleRenderContextImpl, unk8, 8);
OFFSET_ASSERT(needleRenderContextImpl, pRes, 16);
OFFSET_ASSERT(needleRenderContextImpl, unk18, 24);
OFFSET_ASSERT(needleRenderContextImpl, pendingList, 61616);
OFFSET_ASSERT(needleRenderContextImpl, unkf0b8, 61624);
OFFSET_ASSERT(needleRenderContextImpl, bucketAlloc, 62024);
OFFSET_ASSERT(needleRenderContextImpl, unk11978, 72056);
OFFSET_ASSERT(needleRenderContextImpl, slotTable, 72064);
OFFSET_ASSERT(needleRenderContextImpl, frameIndex, 170312);
OFFSET_ASSERT(needleRenderContextImpl, unk2994c, 170316);

/// Size 0x29A50.
typedef struct needleRenderContext_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pBuffer; ///< 0x10
    u8 unk18[4096]; ///< 0x18
    s16 curIndex; ///< 0x1018
    u8 unk101a[57494]; ///< 0x101A
    u64 pendingList; ///< 0xF0B0
    u8 unkf0b8[400]; ///< 0xF0B8
    needleAllocatorInit allocator; ///< 0xF248
    u8 unk118f0[136]; ///< 0x118F0
    s64 bufferSet; ///< 0x11978
    u8 unk11980[86152]; ///< 0x11980
    u64 freeList; ///< 0x26A08
    u8 unk26a10[12096]; ///< 0x26A10
    s64 numDraw; ///< 0x29950
    s64 numDispatch; ///< 0x29958
    s64 numClear; ///< 0x29960
    s64 numCopy; ///< 0x29968
    s64 numResolve; ///< 0x29970
    s64 numBarrier; ///< 0x29978
    s64 numBind; ///< 0x29980
    s64 numUpload; ///< 0x29988
    s64 numMap; ///< 0x29990
    s64 numUnmap; ///< 0x29998
    s64 numSetState; ///< 0x299A0
    s64 numSetBuffer; ///< 0x299A8
    s64 numSetTexture; ///< 0x299B0
    s64 numSetSampler; ///< 0x299B8
    s64 numSetShader; ///< 0x299C0
    s64 numSetPipeline; ///< 0x299C8
    s64 numSetViewport; ///< 0x299D0
    s64 numSetScissor; ///< 0x299D8
    s64 numSetRenderTarget; ///< 0x299E0
    s64 numSetDepth; ///< 0x299E8
    s64 numDrawIndexed; ///< 0x299F0
    s64 numDrawIndirect; ///< 0x299F8
    s64 numDispatchIndirect; ///< 0x29A00
    s64 numTimestamp; ///< 0x29A08
    s64 numQuery; ///< 0x29A10
    s64 numFence; ///< 0x29A18
    s64 numFlush; ///< 0x29A20
    s64 numSubmit; ///< 0x29A28
    s64 numPresent; ///< 0x29A30
    s64 numWait; ///< 0x29A38
    s64 numSignal; ///< 0x29A40
    s64 numReset; ///< 0x29A48
} needleRenderContext_t;
SIZE_ASSERT(needleRenderContext_t, 170576);
OFFSET_ASSERT(needleRenderContext_t, pVtable, 0);
OFFSET_ASSERT(needleRenderContext_t, unk8, 8);
OFFSET_ASSERT(needleRenderContext_t, pBuffer, 16);
OFFSET_ASSERT(needleRenderContext_t, unk18, 24);
OFFSET_ASSERT(needleRenderContext_t, curIndex, 4120);
OFFSET_ASSERT(needleRenderContext_t, unk101a, 4122);
OFFSET_ASSERT(needleRenderContext_t, pendingList, 61616);
OFFSET_ASSERT(needleRenderContext_t, unkf0b8, 61624);
OFFSET_ASSERT(needleRenderContext_t, allocator, 62024);
OFFSET_ASSERT(needleRenderContext_t, unk118f0, 71920);
OFFSET_ASSERT(needleRenderContext_t, bufferSet, 72056);
OFFSET_ASSERT(needleRenderContext_t, unk11980, 72064);
OFFSET_ASSERT(needleRenderContext_t, freeList, 158216);
OFFSET_ASSERT(needleRenderContext_t, unk26a10, 158224);
OFFSET_ASSERT(needleRenderContext_t, numDraw, 170320);
OFFSET_ASSERT(needleRenderContext_t, numDispatch, 170328);
OFFSET_ASSERT(needleRenderContext_t, numClear, 170336);
OFFSET_ASSERT(needleRenderContext_t, numCopy, 170344);
OFFSET_ASSERT(needleRenderContext_t, numResolve, 170352);
OFFSET_ASSERT(needleRenderContext_t, numBarrier, 170360);
OFFSET_ASSERT(needleRenderContext_t, numBind, 170368);
OFFSET_ASSERT(needleRenderContext_t, numUpload, 170376);
OFFSET_ASSERT(needleRenderContext_t, numMap, 170384);
OFFSET_ASSERT(needleRenderContext_t, numUnmap, 170392);
OFFSET_ASSERT(needleRenderContext_t, numSetState, 170400);
OFFSET_ASSERT(needleRenderContext_t, numSetBuffer, 170408);
OFFSET_ASSERT(needleRenderContext_t, numSetTexture, 170416);
OFFSET_ASSERT(needleRenderContext_t, numSetSampler, 170424);
OFFSET_ASSERT(needleRenderContext_t, numSetShader, 170432);
OFFSET_ASSERT(needleRenderContext_t, numSetPipeline, 170440);
OFFSET_ASSERT(needleRenderContext_t, numSetViewport, 170448);
OFFSET_ASSERT(needleRenderContext_t, numSetScissor, 170456);
OFFSET_ASSERT(needleRenderContext_t, numSetRenderTarget, 170464);
OFFSET_ASSERT(needleRenderContext_t, numSetDepth, 170472);
OFFSET_ASSERT(needleRenderContext_t, numDrawIndexed, 170480);
OFFSET_ASSERT(needleRenderContext_t, numDrawIndirect, 170488);
OFFSET_ASSERT(needleRenderContext_t, numDispatchIndirect, 170496);
OFFSET_ASSERT(needleRenderContext_t, numTimestamp, 170504);
OFFSET_ASSERT(needleRenderContext_t, numQuery, 170512);
OFFSET_ASSERT(needleRenderContext_t, numFence, 170520);
OFFSET_ASSERT(needleRenderContext_t, numFlush, 170528);
OFFSET_ASSERT(needleRenderContext_t, numSubmit, 170536);
OFFSET_ASSERT(needleRenderContext_t, numPresent, 170544);
OFFSET_ASSERT(needleRenderContext_t, numWait, 170552);
OFFSET_ASSERT(needleRenderContext_t, numSignal, 170560);
OFFSET_ASSERT(needleRenderContext_t, numReset, 170568);

/// Size 0x18.
typedef struct needleRenderTarget_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCommandList; ///< 0x10
} needleRenderTarget;
SIZE_ASSERT(needleRenderTarget, 24);
OFFSET_ASSERT(needleRenderTarget, unk0, 0);
OFFSET_ASSERT(needleRenderTarget, pCommandList, 16);

/// Size 0x10.
typedef struct needleSize16B_tag
{
    u8 unk0[8]; ///< 0x0
    s64 key; ///< 0x8
} needleSize16B;
SIZE_ASSERT(needleSize16B, 16);
OFFSET_ASSERT(needleSize16B, unk0, 0);
OFFSET_ASSERT(needleSize16B, key, 8);

/// Size 0x10.
typedef struct needleSize16_tag
{
    u8 unk0[8]; ///< 0x0
    s64 key; ///< 0x8
} needleSize16;
SIZE_ASSERT(needleSize16, 16);
OFFSET_ASSERT(needleSize16, unk0, 0);
OFFSET_ASSERT(needleSize16, key, 8);

/// Size 0x220.
struct sub_1068590_ret_t
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pResource; ///< 0x10
    s64 pParent; ///< 0x18
    s64 pChild; ///< 0x20
    u8 unk28[32]; ///< 0x28
    s64 ppInline; ///< 0x48
    s64 ppChild; ///< 0x50
    u8 unk58[24]; ///< 0x58
    s64 pCallback; ///< 0x70
    s64 pUserData; ///< 0x78
    u8 unk80[16]; ///< 0x80
    s32 state; ///< 0x90
    u8 unk94[68]; ///< 0x94
    s64 pNext; ///< 0xD8
    s64 pPrev; ///< 0xE0
    s64 pOwner; ///< 0xE8
    s64 pJob; ///< 0xF0
    s64 pFile; ///< 0xF8
    s64 pCache; ///< 0x100
    s64 pTask; ///< 0x108
    s64 pHandle; ///< 0x110
    s32 index; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s64 pSlot; ///< 0x120
    s64 pSrc; ///< 0x128
    s64 pDst; ///< 0x130
    s64 pTmpBuf; ///< 0x138
    s64 pState; ///< 0x140
    s64 pRef; ///< 0x148
    s64 pMark; ///< 0x150
    s32 clipRect; ///< 0x158
    u8 unk15c[12]; ///< 0x15C
    s64 pVertices; ///< 0x168
    s64 pIndices; ///< 0x170
    s64 vtxNum; ///< 0x178
    s64 idxNum; ///< 0x180
    s64 rangeKey; ///< 0x188
    s64 minIdx; ///< 0x190
    s64 maxIdx; ///< 0x198
    s64 rangeMin; ///< 0x1A0
    s64 rangeMax; ///< 0x1A8
    s64 maskBits; ///< 0x1B0
    s64 flagsExt; ///< 0x1B8
    s32 lastIndex; ///< 0x1C0
    u8 unk1c4[68]; ///< 0x1C4
    s64 pInline; ///< 0x208
    u8 unk210[8]; ///< 0x210
    s64 unk218; ///< 0x218
};
SIZE_ASSERT(sub_1068590_ret_t, 544);
OFFSET_ASSERT(sub_1068590_ret_t, pVtbl, 0);
OFFSET_ASSERT(sub_1068590_ret_t, unk8, 8);
OFFSET_ASSERT(sub_1068590_ret_t, pResource, 16);
OFFSET_ASSERT(sub_1068590_ret_t, pParent, 24);
OFFSET_ASSERT(sub_1068590_ret_t, pChild, 32);
OFFSET_ASSERT(sub_1068590_ret_t, unk28, 40);
OFFSET_ASSERT(sub_1068590_ret_t, ppInline, 72);
OFFSET_ASSERT(sub_1068590_ret_t, ppChild, 80);
OFFSET_ASSERT(sub_1068590_ret_t, unk58, 88);
OFFSET_ASSERT(sub_1068590_ret_t, pCallback, 112);
OFFSET_ASSERT(sub_1068590_ret_t, pUserData, 120);
OFFSET_ASSERT(sub_1068590_ret_t, unk80, 128);
OFFSET_ASSERT(sub_1068590_ret_t, state, 144);
OFFSET_ASSERT(sub_1068590_ret_t, unk94, 148);
OFFSET_ASSERT(sub_1068590_ret_t, pNext, 216);
OFFSET_ASSERT(sub_1068590_ret_t, pPrev, 224);
OFFSET_ASSERT(sub_1068590_ret_t, pOwner, 232);
OFFSET_ASSERT(sub_1068590_ret_t, pJob, 240);
OFFSET_ASSERT(sub_1068590_ret_t, pFile, 248);
OFFSET_ASSERT(sub_1068590_ret_t, pCache, 256);
OFFSET_ASSERT(sub_1068590_ret_t, pTask, 264);
OFFSET_ASSERT(sub_1068590_ret_t, pHandle, 272);
OFFSET_ASSERT(sub_1068590_ret_t, index, 280);
OFFSET_ASSERT(sub_1068590_ret_t, unk11c, 284);
OFFSET_ASSERT(sub_1068590_ret_t, pSlot, 288);
OFFSET_ASSERT(sub_1068590_ret_t, pSrc, 296);
OFFSET_ASSERT(sub_1068590_ret_t, pDst, 304);
OFFSET_ASSERT(sub_1068590_ret_t, pTmpBuf, 312);
OFFSET_ASSERT(sub_1068590_ret_t, pState, 320);
OFFSET_ASSERT(sub_1068590_ret_t, pRef, 328);
OFFSET_ASSERT(sub_1068590_ret_t, pMark, 336);
OFFSET_ASSERT(sub_1068590_ret_t, clipRect, 344);
OFFSET_ASSERT(sub_1068590_ret_t, unk15c, 348);
OFFSET_ASSERT(sub_1068590_ret_t, pVertices, 360);
OFFSET_ASSERT(sub_1068590_ret_t, pIndices, 368);
OFFSET_ASSERT(sub_1068590_ret_t, vtxNum, 376);
OFFSET_ASSERT(sub_1068590_ret_t, idxNum, 384);
OFFSET_ASSERT(sub_1068590_ret_t, rangeKey, 392);
OFFSET_ASSERT(sub_1068590_ret_t, minIdx, 400);
OFFSET_ASSERT(sub_1068590_ret_t, maxIdx, 408);
OFFSET_ASSERT(sub_1068590_ret_t, rangeMin, 416);
OFFSET_ASSERT(sub_1068590_ret_t, rangeMax, 424);
OFFSET_ASSERT(sub_1068590_ret_t, maskBits, 432);
OFFSET_ASSERT(sub_1068590_ret_t, flagsExt, 440);
OFFSET_ASSERT(sub_1068590_ret_t, lastIndex, 448);
OFFSET_ASSERT(sub_1068590_ret_t, unk1c4, 452);
OFFSET_ASSERT(sub_1068590_ret_t, pInline, 520);
OFFSET_ASSERT(sub_1068590_ret_t, unk210, 528);
OFFSET_ASSERT(sub_1068590_ret_t, unk218, 536);

extern "C" {
s64 j__ZN2hh6needle13CreateDisplayEPlPP17sub_1068590_ret_tP33gameDeviceRenderDisplayParams_tagS1_j(s64 *a1, sub_1068590_ret_t **a2, gameDeviceRenderDisplayParams *a3, s64 *a4, u32 a5);
extern u8 needleDisplayFlags[8] HIDDEN;
extern const char *needleTextureFormatTable HIDDEN;
extern const char *needleTextureSizeTable HIDDEN;
extern s64 *s_pCurrentTarget HIDDEN;
extern void *s_pLastTarget;
}

namespace hh { namespace needle { bool CompareDepthLess(needleSize16 *pLeft, needleSize16B *pRight) HIDDEN; } }
namespace hh { namespace needle { bool ComparePointerLess(needlePointerKey *pLeft, needlePointerKeyB *pRight) HIDDEN; } }
namespace hh { namespace needle { s64 CreateDisplay(s64 *a0, sub_1068590_ret_t **a1, gameDeviceRenderDisplayParams *a2, s64 *a3, u32 a4); } }
namespace hh { namespace needle { s64 SetupRenderContextTargets(needleResource **a1, needleResource *a2); } }
namespace hh { namespace needle { s64 SetupRenderContextBuffers(s64 *a1, s64 a2); } }
namespace hh { namespace needle { s64(*(*(*ReleaseRenderContext(u32 *a1))))(u64); } }
namespace hh { namespace needle { s64 ReleaseAllocatorSlots(needleBucketAllocator *a0); } }
