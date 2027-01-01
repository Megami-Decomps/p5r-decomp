#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x48.
class fclCardTypeList
{
public:
    fclCardTypeListTarget *m_pTarget; ///< 0x8
    utlRefCounted2 *m_unk10; ///< 0x10
    utlRefCounted2 *m_unk18; ///< 0x18
    utlRefCounted2 *m_unk20; ///< 0x20
    utlRefCounted2 **m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    s64 m_ListState; ///< 0x38
    fclCardTypeListOwner *m_unk40; ///< 0x40

    virtual u32 *dtor();
    virtual void Destroy();
    virtual s64 GetInfo();
    ~fclCardTypeList();
};
SIZE_ASSERT(fclCardTypeList, 72);
OFFSET_ASSERT(fclCardTypeList, m_pTarget, 8);
OFFSET_ASSERT(fclCardTypeList, m_unk10, 16);
OFFSET_ASSERT(fclCardTypeList, m_unk18, 24);
OFFSET_ASSERT(fclCardTypeList, m_unk20, 32);
OFFSET_ASSERT(fclCardTypeList, m_unk28, 40);
OFFSET_ASSERT(fclCardTypeList, m_unk30, 48);
OFFSET_ASSERT(fclCardTypeList, m_ListState, 56);
OFFSET_ASSERT(fclCardTypeList, m_unk40, 64);

/// Size 0x20.
typedef struct fclCardTypeListLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNext; ///< 0x18
} fclCardTypeListLink;
SIZE_ASSERT(fclCardTypeListLink, 32);
OFFSET_ASSERT(fclCardTypeListLink, unk0, 0);
OFFSET_ASSERT(fclCardTypeListLink, pNext, 24);

/// Size 0x20.
typedef struct fclCardTypeListOwnerLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNext; ///< 0x18
} fclCardTypeListOwnerLink;
SIZE_ASSERT(fclCardTypeListOwnerLink, 32);
OFFSET_ASSERT(fclCardTypeListOwnerLink, unk0, 0);
OFFSET_ASSERT(fclCardTypeListOwnerLink, pNext, 24);

/// Size 0x8.
typedef struct fclCardTypeListOwner_tag
{
    fclCardTypeListOwnerLink *pLink; ///< 0x0
} fclCardTypeListOwner;
SIZE_ASSERT(fclCardTypeListOwner, 8);
OFFSET_ASSERT(fclCardTypeListOwner, pLink, 0);

/// Size 0x8.
typedef struct fclCardTypeListTarget_tag
{
    fclCardTypeListLink *pLink; ///< 0x0
} fclCardTypeListTarget;
SIZE_ASSERT(fclCardTypeListTarget, 8);
OFFSET_ASSERT(fclCardTypeListTarget, pLink, 0);

/// Size 0x48.
class fclCardTypeList_tag
{
public:
    fclCardTypeListTarget *m_pTarget; ///< 0x8
    s64 pRes; ///< 0x10
    s64 pRefFirst; ///< 0x18
    s64 pRefSecond; ///< 0x20
    s64 pPending; ///< 0x28
    s64 pCache; ///< 0x30
    s32 typeIndex; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    fclCardTypeListOwner *pOwner; ///< 0x40

    virtual ~fclCardTypeList_tag();
};
SIZE_ASSERT(fclCardTypeList_t, 72);
OFFSET_ASSERT(fclCardTypeList_t, m_pTarget, 8);
OFFSET_ASSERT(fclCardTypeList_t, pRes, 16);
OFFSET_ASSERT(fclCardTypeList_t, pRefFirst, 24);
OFFSET_ASSERT(fclCardTypeList_t, pRefSecond, 32);
OFFSET_ASSERT(fclCardTypeList_t, pPending, 40);
OFFSET_ASSERT(fclCardTypeList_t, pCache, 48);
OFFSET_ASSERT(fclCardTypeList_t, typeIndex, 56);
OFFSET_ASSERT(fclCardTypeList_t, unk3c, 60);
OFFSET_ASSERT(fclCardTypeList_t, pOwner, 64);

/// Size 0x58.
typedef struct fclCmbCardListInputBlock_tag
{
    u8 unk0[80]; ///< 0x0
    fclCmbCardListTaskRef *pTaskRef; ///< 0x50
} fclCmbCardListInputBlock;
SIZE_ASSERT(fclCmbCardListInputBlock, 88);
OFFSET_ASSERT(fclCmbCardListInputBlock, unk0, 0);
OFFSET_ASSERT(fclCmbCardListInputBlock, pTaskRef, 80);

/// Size 0x24.
typedef struct fclCmbCardListInputEntry_tag
{
    u8 unk0[32]; ///< 0x0
    s32 listIndex; ///< 0x20
} fclCmbCardListInputEntry;
SIZE_ASSERT(fclCmbCardListInputEntry, 36);
OFFSET_ASSERT(fclCmbCardListInputEntry, unk0, 0);
OFFSET_ASSERT(fclCmbCardListInputEntry, listIndex, 32);

