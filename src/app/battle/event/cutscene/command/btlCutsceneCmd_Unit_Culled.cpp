#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Culled.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 3/21 words differ
btl::event::CutsceneCmd_Unit_Culled::CutsceneCmd_Unit_Culled()
{
    m_listBefore.m_pTail = nullptr;
    m_listBefore.m_Count = 0;
    m_bCulled = false;
    m_listBefore.m_pHead = nullptr;
    m_type = 10;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_CulledC1Ev);
#endif

#ifdef NON_MATCHING
// matches with header fixes in relay rows
btl::event::CutsceneCmd_Unit_Culled::~CutsceneCmd_Unit_Culled()
{
    m_listBefore.Clear();
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_CulledD1Ev);
#endif

INCLUDE_ASM(_ZN15btlItemNodeListD1Ev);
#ifdef NON_MATCHING
// matches with header fixes in relay rows
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_CulledD0Ev);
#endif

void btl::event::CutsceneCmd_Unit_Culled::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_bCulled, 1, 1);
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Culled11RunWithListEPKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEEc);
#ifdef NON_MATCHING
// 81/86 words differ
void btl::event::CutsceneCmd_Unit_Culled::Run(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        return;
    }
    gfw::PointerList<gfw::SmartPointer<btl::Action> > list{};
    GetProcessUnitFromArea(pPackage, m_spArea, &list);
    RunWithList(&list, m_bCulled);
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Culled3RunEPNS0_18CutsceneCmdPackageE);
#endif

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_Culled5ResetEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN15btlItemNodeListD0Ev);
s64 btlItemNodeList::NewItem(long a0, long a3, long a4)
{
    return (s64)gfw::MemObject::operator new(24);
}

void btlItemNodeList::DeleteItem(void* pItem)
{
    if (pItem != nullptr)
    {
        gfw::MemObject::operator delete(pItem);
    }
}
