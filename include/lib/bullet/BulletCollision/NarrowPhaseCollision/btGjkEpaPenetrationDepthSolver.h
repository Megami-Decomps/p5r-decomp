#pragma once

#include "types.h"
#include "forward.h"

class btGjkEpaPenetrationDepthSolver
{
public:
    // layout unknown: no IDB struct
    static s64 calcPenDepth(btVoronoiSimplexSolver &a0, btConvexShape const*a1, btConvexShape const*a2, btTransform const&a3, btTransform const&a4, btVector3 &a5, btVector3 &a6, btVector3 &a7, btIDebugDraw *a8, btStackAlloc *a9);
    ~btGjkEpaPenetrationDepthSolver();
};

/// Size 0x40.
typedef struct bulletBasisRows_tag
{
    f32 rowAz; ///< 0x0
    f32 rowAx; ///< 0x4
    f32 rowAy; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 rowBx; ///< 0x10
    f32 rowBy; ///< 0x14
    f32 rowBz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 rowCx; ///< 0x20
    f32 rowCy; ///< 0x24
    f32 rowCz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 rowDx; ///< 0x30
    f32 rowDy; ///< 0x34
    f32 rowDz; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} bulletBasisRows;
SIZE_ASSERT(bulletBasisRows, 64);
OFFSET_ASSERT(bulletBasisRows, rowAz, 0);
OFFSET_ASSERT(bulletBasisRows, rowAx, 4);
OFFSET_ASSERT(bulletBasisRows, rowAy, 8);
OFFSET_ASSERT(bulletBasisRows, unkc, 12);
OFFSET_ASSERT(bulletBasisRows, rowBx, 16);
OFFSET_ASSERT(bulletBasisRows, rowBy, 20);
OFFSET_ASSERT(bulletBasisRows, rowBz, 24);
OFFSET_ASSERT(bulletBasisRows, unk1c, 28);
OFFSET_ASSERT(bulletBasisRows, rowCx, 32);
OFFSET_ASSERT(bulletBasisRows, rowCy, 36);
OFFSET_ASSERT(bulletBasisRows, rowCz, 40);
OFFSET_ASSERT(bulletBasisRows, unk2c, 44);
OFFSET_ASSERT(bulletBasisRows, rowDx, 48);
OFFSET_ASSERT(bulletBasisRows, rowDy, 52);
OFFSET_ASSERT(bulletBasisRows, rowDz, 56);
OFFSET_ASSERT(bulletBasisRows, unk3c, 60);

/// Size 0x1C8.
typedef struct bulletContextSlot_tag
{
    u8 unk0[144]; ///< 0x0
    u8 contextBuf[20]; ///< 0x90
    u8 unka4[276]; ///< 0xA4
    s64 pCache; ///< 0x1B8
    s64 pPoints; ///< 0x1C0
} bulletContextSlot;
SIZE_ASSERT(bulletContextSlot, 456);
OFFSET_ASSERT(bulletContextSlot, unk0, 0);
OFFSET_ASSERT(bulletContextSlot, contextBuf, 144);
OFFSET_ASSERT(bulletContextSlot, unka4, 164);
OFFSET_ASSERT(bulletContextSlot, pCache, 440);
OFFSET_ASSERT(bulletContextSlot, pPoints, 448);

/// Size 0x20.
typedef struct bulletHullPlane_tag
{
    f32 normalX; ///< 0x0
    f32 normalY; ///< 0x4
    f32 normalZ; ///< 0x8
    s32 kind; ///< 0xC
    f32 pointX; ///< 0x10
    f32 pointY; ///< 0x14
    f32 pointZ; ///< 0x18
    s32 flags; ///< 0x1C
} bulletHullPlane;
SIZE_ASSERT(bulletHullPlane, 32);
OFFSET_ASSERT(bulletHullPlane, normalX, 0);
OFFSET_ASSERT(bulletHullPlane, normalY, 4);
OFFSET_ASSERT(bulletHullPlane, normalZ, 8);
OFFSET_ASSERT(bulletHullPlane, kind, 12);
OFFSET_ASSERT(bulletHullPlane, pointX, 16);
OFFSET_ASSERT(bulletHullPlane, pointY, 20);
OFFSET_ASSERT(bulletHullPlane, pointZ, 24);
OFFSET_ASSERT(bulletHullPlane, flags, 28);

