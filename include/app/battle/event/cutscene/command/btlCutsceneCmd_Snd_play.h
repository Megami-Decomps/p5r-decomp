#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_model.h"

namespace btl { namespace event { 
/// Size 0xA0.
class CutsceneCmd_Env_color
{
public:
    s64 m_pVtable; ///< 0x0
    u8 unk8[16]; ///< 0x8
    f32 m_Duration; ///< 0x18
    u8 unk1c[60]; ///< 0x1C
    s32 m_UnitId; ///< 0x58
    s32 m_Mode; ///< 0x5C
    f64 m_Color; ///< 0x60
    f64 unk61; ///< 0x68
    f64 unk62; ///< 0x70
    f64 unk63; ///< 0x78
    f64 unk64; ///< 0x80
    f64 unk65; ///< 0x88
    f64 unk66; ///< 0x90
    f64 unk67; ///< 0x98

    void Load(void **reader, u32 *version);
    void Update(btl::event::CutsceneCmdPackage *a0, f32 a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_color, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_pVtable, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_Duration, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_UnitId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_Mode, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, m_Color, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk61, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk62, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk63, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk64, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk65, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk66, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_color, unk67, 152);

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Env_colorSet
{
public:
    u8 unk0[88]; ///< 0x0
    s32 m_UnitId; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f64 m_Color; ///< 0x60
    f64 unk61; ///< 0x68
    f64 unk62; ///< 0x70
    f64 unk63; ///< 0x78

    void Update(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Env_colorSet, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, m_UnitId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, m_Color, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk61, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk62, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Env_colorSet, unk63, 120);

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Fld_HDR_reset : public CutsceneCmd_Base
{
public:
    s64 m_Origin; ///< 0x58
    s64 m_Target; ///< 0x60
    s8 m_Enable; ///< 0x68

    virtual ~CutsceneCmd_Fld_HDR_reset();
    CutsceneCmd_Fld_HDR_reset();

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader) override;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) override;
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_Origin, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_Target, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_reset, m_Enable, 104);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Persona_hide : public CutsceneCmd_Base
{
public:
    u32 m_PersonaID; ///< 0x58
    u32 m_unk5c; ///< 0x5C
    s64 m_pPersonaObject; ///< 0x60

    virtual ~CutsceneCmd_Persona_hide();
    CutsceneCmd_Persona_hide();
    void Load();

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader) override;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) override;
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Persona_hide, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_PersonaID, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_hide, m_pPersonaObject, 96);

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Persona_load : public CutsceneCmd_Base
{
public:
    u32 m_PersonaID; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 m_unk60; ///< 0x60
    s32 m_unk68; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    s32 m_unk70; ///< 0x70
    u8 unk74[12]; ///< 0x74

    virtual ~CutsceneCmd_Persona_load();
    CutsceneCmd_Persona_load();
    void Load();

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader) override;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) override;
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Persona_load, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, m_PersonaID, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, m_unk60, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, m_unk68, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, unk6c, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, m_unk70, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_load, unk74, 116);

namespace btl { namespace event { 
/// Size 0x70.
class CutsceneCmd_Persona_show : public CutsceneCmd_Base
{
public:
    u32 m_PersonaID; ///< 0x58
    u32 m_unk5c; ///< 0x5C
    s64 m_pPersonaObject; ///< 0x60
    u8 m_bVisible; ///< 0x68
    u8 m_VisiblePad[7]; ///< 0x69

    virtual ~CutsceneCmd_Persona_show();
    CutsceneCmd_Persona_show();
    void Load();

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader) override;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) override;
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Persona_show, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_PersonaID, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_pPersonaObject, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_bVisible, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Persona_show, m_VisiblePad, 105);

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Snd_play : public CutsceneCmd_Base
{
public:
    s32 m_PlayId; ///< 0x58
    u8 m_PlayIdPad[4]; ///< 0x5C

    virtual ~CutsceneCmd_Snd_play();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Snd_play();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Snd_play, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_PlayId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_play, m_PlayIdPad, 92);

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Snd_playSingle : public CutsceneCmd_Base
{
public:
    s32 m_SoundId; ///< 0x58
    u8 m_SoundIdPad[4]; ///< 0x5C

    virtual ~CutsceneCmd_Snd_playSingle();
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    CutsceneCmd_Snd_playSingle();

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader) override;
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_SoundId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Snd_playSingle, m_SoundIdPad, 92);

namespace btl { namespace event { 
/// Size 0x6C.
class CutsceneCmd_Unit_anim
{
public:
    u8 unk0[36]; ///< 0x0
    u8 m_Flags; ///< 0x24
    u8 unk25[1]; ///< 0x25
    u8 m_Options; ///< 0x26
    u8 unk27[49]; ///< 0x27
    s32 m_UnitId; ///< 0x58
    s32 m_AnimId; ///< 0x5C
    f32 m_BlendTime; ///< 0x60
    f32 m_Speed; ///< 0x64
    u8 m_Loop; ///< 0x68

