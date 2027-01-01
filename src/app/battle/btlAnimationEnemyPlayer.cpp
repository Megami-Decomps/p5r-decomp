#include "include_asm.h"
#include "app/battle/btlAnimationEnemyPlayer.h"

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayerD0Ev);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer17IsMotionAvailableEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsBlendStateEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer17PlayCurrentMotionEccefe);
bool btl::animation::EnemyPlayer::IsIdle()
{
    return (u32)AnimationGetFirstValue() == 0;
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer20PlayIdleOrTurnMotionEbbfff);
bool btl::animation::EnemyPlayer::IsIdleOrTurn()
{
    bool bTurn = IsTurnTrackPlaying();
    s32 value = AnimationGetFirstValue();
    if (bTurn)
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


INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer18IsTurnTrackPlayingEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14PlayIdleMotionEcceee);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14GetMotionFlagsEv);
f32 btl::animation::EnemyPlayer::GetMotionLength()
{
    return 0.0f;
}


bool btl::animation::EnemyPlayer::IsReactState()
{
    return (u32)AnimationGetFirstValue() == 21 || (u32)AnimationGetFirstValue() == 25;
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer15PlayStartMotionEcce);
bool btl::animation::EnemyPlayer::IsGuardState()
{
    return (u32)AnimationGetFirstValue() == 21;
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer19PlayMotionWithFlagsEcc);
bool btl::animation::EnemyPlayer::IsDownOrGuard()
{
    if (IsAttackState() || IsDamageState())
    {
        return true;
    }
    return IsDownState();
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer16PlayAttackMotionEce);
bool btl::animation::EnemyPlayer::IsAttackState()
{
    return (u32)AnimationGetFirstValue() == 4;
}

INCLUDE_ASM(_ZN3btl9animation5Enemy11ResetMotionEv);
bool btl::animation::EnemyPlayer::IsDownState()
{
    return false;
}

void btl::animation::EnemyPlayer::PrepareAttack()
{
}

bool btl::animation::EnemyPlayer::IsSpecialMoveState()
{
    return false;
}

void btl::animation::EnemyPlayer::PlaySpecialMove()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14IsCounterStateEv);

void btl::animation::EnemyPlayer::PlayCounterMove()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer16PlayWeaponMotionEefelcc);
bool btl::animation::EnemyPlayer::IsWeaponState()
{
    return (u32)AnimationGetFirstValue() == 5;
}

f32 btl::animation::EnemyPlayer::GetTrackFrame()
{
    return GetDistance(5);
}

f32 btl::animation::EnemyPlayer::GetMotionScale()
{
    return 1.0f;
}


INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14PlayMoveMotionEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer11IsMoveStateEv);

void btl::animation::EnemyPlayer::OnMoveStart()
{
}

f32 btl::animation::EnemyPlayer::GetMoveSpeed()
{
    return 0.0f;
}

void btl::animation::EnemyPlayer::OnMoveEnd()
{
}

f32 btl::animation::EnemyPlayer::GetMoveFrame()
{
    return 0.0f;
}


INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsMoveLoopEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer16PlayDamageMotionEcee);
bool btl::animation::EnemyPlayer::IsDamageState()
{
    return (u32)AnimationGetFirstValue() == 16;
}

void btl::animation::EnemyPlayer::PlayDownMotion()
{
}

void btl::animation::EnemyPlayer::PlayRiseMotion()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6IsDownEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer3RunElce);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7StopRunEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8ResetRunEv);
bool btl::animation::EnemyPlayer::IsRun()
{
    return (u32)AnimationGetFirstValue() == 19;
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10SkillBeginEcff);
bool btl::animation::EnemyPlayer::IsSkillBegin()
{
    return (u32)AnimationGetFirstValue() == 6;
}

#ifdef NON_MATCHING
// 19/56 words differ
s64 btl::animation::EnemyPlayer::SkillChant(char bOverride, f32 blend, f32 speed)
{
    if (m_bMotionDisabled)
    {
        blend = 0.0f;
        return DownWait(0, 0, blend, 1.0f, blend);
    }
    f32 scaleSpeed;
    if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
    {
        scaleSpeed = 1.2f;
    }
    else
    {
        scaleSpeed = 1.0f;
    }
    gfw::Vec3 scale;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(7, 1, 1, 0, &scale, bOverride & 1, 1, blend, scaleSpeed * speed, 0.0f, 0, 1);
}
#else
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10SkillChantEcff);
#endif

bool btl::animation::EnemyPlayer::IsSkillChant()
{
    return (u32)AnimationGetFirstValue() == 7;
}

void btl::animation::EnemyPlayer::SkillChantReturn(char)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9SkillShotEcff);
bool btl::animation::EnemyPlayer::IsSkillShot()
{
    return (u32)AnimationGetFirstValue() == 8;
}

