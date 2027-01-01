#include "include_asm.h"
#include "target/core/src/graphics/gfdRenderDevice.h"
#include "lib/needle/needle/ResourceArray.h"

s64 gfdRenderDevice::Flush()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Flush();
}

s64 gfdRenderDevice::Present()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Present();
}

INCLUDE_ASM(_ZN15gfdRenderDevice8SetLayerEl);
s64 gfdRenderDevice::Begin()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Begin();
}

s64 gfdRenderDevice::End()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->End();
}

s64 gfdRenderDevice::Reset()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Reset();
}

INCLUDE_ASM(_ZN15gfdRenderDevice7SetModeEl);
INCLUDE_ASM(_ZN15gfdRenderDevice9SetFilterEl);
s64 gfdRenderDevice::Lock()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Lock();
}

INCLUDE_ASM(_ZN15gfdRenderDevice10DrawSpriteElllljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice8DrawRectEjjl);
s64 gfdRenderDevice::Unlock()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Unlock();
}

INCLUDE_ASM(_ZN15gfdRenderDevice8DrawTextEjjjll);
s64 gfdRenderDevice::Wait()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Wait();
}

INCLUDE_ASM(_ZN15gfdRenderDevice8DrawLineEljjl);
s64 gfdRenderDevice::Sync()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Sync();
}

INCLUDE_ASM(_ZN15gfdRenderDevice8SetColorEljj);
INCLUDE_ASM(_ZN15gfdRenderDevice9DrawImageEljljj);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetBlendEjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice7SetClipEjjjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetAlphaElj);
INCLUDE_ASM(_ZN15gfdRenderDevice9SetOffsetEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice8SetScaleEjjj);
s64 gfdRenderDevice::SetDepth(long a0, u32 a1)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->SetDepth(a0, a1);
}

INCLUDE_ASM(_ZN15gfdRenderDevice8DrawMeshElljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice7SetFlagEj);
s64 gfdRenderDevice::Pause()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Pause();
}

s64 gfdRenderDevice::Attach(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Attach(a0);
}

s64 gfdRenderDevice::Detach(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Detach(a0);
}

s64 gfdRenderDevice::Resume()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Resume();
}

s64 gfdRenderDevice::Clear()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Clear();
}

s64 gfdRenderDevice::Commit()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Commit();
}

s64 gfdRenderDevice::Poll()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Poll();
}

s64 gfdRenderDevice::Close()
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Close();
}

INCLUDE_ASM(_ZN15gfdRenderDevice9SetBufferEjlj);
s64 gfdRenderDevice::Bind(long a0, u32 a1)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Bind(a0, a1);
}

s64 gfdRenderDevice::Unbind(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->Unbind(a0);
}

s64 gfdRenderDevice::PreviewGetState(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewGetState(a0);
}

s64 gfdRenderDevice::PreviewGetInfo(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewGetInfo(a0);
}

s64 gfdRenderDevice::PreviewGetSize(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewGetSize(a0);
}

s64 gfdRenderDevice::PreviewGetFormat(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewGetFormat(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewCreateTextureEjlllj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewBindTextureEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewSetViewportEjjllj);
INCLUDE_ASM(_ZN15gfdRenderDevice17PreviewSetScissorEjjllj);
INCLUDE_ASM(_ZN15gfdRenderDevice12PreviewClearEjjlj);
INCLUDE_ASM(_ZN15gfdRenderDevice11PreviewDrawEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewDrawIndexedEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetEnableElc);
INCLUDE_ASM(_ZN15gfdRenderDevice15PreviewSetBlendEll);
INCLUDE_ASM(_ZN15gfdRenderDevice15PreviewSetDepthEll);
INCLUDE_ASM(_ZN15gfdRenderDevice17PreviewSetStencilElll);
INCLUDE_ASM(_ZN15gfdRenderDevice14PreviewSetCullEj);
INCLUDE_ASM(_ZN15gfdRenderDevice14PreviewSetFillEj);
INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetDepthWriteEc);
INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetColorWriteEc);
INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetAlphaWriteEc);
INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetDitherEc);
INCLUDE_ASM(_ZN15gfdRenderDevice19PreviewSetPrimitiveEj);
INCLUDE_ASM(_ZN15gfdRenderDevice18PreviewSetPipelineEcjjjjjjlllllll);
INCLUDE_ASM(_ZN15gfdRenderDevice17PreviewSetSamplerEcjjjjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice19PreviewSetAlphaTestEc);
INCLUDE_ASM(_ZN15gfdRenderDevice14PreviewSetMaskEcc);
s64 gfdRenderDevice::PreviewSetDepthRange(long a0, u32 a1)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewSetDepthRange(a0, a1);
}

