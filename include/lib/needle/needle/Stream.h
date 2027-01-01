#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceContextDX11_types.h"
#include "lib/needle/needle/ResourceArray.h"

extern "C" {
extern const char *NEEDLE_STENCIL_OP_TABLE HIDDEN;
extern const char *NEEDLE_STENCIL_COMPARE_TABLE HIDDEN;
extern const char *needleDefaultBlendColor HIDDEN;
extern const char *NEEDLE_BLEND_OP_TABLE HIDDEN;
extern const char *NEEDLE_BLEND_FACTOR_INDEX_TABLE HIDDEN;
extern const char *NEEDLE_COMPARISON_FILTER_TABLE HIDDEN;
extern const char *NEEDLE_ADDRESS_MODE_TABLE HIDDEN;
extern const char *NEEDLE_SAMPLER_COMPARE_FUNC_TABLE HIDDEN;
}

namespace hh { namespace needle { sub_1068590_ret_t *CreateContextState(s64 a1, needleHandle *a2, char a3); } }
namespace hh { namespace needle { s64 SubmitRenderHandle(needleRenderTarget *a0, hh::needle::RsdxObject *a1); } }
namespace hh { namespace needle { s64 ViewInfoInit(needleItemRef *info, needleItemHandle *object, u32 mipCount); } }
namespace hh { namespace needle { s64 ViewInfoSetTextureView(s64 a0, hh::needle::HandlePair *a1, u32 a2); } }
namespace hh { namespace needle { s64 ViewInfoSetRenderTargetView(s64 a0, hh::needle::HandlePair *a1, s32 a2); } }
namespace hh { namespace needle { s64 ViewInfoSetDepthStencilView(s64 a0, hh::needle::HandlePair *a1, s32 a2); } }
namespace hh { namespace needle { s64 ViewInfoSetDimension(s64 a1, s64 a2); } }
namespace hh { namespace needle { s64 *MergeStateMasks(needleStateKey *a0, needleStateKeySrc *a1, needleStateKeyMask *a2, needleStateKeyPass *a3); } }
namespace hh { namespace needle { void ContextFlushState(needleStateKeyReceiver *ctx, s64 device); } }
namespace hh { namespace needle { void ApplyRenderState(needleCommandListStateBinding *ctx, s64 cmd, needleStateKeyNew *newKey); } }
namespace hh { namespace needle { void ApplyBlendFactors(u64 *cache, s64 cmd, u8 isEnabled, u8 isAlphaToCoverage, char isSeparate, s32 srcColor, s32 dstColor, s32 colorOp, u32 srcAlpha, u32 dstAlpha, u32 alphaOp, needleBlendColor *blendColor); } }
namespace hh { namespace needle { u64 *BlendBitMask(needleStateKeyDst *pSrcA, needleStateKeyDst *pSrcB, needleStateKeyDst *pDst); } }
namespace hh { namespace needle { s64 GetDepthStencilState(u64 *cache, needleDepthStencilDesc *desc); } }
namespace hh { namespace needle { s64 GetBlendState(u64 *cache, needleBlendStateKey *key); } }
namespace hh { namespace needle { void ContextBindVertexResources(needleBindVertex *ctx, s64 device, needleBindResources *resources, u32 passIndex, needleBindSourceVertex *source, s64 *outShader, u64 *unused, needleBindOutputVertex *output); } }
namespace hh { namespace needle { void SetVertexCommandResources(needleVertexCommandList *a0, s64 a1, needleStageBindingSet *a2); } }
namespace hh { namespace needle { u32 *SetVertexTableResources(s64 a0, needleStageBindState *a1, u16 *a2, needleVertexResourceTable *a3, u16 a4); } }
namespace hh { namespace needle { u16 *UpdateStageSlotState(needleStageSlotState *a0, s64 a1, needleStageSlotArgs *a2); } }
namespace hh { namespace needle { s32 ExpressionEvaluate(void *a0); } }
namespace hh { namespace needle { s64 FloatVectorArith(s64 op, hh::needle::RsdxObject *pA, hh::needle::RsdxObject *pB, hh::needle::RsdxObject *pResult); } }
namespace hh { namespace needle { s64 LookupSamplerState(needleViewCache *ctx, needleViewDescEntry *desc); } }
namespace hh { namespace needle { s64 GetSamplerState(u64 *cache, needleSamplerStateKey *key); } }
namespace hh { namespace needle { s64 AddWordValue(needleBindUniformState *a0, u64 a1, u32 *a2, needleBindUniformDst *a3, u8 a4); } }
namespace hh { namespace needle { __n128 AddBlobValue(needleBindTextureState *a0, u64 a1, needleBindTextureDesc *a2, needleBindTextureDst *a3, u8 a4); } }
namespace hh { namespace needle { __n128 AddBlobValueChecked(needleBindSamplerState *a0, u64 a1, needleBindSamplerDesc *a2, needleBindSamplerDst *a3, u8 a4); } }
namespace hh { namespace needle { void ContextBindPixelResources(needleBindPixel *ctx, s64 device, needleBindResources *resources, u32 passIndex, needleBindSourcePixel *source, s64 *outShader, u64 *unused, needleBindOutputPixel *output); } }
namespace hh { namespace needle { void SetPixelCommandResources(needlePixelCommandList *a0, s64 a1, needleStageBindingSet *a2); } }
namespace hh { namespace needle { u32 *SetPixelTableResources(s64 a0, needleStageBindState *a1, u16 *a2, needlePixelResourceTable *a3, u16 a4); } }
namespace hh { namespace needle { void ContextBindComputeResources(needleBindCompute *ctx, s64 device, needleBindResources *resources, u32 passIndex, needleBindSourceCompute *source, s64 *outShader, u64 *unused, needleBindOutputCompute *output); } }
namespace hh { namespace needle { void SetComputeCommandResources(needleComputeCommandList *a0, s64 a1, needleStageBindingSet *a2); } }
namespace hh { namespace needle { u32 *SetComputeTableResources(s64 a0, needleStageBindState *a1, u16 *a2, needleComputeResourceTable *a3, u16 a4); } }
namespace hh { namespace needle { bool ResourceUpdateVertexMask(needleBindMaskVertex *ctx, s64 device, needleBindMaskResourcesVertex *resources, u32 passIndex, needleBindMaskSourceVertex *source); } }
namespace hh { namespace needle { bool ResourceUpdatePixelMask(needleBindMaskPixel *ctx, s64 device, needleBindMaskResourcesPixel *resources, u8 passIndex, needleBindMaskSourcePixel *source); } }
namespace hh { namespace needle { bool ResourceUpdateComputeMask(needleBindMaskCompute *ctx, s64 device, needleBindMaskResourcesCompute *resources, u8 passIndex, needleBindMaskSourceCompute *source); } }
namespace hh { namespace needle { void ApplyVertexStageBindings(needleBindVertex *a0, s64 a1, needleDrawResourceSet *a2, u8 a3, s64 *a4, needleDrawArgsVertex *a5, u16 a6); } }
namespace hh { namespace needle { void ApplyPixelStageBindings(needleBindPixel *a0, s64 a1, needleDrawResourceSet *a2, u8 a3, s64 *a4, needleDrawArgsPixel *a5, u16 a6); } }
namespace hh { namespace needle { void ApplyComputeStageBindings(needleBindCompute *a0, s64 a1, needleDrawResourceSet *a2, u8 a3, s64 *a4, needleDrawArgsCompute *a5, u16 a6); } }
namespace hh { namespace needle { void UploadTextureRegion(needleCommandBuffer *a1, s64 pDevice, u32 face, u32 mip, s64 pData, s32 len); } }
namespace hh { namespace needle { void ContextApplyProgram(needleStateKeyReceiver *ctx, s64 device, needleStateKeySrc *program); } }
namespace hh { namespace needle { void ContextApplyDrawState(needleStateKeyReceiver *ctx, needleStateKeySrc *cmd); } }
namespace hh { namespace needle { void ContextApplyDrawStateMasked(needleStateKeyReceiver *ctx, s64 **cmd); } }
namespace hh { namespace needle { void ApplyEffectPointLight(needleBindState *a1, needleBindStateRef *a2); } }
namespace hh { namespace needle { void ApplyEffectSpotLight(needleDrawStateImpl *a1, needleDrawStateRef *a2); } }
namespace hh { namespace needle { s32 SetVertexResourceSlots(s64 a0, needleSlotCounts *a1, u8 *a2, s64 *a3, s64 a4); } }
namespace hh { namespace needle { s32 SetPixelResourceSlots(s64 a0, needleSlotCounts *a1, u8 *a2, s64 *a3, s64 a4); } }
namespace hh { namespace needle { s64 SetComputeResourceSlots(s64 a0, needleSlotCounts *a1, u8 *a2, s64 *a3, s64 a4); } }
namespace hh { namespace needle { s64 FindOrAddHandleArray(s64 a0, s64 a1, needleHandleArrayKey *a2); } }
namespace hh { namespace needle { s64 FindOrAddInputLayout(s64 a0, needleCreateContext *a1, needleBlobRef *a2); } }
namespace hh { namespace needle { s64 FindOrAddShaderProgram(s64 a0, s64 a1, needleShaderProgramKey *a2); } }