#ifdef NON_MATCHING
// 21/56 words differ
s64 btl::animation::EnemyPlayer::SkillWait(char bOverride, f32 blend, f32 speed)
{
    if (m_bMotionDisabled)
    {
        blend = 0.0f;
        return DownWait(0, 0, blend, 1.0f, blend);
    }
    f32 scaleSpeed;
    if ((m_spUnit.m_p->m_StateBits & 1) && m_spUnit.m_p->m_Step > 1)
    {
        scaleSpeed = 1.2f;
    }
    else
    {
        scaleSpeed = 1.0f;
    }
    gfw::Vec3 scale;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(9, 1, 1, 0, &scale, bOverride & 1, 1, blend, scaleSpeed * speed, 0.0f, 0, 1);
}
#else
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9SkillWaitEcff);
#endif

bool btl::animation::EnemyPlayer::IsSkillWait()
{
    return (u32)AnimationGetFirstValue() == 9;
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8SkillEndEcff);

void btl::animation::EnemyPlayer::Special(char)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsSpecialEv);

void btl::animation::EnemyPlayer::SkillChantStart()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer17IsSkillChantStartEv);
#ifdef NON_MATCHING
// 8/48 words differ
s64 btl::animation::EnemyPlayer::Provoke(char bOverride, char bBlendTrans, f32 blend, f32 startTime)
{
    if (m_bMotionDisabled)
    {
        blend = 0.0f;
        return DownWait(0, 0, 0.0f, 1.0f, blend);
    }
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
    return Set(1, 0, 0, 1, &scale, bOverride & 1, 0, blend, scaleSpeed, startTime, bBlendTrans & 1, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7ProvokeEccff);
#endif

bool btl::animation::EnemyPlayer::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::EnemyPlayer::ExistsProvoke()
{
    return ExistsAnimation(1);
}

void btl::animation::EnemyPlayer::ProvokeEnd()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsProvokeEndEv);
#ifdef NON_MATCHING
// 6/51 words differ
s64 btl::animation::EnemyPlayer::Death(char bOverride, char bBlendTrans, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    f32 speed = 1.0f;
    Set(3, 0, 1, 1, &scale, bOverride & 1, 0, blend, speed, startTime, bBlendTrans & 1, 0);
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(0, 1, 1, 0, &scale, 0, 1, 0.25f, speed, 0.0f, bBlendTrans & 1, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer5DeathEccff);
#endif

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7IsDeathEv);

void btl::animation::EnemyPlayer::Revival(char, float, float)
{
}

void btl::animation::EnemyPlayer::Panic(char, float, float)
{
}

void btl::animation::EnemyPlayer::Escape(char, float, float)
{
}

void btl::animation::EnemyPlayer::Surrender(char, char, float, float)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer5DodgeElceede);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9StopDodgeEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8DownWaitEccfff);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7StandUpEcee);
bool btl::animation::EnemyPlayer::IsStandUp()
{
    return (u32)AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6MoveToEcPN3gfw4Vec3Eee);
bool btl::animation::EnemyPlayer::IsDodge()
{
    return (u32)AnimationGetFirstValue() == 20;
}

void btl::animation::EnemyPlayer::Appear()
{
}

void btl::animation::EnemyPlayer::Disappear()
{
}

void btl::animation::EnemyPlayer::Emote()
{
}

void btl::animation::EnemyPlayer::PlayStandby()
{
}

void btl::animation::EnemyPlayer::PlayGuard()
{
}

void btl::animation::EnemyPlayer::PlayEvade(char, long double, long double)
{
}

void btl::animation::EnemyPlayer::PlayHit(char)
{
}

void btl::animation::EnemyPlayer::PlayAttack(char, char, long double, long double)
{
}

void btl::animation::EnemyPlayer::SetBlend(long double, long double)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6IsBusyEv);

void btl::animation::EnemyPlayer::PlayDamaged()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsDamagedEv);

void btl::animation::EnemyPlayer::PlayDown()
{
}

INCLUDE_ASM(_ZN18btlAnimationAction6IsDownEv);

void btl::animation::EnemyPlayer::PlayDead()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer6IsDeadEv);

void btl::animation::EnemyPlayer::PlayKnockDown(char)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsKnockedDownEv);

void btl::animation::EnemyPlayer::PlayVictory(char)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer9IsVictoryEv);

void btl::animation::EnemyPlayer::PlayStun()
{
}

bool btl::animation::EnemyPlayer::IsStunned()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer8IsMovingEv);

void btl::animation::EnemyPlayer::PlayRun()
{
}

void btl::animation::EnemyPlayer::PlayIdle(char)
{
}

void btl::animation::EnemyPlayer::PlayCharge(char)
{
}

void btl::animation::EnemyPlayer::PlayTaunt()
{
}

void btl::animation::EnemyPlayer::PlaySkill()
{
}

