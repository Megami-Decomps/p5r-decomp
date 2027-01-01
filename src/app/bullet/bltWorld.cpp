#include "include_asm.h"
#include "app/bullet/bltWorld.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionDispatcher.h"
#include <new>
#include "lib/bullet/BulletCollision/CollisionDispatch/btActivatingCollisionAlgorithm.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "app/bullet/bltObject.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"

#ifdef NON_MATCHING
// 12/66 words differ
bltCollisionWorld::bltCollisionWorld()
{
    pHook = nullptr;
    pPlugin = nullptr;
    gravity.w[2] = 0;
    gravity.w[1] = 0;
    gravity.w[0] = 0;
    swappedCreateFunc = nullptr;
    createFunc = nullptr;
    suspendCounter = 0;
    mutex = 0;
    solver = nullptr;
    collDispatcher = nullptr;
    collConfiguration = nullptr;
    broadphase = nullptr;
    colWorld = nullptr;
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorldC1Ev);
#endif

INCLUDE_ASM(_ZN17bltCollisionWorldD1Ev);
INCLUDE_ASM(_ZN17bltCollisionWorldD0Ev);
INCLUDE_ASM(_ZN17bltCollisionWorld10InitializeEv);
INCLUDE_ASM(bltNearCallbackProcessPair);
void bltCollisionWorld::CollisionUpdate(f32 deltaTime)
{
    CollisionPreAdjustAll();
    u8 *pUseEpa = &colWorld->m_dispatchInfo.m_useEpa;

    *pUseEpa = 1;
    colWorld->performDiscreteCollisionDetection();
    CollisionAdjust();
}

#ifdef NON_MATCHING
// 25/172 words differ
void bltCollisionWorld::CollisionRender(u32 prio, gfdRGBA *pRGBA)
{
    s32 count = colWorld->m_collisionObjects.m_size;
    if (count != 0)
    {
        u32 last = count - 1;
        u32 i = 0;
        for (;;)
        {
            btCollisionObject *pColObj = ((btCollisionObject **)colWorld->m_collisionObjects.m_data)[(s32)i];
            if (pColObj != nullptr)
            {
                bltObject *pObject = (bltObject *)pColObj->m_pOwner;
                if (pObject != nullptr && pObject->colType != 5)
                {
                    pObject->CollisionRender(prio, pRGBA);
                }
            }
            if (last == i)
            {
                break;
            }
            i++;
        }
    }
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorld15CollisionRenderEjP11gfdRGBA_tag);
#endif

void bltCollisionWorld::CollisionCheck()
{
}

INCLUDE_ASM(_ZN17bltCollisionWorld21CollisionPreAdjustAllEv);
INCLUDE_ASM(_ZN17bltCollisionWorld18CollisionPreAdjustEv);
INCLUDE_ASM(_ZN17bltCollisionWorld15CollisionAdjustEv);
INCLUDE_ASM(_ZN17bltCollisionWorld16calcAdjustObjectEP20btPersistentManifold);
INCLUDE_ASM(_ZN17bltCollisionWorld8AddCharaEP24bltWorldCharaRequest_tag);
INCLUDE_ASM(_ZN17bltCollisionWorld11RemoveCharaEP24bltWorldCharaRequest_tag);

void bltCollisionWorld::AddAction(bltObject*)
{
}

