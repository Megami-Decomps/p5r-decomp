#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x16F0.
typedef struct appResrcBgObjAnim_tag
{
    u8 unk0[5864]; ///< 0x0
    s64 unk16e8; ///< 0x16E8
} appResrcBgObjAnim;
SIZE_ASSERT(appResrcBgObjAnim, 5872);
OFFSET_ASSERT(appResrcBgObjAnim, unk0, 0);
OFFSET_ASSERT(appResrcBgObjAnim, unk16e8, 5864);

/// Size 0x16F0.
typedef struct appResrcBgObj_tag
{
    u8 unk0[5864]; ///< 0x0
    s64 unk16e8; ///< 0x16E8
} appResrcBgObj;
SIZE_ASSERT(appResrcBgObj, 5872);
OFFSET_ASSERT(appResrcBgObj, unk0, 0);
OFFSET_ASSERT(appResrcBgObj, unk16e8, 5864);

/// Size 0x2F0.
typedef struct appResrcEditObj_tag
{
    u64 resId; ///< 0x0
    u8 unk8[720]; ///< 0x8
    s64 pItemHolder; ///< 0x2D8
    s32 holdState; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    u32 objFlags; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
} appResrcEditObj;
SIZE_ASSERT(appResrcEditObj, 752);
OFFSET_ASSERT(appResrcEditObj, resId, 0);
OFFSET_ASSERT(appResrcEditObj, unk8, 8);
OFFSET_ASSERT(appResrcEditObj, pItemHolder, 728);
OFFSET_ASSERT(appResrcEditObj, holdState, 736);
OFFSET_ASSERT(appResrcEditObj, unk2e4, 740);
OFFSET_ASSERT(appResrcEditObj, objFlags, 744);
OFFSET_ASSERT(appResrcEditObj, unk2ec, 748);

/// Size 0x50.
typedef struct appResrcRangeGet_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pData; ///< 0x48
} appResrcRangeGet;
SIZE_ASSERT(appResrcRangeGet, 80);
OFFSET_ASSERT(appResrcRangeGet, unk0, 0);
OFFSET_ASSERT(appResrcRangeGet, pData, 72);

/// Size 0x50.
typedef struct appResrcRangeSet_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pData; ///< 0x48
} appResrcRangeSet;
SIZE_ASSERT(appResrcRangeSet, 80);
OFFSET_ASSERT(appResrcRangeSet, unk0, 0);
OFFSET_ASSERT(appResrcRangeSet, pData, 72);

/// Size 0x50.
typedef struct appResrcStateOver3Arg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} appResrcStateOver3Arg;
SIZE_ASSERT(appResrcStateOver3Arg, 80);
OFFSET_ASSERT(appResrcStateOver3Arg, unk0, 0);
OFFSET_ASSERT(appResrcStateOver3Arg, pState, 72);

/// Size 0x50.
typedef struct appResrcStateOver7Arg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} appResrcStateOver7Arg;
SIZE_ASSERT(appResrcStateOver7Arg, 80);
OFFSET_ASSERT(appResrcStateOver7Arg, unk0, 0);
OFFSET_ASSERT(appResrcStateOver7Arg, pState, 72);

/// Size 0x50.
typedef struct fldSndSet_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pPauseGroup; ///< 0x48
} fldSndSet;
SIZE_ASSERT(fldSndSet, 80);
OFFSET_ASSERT(fldSndSet, unk0, 0);
OFFSET_ASSERT(fldSndSet, pPauseGroup, 72);

/// Size 0x16F0.
typedef struct fldSndWork_tag
{
    s64 kind; ///< 0x0
    u8 unk8[5856]; ///< 0x8
    fldSndSet *pSet; ///< 0x16E8
} fldSndWork;
SIZE_ASSERT(fldSndWork, 5872);
OFFSET_ASSERT(fldSndWork, kind, 0);
OFFSET_ASSERT(fldSndWork, unk8, 8);
OFFSET_ASSERT(fldSndWork, pSet, 5864);

#ifdef __cplusplus
extern "C" {
#endif
void appResrcSetRange(appResrcRangeSet *a0, u32 a1, u32 a2);
s64 appResrcGetRange(appResrcRangeGet *a0, u32 *a1, u32 *a2);
bool appResrcCheckStateOver3(appResrcStateOver3Arg *a0);
bool appResrcCheckStateOver7(appResrcStateOver7Arg *a0);
s64 appResrcSoundSetPause(gfdTask *a0, bool a1);
appResrcBgObj *appResrcTaskGetBgObj(gfdTask *pTask);
s64 appResrcTaskGetBgObjIndex(gfdTask *a0);
appResrcBgObjAnim *appResrcTaskGetBgObjAnim(gfdTask *pTask);
u64 *appResrcFieldStopSound(appResrcUnit *a0);
void fldSoundFadeOutAll(appResrcUnit *a0, s32 a1);
void fldSndEnvPlayerResume(appResrcUnit *a0, s32 a1);
s64 fldSndGroupSetPause(fldSndWork *pWork, bool bPause);
appResrcUnit *fldSndGroupSetMute(appResrcUnit *pUnit, bool bMute);
s64 fldBgEnvAisacFadeOut(appResrcUnit *a0, f32 a1, s64 a2, s32 a3);
s64 fldBgEnvAisacFadeIn(appResrcUnit *a0, f32 a1, s64 a2, s32 a3);
u8 *fldBgEnvAisacFadeSync(appResrcUnit *a0);
void fldSoundEnvPlayCueId(appResrcUnit *a0, u32 a1);
void fldNpcSeFadeOutCueAll(appResrcUnit *a0, s32 a1, s32 a2);
s64 fldNpcSeStopCueAll(appResrcUnit *a0, s32 a1);
void fldResrcTableRecordSetFlag(appResrcUnit *pUnit, s32 type, s32 key, u32 value);
u64 *appResrcFieldSetSoundDisable(appResrcUnit *a0, bool a1);
bool appResrcFieldCheckSeCueId(appResrcUnit *pRes);
#ifdef __cplusplus
}
#endif