/// Size 0x90.
typedef struct bulletHullState_tag
{
    u8 *pBase; ///< 0x0
    u8 unk8[120]; ///< 0x8
    void *pName; ///< 0x80
    s64 pData; ///< 0x88
} bulletHullState;
SIZE_ASSERT(bulletHullState, 144);
OFFSET_ASSERT(bulletHullState, pBase, 0);
OFFSET_ASSERT(bulletHullState, unk8, 8);
OFFSET_ASSERT(bulletHullState, pName, 128);
OFFSET_ASSERT(bulletHullState, pData, 136);

/// Size 0x10.
typedef struct bulletIndexVector_tag
{
    s32 weightA; ///< 0x0
    s32 weightB; ///< 0x4
    s32 weightC; ///< 0x8
    s32 weightD; ///< 0xC
} bulletIndexVector;
SIZE_ASSERT(bulletIndexVector, 16);
OFFSET_ASSERT(bulletIndexVector, weightA, 0);
OFFSET_ASSERT(bulletIndexVector, weightB, 4);
OFFSET_ASSERT(bulletIndexVector, weightC, 8);
OFFSET_ASSERT(bulletIndexVector, weightD, 12);

/// Size 0x10.
typedef struct bulletPenDepthOut_tag
{
    s64 penId; ///< 0x0
    s64 penDepth; ///< 0x8
} bulletPenDepthOut;
SIZE_ASSERT(bulletPenDepthOut, 16);
OFFSET_ASSERT(bulletPenDepthOut, penId, 0);
OFFSET_ASSERT(bulletPenDepthOut, penDepth, 8);

/// Size 0x10.
typedef struct bulletPenNormalOut_tag
{
    s64 penId; ///< 0x0
    s64 penNormal; ///< 0x8
} bulletPenNormalOut;
SIZE_ASSERT(bulletPenNormalOut, 16);
OFFSET_ASSERT(bulletPenNormalOut, penId, 0);
OFFSET_ASSERT(bulletPenNormalOut, penNormal, 8);

/// Size 0x10.
typedef struct bulletPenPointOut_tag
{
    s64 penId; ///< 0x0
    s64 penPoint; ///< 0x8
} bulletPenPointOut;
SIZE_ASSERT(bulletPenPointOut, 16);
OFFSET_ASSERT(bulletPenPointOut, penId, 0);
OFFSET_ASSERT(bulletPenPointOut, penPoint, 8);

/// Size 0x10.
typedef struct bulletSnapshotTail_tag
{
    s64 snapshotData; ///< 0x0
    s64 tailData; ///< 0x8
} bulletSnapshotTail;
SIZE_ASSERT(bulletSnapshotTail, 16);
OFFSET_ASSERT(bulletSnapshotTail, snapshotData, 0);
OFFSET_ASSERT(bulletSnapshotTail, tailData, 8);

