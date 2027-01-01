#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/Rsdx11CoreCommon.h"

namespace hh { namespace needle { 
class Rsdx11CommandList
{
public:
    // layout unknown: no IDB struct
    ~Rsdx11CommandList();
    s64 Initialize();
    s64 Release();
};
} }

/// Size 0xF0.
typedef struct needleCommandAllocator_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pPool; ///< 0x10
    u8 unk18[208]; ///< 0x18
    s64 pCmdBuffer; ///< 0xE8
} needleCommandAllocator;
SIZE_ASSERT(needleCommandAllocator, 240);
OFFSET_ASSERT(needleCommandAllocator, unk0, 0);
OFFSET_ASSERT(needleCommandAllocator, pPool, 16);
OFFSET_ASSERT(needleCommandAllocator, unk18, 24);
OFFSET_ASSERT(needleCommandAllocator, pCmdBuffer, 232);

/// Size 0xF0.
typedef struct needleCommandBufferState_tag
{
    u8 unk0[16]; ///< 0x0
    void *pMappedList; ///< 0x10
    u8 unk18[8]; ///< 0x18
    needleAllocatorRecord mappedRecord; ///< 0x20
    u8 unk28[192]; ///< 0x28
    s64 pCmdBuffer; ///< 0xE8
} needleCommandBufferState;
SIZE_ASSERT(needleCommandBufferState, 240);
OFFSET_ASSERT(needleCommandBufferState, unk0, 0);
OFFSET_ASSERT(needleCommandBufferState, pMappedList, 16);
OFFSET_ASSERT(needleCommandBufferState, unk18, 24);
OFFSET_ASSERT(needleCommandBufferState, mappedRecord, 32);
OFFSET_ASSERT(needleCommandBufferState, unk28, 40);
OFFSET_ASSERT(needleCommandBufferState, pCmdBuffer, 232);

/// Size 0xF0.
typedef struct needleCommandListDispatch_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
    s64 dispatchCount; ///< 0x18
    u8 unk20[192]; ///< 0x20
    s64 pCommandBuffer; ///< 0xE0
    s64 bDispatchPending; ///< 0xE8
} needleCommandListDispatch;
SIZE_ASSERT(needleCommandListDispatch, 240);
OFFSET_ASSERT(needleCommandListDispatch, unk0, 0);
OFFSET_ASSERT(needleCommandListDispatch, pDevice, 16);
OFFSET_ASSERT(needleCommandListDispatch, dispatchCount, 24);
OFFSET_ASSERT(needleCommandListDispatch, unk20, 32);
OFFSET_ASSERT(needleCommandListDispatch, pCommandBuffer, 224);
OFFSET_ASSERT(needleCommandListDispatch, bDispatchPending, 232);

/// Size 0xF8.
typedef struct needleCommandListHeader_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pDevice; ///< 0x10
    u8 unk18[200]; ///< 0x18
    s64 pPrev; ///< 0xE0
    s64 pCmdBuffer; ///< 0xE8
    s64 pLast; ///< 0xF0
} needleCommandListHeader;
SIZE_ASSERT(needleCommandListHeader, 248);
OFFSET_ASSERT(needleCommandListHeader, unk0, 0);
OFFSET_ASSERT(needleCommandListHeader, pDevice, 16);
OFFSET_ASSERT(needleCommandListHeader, unk18, 24);
OFFSET_ASSERT(needleCommandListHeader, pPrev, 224);
OFFSET_ASSERT(needleCommandListHeader, pCmdBuffer, 232);
OFFSET_ASSERT(needleCommandListHeader, pLast, 240);

/// Size 0xE0.
typedef struct needleGfxCommandBuffer_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pAllocator; ///< 0xD8
} needleGfxCommandBuffer;
SIZE_ASSERT(needleGfxCommandBuffer, 224);
OFFSET_ASSERT(needleGfxCommandBuffer, unk0, 0);
OFFSET_ASSERT(needleGfxCommandBuffer, pAllocator, 216);

/// Size 0xE0.
typedef struct needleGfxControlCommandBuffer_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pAllocator; ///< 0xD8
} needleGfxControlCommandBuffer;
SIZE_ASSERT(needleGfxControlCommandBuffer, 224);
OFFSET_ASSERT(needleGfxControlCommandBuffer, unk0, 0);
OFFSET_ASSERT(needleGfxControlCommandBuffer, pAllocator, 216);

/// Size 0x8.
typedef struct nxGfxCommandListHandle_tag
{
    s64 pVtbl; ///< 0x0
} nxGfxCommandListHandle;
SIZE_ASSERT(nxGfxCommandListHandle, 8);
OFFSET_ASSERT(nxGfxCommandListHandle, pVtbl, 0);

/// Size 0x18.
typedef struct nxGfxCommandList_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 state; ///< 0x10
    u8 unk11[7]; ///< 0x11
} nxGfxCommandList;
SIZE_ASSERT(nxGfxCommandList, 24);
OFFSET_ASSERT(nxGfxCommandList, pVtbl, 0);
OFFSET_ASSERT(nxGfxCommandList, unk8, 8);
OFFSET_ASSERT(nxGfxCommandList, state, 16);
OFFSET_ASSERT(nxGfxCommandList, unk11, 17);

extern "C" {
extern void *needleAsyncCmdDispatchSlot;
extern void *nxGfxSetCommandPoolFnRef;
extern void *nxGfxSetCommandStateFnRef;
extern void *nxGfxSetShaderMaskFnRef;
extern void *needleAsyncCmdFlushSlot;
}

namespace hh { namespace needle { s64 HandleMyOutOfCommandCallback(needleGfxCommandBuffer *pCommandBuffer, u64 *pArgs) HIDDEN; } }
namespace hh { namespace needle { s64 HandleMyOutOfControlCallback(needleGfxControlCommandBuffer *pBuffer, u64 *pSize) HIDDEN; } }
namespace hh { namespace needle { s64 nxGfxCommandListBegin(needleCommandListHeader *a0); } }
namespace hh { namespace needle { s64 nxGfxCommandListEnd(needleCommandBufferState *a0); } }
namespace hh { namespace needle { s64 *CreateCommandList(s64 pDevice, s32 type); } }
namespace hh { namespace needle { s64 nxGfxCommandListHandleOutOfCommandMemory(needleCommandAllocator *a0, u64 *a1); } }
namespace hh { namespace needle { s64 nxGfxCommandListHandleOutOfControlMemory(needleCommandAllocator *a0, u64 *a1); } }
namespace hh { namespace needle { s64 CommandListDispatch(needleCommandListDispatch *pCommandList, u32 bufferIndex); } }
