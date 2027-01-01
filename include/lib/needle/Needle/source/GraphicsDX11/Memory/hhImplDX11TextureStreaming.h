#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3AF0.
typedef struct needleDrawableInstanceState_tag
{
    u8 unk0[16]; ///< 0x0
    s32 stateFrom; ///< 0x10
    s32 stateTo; ///< 0x14
    u8 unk18[12]; ///< 0x18
    s32 stateMask; ///< 0x24
    u8 unk28[824]; ///< 0x28
    s64 pAnimController; ///< 0x360
    s32 animTime; ///< 0x368
    u8 unk36c[4]; ///< 0x36C
    s64 pEventCallback; ///< 0x370
    u8 unk378[14184]; ///< 0x378
    s64 pOwner; ///< 0x3AE0
    s32 nextAnimTime; ///< 0x3AE8
    u8 unk3aec[4]; ///< 0x3AEC
} needleDrawableInstanceState;
SIZE_ASSERT(needleDrawableInstanceState, 15088);
OFFSET_ASSERT(needleDrawableInstanceState, unk0, 0);
OFFSET_ASSERT(needleDrawableInstanceState, stateFrom, 16);
OFFSET_ASSERT(needleDrawableInstanceState, stateTo, 20);
OFFSET_ASSERT(needleDrawableInstanceState, unk18, 24);
OFFSET_ASSERT(needleDrawableInstanceState, stateMask, 36);
OFFSET_ASSERT(needleDrawableInstanceState, unk28, 40);
OFFSET_ASSERT(needleDrawableInstanceState, pAnimController, 864);
OFFSET_ASSERT(needleDrawableInstanceState, animTime, 872);
OFFSET_ASSERT(needleDrawableInstanceState, unk36c, 876);
OFFSET_ASSERT(needleDrawableInstanceState, pEventCallback, 880);
OFFSET_ASSERT(needleDrawableInstanceState, unk378, 888);
OFFSET_ASSERT(needleDrawableInstanceState, pOwner, 15072);
OFFSET_ASSERT(needleDrawableInstanceState, nextAnimTime, 15080);
OFFSET_ASSERT(needleDrawableInstanceState, unk3aec, 15084);