INCLUDE_ASM(_ZN15gfdRenderDevice20PreviewSetBlendStateEcjjj);
INCLUDE_ASM(_ZN15gfdRenderDevice21PreviewSetRasterStateEcjjjjjj);
s64 gfdRenderDevice::PreviewSetConstant(long a0, u32 a1)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewSetConstant(a0, a1);
}

s64 gfdRenderDevice::PreviewSetUniform(long a0, u32 a1)
{
    gfdRenderDevice *pRef = GetPreviewContext();
    return pRef->PreviewSetUniform(a0, a1);
}

s64 gfdRenderDevice::PreviewSetBuffer(long a0, u32 a1)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewSetBuffer(a0, a1);
}

s64 gfdRenderDevice::PreviewSetIndexBuffer(long hBuffer, u32 flags)
{
    gfdRenderDevice *pRef = GetPreviewContext();
    return pRef->PreviewSetIndexBuffer(hBuffer, flags);
}

INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetTargetEcl);

s64 gfdRenderDevice::PreviewBeginPass(long a0)
{
    gfdRenderDevice *pRef = GetPreviewContext();
    return pRef->PreviewBeginPass(a0);
}

s64 gfdRenderDevice::PreviewEndPass(long a0)
{
    gfdRenderDevice *pRef = GetPreviewContext();
    return pRef->PreviewEndPass(a0);
}

s64 gfdRenderDevice::PreviewFlush(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->PreviewFlush(a0);
}

s64 gfdRenderDevice::PreviewWait(long a0)
{
    gfdRenderDevice *pRef = GetPreviewContext();
    return pRef->PreviewWait(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice11PreviewCopyEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice16PreviewSetScalarEljje);
s64 gfdRenderDevice::GetPreviewValue(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->GetPreviewValue(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice17GetPreviewValueExEll);
INCLUDE_ASM(_ZN15gfdRenderDevice15GetPreviewRangeEll);
INCLUDE_ASM(_ZN15gfdRenderDevice17GetPreviewRangeExEll);
INCLUDE_ASM(_ZN15gfdRenderDevice18GetPreviewValueOptEll);
INCLUDE_ASM(_ZN15gfdRenderDevice20GetPreviewValueFlagsEljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice19GetPreviewValueArgsEljlljl);
INCLUDE_ASM(_ZN15gfdRenderDevice19GetPreviewValueModeEljlj);
INCLUDE_ASM(_ZN15gfdRenderDevice17QueryPreviewValueEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice7GetZeroEv);
void gfdRenderDevice::OnReset()
{
}

void gfdRenderDevice::OnFlush()
{
}

void gfdRenderDevice::OnDraw()
{
}

s64 gfdRenderDevice::GetPreviewCount(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->GetPreviewCount(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice16SetPreviewEnableEljjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewParamEljl);
INCLUDE_ASM(_ZN15gfdRenderDevice14SetPreviewRectEljlljj);
s64 gfdRenderDevice::GetPreviewFlag(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->GetPreviewFlag(a0);
}

s64 gfdRenderDevice::GetPreviewMode(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->GetPreviewMode(a0);
}

s64 gfdRenderDevice::GetPreviewState(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->GetPreviewState(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice16GetPreviewTargetEv);
s64 gfdRenderDevice::GetPreviewSize(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->GetPreviewSize(a0);
}

s64 gfdRenderDevice::GetPreviewOffset(long a0)
{
    gfdRenderDevice *pRef = GetPreviewRef();
    return pRef->GetPreviewOffset(a0);
}

INCLUDE_ASM(_ZN15gfdRenderDevice17SetPreviewVisibleElc);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewScaleEllj);
INCLUDE_ASM(_ZN15gfdRenderDevice13SetPreviewPosEjjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice14SetPreviewSizeEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewBlendEjjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewColorEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice14SetPreviewMaskEjjlc);
INCLUDE_ASM(_ZN15gfdRenderDevice16SetPreviewOriginEjj);
INCLUDE_ASM(_ZN15gfdRenderDevice18SetPreviewViewportElljj);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewLayerEjl);
INCLUDE_ASM(_ZN15gfdRenderDevice16GetPreviewHandleEv);
INCLUDE_ASM(_ZN15gfdRenderDevice13SubmitPreviewElllllljllll);
INCLUDE_ASM(_ZN15gfdRenderDevice17GetPreviewCurrentEv);
INCLUDE_ASM(_ZN15gfdRenderDevice15SetPreviewFocusElll);
gfdRenderDevice *gfdRenderDevice::GetPreviewRef()
{
    return (gfdRenderDevice *)needleGetThreadContext();
}

gfdRenderDevice *gfdRenderDevice::GetPreviewContext()
{
    return (gfdRenderDevice *)needleGetThreadContext();
}
