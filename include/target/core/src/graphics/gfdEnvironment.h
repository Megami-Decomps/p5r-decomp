#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldMisc.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 gfdEnvironmentRelease(gfdEnvironment *a1);
s64 gfdEnvironmentApplyScene(gfdEnvironment *a0);
void gfdEnvironmentLightApplyScene(gfdEnvironmentLight *pEnvLight, s32 index);
void gfdEnvironmentIndependenceLightApplyScene(gfdEnvironmentLight *pEnvLight);
void gfdEnvironmentCameraApplyScene(gfdEnvironmentCamera *pEnvCamera);
void gfdEnvironmentFogApplyScene(gfdEnvironmentFog *pEnvFog);
void gfdEnvironmentHeightFogApplyScene(gfdEnvironmentHeightFog *pEnvHeightFog);
void gfdEnvironmentHDRApplyScene(gfdEnvironmentHDR *pEnvHDR);
s64 gfdEnvironmentDOFApplyScene(gfdEnvironmentDOF *a0, u64 a1);
void gfdEnvironmentPersonaStatusSet(shdPersonaStatusFlagSet *pSet);
void gfdEnvironmentShadowApplyScene(gfdEnvironmentShadow *pEnvShadow);
void gfdEnvironmentColorCorrectApplyScene(gfdEnvironmentColorCorrect *pEnvColorCorrect);
void gfdEnvironmentLightMapApplyScene(gfdLightMapSceneState *pState);
void gfdEnvironmentSetStatusFlags(gfdOutlineStatusSet *pOutline);
void gfdEnvironmentSetParam(u32 *pParam);
void gfdEnvironmentPhysicsApplyScene(gfdEnvironmentPhysics *pEnvPhysics);
void gfdEnvironmentClearColorApplyScene(u32 clearColor);
s64 gfdEnvironmentAcquireScene(gfdEnvironment *a0);
gfdEnvironment *gfdEnvironmentLoad(s64 a1, s64 a2);
gfdEnvironment *gfdEnvironmentLoadAsyncFromFile(char *pFilename);
void gfdEnvironmentLoadAsyncFromFileJob(gfdJobWork *pWork) HIDDEN;
bool gfdEnvironmentCheckPrepared(gfdEnvironmentObject *pEnv);
char gfdEnvironmentStreamReadInside(gfdStream *pStream, gfdEnvironment *pEnv);
s64 gfdEnvironmentCopy(s64 dst, s64 src);
f32 gfdFadeNearGet(void);
f32 gfdFadeFarGet(void);
#ifdef __cplusplus
}
#endif
