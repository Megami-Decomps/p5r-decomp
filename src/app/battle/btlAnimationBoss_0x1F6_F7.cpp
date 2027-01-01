#include "include_asm.h"
#include "app/battle/btlAnimationBoss_0x1F6_F7.h"

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F7D0Ev);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710IsFinishedEv);
#ifdef NON_MATCHING
// 7/16 words differ
s64 btl::animation::Boss_0x1F6_F7::IsKindInMask()
{
    u32 no = AnimationGetNo();
    s64 result = 0;

    if (no <= 21)
    {
        result = (0x200007u >> no) & 1;
    }
    return result;
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F712IsKindInMaskEv);
#endif

#ifdef NON_MATCHING
// 8/24 words differ
s64 btl::animation::Boss_0x1F6_F7::PlayIdle(char bOverride, char bLoop)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(0, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, bLoop & 1, 1);
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78PlayIdleEcc);
#endif

s64 btl::animation::Boss_0x1F6_F7::IsIdle()
{
    return AnimationGetFirstValue() == 0;
}

#ifdef NON_MATCHING
// 11/24 words differ
s64 btl::animation::Boss_0x1F6_F7::PlayIdleBlend(bool bOverride, bool bLoop)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    bool loop = bLoop;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(0, blend, speed, 1, 1, 0, scale, bOverride, 1, startTime, loop, 1);
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F713PlayIdleBlendEbb);
#endif

bool btl::animation::Boss_0x1F6_F7::IsWaiting()
{
    return (u32)AnimationGetFirstValue() == 0;
}

bool btl::animation::Boss_0x1F6_F7::IsSpecialState()
{
    return false;
}

#ifdef NON_MATCHING
// 9/23 words differ
s64 btl::animation::Boss_0x1F6_F7::PlayHit(bool bOverride, bool bLoop)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(2, blend, speed, 1, 1, 0, scale, bOverride, 1, startTime, bLoop, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F77PlayHitEbb);
#endif

bool btl::animation::Boss_0x1F6_F7::IsHit()
{
    return (u32)((btl::animation::Enemy *)this)->AnimationGetFirstValue() == 2;
}

f32 btl::animation::Boss_0x1F6_F7::RequestHit()
{
    return GetAdditionalAnimationCurrentTime(2);
}

bool btl::animation::Boss_0x1F6_F7::IsEscape()
{
    return (u32)AnimationGetFirstValue() == 21;
}

#ifdef NON_MATCHING
// 12/24 words differ
s64 btl::animation::Boss_0x1F6_F7::PlayIdleLoop(char bOverride, char bLoop)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;
    char loop = bLoop & 1;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(0, blend, speed, 1, 1, 0, scale, bOverride & 1, 1, startTime, loop, 1);
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F712PlayIdleLoopEcc);
#endif

bool btl::animation::Boss_0x1F6_F7::IsEscaping()
{
    return (u32)AnimationGetFirstValue() == 21;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F715PlayIdleDefaultEcc);
bool btl::animation::Boss_0x1F6_F7::IsActionBusy()
{
    if (IsGuard() || IsReady())
    {
        return true;
    }
    return IsDizzy();
}

s64 btl::animation::Boss_0x1F6_F7::PlayDown(char bOverride)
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

bool btl::animation::Boss_0x1F6_F7::IsDown()
{
    return (u32)AnimationGetFirstValue() == 4;
}

void btl::animation::Boss_0x1F6_F7::OnDownEnd()
{
}

bool btl::animation::Boss_0x1F6_F7::IsDownLoop()
{
    return false;
}

void btl::animation::Boss_0x1F6_F7::OnEnterDown()
{
}

bool btl::animation::Boss_0x1F6_F7::IsKnockdown()
{
    return false;
}

void btl::animation::Boss_0x1F6_F7::OnEnterWake()
{
}

bool btl::animation::Boss_0x1F6_F7::IsKnockback()
{
    return false;
}

void btl::animation::Boss_0x1F6_F7::OnEnterDead()
{
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710PlayAttackEeeelcc);
bool btl::animation::Boss_0x1F6_F7::IsAttack()
{
    return (u32)AnimationGetFirstValue() == 5;
}

f32 btl::animation::Boss_0x1F6_F7::GetAttackTime()
{
    return GetDistance(5);
}

f32 btl::animation::Boss_0x1F6_F7::GetSpeedScale()
{
    return 1.0f;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F74MoveEcPN3gfw4Vec3Eee);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F79IsCastingEv);

