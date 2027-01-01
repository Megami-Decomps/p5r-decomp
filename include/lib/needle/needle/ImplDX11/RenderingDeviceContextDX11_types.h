#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ResourceArray.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x30.
class RenderingDeviceContextDX11 : public hh::needle::DeviceObject
{
public:
    s64 m_pBuffer; ///< 0x10
    hh::needle::ImplDX11::RenderingDeviceContextImpl *m_pImpl; ///< 0x18
    s64 m_pContext; ///< 0x20
    s64 m_pObject; ///< 0x28

    virtual ~RenderingDeviceContextDX11();
    virtual s64 QueryResource(u64 a0);
    virtual s64 QueryResource(u64 a0) const;
    virtual s64 DevNop6();
    virtual s64 DevReturnZero5();
    virtual s64 DevReturnZero6();
    virtual s64 AcquireContext();
    virtual sub_1068590_ret_t *EndRendering();
    virtual s64 ReleaseResource(needleReleaseArg *a0);
    virtual s64 Flush();
    virtual s64 ResetEngine();
    virtual s64 GetDynamicBufferAlignment();
    virtual s64 AllocateDynamicBuffer(s64 a0);
    virtual void ResizeDynamicBuffer(u64 a0);
    virtual s64 FreeDynamicBuffer();
    virtual s64 SetDynamicBuffers(u32 *a0, s64 a1, s32 *a2, s64 *a3, u32 a4, s64 a5, s32 a6);
    virtual s64 AllocateTransientRegion(s32 a0, s32 a1, u64 *a2);
    virtual void DrawTransient();
    virtual s64 AllocateTransientRegionPair(u32 a0, s32 a1, s32 a2, u64 *a3, u64 *a4);
    virtual void DrawIndexedTransient();
    virtual s64 AllocateTransientMemory(s64 a0, u32 a1, u32 a2, s64 *a3);
    virtual s64 FlushTransientMemory();
    virtual s64 DrawUserVertices(s64 a0, s32 a1, s32 a2);
    virtual s64 DrawUserIndexedVertices(s64 a0, u32 a1, s64 a2, s32 a3, s32 a4);
    virtual void DrawIndexed(u32 a0, u32 a1, u32 a2);
    virtual void DrawIndexedInstanced(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
    virtual void DrawIndexedInstancedIndirect(needleDrawIndexedIndirectBuffer *a0, u32 a1);
    virtual void Draw(u32 a0, u32 a1);
    virtual s64 Dispatch(u32 groupsX, u32 groupsY, u32 groupsZ);
    virtual s64 GetNativeBuffer(needleNativeBufferObject *a0);
    virtual s64 SetVertexDeclaration(needleVertexDeclarationObject *a0, s64 a1, s32 a2, s64 a3, s32 a4);
    virtual s64 GetDeviceCapability(s32 a0);
    virtual void ResetShaderState();
    virtual void GetDeviceState(u64 *a0);
    virtual void GetDeviceStateTable(s64 **a0);
    virtual void ApplyState();
    virtual s64 ClearDirtyFlags();
    virtual void ApplyDeviceState();
    virtual void ClearBoundState();
    virtual u64 *ResetBoundState();
    virtual void SetVertexBuffers(s32 a0, s64 a1, u32 a2);
    virtual void SetIndexBuffer(u64 *a0, u32 a1);
    virtual s64 GetImpl();
    virtual s64 GetImplAlt();
    virtual void ApplyBindState(needleBindStateRef *a0);
    virtual void ApplyDrawState(needleDrawStateRef *a0);
    virtual void OnReset();
    virtual void SetVertexBuffersDirect(u32 a0, u64 *a1, u64 *a2, s64 *a3, u32 a4);
    virtual s64 SetPrimitiveTopology(s64 a0, s64 a1, char a2);
    virtual void SetConstantBuffersDirect(s32 a0, u32 a1, s64 *a2, s64 *a3, s32 a4);
    virtual void SetRegularBufferDirect(u32 a0, u32 a1, u64 *a2, u64 *a3, u32 a4);
    virtual void SetBufferRange(u32 a0, u32 a1, s64 a2, s32 a3);
    virtual __n128 SetConstantData(s64 a0, s64 a1, s32 a2);
    virtual __n128 SetConstantDataDirect(s64 a0, s64 a1, s32 a2);
    virtual s64 SetFlagMask(s64 a0, s32 a1);
    virtual s64 SetRange(s64 a0, s64 a1);
    virtual s64 SetScissorRect(s64 a0, needleRenderArea *a1);
    virtual s64 SetViewportRect(s64 a0, s64 a1, needleRenderArea *a2);
    virtual hh::needle::ImplDX11::RenderingDeviceContextDX11 *SetCullMode(char bEnable);
    virtual s64 SetFillMode(char a0);
    virtual s64 SetDepthMode(char a0);
    virtual s64 SetDepthFunc(char a0);
    virtual s64 SetStencilMode(char a0);
    virtual s64 SetBlendMode(char a0);
    virtual hh::needle::ImplDX11::RenderingDeviceContextDX11 *SetAlphaMode(char bEnable);
    virtual s64 SetRenderState(char a0, char a1, u8 a2, s32 a3, u8 a4, char a5, char a6, u8 a7, char a8, s64 a9, s64 a10, char a11, char a12, char a13);
    virtual s64 SetDepthStencilState(char a0, char a1, u8 a2, s32 a3, u8 a4, char a5, char a6, u8 a7);
    virtual s64 SetColorWriteMask(char a0);
    virtual s64 SetBlendOp(char a0, char a1);
    virtual void SetBlendDesc(needleBlendDescSetting *a0, u32 a1);
    virtual u64 *SetWriteMask(char a0, char a1, char a2, char a3);
    virtual u64 *SetWriteMaskEx(char a0, char a1, char a2, char a3, char a4, char a5, char a6);
    virtual void SetEntries(s64 a0, u32 a1);
    virtual s64 GetEntries(s64 a0, u32 a1);
    virtual void SetRecords(s64 a0, u32 a1);
    virtual s64 GetRecords(s64 a0, u32 a1);
    virtual s64 ApplyBitMask(char a0, needleBitMaskPair *a1);
    virtual hh::needle::ImplDX11::RenderingDeviceContextDX11 *GetBitMask(needleBitMask *pOut);
    virtual hh::needle::ImplDX11::RenderingDeviceContextDX11 *GetRenderState(needleRenderStateOutPair *pOut);
    virtual s64 SetShaderResources(u32 *a0);
    virtual s64 GetPipelineState();
    virtual s64 SetInputLayout(needleInputLayoutRef *a0, needleInputElement *a1, u32 a2);
    virtual s64 SetPrimitiveTopology(needlePrimitiveRef *a0, u32 a1, u8 a2);
    virtual void SetSamplers(needleResourceList *a0);
    virtual void SetShaderResourcesEx(u32 *a0, needleResourceList *a1);
    virtual void SetVertexBuffer(needleVertexBufferRef *pRef, u32 *pSlots);
    virtual s64 SetIndexBuffer(needleIndexBufferRef *a0, u32 *a1);
    virtual s64 SetRenderTargets(needleTargetRef *a0, needleTargetSet *a1);
    virtual void RenderingDispatcher_Flush();
    virtual s64 DrawItemRefs(s64 a0, u32 a1, u32 *a2, s64 a3, u32 a4, needleDrawParams *a5);
    virtual s64 DrawBatch(s64 a0, u32 a1, s64 a2, u32 a3);
    virtual s64 IsReady();
    virtual bool IsActive();
    virtual void BeginFrame();
    virtual void EndFrame();
    virtual void Present();
    virtual s64 GetStatus();
    virtual bool Load(s64 a0, u32 a1, u32 a2, s64 a3, char a4);
    virtual void Clear();
    virtual void Submit(s64 a0, u32 a1, needleDrawRange *a2, void *a3, u32 a4, u32 a5);
    virtual void Sync(u64 a0);
    virtual s64 Accept(needleAcceptVisitor *a0);
    virtual void Attach(s64 *a0);
    virtual needleReceiverPool *GetPool();
    virtual s64 Find(s64 *pKey);
    virtual s64 Remove(s64 *pKey);
    virtual s64 Bind(s64 *a0, char a1);
    virtual bool IsIdle(s64 a0);
    virtual s64 SetTexture(u32 a0, u32 a1, needleTextureBinding *a2, char a3);
    virtual void ClearTexture(u32 a0, u32 a1);
    virtual s64 SetSampler(u32 a0, u32 a1, needleSamplerBinding *a2, char a3);
    virtual void ClearSampler(u32 a0, u32 a1);
    virtual s64 SetFloatParam(u32 a0, u32 a1, f32 *a2, char a3);
    virtual void ClearFloatParam(u32 a0, u32 a1);
    virtual s64 GetHandle();
    virtual u64 *CreateBitmap(s32 a0, needleResourceReader *a1);
    virtual needleReceiverParams *GetParams();
    virtual s64 GetCapacity();
    virtual void Shutdown();
    virtual s64 GetLimit();
    virtual void DrawInstancedIndirect(needleDrawIndirectBuffer *a0, u32 a1);
    RenderingDeviceContextDX11();
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, 48);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pBuffer, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pImpl, 24);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pContext, 32);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextDX11, m_pObject, 40);

