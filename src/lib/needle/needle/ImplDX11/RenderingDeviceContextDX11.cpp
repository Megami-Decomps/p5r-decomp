#include "include_asm.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceContextDX11.h"
#include "lib/needle/needle.h"
#include "lib/needle/needle/Rsdx11CoreCommon.h"
#include "lib/needle/needle/Stream.h"

INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1113QueryResourceEm);
INCLUDE_ASM(_ZNK2hh6needle8ImplDX1126RenderingDeviceContextDX1113QueryResourceEm);
#ifdef NON_MATCHING
// 4/14 words differ
hh::needle::ImplDX11::RenderingDeviceContextDX11::RenderingDeviceContextDX11()
{
    m_pBuffer = 0;
    m_pImpl = 0;
    m_pContext = 0;
    m_pObject = 0;
}

#else
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX11C1Ev);
#endif

INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX11D1Ev);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX11D0Ev);
INCLUDE_ASM(_ZN2hh6needle13BufferSetDataEPmll);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1125GetDynamicBufferAlignmentEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1121AllocateDynamicBufferEl);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1119ResizeDynamicBufferEm);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1117FreeDynamicBufferEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1117SetDynamicBuffersEPjlPiPljli);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1123AllocateTransientRegionEiiPm);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1127AllocateTransientRegionPairEjiiPmS3_);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1123AllocateTransientMemoryEljjPl);
INCLUDE_ASM(_ZN2hh6needle21AllocateVertexBuffersEP27needleDispatcherStaging_tagljjPl);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1113DrawTransientEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120DrawIndexedTransientEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120FlushTransientMemoryEv);
INCLUDE_ASM(_ZN2hh6needle22SetVertexBuffersDirectEP26needleAlignedAllocator_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1116DrawUserVerticesElii);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1123DrawUserIndexedVerticesEljlii);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1111DrawIndexedEjjj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120DrawIndexedInstancedEjjjjj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1121DrawInstancedIndirectEP28needleDrawIndirectBuffer_tagj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1128DrawIndexedInstancedIndirectEP35needleDrawIndexedIndirectBuffer_tagj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX114DrawEjj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1119GetDeviceCapabilityEi);
s64 hh::needle::ImplDX11::RenderingDeviceContextDX11::Dispatch(u32 groupsX, u32 groupsY, u32 groupsZ)
{
    RenderingDeviceContextImpl *pImpl = m_pImpl;
    hh::needle::ContextFlushState(&pImpl->receiver, reinterpret_cast<s64>(pImpl->pContext));
    s64 result = hh::needle::nxGfxContextDispatch(
        reinterpret_cast<needleGfxDeviceDispatch *>(pImpl->pContext), groupsX, groupsY, groupsZ);
    needleDrawStateCache *pDrawState = pImpl->receiver.pDrawState;
    if (pDrawState)
    {
        pDrawState->pPendingCommand = 0;
        pDrawState->pendingCount = 0;
    }
    pImpl->receiver.dirtyFlags = 0;
    return result;
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115GetNativeBufferEP28needleNativeBufferObject_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120SetVertexDeclarationEP33needleVertexDeclarationObject_taglili);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1116ResetShaderStateEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114GetDeviceStateEP23needleStateQueryOut_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1119GetDeviceStateTableEPPl);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110ApplyStateEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115ClearDirtyFlagsEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1116ApplyDeviceStateEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115ClearBoundStateEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115ResetBoundStateEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1116SetVertexBuffersEilj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetIndexBufferEPmj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1122SetVertexBuffersDirectEjPmS3_Plj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120SetPrimitiveTopologyEllc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1124SetConstantBuffersDirectEijPlS3_i);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1122SetRegularBufferDirectEjjPmS3_j);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX117GetImplEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110GetImplAltEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114ApplyBindStateEP22needleBindStateRef_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114ApplyDrawStateEP22needleDrawStateRef_tag);
void hh::needle::ImplDX11::RenderingDeviceContextDX11::OnReset()
{
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetBufferRangeEjjli);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115SetConstantDataElli);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1121SetConstantDataDirectElli);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1111SetFlagMaskEli);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX118SetRangeEll);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetScissorRectElP20needleRenderArea_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115SetViewportRectEllP20needleRenderArea_tag);
hh::needle::ImplDX11::RenderingDeviceContextDX11 *hh::needle::ImplDX11::RenderingDeviceContextDX11::SetCullMode(char bEnable)
{
    needleStateKeyReceiver *pReceiver = &m_pImpl->receiver;
    u64 oldKey = pReceiver->renderState.key;
    u64 newKey = (oldKey & 0xFFFFFC7FFFFFFFFF) | ((u64)((bEnable & 3) | 4) << 39);
    pReceiver->renderState.key = newKey;
    if (newKey != oldKey)
    {
        pReceiver->dirtyFlags |= 0x200000;
    }
    return this;
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1111SetFillModeEc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112SetDepthModeEc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112SetDepthFuncEc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetStencilModeEc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112SetBlendModeEc);
hh::needle::ImplDX11::RenderingDeviceContextDX11 *hh::needle::ImplDX11::RenderingDeviceContextDX11::SetAlphaMode(char bEnable)
{
    needleStateKeyReceiver *pReceiver = &m_pImpl->receiver;
    u64 oldKey = pReceiver->renderState.key;
    u64 newKey = (oldKey & 0xFFFFFFE1FFFFFFFF) | ((u64)((bEnable & 7) | 8) << 33);
    pReceiver->renderState.key = newKey;
    if (newKey != oldKey)
    {
        pReceiver->dirtyFlags |= 0x200000;
    }
    return this;
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetRenderStateEcchihcchcllccc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120SetDepthStencilStateEcchihcch);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1117SetColorWriteMaskEc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110SetBlendOpEcc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112SetBlendDescEP26needleBlendDescSetting_tagj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112SetWriteMaskEcccc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetWriteMaskExEccccccc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112ApplyBitMaskEcP21needleBitMaskPair_tag);
hh::needle::ImplDX11::RenderingDeviceContextDX11 *hh::needle::ImplDX11::RenderingDeviceContextDX11::GetBitMask(needleBitMask *pOut)
{
    needleStateKeyReceiver *pReceiver = &m_pImpl->receiver;
    s64 mask = pReceiver->bitMask.mask;
    s64 bits = pReceiver->bitMask.bits;
    pOut->mask = mask;
    pOut->bits = bits;
    return this;
}
hh::needle::ImplDX11::RenderingDeviceContextDX11 *hh::needle::ImplDX11::RenderingDeviceContextDX11::GetRenderState(needleRenderStateOutPair *pOut)
{
    needleStateKeyReceiver *pReceiver = &m_pImpl->receiver;
    u64 key = pReceiver->renderState.key;
    u64 value = pReceiver->renderState.value;
    pOut->key = key;
    pOut->value = value;
    return this;
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1118SetShaderResourcesEPj);
INCLUDE_ASM(_ZN2hh6needle19RenderingDispatcher16GetPipelineStateEP22needleSortRecord80_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1111SetSamplersEP22needleResourceList_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120SetShaderResourcesExEPjP22needleResourceList_tag);
void hh::needle::ImplDX11::RenderingDeviceContextDX11::SetVertexBuffer(needleVertexBufferRef *pRef, u32 *pSlots)
{
    if (pRef)
    {
        RenderingDeviceContextImpl *pImpl = m_pImpl;
        needleVertexBufferObject *pObject = pRef->QueryResource(0x3056415531315844);
        if (pObject)
        {
            needleBufferInitDesc *pDesc = pObject->pDesc;
            hh::needle::ClearDepthStencilView(
                reinterpret_cast<needleVertexContext *>(pImpl->pContext), pDesc,
                reinterpret_cast<needleBufferSlots *>(pSlots));
        }
    }
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetIndexBufferEP24needleIndexBufferRef_tagPj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114SetInputLayoutEP24needleInputLayoutRef_tagP22needleInputElement_tagj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1120SetPrimitiveTopologyEP22needlePrimitiveRef_tagjh);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1116SetRenderTargetsEP19needleTargetRef_tagP19needleTargetSet_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX115FlushEv_0);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112DrawItemRefsEljPjljP20needleDrawParams_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX119DrawBatchEljlj);

