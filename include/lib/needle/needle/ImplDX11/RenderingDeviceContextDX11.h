#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/DeviceObject.h"

namespace hh { namespace needle { namespace ImplDX11 { 
/// Size 0x30.
class RenderingDeviceContextDX11 : public hh::needle::DeviceObject
{
public:
    s64 m_pBuffer; ///< 0x10
    s64 m_pImpl; ///< 0x18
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

/// Size 0x8.
typedef struct needleReceiverParams_tag
{
    u8 unk0[8]; ///< 0x0
} needleReceiverParams;
SIZE_ASSERT(needleReceiverParams, 8);
OFFSET_ASSERT(needleReceiverParams, unk0, 0);

/// Size 0x20.
typedef struct needleReceiverPool_tag
{
    u8 unk0[32]; ///< 0x0
} needleReceiverPool;
SIZE_ASSERT(needleReceiverPool, 32);
OFFSET_ASSERT(needleReceiverPool, unk0, 0);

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

/// Size 0x10.
typedef struct needleRenderStateOutPair_tag
{
    u64 key; ///< 0x0
    u64 value; ///< 0x8
} needleRenderStateOutPair;
SIZE_ASSERT(needleRenderStateOutPair, 16);
OFFSET_ASSERT(needleRenderStateOutPair, key, 0);
OFFSET_ASSERT(needleRenderStateOutPair, value, 8);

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
};
SIZE_ASSERT(needleVertexBufferRef, 8);

/// Size 0x8.
typedef struct needleVertexDeclarationObject_tag
{
    s64 pVtbl; ///< 0x0
} needleVertexDeclarationObject;
SIZE_ASSERT(needleVertexDeclarationObject, 8);
OFFSET_ASSERT(needleVertexDeclarationObject, pVtbl, 0);

extern "C" {
extern u64 needleCapabilityIdTable[7] HIDDEN;
extern const char *needleStageSlotTable HIDDEN;
extern const char *needleDefaultNameFirst HIDDEN;
extern const char *needleDefaultNameSecond HIDDEN;
extern void *needleSetConstantBufferFn;
}

namespace hh { namespace needle { void BufferSetData(u64 *a1, s64 a2, s64 a3); } }
namespace hh { namespace needle { s64 AllocateVertexBuffers(needleDispatcherStaging *a0, s64 a1, u32 a2, u32 a3, s64 *a4); } }
namespace hh { namespace needle { s64 SetVertexBuffersDirect(needleAlignedAllocator *pAllocator); } }