/// Size 0x20.
typedef struct needleReceiverPool_tag
{
    u8 unk0[32]; ///< 0x0
} needleReceiverPool;
SIZE_ASSERT(needleReceiverPool, 32);
OFFSET_ASSERT(needleReceiverPool, unk0, 0);

/// Size 0x10.
typedef struct needleRenderStateOutPair_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleRenderStateOutPair;
SIZE_ASSERT(needleRenderStateOutPair, 16);
OFFSET_ASSERT(needleRenderStateOutPair, key, 0);
OFFSET_ASSERT(needleRenderStateOutPair, value, 8);

/// Size 0x10.
typedef struct needleBitMask_tag
{
    s64 mask; ///< 0x0
    s64 bits; ///< 0x8
} needleBitMask;
SIZE_ASSERT(needleBitMask, 16);
OFFSET_ASSERT(needleBitMask, mask, 0);
OFFSET_ASSERT(needleBitMask, bits, 8);

/// Size 0x8.
typedef struct needleReceiverParams_tag
{
    u8 unk0[8]; ///< 0x0
} needleReceiverParams;
SIZE_ASSERT(needleReceiverParams, 8);
OFFSET_ASSERT(needleReceiverParams, unk0, 0);

/// Size 0x16B8.
typedef struct needleStateKeyReceiver_tag
{
    u8 unk0[8]; ///< 0x0
    needleDrawStateCache *pDrawState; ///< 0x8
    u8 unk10[1872]; ///< 0x10
    u32 dirtyFlags; ///< 0x760
    u8 unk764[28]; ///< 0x764
    needleReceiverPool pool; ///< 0x780
    needleRenderStateOutPair renderState; ///< 0x7A0
    needleBitMask bitMask; ///< 0x7B0
    u8 unk7c0[232]; ///< 0x7C0
    needleReceiverParams params; ///< 0x8A8
    u8 unk8b0[3592]; ///< 0x8B0
} needleStateKeyReceiver;
SIZE_ASSERT(needleStateKeyReceiver, 5816);
OFFSET_ASSERT(needleStateKeyReceiver, unk0, 0);
OFFSET_ASSERT(needleStateKeyReceiver, pDrawState, 8);
OFFSET_ASSERT(needleStateKeyReceiver, unk10, 16);
OFFSET_ASSERT(needleStateKeyReceiver, dirtyFlags, 1888);
OFFSET_ASSERT(needleStateKeyReceiver, unk764, 1892);
OFFSET_ASSERT(needleStateKeyReceiver, pool, 1920);
OFFSET_ASSERT(needleStateKeyReceiver, renderState, 1952);
OFFSET_ASSERT(needleStateKeyReceiver, bitMask, 1968);
OFFSET_ASSERT(needleStateKeyReceiver, unk7c0, 1984);
OFFSET_ASSERT(needleStateKeyReceiver, params, 2216);
OFFSET_ASSERT(needleStateKeyReceiver, unk8b0, 2224);

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x16D0.
struct RenderingDeviceContextImpl
{
    u8 unk0[16]; ///< 0x0
    hh::needle::RsdxDevice11Context *pContext; ///< 0x10
    needleStateKeyReceiver receiver; ///< 0x18
};
} } }
SIZE_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextImpl, 5840);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextImpl, unk0, 0);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextImpl, pContext, 16);
OFFSET_ASSERT(hh::needle::ImplDX11::RenderingDeviceContextImpl, receiver, 24);

namespace hh { namespace needle { 
class RenderingDispatcher
{
public:
    // layout unknown: no IDB struct
    s64 GetPipelineState(needleSortRecord80 *a0);
};
} }

/// Size 0x8.
typedef struct needleAcceptVisitor_tag
{
    s64 pVtable; ///< 0x0
} needleAcceptVisitor;
SIZE_ASSERT(needleAcceptVisitor, 8);
OFFSET_ASSERT(needleAcceptVisitor, pVtable, 0);

/// Size 0x10.
typedef struct needleBitMaskPair_tag
{
    s64 setBits; ///< 0x0
    s64 mask; ///< 0x8
} needleBitMaskPair;
SIZE_ASSERT(needleBitMaskPair, 16);
OFFSET_ASSERT(needleBitMaskPair, setBits, 0);
OFFSET_ASSERT(needleBitMaskPair, mask, 8);

/// Size 0x8.
typedef struct needleBlendDescSetting_tag
{
    u8 unk0[4]; ///< 0x0
    u8 value; ///< 0x4
    u8 unk5[3]; ///< 0x5
} needleBlendDescSetting;
SIZE_ASSERT(needleBlendDescSetting, 8);
OFFSET_ASSERT(needleBlendDescSetting, unk0, 0);
OFFSET_ASSERT(needleBlendDescSetting, value, 4);
OFFSET_ASSERT(needleBlendDescSetting, unk5, 5);

/// Size 0xC00.
typedef struct needleDispatcherStaging_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pAllocator; ///< 0x10
    u8 unk18[2976]; ///< 0x18
    s64 pBuffer; ///< 0xBB8
    u8 unkbc0[48]; ///< 0xBC0
    s32 bufSize; ///< 0xBF0
    s32 bufOffset; ///< 0xBF4
    s32 isBusy; ///< 0xBF8
    u8 unkbfc[4]; ///< 0xBFC
} needleDispatcherStaging;
SIZE_ASSERT(needleDispatcherStaging, 3072);
OFFSET_ASSERT(needleDispatcherStaging, unk0, 0);
OFFSET_ASSERT(needleDispatcherStaging, pAllocator, 16);
OFFSET_ASSERT(needleDispatcherStaging, unk18, 24);
OFFSET_ASSERT(needleDispatcherStaging, pBuffer, 3000);
OFFSET_ASSERT(needleDispatcherStaging, unkbc0, 3008);
OFFSET_ASSERT(needleDispatcherStaging, bufSize, 3056);
OFFSET_ASSERT(needleDispatcherStaging, bufOffset, 3060);
OFFSET_ASSERT(needleDispatcherStaging, isBusy, 3064);
OFFSET_ASSERT(needleDispatcherStaging, unkbfc, 3068);

/// Size 0x8.
typedef struct needleDrawIndexedIndirectBuffer_tag
{
    s64 pVtable; ///< 0x0
} needleDrawIndexedIndirectBuffer;
SIZE_ASSERT(needleDrawIndexedIndirectBuffer, 8);
OFFSET_ASSERT(needleDrawIndexedIndirectBuffer, pVtable, 0);

/// Size 0x8.
typedef struct needleDrawIndirectBuffer_tag
{
    s64 pVtable; ///< 0x0
} needleDrawIndirectBuffer;
SIZE_ASSERT(needleDrawIndirectBuffer, 8);
OFFSET_ASSERT(needleDrawIndirectBuffer, pVtable, 0);

/// Size 0x18.
typedef struct needleDrawParams_tag
{
    s32 unk0; ///< 0x0
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s32 unkc; ///< 0xC
    s64 unk10; ///< 0x10
} needleDrawParams;
SIZE_ASSERT(needleDrawParams, 24);
OFFSET_ASSERT(needleDrawParams, unk0, 0);
OFFSET_ASSERT(needleDrawParams, unk4, 4);
OFFSET_ASSERT(needleDrawParams, unk8, 8);
OFFSET_ASSERT(needleDrawParams, unkc, 12);
OFFSET_ASSERT(needleDrawParams, unk10, 16);

