#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
s64 evtSoundTaskStep(gfdTask *a1) HIDDEN;
s64 evtSoundSkipFastEnd(gfdTask *a0) HIDDEN;
s64 evtSkipFastStartCmd(gfdTask *a1);
gfdTask *fldMainSetEvtSkipFastProc(void);
gfdTask *evtSoundSkipFastCancel(void);
s32 fldGetSceneFrequency(void);
void fldScriptResetGameData(void);
bool fldCheckSkipFastProc(void);
bool evtSoundIsSkipFastRunning(void);
s32 evtSoundSkipFastSync(void);
s32 evtSoundCanStartSkipFast(void);
void fldScriptSetEplState(bool isSlow, bool useScene);
void fldLocalSetMessageSkip(char enable, char playSound);
s32 fldLocalCheckFastProcStart(void);
s32 evtSoundGetEplFlag(void);
void fldScriptSetSkipFastProc(bool bEnable, bool bFlagValue);
bool fldScriptCheckFastProcEnable(void);
s32 evtSkipInputUpdate(void);
gfdTask *evtSoundGetEplTask(void);
gfdTask *evtSoundEplSetHold(void);
extern s32 evtSoundSkipFastCount HIDDEN;
#ifdef __cplusplus
}
#endif