s64 hh::needle::ImplDX11::RenderingDeviceContextDX11::IsReady()
{
    return 1;
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110BeginFrameEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX118EndFrameEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX117PresentEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX118IsActiveEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX119GetStatusEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110SetEntriesElj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110GetEntriesElj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110SetRecordsElj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110GetRecordsElj);
s64 hh::needle::ImplDX11::RenderingDeviceContextDX11::GetHandle()
{
    return 0;
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112CreateBitmapEiP24needleResourceReader_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX114SyncEm);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX116AcceptEP23needleAcceptVisitor_tag);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX116AttachEPl);
needleReceiverPool *hh::needle::ImplDX11::RenderingDeviceContextDX11::GetPool()
{
    return &m_pImpl->receiver.pool;
}
s64 hh::needle::ImplDX11::RenderingDeviceContextDX11::Find(s64 *pKey)
{
    needleFindKey *pFindKey = *reinterpret_cast<needleFindKey **>(pKey);
    return hh::needle::SetQueryCounter(reinterpret_cast<needleFindTarget *>(m_pImpl->pContext), pFindKey);
}
s64 hh::needle::ImplDX11::RenderingDeviceContextDX11::Remove(s64 *pKey)
{
    needleRemoveKey *pRemoveKey = *reinterpret_cast<needleRemoveKey **>(pKey);
    return hh::needle::CommandBufferEndQuery(reinterpret_cast<needleDevice11Context *>(m_pImpl->pContext), pRemoveKey);
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX114BindEPlc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX116IsIdleEl);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX114LoadEljjlc);
void hh::needle::ImplDX11::RenderingDeviceContextDX11::Clear()
{
}

INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX116SubmitEljP19needleDrawRange_tagPvjj);
needleReceiverParams *hh::needle::ImplDX11::RenderingDeviceContextDX11::GetParams()
{
    return &m_pImpl->receiver.params;
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1111GetCapacityEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX118ShutdownEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1114AcquireContextEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112EndRenderingEv);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115ReleaseResourceEP20needleReleaseArg_tag);
s64 hh::needle::ImplDX11::RenderingDeviceContextDX11::Flush()
{
    hh::needle::BeginExecuteCommandList(reinterpret_cast<needleRenderingDeviceContext *>(m_pImpl->pContext));
    return 1;
}
s64 hh::needle::ImplDX11::RenderingDeviceContextDX11::ResetEngine()
{
    hh::needle::ContextBeginCommandRecording(m_pImpl->pContext);
    return 1;
}
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110SetTextureEjjP24needleTextureBinding_tagc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112ClearTextureEjj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1110SetSamplerEjjP24needleSamplerBinding_tagc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1112ClearSamplerEjj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1113SetFloatParamEjjPfc);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX1115ClearFloatParamEjj);
INCLUDE_ASM(_ZN2hh6needle8ImplDX1126RenderingDeviceContextDX118GetLimitEv);
