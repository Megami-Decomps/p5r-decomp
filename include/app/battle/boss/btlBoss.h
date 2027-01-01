#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
void btlBossPlayEventSe(s64 a0, btlResidentDataBossParam *a1);
bool btlBossIsActive(btl::Boss *pBoss);
bool btlIsUnitEnemyFlagClear(s64 a0, s64 a1, btlBossActionData *a2);
bool btlIsFlagUnset(s64 a1, btlActor *a2);
s64 btlBossProsecutorIsEnemyEncounter(s64 a0, btlBossProsecutorEncountTable *a1, btlBossProsecutorUpdateWork *a2);
void btlBossProsecutorCreateEncounterCutscene(s64 a1, btlBossProsecutorCutsceneSource *pSrc);
void btlNopEnter(s64 a0);
void btlNopLeave(s64 a0);
void btlNopUpdate(s64 a0);
void btlNopDraw(s64 a0);
s64 btlIsEnabled(void);
void btlNopReset(s64 a0);
void btlNopInit(s64 a0);
void btlNopFinish(s64 a0);
void btlNopPause(s64 a0);
void btlNopResume(s64 a0);
void btlNopStart(s64 a0);
void btlNopStop(s64 a0);
void btlNopSetup(s64 a0);
s32 btlBossProsecutorCalcEfficacy(void);
void btlNopClear(s64 a0);
void btlNopTick(s64 a0);
void btlOnEnterNoop(s64 a0);
extern const char *btlBossBaseVtable HIDDEN;
}
