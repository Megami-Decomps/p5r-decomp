#pragma once

#include "types.h"
#include "forward.h"
#include "app/data/datUnit.h"

/// Size 0x24.
typedef struct gfdExtensionDesc_tag
{
    u32 header; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s32 key; ///< 0x18
    s32 kind; ///< 0x1C
    s32 flags; ///< 0x20
} gfdExtensionDesc;
SIZE_ASSERT(gfdExtensionDesc, 36);
OFFSET_ASSERT(gfdExtensionDesc, header, 0);
OFFSET_ASSERT(gfdExtensionDesc, unk4, 4);
OFFSET_ASSERT(gfdExtensionDesc, key, 24);
OFFSET_ASSERT(gfdExtensionDesc, kind, 28);
OFFSET_ASSERT(gfdExtensionDesc, flags, 32);

/// Size 0x10.
typedef struct gfdExtensionHead_tag
{
    u8 unk0[8]; ///< 0x0
    gfdExtension_tag_8_t *pCallback; ///< 0x8
} gfdExtensionHead;
SIZE_ASSERT(gfdExtensionHead, 16);
OFFSET_ASSERT(gfdExtensionHead, unk0, 0);
OFFSET_ASSERT(gfdExtensionHead, pCallback, 8);

/// Size 0x18.
typedef struct gfdExtensionObject_tag
{
    s32 id; ///< 0x0
    s32 subId; ///< 0x4
    void *prev; ///< 0x8
    void *next; ///< 0x10
} gfdExtensionObject;
SIZE_ASSERT(gfdExtensionObject, 24);
OFFSET_ASSERT(gfdExtensionObject, id, 0);
OFFSET_ASSERT(gfdExtensionObject, subId, 4);
OFFSET_ASSERT(gfdExtensionObject, prev, 8);
OFFSET_ASSERT(gfdExtensionObject, next, 16);

/// Size 0x20.
typedef struct gfdExtensionPair_tag
{
    u8 unk0[24]; ///< 0x0
    s32 key; ///< 0x18
    s32 value; ///< 0x1C
} gfdExtensionPair;
SIZE_ASSERT(gfdExtensionPair, 32);
OFFSET_ASSERT(gfdExtensionPair, unk0, 0);
OFFSET_ASSERT(gfdExtensionPair, key, 24);
OFFSET_ASSERT(gfdExtensionPair, value, 28);

/// Size 0x20.
typedef struct gfdExtensionValue_tag
{
    u32 header; ///< 0x0
    u8 unk4[20]; ///< 0x4
    f32 value; ///< 0x18
    s32 valueFlags; ///< 0x1C
} gfdExtensionValue;
SIZE_ASSERT(gfdExtensionValue, 32);
OFFSET_ASSERT(gfdExtensionValue, header, 0);
OFFSET_ASSERT(gfdExtensionValue, unk4, 4);
OFFSET_ASSERT(gfdExtensionValue, value, 24);
OFFSET_ASSERT(gfdExtensionValue, valueFlags, 28);

/// Size 0x18.
typedef struct gfdExtension_tag
{
    void *head; ///< 0x0
    gfdExtension_tag_8_t *tail; ///< 0x8
    gfdReference ref; ///< 0x10
    u8 unk14[4]; ///< 0x14
} gfdExtension;
SIZE_ASSERT(gfdExtension, 24);
OFFSET_ASSERT(gfdExtension, head, 0);
OFFSET_ASSERT(gfdExtension, tail, 8);
OFFSET_ASSERT(gfdExtension, ref, 16);
OFFSET_ASSERT(gfdExtension, unk14, 20);

/// Size 0x10.
struct gfdExtension_tag_8_t
{
    s16 typeId; ///< 0x0
    u8 unk2[6]; ///< 0x2
    gfdExtension_tag_8_t *pNext; ///< 0x8
};
SIZE_ASSERT(gfdExtension_tag_8_t, 16);
OFFSET_ASSERT(gfdExtension_tag_8_t, typeId, 0);
OFFSET_ASSERT(gfdExtension_tag_8_t, unk2, 2);
OFFSET_ASSERT(gfdExtension_tag_8_t, pNext, 8);

#ifdef __cplusplus
extern "C" {
#endif
void gfdExtensionRelease(gfdExtension *pExtension);
gfdExtension *gfdExtensionClone(gfdExtension *pSrc);
gfdExtensionObject *gfdExtensionFindByType(gfdExtension *pExtension, u32 type);
gfdExtension *gfdExtensionCreate(gfdExtension *pSrc);
gfdExtension *gfdExtensionStreamRead(gfdStream *pStream);
s32 gfdExtensionStreamWrite(gfdStream *pStream, gfdExtension *pExtension);
void gfdExtensionDestroy(gfdExtensionHead *pHead) HIDDEN;
s64 j_gfdChipFree_0(s64 a1);
u32 *gfdExtensionDescCreate(gfdExtensionDesc *a1, u32 a2, char *a3, u32 a4);
s64 gfdExtensionDescRead(gfdStream *pStream);
s64 gfdExtensionDescWrite(gfdStream *pStream, u32 *pDesc);
s64 j_gfdChipFree_1(s64 a1);
u32 *gfdExtensionPairCreate(gfdExtensionPair *a0, u32 a1, char *a2, u32 a3);
s64 gfdExtensionValueRead(gfdStream *pStream);
s64 gfdExtensionValueWrite(gfdStream *pStream, gfdExtensionValue *pValue);
extern void(*gfdExtensionFuncTable[36])(void) HIDDEN;
#ifdef __cplusplus
}
#endif
