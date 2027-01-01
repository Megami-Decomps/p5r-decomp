#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_HDR.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwEnvironment.h"

btl::event::CutsceneCmd_Fld_HDR::CutsceneCmd_Fld_HDR()
{
    m_type = 15;
    m_fPower = 1.0f;
}

// emitted with the D1 definition

void btl::event::CutsceneCmd_Fld_HDR::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fPower, 4, 1);
    if (m_fPower > -0.0001f && m_fPower < 0.0001f)
    {
        m_fPower = 0.0f;
    }
}

#ifdef NON_MATCHING
// 145/206 words differ
void btl::event::CutsceneCmd_Fld_HDR::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_flg & 4)
    {
        return;
    }
    f32 life = m_fLife;
    gfw::SmartPointer<gfw::Scene> spScene(a_pPackage->m_pPackage->m_spScene);
    {
        gfw::SmartPointer<gfw::Environment> spEnv(spScene.m_p->m_spEnvironmentFx);
        gfw::Environment *env = spEnv.m_p;
        f32 gainTo = m_fPower * env->m_gainBase;
        env->m_glareFlag = 1;
        env->m_glareTimer = 0.0f;
        env->m_glareLast = life;
        env->m_glareSaved = 0.0f;
        env->m_gainFrom = env->m_TargetLast;
        env->m_TargetDelta = 0.0f;
        env->m_gainTo = gainTo;
    }
    {
        gfw::SmartPointer<gfw::Environment> spEnv(spScene.m_p->m_spEnvironmentFx);
        gfw::Environment *env = spEnv.m_p;
        f32 scale = env->m_biasBase;
        f32 biasTo = scale + (1.0f - m_fPower) * (1.0f - scale);
        env->m_haloFlag = 1;
        env->m_haloTimer = 0.0f;
        env->m_haloLast = 0.0f;
        env->m_haloSaved = 0.0f;
        env->m_biasFrom = env->m_SourceLast;
        env->m_SourceDelta = 0.0f;
        env->m_biasTo = biasTo;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event19CutsceneCmd_Fld_HDR3RunEPNS0_18CutsceneCmdPackageEf);
#endif

INCLUDE_ASM(btlCutsceneResetSlotSingle);
#ifdef NON_MATCHING
// 12/18 words differ
btl::event::CutsceneCmd_Fld_HDR_I::CutsceneCmd_Fld_HDR_I()
{
    m_fPower = 1.0f;
    m_type = 55;
    m_fBloom = 0.0f;
    m_fBright = 0.0f;
}

#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_IC1Ev);
#endif

void btl::event::CutsceneCmd_Fld_HDR_I::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fBloom, 4, 1);
    if (m_fBloom > -0.0001f && m_fBloom < 0.0001f)
    {
        m_fBloom = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fBright, 4, 1);
    if (m_fBright > -0.0001f && m_fBright < 0.0001f)
    {
        m_fBright = 0.0f;
    }
}

#ifdef NON_MATCHING
// 195/207 words differ
void btl::event::CutsceneCmd_Fld_HDR_I::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_flg & 4)
    {
        return;
    }
    gfw::SmartPointer<gfw::Scene> spScene(a_pPackage->m_pPackage->m_spScene);
    {
        gfw::SmartPointer<gfw::Environment> spEnv(spScene.m_p->m_spEnvironmentFx);
        gfw::Environment *env = spEnv.m_p;
        env->m_glareFlag = 1;
        env->m_glareTimer = 0.0f;
        env->m_glareLast = m_fLife;
        env->m_glareSaved = 0.0f;
        env->m_gainFrom = env->m_TargetLast;
        env->m_TargetDelta = 0.0f;
        env->m_gainTo = (m_flg & 0x10000) ? env->m_gainBase : m_fBloom;
    }
    {
        gfw::SmartPointer<gfw::Environment> spEnv(spScene.m_p->m_spEnvironmentFx);
        gfw::Environment *env = spEnv.m_p;
        env->m_haloFlag = 1;
        env->m_haloTimer = 0.0f;
        env->m_haloLast = 0.0f;
        env->m_haloSaved = 0.0f;
        env->m_biasFrom = env->m_SourceLast;
        env->m_SourceDelta = 0.0f;
        env->m_biasTo = (m_flg & 0x20000) ? env->m_biasBase : m_fBright;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event21CutsceneCmd_Fld_HDR_I3RunEPNS0_18CutsceneCmdPackageEf);
#endif

btl::event::CutsceneCmd_Fld_HDR::~CutsceneCmd_Fld_HDR()
{
}


btl::event::CutsceneCmd_Fld_HDR_I::~CutsceneCmd_Fld_HDR_I()
{
}
