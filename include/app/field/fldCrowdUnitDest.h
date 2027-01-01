#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct fldCrowdUnitCollis_tag
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 velX; ///< 0x10
    s32 velY; ///< 0x14
    s32 velZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 unk20; ///< 0x20
    f32 scale; ///< 0x24
} fldCrowdUnitCollis;
SIZE_ASSERT(fldCrowdUnitCollis, 40);
OFFSET_ASSERT(fldCrowdUnitCollis, posX, 0);
OFFSET_ASSERT(fldCrowdUnitCollis, posY, 4);
OFFSET_ASSERT(fldCrowdUnitCollis, posZ, 8);
OFFSET_ASSERT(fldCrowdUnitCollis, unkc, 12);
OFFSET_ASSERT(fldCrowdUnitCollis, velX, 16);
OFFSET_ASSERT(fldCrowdUnitCollis, velY, 20);
OFFSET_ASSERT(fldCrowdUnitCollis, velZ, 24);
OFFSET_ASSERT(fldCrowdUnitCollis, unk1c, 28);
OFFSET_ASSERT(fldCrowdUnitCollis, unk20, 32);
OFFSET_ASSERT(fldCrowdUnitCollis, scale, 36);

/// Size 0x50.
typedef struct fldCrowdUnitCtrl_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldCrowdUnitCtrl;
SIZE_ASSERT(fldCrowdUnitCtrl, 80);
OFFSET_ASSERT(fldCrowdUnitCtrl, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitCtrl, pWork, 72);

/// Size 0x50.
typedef struct fldCrowdUnitDestCtrl_tag
{
    u8 unk0[72]; ///< 0x0
    fldCrowdCtrlState *pWork; ///< 0x48
} fldCrowdUnitDestCtrl;
SIZE_ASSERT(fldCrowdUnitDestCtrl, 80);
OFFSET_ASSERT(fldCrowdUnitDestCtrl, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitDestCtrl, pWork, 72);

/// Size 0x50.
typedef struct fldCrowdUnitElemSetArg_tag
{
    u8 unk0[72]; ///< 0x0
    fldCrowdUnitGroupState *pGroupState; ///< 0x48
} fldCrowdUnitElemSetArg;
SIZE_ASSERT(fldCrowdUnitElemSetArg, 80);
OFFSET_ASSERT(fldCrowdUnitElemSetArg, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitElemSetArg, pGroupState, 72);

/// Size 0xA.
typedef struct fldCrowdUnitGroupIndexList_tag
{
    u8 unk0[9]; ///< 0x0
    u8 groupNum; ///< 0x9
} fldCrowdUnitGroupIndexList;
SIZE_ASSERT(fldCrowdUnitGroupIndexList, 10);
OFFSET_ASSERT(fldCrowdUnitGroupIndexList, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitGroupIndexList, groupNum, 9);

/// Size 0x70.
typedef struct fldCrowdUnitGroupState_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pNodeHead; ///< 0x48
    u8 unk50[12]; ///< 0x50
    s32 num; ///< 0x5C
    s64 pOwner; ///< 0x60
    fldCrowdUnitGroupIndexList *pIndexList; ///< 0x68
} fldCrowdUnitGroupState;
SIZE_ASSERT(fldCrowdUnitGroupState, 112);
OFFSET_ASSERT(fldCrowdUnitGroupState, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitGroupState, pNodeHead, 72);
OFFSET_ASSERT(fldCrowdUnitGroupState, unk50, 80);
OFFSET_ASSERT(fldCrowdUnitGroupState, num, 92);
OFFSET_ASSERT(fldCrowdUnitGroupState, pOwner, 96);
OFFSET_ASSERT(fldCrowdUnitGroupState, pIndexList, 104);

/// Size 0x4A4.
typedef struct fldCrowdUnitNpcExtra_tag
{
    u8 unk0[1180]; ///< 0x0
    f32 npcMoveSpd; ///< 0x49C
    f32 npcScale; ///< 0x4A0
} fldCrowdUnitNpcExtra;
SIZE_ASSERT(fldCrowdUnitNpcExtra, 1188);
OFFSET_ASSERT(fldCrowdUnitNpcExtra, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitNpcExtra, npcMoveSpd, 1180);
OFFSET_ASSERT(fldCrowdUnitNpcExtra, npcScale, 1184);

/// Size 0x50.
typedef struct fldCrowdUnitNpc_tag
{
    u8 unk0[72]; ///< 0x0
    fldCrowdUnitNpcExtra *pExtra; ///< 0x48
} fldCrowdUnitNpc;
SIZE_ASSERT(fldCrowdUnitNpc, 80);
OFFSET_ASSERT(fldCrowdUnitNpc, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitNpc, pExtra, 72);

