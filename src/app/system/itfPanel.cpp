#include "include_asm.h"
#include "app/system/itfPanel.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/facility/fclScriptChat.h"

INCLUDE_ASM(itfPanelMapItemPose);
INCLUDE_ASM(itfSelectParticleTaskStart);
INCLUDE_ASM(itfSelectParticleTaskUpdate);
INCLUDE_ASM(itfTaskFinish);
s32 itfPanelMapGetEnabled()
{
    return 1;
}

void itfPanelMapRequestOpen(itfPanelMapRef *pRef)
{
    pRef->pRefData->flags |= 2;
}

bool itfPanelMapRefCheckOverflow(itfPanelMapRef *pRef)
{
    return pRef->pRefData->state > 4;
}

void itfPanelMapSetSelectIndex(itfPanelMapRef *pRef, s32 param, s32 newIndex)
{
    itfPanelMapWork *pWork = (itfPanelMapWork *)pRef->pRefData;

    pWork->unk14 = param;
    if (pWork->poseRow != newIndex) {
        s32 last = pWork->cursorIndex - 1;
        s32 diff = newIndex - pWork->poseRow;

        if (diff == last) {
            pWork->moveStep = 3;
        } else if (diff + last == 0) {
            pWork->moveStep = 4;
        } else if (diff > 0) {
            pWork->moveStep = 1;
        } else if (diff < 0) {
            pWork->moveStep = 2;
        }
        *(u64 *)&pWork->animValue = 0x4040000000000000ULL;
        pWork->poseRow = newIndex;
    }
}


INCLUDE_ASM(itfPanelMapRefSetFrame);
INCLUDE_ASM(itfPanelMapRefSetSelect);
void itfPanelMapRequestClose(itfPanelMapRef *pRef)
{
    pRef->pRefData->flags |= 4;
}

#ifdef NON_MATCHING
// 2/12 words differ
s32 itfPanelMapSelectTaskAbsent()
{
    return gfdTaskFindByName("ITF_MPW_SELECT_SIMPLE") == NULL;
}

#else
INCLUDE_ASM(itfPanelMapSelectTaskAbsent);
#endif

INCLUDE_ASM(itfPanelMapSetSelectNo);
INCLUDE_ASM(itfMsgProgWindowCreate);
void *itfPanelMapGetPersonaStatusSlot(void *pBase)
{
    return (u8 *)pBase + 88;
}

INCLUDE_ASM(itfPanelMapGetTaskContextSlot);
INCLUDE_ASM(itfPanelMapObjectSetupInput);
INCLUDE_ASM(itfPanelMapViewUpdateButtons);
itfItemSelect::~itfItemSelect()
{
    s64 count = m_pHandle;

    if (count != 0) {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pRefOwner - 1;

        do {
            utlRefCounted2 *pRef = pRefs[count--];

            if (pRef != nullptr) {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    m_pHandle = 0;
    if (m_Focus >= 0) {
        if (m_pOwner != nullptr && m_pRefOwner != nullptr) {
            ((void (*)(itfItemSelectOwner *, void **))m_pOwner->pEntry->pFunc)(m_pOwner, m_pRefOwner);
        }
        m_pRefOwner = nullptr;
        *(s64 *)&m_Focus = 0x80000000LL;
    }
    if (m_pRefCounted != 0) {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefCounted);
    }
    if (m_pEntry != 0) {
        utlRefCountedRelease((utlRefCounted2 *)m_pEntry);
    }
    count = m_pTask;
    if (count != 0) {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pRefHolder - 1;

        do {
            utlRefCounted2 *pRef = pRefs[count--];

            if (pRef != nullptr) {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    m_pTask = 0;
    if (m_Cursor >= 0) {
        if (m_pSlot != nullptr && m_pRefHolder != 0) {
            ((void (*)(itfItemSelectSlot *, s64))m_pSlot->unk0->unk18)(m_pSlot, m_pRefHolder);
        }
        m_pRefHolder = 0;
        *(s64 *)&m_Cursor = 0x80000000LL;
    }
}

#ifdef NON_MATCHING
// 3/17 words differ
u32 *itfItemSelect::Delete()
{
    itfItemSelect::~itfItemSelect();
    if (this != nullptr) {
        return ((u32 *(*)(itfItemSelectParent *, itfItemSelect *))m_pParent->pEntry->pFunc)(m_pParent, this);
    }
    return nullptr;
}

#else
INCLUDE_ASM(_ZN13itfItemSelect6DeleteEv);
#endif

INCLUDE_ASM(_ZN13itfItemSelect11GetTypeInfoEv);
