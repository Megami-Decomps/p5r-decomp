#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/gfdPrimitive.h"

extern "C" {
void gfwActorNoop(void);
s64 gfwActorSetShadowGradationAlpha(gfw::Actor *a0, f32 a1);
s64 gfwActorSetShadowGradationDistance(gfw::Actor *a0, f32 a1, f32 a2);
void gfwActorSetSynchroMeshCulled(gfw::Actor *a0, char a1);
void gfwActorSetSilhouetteMode(gfw::Actor *pActor, gfw::RGBAByte *pColor, bool bEnable);
s64 gfwActorPrepareSubForm(gfw::Actor *a0, u32 a1);
s32 gfwActorUpdateSubFormMesh(gfwActorTask *pTask);
s64 gfwActorInvokeCallback(void *unused, gfwActorCallback *callback);
void gfwActorSetConcertedPursuitGunFlag(s64 a0);
void gfwActorSetConcertedPursuitFlag(s64 a0);
void gfwActorSetMeshVisible(gfwActorEffectView *a0, char a1);
extern u8 gfwActorShadowGradationUpdateCount;
extern const char *btlActorVtbl HIDDEN;
extern s64(*gfwActorSyncCallback)(s64, void *) HIDDEN;
extern u8 gfwActorConcertedPursuitState;
}

void _MeshSetNodeJob(gfdJobWork *pWork) HIDDEN;
gfdNode *_ActorAimGunSyncCallback(gfdMesh *pMesh, void *a1) HIDDEN;