    void Load(void **reader);
    void Update(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_anim, 108);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Options, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, unk27, 39);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_UnitId, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_AnimId, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_BlendTime, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Speed, 100);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_anim, m_Loop, 104);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Unit_motion : public CutsceneCmd_Base
{
public:
    s32 m_unk58; ///< 0x58
    s32 m_unk5c; ///< 0x5C
    s64 m_unk60; ///< 0x60

    virtual ~CutsceneCmd_Unit_motion();
    CutsceneCmd_Unit_motion();

    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader) override;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) override;
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_motion, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_motion, m_unk58, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_motion, m_unk5c, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_motion, m_unk60, 96);

namespace btl { namespace event { 
/// Size 0x88.
class CutsceneCmd_padRumble_SPersona : public CutsceneCmd_Unit_model
{
public:
    virtual ~CutsceneCmd_padRumble_SPersona();
    CutsceneCmd_padRumble_SPersona();
    u64 *Load();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_padRumble_SPersona, 136);

/// Size 0x10.
typedef struct btlCutsceneAnimLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlCutsceneAnimLink;
SIZE_ASSERT(btlCutsceneAnimLink, 16);
OFFSET_ASSERT(btlCutsceneAnimLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneAnimLink, pNext, 8);

/// Size 0x58.
typedef struct btlCutsceneAnimPackage_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutsceneAnimUnitNode *pUnitList; ///< 0x50
} btlCutsceneAnimPackage;
SIZE_ASSERT(btlCutsceneAnimPackage, 88);
OFFSET_ASSERT(btlCutsceneAnimPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneAnimPackage, pUnitList, 80);

/// Size 0x28.
typedef struct btlCutsceneAnimUnitNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutsceneAnimLink *pLink; ///< 0x20
} btlCutsceneAnimUnitNode;
SIZE_ASSERT(btlCutsceneAnimUnitNode, 40);
OFFSET_ASSERT(btlCutsceneAnimUnitNode, pNext, 0);
OFFSET_ASSERT(btlCutsceneAnimUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneAnimUnitNode, pLink, 32);

/// Size 0x10.
typedef struct btlCutsceneColorLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pColor; ///< 0x8
} btlCutsceneColorLink;
SIZE_ASSERT(btlCutsceneColorLink, 16);
OFFSET_ASSERT(btlCutsceneColorLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorLink, pColor, 8);

/// Size 0x58.
typedef struct btlCutsceneColorPackage_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutsceneColorUnitNode *pUnitList; ///< 0x50
} btlCutsceneColorPackage;
SIZE_ASSERT(btlCutsceneColorPackage, 88);
OFFSET_ASSERT(btlCutsceneColorPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorPackage, pUnitList, 80);

/// Size 0x10.
typedef struct btlCutsceneColorSetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pSet; ///< 0x8
} btlCutsceneColorSetLink;
SIZE_ASSERT(btlCutsceneColorSetLink, 16);
OFFSET_ASSERT(btlCutsceneColorSetLink, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorSetLink, pSet, 8);

/// Size 0x58.
typedef struct btlCutsceneColorSetPackage_tag
{
    u8 unk0[80]; ///< 0x0
    btlCutsceneColorSetUnitNode *pUnitList; ///< 0x50
} btlCutsceneColorSetPackage;
SIZE_ASSERT(btlCutsceneColorSetPackage, 88);
OFFSET_ASSERT(btlCutsceneColorSetPackage, unk0, 0);
OFFSET_ASSERT(btlCutsceneColorSetPackage, pUnitList, 80);

/// Size 0x28.
typedef struct btlCutsceneColorSetUnitNode_tag
{
    void *pUnitNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutsceneColorSetLink *pNext; ///< 0x20
} btlCutsceneColorSetUnitNode;
SIZE_ASSERT(btlCutsceneColorSetUnitNode, 40);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode, pUnitNext, 0);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneColorSetUnitNode, pNext, 32);

/// Size 0x28.
typedef struct btlCutsceneColorUnitNode_tag
{
    void *pUnitNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlCutsceneColorLink *pNext; ///< 0x20
} btlCutsceneColorUnitNode;
SIZE_ASSERT(btlCutsceneColorUnitNode, 40);
OFFSET_ASSERT(btlCutsceneColorUnitNode, pUnitNext, 0);
OFFSET_ASSERT(btlCutsceneColorUnitNode, unk8, 8);
OFFSET_ASSERT(btlCutsceneColorUnitNode, pNext, 32);

extern "C" {
void btlCutsceneCmdDestructEffectList(btl::event::CutsceneCmd_Persona_show *pCmd);
void btlCutsceneCmdDestructTargetList(btl::event::CutsceneCmd_Unit_state *pCmd);
void btlCutsceneCmdOnFinish(void *cmd);
extern const char *gameCutsceneCmdBaseVtbl HIDDEN;
extern const char *btlCutsceneCmdFldHdrData HIDDEN;
extern const char *btlCutsceneCmdUnitMotionVtblRef HIDDEN;
extern const char *btlCutsceneCmdCamGotoData HIDDEN;
extern const char *btlCutsceneCmdPersonaLoadVtblRef HIDDEN;
extern const char *btlCutsceneCmdPersonaShowVtblRef HIDDEN;
extern const char *btlCutsceneCmdPersonaHideVtblRef HIDDEN;
extern const char *btlCutsceneCmdSndPlayVtblRef HIDDEN;
extern const char *btlCutsceneCmdUnitOutlineData HIDDEN;
}