/// Size 0x90.
typedef struct bulletStateSnapshot_tag
{
    s64 pCtx; ///< 0x0
    s64 pBody; ///< 0x8
    s64 vecA; ///< 0x10
    s64 vecB; ///< 0x18
    s64 vecC; ///< 0x20
    s64 vecD; ///< 0x28
    s64 vecE; ///< 0x30
    s64 vecF; ///< 0x38
    s64 vecG; ///< 0x40
    s64 vecH; ///< 0x48
    s64 vecI; ///< 0x50
    s64 vecJ; ///< 0x58
    s64 vecK; ///< 0x60
    s64 vecL; ///< 0x68
    s64 vecM; ///< 0x70
    s64 vecN; ///< 0x78
    s64 pSupport; ///< 0x80
    s64 vtableOffset; ///< 0x88
} bulletStateSnapshot;
SIZE_ASSERT(bulletStateSnapshot, 144);
OFFSET_ASSERT(bulletStateSnapshot, pCtx, 0);
OFFSET_ASSERT(bulletStateSnapshot, pBody, 8);
OFFSET_ASSERT(bulletStateSnapshot, vecA, 16);
OFFSET_ASSERT(bulletStateSnapshot, vecB, 24);
OFFSET_ASSERT(bulletStateSnapshot, vecC, 32);
OFFSET_ASSERT(bulletStateSnapshot, vecD, 40);
OFFSET_ASSERT(bulletStateSnapshot, vecE, 48);
OFFSET_ASSERT(bulletStateSnapshot, vecF, 56);
OFFSET_ASSERT(bulletStateSnapshot, vecG, 64);
OFFSET_ASSERT(bulletStateSnapshot, vecH, 72);
OFFSET_ASSERT(bulletStateSnapshot, vecI, 80);
OFFSET_ASSERT(bulletStateSnapshot, vecJ, 88);
OFFSET_ASSERT(bulletStateSnapshot, vecK, 96);
OFFSET_ASSERT(bulletStateSnapshot, vecL, 104);
OFFSET_ASSERT(bulletStateSnapshot, vecM, 112);
OFFSET_ASSERT(bulletStateSnapshot, vecN, 120);
OFFSET_ASSERT(bulletStateSnapshot, pSupport, 128);
OFFSET_ASSERT(bulletStateSnapshot, vtableOffset, 136);

/// Size 0x10.
typedef struct bulletVectorOut_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
    u8 unkc[4]; ///< 0xC
} bulletVectorOut;
SIZE_ASSERT(bulletVectorOut, 16);
OFFSET_ASSERT(bulletVectorOut, x, 0);
OFFSET_ASSERT(bulletVectorOut, y, 4);
OFFSET_ASSERT(bulletVectorOut, z, 8);
OFFSET_ASSERT(bulletVectorOut, unkc, 12);

/// Size 0x1C8.
typedef struct gameBulletIndexStack_tag
{
    u8 unk0[408]; ///< 0x0
    s64 indices[4]; ///< 0x198
    s32 top; ///< 0x1B8
    u8 unk1bc[4]; ///< 0x1BC
    s64 pData; ///< 0x1C0
} gameBulletIndexStack;
SIZE_ASSERT(gameBulletIndexStack, 456);
OFFSET_ASSERT(gameBulletIndexStack, unk0, 0);
OFFSET_ASSERT(gameBulletIndexStack, indices, 408);
OFFSET_ASSERT(gameBulletIndexStack, top, 440);
OFFSET_ASSERT(gameBulletIndexStack, unk1bc, 444);
OFFSET_ASSERT(gameBulletIndexStack, pData, 448);

/// Size 0x3880.
typedef struct gameBulletNodePool_tag
{
    s32 state; ///< 0x0
    u8 unk4[14428]; ///< 0x4
    s64 pFreeHead; ///< 0x3860
    s32 freeNum; ///< 0x3868
    u8 unk386c[4]; ///< 0x386C
    s64 pBusyHead; ///< 0x3870
    s32 busyNum; ///< 0x3878
    u8 unk387c[4]; ///< 0x387C
} gameBulletNodePool;
SIZE_ASSERT(gameBulletNodePool, 14464);
OFFSET_ASSERT(gameBulletNodePool, state, 0);
OFFSET_ASSERT(gameBulletNodePool, unk4, 4);
OFFSET_ASSERT(gameBulletNodePool, pFreeHead, 14432);
OFFSET_ASSERT(gameBulletNodePool, freeNum, 14440);
OFFSET_ASSERT(gameBulletNodePool, unk386c, 14444);
OFFSET_ASSERT(gameBulletNodePool, pBusyHead, 14448);
OFFSET_ASSERT(gameBulletNodePool, busyNum, 14456);
OFFSET_ASSERT(gameBulletNodePool, unk387c, 14460);

