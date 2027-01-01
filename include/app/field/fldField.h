#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x300.
typedef struct btlFieldProcExtra_tag
{
    u8 unk0[648]; ///< 0x0
    s64 unk288; ///< 0x288
    u8 unk290[104]; ///< 0x290
    s64 unk2f8; ///< 0x2F8
} btlFieldProcExtra;
SIZE_ASSERT(btlFieldProcExtra, 768);
OFFSET_ASSERT(btlFieldProcExtra, unk0, 0);
OFFSET_ASSERT(btlFieldProcExtra, unk288, 648);
OFFSET_ASSERT(btlFieldProcExtra, unk290, 656);
OFFSET_ASSERT(btlFieldProcExtra, unk2f8, 760);

/// Size 0x14.
typedef union btlFieldProcValue_tag
{
    u8 b[20]; ///< 0x0
    s32 w[5]; ///< 0x0
} btlFieldProcValue;
SIZE_ASSERT(btlFieldProcValue, 20);
OFFSET_ASSERT(btlFieldProcValue, b, 0);
OFFSET_ASSERT(btlFieldProcValue, w, 0);

/// Size 0x78.
typedef struct btlFieldProcOwner_tag
{
    btlFieldProcExtra *pExtra; ///< 0x0
    s64 procList; ///< 0x8
    s64 pNode; ///< 0x10
    s64 statePair; ///< 0x18
    s32 unk20; ///< 0x20
    s16 procIdx; ///< 0x24
    u8 unk26[2]; ///< 0x26
    s64 pProc; ///< 0x28
    s64 pObjNode; ///< 0x30
    u8 unk38[16]; ///< 0x38
    s64 unk48; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 unk58; ///< 0x58
    s32 unk60; ///< 0x60
    btlFieldProcValue unk64; ///< 0x64
} btlFieldProcOwner;
SIZE_ASSERT(btlFieldProcOwner, 120);
OFFSET_ASSERT(btlFieldProcOwner, pExtra, 0);
OFFSET_ASSERT(btlFieldProcOwner, procList, 8);
OFFSET_ASSERT(btlFieldProcOwner, pNode, 16);
OFFSET_ASSERT(btlFieldProcOwner, statePair, 24);
OFFSET_ASSERT(btlFieldProcOwner, unk20, 32);
OFFSET_ASSERT(btlFieldProcOwner, procIdx, 36);
OFFSET_ASSERT(btlFieldProcOwner, unk26, 38);
OFFSET_ASSERT(btlFieldProcOwner, pProc, 40);
OFFSET_ASSERT(btlFieldProcOwner, pObjNode, 48);
OFFSET_ASSERT(btlFieldProcOwner, unk38, 56);
OFFSET_ASSERT(btlFieldProcOwner, unk48, 72);
OFFSET_ASSERT(btlFieldProcOwner, unk50, 80);
OFFSET_ASSERT(btlFieldProcOwner, unk58, 88);
OFFSET_ASSERT(btlFieldProcOwner, unk60, 96);
OFFSET_ASSERT(btlFieldProcOwner, unk64, 100);

/// Size 0x68.
typedef struct fldActionCtxExtEntry_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} fldActionCtxExtEntry;
SIZE_ASSERT(fldActionCtxExtEntry, 104);
OFFSET_ASSERT(fldActionCtxExtEntry, unk0, 0);
OFFSET_ASSERT(fldActionCtxExtEntry, unk60, 96);

/// Size 0x8.
typedef struct fldActionCtxExtList_tag
{
    fldActionCtxExtEntry *unk0; ///< 0x0
} fldActionCtxExtList;
SIZE_ASSERT(fldActionCtxExtList, 8);
OFFSET_ASSERT(fldActionCtxExtList, unk0, 0);

