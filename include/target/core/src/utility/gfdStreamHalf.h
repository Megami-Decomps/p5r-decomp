#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct gfdFloatBlock_tag
{
    s32 flags; ///< 0x0
    f32 xx; ///< 0x4
    f32 xy; ///< 0x8
    f32 xz; ///< 0xC
    f32 yx; ///< 0x10
    f32 yy; ///< 0x14
    f32 yz; ///< 0x18
    f32 zx; ///< 0x1C
    f32 zy; ///< 0x20
    f32 zz; ///< 0x24
} gfdFloatBlock;
SIZE_ASSERT(gfdFloatBlock, 40);
OFFSET_ASSERT(gfdFloatBlock, flags, 0);
OFFSET_ASSERT(gfdFloatBlock, xx, 4);
OFFSET_ASSERT(gfdFloatBlock, xy, 8);
OFFSET_ASSERT(gfdFloatBlock, xz, 12);
OFFSET_ASSERT(gfdFloatBlock, yx, 16);
OFFSET_ASSERT(gfdFloatBlock, yy, 20);
OFFSET_ASSERT(gfdFloatBlock, yz, 24);
OFFSET_ASSERT(gfdFloatBlock, zx, 28);
OFFSET_ASSERT(gfdFloatBlock, zy, 32);
OFFSET_ASSERT(gfdFloatBlock, zz, 36);

/// Size 0x20.
typedef struct gfdFloatVec_tag
{
    s32 flags; ///< 0x0
    f32 minX; ///< 0x4
    f32 minY; ///< 0x8
    f32 minZ; ///< 0xC
    f32 maxX; ///< 0x10
    f32 maxY; ///< 0x14
    f32 maxZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gfdFloatVec;
SIZE_ASSERT(gfdFloatVec, 32);
OFFSET_ASSERT(gfdFloatVec, flags, 0);
OFFSET_ASSERT(gfdFloatVec, minX, 4);
OFFSET_ASSERT(gfdFloatVec, minY, 8);
OFFSET_ASSERT(gfdFloatVec, minZ, 12);
OFFSET_ASSERT(gfdFloatVec, maxX, 16);
OFFSET_ASSERT(gfdFloatVec, maxY, 20);
OFFSET_ASSERT(gfdFloatVec, maxZ, 24);
OFFSET_ASSERT(gfdFloatVec, unk1c, 28);

/// Size 0x10.
typedef struct gfdHalfPairDst_tag
{
    s16 v; ///< 0x0
    s16 x; ///< 0x2
    s16 y; ///< 0x4
    s16 z; ///< 0x6
    s16 w; ///< 0x8
    s16 u; ///< 0xA
    u8 unkc[4]; ///< 0xC
} gfdHalfPairDst;
SIZE_ASSERT(gfdHalfPairDst, 16);
OFFSET_ASSERT(gfdHalfPairDst, v, 0);
OFFSET_ASSERT(gfdHalfPairDst, x, 2);
OFFSET_ASSERT(gfdHalfPairDst, y, 4);
OFFSET_ASSERT(gfdHalfPairDst, z, 6);
OFFSET_ASSERT(gfdHalfPairDst, w, 8);
OFFSET_ASSERT(gfdHalfPairDst, u, 10);
OFFSET_ASSERT(gfdHalfPairDst, unkc, 12);

/// Size 0x18.
typedef struct gfdHalfPairFloat_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
    f32 u; ///< 0x10
    f32 v; ///< 0x14
} gfdHalfPairFloat;
SIZE_ASSERT(gfdHalfPairFloat, 24);
OFFSET_ASSERT(gfdHalfPairFloat, x, 0);
OFFSET_ASSERT(gfdHalfPairFloat, y, 4);
OFFSET_ASSERT(gfdHalfPairFloat, z, 8);
OFFSET_ASSERT(gfdHalfPairFloat, w, 12);
OFFSET_ASSERT(gfdHalfPairFloat, u, 16);
OFFSET_ASSERT(gfdHalfPairFloat, v, 20);

/// Size 0x18.
typedef struct gfdHalfPairPacked_tag
{
    f32 v; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    f32 z; ///< 0xC
    f32 w; ///< 0x10
    f32 u; ///< 0x14
} gfdHalfPairPacked;
SIZE_ASSERT(gfdHalfPairPacked, 24);
OFFSET_ASSERT(gfdHalfPairPacked, v, 0);
OFFSET_ASSERT(gfdHalfPairPacked, x, 4);
OFFSET_ASSERT(gfdHalfPairPacked, y, 8);
OFFSET_ASSERT(gfdHalfPairPacked, z, 12);
OFFSET_ASSERT(gfdHalfPairPacked, w, 16);
OFFSET_ASSERT(gfdHalfPairPacked, u, 20);

