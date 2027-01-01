#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_pos.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_posC1Ev);
INCLUDE_ASM(btlCutsceneCmdDestructUnitList);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_posD0Ev);
void btl::event::CutsceneCmd_Unit_pos::Load(void **reader)
{
    ReadBaseData(*reader);
    f32 value;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_Index, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    m_PosX = value;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    m_PosY = value;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    m_PosZ = value;
    f32 *pLast = &m_Yaw;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, pLast, 4, 1);
    if (*pLast > -0.0001f && *pLast < 0.0001f)
    {
        *pLast = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_pos6UpdateEPNS0_18CutsceneCmdPackageE);