/// Size 0x8.
typedef struct needleIndexBufferRef_tag
{
    s64 pObject; ///< 0x0
} needleIndexBufferRef;
SIZE_ASSERT(needleIndexBufferRef, 8);
OFFSET_ASSERT(needleIndexBufferRef, pObject, 0);

/// Size 0x8.
typedef struct needleInputLayoutRef_tag
{
    s64 vtable; ///< 0x0
} needleInputLayoutRef;
SIZE_ASSERT(needleInputLayoutRef, 8);
OFFSET_ASSERT(needleInputLayoutRef, vtable, 0);

/// Size 0x8.
typedef struct needleNativeBufferObject_tag
{
    s64 pNative; ///< 0x0
} needleNativeBufferObject;
SIZE_ASSERT(needleNativeBufferObject, 8);
OFFSET_ASSERT(needleNativeBufferObject, pNative, 0);

/// Size 0x8.
typedef struct needlePrimitiveRef_tag
{
    s64 pVtable; ///< 0x0
} needlePrimitiveRef;
SIZE_ASSERT(needlePrimitiveRef, 8);
OFFSET_ASSERT(needlePrimitiveRef, pVtable, 0);

/// Size 0x18.
typedef struct needleReleaseCommandList_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pCmdList; ///< 0x10
} needleReleaseCommandList;
SIZE_ASSERT(needleReleaseCommandList, 24);
OFFSET_ASSERT(needleReleaseCommandList, unk0, 0);
OFFSET_ASSERT(needleReleaseCommandList, pCmdList, 16);

/// Size 0x28.
typedef struct needleRenderArea_tag
{
    s64 base; ///< 0x0
    s64 size; ///< 0x8
    s64 stride; ///< 0x10
    s64 offset; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needleRenderArea;
SIZE_ASSERT(needleRenderArea, 40);
OFFSET_ASSERT(needleRenderArea, base, 0);
OFFSET_ASSERT(needleRenderArea, size, 8);
OFFSET_ASSERT(needleRenderArea, stride, 16);
OFFSET_ASSERT(needleRenderArea, offset, 24);
OFFSET_ASSERT(needleRenderArea, flags, 32);
OFFSET_ASSERT(needleRenderArea, unk24, 36);

/// Size 0x30.
typedef struct needleRenderingDispatcherBase_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pQueue; ///< 0x18
    s64 pCurrent; ///< 0x20
    s64 pFree; ///< 0x28
} needleRenderingDispatcherBase;
SIZE_ASSERT(needleRenderingDispatcherBase, 48);
OFFSET_ASSERT(needleRenderingDispatcherBase, unk0, 0);
OFFSET_ASSERT(needleRenderingDispatcherBase, pQueue, 24);
OFFSET_ASSERT(needleRenderingDispatcherBase, pCurrent, 32);
OFFSET_ASSERT(needleRenderingDispatcherBase, pFree, 40);

/// Size 0x10.
typedef struct needleResourceList_tag
{
    s32 startSlot; ///< 0x0
    s32 numViews; ///< 0x4
    s64 pView; ///< 0x8
} needleResourceList;
SIZE_ASSERT(needleResourceList, 16);
OFFSET_ASSERT(needleResourceList, startSlot, 0);
OFFSET_ASSERT(needleResourceList, numViews, 4);
OFFSET_ASSERT(needleResourceList, pView, 8);

/// Size 0x8.
typedef struct needleResourceReader_tag
{
    s64 pVtable; ///< 0x0
} needleResourceReader;
SIZE_ASSERT(needleResourceReader, 8);
OFFSET_ASSERT(needleResourceReader, pVtable, 0);

/// Size 0x40.
typedef struct needleSamplerBinding_tag
{
    u8 unk0[56]; ///< 0x0
    s64 sampler; ///< 0x38
} needleSamplerBinding;
SIZE_ASSERT(needleSamplerBinding, 64);
OFFSET_ASSERT(needleSamplerBinding, unk0, 0);
OFFSET_ASSERT(needleSamplerBinding, sampler, 56);

/// Size 0x8.
typedef struct needleTargetRef_tag
{
    s64 pImpl; ///< 0x0
} needleTargetRef;
SIZE_ASSERT(needleTargetRef, 8);
OFFSET_ASSERT(needleTargetRef, pImpl, 0);

/// Size 0x8.
typedef struct needleTargetSet_tag
{
    s64 pImpl; ///< 0x0
} needleTargetSet;
SIZE_ASSERT(needleTargetSet, 8);
OFFSET_ASSERT(needleTargetSet, pImpl, 0);

/// Size 0x18.
typedef struct needleTextureBinding_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTexture; ///< 0x10
} needleTextureBinding;
SIZE_ASSERT(needleTextureBinding, 24);
OFFSET_ASSERT(needleTextureBinding, unk0, 0);
OFFSET_ASSERT(needleTextureBinding, pTexture, 16);

/// Size 0x18.
typedef struct needleVertexBufferObject_tag
{
    u8 unk0[16]; ///< 0x0
    needleBufferInitDesc *pDesc; ///< 0x10
} needleVertexBufferObject;
SIZE_ASSERT(needleVertexBufferObject, 24);
OFFSET_ASSERT(needleVertexBufferObject, unk0, 0);
OFFSET_ASSERT(needleVertexBufferObject, pDesc, 16);

/// Size 0x8.
class needleVertexBufferRef_tag
{
public:
    virtual ~needleVertexBufferRef_tag();

    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual needleVertexBufferObject *QueryResource(u64 typeId);
};
SIZE_ASSERT(needleVertexBufferRef, 8);

/// Size 0x8.
typedef struct needleVertexDeclarationObject_tag
{
    s64 pVtbl; ///< 0x0
} needleVertexDeclarationObject;
SIZE_ASSERT(needleVertexDeclarationObject, 8);
OFFSET_ASSERT(needleVertexDeclarationObject, pVtbl, 0);

namespace hh { namespace needle { 
/// Size 0x57898.
class ContextScene
{
public:
    u8 m_unk8[358544]; ///< 0x8

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual void ReleaseNoop();
    virtual s64 dtor();
    ~ContextScene();
};
} }
SIZE_ASSERT(hh::needle::ContextScene, 358552);
OFFSET_ASSERT(hh::needle::ContextScene, m_unk8, 8);

namespace hh { namespace needle { 
/// Size 0x18.
class Holder
{
public:
    u8 m_unk8[8]; ///< 0x8
    hh::needle::Resource *m_pResource; ///< 0x10

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~Holder();
};
} }
SIZE_ASSERT(hh::needle::Holder, 24);
OFFSET_ASSERT(hh::needle::Holder, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Holder, m_pResource, 16);

namespace hh { namespace needle { 
/// Size 0x18.
class OwnerObject
{
public:
    u8 __vftable[16]; ///< 0x0
    s64 m_pObject; ///< 0x10

    ~OwnerObject();
};
} }
SIZE_ASSERT(hh::needle::OwnerObject, 24);
OFFSET_ASSERT(hh::needle::OwnerObject, __vftable, 0);
OFFSET_ASSERT(hh::needle::OwnerObject, m_pObject, 16);