/// Size 0x10.
typedef struct fldActionCtxExtSub_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} fldActionCtxExtSub;
SIZE_ASSERT(fldActionCtxExtSub, 16);
OFFSET_ASSERT(fldActionCtxExtSub, unk0, 0);
OFFSET_ASSERT(fldActionCtxExtSub, unk8, 8);

/// Size 0x30.
typedef struct fldActionCtxExt_tag
{
    u8 unk0[32]; ///< 0x0
    fldActionCtxExtSub *unk20; ///< 0x20
    fldActionCtxExtList *unk28; ///< 0x28
} fldActionCtxExt;
SIZE_ASSERT(fldActionCtxExt, 48);
OFFSET_ASSERT(fldActionCtxExt, unk0, 0);
OFFSET_ASSERT(fldActionCtxExt, unk20, 32);
OFFSET_ASSERT(fldActionCtxExt, unk28, 40);

/// Size 0x138.
typedef struct fldActionCtx_tag
{
    u8 unk0[304]; ///< 0x0
    fldActionCtxExt *pExt; ///< 0x130
} fldActionCtx;
SIZE_ASSERT(fldActionCtx, 312);
OFFSET_ASSERT(fldActionCtx, unk0, 0);
OFFSET_ASSERT(fldActionCtx, pExt, 304);

/// Size 0xE0.
typedef struct fldActionObjExt_tag
{
    u8 unk0[216]; ///< 0x0
    s64 fnGetNode; ///< 0xD8
} fldActionObjExt;
SIZE_ASSERT(fldActionObjExt, 224);
OFFSET_ASSERT(fldActionObjExt, unk0, 0);
OFFSET_ASSERT(fldActionObjExt, fnGetNode, 216);

/// Size 0x8.
typedef struct fldActionObj_tag
{
    fldActionObjExt *pExt; ///< 0x0
} fldActionObj;
SIZE_ASSERT(fldActionObj, 8);
OFFSET_ASSERT(fldActionObj, pExt, 0);

/// Size 0x10.
typedef struct fldFieldLink_tag
{
    fldFieldNode *pNext; ///< 0x0
    fldFieldNode *pPrev; ///< 0x8
} fldFieldLink;
SIZE_ASSERT(fldFieldLink, 16);
OFFSET_ASSERT(fldFieldLink, pNext, 0);
OFFSET_ASSERT(fldFieldLink, pPrev, 8);

/// Size 0x70.
typedef struct fldFieldNodeList_tag
{
    fldNodeAllocOps *pAllocOps; ///< 0x0
    fldFieldLink head; ///< 0x8
    s32 count; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    fldFieldNode *pSubHead; ///< 0x28
    u8 unk30[64]; ///< 0x30
} fldFieldNodeList;
SIZE_ASSERT(fldFieldNodeList, 112);
OFFSET_ASSERT(fldFieldNodeList, pAllocOps, 0);
OFFSET_ASSERT(fldFieldNodeList, head, 8);
OFFSET_ASSERT(fldFieldNodeList, count, 24);
OFFSET_ASSERT(fldFieldNodeList, unk1c, 28);
OFFSET_ASSERT(fldFieldNodeList, pSubHead, 40);
OFFSET_ASSERT(fldFieldNodeList, unk30, 48);

/// Size 0x78.
typedef struct fldFieldNodeOwner_tag
{
    void *pVtbl; ///< 0x0
    fldFieldNodeList list; ///< 0x8
} fldFieldNodeOwner;
SIZE_ASSERT(fldFieldNodeOwner, 120);
OFFSET_ASSERT(fldFieldNodeOwner, pVtbl, 0);
OFFSET_ASSERT(fldFieldNodeOwner, list, 8);

