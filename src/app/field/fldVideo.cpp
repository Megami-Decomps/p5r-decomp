#include "include_asm.h"
#include "app/field/fldVideo.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/event/evtGet_2.h"
#include "app/utility/utlSpr.h"
#include "target/core/src/animation/gfdAnimationKey.h"
#include "app/utility/utlTableInfo.h"
#include "app/facility/fldAward.h"
#include "app/graphics/fade/fade.h"
#include "app/field/fldMain.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/shared/shdPersona.h"
#include "app/event/evtMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/camp/cmpDrawPanel.h"

INCLUDE_ASM(fldVideoViewerStart);
INCLUDE_ASM(fldVideoViewerUpdate);
INCLUDE_ASM(fldNpcDataTaskDestroy);
s32 fldVideoViewerIsReady(void)
{
    if (!fldVideoViewerTask)
    {
        return 1;
    }
    u16 *pState = (u16 *)fldVideoViewerTask->workData;
    return pState[1] > 5;
}

INCLUDE_ASM(fldEvtFileSetFlag);
void fldEvtFileRelease(void)
{
    if (fldVideoViewerTask)
    {
        u16 *pFlags = (u16 *)fldVideoViewerTask->workData;
        *pFlags |= 1;
        fldVideoViewerTask = nullptr;
    }
}

INCLUDE_ASM(evtFileEventUpdate);
INCLUDE_ASM(fldNpcFreeTaskWork);
u32 *fldMypalaceReleaseView(fldMypalaceViewRefs *pRefs)
{
    utlRefCounted2 *pRef = (utlRefCounted2 *)pRefs->pRefAux;
    s64 count;
    utlRefCounted2 **pNodes;

    pRefs->pRefAux = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pRefs->pRefLast;
    pRefs->pRefLast = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    count = pRefs->pRefMain;
    if (count)
    {
        pNodes = (utlRefCounted2 **)pRefs->pNodeBase - 1;
        do
        {
            pRef = pNodes[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    pRef = (utlRefCounted2 *)pRefs->pRefExtra;
    pRefs->pRefMain = 0;
    pRefs->pRefExtra = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pRefs->pRefSub;
    pRefs->pRefSub = 0;
    if (pRef)
    {
        utlRefCountedRelease(pRef);
    }
    pRef = (utlRefCounted2 *)pRefs->pCounter;
    pRefs->pCounter = 0;
    if (pRef)
    {
        return utlRefCountedRelease(pRef);
    }
    return nullptr;
}

INCLUDE_ASM(fldVideoViewerSyncSelect);
INCLUDE_ASM(subVideoViewerBindSwitch);
INCLUDE_ASM(fldMypalaceCreateSelectView);
INCLUDE_ASM(fldVideoViewerMouseInit);
INCLUDE_ASM(fldMypalaceInitVideoViewer);
INCLUDE_ASM(fldVideoViewerSetTexture);
INCLUDE_ASM(fldVideoViewerBindSwitches);
INCLUDE_ASM(subMypalaceUpdate);
INCLUDE_ASM(subVideoViewerWorkInit);
INCLUDE_ASM(subVideoViewerStart);
INCLUDE_ASM(fldMypalaceVideoViewerTaskUpdate);
#ifdef NON_MATCHING
// 38/52 words differ
void fldVideoViewerEnd(gfdTask *pTask)
{
    fclVideoViewerWork *pViewer = (fclVideoViewerWork *)pTask->workData;
    u8 bKeepTask = pViewer->unk3000[3];
    if (pViewer->frameCount >= 0)
    {
        evtLeadingFreeQueue(pViewer->frameCount);
    }
    gfdTask *pVideoTask = fldVideoViewerTask;
    if (pVideoTask != nullptr)
    {
        *(u16 *)pVideoTask->workData |= 4;
        if (!bKeepTask)
        {
            *(u16 *)pVideoTask->workData |= 1;
            fldVideoViewerTask = nullptr;
        }
    }
    subMypCmnWindowClose();
    gfdMemFree(pViewer);
    gfdTask_tag_50_t *pWork = pTask->pWork;
    if (pWork == nullptr)
    {
        return;
    }
    void **pType = pWork->pVtbl->pGet(pWork);
    while (pType != nullptr)
    {
        if ((const void *)pType == &fldMypalaceVideoTaskName)
        {
            pWork->pVtbl->pRun(pWork);
            return;
        }
        pType = (void **)*pType;
    }
}

#else
INCLUDE_ASM(fldVideoViewerEnd);
#endif

INCLUDE_ASM(fclScript_START_VIDEO_VIEWER);
fldTypedObject::~fldTypedObject()
{
    if (m_pRef50)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef50);
    }
    if (m_pRef48)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef48);
    }
    if (m_pRef40)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef40);
    }
    if (m_pRef38)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRef38);
    }
    if (m_unk30)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_unk30);
    }
    s64 count = m_unk18;
    if (count)
    {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pArray - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 state = (s32)m_ArrayState;
    m_unk18 = 0;
    if (state >= 0)
    {
        if (m_pNode && m_pArray)
        {
            ((void (*)(fldTypedObjectFields *, s64))m_pNode->unk0->unk18)(m_pNode, m_pArray);
        }
        m_pArray = 0;
        m_ArrayState = 0x80000000;
    }
}