void btl::animation::EnemyPlayer::PlayItem()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsChargingEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsDownWaitEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsTauntingEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsPersonaCallEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer7IsSkillEv);

void btl::animation::EnemyPlayer::PlaySupport()
{
}

void btl::animation::EnemyPlayer::PlayCounter(char, long double, long double)
{
}

void btl::animation::EnemyPlayer::PlayCheer(char)
{
}

void btl::animation::EnemyPlayer::PlayRecover(char)
{
}

void btl::animation::EnemyPlayer::PlayReact(char)
{
}

void btl::animation::EnemyPlayer::PlayDefeat(char)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer10IsDefeatedEv);
f32 btlAnimationAction::GetMotionLength()
{
    return 0.0f;
}


void btl::animation::EnemyPlayer::PlayPose()
{
}

void btl::animation::EnemyPlayer::PlayIdleMotion()
{
}

void btl::animation::EnemyPlayer::PlayWaitMotion()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsIdleMotionEv);

void btl::animation::EnemyPlayer::PlayMoveMotion()
{
}

void btl::animation::EnemyPlayer::PlayTurnMotion()
{
}

void btl::animation::EnemyPlayer::PlayTurnBackMotion()
{
}

void btl::animation::EnemyPlayer::PlayStepMotion()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer18IsIdleMotionActiveEv);

void btl::animation::EnemyPlayer::PlayDamageMotion(char)
{
}

void btl::animation::EnemyPlayer::PlayDownMotion(char)
{
}

void btl::animation::EnemyPlayer::PlayGuardMotion(char)
{
}

void btl::animation::EnemyPlayer::PlayEvadeMotion(char)
{
}

void btl::animation::EnemyPlayer::PlaySkillMotion(char, gfw::Vec3*)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsSkillMotionEv);
INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13PlayMotionSetElccPN3gfw4Vec3Ecc);

void btl::animation::EnemyPlayer::PlayDownLoopMotion(char)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer12IsDownMotionEv);

void btl::animation::EnemyPlayer::PlayDamageLoopMotion(char)
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer14IsDamageMotionEv);

void btl::animation::EnemyPlayer::PlayKnockbackMotion(char)
{
}

void btl::animation::EnemyPlayer::PlaySummonMotion()
{
}

void btl::animation::EnemyPlayer::FaceReset(float, char)
{
}

void btl::animation::EnemyPlayer::FaceUpdate()
{
}

void btl::animation::EnemyPlayer::FaceStop()
{
}

void btl::animation::EnemyPlayer::SetFaceEye()
{
}

void btl::animation::EnemyPlayer::SetFaceMouth()
{
}

void btl::animation::EnemyPlayer::SetFaceBrow()
{
}

void btl::animation::EnemyPlayer::SetFaceBlink()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer13IsMotionReadyEv);

void btl::animation::EnemyPlayer::SetFaceLook()
{
}

void btl::animation::EnemyPlayer::SetFaceOffset()
{
}

void btl::animation::EnemyPlayer::SetFaceFlag()
{
}

void btl::animation::EnemyPlayer::SetFaceScale()
{
}

void btl::animation::EnemyPlayer::SetFaceTilt()
{
}

void btl::animation::EnemyPlayer::SetFaceRotate(char, double, double, double, double)
{
}

void btl::animation::EnemyPlayer::SetFaceShake(char, double, double, double, double)
{
}

void btl::animation::EnemyPlayer::SetFaceTarget(char, double, double, double, double)
{
}

void btl::animation::EnemyPlayer::SetFaceWeight(char, double, double, double, double)
{
}

void btl::animation::EnemyPlayer::StopMotion()
{
}

void btl::animation::EnemyPlayer::ResetMotion()
{
}

void btl::animation::EnemyPlayer::PlaySpecialA()
{
}

void btl::animation::EnemyPlayer::PlaySpecialB()
{
}

void btl::animation::EnemyPlayer::PlaySpecialC()
{
}

void btl::animation::EnemyPlayer::PlaySpecialD()
{
}

void btl::animation::EnemyPlayer::PlaySpecialE()
{
}

void btl::animation::EnemyPlayer::PlaySpecialF()
{
}

void btl::animation::EnemyPlayer::PlaySpecialG()
{
}

void btl::animation::EnemyPlayer::PlaySpecialH()
{
}

void btl::animation::EnemyPlayer::PlaySpecialI()
{
}

void btl::animation::EnemyPlayer::PlaySpecialJ()
{
}

void btl::animation::EnemyPlayer::PlaySpecialK()
{
}

INCLUDE_ASM(_ZN3btl9animation11EnemyPlayer19UpdateMoveAnimationEfff);
void btl::animation::EnemyPlayer::EnsureIdleAnimation()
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


INCLUDE_ASM(_ZN3btl9animation11EnemyCommon6IsDeadEv);