namespace hh { namespace needle { 
/// Size 0xC00.
class Stream
{
public:
    u8 m_unk8[8]; ///< 0x8
    hh::needle::Resource *m_pResource; ///< 0x10
    s64 m_pCursor; ///< 0x18
    s64 m_pSource; ///< 0x20
    u8 m_unk28[2896]; ///< 0x28
    s64 m_pPending; ///< 0xB78
    s64 m_pReady; ///< 0xB80
    s64 m_pLoading; ///< 0xB88
    s64 m_pFree; ///< 0xB90
    s64 m_pUsed; ///< 0xB98
    s64 m_pQueue; ///< 0xBA0
    s64 m_pWait; ///< 0xBA8
    s64 m_pDone; ///< 0xBB0
    s64 m_pCancel; ///< 0xBB8
    s64 m_pSync; ///< 0xBC0
    s64 m_pFence; ///< 0xBC8
    s64 m_pHandle; ///< 0xBD0
    s64 m_pTask; ///< 0xBD8
    s64 m_pRequest; ///< 0xBE0
    s64 m_pBuffer; ///< 0xBE8
    s64 m_pCallback; ///< 0xBF0
    s32 m_Status; ///< 0xBF8
    u8 m_unkbfc[4]; ///< 0xBFC

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~Stream();
};
} }
SIZE_ASSERT(hh::needle::Stream, 3072);
OFFSET_ASSERT(hh::needle::Stream, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Stream, m_pResource, 16);
OFFSET_ASSERT(hh::needle::Stream, m_pCursor, 24);
OFFSET_ASSERT(hh::needle::Stream, m_pSource, 32);
OFFSET_ASSERT(hh::needle::Stream, m_unk28, 40);
OFFSET_ASSERT(hh::needle::Stream, m_pPending, 2936);
OFFSET_ASSERT(hh::needle::Stream, m_pReady, 2944);
OFFSET_ASSERT(hh::needle::Stream, m_pLoading, 2952);
OFFSET_ASSERT(hh::needle::Stream, m_pFree, 2960);
OFFSET_ASSERT(hh::needle::Stream, m_pUsed, 2968);
OFFSET_ASSERT(hh::needle::Stream, m_pQueue, 2976);
OFFSET_ASSERT(hh::needle::Stream, m_pWait, 2984);
OFFSET_ASSERT(hh::needle::Stream, m_pDone, 2992);
OFFSET_ASSERT(hh::needle::Stream, m_pCancel, 3000);
OFFSET_ASSERT(hh::needle::Stream, m_pSync, 3008);
OFFSET_ASSERT(hh::needle::Stream, m_pFence, 3016);
OFFSET_ASSERT(hh::needle::Stream, m_pHandle, 3024);
OFFSET_ASSERT(hh::needle::Stream, m_pTask, 3032);
OFFSET_ASSERT(hh::needle::Stream, m_pRequest, 3040);
OFFSET_ASSERT(hh::needle::Stream, m_pBuffer, 3048);
OFFSET_ASSERT(hh::needle::Stream, m_pCallback, 3056);
OFFSET_ASSERT(hh::needle::Stream, m_Status, 3064);
OFFSET_ASSERT(hh::needle::Stream, m_unkbfc, 3068);

namespace hh { namespace needle { 
/// Size 0x6028.
class Table
{
public:
    u8 m_unk8[8]; ///< 0x8
    needleRefBody m_RefFirst; ///< 0x10
    u8 m_unk20[8184]; ///< 0x20
    needleRefBody m_RefSecond; ///< 0x2018
    u8 m_unk2028[8184]; ///< 0x2028
    needleRefBody m_RefThird; ///< 0x4020
    u8 m_unk4030[8184]; ///< 0x4030

    virtual s64 CallWithRefHeld();
    virtual s64 DevReturnZero4();
    virtual ~Table();
};
} }
SIZE_ASSERT(hh::needle::Table, 24616);
OFFSET_ASSERT(hh::needle::Table, m_unk8, 8);
OFFSET_ASSERT(hh::needle::Table, m_RefFirst, 16);
OFFSET_ASSERT(hh::needle::Table, m_unk20, 32);
OFFSET_ASSERT(hh::needle::Table, m_RefSecond, 8216);
OFFSET_ASSERT(hh::needle::Table, m_unk2028, 8232);
OFFSET_ASSERT(hh::needle::Table, m_RefThird, 16416);
OFFSET_ASSERT(hh::needle::Table, m_unk4030, 16432);

/// Size 0x57898.
typedef struct needleBindCompute_tag
{
    u8 header[14360]; ///< 0x0
    s32 slotCount; ///< 0x3818
    u8 slotData[344148]; ///< 0x381C
    s64 dirtyUniforms; ///< 0x57870
    s64 dirtyTextures; ///< 0x57878
    s64 dirtySamplers; ///< 0x57880
    s64 dirtyBuffers; ///< 0x57888
    s32 dirtyFlags; ///< 0x57890
    s16 slotMask; ///< 0x57894
    u8 slotMaskExt[2]; ///< 0x57896
} needleBindCompute;
SIZE_ASSERT(needleBindCompute, 358552);
OFFSET_ASSERT(needleBindCompute, header, 0);
OFFSET_ASSERT(needleBindCompute, slotCount, 14360);
OFFSET_ASSERT(needleBindCompute, slotData, 14364);
OFFSET_ASSERT(needleBindCompute, dirtyUniforms, 358512);
OFFSET_ASSERT(needleBindCompute, dirtyTextures, 358520);
OFFSET_ASSERT(needleBindCompute, dirtySamplers, 358528);
OFFSET_ASSERT(needleBindCompute, dirtyBuffers, 358536);
OFFSET_ASSERT(needleBindCompute, dirtyFlags, 358544);
OFFSET_ASSERT(needleBindCompute, slotMask, 358548);
OFFSET_ASSERT(needleBindCompute, slotMaskExt, 358550);

/// Size 0x57898.
typedef struct needleBindMaskCompute_tag
{
    u8 header[14360]; ///< 0x0
    s32 slotCount; ///< 0x3818
    u8 slotData[344184]; ///< 0x381C
    s16 slotMask; ///< 0x57894
    u8 slotMaskExt[2]; ///< 0x57896
} needleBindMaskCompute;
SIZE_ASSERT(needleBindMaskCompute, 358552);
OFFSET_ASSERT(needleBindMaskCompute, header, 0);
OFFSET_ASSERT(needleBindMaskCompute, slotCount, 14360);
OFFSET_ASSERT(needleBindMaskCompute, slotData, 14364);
OFFSET_ASSERT(needleBindMaskCompute, slotMask, 358548);
OFFSET_ASSERT(needleBindMaskCompute, slotMaskExt, 358550);

/// Size 0x3B870.
typedef struct needleBindMaskPixel_tag
{
    u8 header[14360]; ///< 0x0
    s32 slotCount; ///< 0x3818
    u8 slotData[229456]; ///< 0x381C
    s16 slotMask; ///< 0x3B86C
    u8 slotMaskExt[2]; ///< 0x3B86E
} needleBindMaskPixel;
SIZE_ASSERT(needleBindMaskPixel, 243824);
OFFSET_ASSERT(needleBindMaskPixel, header, 0);
OFFSET_ASSERT(needleBindMaskPixel, slotCount, 14360);
OFFSET_ASSERT(needleBindMaskPixel, slotData, 14364);
OFFSET_ASSERT(needleBindMaskPixel, slotMask, 243820);
OFFSET_ASSERT(needleBindMaskPixel, slotMaskExt, 243822);

/// Size 0x58.
typedef struct needleBindMaskResourcesCompute_tag
{
    u8 header[80]; ///< 0x0
    s64 pPasses; ///< 0x50
} needleBindMaskResourcesCompute;
SIZE_ASSERT(needleBindMaskResourcesCompute, 88);
OFFSET_ASSERT(needleBindMaskResourcesCompute, header, 0);
OFFSET_ASSERT(needleBindMaskResourcesCompute, pPasses, 80);

/// Size 0x58.
typedef struct needleBindMaskResourcesPixel_tag
{
    u8 header[80]; ///< 0x0
    s64 pPasses; ///< 0x50
} needleBindMaskResourcesPixel;
SIZE_ASSERT(needleBindMaskResourcesPixel, 88);
OFFSET_ASSERT(needleBindMaskResourcesPixel, header, 0);
OFFSET_ASSERT(needleBindMaskResourcesPixel, pPasses, 80);

/// Size 0x58.
typedef struct needleBindMaskResourcesVertex_tag
{
    u8 header[80]; ///< 0x0
    s64 pPasses; ///< 0x50
} needleBindMaskResourcesVertex;
SIZE_ASSERT(needleBindMaskResourcesVertex, 88);
OFFSET_ASSERT(needleBindMaskResourcesVertex, header, 0);
OFFSET_ASSERT(needleBindMaskResourcesVertex, pPasses, 80);

/// Size 0x28.
typedef struct needleBindMaskSourceCompute_tag
{
    u8 tables[32]; ///< 0x0
    s64 pTableIndex; ///< 0x20
} needleBindMaskSourceCompute;
SIZE_ASSERT(needleBindMaskSourceCompute, 40);
OFFSET_ASSERT(needleBindMaskSourceCompute, tables, 0);
OFFSET_ASSERT(needleBindMaskSourceCompute, pTableIndex, 32);

/// Size 0x28.
typedef struct needleBindMaskSourcePixel_tag
{
    u8 tables[32]; ///< 0x0
    s64 pTableIndex; ///< 0x20
} needleBindMaskSourcePixel;
SIZE_ASSERT(needleBindMaskSourcePixel, 40);
OFFSET_ASSERT(needleBindMaskSourcePixel, tables, 0);
OFFSET_ASSERT(needleBindMaskSourcePixel, pTableIndex, 32);

