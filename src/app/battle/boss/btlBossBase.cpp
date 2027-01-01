#include "include_asm.h"
#include "app/battle/boss/btlBossBase.h"
#include "app/battle/btlAction_types.h"

void btlBossBase::Initialize(btl::Package *pkg)
{
    reinterpret_cast<btl::Boss *>(this)->btl::Boss::Initialize(pkg);
    m_DamageRate = 0.28f;
    pkg->m_Flags.LookAt = 0;
    pkg->m_Flags.Launcher = 0;
}

INCLUDE_ASM(_ZN11btlBossBase9SortOrderEP21btlBossEncountSet_tagP19btlBossUnitList_tag);
void btlBossBase::OnReset()
{
}

INCLUDE_ASM(_ZN11btlBossBase19ExecuteActionScriptEPN3btl7PackageEPNS0_6action11ParticipateE);
void btlBossBase::OnFinalize()
{
}

INCLUDE_ASM(_ZN11btlBossBase13IsTargetValidElP21btlAISelectAnchor_tag);
INCLUDE_ASM(_ZN11btlBossBase16CheckTargetValidEv);
void btlBossBase::OnEnd()
{
}

f32 btlBossBase::GetRate()
{
    return 0.0f;
}

INCLUDE_ASM(_ZN11btlBossBase17ExecuteActionListEPN3btl7PackageEPNS0_6action11ParticipateE);
INCLUDE_ASM(_ZN11btlBossBase17GetTargetFlagBitsElP24btlBossTargetFlagArg_tagj);
INCLUDE_ASM(_ZN11btlBossBase7GetFlagEv);
INCLUDE_ASM(_ZN11btlBossBase7GetModeEv);
INCLUDE_ASM(_ZN11btlBossBase11IsEnemyUnitEP25btlBossEnemyFilterArg_tag);
INCLUDE_ASM(_ZN11btlBossBase17GetUnitStatusCodeElP25btlBossTargetStateArg_tag);
INCLUDE_ASM(_ZN11btlBossBase11ApplyDamageEP26btlBossLast1DeadAction_taglPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN11btlBossBase17CreateDamagePanelEP25btlBossDamagePanelArg_tag);
INCLUDE_ASM(_ZN11btlBossBaseD0Ev);
