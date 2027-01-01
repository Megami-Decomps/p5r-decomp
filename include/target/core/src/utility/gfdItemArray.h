#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x2E.
typedef struct gfdInt16Dst_tag
{
    s16 value; ///< 0x0
    s16 high; ///< 0x2
    u8 unk4[42]; ///< 0x4
} gfdInt16Dst;
SIZE_ASSERT(gfdInt16Dst, 46);
OFFSET_ASSERT(gfdInt16Dst, value, 0);
OFFSET_ASSERT(gfdInt16Dst, high, 2);
OFFSET_ASSERT(gfdInt16Dst, unk4, 4);

/// Size 0x2E.
typedef struct gfdInt16Src_tag
{
    s16 value; ///< 0x0
    s16 high; ///< 0x2
    u8 unk4[42]; ///< 0x4
} gfdInt16Src;
SIZE_ASSERT(gfdInt16Src, 46);
OFFSET_ASSERT(gfdInt16Src, value, 0);
OFFSET_ASSERT(gfdInt16Src, high, 2);
OFFSET_ASSERT(gfdInt16Src, unk4, 4);

/// Size 0x78.
struct gfdItemArrayNewEntry_ret_t
{
    gfdItemArrayNewEntry_ret_t_0_t *pEntry; ///< 0x0
    s32 value; ///< 0x8
    u8 unkc[16]; ///< 0xC
    s32 scale; ///< 0x1C
    s64 pos; ///< 0x20
    s32 tableId; ///< 0x28
    s32 tableType; ///< 0x2C
    s64 rot; ///< 0x30
    f32 offsetX; ///< 0x38
    f32 offsetY; ///< 0x3C
    s64 localPos; ///< 0x40
    u8 unk48[8]; ///< 0x48
    s64 worldPos; ///< 0x50
    s32 tableIdNext; ///< 0x58
    s32 tableTypeNext; ///< 0x5C
    s64 tableKey; ///< 0x60
    s32 tableIdLast; ///< 0x68
    s32 tableTypeLast; ///< 0x6C
    s64 anchor; ///< 0x70
};
SIZE_ASSERT(gfdItemArrayNewEntry_ret_t, 120);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, pEntry, 0);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, value, 8);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unkc, 12);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, scale, 28);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, pos, 32);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableId, 40);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableType, 44);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, rot, 48);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, offsetX, 56);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, offsetY, 60);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, localPos, 64);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, unk48, 72);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, worldPos, 80);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableIdNext, 88);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableTypeNext, 92);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableKey, 96);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableIdLast, 104);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, tableTypeLast, 108);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t, anchor, 112);

/// Size 0x2E4.
struct gfdItemArrayNewEntry_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s32 refCount; ///< 0x10
    u8 unk14[48]; ///< 0x14
    s32 itemRefCount; ///< 0x44
    u8 unk48[664]; ///< 0x48
    s32 resId; ///< 0x2E0
};
SIZE_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, 740);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, refCount, 16);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, unk14, 20);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, itemRefCount, 68);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, unk48, 72);
OFFSET_ASSERT(gfdItemArrayNewEntry_ret_t_0_t, resId, 736);

#ifdef __cplusplus
extern "C" {
#endif
gfdItemArray *gfdItemArrayCreateHint(s32 capacity, s32 elemSize, void *destructor, u32 hint);
void gfdItemArrayRelease(gfdItemArray *pItmArray);
void gfdItemArrayClear(gfdItemArray *pItmArray);
gfdItemArrayNewEntry_ret_t *gfdItemArrayNewEntry(gfdItemArray *pItmArray, char newClear);
char gfdItemArraySetCapacity(gfdItemArray *pItmArray, s32 newCapacity, char newClear);
void gfdItemArraySetCount(gfdItemArray *pItmArray, s32 newCount, char newClear);
bool gfdItemArrayRemove(gfdItemArray *pItmArray, s32 index);
void __SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag(void *dst, const void *src, u32 size);
u16 *gfdStreamCopyInt16Swapped(gfdInt16Dst *dst, gfdInt16Src *src, u32 size);
#ifdef __cplusplus
}
#endif
