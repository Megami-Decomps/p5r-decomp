#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_pos : public CutsceneCmd_Base
{
public:
    u32 m_Index; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 m_PosX; ///< 0x60
    f32 m_PosY; ///< 0x64
    f32 m_PosZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 m_Yaw; ///< 0x70
    u8 unk74[12]; ///< 0x74

    virtual ~CutsceneCmd_Unit_pos();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Unit_pos();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_pos, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, m_Index, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, m_PosX, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, m_PosY, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, m_PosZ, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, m_Yaw, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_pos, unk74, 116);

extern "C" {
void btlCutsceneCmdDestructUnitList(btl::event::CutsceneCmd_Unit_state *a0);
extern const char *btlCutsceneCmdCamCharaGotoVtblRef HIDDEN;
}
