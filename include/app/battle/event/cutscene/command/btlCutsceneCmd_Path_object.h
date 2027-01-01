#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path.h"

namespace btl { namespace event { 
/// Size 0xD0.
class CutsceneCmd_Path_object : public CutsceneCmd_Path
{
public:
    u8 m_unk84[20]; ///< 0x84
    s32 m_InitRotateZ; ///< 0x98
    s32 m_InitRotateW; ///< 0x9C
    f32 m_PosX; ///< 0xA0
    f32 m_PosY; ///< 0xA4
    s32 m_Index; ///< 0xA8
    u8 m_unkac[4]; ///< 0xAC
    f32 m_Speed; ///< 0xB0
    f32 m_fStart; ///< 0xB4
    f32 m_ElapsedTime; ///< 0xB8
    f32 m_fEnd; ///< 0xBC
    u8 m_StateFlags[4]; ///< 0xC0
    u8 m_bHasRotateNode; ///< 0xC4
    u8 unkc5[11]; ///< 0xC5

    virtual ~CutsceneCmd_Path_object();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Path_object();
    void Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Path_object, 208);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_unk84, 132);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_InitRotateZ, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_InitRotateW, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_PosX, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_PosY, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_Index, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_unkac, 172);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_Speed, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_fStart, 180);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_ElapsedTime, 184);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_fEnd, 188);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_StateFlags, 192);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, m_bHasRotateNode, 196);
OFFSET_ASSERT(btl::event::CutsceneCmd_Path_object, unkc5, 197);

namespace btl { namespace tools { 
/// Size 0xC8.
struct CutsceneObj_Unit_pathMove
{
    u8 m_unk0[36]; ///< 0x0
    u8 m_Flags; ///< 0x24
    u8 m_unk25[75]; ///< 0x25
    s64 m_pPathNode; ///< 0x70
    s64 m_pCurve; ///< 0x78
    u8 m_unk80[65]; ///< 0x80
    u8 m_bLoop; ///< 0xC1
    u8 m_unkc2[6]; ///< 0xC2
};
} }
SIZE_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, 200);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unk0, 0);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_Flags, 36);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unk25, 37);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_pPathNode, 112);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_pCurve, 120);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unk80, 128);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_bLoop, 193);
OFFSET_ASSERT(btl::tools::CutsceneObj_Unit_pathMove, m_unkc2, 194);

extern "C" {
extern const char *btlCutsceneCmdFldAnimData HIDDEN;
}