/// Size 0x18.
typedef struct needleFiberPriorityEntry_tag
{
    u8 unk0[16]; ///< 0x0
    f32 priority; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleFiberPriorityEntry;
SIZE_ASSERT(needleFiberPriorityEntry, 24);
OFFSET_ASSERT(needleFiberPriorityEntry, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityEntry, priority, 16);
OFFSET_ASSERT(needleFiberPriorityEntry, unk14, 20);

/// Size 0x18.
typedef struct needleFiberPriorityLeftEntry_tag
{
    u8 unk0[16]; ///< 0x0
    f32 priority; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleFiberPriorityLeftEntry;
SIZE_ASSERT(needleFiberPriorityLeftEntry, 24);
OFFSET_ASSERT(needleFiberPriorityLeftEntry, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityLeftEntry, priority, 16);
OFFSET_ASSERT(needleFiberPriorityLeftEntry, unk14, 20);

/// Size 0x18.
typedef struct needleFiberPriorityRightEntry_tag
{
    u8 unk0[16]; ///< 0x0
    f32 priority; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleFiberPriorityRightEntry;
SIZE_ASSERT(needleFiberPriorityRightEntry, 24);
OFFSET_ASSERT(needleFiberPriorityRightEntry, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityRightEntry, priority, 16);
OFFSET_ASSERT(needleFiberPriorityRightEntry, unk14, 20);

/// Size 0x18.
typedef struct needleFiberPriorityRightReverseEntry_tag
{
    u8 unk0[16]; ///< 0x0
    f32 priority; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleFiberPriorityRightReverseEntry;
SIZE_ASSERT(needleFiberPriorityRightReverseEntry, 24);
OFFSET_ASSERT(needleFiberPriorityRightReverseEntry, unk0, 0);
OFFSET_ASSERT(needleFiberPriorityRightReverseEntry, priority, 16);
OFFSET_ASSERT(needleFiberPriorityRightReverseEntry, unk14, 20);

/// Size 0xA8.
typedef struct needleRenderJobContext_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pJobList; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pJobTail; ///< 0x30
    u8 pMutex[88]; ///< 0x38
    s64 pBeginCallback; ///< 0x90
    s64 pEndCallback; ///< 0x98
    s64 pCallbackArg; ///< 0xA0
} needleRenderJobContext;
SIZE_ASSERT(needleRenderJobContext, 168);
OFFSET_ASSERT(needleRenderJobContext, unk0, 0);
OFFSET_ASSERT(needleRenderJobContext, pJobList, 16);
OFFSET_ASSERT(needleRenderJobContext, unk18, 24);
OFFSET_ASSERT(needleRenderJobContext, pJobTail, 48);
OFFSET_ASSERT(needleRenderJobContext, pMutex, 56);
OFFSET_ASSERT(needleRenderJobContext, pBeginCallback, 144);
OFFSET_ASSERT(needleRenderJobContext, pEndCallback, 152);
OFFSET_ASSERT(needleRenderJobContext, pCallbackArg, 160);

/// Size 0x90.
typedef struct needleRenderJob_tag
{
    u8 unk0[120]; ///< 0x0
    s64 event; ///< 0x78
    u8 unk80[8]; ///< 0x80
    u8 bRunning; ///< 0x88
    u8 unk89[7]; ///< 0x89
} needleRenderJob;
SIZE_ASSERT(needleRenderJob, 144);
OFFSET_ASSERT(needleRenderJob, unk0, 0);
OFFSET_ASSERT(needleRenderJob, event, 120);
OFFSET_ASSERT(needleRenderJob, unk80, 128);
OFFSET_ASSERT(needleRenderJob, bRunning, 136);
OFFSET_ASSERT(needleRenderJob, unk89, 137);

/// Size 0x3AF8.
typedef struct needleStreamingTextureState_tag
{
    u8 unk0[40]; ///< 0x0
    s32 texWidth; ///< 0x28
    s32 texHeight; ///< 0x2C
    s32 texDepth; ///< 0x30
    s32 texMips; ///< 0x34
    s32 texFormat; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    s32 texFlags; ///< 0x40
    s32 texStride; ///< 0x44
    u8 texKind; ///< 0x48
    u8 unk49[867]; ///< 0x49
    s32 streamLevel; ///< 0x3AC
    u8 unk3b0[184]; ///< 0x3B0
    s64 pResource; ///< 0x468
    u8 unk470[336]; ///< 0x470
    s32 loadState; ///< 0x5C0
    u8 unk5c4[13612]; ///< 0x5C4
    s64 pBody; ///< 0x3AF0
} needleStreamingTextureState;
SIZE_ASSERT(needleStreamingTextureState, 15096);
OFFSET_ASSERT(needleStreamingTextureState, unk0, 0);
OFFSET_ASSERT(needleStreamingTextureState, texWidth, 40);
OFFSET_ASSERT(needleStreamingTextureState, texHeight, 44);
OFFSET_ASSERT(needleStreamingTextureState, texDepth, 48);
OFFSET_ASSERT(needleStreamingTextureState, texMips, 52);
OFFSET_ASSERT(needleStreamingTextureState, texFormat, 56);
OFFSET_ASSERT(needleStreamingTextureState, unk3c, 60);
OFFSET_ASSERT(needleStreamingTextureState, texFlags, 64);
OFFSET_ASSERT(needleStreamingTextureState, texStride, 68);
OFFSET_ASSERT(needleStreamingTextureState, texKind, 72);
OFFSET_ASSERT(needleStreamingTextureState, unk49, 73);
OFFSET_ASSERT(needleStreamingTextureState, streamLevel, 940);
OFFSET_ASSERT(needleStreamingTextureState, unk3b0, 944);
OFFSET_ASSERT(needleStreamingTextureState, pResource, 1128);
OFFSET_ASSERT(needleStreamingTextureState, unk470, 1136);
OFFSET_ASSERT(needleStreamingTextureState, loadState, 1472);
OFFSET_ASSERT(needleStreamingTextureState, unk5c4, 1476);
OFFSET_ASSERT(needleStreamingTextureState, pBody, 15088);

/// Size 0x28.
typedef struct needleTextureHeader_tag
{
    s32 format; ///< 0x0
    s32 mipNum; ///< 0x4
    s32 layerNum; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 width; ///< 0x18
    s32 height; ///< 0x1C
    u8 kind; ///< 0x20
    u8 unk21[7]; ///< 0x21
} needleTextureHeader;
SIZE_ASSERT(needleTextureHeader, 40);
OFFSET_ASSERT(needleTextureHeader, format, 0);
OFFSET_ASSERT(needleTextureHeader, mipNum, 4);
OFFSET_ASSERT(needleTextureHeader, layerNum, 8);
OFFSET_ASSERT(needleTextureHeader, unkc, 12);
OFFSET_ASSERT(needleTextureHeader, width, 24);
OFFSET_ASSERT(needleTextureHeader, height, 28);
OFFSET_ASSERT(needleTextureHeader, kind, 32);
OFFSET_ASSERT(needleTextureHeader, unk21, 33);

/// Size 0x58.
typedef struct needleTextureLevelSlot_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pLevel; ///< 0x50
} needleTextureLevelSlot;
SIZE_ASSERT(needleTextureLevelSlot, 88);
OFFSET_ASSERT(needleTextureLevelSlot, unk0, 0);
OFFSET_ASSERT(needleTextureLevelSlot, pLevel, 80);

/// Size 0x18.
typedef struct needleTextureStreamNode_tag
{
    s64 pCursor; ///< 0x0
    s64 pPrev; ///< 0x8
    s64 pNext; ///< 0x10
} needleTextureStreamNode;
SIZE_ASSERT(needleTextureStreamNode, 24);
OFFSET_ASSERT(needleTextureStreamNode, pCursor, 0);
OFFSET_ASSERT(needleTextureStreamNode, pPrev, 8);
OFFSET_ASSERT(needleTextureStreamNode, pNext, 16);

/// Size 0x90.
typedef struct needleTextureStreamingBody_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pLoader; ///< 0x20
    u8 unk28[80]; ///< 0x28
    s64 event; ///< 0x78
    needleRefObject *pRefObject; ///< 0x80
    u8 isBusy; ///< 0x88
    u8 unk89[7]; ///< 0x89
} needleTextureStreamingBody;
SIZE_ASSERT(needleTextureStreamingBody, 144);
OFFSET_ASSERT(needleTextureStreamingBody, pVtable, 0);
OFFSET_ASSERT(needleTextureStreamingBody, unk8, 8);
OFFSET_ASSERT(needleTextureStreamingBody, pLoader, 32);
OFFSET_ASSERT(needleTextureStreamingBody, unk28, 40);
OFFSET_ASSERT(needleTextureStreamingBody, event, 120);
OFFSET_ASSERT(needleTextureStreamingBody, pRefObject, 128);
OFFSET_ASSERT(needleTextureStreamingBody, isBusy, 136);
OFFSET_ASSERT(needleTextureStreamingBody, unk89, 137);

/// Size 0x28.
typedef struct needleTextureStreamingDel_tag
{
    s64 vtable; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pVtable; ///< 0x20
} needleTextureStreamingDel;
SIZE_ASSERT(needleTextureStreamingDel, 40);
OFFSET_ASSERT(needleTextureStreamingDel, vtable, 0);
OFFSET_ASSERT(needleTextureStreamingDel, unk8, 8);
OFFSET_ASSERT(needleTextureStreamingDel, pVtable, 32);

/// Size 0x88.
typedef struct needleTextureStreamingDesc_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pCtx; ///< 0x60
    s64 pTarget; ///< 0x68
    u8 unk70[16]; ///< 0x70
    s64 gpuAddr; ///< 0x80
} needleTextureStreamingDesc;
SIZE_ASSERT(needleTextureStreamingDesc, 136);
OFFSET_ASSERT(needleTextureStreamingDesc, unk0, 0);
OFFSET_ASSERT(needleTextureStreamingDesc, pCtx, 96);
OFFSET_ASSERT(needleTextureStreamingDesc, pTarget, 104);
OFFSET_ASSERT(needleTextureStreamingDesc, unk70, 112);
OFFSET_ASSERT(needleTextureStreamingDesc, gpuAddr, 128);