/// Size 0x670.
typedef struct fclCmbCardListInputWork_tag
{
    fclCmbCardListInputBlock *pBlock; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[1216]; ///< 0x10
    s16 soundIndex; ///< 0x4D0
    u8 unk4d2[406]; ///< 0x4D2
    fclCmbCardListInputEntry *pEntry; ///< 0x668
} fclCmbCardListInputWork;
SIZE_ASSERT(fclCmbCardListInputWork, 1648);
OFFSET_ASSERT(fclCmbCardListInputWork, pBlock, 0);
OFFSET_ASSERT(fclCmbCardListInputWork, pTask, 8);
OFFSET_ASSERT(fclCmbCardListInputWork, unk10, 16);
OFFSET_ASSERT(fclCmbCardListInputWork, soundIndex, 1232);
OFFSET_ASSERT(fclCmbCardListInputWork, unk4d2, 1234);
OFFSET_ASSERT(fclCmbCardListInputWork, pEntry, 1640);

/// Size 0x18.
typedef struct fclCmbCardListTaskItem_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} fclCmbCardListTaskItem;
SIZE_ASSERT(fclCmbCardListTaskItem, 24);
OFFSET_ASSERT(fclCmbCardListTaskItem, unk0, 0);
OFFSET_ASSERT(fclCmbCardListTaskItem, unk10, 16);

/// Size 0x8.
typedef struct fclCmbCardListTaskRef_tag
{
    fclCmbCardListTaskItem *unk0; ///< 0x0
} fclCmbCardListTaskRef;
SIZE_ASSERT(fclCmbCardListTaskRef, 8);
OFFSET_ASSERT(fclCmbCardListTaskRef, unk0, 0);

/// Size 0x50.
typedef struct fclCmbFlagsWork_tag
{
    u8 unk0[72]; ///< 0x0
    u32 *pFlags; ///< 0x48
} fclCmbFlagsWork;
SIZE_ASSERT(fclCmbFlagsWork, 80);
OFFSET_ASSERT(fclCmbFlagsWork, unk0, 0);
OFFSET_ASSERT(fclCmbFlagsWork, pFlags, 72);

/// Size 0x58.
typedef struct fclCmbListPosLayout_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
} fclCmbListPosLayout;
SIZE_ASSERT(fclCmbListPosLayout, 88);
OFFSET_ASSERT(fclCmbListPosLayout, unk0, 0);
OFFSET_ASSERT(fclCmbListPosLayout, unk8, 8);
OFFSET_ASSERT(fclCmbListPosLayout, unk10, 16);
OFFSET_ASSERT(fclCmbListPosLayout, unk18, 24);
OFFSET_ASSERT(fclCmbListPosLayout, unk20, 32);
OFFSET_ASSERT(fclCmbListPosLayout, unk28, 40);
OFFSET_ASSERT(fclCmbListPosLayout, unk30, 48);
OFFSET_ASSERT(fclCmbListPosLayout, unk38, 56);
OFFSET_ASSERT(fclCmbListPosLayout, unk40, 64);
OFFSET_ASSERT(fclCmbListPosLayout, unk48, 72);
OFFSET_ASSERT(fclCmbListPosLayout, unk50, 80);

/// Size 0x128.
typedef struct fclCmbModelAttachWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    appResrcUnit *pResUnit; ///< 0x8
    gfdMesh *pMesh; ///< 0x10
    u8 unk18[256]; ///< 0x18
    gfdNode *pNode; ///< 0x118
    s32 renderStateId; ///< 0x120
    u8 unk124[4]; ///< 0x124
} fclCmbModelAttachWork;
SIZE_ASSERT(fclCmbModelAttachWork, 296);
OFFSET_ASSERT(fclCmbModelAttachWork, flags, 0);
OFFSET_ASSERT(fclCmbModelAttachWork, unk4, 4);
OFFSET_ASSERT(fclCmbModelAttachWork, pResUnit, 8);
OFFSET_ASSERT(fclCmbModelAttachWork, pMesh, 16);
OFFSET_ASSERT(fclCmbModelAttachWork, unk18, 24);
OFFSET_ASSERT(fclCmbModelAttachWork, pNode, 280);
OFFSET_ASSERT(fclCmbModelAttachWork, renderStateId, 288);
OFFSET_ASSERT(fclCmbModelAttachWork, unk124, 292);

/// Size 0x50.
typedef struct fclCmbModelTaskRef_tag
{
    u8 unk0[72]; ///< 0x0
    fclCmbModelAttachWork *pAttachWork; ///< 0x48
} fclCmbModelTaskRef;
SIZE_ASSERT(fclCmbModelTaskRef, 80);
OFFSET_ASSERT(fclCmbModelTaskRef, unk0, 0);
OFFSET_ASSERT(fclCmbModelTaskRef, pAttachWork, 72);

