#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Snd_play.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_state.h"
#include "app/battle/btlSound.h"
#include "app/sound/soundApp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "app/data/datUnit.h"
#include "app/data/datPersona.h"

#ifdef NON_MATCHING
// matches with header fixes in relay rows
btl::event::CutsceneCmd_Fld_HDR_reset::CutsceneCmd_Fld_HDR_reset()
{
    m_type = 91;
    m_Origin = 0;
    m_Target = 0;
    m_Enable = 1;
}
#else
INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Fld_HDR_resetC1Ev);
#endif

void btlCutsceneCmdDestructEffectList(btl::event::CutsceneCmd_Persona_show *pCmd)
{
    pCmd->CutsceneCmd_Base::~CutsceneCmd_Base();
}


INCLUDE_ASM(_ZN3btl5event25CutsceneCmd_Fld_HDR_resetD0Ev);
void btl::event::CutsceneCmd_Unit_anim::Load(void **reader)
{
    ((btl::event::CutsceneCmd_Base *)this)->ReadBaseData(*reader);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_UnitId, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_AnimId, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_BlendTime, 4, 1);
    if (m_BlendTime > -0.0001f && m_BlendTime < 0.0001f)
    {
        m_BlendTime = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(*reader, &m_Speed, 4, 1);
    if (m_Speed > -0.0001f && m_Speed < 0.0001f)
    {
        m_Speed = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(*reader, &m_Loop, 1, 1);
}

INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Unit_anim6UpdateEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_motionC1Ev);
void btlCutsceneCmdDestructTargetList(btl::event::CutsceneCmd_Unit_state *pCmd)
{
    pCmd->CutsceneCmd_Base::~CutsceneCmd_Base();
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_motionD0Ev);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Env_color4LoadEPPvPj);
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Env_color6UpdateEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Env_colorSet6UpdateEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_padRumble_SPersonaC1Ev);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_padRumble_SPersonaD0Ev);
INCLUDE_ASM(_ZN3btl5event30CutsceneCmd_padRumble_SPersona4LoadEv);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_loadC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_loadD0Ev);
void btl::event::CutsceneCmd_Persona_load::Load()
{
    gfw::SmartPointer<btl::Action> spAction = btlCutsceneCmdBaseGetLastAction(m_pPackage, m_spArea);
    if (spAction.m_p != nullptr)
    {
        datUnit *pWork;
        {
            gfw::SmartPointer<btl::Unit> spUnit = spAction.m_p->m_spUnit;
            pWork = spUnit.m_p->m_pWork;
        }
        if (!datIsEnemy(pWork))
        {
            m_PersonaID = datPersonaGetID(datGetID(pWork));
        }
    }
}

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_showC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_showD0Ev);
void btl::event::CutsceneCmd_Persona_show::Load()
{
    gfw::SmartPointer<btl::Action> spAction = btlCutsceneCmdBaseGetLastAction(m_pPackage, m_spArea);
    if (spAction.m_p != nullptr)
    {
        datUnit *pWork;
        {
            gfw::SmartPointer<btl::Unit> spUnit = spAction.m_p->m_spUnit;
            pWork = spUnit.m_p->m_pWork;
        }
        if (!datIsEnemy(pWork))
        {
            m_PersonaID = datPersonaGetID(datGetID(pWork));
        }
    }
}

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_hideC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Persona_hideD0Ev);
void btl::event::CutsceneCmd_Persona_hide::Load()
{
    gfw::SmartPointer<btl::Action> spAction = btlCutsceneCmdBaseGetLastAction(m_pPackage, m_spArea);
    if (spAction.m_p != nullptr)
    {
        datUnit *pWork;
        {
            gfw::SmartPointer<btl::Unit> spUnit = spAction.m_p->m_spUnit;
            pWork = spUnit.m_p->m_pWork;
        }
        if (!datIsEnemy(pWork))
        {
            m_PersonaID = datPersonaGetID(datGetID(pWork));
        }
    }
}

btl::event::CutsceneCmd_Snd_play::CutsceneCmd_Snd_play()
{
    m_PlayId = 0;
    m_type = 92;
}

INCLUDE_ASM(_ZN3gfw10ObjectListINS_8RGBAByteEED0Ev_0);
INCLUDE_ASM(_ZN3btl5event20CutsceneCmd_Snd_playD0Ev);
void btl::event::CutsceneCmd_Snd_play::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_PlayId, 4, 1);
}

void btl::event::CutsceneCmd_Snd_play::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        btlSoundPlayCue(static_cast<u32>(m_PlayId));
    }
}

void btlCutsceneCmdOnFinish(void *)
{
}

#ifdef NON_MATCHING
// 12/74 words differ
btl::event::CutsceneCmd_Snd_playSingle::CutsceneCmd_Snd_playSingle()
{
    m_type = 93;
    m_SoundId = 0;
    m_SoundIdPad[0] = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Snd_playSingleC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Snd_playSingleD0Ev);
void btl::event::CutsceneCmd_Snd_playSingle::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        soundAppPlayerPlaySingle(static_cast<u32>(m_SoundId));
    }
}