/// Size 0x28.
typedef struct needleTextureStreamingDtor_tag
{
    s64 vtable; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pVtable; ///< 0x20
} needleTextureStreamingDtor;
SIZE_ASSERT(needleTextureStreamingDtor, 40);
OFFSET_ASSERT(needleTextureStreamingDtor, vtable, 0);
OFFSET_ASSERT(needleTextureStreamingDtor, unk8, 8);
OFFSET_ASSERT(needleTextureStreamingDtor, pVtable, 32);

/// Size 0x3AF8.
typedef struct needleTextureStreamingLink_tag
{
    u8 unk0[1504]; ///< 0x0
    s64 pNext; ///< 0x5E0
    u8 unk5e8[13576]; ///< 0x5E8
    s64 pStreaming; ///< 0x3AF0
} needleTextureStreamingLink;
SIZE_ASSERT(needleTextureStreamingLink, 15096);
OFFSET_ASSERT(needleTextureStreamingLink, unk0, 0);
OFFSET_ASSERT(needleTextureStreamingLink, pNext, 1504);
OFFSET_ASSERT(needleTextureStreamingLink, unk5e8, 1512);
OFFSET_ASSERT(needleTextureStreamingLink, pStreaming, 15088);

/// Size 0xA0.
typedef struct needleTextureStreamingState_tag
{
    s64 pBuf; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pQueueHead; ///< 0x10
    s64 pQueueTail; ///< 0x18
    s64 pPending; ///< 0x20
    s32 queueCount; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 budget; ///< 0x30
    u8 unk38[64]; ///< 0x38
    s64 pLoading; ///< 0x78
    s64 pReady; ///< 0x80
    u8 isDone; ///< 0x88
    u8 unk89[19]; ///< 0x89
    s32 loadNum; ///< 0x9C
} needleTextureStreamingState;
SIZE_ASSERT(needleTextureStreamingState, 160);
OFFSET_ASSERT(needleTextureStreamingState, pBuf, 0);
OFFSET_ASSERT(needleTextureStreamingState, unk8, 8);
OFFSET_ASSERT(needleTextureStreamingState, pQueueHead, 16);
OFFSET_ASSERT(needleTextureStreamingState, pQueueTail, 24);
OFFSET_ASSERT(needleTextureStreamingState, pPending, 32);
OFFSET_ASSERT(needleTextureStreamingState, queueCount, 40);
OFFSET_ASSERT(needleTextureStreamingState, unk2c, 44);
OFFSET_ASSERT(needleTextureStreamingState, budget, 48);
OFFSET_ASSERT(needleTextureStreamingState, unk38, 56);
OFFSET_ASSERT(needleTextureStreamingState, pLoading, 120);
OFFSET_ASSERT(needleTextureStreamingState, pReady, 128);
OFFSET_ASSERT(needleTextureStreamingState, isDone, 136);
OFFSET_ASSERT(needleTextureStreamingState, unk89, 137);
OFFSET_ASSERT(needleTextureStreamingState, loadNum, 156);

