#include "include_asm.h"
#include "app/battle/btlAnimationEnemy_2.h"
#include "app/battle/btlAnimationBoss_0x0C9.h"

void btl::animation::Enemy::Guard()
{
}

bool btl::animation::Enemy::IsGuard()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C95DeathEcceede);
bool btl::animation::Boss_0x0C9::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 24;
}

void btl::animation::Enemy::Revival(float, char, float)
{
}

void btl::animation::Enemy::Victory()
{
}

void btl::animation::Enemy::VictoryAlone()
{
}

void btl::animation::Enemy::VictoryWait()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9DownLargeEfPKN3gfw4Vec3Ebf);
f32 btl::animation::Enemy::GetDownLargeDistance()
{
    return GetDistance(23);
}


INCLUDE_ASM(_ZN3btl9animation5Enemy8DownWaitEffcfc);
#ifdef NON_MATCHING
// 2/59 words differ
s64 btl::animation::Enemy::DownSmall(bool bOverride, f32 blend, f32 startTime)
{
    if (m_bDisabled)
    {
        return DownWait(0, 0, 0.0f, 1.0f, 0.0f);
    }
    if (m_SwitchExtensionDownWait)
    {
        if (IsStandby() & 1)
        {
            blend = 0.5f > blend ? 0.5f : blend;
        }
    }
    gfw::Vec3 scale;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(22, blend, 1.0f, 0, 1, 1, scale, bOverride & 1, 0, startTime, 0, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation5Enemy9DownSmallEbff);
#endif

bool btl::animation::Enemy::IsDownSmall()
{
    return (u32)AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy6MoveToEcPN3gfw4Vec3Eee);
bool btl::animation::Enemy::IsBlowAway()
{
    return (u32)AnimationGetFirstValue() == 20;
}

void btl::animation::Enemy::Avoid(char, float, float)
{
}

void btl::animation::Enemy::AvoidEnd(char, float, float)
{
}

void btl::animation::Enemy::Damage()
{
}

void btl::animation::Enemy::DamageLarge()
{
}

void btl::animation::Enemy::PlayGuardAnim()
{
}

void btl::animation::Enemy::GuardDamage(bool, float, float)
{
}

void btl::animation::Enemy::Recover(bool, float, float)
{
}

void btl::animation::Enemy::RecoverLarge(bool, bool, float, float)
{
}

void btl::animation::Enemy::RecoverEnd(float, float)
{
}

bool btl::animation::Enemy::IsBusy()
{
    return false;
}

void btl::animation::Enemy::SkillBegin(bool, float, float)
{
}

bool btlAnimationUnit::IsSkillBegin()
{
    return false;
}

void btl::animation::Enemy::SkillChant(bool, float, float)
{
}

bool btlAnimationUnit::IsSkillChant()
{
    return false;
}

void btl::animation::Enemy::SkillShot(bool, float, float)
{
}

bool btlAnimationUnit::IsSkillShot()
{
    return false;
}

void btl::animation::Enemy::SkillWait(bool, float, float)
{
}

bool btlAnimationUnit::IsSkillWait()
{
    return false;
}

void btl::animation::Enemy::SkillEnd(bool, float, float)
{
}

bool btl::animation::Enemy::IsSkillEnd()
{
    return false;
}

void btl::animation::Enemy::GuardExtension()
{
}

bool btl::animation::Enemy::IsStunned()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy8IsMovingEv);

void btl::animation::Enemy::PersonaCall()
{
}

void btl::animation::Enemy::SkillChantReturn(bool, float, float, float)
{
}

void btl::animation::Enemy::PlayDeathAnim(bool, float, float)
{
}

void btl::animation::Enemy::Resurrect()
{
}

void btl::animation::Enemy::VictoryPose()
{
}

void btl::animation::Enemy::VictoryLoop()
{
}

bool btl::animation::Enemy::IsCharging()
{
    return false;
}

bool btl::animation::Enemy::IsDownWait()
{
    return false;
}

bool btl::animation::Enemy::IsTaunting()
{
    return false;
}

bool btl::animation::Enemy::IsPersonaCall()
{
    return false;
}

bool btl::animation::Enemy::IsSkill()
{
    return false;
}

void btl::animation::Enemy::PlayFaceAnimHold(char, long double, long double, long double)
{
}