/// Size 0x38.
typedef struct fldFieldNode_tag
{
    fldFieldLink link; ///< 0x0
    u8 marked; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 lockCount; ///< 0x14
    s32 id; ///< 0x18
    s32 countA; ///< 0x1C
    s32 countB; ///< 0x20
    s16 targetId; ///< 0x24
    u8 unk26[2]; ///< 0x26
    void *pData; ///< 0x28
    u16 state; ///< 0x30
    u8 unk32[2]; ///< 0x32
    s32 timer; ///< 0x34
} fldFieldNode;
SIZE_ASSERT(fldFieldNode, 56);
OFFSET_ASSERT(fldFieldNode, link, 0);
OFFSET_ASSERT(fldFieldNode, marked, 16);
OFFSET_ASSERT(fldFieldNode, unk11, 17);
OFFSET_ASSERT(fldFieldNode, lockCount, 20);
OFFSET_ASSERT(fldFieldNode, id, 24);
OFFSET_ASSERT(fldFieldNode, countA, 28);
OFFSET_ASSERT(fldFieldNode, countB, 32);
OFFSET_ASSERT(fldFieldNode, targetId, 36);
OFFSET_ASSERT(fldFieldNode, unk26, 38);
OFFSET_ASSERT(fldFieldNode, pData, 40);
OFFSET_ASSERT(fldFieldNode, state, 48);
OFFSET_ASSERT(fldFieldNode, unk32, 50);
OFFSET_ASSERT(fldFieldNode, timer, 52);

/// Size 0x20.
typedef struct fldParticipant_tag
{
    u8 unk0[16]; ///< 0x0
    fldPendingLink *pPendingLink; ///< 0x10
    fldActionObj *pActionObj; ///< 0x18
} fldParticipant;
SIZE_ASSERT(fldParticipant, 32);
OFFSET_ASSERT(fldParticipant, unk0, 0);
OFFSET_ASSERT(fldParticipant, pPendingLink, 16);
OFFSET_ASSERT(fldParticipant, pActionObj, 24);

/// Size 0x10.
typedef struct fldPendingLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} fldPendingLink;
SIZE_ASSERT(fldPendingLink, 16);
OFFSET_ASSERT(fldPendingLink, unk0, 0);
OFFSET_ASSERT(fldPendingLink, pTarget, 8);

/// Size 0x278.
typedef struct fldPhaseCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldPhaseCtx;
SIZE_ASSERT(fldPhaseCtx, 632);
OFFSET_ASSERT(fldPhaseCtx, unk0, 0);
OFFSET_ASSERT(fldPhaseCtx, unk26c, 624);

/// Size 0x278.
typedef struct fldRouteCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldRouteCtx;
SIZE_ASSERT(fldRouteCtx, 632);
OFFSET_ASSERT(fldRouteCtx, unk0, 0);
OFFSET_ASSERT(fldRouteCtx, unk26c, 624);

/// Size 0x278.
typedef struct fldSpawnCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldSpawnCtx;
SIZE_ASSERT(fldSpawnCtx, 632);
OFFSET_ASSERT(fldSpawnCtx, unk0, 0);
OFFSET_ASSERT(fldSpawnCtx, unk26c, 624);

/// Size 0x278.
typedef struct fldStepFieldCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldStepFieldCtx;
SIZE_ASSERT(fldStepFieldCtx, 632);
OFFSET_ASSERT(fldStepFieldCtx, unk0, 0);
OFFSET_ASSERT(fldStepFieldCtx, unk26c, 624);

/// Size 0x10.
typedef struct fldUnitRef_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} fldUnitRef;
SIZE_ASSERT(fldUnitRef, 16);
OFFSET_ASSERT(fldUnitRef, unk0, 0);
OFFSET_ASSERT(fldUnitRef, pUnit, 8);

/// Size 0x278.
typedef struct fldUpdateFieldCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldUpdateFieldCtx;
SIZE_ASSERT(fldUpdateFieldCtx, 632);
OFFSET_ASSERT(fldUpdateFieldCtx, unk0, 0);
OFFSET_ASSERT(fldUpdateFieldCtx, unk26c, 624);