/// Size 0x28.
typedef struct needleBindMaskSourceVertex_tag
{
    u8 tables[32]; ///< 0x0
    s64 pTableIndex; ///< 0x20
} needleBindMaskSourceVertex;
SIZE_ASSERT(needleBindMaskSourceVertex, 40);
OFFSET_ASSERT(needleBindMaskSourceVertex, tables, 0);
OFFSET_ASSERT(needleBindMaskSourceVertex, pTableIndex, 32);

/// Size 0x1F848.
typedef struct needleBindMaskVertex_tag
{
    u8 header[14360]; ///< 0x0
    s32 slotCount; ///< 0x3818
    u8 slotData[114728]; ///< 0x381C
    s16 slotMask; ///< 0x1F844
    u8 slotMaskExt[2]; ///< 0x1F846
} needleBindMaskVertex;
SIZE_ASSERT(needleBindMaskVertex, 129096);
OFFSET_ASSERT(needleBindMaskVertex, header, 0);
OFFSET_ASSERT(needleBindMaskVertex, slotCount, 14360);
OFFSET_ASSERT(needleBindMaskVertex, slotData, 14364);
OFFSET_ASSERT(needleBindMaskVertex, slotMask, 129092);
OFFSET_ASSERT(needleBindMaskVertex, slotMaskExt, 129094);

/// Size 0x18.
typedef struct needleBindOutputCompute_tag
{
    u8 header[16]; ///< 0x0
    s64 count; ///< 0x10
} needleBindOutputCompute;
SIZE_ASSERT(needleBindOutputCompute, 24);
OFFSET_ASSERT(needleBindOutputCompute, header, 0);
OFFSET_ASSERT(needleBindOutputCompute, count, 16);

/// Size 0x18.
typedef struct needleBindOutputPixel_tag
{
    u8 header[16]; ///< 0x0
    s64 count; ///< 0x10
} needleBindOutputPixel;
SIZE_ASSERT(needleBindOutputPixel, 24);
OFFSET_ASSERT(needleBindOutputPixel, header, 0);
OFFSET_ASSERT(needleBindOutputPixel, count, 16);

/// Size 0x18.
typedef struct needleBindOutputVertex_tag
{
    u8 header[16]; ///< 0x0
    s64 count; ///< 0x10
} needleBindOutputVertex;
SIZE_ASSERT(needleBindOutputVertex, 24);
OFFSET_ASSERT(needleBindOutputVertex, header, 0);
OFFSET_ASSERT(needleBindOutputVertex, count, 16);

/// Size 0x3B870.
typedef struct needleBindPixel_tag
{
    u8 header[14360]; ///< 0x0
    s32 slotCount; ///< 0x3818
    u8 slotData[229420]; ///< 0x381C
    s64 dirtyUniforms; ///< 0x3B848
    s64 dirtyTextures; ///< 0x3B850
    s64 dirtySamplers; ///< 0x3B858
    s64 dirtyBuffers; ///< 0x3B860
    s32 dirtyFlags; ///< 0x3B868
    s16 slotMask; ///< 0x3B86C
    u8 slotMaskExt[2]; ///< 0x3B86E
} needleBindPixel;
SIZE_ASSERT(needleBindPixel, 243824);
OFFSET_ASSERT(needleBindPixel, header, 0);
OFFSET_ASSERT(needleBindPixel, slotCount, 14360);
OFFSET_ASSERT(needleBindPixel, slotData, 14364);
OFFSET_ASSERT(needleBindPixel, dirtyUniforms, 243784);
OFFSET_ASSERT(needleBindPixel, dirtyTextures, 243792);
OFFSET_ASSERT(needleBindPixel, dirtySamplers, 243800);
OFFSET_ASSERT(needleBindPixel, dirtyBuffers, 243808);
OFFSET_ASSERT(needleBindPixel, dirtyFlags, 243816);
OFFSET_ASSERT(needleBindPixel, slotMask, 243820);
OFFSET_ASSERT(needleBindPixel, slotMaskExt, 243822);

/// Size 0x58.
typedef struct needleBindResources_tag
{
    u8 header[40]; ///< 0x0
    s64 pUniformTable; ///< 0x28
    u8 pTextureTable[8]; ///< 0x30
    s64 pResourceTable; ///< 0x38
    u8 pSamplerTable[16]; ///< 0x40
    s64 pPasses; ///< 0x50
} needleBindResources;
SIZE_ASSERT(needleBindResources, 88);
OFFSET_ASSERT(needleBindResources, header, 0);
OFFSET_ASSERT(needleBindResources, pUniformTable, 40);
OFFSET_ASSERT(needleBindResources, pTextureTable, 48);
OFFSET_ASSERT(needleBindResources, pResourceTable, 56);
OFFSET_ASSERT(needleBindResources, pSamplerTable, 64);
OFFSET_ASSERT(needleBindResources, pPasses, 80);

/// Size 0x18.
typedef struct needleBindSamplerDesc_tag
{
    u8 pData[16]; ///< 0x0
    s32 count; ///< 0x10
    u8 offset[4]; ///< 0x14
} needleBindSamplerDesc;
SIZE_ASSERT(needleBindSamplerDesc, 24);
OFFSET_ASSERT(needleBindSamplerDesc, pData, 0);
OFFSET_ASSERT(needleBindSamplerDesc, count, 16);
OFFSET_ASSERT(needleBindSamplerDesc, offset, 20);

/// Size 0x18.
typedef struct needleBindSamplerDst_tag
{
    u8 pData[16]; ///< 0x0
    s64 count; ///< 0x10
} needleBindSamplerDst;
SIZE_ASSERT(needleBindSamplerDst, 24);
OFFSET_ASSERT(needleBindSamplerDst, pData, 0);
OFFSET_ASSERT(needleBindSamplerDst, count, 16);

/// Size 0x1C008.
typedef struct needleBindSamplerState_tag
{
    u8 header[114688]; ///< 0x0
    s16 textureMask; ///< 0x1C000
    u8 samplerMask[6]; ///< 0x1C002
} needleBindSamplerState;
SIZE_ASSERT(needleBindSamplerState, 114696);
OFFSET_ASSERT(needleBindSamplerState, header, 0);
OFFSET_ASSERT(needleBindSamplerState, textureMask, 114688);
OFFSET_ASSERT(needleBindSamplerState, samplerMask, 114690);

/// Size 0x28.
typedef struct needleBindSourceCompute_tag
{
    u8 tables[32]; ///< 0x0
    s64 pTableIndex; ///< 0x20
} needleBindSourceCompute;
SIZE_ASSERT(needleBindSourceCompute, 40);
OFFSET_ASSERT(needleBindSourceCompute, tables, 0);
OFFSET_ASSERT(needleBindSourceCompute, pTableIndex, 32);

/// Size 0x28.
typedef struct needleBindSourcePixel_tag
{
    u8 tables[32]; ///< 0x0
    s64 pTableIndex; ///< 0x20
} needleBindSourcePixel;
SIZE_ASSERT(needleBindSourcePixel, 40);
OFFSET_ASSERT(needleBindSourcePixel, tables, 0);
OFFSET_ASSERT(needleBindSourcePixel, pTableIndex, 32);

/// Size 0x28.
typedef struct needleBindSourceVertex_tag
{
    u8 tables[32]; ///< 0x0
    s64 pTableIndex; ///< 0x20
} needleBindSourceVertex;
SIZE_ASSERT(needleBindSourceVertex, 40);
OFFSET_ASSERT(needleBindSourceVertex, tables, 0);
OFFSET_ASSERT(needleBindSourceVertex, pTableIndex, 32);

/// Size 0x8.
typedef struct needleBindStateRef_tag
{
    s64 pVtable; ///< 0x0
} needleBindStateRef;
SIZE_ASSERT(needleBindStateRef, 8);
OFFSET_ASSERT(needleBindStateRef, pVtable, 0);

/// Size 0x1D0.
typedef struct needleBindState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pPixelShader; ///< 0x10
    u8 unk18[432]; ///< 0x18
    s64 pBoundShader; ///< 0x1C8
} needleBindState;
SIZE_ASSERT(needleBindState, 464);
OFFSET_ASSERT(needleBindState, unk0, 0);
OFFSET_ASSERT(needleBindState, pPixelShader, 16);
OFFSET_ASSERT(needleBindState, unk18, 24);
OFFSET_ASSERT(needleBindState, pBoundShader, 456);

