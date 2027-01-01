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
    CutsceneCmd_Unit_pos();
    void Load(void **reader);
    void Update(btl::event::CutsceneCmdPackage *a0);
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

/// Size 0x10.
typedef struct btlCutscenePosLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
} btlCutscenePosLink;
SIZE_ASSERT(btlCutscenePosLink, 16);
OFFSET_ASSERT(btlCutscenePosLink, unk0, 0);
OFFSET_ASSERT(btlCutscenePosLink, pNode, 8);

/// Size 0x58.
typedef struct btlCutscenePosPackageParam_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutscenePosUnitNode *pUnitList; ///< 0x50
} btlCutscenePosPackageParam;
SIZE_ASSERT(btlCutscenePosPackageParam, 88);
OFFSET_ASSERT(btlCutscenePosPackageParam, unk0, 0);
OFFSET_ASSERT(btlCutscenePosPackageParam, pUnitList, 80);

/// Size 0x28.
typedef struct btlCutscenePosUnitNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutscenePosLink *pLink; ///< 0x20
} btlCutscenePosUnitNode;
SIZE_ASSERT(btlCutscenePosUnitNode, 40);
OFFSET_ASSERT(btlCutscenePosUnitNode, pNext, 0);
OFFSET_ASSERT(btlCutscenePosUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutscenePosUnitNode, pLink, 32);

extern "C" {
void btlCutsceneCmdDestructUnitList(btl::event::CutsceneCmd_Unit_state *a0);
extern const char *btlCutsceneCmdCamCharaGotoVtblRef HIDDEN;
}