/// Size 0x1994.
typedef struct fclCmbPersonaList_tag
{
    u8 unk0[6544]; ///< 0x0
    s32 personaCount; ///< 0x1990
} fclCmbPersonaList;
SIZE_ASSERT(fclCmbPersonaList, 6548);
OFFSET_ASSERT(fclCmbPersonaList, unk0, 0);
OFFSET_ASSERT(fclCmbPersonaList, personaCount, 6544);

/// Size 0x50.
typedef struct fclMeshRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlagResult; ///< 0x48
} fclMeshRef;
SIZE_ASSERT(fclMeshRef, 80);
OFFSET_ASSERT(fclMeshRef, unk0, 0);
OFFSET_ASSERT(fclMeshRef, pFlagResult, 72);

/// Size 0x10.
typedef struct fclModelPair_tag
{
    fclRefObject *pRefObject; ///< 0x0
    s64 pOwner; ///< 0x8
} fclModelPair;
SIZE_ASSERT(fclModelPair, 16);
OFFSET_ASSERT(fclModelPair, pRefObject, 0);
OFFSET_ASSERT(fclModelPair, pOwner, 8);

/// Size 0x13C.
typedef struct fclPersonaRefBlock_tag
{
    u8 unk0[312]; ///< 0x0
    s32 refCount; ///< 0x138
} fclPersonaRefBlock;
SIZE_ASSERT(fclPersonaRefBlock, 316);
OFFSET_ASSERT(fclPersonaRefBlock, unk0, 0);
OFFSET_ASSERT(fclPersonaRefBlock, refCount, 312);

/// Size 0x50.
typedef struct fclPersonaRef_tag
{
    u8 unk0[72]; ///< 0x0
    fclPersonaRefBlock *pBlock; ///< 0x48
} fclPersonaRef;
SIZE_ASSERT(fclPersonaRef, 80);
OFFSET_ASSERT(fclPersonaRef, unk0, 0);
OFFSET_ASSERT(fclPersonaRef, pBlock, 72);

/// Size 0x11.
typedef struct fclRefObject_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fclRefObject;
SIZE_ASSERT(fclRefObject, 17);
OFFSET_ASSERT(fclRefObject, unk0, 0);
OFFSET_ASSERT(fclRefObject, flags, 16);

/// Size 0x50.
typedef struct fclStateRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fclStateRef;
SIZE_ASSERT(fclStateRef, 80);
OFFSET_ASSERT(fclStateRef, unk0, 0);
OFFSET_ASSERT(fclStateRef, pState, 72);

extern "C" {
s64 fclCmbModelCreate(s64 a1, s64 a2, s64 a3);
void fclCmbFlagsSet(fclCmbFlagsWork *pCmbFlagsWork);
s32 fclCmbModelCheckReady(fclStateRef *pStateRef);
s64 fclCmbFlagResultGet(fclMeshRef *a0);
s32 fclCmbModelGetParam(fclPersonaRef *pPersonaRef);
s64 fclCmbModelPlay(fclTargetRef *a0, u64 a1, _VmathVector3 *a2, _VmathVector3 *a3, _VmathQuat *a4);
void fclCmbModelAttach(fclCmbModelTaskRef *pTaskRef, u32 renderStateId);
s64 fclCmbModelDetach(gfdTask *a0);
s64 fclCmbModelUpdate(gfdTask *a1, f32 a2) HIDDEN;
s64 fclCmbModelDestroy(gfdTask *a0) HIDDEN;
u32 *fclCmbPublicViewCreate(fclModelPair *a0, u32 **a1, s32 a2, s32 a3);
s64 fclCmbPublicStart(s64 a1, s64 a2);
s64 fclCmbPersonaListDrawMain(gfdTask *a1) HIDDEN;
void fclCmbCardTaskDestroy(gfdTask *pTask) HIDDEN;
s32 fclCmbPublicCheckEnd(void);
void fclCmbResetState(void);
s32 fclCmbCardListCheckInput(fclCmbCardListInputWork *a0, s32 a1);
void fclCmbPersonaListLoad(fclCmbPersonaList *a0);
extern f32 fclCmbCpdListOffsets[8] HIDDEN;
extern fclCmbListPosLayout fclCmbListSlotPos HIDDEN;
extern fclCmbListPosLayout fclCmbListEffectPos HIDDEN;
extern const char *fclCmbCardTypeName;
extern void *fclCmbPublicPrevLabel HIDDEN;
extern void *fclCmbPublicPrevBindings HIDDEN;
extern void *fclCmbPublicNextLabel HIDDEN;
extern void *fclCmbPublicNextBindings HIDDEN;
}