/// Size 0x278.
typedef struct fldWaitCtx_tag
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
} fldWaitCtx;
SIZE_ASSERT(fldWaitCtx, 632);
OFFSET_ASSERT(fldWaitCtx, unk0, 0);
OFFSET_ASSERT(fldWaitCtx, unk26c, 624);

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 fldFieldAddEnemyNode(btlFieldObjectGame *a0, fldUpdateFieldCtx *a1, fldUnitRef *a2);
#else
s64 fldFieldAddEnemyNode(void *a0, fldUpdateFieldCtx *a1, fldUnitRef *a2);
#endif
#ifdef __cplusplus
s64 fldFieldAddRandNode(btlFieldObjectGame *a0, fldSpawnCtx *a1);
#else
s64 fldFieldAddRandNode(void *a0, fldSpawnCtx *a1);
#endif
#ifdef __cplusplus
s64 fldFieldAddUniqueNode(btlFieldObjectGame *a0);
#else
s64 fldFieldAddUniqueNode(void *a0);
#endif
s64 fldFieldAddModeNode(btlFieldProcOwner *a0, s64 a1, s16 a2);
s64 fldFieldAddPairNode(btlFieldProcOwner *a0, fldStepFieldCtx *a1);
s64 fldFieldAddDuoNode(btlFieldProcOwner *a0, fldPhaseCtx *a1);
#ifdef __cplusplus
s64 fldFieldAddOnceNode(btlFieldObjectGame *a0, fldWaitCtx *a1);
#else
s64 fldFieldAddOnceNode(void *a0, fldWaitCtx *a1);
#endif
s64 fldFieldAddTripleNode(btlFieldProcOwner *a0, fldRouteCtx *a1);
#ifdef __cplusplus
fldFieldNode *fldFieldNewNode(btlFieldObjectGame *a0, fldFieldNodeOwner *pOwner);
#else
fldFieldNode *fldFieldNewNode(void *a0, fldFieldNodeOwner *pOwner);
#endif
#ifdef __cplusplus
s64 fldFieldSelectFormation(btlFieldObjectGame *a0, btl::Package *a1, datUnit *a2);
#else
s64 fldFieldSelectFormation(void *a0, void *a1, datUnit *a2);
#endif
#ifdef __cplusplus
s64 fldFieldAddCoinNode(btlFieldObjectGame *a0);
#else
s64 fldFieldAddCoinNode(void *a0);
#endif
#ifdef __cplusplus
s64 fldFieldRunActions(btlFieldObjectGame *a0, fldActionCtx *a1, u32 a2, s64 a3, fldParticipant *a4);
#else
s64 fldFieldRunActions(void *a0, fldActionCtx *a1, u32 a2, s64 a3, fldParticipant *a4);
#endif
#ifdef __cplusplus
s64 fldFieldAddChoiceNode(btlFieldObjectGame *a0);
#else
s64 fldFieldAddChoiceNode(void *a0);
#endif
#ifdef __cplusplus
s64 fldFieldAddPickNode(btlFieldObjectGame *a0);
#else
s64 fldFieldAddPickNode(void *a0);
#endif
s64 fldFieldAddStepNode(btlFieldProcOwner *a0);
#ifdef __cplusplus
s64 fldFieldResetAddNode(btlFieldObjectGame *a0);
#else
s64 fldFieldResetAddNode(void *a0);
#endif
#ifdef __cplusplus
s64 fldFieldResetAddTripleNode(btlFieldObjectGame *a0);
#else
s64 fldFieldResetAddTripleNode(void *a0);
#endif
#ifdef __cplusplus
s64 fldFieldResetAddNodeSet(btlFieldObjectGame *a0);
#else
s64 fldFieldResetAddNodeSet(void *a0);
#endif
#ifdef __cplusplus
s64 fldFieldResetAddNodeKind(btlFieldObjectGame *a0);
#else
s64 fldFieldResetAddNodeKind(void *a0);
#endif
#ifdef __cplusplus
}
#endif