/// Size 0x60.
typedef struct gameBulletNode_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 dist; ///< 0x10
    u8 unk14[4]; ///< 0x14
    gameBulletPoint *pPoints[6]; ///< 0x18
    gameBulletNode *pPrev; ///< 0x48
    gameBulletNode *pNext; ///< 0x50
    u8 unk58[3]; ///< 0x58
    u8 pairId; ///< 0x5B
    u8 unk5c[4]; ///< 0x5C
} gameBulletNode;
SIZE_ASSERT(gameBulletNode, 96);
OFFSET_ASSERT(gameBulletNode, posX, 0);
OFFSET_ASSERT(gameBulletNode, posY, 4);
OFFSET_ASSERT(gameBulletNode, posZ, 8);
OFFSET_ASSERT(gameBulletNode, unkc, 12);
OFFSET_ASSERT(gameBulletNode, dist, 16);
OFFSET_ASSERT(gameBulletNode, unk14, 20);
OFFSET_ASSERT(gameBulletNode, pPoints, 24);
OFFSET_ASSERT(gameBulletNode, pPrev, 72);
OFFSET_ASSERT(gameBulletNode, pNext, 80);
OFFSET_ASSERT(gameBulletNode, unk58, 88);
OFFSET_ASSERT(gameBulletNode, pairId, 91);
OFFSET_ASSERT(gameBulletNode, unk5c, 92);

/// Size 0x3880.
typedef struct gameBulletPairPool_tag
{
    u8 unk0[14432]; ///< 0x0
    gameBulletNode *pFreeHead; ///< 0x3860
    s32 freeNum; ///< 0x3868
    u8 unk386c[4]; ///< 0x386C
    gameBulletNode *pBusyHead; ///< 0x3870
    s32 busyNum; ///< 0x3878
    u8 unk387c[4]; ///< 0x387C
} gameBulletPairPool;
SIZE_ASSERT(gameBulletPairPool, 14464);
OFFSET_ASSERT(gameBulletPairPool, unk0, 0);
OFFSET_ASSERT(gameBulletPairPool, pFreeHead, 14432);
OFFSET_ASSERT(gameBulletPairPool, freeNum, 14440);
OFFSET_ASSERT(gameBulletPairPool, unk386c, 14444);
OFFSET_ASSERT(gameBulletPairPool, pBusyHead, 14448);
OFFSET_ASSERT(gameBulletPairPool, busyNum, 14456);
OFFSET_ASSERT(gameBulletPairPool, unk387c, 14460);

/// Size 0x20.
typedef struct gameBulletPoint_tag
{
    u8 unk0[16]; ///< 0x0
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} gameBulletPoint;
SIZE_ASSERT(gameBulletPoint, 32);
OFFSET_ASSERT(gameBulletPoint, unk0, 0);
OFFSET_ASSERT(gameBulletPoint, posX, 16);
OFFSET_ASSERT(gameBulletPoint, posY, 20);
OFFSET_ASSERT(gameBulletPoint, posZ, 24);
OFFSET_ASSERT(gameBulletPoint, unk1c, 28);

/// Size 0x90.
typedef struct gameBulletStepState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pBuf; ///< 0x8
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 accX; ///< 0x20
    f32 accY; ///< 0x24
    f32 accZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 velX; ///< 0x30
    f32 velY; ///< 0x34
    f32 velZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    f32 rotX; ///< 0x40
    f32 rotY; ///< 0x44
    f32 rotZ; ///< 0x48
    u8 unk4c[36]; ///< 0x4C
    f32 scale; ///< 0x70
    u8 unk74[12]; ///< 0x74
    void *pOut; ///< 0x80
    s64 size; ///< 0x88
} gameBulletStepState;
SIZE_ASSERT(gameBulletStepState, 144);
OFFSET_ASSERT(gameBulletStepState, unk0, 0);
OFFSET_ASSERT(gameBulletStepState, pBuf, 8);
OFFSET_ASSERT(gameBulletStepState, posX, 16);
OFFSET_ASSERT(gameBulletStepState, posY, 20);
OFFSET_ASSERT(gameBulletStepState, posZ, 24);
OFFSET_ASSERT(gameBulletStepState, unk1c, 28);
OFFSET_ASSERT(gameBulletStepState, accX, 32);
OFFSET_ASSERT(gameBulletStepState, accY, 36);
OFFSET_ASSERT(gameBulletStepState, accZ, 40);
OFFSET_ASSERT(gameBulletStepState, unk2c, 44);
OFFSET_ASSERT(gameBulletStepState, velX, 48);
OFFSET_ASSERT(gameBulletStepState, velY, 52);
OFFSET_ASSERT(gameBulletStepState, velZ, 56);
OFFSET_ASSERT(gameBulletStepState, unk3c, 60);
OFFSET_ASSERT(gameBulletStepState, rotX, 64);
OFFSET_ASSERT(gameBulletStepState, rotY, 68);
OFFSET_ASSERT(gameBulletStepState, rotZ, 72);
OFFSET_ASSERT(gameBulletStepState, unk4c, 76);
OFFSET_ASSERT(gameBulletStepState, scale, 112);
OFFSET_ASSERT(gameBulletStepState, unk74, 116);
OFFSET_ASSERT(gameBulletStepState, pOut, 128);
OFFSET_ASSERT(gameBulletStepState, size, 136);

