#include "include_asm.h"
#include "app/field/panel/fldPanelSafetyRoom.h"
#include "app/utility/utlTableInfo.h"
#include "app/shared/shdPersona.h"
#include "app/field/panel/fldPanelSearchObj.h"
#include "app/kernel/fldInput_2.h"
#include <new>
#include "app/field/fldScr.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"

INCLUDE_ASM(fldPanelSafetyRoomSetRefs);
u32 *fldPanelSafetyRoomMenuReset(fldPanelSafetyRoomMenuRefs *pRefs)
{
    utlRefCounted2 *ref = nullptr;
    utlRefCounted2 *pCrowd;
    utlRefCounted2 *pCrowdSub;
    utlRefCounted2 *pCrowdAlt;
    utlRefCounted2 *pCrowdLast;
    u32 *pRefObj;

    fldPanelSafetyRoomSetRefs((u32 **)&pRefs->unk0[16], (s64 *)&ref);
    if (ref) {
        utlRefCountedRelease(ref);
    }
    pCrowd = (utlRefCounted2 *)pRefs->pCrowd;
    pRefs->hasCrowd = 0;
    pRefs->pCrowd = 0;
    if (pCrowd) {
        utlRefCountedRelease(pCrowd);
    }
    pCrowdSub = (utlRefCounted2 *)pRefs->pCrowdSub;
    pRefs->hasCrowdSub = 0;
    pRefs->pCrowdSub = 0;
    if (pCrowdSub) {
        utlRefCountedRelease(pCrowdSub);
    }
    pCrowdAlt = (utlRefCounted2 *)pRefs->pCrowdAlt;
    pRefs->hasCrowdAlt = 0;
    pRefs->pCrowdAlt = 0;
    if (pCrowdAlt) {
        utlRefCountedRelease(pCrowdAlt);
    }
    pCrowdLast = (utlRefCounted2 *)pRefs->pCrowdLast;
    pRefs->hasCrowdLast = 0;
    pRefs->pCrowdLast = 0;
    if (pCrowdLast) {
        utlRefCountedRelease(pCrowdLast);
    }
    pRefObj = (u32 *)pRefs->pRefObj;
    pRefs->pRefObj = 0;
    if (pRefObj) {
        return utlRefCountedRelease((utlRefCounted2 *)pRefObj);
    }
    return pRefObj;
}

INCLUDE_ASM(fldPanelSafetyRoomButtonUpdate);
INCLUDE_ASM(fldPanelSafetyRoomMenuBindInput);
INCLUDE_ASM(fldPanelSafetyRoomDraw);
INCLUDE_ASM(fldSafetyRoomMenuCreate);
INCLUDE_ASM(safetyRoomMenuUpdate);
INCLUDE_ASM(fldPanelSafetyRoomShutdown);
char fldSafetyRoomMenuSync(gfdTask *id)
{
    return pMenuTask == nullptr;
}

void fldSafetyRoomMenuExit(gfdTask *id)
{
    gfdTask *task = id != nullptr ? id : pMenuTask;
    fldPanelSafetyRoomDrawState *pWork = static_cast<fldPanelSafetyRoomDrawState *>(task->workData);

    pWork->exitFlags |= 1;
}


gfdTask *fldPanelSafetyRoomSetMode(gfdTask *task, u32 mode)
{
    gfdTask *pCur = task != nullptr ? task : pMenuTask;
    fldPanelSafetyRoomDrawState *pWork = static_cast<fldPanelSafetyRoomDrawState *>(pCur->workData);
    u32 newState = mode < 2 ? mode : 0;

    pWork->state = newState;
    pWork->flags.i32[0] = -1;
    pWork->newMode = newState == 1 ? 4 : 7;
    if (newState != 0) {
        pWork->kind = 0;
    } else {
        pWork->flags.i32[0] = -9;
        pWork->kind = 0;
    }
    return task;
}

#ifdef NON_MATCHING
// 42/60 words differ
void fldSafetyRoomMenuSetMask(gfdTask *id, u32 mask)
{
    gfdTask *task = id != nullptr ? id : pMenuTask;
    fldPanelSafetyRoomDrawState *pWork = static_cast<fldPanelSafetyRoomDrawState *>(task->workData);
    u32 view;

    if (pWork->state == 2) {
        return;
    }
    if (pWork->state == 1) {
        pWork->flags.i32[0] = ~mask | 8;
    } else {
        pWork->flags.i32[0] = ~mask | 0x40;
    }
    if (pWork->flags.i32[0] & 1) {
        pWork->kind = 0;
    } else if (pWork->flags.i32[0] & 8) {
        pWork->kind = 3;
    } else if (pWork->flags.i32[0] & 2) {
        pWork->kind = 1;
    } else {
        pWork->kind = 6;
    }
    view = pWork->flags.i32[0] & 0x3F;
    if (view == 6) {
        pWork->offsetX = 66.0f;
        pWork->offsetY = 48.0f;
    } else if (view == 54) {
        pWork->offsetX = 60.0f;
        pWork->offsetY = 136.0f;
    } else if (view == 7) {
        pWork->offsetX = 66.0f;
        pWork->offsetY = 144.0f;
    } else {
        pWork->offsetX = 66.0f;
        pWork->offsetY = 200.0f;
    }
}

