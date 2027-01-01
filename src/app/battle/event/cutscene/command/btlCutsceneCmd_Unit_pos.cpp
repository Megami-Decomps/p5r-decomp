#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_pos.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// matches with header fixes in relay rows
btl::event::CutsceneCmd_Unit_pos::CutsceneCmd_Unit_pos()
{
    m_Index = 0;
    m_type = 90;
    m_PosX = 0.0f;
    m_PosY = 0.0f;
    m_PosZ = 0.0f;
    m_Yaw = 0.0f;
}
#else
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_posC1Ev);
#endif

INCLUDE_ASM(btlCutsceneCmdDestructUnitList);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_posD0Ev);
void btl::event::CutsceneCmd_Unit_pos::Read(void *&reader, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(reader);
    f32 value;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(reader, &m_Index, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(reader, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    m_PosX = value;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(reader, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    m_PosY = value;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(reader, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    m_PosZ = value;
    f32 *pLast = &m_Yaw;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(reader, pLast, 4, 1);
    if (*pLast > -0.0001f && *pLast < 0.0001f)
    {
        *pLast = 0.0f;
    }
}

INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Unit_pos3RunEPNS0_18CutsceneCmdPackageEf);