/// Size 0x10.
typedef struct gameVec3Ref_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 w; ///< 0xC
} gameVec3Ref;
SIZE_ASSERT(gameVec3Ref, 16);
OFFSET_ASSERT(gameVec3Ref, x, 0);
OFFSET_ASSERT(gameVec3Ref, y, 4);
OFFSET_ASSERT(gameVec3Ref, z, 8);
OFFSET_ASSERT(gameVec3Ref, w, 12);

/// Size 0x28.
typedef struct needleInputLayoutParams_tag
{
    gameBulletNode *pOut; ///< 0x0
    gameBulletNode *pSource; ///< 0x8
    u32 num; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pInfo; ///< 0x18
    s32 pData; ///< 0x20
    u8 unk24[4]; ///< 0x24
} needleInputLayoutParams;
SIZE_ASSERT(needleInputLayoutParams, 40);
OFFSET_ASSERT(needleInputLayoutParams, pOut, 0);
OFFSET_ASSERT(needleInputLayoutParams, pSource, 8);
OFFSET_ASSERT(needleInputLayoutParams, num, 16);
OFFSET_ASSERT(needleInputLayoutParams, unk14, 20);
OFFSET_ASSERT(needleInputLayoutParams, pInfo, 24);
OFFSET_ASSERT(needleInputLayoutParams, pData, 32);
OFFSET_ASSERT(needleInputLayoutParams, unk24, 36);

extern "C" {
s32 bulletGjkEpaSupportSolve(s64 ctx, bulletBasisRows *shapeA, s64 unused1, bulletBasisRows *shapeB, u64 *solver, s64 out);
s32 bulletSimplexSolve(s64 work, bulletStateSnapshot *snapshot, bulletSnapshotTail *tail);
s32 bulletGjkEpaPenDepthSolve(s64 ctx, bulletBasisRows *shapeA, s64 unused1, bulletBasisRows *shapeB, gameVec3Ref *dir, s64 out, char flag);
s32 bulletContextSlotSolve(s32 *result, bulletContextSlot *slot, gameVec3Ref *dir);
long double bulletTriangleClosestPoint(gameVec3Ref *a, gameVec3Ref *b, gameVec3Ref *c, bulletVectorOut *out, u32 *face, long double point, long double dist);
long double bulletTetrahedronClosestPoint(gameVec3Ref *p0, gameVec3Ref *p1, gameVec3Ref *p2, gameVec3Ref *p3, bulletIndexVector *weights, u32 *face, long double point, long double dist);
f32 bulletHullPlaneSupport(bulletHullState *pHull, gameVec3Ref *pDir, bulletHullPlane *pPlane);
gfdVec3 bulletHullSupportValue(gameBulletStepState *pState, gameVec3Ref *pDir);
s32 bulletIndexStackTraverse(gameBulletIndexStack *stack);
gameBulletNode *bulletNodePoolActivate(gameBulletNodePool *pool, gameBulletPoint *p0, gameBulletPoint *p1, gameBulletPoint *p2, char keepNegative);
bool bulletPairPoolCollide(gameBulletPairPool *pool, u32 pairId, gameBulletPoint *a, gameBulletNode *node, u32 index, needleInputLayoutParams *out);
extern f32(*bulletSupportVertexFunc)(s64, f32 *) HIDDEN;
extern f32(*bulletSupportVertexNonVirtualFunc)(s64, u64 *) HIDDEN;
}