/// Size 0x3AF8.
typedef struct needleTextureStreaming_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pTarget; ///< 0x18
    u8 unk20[32]; ///< 0x20
    u8 resTable[816]; ///< 0x40
    s64 pHeader; ///< 0x370
    u8 unk378[8]; ///< 0x378
    s64 pCtx; ///< 0x380
    s64 handle; ///< 0x388
    u8 unk390[592]; ///< 0x390
    s64 pLinkHead; ///< 0x5E0
    u8 unk5e8[13568]; ///< 0x5E8
    s32 activeNum; ///< 0x3AE8
    u8 unk3aec[4]; ///< 0x3AEC
    s64 pDevice; ///< 0x3AF0
} needleTextureStreaming;
SIZE_ASSERT(needleTextureStreaming, 15096);
OFFSET_ASSERT(needleTextureStreaming, unk0, 0);
OFFSET_ASSERT(needleTextureStreaming, pTarget, 24);
OFFSET_ASSERT(needleTextureStreaming, unk20, 32);
OFFSET_ASSERT(needleTextureStreaming, resTable, 64);
OFFSET_ASSERT(needleTextureStreaming, pHeader, 880);
OFFSET_ASSERT(needleTextureStreaming, unk378, 888);
OFFSET_ASSERT(needleTextureStreaming, pCtx, 896);
OFFSET_ASSERT(needleTextureStreaming, handle, 904);
OFFSET_ASSERT(needleTextureStreaming, unk390, 912);
OFFSET_ASSERT(needleTextureStreaming, pLinkHead, 1504);
OFFSET_ASSERT(needleTextureStreaming, unk5e8, 1512);
OFFSET_ASSERT(needleTextureStreaming, activeNum, 15080);
OFFSET_ASSERT(needleTextureStreaming, unk3aec, 15084);
OFFSET_ASSERT(needleTextureStreaming, pDevice, 15088);

