#include "include_asm.h"
#include "app/field/fldMy.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/field/fldMisc.h"
#include "lib/nn/gfx/detail.h"
#include "app/utility/utlTableInfo.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"
#include "new"
#include "app/field/fldScr.h"

void fldGrass_meshSyncCallback(gfdMesh *a_pMesh, fldGrassBoneRotateArg *pArg)
{
    GrassNodeBoneRotate((gfdNode *)pArg->pBaseNode, (gfdNode *)pArg->pNode, 0, pArg->angle);
    j_gfdNodeEvaluateTransformHierarchy(a_pMesh->hierarchy);
    if (a_pMesh->lightContainer && a_pMesh->sync)
    {
        if (a_pMesh->nodeArray)
        {
            gfdMeshUpdateSkinBoneMatrices(a_pMesh);
        }
    }
}

#ifdef NON_MATCHING
// 6/68 words differ
gfdTask *fldMyPalaceEnterMswStart(s32 bonusShadowColor, s32 bonusBaseColor)
{
    fldMyPalaceDrawArgs *pArg = (fldMyPalaceDrawArgs *)gfdMemCalloc(1, 16);
    utlAllocator *pAllocator = utlGetAllocatorRoot()->pAllocator;
    fldMyPalaceEnter *pEnter = static_cast<fldMyPalaceEnter *>(pAllocator->Alloc(24, 8));
    if (pEnter != nullptr)
    {
        new (pEnter) fldMyPalaceEnter();
        pEnter->m_pAllocator = pAllocator;
        utlRefCounted2 *pHold;
        appResrcHoldCreate(pAllocator, &pHold);
        utlRefCounted2 *pNew = pHold;
        if (pNew != nullptr && pNew->isAttached != 0)
        {
            __atomic_fetch_add(&pNew->refCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefCounted2 *pOld = pEnter->m_pRef;
        pEnter->m_pRef = pNew;
        if (pOld != nullptr)
        {
            utlRefCountedRelease(pOld);
        }
        if (pHold != nullptr)
        {
            utlRefCountedRelease(pHold);
        }
    }
    gfdTask *pTask = gfdTaskStartCore(nullptr, "my_palace_enter_msw", 8, 0, 0, 0, (s32 (*)(gfdTask *, f32))fldMyPalaceEnterUpdate, nullptr, (void (*)(gfdTask *))fldTaskFreeCallback, pArg, pEnter);
    pArg->fontIndex = bonusShadowColor;
    pArg->mode = bonusBaseColor;
    return pTask;
}

#else
INCLUDE_ASM(fldMyPalaceEnterMswStart);
#endif

#ifdef NON_MATCHING
// 120/123 words differ
void GrassNodeBoneRotate(gfdNode *result, gfdNode *pTarget, char bBlend, f32 rate)
{
    _VmathVector3 translate;
    _VmathVector3 scale;
    _VmathVector3 transform;
    fldBGObjRotQuat *pQa;
    fldBGObjRotQuat *pQb;
    f32 w;
    f32 x;
    f32 y;
    f32 z;
    f32 dot;
    f32 ka;
    f32 kb;
    f32 theta;
    f32 inv;
    fldBGObjRotQuat *pOut;
    gfdNode *pChild;
    gfdNode *pOther;

    if (result && pTarget)
    {
        if (bBlend & 1)
        {
            fldVec3Modulate(&transform, rate, gfdNodeGetTranslate(result), gfdNodeGetTranslate(pTarget));
            fldVec3Modulate(&scale, rate, gfdNodeGetScale(result), gfdNodeGetScale(pTarget));
            pQa = (fldBGObjRotQuat *)gfdNodeGetRotate(result);
            pQb = (fldBGObjRotQuat *)gfdNodeGetRotate(pTarget);
            w = pQa->rotW;
            x = pQa->rotX;
            y = pQa->rotY;
            z = pQa->rotZ;
            dot = pQa->rotW * pQb->rotW + x * pQb->rotX + y * pQb->rotY + z * pQb->rotZ;
            if (dot < 0.0f)
            {
                dot = -dot;
                w = -w;
                x = -x;
                y = -y;
                z = -z;
            }
            if (dot >= 0.999f)
            {
                ka = 1.0f - rate;
                kb = rate;
            }
            else
            {
                theta = j_acosf_got(dot);
                inv = 1.0f / j_sinf_got(theta);
                ka = j_sinf_got((1.0f - rate) * theta) * inv;
                kb = inv * j_sinf_got(theta * rate);
            }
            pOut = (fldBGObjRotQuat *)&translate;
            pOut->rotW = pQb->rotW * kb + w * ka;
            pOut->rotX = pQb->rotX * kb + x * ka;
            pOut->rotY = pQb->rotY * kb + y * ka;
            pOut->rotZ = pQb->rotZ * kb + z * ka;
            gfdNodeSetTranslate(result, &transform);
            gfdNodeSetRotate(result, (_VmathQuat *)&translate);
            gfdNodeSetScale(result, &scale);
        }
        pChild = (gfdNode *)result->link.child;
        if (pChild)
        {
            for (pOther = (gfdNode *)pTarget->link.child; pOther; pOther = pOther->link.next)
            {
                GrassNodeBoneRotate(pChild, pOther, 1, rate);
                pChild = pChild->link.next;
                if (!pChild)
                {
                    break;
                }
            }
        }
    }
}

#else
INCLUDE_ASM(GrassNodeBoneRotate);
#endif

INCLUDE_ASM(fldMyPalaceEnterUpdate);
INCLUDE_ASM(fldTaskFreeCallback);
inline void fldMyPalaceEnter::operator delete(void *p)
{
    utlAllocator *pAllocator = static_cast<fldMyPalaceEnter *>(p)->m_pAllocator;
    pAllocator->Free(p);
}

fldMyPalaceEnter::~fldMyPalaceEnter()
{
    if (m_pRef != nullptr)
    {
        utlRefCountedRelease(m_pRef);
    }
}

// D0 is emitted with the D1 definition above
INCLUDE_ASM(fldMyPalaceEnterDraw);
fldScrPuzzleObject::~fldScrPuzzleObject()
{
    if (m_unk50)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk50);
    }
    if (m_unk48)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk48);
    }
    if (m_unk40)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk40);
    }
    if (m_unk38)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk38);
    }
    s64 count = m_unk20;
    if (count)
    {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_unk18 - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 index = (s32)m_HandleState;
    m_unk20 = 0;
    if (index >= 0)
    {
        if (m_unk30 && m_unk18)
        {
            ((void (*)(fldScrPuzzleCallback *, s64))m_unk30->pItem->callFn)(m_unk30, m_unk18);
        }
        m_unk18 = 0;
        m_HandleState = 0x80000000;
    }
    if (m_unk10)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk10);
    }
}

void fldObjDelete(fldScrPuzzleObject *pObj)
{
    pObj->~fldScrPuzzleObject();
    if (pObj)
    {
        ((void (*)(fldObjFieldsHandle *, fldScrPuzzleObject *)) pObj->m_pHandle->pSlot->pCallback)(pObj->m_pHandle, pObj);
    }
}

