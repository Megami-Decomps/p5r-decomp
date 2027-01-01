#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F1.h"
#include "app/data/datGlobal.h"
#include "app/battle/animation/btlAnimation.h"

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F1D0Ev);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19IsSettledEv);
#ifdef NON_MATCHING
// 13/181 words differ
s64 btl::animation::Boss_0x1F1::CheckStateMask()
{
    switch (AnimationGetNo())
    {
    case 0:
    case 1:
    case 2:
    case 21:
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114CheckStateMaskEv);
#endif

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113PlayIdleBlendEcceee);
bool btl::animation::Boss_0x1F1::IsStateNone()
{
    return (u32)AnimationGetFirstValue() == 0;
}

#ifdef NON_MATCHING
// 7/24 words differ
s64 btl::animation::Boss_0x1F1::PlayIdle(bool bOverride, bool bBlendTrans)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(0, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, bBlendTrans & 1, 1);
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18PlayIdleEbb);
#endif

char btl::animation::Boss_0x1F1::IsStandby()
{
    return (u32)AnimationGetFirstValue() == 0;
}

bool btl::animation::Boss_0x1F1::IsBusy()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112PlayIdleLoopEbbfff);
bool btl::animation::Boss_0x1F1::IsStateDown()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 2;
}

f32 btl::animation::Boss_0x1F1::SetStateDown()
{
    return GetAdditionalAnimationCurrentTime(2);
}

bool btl::animation::Boss_0x1F1::IsStateDead()
{
    return (u32)AnimationGetFirstValue() == 21;
}

#ifdef NON_MATCHING
// 8/24 words differ
s64 btl::animation::Boss_0x1F1::PlayMove(char bOverride, char bBlendTrans)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    bool bTrans = bBlendTrans & 1;
    return Set(0, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, bTrans, 1);
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18PlayMoveEcc);
#endif

bool btl::animation::Boss_0x1F1::IsStateDeadHold()
{
    return (u32)AnimationGetFirstValue() == 21;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113PlayIdleQuickEcc);
bool btl::animation::Boss_0x1F1::IsStateBusy()
{
    if (IsGuard() || IsReady())
    {
        return true;
    }
    return IsDizzy();
}

s64 btl::animation::Boss_0x1F1::PlayGuard(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(4, blend, speed, 1, 1, 1, scale, bOverride & 1, 1, startTime, 0, 0);
}

bool btl::animation::Boss_0x1F1::IsStateGuard()
{
    return (u32)AnimationGetFirstValue() == 4;
}

void btl::animation::Boss_0x1F1::OnGuardEnd()
{
}

bool btl::animation::Boss_0x1F1::IsStateSpecial()
{
    return false;
}

void btl::animation::Boss_0x1F1::OnHitReaction()
{
}

bool btl::animation::Boss_0x1F1::IsStateHitDown()
{
    return false;
}

void btl::animation::Boss_0x1F1::OnHitReactionEnd()
{
}

bool btl::animation::Boss_0x1F1::IsStateHitUp()
{
    return false;
}

void btl::animation::Boss_0x1F1::OnHitReactionUp()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110PlayAttackEeeelcc);
bool btl::animation::Boss_0x1F1::IsStateAttack()
{
    return (u32)AnimationGetFirstValue() == 5;
}

f32 btl::animation::Boss_0x1F1::PlayAttackAnim()
{
    return GetDistance(5);
}

f32 btl::animation::Boss_0x1F1::GetSpeedScale()
{
    return 1.0f;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F14MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110IsStateHitEv);

void btl::animation::Boss_0x1F1::OnHit()
{
}

f32 btl::animation::Boss_0x1F1::GetHitScale()
{
    return 0.0f;
}

void btl::animation::Boss_0x1F1::OnHitEnd()
{
}

f32 btl::animation::Boss_0x1F1::GetHitDuration()
{
    return 0.0f;
}

bool btl::animation::Boss_0x1F1::IsHitInterruptible()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F111PlayRecoverEcee);
bool btl::animation::Boss_0x1F1::IsStateRecover()
{
    return (u32)AnimationGetFirstValue() == 16;
}

void btl::animation::Boss_0x1F1::OnRecover()
{
}

