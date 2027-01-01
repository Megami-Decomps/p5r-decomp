#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

extern "C" {
btl::Skill *btlSkillCreate(const char *path, char bSync);
void btlSkillFileLoadJob(gfdJobWork *pWork) HIDDEN;
btl::Skill *btlSkillCreateFromStream(s64 a0, u32 a1, s64 a2);
gfw::SmartPointer<> *btlSkillResetActionPointer(gfw::SmartPointer<> *pThis, const gfw::SmartPointer<> *pOther);
extern const char *btlTypeTaskTable HIDDEN;
extern const char *btlTypeSkillCutBase HIDDEN;
extern const char *btlSkillTimelineClassPtr HIDDEN;
}

void _SkillDataLoadJob(gfdJobWork *pWork) HIDDEN;