/// Size 0x130.
typedef struct fldCrowdUnitSlot_tag
{
    u32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    appResrcUnit *pResrcA; ///< 0x8
    appResrcUnit *pResrcB; ///< 0x10
    u8 unk18[8]; ///< 0x18
    gfdNode *pNode; ///< 0x20
    u8 unk28[16]; ///< 0x28
    gfdNode *pNode2; ///< 0x38
    u8 unk40[40]; ///< 0x40
    u32 color; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 pos[3]; ///< 0x70
    u8 unk7c[36]; ///< 0x7C
    f32 fadeElapsed; ///< 0xA0
    f32 fadeTime; ///< 0xA4
    f32 fadeFrom; ///< 0xA8
    f32 alphaOut; ///< 0xAC
    u8 fadeMode; ///< 0xB0
    u8 fadeModeB; ///< 0xB1
    u8 unkb2[2]; ///< 0xB2
    f32 fadeAlpha; ///< 0xB4
    u8 unkb8[4]; ///< 0xB8
    f32 fadeAlphaB; ///< 0xBC
    u8 unkc0[4]; ///< 0xC0
    f32 alpha; ///< 0xC4
    u8 unkc8[12]; ///< 0xC8
    f32 alphaScale; ///< 0xD4
    u8 unkd8[8]; ///< 0xD8
    f32 alphaFade; ///< 0xE0
    f32 alphaStart; ///< 0xE4
    f32 alphaTime; ///< 0xE8
    f32 alphaRate; ///< 0xEC
    u8 unkf0[64]; ///< 0xF0
} fldCrowdUnitSlot;
SIZE_ASSERT(fldCrowdUnitSlot, 304);
OFFSET_ASSERT(fldCrowdUnitSlot, flags, 0);
OFFSET_ASSERT(fldCrowdUnitSlot, unk4, 4);
OFFSET_ASSERT(fldCrowdUnitSlot, pResrcA, 8);
OFFSET_ASSERT(fldCrowdUnitSlot, pResrcB, 16);
OFFSET_ASSERT(fldCrowdUnitSlot, unk18, 24);
OFFSET_ASSERT(fldCrowdUnitSlot, pNode, 32);
OFFSET_ASSERT(fldCrowdUnitSlot, unk28, 40);
OFFSET_ASSERT(fldCrowdUnitSlot, pNode2, 56);
OFFSET_ASSERT(fldCrowdUnitSlot, unk40, 64);
OFFSET_ASSERT(fldCrowdUnitSlot, color, 104);
OFFSET_ASSERT(fldCrowdUnitSlot, unk6c, 108);
OFFSET_ASSERT(fldCrowdUnitSlot, pos, 112);
OFFSET_ASSERT(fldCrowdUnitSlot, unk7c, 124);
OFFSET_ASSERT(fldCrowdUnitSlot, fadeElapsed, 160);
OFFSET_ASSERT(fldCrowdUnitSlot, fadeTime, 164);
OFFSET_ASSERT(fldCrowdUnitSlot, fadeFrom, 168);
OFFSET_ASSERT(fldCrowdUnitSlot, alphaOut, 172);
OFFSET_ASSERT(fldCrowdUnitSlot, fadeMode, 176);
OFFSET_ASSERT(fldCrowdUnitSlot, fadeModeB, 177);
OFFSET_ASSERT(fldCrowdUnitSlot, unkb2, 178);
OFFSET_ASSERT(fldCrowdUnitSlot, fadeAlpha, 180);
OFFSET_ASSERT(fldCrowdUnitSlot, unkb8, 184);
OFFSET_ASSERT(fldCrowdUnitSlot, fadeAlphaB, 188);
OFFSET_ASSERT(fldCrowdUnitSlot, unkc0, 192);
OFFSET_ASSERT(fldCrowdUnitSlot, alpha, 196);
OFFSET_ASSERT(fldCrowdUnitSlot, unkc8, 200);
OFFSET_ASSERT(fldCrowdUnitSlot, alphaScale, 212);
OFFSET_ASSERT(fldCrowdUnitSlot, unkd8, 216);
OFFSET_ASSERT(fldCrowdUnitSlot, alphaFade, 224);
OFFSET_ASSERT(fldCrowdUnitSlot, alphaStart, 228);
OFFSET_ASSERT(fldCrowdUnitSlot, alphaTime, 232);
OFFSET_ASSERT(fldCrowdUnitSlot, alphaRate, 236);
OFFSET_ASSERT(fldCrowdUnitSlot, unkf0, 240);

