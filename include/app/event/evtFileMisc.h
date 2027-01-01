#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/effect/epl/gfdEPLCommon.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"

#ifdef __cplusplus
extern "C" {
#endif
void evtFileSetArgValues(void *pBuffer, evtFileSetArgValuesCmd *pFileSetArgValuesCmd, u8 endianType);
s64 evtFileFindTaskByUid(evtFileTaskFindContext *a0);
s64 evtFileUpdateReadyState(evtFileReadyContext *a0);
void evtFileInitArgValue(s64 a0, evtCmdWork *a1);
s64 evtFileGetArgUInt32(evtCmdWork *a0, void *a1, s64 a2);
void evtFileSetArgUInt32(void *pBuffer, evtFileSetU32Target *pFileSetU32Target, u8 endianType);
s64 evtCommandRequestPfxBlur(evtCommandArgPfx *a0);
bool evtFileUpdateMoverRatio(evtMoverPfx *a0);
void evtFileDestroyMoverCommand(evtMoverPfx *pMoverPfx);
void evtFileInitMoverParam(s64 a0, evtCmdWork *a1);
void evtFileGetMoverParam(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteLightRecord(void *pBuffer, evtMiscLightRecordCmd *pMiscLightRecordCmd, char endianType);
bool evtFileIsAssetResrcValid(evtModelCommand *pModelCommand);
s64 evtFileCheckEndFrame(evtFileModelTaskArg *a0);
void fldNpcDrawAssetMarker(fldNpcAssetMarker *a0);
evtFileAssetListData_s *evtFileSetAssetStencil(evtModelCommand *pModelCommand);
void evtFileInitLocalParam(s64 a0, evtFileInitParamContext *a1);
s64 evtFileGetLocalParam(evtFileParamQueryContext *a0, void *a1, s64 a2);
void evtMiscWriteListRecord(void *pBuffer, evtMiscListRecordWriteContext *pContext, u8 endianType);
s64 evtCommandRequestEnvFade(evtCommandArgEnv *a0, s64 a1);
s64 evtFileUpdateScreenFade(evtTask *a0);
void evtFileDrawDebugGrid(evtTask *a0, long double a1);
void evtFileColorCorrectDestroy(evtMoverPfx *pMoverPfx);
void evtFileColorCorrectApplyScene(s64 a1, gfdEnvironmentColorCorrect *pCorrect) HIDDEN;
void evtFileBuildDebugVertices(s32 a0, void *a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6);
f32 evtFileScreenRectInit(s64 a0, evtCmdWork *a1);
void evtFileReadDispParams(evtCmdWork *a0, void *a1, s64 a2);
void evtMiscWriteEnvRecord(void *pBuffer, evtMiscEnvRecordCmd *pCmd, char endianType);
s64 evtFileUpdateResrcDispRange(evtFileDispRangeContext *a0);
s64 evtFileAssetGetDispRange(s64 a0, evtCmdWork *a1);
s64 evtFileReadUInt32Params(evtCmdWork *a0, void *a1, s64 a2);
void evtFileWriteUInt32Params(void *pBuffer, evtFileUInt32WriteCmd *pFileUInt32WriteCmd, u8 endianType);
s64 evtMiscAddRenderCmdEnvColorGrade(s64 a1, s64 a2);
void evtFileEnvironmentHDRApply(s64 a1, gfdEnvironmentHDR *pHdr) HIDDEN;
s64 evtFileEnvironmentDOFRequest(gfdEnvironmentDOF *pParams, void *pWork);
s64 evtFileEnvironmentDOFApply(s64 a1, gfdEnvironmentDOF *pDof) HIDDEN;
void evtMiscDOFApplyScene(s64 a1, evtCameraDofWork *a2, s64 a3, f64 a4, f64 a5, f64 a6, f32 a7);
void evtFileCameraDOFSync(s32 a0, evtCameraDofWork *a1, s64 a2, long double a3, long double a4, long double a5, f32 a6);
s64 evtMiscAddRenderCmdEnvFilter(s64 a1, s64 a2);
void evtFileEnvironmentShadowApply(s64 a1, gfdEnvironmentShadow *pShadow) HIDDEN;
s64 evtMiscAddRenderCmdEnvHdr(s64 a1, s64 a2);
void evtFileEnvironmentStatusFlagsSet(s64 a1, shdPersonaStatusFlagSet *pFlags) HIDDEN;
s64 evtRenderPacketLink(u8 *pFlag, evtCopyTarget *pTarget);
void evtFileEnvironmentPhysicsApply(s64 a1, gfdEnvironmentPhysics *pPhysics) HIDDEN;
void evtFileCommandParamInput(evtFileCommand *a0, s64 a1, u32 a2, u32 a3);
extern u8 fldNpcDataTable[44] HIDDEN;
#ifdef __cplusplus
}
#endif