void btl::animation::Enemy::PlayFaceAnimHoldBlend()
{
}

void btl::animation::Enemy::PlayFaceAnimDefault(char)
{
}

void btl::animation::Enemy::PlayFaceAnimLoop(char)
{
}

void btl::animation::Enemy::PlayFaceAnimRepeat(char)
{
}

void btl::animation::Enemy::PlayFaceAnimShort(char)
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10IsDefeatedEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy15GetMotionLengthEv_0);

void btl::animation::Enemy::PlayFaceAnimHero(char, long double, long double)
{
}

void btl::animation::Enemy::PlayFaceAnimMid(char)
{
}

void btl::animation::Enemy::PlayFaceAnimEnd(char)
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy12IsIdleMotionEv);

void btl::animation::Enemy::PlayFaceAnimLast(char)
{
}

void btl::animation::Enemy::PlayFaceAnimSelectA(s32)
{
}

void btl::animation::Enemy::PlayFaceAnimSelectB(s32)
{
}

void btl::animation::Enemy::PlayFaceAnimSelectC()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy18IsFaceAnimMidCheckEv);

void btl::animation::Enemy::PlayFaceAnimSimpleB()
{
}

void btl::animation::Enemy::PlayFaceAnimSimpleC()
{
}

void btl::animation::Enemy::PlayFaceAnimSimpleD()
{
}

void btl::animation::Enemy::PlayFaceAnimSimpleE()
{
}

void btl::animation::Enemy::PlayFaceAnimArg()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy13IsSkillMotionEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x0C916PlayMotionByKindEiccPN3gfw4Vec3Ecc);

void btl::animation::Enemy::PlayFaceAnimSimpleF()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy17IsFaceAnimSimpleFEv);

void btl::animation::Enemy::PlayFaceAnimSimpleG()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy17IsFaceAnimSimpleGEv);

void btl::animation::Enemy::PlayFaceAnimId12()
{
}

void btl::animation::Enemy::PlayFaceAnimId80()
{
}

void btl::animation::Enemy::FaceReset(float, char)
{
}

void btl::animation::Enemy::ResetFaceFlagA()
{
}

void btl::animation::Enemy::ResetFaceFlagB()
{
}

void btl::animation::Enemy::PlayFaceParamA()
{
}

void btl::animation::Enemy::PlayFaceParamB()
{
}

void btl::animation::Enemy::PlayFaceParamC()
{
}

void btl::animation::Enemy::PlayFaceParamD()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy10IsFaceIdleEv);

void btl::animation::Enemy::PlayFaceParamE()
{
}

void btl::animation::Enemy::PlayFaceParamF()
{
}

void btl::animation::Enemy::PlayFaceParamG()
{
}

void btl::animation::Enemy::PlayExtraMotionA()
{
}

void btl::animation::Enemy::PlayExtraMotionB()
{
}

void btl::animation::Enemy::PlayExtraMotionC()
{
}

void btl::animation::Enemy::PlayExtraMotionD()
{
}

void btl::animation::Enemy::PlayExtraMotionE()
{
}

void btl::animation::Enemy::PlayExtraMotionF()
{
}

void btl::animation::Enemy::PlayExtraMotionG()
{
}

void btl::animation::Enemy::PlayExtraMotionH()
{
}

void btl::animation::Enemy::PlayExtraMotionI()
{
}

void btl::animation::Enemy::PlayExtraMotionJ()
{
}

void btl::animation::Enemy::PlayExtraMotionK()
{
}

void btl::animation::Enemy::PlayExtraMotionL()
{
}

void btl::animation::Enemy::PlayExtraMotionM()
{
}

void btl::animation::Enemy::PlayExtraMotionN()
{
}

void btl::animation::Enemy::PlayExtraMotionO()
{
}

void btl::animation::Enemy::PlayExtraMotionP()
{
}

void btl::animation::Enemy::PlayExtraMotionQ()
{
}

void btl::animation::Enemy::PlayExtraMotionR()
{
}

void btl::animation::Enemy::PlayExtraMotionS()
{
}

void btl::animation::Boss_0x0C9::UpdateMotion()
{
}