/// Size 0x18.
typedef struct needleBindTextureDesc_tag
{
    u8 pData[16]; ///< 0x0
    s32 count; ///< 0x10
    u8 offset[4]; ///< 0x14
} needleBindTextureDesc;
SIZE_ASSERT(needleBindTextureDesc, 24);
OFFSET_ASSERT(needleBindTextureDesc, pData, 0);
OFFSET_ASSERT(needleBindTextureDesc, count, 16);
OFFSET_ASSERT(needleBindTextureDesc, offset, 20);

/// Size 0x18.
typedef struct needleBindTextureDst_tag
{
    u8 pData[16]; ///< 0x0
    s64 count; ///< 0x10
} needleBindTextureDst;
SIZE_ASSERT(needleBindTextureDst, 24);
OFFSET_ASSERT(needleBindTextureDst, pData, 0);
OFFSET_ASSERT(needleBindTextureDst, count, 16);

/// Size 0x1C008.
typedef struct needleBindTextureState_tag
{
    u8 header[114688]; ///< 0x0
    s16 textureMask; ///< 0x1C000
    u8 samplerMask[6]; ///< 0x1C002
} needleBindTextureState;
SIZE_ASSERT(needleBindTextureState, 114696);
OFFSET_ASSERT(needleBindTextureState, header, 0);
OFFSET_ASSERT(needleBindTextureState, textureMask, 114688);
OFFSET_ASSERT(needleBindTextureState, samplerMask, 114690);

/// Size 0x18.
typedef struct needleBindUniformDst_tag
{
    u8 pData[16]; ///< 0x0
    s64 count; ///< 0x10
} needleBindUniformDst;
SIZE_ASSERT(needleBindUniformDst, 24);
OFFSET_ASSERT(needleBindUniformDst, pData, 0);
OFFSET_ASSERT(needleBindUniformDst, count, 16);

/// Size 0x1C008.
typedef struct needleBindUniformState_tag
{
    u8 header[114688]; ///< 0x0
    s16 uniformMask; ///< 0x1C000
    s16 textureMask; ///< 0x1C002
    u8 samplerMask[4]; ///< 0x1C004
} needleBindUniformState;
SIZE_ASSERT(needleBindUniformState, 114696);
OFFSET_ASSERT(needleBindUniformState, header, 0);
OFFSET_ASSERT(needleBindUniformState, uniformMask, 114688);
OFFSET_ASSERT(needleBindUniformState, textureMask, 114690);
OFFSET_ASSERT(needleBindUniformState, samplerMask, 114692);

/// Size 0x1F848.
typedef struct needleBindVertex_tag
{
    u8 header[14360]; ///< 0x0
    s32 slotCount; ///< 0x3818
    u8 slotData[114692]; ///< 0x381C
    s64 dirtyUniforms; ///< 0x1F820
    s64 dirtyTextures; ///< 0x1F828
    s64 dirtySamplers; ///< 0x1F830
    s64 dirtyBuffers; ///< 0x1F838
    s32 dirtyFlags; ///< 0x1F840
    s16 slotMask; ///< 0x1F844
    u8 slotMaskExt[2]; ///< 0x1F846
} needleBindVertex;
SIZE_ASSERT(needleBindVertex, 129096);
OFFSET_ASSERT(needleBindVertex, header, 0);
OFFSET_ASSERT(needleBindVertex, slotCount, 14360);
OFFSET_ASSERT(needleBindVertex, slotData, 14364);
OFFSET_ASSERT(needleBindVertex, dirtyUniforms, 129056);
OFFSET_ASSERT(needleBindVertex, dirtyTextures, 129064);
OFFSET_ASSERT(needleBindVertex, dirtySamplers, 129072);
OFFSET_ASSERT(needleBindVertex, dirtyBuffers, 129080);
OFFSET_ASSERT(needleBindVertex, dirtyFlags, 129088);
OFFSET_ASSERT(needleBindVertex, slotMask, 129092);
OFFSET_ASSERT(needleBindVertex, slotMaskExt, 129094);

/// Size 0x130.
typedef struct needleBlendStateKey_tag
{
    needleBlendStateKey *pNext; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pState; ///< 0x18
    u8 desc[264]; ///< 0x20
    s32 hash; ///< 0x128
    s32 isUsed; ///< 0x12C
} needleBlendStateKey;
SIZE_ASSERT(needleBlendStateKey, 304);
OFFSET_ASSERT(needleBlendStateKey, pNext, 0);
OFFSET_ASSERT(needleBlendStateKey, unk8, 8);
OFFSET_ASSERT(needleBlendStateKey, pState, 24);
OFFSET_ASSERT(needleBlendStateKey, desc, 32);
OFFSET_ASSERT(needleBlendStateKey, hash, 296);
OFFSET_ASSERT(needleBlendStateKey, isUsed, 300);

/// Size 0x10.
typedef struct needleBlobRef_tag
{
    u8 pData[8]; ///< 0x0
    s64 pInfo; ///< 0x8
} needleBlobRef;
SIZE_ASSERT(needleBlobRef, 16);
OFFSET_ASSERT(needleBlobRef, pData, 0);
OFFSET_ASSERT(needleBlobRef, pInfo, 8);

/// Size 0x10.
typedef struct needleCommandBuffer_tag
{
    s64 keyValue; ///< 0x0
    s64 pBase; ///< 0x8
} needleCommandBuffer;
SIZE_ASSERT(needleCommandBuffer, 16);
OFFSET_ASSERT(needleCommandBuffer, keyValue, 0);
OFFSET_ASSERT(needleCommandBuffer, pBase, 8);

/// Size 0x3810.
typedef struct needleComputeCommandList_tag
{
    u8 commandData[14344]; ///< 0x0
    s32 commandCount; ///< 0x3808
    u8 commandSize[4]; ///< 0x380C
} needleComputeCommandList;
SIZE_ASSERT(needleComputeCommandList, 14352);
OFFSET_ASSERT(needleComputeCommandList, commandData, 0);
OFFSET_ASSERT(needleComputeCommandList, commandCount, 14344);
OFFSET_ASSERT(needleComputeCommandList, commandSize, 14348);

/// Size 0x28.
typedef struct needleComputeResourceTable_tag
{
    u8 pTables[32]; ///< 0x0
    s64 pSlotMap; ///< 0x20
} needleComputeResourceTable;
SIZE_ASSERT(needleComputeResourceTable, 40);
OFFSET_ASSERT(needleComputeResourceTable, pTables, 0);
OFFSET_ASSERT(needleComputeResourceTable, pSlotMap, 32);

/// Size 0x18.
typedef struct needleCreateContext_tag
{
    u8 header[16]; ///< 0x0
    s64 pDevice; ///< 0x10
} needleCreateContext;
SIZE_ASSERT(needleCreateContext, 24);
OFFSET_ASSERT(needleCreateContext, header, 0);
OFFSET_ASSERT(needleCreateContext, pDevice, 16);

/// Size 0x18.
typedef struct needleDrawArgsCompute_tag
{
    u8 pOwner[16]; ///< 0x0
    s64 pBlock; ///< 0x10
} needleDrawArgsCompute;
SIZE_ASSERT(needleDrawArgsCompute, 24);
OFFSET_ASSERT(needleDrawArgsCompute, pOwner, 0);
OFFSET_ASSERT(needleDrawArgsCompute, pBlock, 16);

/// Size 0x18.
typedef struct needleDrawArgsPixel_tag
{
    u8 pOwner[16]; ///< 0x0
    s64 pBlock; ///< 0x10
} needleDrawArgsPixel;
SIZE_ASSERT(needleDrawArgsPixel, 24);
OFFSET_ASSERT(needleDrawArgsPixel, pOwner, 0);
OFFSET_ASSERT(needleDrawArgsPixel, pBlock, 16);

/// Size 0x18.
typedef struct needleDrawArgsVertex_tag
{
    u8 pOwner[16]; ///< 0x0
    s64 pBlock; ///< 0x10
} needleDrawArgsVertex;
SIZE_ASSERT(needleDrawArgsVertex, 24);
OFFSET_ASSERT(needleDrawArgsVertex, pOwner, 0);
OFFSET_ASSERT(needleDrawArgsVertex, pBlock, 16);