void fldTypedObjectDelete(fldTypedObject *pObj)
{
    pObj->~fldTypedObject();
    if (pObj)
    {
        ((u32 * (*)(fldTypedObjectOwner *, fldTypedObject *)) pObj->m_pOwner->pSlot->pFunc)(pObj->m_pOwner, pObj);
    }
}


INCLUDE_ASM(fldTypedObjectGetType);
INCLUDE_ASM(royalMypalaceMovieUpdate);
bool fldMypalaceAttachMovieModel(fldVideoViewerTitle *pTitle)
{
    fldMypalaceModelHandle *pModel;
    gfdNode *pRootNode;
    gfdNode *pNode;

    if (!IsFadeEnd())
    {
        return false;
    }
    switch (pTitle->state)
    {
    case 0:
        pModel = pTitle->pModel;
        if (pModel != nullptr && !(pModel->flags & 1))
        {
            return false;
        }
        fldMainDetachPlayerScene(0);
        if (pTitle->pModel != nullptr)
        {
            pRootNode = gfdRenderGetState(0)->pHierarchy;
            appResrcAttachMeshDefault(0, (appResrcUnit *)pTitle->pModel, 0);
            pNode = gfdNodeCreate();
            pTitle->pNode = (s64)pNode;
            gfdNodeAttachChild(pNode, appResrcGetNode((appResrcUnit *)pTitle->pModel));
            gfdNodeAttachChild(pRootNode, (gfdNode *)pTitle->pNode);
            appResrcAnimationSet((appResrcUnit *)pTitle->pModel, 0, 2, 1, 0.0f, 1.0f);
        }
        break;
    case 9:
        if (!fldMypalaceCheckReady())
        {
            return false;
        }
        break;
    }
    return true;
}


INCLUDE_ASM(fldVideoViewerRequestImage);
void fldVideoViewerDrawFill(void *pTask, fldVideoViewerDrawParam *pParam)
{
    u32 kind = (u16)pParam->drawKind;

    if (kind - 29 <= 1)
    {
        cmpDrawResetStateCurrentPrio();
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
        gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    }
    else if ((~pParam->flags & 0x600) != 0)
    {
        return;
    }
    fclDrawFillRectZ(0xFF, 0.0f);
}

INCLUDE_ASM(subVideoViewerDraw);
#ifdef NON_MATCHING
// 13/35 words differ
sprWork_s *fldDrawWipeSprite(s64 a0, fldWipeSpriteWork *pWork)
{
    cmpDrawResetStateCurrentPrio();
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    sprWork_s *pSpr = (sprWork_s *)evtGetWipeSpr();
    if (pSpr) {
        return (sprWork_s *)utlSprInitCenterShift((s64)pSpr, 17, -1, 3, 1763.0f, 999.0f, 0.0f, pWork->scale);
    }
    return pSpr;
}

#else
INCLUDE_ASM(fldDrawWipeSprite);
#endif

INCLUDE_ASM(fldDrawWipeEffect);
INCLUDE_ASM(fldVideoViewerImageStart);