/// Size 0xC.
typedef struct gfdHalfPair_tag
{
    s16 x; ///< 0x0
    s16 y; ///< 0x2
    s16 z; ///< 0x4
    s16 w; ///< 0x6
    s16 u; ///< 0x8
    s16 v; ///< 0xA
} gfdHalfPair;
SIZE_ASSERT(gfdHalfPair, 12);
OFFSET_ASSERT(gfdHalfPair, x, 0);
OFFSET_ASSERT(gfdHalfPair, y, 2);
OFFSET_ASSERT(gfdHalfPair, z, 4);
OFFSET_ASSERT(gfdHalfPair, w, 6);
OFFSET_ASSERT(gfdHalfPair, u, 8);
OFFSET_ASSERT(gfdHalfPair, v, 10);

/// Size 0x18.
typedef struct gfdHalfTransformOut_tag
{
    s16 flags; ///< 0x0
    s16 xx; ///< 0x2
    s16 xy; ///< 0x4
    s16 xz; ///< 0x6
    s16 yx; ///< 0x8
    s16 yy; ///< 0xA
    s16 yz; ///< 0xC
    s16 zx; ///< 0xE
    s16 zy; ///< 0x10
    s16 zz; ///< 0x12
    u8 unk14[4]; ///< 0x14
} gfdHalfTransformOut;
SIZE_ASSERT(gfdHalfTransformOut, 24);
OFFSET_ASSERT(gfdHalfTransformOut, flags, 0);
OFFSET_ASSERT(gfdHalfTransformOut, xx, 2);
OFFSET_ASSERT(gfdHalfTransformOut, xy, 4);
OFFSET_ASSERT(gfdHalfTransformOut, xz, 6);
OFFSET_ASSERT(gfdHalfTransformOut, yx, 8);
OFFSET_ASSERT(gfdHalfTransformOut, yy, 10);
OFFSET_ASSERT(gfdHalfTransformOut, yz, 12);
OFFSET_ASSERT(gfdHalfTransformOut, zx, 14);
OFFSET_ASSERT(gfdHalfTransformOut, zy, 16);
OFFSET_ASSERT(gfdHalfTransformOut, zz, 18);
OFFSET_ASSERT(gfdHalfTransformOut, unk14, 20);

/// Size 0x14.
typedef struct gfdHalfTransform_tag
{
    s16 x; ///< 0x0
    s16 y; ///< 0x2
    s16 z; ///< 0x4
    s16 w; ///< 0x6
    s16 u; ///< 0x8
    s16 v; ///< 0xA
    s16 s; ///< 0xC
    s16 t; ///< 0xE
    s16 r; ///< 0x10
    s16 q; ///< 0x12
} gfdHalfTransform;
SIZE_ASSERT(gfdHalfTransform, 20);
OFFSET_ASSERT(gfdHalfTransform, x, 0);
OFFSET_ASSERT(gfdHalfTransform, y, 2);
OFFSET_ASSERT(gfdHalfTransform, z, 4);
OFFSET_ASSERT(gfdHalfTransform, w, 6);
OFFSET_ASSERT(gfdHalfTransform, u, 8);
OFFSET_ASSERT(gfdHalfTransform, v, 10);
OFFSET_ASSERT(gfdHalfTransform, s, 12);
OFFSET_ASSERT(gfdHalfTransform, t, 14);
OFFSET_ASSERT(gfdHalfTransform, r, 16);
OFFSET_ASSERT(gfdHalfTransform, q, 18);

/// Size 0x8.
typedef struct gfdHalfVec3_tag
{
    s16 x; ///< 0x0
    s16 u; ///< 0x2
    s16 v; ///< 0x4
    u8 unk6[2]; ///< 0x6
} gfdHalfVec3;
SIZE_ASSERT(gfdHalfVec3, 8);
OFFSET_ASSERT(gfdHalfVec3, x, 0);
OFFSET_ASSERT(gfdHalfVec3, u, 2);
OFFSET_ASSERT(gfdHalfVec3, v, 4);
OFFSET_ASSERT(gfdHalfVec3, unk6, 6);

