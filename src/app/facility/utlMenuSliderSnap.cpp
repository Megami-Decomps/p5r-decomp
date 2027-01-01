#include "include_asm.h"
#include "app/facility/utlMenuSliderSnap.h"
#include "app/kernel/fldInput.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "lib/nn/gfx/detail.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/field/fldScr.h"

utlMenuSliderSnap::~utlMenuSliderSnap()
{
    if (m_pTargetRef) {
        utlRefCountedRelease((utlRefCounted2 *)m_pTargetRef);
    }
    s32 flags = m_Flags50;
    m_PointNum = 0;
    if (flags >= 0) {
        if (m_pHolder && m_pPos) {
            ((void (*)(appMenuSliderSnapHolder *, utlScrollBarPoint *))m_pHolder->pSlot->pfnRelease)(m_pHolder, m_pPos);
        }
        m_pPos = nullptr;
        *(s64 *)&m_Flags50 = 0x80000000;
    }
    if (m_pPartRef) {
        utlRefCountedRelease((utlRefCounted2 *)m_pPartRef);
    }
    s32 index = (s32)m_ItemState;
    m_ItemNum = 0;
    if (index >= 0) {
        if (m_pDeleter && m_pSegment) {
            ((void (*)(appMenuSliderSnapDeleter *, s64))m_pDeleter->pSlot->pfnDelete)(m_pDeleter, m_pSegment);
        }
        m_pSegment = 0;
        m_ItemState = 0x80000000;
    }
    ((gameOwnerBase *)this)->gameOwnerBase::OnRelease();
}

INCLUDE_ASM(_ZN17utlMenuSliderSnap6DeleteEv);
INCLUDE_ASM(utlScrollBarSetupFromInfo);
INCLUDE_ASM(fclSelectCursorSetRange);
INCLUDE_ASM(utlScrollBarRebuildPoints);
f32 *utlScrollBarSetValue(utlScrollBarValue *pScrollBarValue, f32 value)
{
    f32 v = value - pScrollBarValue->origin;
    f32 speed = pScrollBarValue->speed;
    if (!(__builtin_fabsf(speed) <= 0.000001f))
    {
        v = speed * __builtin_roundf(v / speed);
    }
    f32 range = pScrollBarValue->rangeMax - pScrollBarValue->rangeMin;
    f32 clamped = v;
    if (clamped < 0.0f)
    {
        clamped = 0.0f;
    }
    if (range < clamped)
    {
        clamped = range;
    }
    pScrollBarValue->value = clamped;
    return utlScrollBarRebuildPoints((fldSelectCursorObject *)pScrollBarValue);
}

f32 fldScrollBarGetValue(fldScrollBarWidget *pScrollBarWidget)
{
    return pScrollBarWidget->barPos + pScrollBarWidget->barSize;
}

INCLUDE_ASM(fldScrollBarReleaseInputs);
INCLUDE_ASM(cmpScrollBarHandlesRelease);
#ifdef NON_MATCHING
// 57/89 words differ
f32 *utlScrollBarSetPosition(utlScrollBarPos *pPos, f32 *pTarget)
{
    fldVec2 vertex = fldSelectRectGetVertexX(pPos->pItem, 1);
    f32 delta[2];
    f32 dx = pTarget[0] - vertex.x;
    f32 dy = pTarget[1] - vertex.y;
    dy += pPos->offsetY;
    dx += pPos->offsetX;
    delta[0] = dx;
    delta[1] = dy;
    fldSelectRectMove(pPos->pItem, delta);
    fldSelectRect *pRect = pPos->pItem;
    fldVec2 **ppSrc = &pRect->pVertexBuf;
    void **ppDst = &pPos->pPoints;
    if (ppDst == (void **)ppSrc) {
        return utlScrollBarRebuildPoints((fldSelectCursorObject *)pPos);
    }
    u64 num = pRect->vertexNum;
    u64 cap = pPos->pendingPointNum & 0x7fffffff;
    if (cap < num) {
        u64 newCap = cap * 2;
        if (newCap <= num) {
            newCap = num;
        }
        pPos->pointNum = 0;
        void *pNew;
        if (newCap) {
            pNew = pPos->pAllocator->pNode->pfnAlloc(pPos->pAllocator, newCap * 8, 4);
        } else {
            pNew = nullptr;
        }
        if (*ppDst) {
            j_memcpy_got(pNew, *ppDst, pPos->pointNum * 8);
            if ((pPos->pendingPointNum & 0x80000000) == 0) {
                pPos->pAllocator->pNode->pfnFree(pPos->pAllocator, pPos->pPoints);
            }
        }
        pPos->pPoints = pNew;
        pPos->pendingPointNum = newCap;
    }
    u64 have = pPos->pointNum;
    u64 rest = num - have;
    void *pDst;
    const void *pSrc;
    u64 size;
    if (num <= have) {
        pDst = *ppDst;
        size = num * 8;
        pSrc = *ppSrc;
    } else {
        u64 off = have * 8;
        j_memcpy_got(*ppDst, *ppSrc, off);
        pDst = (fldVec2 *)*ppDst + have;
        pSrc = *ppSrc + have;
        size = rest * 8;
    }
    j_memcpy_got(pDst, pSrc, size);
    pPos->pointNum = num;
    return utlScrollBarRebuildPoints((fldSelectCursorObject *)pPos);
}
#else
INCLUDE_ASM(utlScrollBarSetPosition);
#endif

INCLUDE_ASM(_ZN17utlMenuSliderSnap7GetPartEl);
INCLUDE_ASM(_ZN17utlMenuSliderSnap11GetPartWithEl);
INCLUDE_ASM(_ZN17utlMenuSliderSnap7OnEventEP12utlEvent_tag);
