#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldScriptSetEplFlag(void);
gfdTask *fldScriptSetEvtActive(void);
void evtTaskUpdateEplFlag(void);
void fldScriptSyncTitleFlag(void);
void btlSyncFlag150(void);
void fldScriptSyncTitleFlagAlt(void);
void fldScriptStub(void);
gfdTask *fldSetPcAllParam(bool enable);
bool fldIsCtrlLock(void);
gfdTask *fldSetCtrlLock(bool enable);
void fldEventSkipEnd(void);
void fldEventSkipStart(void);
#ifdef __cplusplus
}
#endif
