#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

#ifdef __cplusplus
extern "C" {
#endif
f32 evtMathGetCublicBezierCurveLength(gfdCommonVec3 *a_pS, gfdCommonVec3 *a_p1, gfdCommonVec3 *a_p2, gfdCommonVec3 *a_pE, u32 a_DivideNum);
s64 evtMathBuildRelayPath(evtMathRelayPath *a0, s32 a1, f32 *a2, f32 *a3, f32 *a4, f32 *a5);
s64 evtMathGetRelayPointPos(evtMathVec3 *a0, void *a1, s32 a2, f32 a3);
char evtMathGetRotateYawDeg(f32 *a_pRotYawDeg, _VmathVector3 *a_pPos0, _VmathVector3 *a_pPos1);
void evtMathMatrix3GetEulerZYX(f32 *a_pX, f32 *a_pY, f32 *a_pZ, VmathMatrix3 *a_pRotationMatrix);
void evtMathGetYawPitch(f32 *a0, f32 *a1, evtMathYawPitchSource *a2);
f32 evtMathNormalizeAngleDeg(f32 a1);
#ifdef __cplusplus
}
#endif
