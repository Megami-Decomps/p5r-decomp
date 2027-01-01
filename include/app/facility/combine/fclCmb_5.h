#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fclCmbScriptTarget_tag
{
    s64 pTask; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pScript; ///< 0x10
    u8 unk18[2]; ///< 0x18
    s16 index; ///< 0x1A
    u8 unk1c[44]; ///< 0x1C
    s64 pHandle; ///< 0x48
} fclCmbScriptTarget;
SIZE_ASSERT(fclCmbScriptTarget, 80);
OFFSET_ASSERT(fclCmbScriptTarget, pTask, 0);
OFFSET_ASSERT(fclCmbScriptTarget, unk8, 8);
OFFSET_ASSERT(fclCmbScriptTarget, pScript, 16);
OFFSET_ASSERT(fclCmbScriptTarget, unk18, 24);
OFFSET_ASSERT(fclCmbScriptTarget, index, 26);
OFFSET_ASSERT(fclCmbScriptTarget, unk1c, 28);
OFFSET_ASSERT(fclCmbScriptTarget, pHandle, 72);

/// Size 0x10.
typedef struct fclMenuInputEnableTable_tag
{
    u64 stateBits; ///< 0x0
    s32 enableFlags; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fclMenuInputEnableTable_t;
SIZE_ASSERT(fclMenuInputEnableTable_t, 16);
OFFSET_ASSERT(fclMenuInputEnableTable_t, stateBits, 0);
OFFSET_ASSERT(fclMenuInputEnableTable_t, enableFlags, 8);
OFFSET_ASSERT(fclMenuInputEnableTable_t, unkc, 12);

/// Size 0x78.
typedef struct fclMenuListDraw_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s16 pageIndex; ///< 0x18
    u8 unk1a[10]; ///< 0x1A
    f32 posX; ///< 0x24
    f32 posY; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s64 pItemList; ///< 0x30
    u8 unk38[40]; ///< 0x38
    fclMenuListSlots *pSlots; ///< 0x60
    s64 pRange; ///< 0x68
    s64 pCount; ///< 0x70
} fclMenuListDraw;
SIZE_ASSERT(fclMenuListDraw, 120);
OFFSET_ASSERT(fclMenuListDraw, unk0, 0);
OFFSET_ASSERT(fclMenuListDraw, unk8, 8);
OFFSET_ASSERT(fclMenuListDraw, pageIndex, 24);
OFFSET_ASSERT(fclMenuListDraw, unk1a, 26);
OFFSET_ASSERT(fclMenuListDraw, posX, 36);
OFFSET_ASSERT(fclMenuListDraw, posY, 40);
OFFSET_ASSERT(fclMenuListDraw, unk2c, 44);
OFFSET_ASSERT(fclMenuListDraw, pItemList, 48);
OFFSET_ASSERT(fclMenuListDraw, unk38, 56);
OFFSET_ASSERT(fclMenuListDraw, pSlots, 96);
OFFSET_ASSERT(fclMenuListDraw, pRange, 104);
OFFSET_ASSERT(fclMenuListDraw, pCount, 112);

/// Size 0x18.
typedef struct fclMenuListSlots_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pRootObj; ///< 0x10
} fclMenuListSlots;
SIZE_ASSERT(fclMenuListSlots, 24);
OFFSET_ASSERT(fclMenuListSlots, unk0, 0);
OFFSET_ASSERT(fclMenuListSlots, pRootObj, 16);

/// Size 0x50.
typedef struct fclTargetRef_tag
{
    fclShopSelectArrowWork *pArrowWork; ///< 0x0
    u8 unk8[64]; ///< 0x8
    s64 pData; ///< 0x48
} fclTargetRef;
SIZE_ASSERT(fclTargetRef, 80);
OFFSET_ASSERT(fclTargetRef, pArrowWork, 0);
OFFSET_ASSERT(fclTargetRef, unk8, 8);
OFFSET_ASSERT(fclTargetRef, pData, 72);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fclCmbStartScriptTarget(fclCmbScriptTarget *pCmbScriptTarget, s32 a1);
s64 fclCmbMenuListDraw(s64 a0, fclMenuListDraw *a1) HIDDEN;
s64 fclCmbGetCombineFlag(void);
s32 fclCmbMiscCheckPersonaFlagClear(s64 a1);
s32 fclCmbMiscCanCombine(s64 a1);
s64 fclCmbFileTaskStart(void);
s64 fclCmbMiscLoadTask(gfdTask *a1) HIDDEN;
s64 fclCmbMiscUnloadTask(gfdTask *a0) HIDDEN;
bool fclCmbTargetCheckReady(fclTargetRef *pTargetRef);
s64 fclCmbTargetGetSprite(fclTargetRef *a0, s32 a1);
s64 fclCmbTargetGetModel(fclTargetRef *a0, s32 a1);
s64 fclTargetRefGetPak(fclTargetRef *a0, s32 a1);
s64 fclCmbMiscGetTargetPtr(fclTargetRef *a0, s32 a1);
s64 fclCmbTargetGetPakFile(fclTargetRef *a0, s32 a1, char *a2);
void fclCmbTargetSetSlotValue(fclTargetRef *pTargetRef, s32 slot, s32 value);
s32 fclCmbTargetGetSlotValue(fclTargetRef *pTargetRef, s32 slot);
s64 fclCmbRootTargetAdvance(fclTargetRef *a0);
s32 fclCmbInputCheckButton(s64 a1, s64 a2, s64 a3);
s32 fclMenuGetInputEnable(s64 a1);
void fclMenuInputEnableTableClear(void);
extern fclMenuInputEnableTable_t fclMenuInputEnableTable HIDDEN;
#ifdef __cplusplus
}
#endif
