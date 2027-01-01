#include "include_asm.h"
#include "app/battle/event/cutscene/btlCutsceneExecute.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/btlCutsceneData.h"
#include "app/battle/ai/btlAICommand.h"

INCLUDE_ASM(_ZN3btl5event18CutsceneCmdPackageC1Ev);
btl::event::CutsceneExecute::~CutsceneExecute()
{
    if (m_pData != nullptr)
    {
        delete m_pData;
        m_pData = nullptr;
    }
    btl::event::CutsceneCmdPackage *pPackage = m_pPackage;
    if (pPackage != nullptr)
    {
        pPackage->~CutsceneCmdPackage();
        gfw::MemObject::operator delete(pPackage);
        m_pPackage = nullptr;
    }
}

INCLUDE_ASM(_ZN3btl5event18CutsceneCmdPackageD1Ev);
// D0 is emitted with the D1 definition
#ifdef NON_MATCHING
// matches with header fixes in relay rows
btl::event::CutsceneExecute *btl::event::CutsceneExecute::Create(btl::event::CutsceneData *pData)
{
    btl::event::CutsceneExecute *pExe = new btl::event::CutsceneExecute;
    pExe->m_pData = nullptr;
    pExe->m_fElapsedTime = 0.0f;
    btl::event::CutsceneCmdPackage *pPackage = new btl::event::CutsceneCmdPackage;
    pExe->m_cameraTypeBefore = 0;
    pExe->m_IsPlaying = 0;
    pExe->m_IsSkipped = 0;
    pExe->m_pPackage = pPackage;
    pExe->m_pData = pData;
    if (pData != nullptr)
    {
        pData->SortData();
    }
    return pExe;
}
#else
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute6CreateEPNS0_12CutsceneDataE);
#endif

INCLUDE_ASM(_ZN3btl5event15CutsceneExecute22SetInvokeAndTargetListEPKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEES9_);
void btl::event::CutsceneExecute::Start()
{
    if (m_fElapsedTime != 0.0f)
    {
        UpdateStandstill(m_pPackage->m_pPackage, false);
    }
    m_fElapsedTime = 0.0f;
    m_IsPlaying = 0;
}

INCLUDE_ASM(_ZN3btl5event15CutsceneExecute16UpdateStandstillEPNS_7PackageEb);
void btl::event::CutsceneExecute::Load()
{
    s32 nCmdNum = m_pData->m_nCmdNum;

    for (s32 i = 0; i < nCmdNum; i++)
    {
        btl::event::CutsceneCmd_Base *pCmd = m_pData->GetData(i);

        if (pCmd != nullptr && !(pCmd->m_flg & 1))
        {
            pCmd->m_pPackage = m_pPackage;
            pCmd->m_sFilePath = (char *)m_pData->GetFilePath();
            pCmd->OnLoad();
        }
    }
}

char btl::event::CutsceneExecute::IsReady()
{
    s32 nCmdNum = m_pData->m_nCmdNum;

    for (s32 i = 0; i < nCmdNum; i++)
    {
        btl::event::CutsceneCmd_Base *pCmd = m_pData->GetData(i);

        if (pCmd != nullptr)
        {
            pCmd->m_pPackage = m_pPackage;
            if (!(pCmd->m_flg & 1) && !pCmd->IsReady())
            {
                return false;
            }
        }
    }
    return true;
}

INCLUDE_ASM(_ZN3btl5event15CutsceneExecute6UpdateEPNS_7PackageEf);
f32 btl::event::CutsceneExecute::ComputeTotalTime() const
{
    f32 fTotal = 0.0f;
    s32 nCmdNum = m_pData->m_nCmdNum;

    for (s32 i = 0; i < nCmdNum; i++)
    {
        btl::event::CutsceneCmd_Base *pCmd = m_pData->GetData(i);

        if (pCmd != nullptr && !(pCmd->m_flg & 1))
        {
            f32 fEnd = pCmd->m_fStartTime + pCmd->m_fLife;
            if (fEnd > fTotal)
            {
                fTotal = fEnd;
            }
        }
    }
    return fTotal + m_pData->m_fWaitTime;
}


INCLUDE_ASM(_ZN3btl5event18CutsceneCmdPackage13CallbackEntryEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute5IsEndEv);
bool btl::event::CutsceneExecute::CheckStandstillCmd(btl::event::CutsceneCmd_Base const *pCmd)
{
    switch (pCmd->m_type)
    {
    case 1:
    case 9:
    case 11:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 28:
    case 56:
    case 57:
    case 62:
    case 73:
    case 76:
    case 77:
    case 78:
    case 79:
    case 94:
    case 95:
    case 96:
        return true;
    default:
        return false;
    }
}


#ifdef NON_MATCHING
// 2/29 words differ
template <>
gfw::PointerList<btl::event::CutsceneCmd_Base *>::~PointerList()
{
    Clear();
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl5event16CutsceneCmd_BaseEED1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event15CutsceneExecute8ShutdownEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute15ShutdownPackageEv);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute17NonActorInvisibleEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute22NonActorInvisibleResetEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl5event15CutsceneExecute5ResetEPNS_7PackageEc);
INCLUDE_ASM(btlEventCmdDataSetup);
INCLUDE_ASM(_ZN36btlToolCameraEditorComponentHelpListD1Ev);
INCLUDE_ASM(_ZN36btlToolCameraEditorComponentHelpListD0Ev);
void *btlToolCameraEditorComponentHelpList::NewItem(s64 a0, s64 a1, s64 a2)
{
    btlPointerListItem *pItem = (btlPointerListItem *)gfw::MemObject::operator new(48);

    pItem->pItem = (s64)(btlSmartPointerUnitVtbl + 16);
    pItem->pPrev = 0;
    pItem->pNext = 0;
    pItem->pLink = 0;
    return pItem;
}

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5tools15CamEditHelpDataEEEE10DeleteItemEPNS_8ListItemIS5_EE);
#ifdef NON_MATCHING
// 2/29 words differ
template <>
gfw::PointerList<gfw::SmartPointer<btl::event::CutsceneCmdCallback> >::~PointerList()
{
    gfw::ListItem<gfw::SmartPointer<btl::event::CutsceneCmdCallback> > *pItem = m_pHead;

    while (pItem != nullptr) {
        gfw::ListItem<gfw::SmartPointer<btl::event::CutsceneCmdCallback> > *pNext = pItem->m_pNext;
        DeleteItem(pItem);
        pItem = pNext;
    }
    m_pHead = nullptr;
    m_pTail = nullptr;
    m_Count = 0;
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEED1Ev);
#endif

#ifdef NON_MATCHING
// 24/31 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEED0Ev);
#endif

INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl5event19CutsceneCmdCallbackEEEE10DeleteItemEPNS_8ListItemIS5_EE);
template <>
gfw::SmartPointer<btl::event::CutsceneCmdCallback>::~SmartPointer()
{
    btlEventCmdListClear((gfw::SmartPointer_btl::GuiTalk_ *)this);
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(btlEventCmdListClear);
#ifdef NON_MATCHING
// 24/31 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl5event16CutsceneCmd_BaseEED0Ev);
#endif

INCLUDE_ASM(_ZN3gfw11PointerListIPN3btl5event16CutsceneCmd_BaseEE7NewItemEv);
template <>
void gfw::PointerList<btl::event::CutsceneCmd_Base *>::DeleteItem(gfw::ListItem<btl::event::CutsceneCmd_Base *> *pItem)
{
    if (pItem != nullptr)
    {
        pItem->m_Element = nullptr;
        delete pItem;
    }
}
