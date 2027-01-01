#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
typedef struct fldGrassBoneRotateArg_tag
{
    s64 pNode; ///< 0x0
    s64 pBaseNode; ///< 0x8
    f32 angle; ///< 0x10
    u8 pad_14[4]; ///< 0x14
} fldGrassBoneRotateArg;
SIZE_ASSERT(fldGrassBoneRotateArg, 24);
OFFSET_ASSERT(fldGrassBoneRotateArg, pNode, 0);
OFFSET_ASSERT(fldGrassBoneRotateArg, pBaseNode, 8);
OFFSET_ASSERT(fldGrassBoneRotateArg, angle, 16);

/// Size 0x10.
typedef struct fldMyPalaceDrawArgs_tag
{
    u8 unk0[8]; ///< 0x0
    s32 fontIndex; ///< 0x8
    s32 mode; ///< 0xC
} fldMyPalaceDrawArgs;
SIZE_ASSERT(fldMyPalaceDrawArgs, 16);
OFFSET_ASSERT(fldMyPalaceDrawArgs, unk0, 0);
OFFSET_ASSERT(fldMyPalaceDrawArgs, fontIndex, 8);
OFFSET_ASSERT(fldMyPalaceDrawArgs, mode, 12);

/// Size 0x18.
class fldMyPalaceEnter
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    utlRefCounted2 *m_pRef; ///< 0x10

    virtual ~fldMyPalaceEnter();

    static void operator delete(void *p);
};
SIZE_ASSERT(fldMyPalaceEnter, 24);
OFFSET_ASSERT(fldMyPalaceEnter, m_pAllocator, 8);
OFFSET_ASSERT(fldMyPalaceEnter, m_pRef, 16);

/// Size 0x8.
typedef struct fldObjFieldsHandle_tag
{
    fldObjFieldsSlot *pSlot; ///< 0x0
} fldObjFieldsHandle;
SIZE_ASSERT(fldObjFieldsHandle, 8);
OFFSET_ASSERT(fldObjFieldsHandle, pSlot, 0);

/// Size 0x20.
typedef struct fldObjFieldsSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldObjFieldsSlot;
SIZE_ASSERT(fldObjFieldsSlot, 32);
OFFSET_ASSERT(fldObjFieldsSlot, unk0, 0);
OFFSET_ASSERT(fldObjFieldsSlot, pCallback, 24);

/// Size 0x58.
typedef struct fldObjFields_tag
{
    s64 pObjBase; ///< 0x0
    fldObjFieldsHandle *unk8; ///< 0x8
    s64 pResult; ///< 0x10
    s64 pList; ///< 0x18
    s64 pExtra; ///< 0x20
    s32 index; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    fldScrPuzzleCallback *pCallback; ///< 0x30
    s64 pRefFirst; ///< 0x38
    s64 pRefSecond; ///< 0x40
    s64 pRefThird; ///< 0x48
    s64 pRefFourth; ///< 0x50
} fldObjFields;
SIZE_ASSERT(fldObjFields, 88);
OFFSET_ASSERT(fldObjFields, pObjBase, 0);
OFFSET_ASSERT(fldObjFields, unk8, 8);
OFFSET_ASSERT(fldObjFields, pResult, 16);
OFFSET_ASSERT(fldObjFields, pList, 24);
OFFSET_ASSERT(fldObjFields, pExtra, 32);
OFFSET_ASSERT(fldObjFields, index, 40);
OFFSET_ASSERT(fldObjFields, unk2c, 44);
OFFSET_ASSERT(fldObjFields, pCallback, 48);
OFFSET_ASSERT(fldObjFields, pRefFirst, 56);
OFFSET_ASSERT(fldObjFields, pRefSecond, 64);
OFFSET_ASSERT(fldObjFields, pRefThird, 72);
OFFSET_ASSERT(fldObjFields, pRefFourth, 80);

/// Size 0x20.
typedef struct fldScrPuzzleCallbackItem_tag
{
    u8 unk0[24]; ///< 0x0
    s64 callFn; ///< 0x18
} fldScrPuzzleCallbackItem;
SIZE_ASSERT(fldScrPuzzleCallbackItem, 32);
OFFSET_ASSERT(fldScrPuzzleCallbackItem, unk0, 0);
OFFSET_ASSERT(fldScrPuzzleCallbackItem, callFn, 24);

/// Size 0x8.
typedef struct fldScrPuzzleCallback_tag
{
    fldScrPuzzleCallbackItem *pItem; ///< 0x0
} fldScrPuzzleCallback;
SIZE_ASSERT(fldScrPuzzleCallback, 8);
OFFSET_ASSERT(fldScrPuzzleCallback, pItem, 0);

/// Size 0x58.
class fldScrPuzzleObject
{
public:
    fldObjFieldsHandle *m_pHandle; ///< 0x8
    s64 m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_unk20; ///< 0x20
    s64 m_HandleState; ///< 0x28
    fldScrPuzzleCallback *m_unk30; ///< 0x30
    s64 m_unk38; ///< 0x38
    s64 m_unk40; ///< 0x40
    s64 m_unk48; ///< 0x48
    s64 m_unk50; ///< 0x50

    virtual u32 *dtor();
    virtual u32 *ObjDelete();
    virtual s64 ObjGetTypeKey();
    ~fldScrPuzzleObject();
};
SIZE_ASSERT(fldScrPuzzleObject, 88);
OFFSET_ASSERT(fldScrPuzzleObject, m_pHandle, 8);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk10, 16);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk18, 24);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk20, 32);
OFFSET_ASSERT(fldScrPuzzleObject, m_HandleState, 40);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk30, 48);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk38, 56);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk40, 64);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk48, 72);
OFFSET_ASSERT(fldScrPuzzleObject, m_unk50, 80);

extern "C" {
void fldGrass_meshSyncCallback(gfdMesh *a_pMesh, fldGrassBoneRotateArg *pArg) HIDDEN;
gfdTask *fldMyPalaceEnterMswStart(s32 bonusShadowColor, s32 bonusBaseColor);
void GrassNodeBoneRotate(gfdNode *result, gfdNode *pTarget, char bBlend, f32 rate);
s64 fldMyPalaceEnterUpdate(gfdTask *a1) HIDDEN;
s64 fldTaskFreeCallback(gfdTask *a0) HIDDEN;
s64 fldMyPalaceEnterDraw(s64 a0, fldMyPalaceDrawArgs *a1) HIDDEN;
void fldObjDelete(fldScrPuzzleObject *pObj);
}