INCLUDE_ASM(_ZN17bltCollisionWorld9CreateBoxEP13_VmathVector3P11gfdNode_tag);
INCLUDE_ASM(_ZN17bltCollisionWorld12CreateSphereEfP11gfdNode_tag);
INCLUDE_ASM(_ZN17bltCollisionWorld14CreateCylinderEffP11gfdNode_tag_0);
INCLUDE_ASM(_ZN17bltCollisionWorld13CreateCapsuleEffP11gfdNode_tag);
#ifdef NON_MATCHING
// 7/30 words differ
void bltCollisionWorld::AdjustSaveVec()
{
    s32 count = colWorld->m_collisionObjects.m_size;
    if (count != 0)
    {
        u32 last = count - 1;
        u32 i = 0;
        for (;;)
        {
            btCollisionObject *pColObj = ((btCollisionObject **)colWorld->m_collisionObjects.m_data)[(s32)i];
            if (pColObj != nullptr)
            {
                bltObject *pObject = (bltObject *)pColObj->m_pOwner;
                if (pObject->colType != 5)
                {
                    pObject->AdjustSaveVec();
                }
            }
            if (last == i)
            {
                break;
            }
            i++;
        }
    }
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorld13AdjustSaveVecEv);
#endif

#ifdef NON_MATCHING
// 1/30 words differ
void bltCollisionWorld::ExecuteCallback()
{
    s32 count = colWorld->m_collisionObjects.m_size;
    if (count != 0)
    {
        u32 last = count - 1;
        u32 i = 0;
        for (;;)
        {
            btCollisionObject *pColObj = ((btCollisionObject **)colWorld->m_collisionObjects.m_data)[(s32)i];
            if (pColObj != nullptr)
            {
                bltObject *pObject = (bltObject *)pColObj->m_pOwner;
                if (pObject->colType != 5)
                {
                    pObject->ExecuteCallback();
                }
            }
            if (last == i)
            {
                break;
            }
            i++;
        }
    }
}
#else
INCLUDE_ASM(_ZN17bltCollisionWorld15ExecuteCallbackEv);
#endif

INCLUDE_ASM(_ZN17bltCollisionWorld9AddObjectEP17btCollisionObject_0);
void bltCollisionWorld::RemoveObject(btCollisionObject *btObj)
{
    gfdMutexLock((u32 *)&mutex);
    colWorld->removeCollisionObject(btObj);
    gfdMutexUnlock((u32 *)&mutex);
}

INCLUDE_ASM(bltWorldHasObject);
INCLUDE_ASM(_ZN17bltCollisionWorld11CheckReyHitEP17btCollisionObjectP9btVector3S3_PN16btCollisionWorld24ClosestRayResultCallbackE);
INCLUDE_ASM(_ZN17bltCollisionWorld13RayTestSingleERK11btTransformS2_P17btCollisionObjectPK16btCollisionShapeS2_RN16btCollisionWorld17RayResultCallbackE);
INCLUDE_ASM(bltWorldSegmentAabbHit);
INCLUDE_ASM(_ZN17bltCollisionWorld15CheckCapsuleHitEP9btVector3S1_fP9bltObjectPN16btCollisionWorld27ClosestConvexResultCallbackE);
INCLUDE_ASM(_ZN16btEmptyAlgorithm10CreateFuncD1Ev);
INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithm10CreateFuncD0Ev);
s64 bltConvexConcaveCollisionAlgorithm::CreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &ci, btCollisionObject *body0, btCollisionObject *body1)
{
    void *pMem = (ci.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) bltConvexConcaveCollisionAlgorithm(ci, body0, body1, false);
}

INCLUDE_ASM(_ZN34bltConvexConcaveCollisionAlgorithm17SwappedCreateFuncD0Ev);
s64 bltConvexConcaveCollisionAlgorithm::SwappedCreateFunc::CreateCollisionAlgorithm(btCollisionAlgorithmConstructionInfo &ci, btCollisionObject *body0, btCollisionObject *body1)
{
    void *pMem = (ci.pDispatcher)->allocateCollisionAlgorithm(120);
    return (s64)new (pMem) bltConvexConcaveCollisionAlgorithm(ci, body0, body1, true);
}

INCLUDE_ASM(_ZN26bltTriangleRayCastCallbackD0Ev);
INCLUDE_ASM(_ZN26bltTriangleRayCastCallback15ProcessTriangleEPf);
INCLUDE_ASM(_ZN26bltTriangleRayCastCallback7CastRayEPfiif);