/// Size 0x68.
typedef struct fldCrowdUnitVisible_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    s32 stride; ///< 0x4
    u32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u32 *pIdx; ///< 0x10
    u8 unk18[48]; ///< 0x18
    fldCrowdCtrlState *pWork; ///< 0x48
    u8 unk50[16]; ///< 0x50
    fldCrowdUnitSlot *pUnits; ///< 0x60
} fldCrowdUnitVisible;
SIZE_ASSERT(fldCrowdUnitVisible, 104);
OFFSET_ASSERT(fldCrowdUnitVisible, flags, 0);
OFFSET_ASSERT(fldCrowdUnitVisible, unk1, 1);
OFFSET_ASSERT(fldCrowdUnitVisible, stride, 4);
OFFSET_ASSERT(fldCrowdUnitVisible, count, 8);
OFFSET_ASSERT(fldCrowdUnitVisible, unkc, 12);
OFFSET_ASSERT(fldCrowdUnitVisible, pIdx, 16);
OFFSET_ASSERT(fldCrowdUnitVisible, unk18, 24);
OFFSET_ASSERT(fldCrowdUnitVisible, pWork, 72);
OFFSET_ASSERT(fldCrowdUnitVisible, unk50, 80);
OFFSET_ASSERT(fldCrowdUnitVisible, pUnits, 96);

/// Size 0x3C.
typedef struct fldDivNoRecordExtra_tag
{
    u8 unk0[56]; ///< 0x0
    s32 value; ///< 0x38
} fldDivNoRecordExtra;
SIZE_ASSERT(fldDivNoRecordExtra, 60);
OFFSET_ASSERT(fldDivNoRecordExtra, unk0, 0);
OFFSET_ASSERT(fldDivNoRecordExtra, value, 56);

/// Size 0x50.
typedef struct fldDivNoRecord_tag
{
    u8 unk0[72]; ///< 0x0
    fldDivNoRecordExtra *pExtra; ///< 0x48
} fldDivNoRecord;
SIZE_ASSERT(fldDivNoRecord, 80);
OFFSET_ASSERT(fldDivNoRecord, unk0, 0);
OFFSET_ASSERT(fldDivNoRecord, pExtra, 72);

/// Size 0x14.
typedef struct fldDngFilterEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
} fldDngFilterEntry;
SIZE_ASSERT(fldDngFilterEntry, 20);
OFFSET_ASSERT(fldDngFilterEntry, unk0, 0);
OFFSET_ASSERT(fldDngFilterEntry, flags, 16);

/// Size 0x50.
typedef struct fldDngFilter_tag
{
    u8 unk0[72]; ///< 0x0
    fldDngFilterEntry *pEntry; ///< 0x48
} fldDngFilter;
SIZE_ASSERT(fldDngFilter, 80);
OFFSET_ASSERT(fldDngFilter, unk0, 0);
OFFSET_ASSERT(fldDngFilter, pEntry, 72);

/// Size 0x50.
typedef struct fldHitFrame_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pParent; ///< 0x48
} fldHitFrame;
SIZE_ASSERT(fldHitFrame, 80);
OFFSET_ASSERT(fldHitFrame, unk0, 0);
OFFSET_ASSERT(fldHitFrame, pParent, 72);

/// Size 0x4A0.
typedef struct fldHitObjectExtra_tag
{
    u8 unk0[1176]; ///< 0x0
    s32 savedVal; ///< 0x498
    s32 curVal; ///< 0x49C
} fldHitObjectExtra;
SIZE_ASSERT(fldHitObjectExtra, 1184);
OFFSET_ASSERT(fldHitObjectExtra, unk0, 0);
OFFSET_ASSERT(fldHitObjectExtra, savedVal, 1176);
OFFSET_ASSERT(fldHitObjectExtra, curVal, 1180);

/// Size 0x50.
typedef struct fldHitObjectWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldHitObjectExtra *pParam; ///< 0x48
} fldHitObjectWork;
SIZE_ASSERT(fldHitObjectWork, 80);
OFFSET_ASSERT(fldHitObjectWork, unk0, 0);
OFFSET_ASSERT(fldHitObjectWork, pParam, 72);

/// Size 0x3C.
typedef struct fldResrcRecordExtra_tag
{
    u8 unk0[56]; ///< 0x0
    s32 value; ///< 0x38
} fldResrcRecordExtra;
SIZE_ASSERT(fldResrcRecordExtra, 60);
OFFSET_ASSERT(fldResrcRecordExtra, unk0, 0);
OFFSET_ASSERT(fldResrcRecordExtra, value, 56);