/// Size 0xE.
typedef struct gfdPoseHalf_tag
{
    s16 quatX; ///< 0x0
    s16 quatY; ///< 0x2
    s16 quatZ; ///< 0x4
    s16 quatW; ///< 0x6
    s16 posX; ///< 0x8
    s16 posY; ///< 0xA
    s16 posZ; ///< 0xC
} gfdPoseHalf;
SIZE_ASSERT(gfdPoseHalf, 14);
OFFSET_ASSERT(gfdPoseHalf, quatX, 0);
OFFSET_ASSERT(gfdPoseHalf, quatY, 2);
OFFSET_ASSERT(gfdPoseHalf, quatZ, 4);
OFFSET_ASSERT(gfdPoseHalf, quatW, 6);
OFFSET_ASSERT(gfdPoseHalf, posX, 8);
OFFSET_ASSERT(gfdPoseHalf, posY, 10);
OFFSET_ASSERT(gfdPoseHalf, posZ, 12);

/// Size 0x10.
typedef struct gfdQuatFloat_tag
{
    f32 w; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    f32 z; ///< 0xC
} gfdQuatFloat;
SIZE_ASSERT(gfdQuatFloat, 16);
OFFSET_ASSERT(gfdQuatFloat, w, 0);
OFFSET_ASSERT(gfdQuatFloat, x, 4);
OFFSET_ASSERT(gfdQuatFloat, y, 8);
OFFSET_ASSERT(gfdQuatFloat, z, 12);

/// Size 0x8.
typedef struct gfdQuatHalfDst_tag
{
    s16 w; ///< 0x0
    s16 x; ///< 0x2
    s16 y; ///< 0x4
    s16 z; ///< 0x6
} gfdQuatHalfDst;
SIZE_ASSERT(gfdQuatHalfDst, 8);
OFFSET_ASSERT(gfdQuatHalfDst, w, 0);
OFFSET_ASSERT(gfdQuatHalfDst, x, 2);
OFFSET_ASSERT(gfdQuatHalfDst, y, 4);
OFFSET_ASSERT(gfdQuatHalfDst, z, 6);

/// Size 0x8.
typedef struct gfdQuatHalf_tag
{
    s16 w; ///< 0x0
    s16 x; ///< 0x2
    s16 y; ///< 0x4
    s16 z; ///< 0x6
} gfdQuatHalf;
SIZE_ASSERT(gfdQuatHalf, 8);
OFFSET_ASSERT(gfdQuatHalf, w, 0);
OFFSET_ASSERT(gfdQuatHalf, x, 2);
OFFSET_ASSERT(gfdQuatHalf, y, 4);
OFFSET_ASSERT(gfdQuatHalf, z, 6);

/// Size 0x1C.
typedef struct gfdTransformStream_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 scaleX; ///< 0xC
    f32 scaleY; ///< 0x10
    f32 scaleZ; ///< 0x14
    f32 alpha; ///< 0x18
} gfdTransformStream;
SIZE_ASSERT(gfdTransformStream, 28);
OFFSET_ASSERT(gfdTransformStream, posX, 0);
OFFSET_ASSERT(gfdTransformStream, posY, 4);
OFFSET_ASSERT(gfdTransformStream, posZ, 8);
OFFSET_ASSERT(gfdTransformStream, scaleX, 12);
OFFSET_ASSERT(gfdTransformStream, scaleY, 16);
OFFSET_ASSERT(gfdTransformStream, scaleZ, 20);
OFFSET_ASSERT(gfdTransformStream, alpha, 24);

/// Size 0x10.
typedef struct gfdVec3Float_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
} gfdVec3Float;
SIZE_ASSERT(gfdVec3Float, 16);
OFFSET_ASSERT(gfdVec3Float, posX, 0);
OFFSET_ASSERT(gfdVec3Float, posY, 4);
OFFSET_ASSERT(gfdVec3Float, posZ, 8);
OFFSET_ASSERT(gfdVec3Float, unkc, 12);

/// Size 0x6.
typedef struct gfdVec3Half_tag
{
    s16 posX; ///< 0x0
    s16 posY; ///< 0x2
    s16 posZ; ///< 0x4
} gfdVec3Half;
SIZE_ASSERT(gfdVec3Half, 6);
OFFSET_ASSERT(gfdVec3Half, posX, 0);
OFFSET_ASSERT(gfdVec3Half, posY, 2);
OFFSET_ASSERT(gfdVec3Half, posZ, 4);