/// Size 0x58.
typedef struct needleDrawResourceSet_tag
{
    u8 pDevice[40]; ///< 0x0
    s64 pResourceEntries; ///< 0x28
    u8 resourceEntryCount[32]; ///< 0x30
    s64 pStageTable; ///< 0x50
} needleDrawResourceSet;
SIZE_ASSERT(needleDrawResourceSet, 88);
OFFSET_ASSERT(needleDrawResourceSet, pDevice, 0);
OFFSET_ASSERT(needleDrawResourceSet, pResourceEntries, 40);
OFFSET_ASSERT(needleDrawResourceSet, resourceEntryCount, 48);
OFFSET_ASSERT(needleDrawResourceSet, pStageTable, 80);

/// Size 0x3820.
typedef struct needleDrawStateCache_tag
{
    u8 unk0[14352]; ///< 0x0
    s64 pPendingCommand; ///< 0x3810
    s32 pendingCount; ///< 0x3818
    u8 unk381c[4]; ///< 0x381C
} needleDrawStateCache;
SIZE_ASSERT(needleDrawStateCache, 14368);
OFFSET_ASSERT(needleDrawStateCache, unk0, 0);
OFFSET_ASSERT(needleDrawStateCache, pPendingCommand, 14352);
OFFSET_ASSERT(needleDrawStateCache, pendingCount, 14360);
OFFSET_ASSERT(needleDrawStateCache, unk381c, 14364);

/// Size 0x368.
typedef struct needleDrawStateImpl_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pComputeShader; ///< 0x10
    u8 unk18[840]; ///< 0x18
    s64 pCurrent; ///< 0x360
} needleDrawStateImpl;
SIZE_ASSERT(needleDrawStateImpl, 872);
OFFSET_ASSERT(needleDrawStateImpl, unk0, 0);
OFFSET_ASSERT(needleDrawStateImpl, pComputeShader, 16);
OFFSET_ASSERT(needleDrawStateImpl, unk18, 24);
OFFSET_ASSERT(needleDrawStateImpl, pCurrent, 864);

/// Size 0x8.
typedef struct needleDrawStateRef_tag
{
    s64 pVtable; ///< 0x0
} needleDrawStateRef;
SIZE_ASSERT(needleDrawStateRef, 8);
OFFSET_ASSERT(needleDrawStateRef, pVtable, 0);

/// Size 0x18.
typedef struct needleHandleArrayKey_tag
{
    u8 keyData[16]; ///< 0x0
    s32 flags; ///< 0x10
    u8 unk14[4]; ///< 0x14
} needleHandleArrayKey;
SIZE_ASSERT(needleHandleArrayKey, 24);
OFFSET_ASSERT(needleHandleArrayKey, keyData, 0);
OFFSET_ASSERT(needleHandleArrayKey, flags, 16);
OFFSET_ASSERT(needleHandleArrayKey, unk14, 20);

/// Size 0x8.
typedef struct needleItemHandle_tag
{
    s64 vtable; ///< 0x0
} needleItemHandle;
SIZE_ASSERT(needleItemHandle, 8);
OFFSET_ASSERT(needleItemHandle, vtable, 0);

/// Size 0x58.
typedef struct needleItemRef_tag
{
    u8 unk0[8]; ///< 0x0
    s32 state; ///< 0x8
    u8 unkc[24]; ///< 0xC
    s32 kind; ///< 0x24
    u8 unk28[24]; ///< 0x28
    u32 id; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 pItem; ///< 0x48
    s32 index; ///< 0x50
    u8 unk54[4]; ///< 0x54
} needleItemRef;
SIZE_ASSERT(needleItemRef, 88);
OFFSET_ASSERT(needleItemRef, unk0, 0);
OFFSET_ASSERT(needleItemRef, state, 8);
OFFSET_ASSERT(needleItemRef, unkc, 12);
OFFSET_ASSERT(needleItemRef, kind, 36);
OFFSET_ASSERT(needleItemRef, unk28, 40);
OFFSET_ASSERT(needleItemRef, id, 64);
OFFSET_ASSERT(needleItemRef, unk44, 68);
OFFSET_ASSERT(needleItemRef, pItem, 72);
OFFSET_ASSERT(needleItemRef, index, 80);
OFFSET_ASSERT(needleItemRef, unk54, 84);

/// Size 0x3810.
typedef struct needlePixelCommandList_tag
{
    u8 commandData[14344]; ///< 0x0
    s32 commandCount; ///< 0x3808
    u8 commandSize[4]; ///< 0x380C
} needlePixelCommandList;
SIZE_ASSERT(needlePixelCommandList, 14352);
OFFSET_ASSERT(needlePixelCommandList, commandData, 0);
OFFSET_ASSERT(needlePixelCommandList, commandCount, 14344);
OFFSET_ASSERT(needlePixelCommandList, commandSize, 14348);

/// Size 0x28.
typedef struct needlePixelResourceTable_tag
{
    u8 pTables[32]; ///< 0x0
    s64 pSlotMap; ///< 0x20
} needlePixelResourceTable;
SIZE_ASSERT(needlePixelResourceTable, 40);
OFFSET_ASSERT(needlePixelResourceTable, pTables, 0);
OFFSET_ASSERT(needlePixelResourceTable, pSlotMap, 32);

/// Size 0xB8.
typedef struct needleSamplerStateKey_tag
{
    needleSamplerStateKey *pNext; ///< 0x0
    s64 flags; ///< 0x8
    s64 borderColor; ///< 0x10
    s64 pState; ///< 0x18
    s64 minFilter; ///< 0x20
    s64 magFilter; ///< 0x28
    s64 mipFilter; ///< 0x30
    s64 addrModeU; ///< 0x38
    s64 addrModeV; ///< 0x40
    s64 addrModeW; ///< 0x48
    s64 lodRange; ///< 0x50
    s64 anisoEnable; ///< 0x58
    u8 unk60[64]; ///< 0x60
    s32 unka0; ///< 0xA0
    u8 unka4[4]; ///< 0xA4
    s32 unka8; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s32 unkb0; ///< 0xB0
    u8 unkb4[4]; ///< 0xB4
} needleSamplerStateKey;
SIZE_ASSERT(needleSamplerStateKey, 184);
OFFSET_ASSERT(needleSamplerStateKey, pNext, 0);
OFFSET_ASSERT(needleSamplerStateKey, flags, 8);
OFFSET_ASSERT(needleSamplerStateKey, borderColor, 16);
OFFSET_ASSERT(needleSamplerStateKey, pState, 24);
OFFSET_ASSERT(needleSamplerStateKey, minFilter, 32);
OFFSET_ASSERT(needleSamplerStateKey, magFilter, 40);
OFFSET_ASSERT(needleSamplerStateKey, mipFilter, 48);
OFFSET_ASSERT(needleSamplerStateKey, addrModeU, 56);
OFFSET_ASSERT(needleSamplerStateKey, addrModeV, 64);
OFFSET_ASSERT(needleSamplerStateKey, addrModeW, 72);
OFFSET_ASSERT(needleSamplerStateKey, lodRange, 80);
OFFSET_ASSERT(needleSamplerStateKey, anisoEnable, 88);
OFFSET_ASSERT(needleSamplerStateKey, unk60, 96);
OFFSET_ASSERT(needleSamplerStateKey, unka0, 160);
OFFSET_ASSERT(needleSamplerStateKey, unka4, 164);
OFFSET_ASSERT(needleSamplerStateKey, unka8, 168);
OFFSET_ASSERT(needleSamplerStateKey, unkac, 172);
OFFSET_ASSERT(needleSamplerStateKey, unkb0, 176);
OFFSET_ASSERT(needleSamplerStateKey, unkb4, 180);

/// Size 0x10.
typedef struct needleShaderProgramKey_tag
{
    s64 hash; ///< 0x0
    s64 pProgram; ///< 0x8
} needleShaderProgramKey;
SIZE_ASSERT(needleShaderProgramKey, 16);
OFFSET_ASSERT(needleShaderProgramKey, hash, 0);
OFFSET_ASSERT(needleShaderProgramKey, pProgram, 8);

/// Size 0x8.
typedef struct needleSlotCounts_tag
{
    u8 bufferCount[1]; ///< 0x0
    u8 viewCount; ///< 0x1
    u8 samplerCount; ///< 0x2
    u8 extraCount[5]; ///< 0x3
} needleSlotCounts;
SIZE_ASSERT(needleSlotCounts, 8);
OFFSET_ASSERT(needleSlotCounts, bufferCount, 0);
OFFSET_ASSERT(needleSlotCounts, viewCount, 1);
OFFSET_ASSERT(needleSlotCounts, samplerCount, 2);
OFFSET_ASSERT(needleSlotCounts, extraCount, 3);