extern "C" {
extern u32 needleFormatBlockAlign[30] HIDDEN;
extern s64(*needleTextureStreamingThreadEntry)(s64) HIDDEN;
}

namespace hh { namespace needle { s64 CreateTextureMipLevel(needleStreamingTextureState *a0, u32 a1); } }
namespace hh { namespace needle { void DrawableUpdate(s64 pThis, u64 *pArg); } }
namespace hh { namespace needle { u32 *CreateTextureLevelFromData(needleTextureLevelSlot *a0, s64 a1, s64 a2, s64 a3, needleTextureHeader *a4, u32 a5); } }
namespace hh { namespace needle { s64 DrawableSetState(needleDrawableInstanceState *a1); } }
namespace hh { namespace needle { s64 DrawableSetName(s64 pThis, char *pName, u64 len); } }
namespace hh { namespace needle { s64 DrawableSetTransform(s64 pThis, s64 a1, s64 a3, u32 a4); } }
namespace hh { namespace needle { s64 DrawableSetIndex(s64 pThis, s32 index); } }
namespace hh { namespace needle { s64 ThreadCleanup(needleTextureStreamingBody *a0); } }
namespace hh { namespace needle { s64 InitTextureStreaming(needleTextureStreaming *a0, needleTextureStreamingDesc *a1); } }
namespace hh { namespace needle { s64 LinkTextureStreaming(needleTextureStreamingLink *a0, s64 a1); } }
namespace hh { namespace needle { s64 RenderJobWait(needleRenderJob *pJob); } }
namespace hh { namespace needle { s64 RenderJobExecute(needleRenderJobContext *a1); } }
namespace hh { namespace needle { bool CompareFiberPriority(needleFiberPriorityEntry *pLeft, needleFiberPriorityRightEntry *pRight) HIDDEN; } }
namespace hh { namespace needle { bool CompareFiberPriorityReverse(needleFiberPriorityLeftEntry *pLeft, needleFiberPriorityRightReverseEntry *pRight) HIDDEN; } }