#ifdef __cplusplus
extern "C" {
#endif
u16 gfdStreamReadU16s(gfdStream *pStream, u16 *pValues);
s64 gfdStreamWriteU16s(gfdStream *pStream, u16 *pValues);
f32 gfdHalfTransformDist(gfdHalfTransform *a, gfdHalfTransform *b);
void gfdHalfTransformSlerp(gfdHalfTransformOut *a1, gfdHalfTransform *a2, gfdHalfTransform *a3, f32 a4);
f32 gfdHalfTransformSlerpFloats(f32 *a1, gfdHalfTransform *a2, gfdHalfTransform *a3, f32 a4);
u32 *gfdFloatBlockFromHalf(gfdFloatBlock *a0, gfdHalfTransform *a1);
u16 gfdStreamReadU16Table(gfdStream *pStream, u16 *pValues);
s64 gfdStreamWriteU16Table(gfdStream *pStream, u16 *pValues);
f32 gfdHalfPoseDistance(gfdHalfTransform *a0, gfdHalfTransform *a1);
u16 *gfdHalfVec3Lerp(gfdHalfVec3 *a0, gfdVec3Half *a1, gfdVec3Half *a2, f32 a3);
f32 gfdVec3LerpFromHalf(gfdEPLVector3 *a0, gfdVec3Half *a1, gfdVec3Half *a2, f32 a3);
gfdVec3Float *gfdVec3HalfLoad(gfdVec3Float *dst, gfdVec3Half *src);
u16 gfdStreamReadUInt16Vec3(gfdStream *pStream, u16 *pValues);
s64 gfdStreamWriteUInt16Vec3(gfdStream *pStream, u16 *pValues);
f32 gfdVec3HalfDistance(gfdVec3Half *a, gfdVec3Half *b);
void gfdQuatHalfSlerp(gfdQuatHalfDst *dst, gfdQuatHalf *a, gfdQuatHalf *b, f32 t);
f32 gfdQuatHalfSlerpFloat(gfdQuatFloat *dst, gfdQuatHalf *a, gfdQuatHalf *b, f32 t);
gfdQuatFloat *gfdQuatHalfLoad(gfdQuatFloat *dst, gfdQuatHalf *src);
u16 gfdStreamReadUInt16Vec4(gfdStream *pStream, u16 *pValues);
s64 gfdStreamWriteUInt16Vec4(gfdStream *pStream, u16 *pValues);
f32 gfdQuatHalfAngle(void *a0);
u16 *gfdVec3HalfLerp(gfdVec3Half *dst, gfdVec3Half *a, gfdVec3Half *b, f32 t);
f32 gfdVec3HalfLerpFloat(gfdEPLVector3 *a0, gfdVec3Half *a1, gfdVec3Half *a2, f32 a3);
gfdVec3Float *gfdVec3HalfLoadCopy(gfdVec3Float *dst, gfdVec3Half *src);
u16 gfdStreamReadUInt16Vec3Copy(gfdStream *pStream, u16 *pValues);
s64 gfdStreamWriteUInt16Vec3Copy(gfdStream *pStream, u16 *pValues);
f32 gfdVec3HalfDistanceCopy(gfdVec3Half *a, gfdVec3Half *b);
u16 *gfdHalfPairLerp(gfdHalfPairDst *dst, gfdHalfPair *a, gfdHalfPair *b, f32 t);
void gfdHalfPairLerpFloat(gfdHalfPairFloat *dst, gfdHalfPair *a, gfdHalfPair *b, f32 t);
gfdHalfPairPacked *gfdHalfPairLoad(gfdHalfPairPacked *dst, gfdHalfPair *src);
u16 gfdStreamReadUInt16Pair(gfdStream *pStream, u16 *pValues);
s64 gfdStreamWriteUInt16Array6(gfdStream *pStream, u16 *pValues);
f32 gfdHalfPointDistance(gfdHalfPair *a0, gfdHalfPair *a1);
void gfdPoseHalfBlend(gfdPoseHalf *out, gfdPoseHalf *a, gfdPoseHalf *b, f32 t);
void gfdPoseBlend(gfdTransformStream *a0, gfdPoseHalf *a1, gfdPoseHalf *a2, f32 a3);
gfdFloatVec *gfdPoseHalfToFloat(gfdFloatVec *a0, gfdPoseHalf *a1);
u16 gfdStreamReadUInt16Array7(gfdStream *pStream, u16 *pValues);
s64 gfdStreamWriteUInt16Array7(gfdStream *pStream, u16 *pValues);
f32 gfdPoseHalfDistance(gfdPoseHalf *a, gfdPoseHalf *b);
void gfdQuatSlerp(gfdFadeRect *a0, gfdFadeRect *a1, gfdFadeRect *a2, f32 a3);
#ifdef __cplusplus
}
#endif
