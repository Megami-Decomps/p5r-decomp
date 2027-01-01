#include "include_asm.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btGjkEpaPenetrationDepthSolver.h"
#include "app/battle/btlAction_types.h"

INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolver12calcPenDepthER22btVoronoiSimplexSolverPK13btConvexShapeS4_RK11btTransformS7_R9btVector3S9_S9_P12btIDebugDrawP12btStackAlloc);
btGjkEpaPenetrationDepthSolver::~btGjkEpaPenetrationDepthSolver()
{
}

INCLUDE_ASM(_ZN30btGjkEpaPenetrationDepthSolverD0Ev);
INCLUDE_ASM(bulletGjkEpaSupportSolve);
INCLUDE_ASM(bulletSimplexSolve);
INCLUDE_ASM(bulletGjkEpaPenDepthSolve);
INCLUDE_ASM(bulletContextSlotSolve);
INCLUDE_ASM(bulletTriangleClosestPoint);
INCLUDE_ASM(bulletTetrahedronClosestPoint);
f32 bulletHullPlaneSupport(bulletHullState *pHull, gameVec3Ref *pDir, bulletHullPlane *pPlane)
{
    f32 dirX = pDir->x;
    f32 invLen = 1.0f / __builtin_sqrtf(dirX * dirX + pDir->y * pDir->y + pDir->z * pDir->z);
    f32 nx = pDir->x * invLen;
    f32 ny = invLen * pDir->y;
    f32 nz = invLen * pDir->z;
    pPlane->kind = 0;
    pPlane->normalX = nx;
    pPlane->normalY = ny;
    pPlane->normalZ = nz;
    u8 *pObj = pHull->pBase + (pHull->pData >> 1);
    void *pFunc = pHull->pName;
    if (pHull->pData & 1)
    {
        pFunc = *(void **)(*(u8 **)pObj + (s64)pFunc);
    }
    gfdVec3 p = ((gfdVec3(*)(void *, bulletHullPlane *))pFunc)(pObj, pPlane);
    f32 normalX = pPlane->normalX;
    f32 normalY = pPlane->normalY;
    f32 normalZ = pPlane->normalZ;
    gameVec3Ref neg;
    neg.w = 0;
    neg.x = -normalX;
    neg.y = -normalY;
    neg.z = -normalZ;
    gfdVec3 q = bulletHullSupportValue((gameBulletStepState *)pHull, &neg);
    pPlane->pointX = p.x - q.x;
    pPlane->pointY = p.y - q.y;
    pPlane->pointZ = p.z - q.z;
    pPlane->flags = 0;
    return p.z - q.z;
}

#ifdef NON_MATCHING
// 38/72 words differ
NOINLINE gfdVec3 bulletHullSupportValue(gameBulletStepState *pState, gameVec3Ref *pDir)
{
    u8 *pObj = (u8 *)pState->pBuf + (pState->size >> 1);
    void *pFunc = pState->pOut;
    if (pState->size & 1)
    {
        pFunc = *(void **)(*(u8 **)pObj + (s64)pFunc);
    }
    f32 dirX = pDir->x;
    f32 dirY = pDir->y;
    f32 dirZ = pDir->z;
    f32 accY = dirY * pState->accY;
    f32 accX = dirX * pState->accX;
    f32 posZ = pState->posZ * dirZ;
    f32 accZ = dirZ * pState->accZ;
    f32 velZ = dirZ * pState->velZ;
    f32 velXY = dirX * pState->velX + dirY * pState->velY;
    f32 local[4];
    local[0] = (pState->posX * dirX + pState->posY * dirY) + posZ;
    local[1] = (accX + accY) + accZ;
    local[2] = velXY + velZ;
    local[3] = 0.0f;
    gfdVec3 v = ((gfdVec3(*)(void *, f32 *))pFunc)(pObj, local);
    gfdVec3 r;
    r.x = pState->scale + ((pState->rotX * v.x + pState->rotY * v.y) + v.z * pState->rotZ);
    return r;
}
#else
INCLUDE_ASM(bulletHullSupportValue);
#endif

INCLUDE_ASM(bulletIndexStackTraverse);
INCLUDE_ASM(bulletNodePoolActivate);
INCLUDE_ASM(bulletPairPoolCollide);
