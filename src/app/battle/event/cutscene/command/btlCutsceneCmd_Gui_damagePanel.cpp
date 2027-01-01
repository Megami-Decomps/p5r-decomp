#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Gui_damagePanel.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Gui_damagePanel::CutsceneCmd_Gui_damagePanel()
{
    m_HpRate = 0.0f;
    m_DamageValue = 0.0f;
    m_type = 104;
    m_Mode = 0;
}

btl::event::CutsceneCmd_Gui_damagePanel::~CutsceneCmd_Gui_damagePanel()
{
}


void btl::event::CutsceneCmd_Gui_damagePanel::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_Mode, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_HpRate, 4, 1);
    if (m_HpRate > -0.0001f && m_HpRate < 0.0001f) {
        m_HpRate = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_DamageValue, 4, 1);
    if (m_DamageValue > -0.0001f && m_DamageValue < 0.0001f) {
        m_DamageValue = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event27CutsceneCmd_Gui_damagePanel3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Gui_damagePanel::Reset(btl::event::CutsceneCmdPackage*)
{
}