/// Size 0xB0.
typedef struct needleStageBindState_tag
{
    s64 pViewCache; ///< 0x0
    u8 pSlotValues[152]; ///< 0x8
    s32 samplerMask; ///< 0xA0
    s32 viewMask; ///< 0xA4
    s32 bufferMask; ///< 0xA8
    u8 dirtyMask[4]; ///< 0xAC
} needleStageBindState;
SIZE_ASSERT(needleStageBindState, 176);
OFFSET_ASSERT(needleStageBindState, pViewCache, 0);
OFFSET_ASSERT(needleStageBindState, pSlotValues, 8);
OFFSET_ASSERT(needleStageBindState, samplerMask, 160);
OFFSET_ASSERT(needleStageBindState, viewMask, 164);
OFFSET_ASSERT(needleStageBindState, bufferMask, 168);
OFFSET_ASSERT(needleStageBindState, dirtyMask, 172);

/// Size 0xB0.
typedef struct needleStageBindingSet_tag
{
    s64 pViewCache; ///< 0x0
    u8 pSlotValues[8]; ///< 0x8
    s64 pBindingTable; ///< 0x10
    u8 pPrevSlotValues[136]; ///< 0x18
    s32 samplerMask; ///< 0xA0
    s32 viewMask; ///< 0xA4
    s32 bufferMask; ///< 0xA8
    u8 dirtyMask[4]; ///< 0xAC
} needleStageBindingSet;
SIZE_ASSERT(needleStageBindingSet, 176);
OFFSET_ASSERT(needleStageBindingSet, pViewCache, 0);
OFFSET_ASSERT(needleStageBindingSet, pSlotValues, 8);
OFFSET_ASSERT(needleStageBindingSet, pBindingTable, 16);
OFFSET_ASSERT(needleStageBindingSet, pPrevSlotValues, 24);
OFFSET_ASSERT(needleStageBindingSet, samplerMask, 160);
OFFSET_ASSERT(needleStageBindingSet, viewMask, 164);
OFFSET_ASSERT(needleStageBindingSet, bufferMask, 168);
OFFSET_ASSERT(needleStageBindingSet, dirtyMask, 172);

/// Size 0x28.
typedef struct needleStageSlotArgs_tag
{
    u8 pResources[32]; ///< 0x0
    s64 pSlotMap; ///< 0x20
} needleStageSlotArgs;
SIZE_ASSERT(needleStageSlotArgs, 40);
OFFSET_ASSERT(needleStageSlotArgs, pResources, 0);
OFFSET_ASSERT(needleStageSlotArgs, pSlotMap, 32);

/// Size 0x10.
typedef struct needleStateKeyDst_tag
{
    s64 bitsLow; ///< 0x0
    s64 bitsHigh; ///< 0x8
} needleStateKeyDst;
SIZE_ASSERT(needleStateKeyDst, 16);
OFFSET_ASSERT(needleStateKeyDst, bitsLow, 0);
OFFSET_ASSERT(needleStateKeyDst, bitsHigh, 8);

/// Size 0x10.
typedef struct needleStateKeyMask_tag
{
    u8 maskBits[8]; ///< 0x0
    s64 maskExtra; ///< 0x8
} needleStateKeyMask;
SIZE_ASSERT(needleStateKeyMask, 16);
OFFSET_ASSERT(needleStateKeyMask, maskBits, 0);
OFFSET_ASSERT(needleStateKeyMask, maskExtra, 8);

/// Size 0x10.
typedef struct needleStateKeyNew_tag
{
    u8 unk0[8]; ///< 0x0
    s64 bitsHigh; ///< 0x8
} needleStateKeyNew;
SIZE_ASSERT(needleStateKeyNew, 16);
OFFSET_ASSERT(needleStateKeyNew, unk0, 0);
OFFSET_ASSERT(needleStateKeyNew, bitsHigh, 8);

/// Size 0x10.
typedef struct needleStateKeyPass_tag
{
    u8 stateBits[8]; ///< 0x0
    s64 stateExtra; ///< 0x8
} needleStateKeyPass;
SIZE_ASSERT(needleStateKeyPass, 16);
OFFSET_ASSERT(needleStateKeyPass, stateBits, 0);
OFFSET_ASSERT(needleStateKeyPass, stateExtra, 8);

/// Size 0x10.
typedef struct needleStateKeySrc_tag
{
    u8 stateBits[8]; ///< 0x0
    s64 stateExtra; ///< 0x8
} needleStateKeySrc;
SIZE_ASSERT(needleStateKeySrc, 16);
OFFSET_ASSERT(needleStateKeySrc, stateBits, 0);
OFFSET_ASSERT(needleStateKeySrc, stateExtra, 8);

/// Size 0x10.
typedef struct needleStateKey_tag
{
    u8 stateBits[8]; ///< 0x0
    s64 stateExtra; ///< 0x8
} needleStateKey;
SIZE_ASSERT(needleStateKey, 16);
OFFSET_ASSERT(needleStateKey, stateBits, 0);
OFFSET_ASSERT(needleStateKey, stateExtra, 8);

/// Size 0x3810.
typedef struct needleVertexCommandList_tag
{
    u8 commandData[14344]; ///< 0x0
    s32 commandCount; ///< 0x3808
    u8 commandSize[4]; ///< 0x380C
} needleVertexCommandList;
SIZE_ASSERT(needleVertexCommandList, 14352);
OFFSET_ASSERT(needleVertexCommandList, commandData, 0);
OFFSET_ASSERT(needleVertexCommandList, commandCount, 14344);
OFFSET_ASSERT(needleVertexCommandList, commandSize, 14348);

/// Size 0x28.
typedef struct needleVertexResourceTable_tag
{
    u8 pTables[32]; ///< 0x0
    s64 pSlotMap; ///< 0x20
} needleVertexResourceTable;
SIZE_ASSERT(needleVertexResourceTable, 40);
OFFSET_ASSERT(needleVertexResourceTable, pTables, 0);
OFFSET_ASSERT(needleVertexResourceTable, pSlotMap, 32);

/// Size 0x1020.
typedef struct needleViewCache_tag
{
    u8 cacheData[4120]; ///< 0x0
    u8 cacheFlags; ///< 0x1018
    u8 cacheState[7]; ///< 0x1019
} needleViewCache;
SIZE_ASSERT(needleViewCache, 4128);
OFFSET_ASSERT(needleViewCache, cacheData, 0);
OFFSET_ASSERT(needleViewCache, cacheFlags, 4120);
OFFSET_ASSERT(needleViewCache, cacheState, 4121);

/// Size 0x68.
typedef struct needleViewDescEntry_tag
{
    s32 pResource; ///< 0x0
    s32 format; ///< 0x4
    s32 firstElement; ///< 0x8
    s32 elementCount; ///< 0xC
    s32 firstMip; ///< 0x10
    s32 mipCount; ///< 0x14
    u8 firstSlice[4]; ///< 0x18
    f32 sliceCount; ///< 0x1C
    s32 dimension; ///< 0x20
    u8 flags[60]; ///< 0x24
    u8 typeId; ///< 0x60
    u8 usageId[7]; ///< 0x61
} needleViewDescEntry;
SIZE_ASSERT(needleViewDescEntry, 104);
OFFSET_ASSERT(needleViewDescEntry, pResource, 0);
OFFSET_ASSERT(needleViewDescEntry, format, 4);
OFFSET_ASSERT(needleViewDescEntry, firstElement, 8);
OFFSET_ASSERT(needleViewDescEntry, elementCount, 12);
OFFSET_ASSERT(needleViewDescEntry, firstMip, 16);
OFFSET_ASSERT(needleViewDescEntry, mipCount, 20);
OFFSET_ASSERT(needleViewDescEntry, firstSlice, 24);
OFFSET_ASSERT(needleViewDescEntry, sliceCount, 28);
OFFSET_ASSERT(needleViewDescEntry, dimension, 32);
OFFSET_ASSERT(needleViewDescEntry, flags, 36);
OFFSET_ASSERT(needleViewDescEntry, typeId, 96);
OFFSET_ASSERT(needleViewDescEntry, usageId, 97);