void btl::animation::Boss_0x1F1::OnRecoverEnd()
{
}

bool btl::animation::Boss_0x1F1::IsDown()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F15StandElc);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114GetStandLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F117GetStandEndLengthEv);
bool btl::animation::Boss_0x1F1::IsStand()
{
    return (u32)AnimationGetFirstValue() == 19;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110SkillBeginEbfff);
bool btl::animation::Boss_0x1F1::IsSkillBegin()
{
    return (u32)AnimationGetFirstValue() == 6;
}

#ifdef NON_MATCHING
// 32/51 words differ
s64 btl::animation::Boss_0x1F1::SkillChant(bool bOverride, f32 blend, f32 speed, f32 startTime)
{
    s64 result = datGetFlag(0x30000172);

    if ((result & 1) == 0)
    {
        gfw::Vec3 scale;

        scale.m_Vec.x = 1.0f;
        scale.m_Vec.y = 1.0f;
        scale.m_Vec.z = 1.0f;
        return Set(7, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, 0, 1);
    }
    return result;
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F110SkillChantEbfff);
#endif

bool btl::animation::Boss_0x1F1::IsSkillChant()
{
    return (u32)AnimationGetFirstValue() == 7;
}

void btl::animation::Boss_0x1F1::SkillChantReturn(float, float, char, float)
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19SkillShotEbfff);
bool btl::animation::Boss_0x1F1::IsSkillShot()
{
    return (u32)AnimationGetFirstValue() == 8;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F19SkillWaitEbfff);
bool btl::animation::Boss_0x1F1::IsSkillWait()
{
    return (u32)AnimationGetFirstValue() == 9;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18SkillEndEbfff);
#ifdef NON_MATCHING
// 18/26 words differ
s64 btl::animation::Boss_0x1F1::Provoke(bool bOverride, bool bBlendTrans, f32 blend, f32 startTime, f32 a4, f32 a5)
{
    gfw::Vec3 scale;
    f32 speed = 1.0f;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(1, blend, speed, 0, 0, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17ProvokeEbbffff);
#endif

bool btl::animation::Boss_0x1F1::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Boss_0x1F1::ExistsProvoke()
{
    return ExistsAnimation(1);
}

#ifdef NON_MATCHING
// 6/52 words differ
s64 btl::animation::Boss_0x1F1::Death(bool bOverride, bool bBlendTrans, f32 blend, f32 startTime)
{
    gfw::Vec3 scale;
    f32 speed = 1.0f;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    Set(24, blend, speed, 0, 1, 1, scale, bOverride & 1, 0, startTime, bBlendTrans & 1, 0);
    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(25, blend, speed, 1, 1, 1, scale, 0, 0, 0.0f, bBlendTrans & 1, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F15DeathEbbff);
#endif

bool btl::animation::Boss_0x1F1::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 24 || (u32)AnimationGetFirstValue() == 25;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17RevivalEbffff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F13RunEPN3gfw4Vec3Ebffff);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F112GetRunLengthEv);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F18DownWaitEbbfdf);
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F17StandUpEcee);
bool btl::animation::Boss_0x1F1::IsStandUp()
{
    return (u32)AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F16MoveToEcPN3gfw4Vec3Eff);
bool btl::animation::Boss_0x1F1::IsWalk()
{
    return (u32)AnimationGetFirstValue() == 20;
}

#ifdef NON_MATCHING
// 9/19 words differ
s64 btl::animation::Boss_0x1F1::PlayAnimation(s64 no, char bLoop, char bBlend, gfw::Vec3 *scale, char bOverride, char bAdd)
{
    f32 blend;
    f32 speed;
    f32 startTime;

    return Set(no, blend, speed, bLoop & 1, bBlend & 1, 0, *scale, bOverride & 1, bAdd & 1, startTime, 0, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F113PlayAnimationElccPN3gfw4Vec3Ecc);
#endif

void btl::animation::Boss_0x1F1::UpdateAnimation()
{
}

void btl::animation::Boss_0x1F1::CreateAnimController()
{
}

INCLUDE_ASM(_ZN3btl9animation10Boss_0x1F114ExistsDeathEndEv);
