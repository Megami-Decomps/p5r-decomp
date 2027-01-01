#include "include_asm.h"
#include "app/field/fldSelect_2.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/field/fldLocalPanel_2.h"
#include "app/field/fldLocalMenu.h"
#include "app/utility/utlTableInfo.h"

s32 fldSelectCurrentIdGet(void)
{
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)gfdTaskFindByName(*fldPanelMsgSelTaskName)->workData;

    if ((pWork->stateFlags & 0x80) != 0)
    {
        s32 index = utlListCtrlGetCurrentIndex((utlListCtrlWork_s *)&pWork->unk224[0x44]);

        return *(&pWork->rowIndexA + (s64)index * 10);
    }
    return -1;
}

bool fldPanelMsgSelHasChoice(void)
{
    gfdTask *pTask = gfdTaskFindByName(*fldPanelMsgSelTaskName);
    if (pTask)
    {
        fldLocalMenuState *pWork = (fldLocalMenuState *)pTask->workData;
        if (pWork)
        {
            return pWork->state > 1;
        }
        return false;
    }
    return false;
}

gfdTask *fldSelectRequestClose(void)
{
    gfdTask *pTask = gfdTaskFindByName(*fldPanelMsgSelTaskName);
    if (pTask)
    {
        fldLocalMenuState *pWork = (fldLocalMenuState *)pTask->workData;
        if (pWork->state == 5)
        {
            pWork->subState = 9;
        }
        else
        {
            pWork->state = 9;
        }
    }
    return pTask;
}

bool fldSelectIsActive(void)
{
    return gfdTaskFindByName(*fldPanelMsgSelTaskName) != nullptr;
}

INCLUDE_ASM(fldSelectDataRequest);
gfdTask *fldSelectPendingSet(bool bPending)
{
    gfdTask *pTask = gfdTaskFindByName(*fldPanelMsgSelTaskName);
    if (pTask)
    {
        fldLocalMenuListState *pWork = (fldLocalMenuListState *)pTask->workData;
        if (pWork)
        {
            pWork->stateFlags &= ~0x1000;
            if (bPending)
            {
                pWork->stateFlags |= 0x1000;
            }
        }
    }
    return pTask;
}

gfdTask *fldSelectModeSet(bool bMode)
{
    gfdTask *pTask = gfdTaskFindByName(*fldPanelMsgSelTaskName);
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)pTask->workData;
    pWork->stateFlags = (pWork->stateFlags & ~0x30) | (bMode ? 0x30 : 0);
    return pTask;
}

void fldSelectIndexSet(bool bEnable, s32 slotIndex)
{
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)gfdTaskFindByName(*fldPanelMsgSelTaskName)->workData;
    s32 flags = pWork->stateFlags;
    pWork->stateFlags = flags & ~0x4000;
    if (bEnable)
    {
        pWork->stateFlags = flags | 0x4000;
        pWork->selIndex = slotIndex;
    }
}

INCLUDE_ASM(fldSelectPosSet);
gfdTask *fldSelectVisibleSet(bool bVisible)
{
    gfdTask *pTask = gfdTaskFindByName(*fldPanelMsgSelTaskName);
    fldLocalMenuListState *pWork = (fldLocalMenuListState *)pTask->workData;
    s32 flags = pWork->stateFlags;
    if ((flags & 8) != 0 && bVisible)
    {
        flags |= 0x400;
        pWork->stateFlags = flags;
    }
    flags &= ~8;
    if (!bVisible)
    {
        flags |= 8;
    }
    pWork->stateFlags = flags;
    return pTask;
}

INCLUDE_ASM(fldSelectSlotPendingCheck);
fldPanelMsgSel::~fldPanelMsgSel()
{
    if (m_unk88)
    {
        utlRefCountedRelease(m_unk88);
    }
    if (m_unk80)
    {
        utlRefCountedRelease(m_unk80);
    }
    if (m_unk70)
    {
        utlRefCountedRelease(m_unk70);
    }
    if (m_unk68)
    {
        utlRefCountedRelease(m_unk68);
    }
    if (m_unk60)
    {
        utlRefCountedRelease(m_unk60);
    }
    if (m_unk58)
    {
        utlRefCountedRelease(m_unk58);
    }
    s64 count = m_unk18;
    if (count)
    {
        utlRefCounted2 **pRefs = m_unk10 - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 index = (s32)m_ObjectState;
    m_unk18 = 0;
    if (index >= 0)
    {
        if (m_unk28 && m_unk10)
        {
            m_unk28->unk0->unk18(m_unk28, m_unk10);
        }
        m_unk10 = nullptr;
        m_ObjectState = 0x80000000;
    }
}