#else
INCLUDE_ASM(fldSafetyRoomMenuSetMask);
#endif

gfdTask *fldPanelSafetyRoomSetBossId(gfdTask *pTask, u32 bossId)
{
    if (bossId <= 6) {
        gfdTask *task = pTask != nullptr ? pTask : pMenuTask;
        fldPanelSafetyRoomDrawState *pWork = static_cast<fldPanelSafetyRoomDrawState *>(task->workData);

        pWork->bossId = bossId;
    }
    return pTask;
}

void fldPanelSafetyRoomNoop()
{
}

s32 fldPanelSafetyRoomIsActive(void)
{
    return pMenuTask != nullptr;
}

INCLUDE_ASM(fldPanelSafetyRoomPlayAnim);
INCLUDE_ASM(_ZN23fldPanelSafetyRoomPanelD1Ev);
INCLUDE_ASM(_ZN23fldPanelSafetyRoomPanelD0Ev);
#ifdef NON_MATCHING
// 2/3 words differ
fldPanelSafetyRoomPanel *fldPanelSafetyRoomGetData(void)
{
    return fldPanelSafetyRoomDataObject;
}

#else
INCLUDE_ASM(fldPanelSafetyRoomGetData);
#endif

INCLUDE_ASM(fldPanelSafetyRoomIconPlace);
INCLUDE_ASM(fldPanelSafetyRoomItemUpdate);
INCLUDE_ASM(fldPanelSafetyRoomSelectUpdate);
INCLUDE_ASM(fldPanelSafetyRoomInit);
INCLUDE_ASM(fldPanelSafetyRoomFinish);
INCLUDE_ASM(fldPanelSafetyRoomInitLayout);
INCLUDE_ASM(fldPanelSafetyRoomUpdateSlots);
INCLUDE_ASM(fldPanelSafetyRoomAimSlot);
u32 *fldPanelSafetyRoomReleaseRefs(u32 **refs)
{
    if (refs[6] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)refs[6]);
    }
    if (refs[5] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)refs[5]);
    }
    if (refs[4] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)refs[4]);
    }
    if (refs[3] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)refs[3]);
    }
    if (refs[2] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)refs[2]);
    }
    if (refs[1] != nullptr) {
        utlRefCountedRelease((utlRefCounted2 *)refs[1]);
    }
    if (refs[0] != nullptr) {
        return utlRefCountedRelease((utlRefCounted2 *)refs[0]);
    }
    return refs[0];
}

#ifdef NON_MATCHING
// 4/71 words differ
fldPanelSearchObject::fldPanelSearchObject(utlAllocator *pAllocator)
    : m_pAllocator(pAllocator)
    , m_pRefB(nullptr)
{
    utlRefCounted2 **ppRefA = &m_pRefA;
    *ppRefA = nullptr;
    {
        utlRefCounted2 *pHold;
        appResrcHoldCreate(pAllocator, &pHold);
        utlRefCounted2 *pNew = pHold;
        if (pNew != nullptr && pNew->isAttached != 0) {
            __atomic_fetch_add(&pNew->refCount, 1, __ATOMIC_SEQ_CST);
        }
        utlRefCounted2 *pOld = m_pRefB;
        m_pRefB = pNew;
        if (pOld != nullptr) {
            utlRefCountedRelease(pOld);
        }
        if (pHold != nullptr) {
            utlRefCountedRelease(pHold);
        }
    }
    utlTaskObjectParam param;
    param.pName = "MouseWork:fldPanelSearchObj";
    param.kind = 0;
    param.bEnabled = true;
    gameSelectMenu *pMenu = static_cast<gameSelectMenu *>(pAllocator->Alloc(280, 8));
    if (pMenu != nullptr) {
        new (pMenu) gameSelectMenu(pAllocator);
        utlRefObject *pObj = reinterpret_cast<utlRefObject *>(pMenu);
        if (pObj->isAlive != 0) {
            __atomic_fetch_add(&pObj->selfRefCount, 1, __ATOMIC_SEQ_CST);
        }
    }
    utlRefCounted2 *pOld = m_pRefA;
    m_pRefA = reinterpret_cast<utlRefCounted2 *>(pMenu);
    if (pOld != nullptr) {
        utlRefCountedRelease(pOld);
    }
    utlTaskObjectInit(reinterpret_cast<utlRefObject *>(m_pRefA), &param);
}
#else
INCLUDE_ASM(_ZN20fldPanelSearchObjectC1EP16utlAllocator_tag);
#endif

INCLUDE_ASM(fldPanelSearchObjectCreateFromList);
