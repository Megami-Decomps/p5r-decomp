#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Gui_damagePanel : public CutsceneCmd_Base
{
public:
    s32 m_Mode; ///< 0x58
    f32 m_HpRate; ///< 0x5C
    f32 m_DamageValue; ///< 0x60
    u8 unk64[4]; ///< 0x64

    virtual ~CutsceneCmd_Gui_damagePanel();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Gui_damagePanel();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_Mode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_HpRate, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, m_DamageValue, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Gui_damagePanel, unk64, 100);

extern "C" {
extern const char *btlCutsceneCmdCamPanData HIDDEN;
}