void btl::animation::Boss_0x0C9::UpdateMotionController()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9IsStandbyEv);
INCLUDE_ASM(_ZN3btl9animation5EnemyD0Ev_0);
bool btl::animation::Enemy::IsActionFinished()
{
    if (!(u32)AnimationGetFirstValue() || (u32)AnimationGetFirstValue() == 24 || (u32)AnimationGetFirstValue() == 2 ||
        (u32)AnimationGetFirstValue() == 21 || (u32)AnimationGetFirstValue() == 25) {
        return true;
    }
    return IsProvoke();
}


INCLUDE_ASM(_ZN3btl9animation5Enemy13IsStateInMaskEv);
INCLUDE_ASM(_ZN3btl9animation5Enemy8PlayIdleEccefe);
INCLUDE_ASM(_ZN3btl9animation5Enemy6IsIdleEv_0);
#ifdef NON_MATCHING
// 53/99 words differ
s64 btl::animation::Enemy::PlayIdleSimple(char bOverride, char bBlendTrans, f32 blend, f32 speed, f32 startTime)
{
    if (m_bDisabled)
    {
        return DownWait(0, 0, 0.0f, 1.0f, 0.0f);
    }
    char bHasAnim = ExistsAnimation(24);
    f32 scaleSpeed;
    if (m_spUnit.m_p->m_StateBits & 1)
    {
        scaleSpeed = m_spUnit.m_p->m_Step > 1 ? 1.5f : 0.8f;
    }
    else
    {
        scaleSpeed = 1.0f;
    }
    gfw::Vec3 scale;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    if (bHasAnim & 1)
    {
        Set(24, blend, scaleSpeed * speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, bBlendTrans & 1, 1);
    }
    else
    {
        Set(0, blend, scaleSpeed * speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, bBlendTrans & 1, 1);
    }
    GetAnimController();
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl9animation5Enemy14PlayIdleSimpleEccfff);
#endif

bool btl::animation::Enemy::IsIdleReady()
{
    bool bHasAnim = HasAnim();
    s32 value = AnimationGetFirstValue();
    if (bHasAnim)
    {
        if (value == 24)
        {
            return true;
        }
    }
    else if (value == 0)
    {
        return true;
    }
    return false;
}

char btl::animation::Enemy::IsAltIdle()
{
    return ExistsAnimation(24);
}


INCLUDE_ASM(_ZN3btl9animation5Enemy8PlayDownEbbfff);
bool btlAnimationUnit::IsDown()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 2;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9PlayGuardEce);
bool btlAnimationUnit::IsGuard()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 4;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy9PlayReadyEcee);
bool btl::animation::Enemy::IsReady()
{
    return (u32)AnimationGetFirstValue() == 16;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy11PlayRecoverElce);
f32 btl::animation::Enemy::IsRecovering()
{
    return GetDistance(19);
}


#ifdef NON_MATCHING
// 10/48 words differ
s64 btl::animation::Enemy::Provoke(f32 blend, char bOverride, f32 startTime, char bBlendTrans)
{
    if (!m_bDisabled)
    {
        f32 speed;
        if (m_spUnit.m_p->m_StateBits & 1)
        {
            speed = m_spUnit.m_p->m_Step > 1 ? 1.5f : 0.8f;
        }
        else
        {
            speed = 1.0f;
        }
        gfw::Vec3 scale;
        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        return Set(1, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
    }
    return DownWait(0, 0, 0.0f, 1.0f, 0.0f);
}
#else
INCLUDE_ASM(_ZN3btl9animation5Enemy7ProvokeEfcfc);
#endif

bool btl::animation::Enemy::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Enemy::ExistsProvoke()
{
    return ExistsAnimation(1);
}

INCLUDE_ASM(_ZN3btl9animation5Enemy5DeathEccee);
bool btl::animation::Enemy::IsGuarding()
{
    return false;
}

void btl::animation::Enemy::PlayAnimationSimple()
{
}

INCLUDE_ASM(_ZN3btl9animation5Enemy14SetMotionBlendEeff);
void btl::animation::Enemy::GetAnimController()
{
    u32 animNo;
    {
        gfw::SmartPointer<gfw::Actor> actor(m_spUnit.m_p->m_spActor);
        animNo = actor.m_p->GetAnimationNo(5);
    }
    if (animNo == 0xFFFFFFFF)
    {
        Additional(5, 12, 0.0f, 1.0f, 1, 1, 0.0f, 1.0f);
    }
}