void btl::animation::Boss_0x1F6_F7::OnCastEnd()
{
}

f32 btl::animation::Boss_0x1F6_F7::GetCastTime()
{
    return 0.0f;
}

void btl::animation::Boss_0x1F6_F7::PlaySkill()
{
}

f32 btl::animation::Boss_0x1F6_F7::GetSkillTime()
{
    return 0.0f;
}

bool btl::animation::Boss_0x1F6_F7::IsSkillPlayable()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78PlayItemEcee);
bool btl::animation::Boss_0x1F6_F7::IsItem()
{
    return (u32)AnimationGetFirstValue() == 16;
}

void btl::animation::Boss_0x1F6_F7::PlayCounter()
{
}

void btl::animation::Boss_0x1F6_F7::PlayCounterEnd()
{
}

bool btl::animation::Boss_0x1F6_F7::IsDownStart()
{
    return false;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F74DownElc);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710ExistsDownEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710CancelDownEv);
bool btl::animation::EnemySwitch::IsDown()
{
    return (u32)((btl::animation::Boss_0x1F6_F7 *)this)->AnimationGetFirstValue() == 19;
}

s64 btl::animation::Boss_0x1F6_F7::SkillBegin(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(6, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Boss_0x1F6_F7::IsSkillBegin()
{
    return (u32)AnimationGetFirstValue() == 6;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710SkillChantEc);
bool btl::animation::Boss_0x1F6_F7::IsSkillChant()
{
    return (u32)AnimationGetFirstValue() == 7;
}

void btl::animation::Boss_0x1F6_F7::SkillChantReturn(float, float, char, float)
{
}

s64 btl::animation::Boss_0x1F6_F7::SkillShot(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(8, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

bool btl::animation::Boss_0x1F6_F7::IsSkillShot()
{
    return (u32)AnimationGetFirstValue() == 8;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F79SkillWaitEc);
bool btl::animation::Boss_0x1F6_F7::IsSkillWait()
{
    return (u32)AnimationGetFirstValue() == 9;
}

s64 btl::animation::Boss_0x1F6_F7::SkillEnd(char bOverride)
{
    gfw::Vec3 scale;
    f32 blend;
    f32 speed;
    f32 startTime;

    scale.m_Vec.x = 1.0f;
    scale.m_Vec.y = 1.0f;
    scale.m_Vec.z = 1.0f;
    return Set(10, blend, speed, 0, 1, 0, scale, bOverride & 1, 0, startTime, 0, 0);
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F77ProvokeEcceede);
bool btl::animation::Boss_0x1F6_F7::IsProvoke()
{
    return (u32)AnimationGetFirstValue() == 1;
}

char btl::animation::Boss_0x1F6_F7::ExistsProvoke()
{
    return ExistsAnimation(1);
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F75DeathEccee);
bool btl::animation::Boss_0x1F6_F7::IsDeath()
{
    return (u32)AnimationGetFirstValue() == 24 || (u32)AnimationGetFirstValue() == 25;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F77RevivalEceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F79KnockbackElceede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F715ExistsKnockbackEv);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78DownWaitEccede);
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F78DownLoopEcee);
bool btl::animation::EnemySwitch::IsDownLoop()
{
    return (u32)((btl::animation::Boss_0x1F6_F7 *)this)->AnimationGetFirstValue() == 22;
}

INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F76MoveToEcPN3gfw4Vec3Eee);
bool btl::animation::Boss_0x1F6_F7::IsMoveDown()
{
    return (u32)AnimationGetFirstValue() == 20;
}

#ifdef NON_MATCHING
// 7/19 words differ
s64 btl::animation::Boss_0x1F6_F7::PlayMotion(s64 no, char bLoop, char bBlend, gfw::Vec3 *pScale, char bOverride, char bFlag)
{
    f32 blend;
    f32 speed;
    f32 startTime;
    char loop = bLoop & 1;
    char blendFlag = bBlend & 1;
    char flag = bFlag & 1;

    return Set(no, blend, speed, loop, blendFlag, 0, *pScale, bOverride & 1, flag, startTime, 0, 0);
}
#else
INCLUDE_ASM(_ZN3btl9animation13Boss_0x1F6_F710PlayMotionElccPN3gfw4Vec3Ecc);
#endif

void btl::animation::Boss_0x1F6_F7::OnMotionStart()
{
}

void btl::animation::Boss_0x1F6_F7::OnMotionEnd()
{
}

bool btl::animation::Boss_0x1F6_F7::ExistsDeath()
{
    return 0;
}