/// Size 0x50.
struct fldResrcRecord_t
{
    u8 unk0[72]; ///< 0x0
    fldCrowdCtrlState *pEntry; ///< 0x48
};
SIZE_ASSERT(fldResrcRecord_t, 80);
OFFSET_ASSERT(fldResrcRecord_t, unk0, 0);
OFFSET_ASSERT(fldResrcRecord_t, pEntry, 72);

/// Size 0x50.
typedef struct fldResrcRecord_tag
{
    u8 unk0[72]; ///< 0x0
    fldResrcRecordExtra *pExtra; ///< 0x48
} fldResrcRecord;
SIZE_ASSERT(fldResrcRecord, 80);
OFFSET_ASSERT(fldResrcRecord, unk0, 0);
OFFSET_ASSERT(fldResrcRecord, pExtra, 72);

/// Size 0x10.
typedef struct fldUnitCameraRotation_tag
{
    f32 rotX; ///< 0x0
    s32 rotY; ///< 0x4
    s32 rotZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldUnitCameraRotation;
SIZE_ASSERT(fldUnitCameraRotation, 16);
OFFSET_ASSERT(fldUnitCameraRotation, rotX, 0);
OFFSET_ASSERT(fldUnitCameraRotation, rotY, 4);
OFFSET_ASSERT(fldUnitCameraRotation, rotZ, 8);
OFFSET_ASSERT(fldUnitCameraRotation, unkc, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldCrowdUnitEffectUpdate(fldCrossFadeTask *a0) HIDDEN;
s64 fldCrowdCtrlTaskFree(gfdTask *a0) HIDDEN;
void fldCrowdUnitSetEnable(fldResrcRecord_t *pRecord, bool bEnable);
bool fldCrowdUnitIsActive(fldResrcRecord_t *a0);
s64 fldHitGetFrame(fldHitFrame *a0);
void fldCrowdUnitSetAttached(fldResrcRecord_t *pRecord, bool bAttach);
void fldCrowdCtrlRemoveDest(gfdItemArray *result);
void fldCrowdUnitResetPlayState(fldResrcRecord_t *a0);
void fldCrowdUnitSetMoveSpd(fldCrowdUnitNpc *a0, f32 a1);
void fldCrowdUnitSetElemValue(fldCrowdUnitElemSetArg *a0, s64 a1);
s32 fldCrowdUnitCheckCollision(fldCrowdUnitCtrl *pCtrl, f32 *pPos, f32 *pDelta, _VmathVector3 *pOrient);
s64 fldCrowdUnitUpdateGroup(fldResrcRecord_t *a0, appResrcUnit **a1, s32 a2);
s64 fldCrowdUnitQueueEntry(gfdTask *a0, u64 a1, _VmathVector3 *a2, fldUnitCameraRotation *a3);
void fldCrowdUnitUpdateDest(fldResrcRecord_t *a0, s32 a1, char a2);
void fldCrowdUnitUpdateAllDest(fldResrcRecord_t *a0, fldMapDest_t *a1, s32 a2);
void fldCrowdUnitUpdateDestList(fldCrowdUnitDestCtrl *a0, fldMapDest_t *a1, s32 a2);
void fldCrowdUnitSetPathVisible(fldCrowdUnitVisible *pUnit, s32 itemId, bool bVisible);
void fldCrowdUnitSetPathVisibleAll(fldCrowdUnitVisible *pUnit, bool bVisible);
bool fldCrowdUnitIsMoveReady(fldResrcRecord_t *a0);
void fldCrowdUnitSetBbEffectVisible(fldResrcRecord_t *a0, bool a1);
void fldSetFilterEnable(fldDngFilter *a0, bool a1);
void fldCrowdUnitSetPathWait(fldResrcRecord_t *pRecord, s32 itemId, bool bWait);
bool fldCrowdUnitHasPending(fldResrcRecord_t *a0, s32 a1);
s32 fldLocalCheckCrowdPath(fldResrcRecord_t *a0, s32 a1);
void fldCrowdUnitRepop(fldResrcRecord_t *a0, s32 a1);
void fldHitObjectResetParam(fldHitObjectWork *pWork);
s32 fldCrowdUnitNpcGetDispRange(fldCrowdUnitNpc *pNpc);
void fldCrowdUnitSetDivNo(fldResrcRecord *a0, s32 a1);
s32 fldCrowdUnitGetDivNo(fldDivNoRecord *pRecord);
void fldCrowdUnitSetMessage(void);
extern fldCrowdUnitCollis fldCrowdUnitCollisData HIDDEN;
#ifdef __cplusplus
}
#endif
