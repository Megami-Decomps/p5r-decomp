#include "include_asm.h"
#include "app/battle/boss/btlBoss_PYRAMID.h"
#include "app/data/datGlobal.h"
#include "app/battle/boss/btlBoss.h"
#include "app/battle/cutin/btlCutIn.h"
#include "app/battle/gfw/src/core/gfwScene.h"

#ifdef NON_MATCHING
// 30/86 words differ
s32 btl::boss::PYRAMID::Load(btl::Package *pPackage)
{
    {
        gfw::SmartPointer<gfw::Actor> spPath(gfw::Actor::Create("model/character/enemy/0218/em0218path.GMD", 0));
        m_spFloatingPath = spPath;
    }
    m_Actor.b[4] = 1;
    btlBossPlayEventSe(reinterpret_cast<s64>(this), reinterpret_cast<btlResidentDataBossParam *>(pPackage));
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl4boss7PYRAMID4LoadEPNS_7PackageE);
#endif

bool btl::boss::PYRAMID::IsReady() const
{
    if (!m_spFloatingPath.m_p->IsReady()) {
        return false;
    }
    return btlBossIsActive(const_cast<btl::boss::PYRAMID *>(this));
}

INCLUDE_ASM(_ZN3btl4boss7PYRAMID10InitializeEPNS_7PackageE);
#ifdef NON_MATCHING
// 44/100 words differ
void btl::boss::PYRAMID::CreateFormationFilename(btl::Package *pkg)
{
    btl::Boss::CreateFormationFilename(pkg);
    if (m_pCutInTask != nullptr) {
        btlCutinTaskSetDelete(m_pCutInTask);
        m_pCutInTask = nullptr;
    }
    gfw::SmartPointer<gfw::Scene>(pkg->m_spScene)->Remove(*m_spFloatingPath.m_p);
    gfw::SmartPointerBase *pLink = &m_spFloatingPath;
    if (pLink->m_pPrev != nullptr || pLink->m_pNext != nullptr) {
        if (pLink->m_pPrev != nullptr) {
            pLink->m_pPrev->m_pNext = pLink->m_pNext;
        }
        if (pLink->m_pNext != nullptr) {
            pLink->m_pNext->m_pPrev = pLink->m_pPrev;
        }
        pLink->m_pPrev = nullptr;
        pLink->m_pNext = nullptr;
    } else if (m_spFloatingPath.m_p != nullptr) {
        delete m_spFloatingPath.m_p;
    }
    m_spFloatingPath.m_p = nullptr;
}

#else
INCLUDE_ASM(_ZN3btl4boss7PYRAMID23CreateFormationFilenameEPNS_7PackageE);
#endif

INCLUDE_ASM(_ZN3btl4boss7PYRAMID14PhaseBeginningEP30btlBossPYRAMIDPackagePhase_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID9SortOrderEll);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID13ActionAIStartEPNS_7PackageEP33btlBossPYRAMIDPhaseUpdateWork_tag);
INCLUDE_ASM(btlBossPyramidPlayEvent);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID6UpdateEPNS_7PackageEl);
INCLUDE_ASM(btlBossPyramidInvertMatrix);
INCLUDE_ASM(btlBossPyramidMultiplyMatrix);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID14AdjustEfficacyEllP28btlBossPYRAMIDSelectWork_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID14ActionDispatchEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID13ActionPrepareEPNS_7PackageEPNS_6ActionE);

s64 btl::boss::PYRAMID::ActionStandby()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss7PYRAMID12ResetPackageEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID12HoldUpResultEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID18IsOccurrenceHoldUpEPNS_7PackageEN3gfw12SmartPointerINS_2AIEEE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID6IsMissEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID22IsExtensionCheckHoldUpElP32btlBossPYRAMIDPhaseStartWork_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID14IsRecoveryDownEPNS_7PackageEPNS_6ActionE);
bool btl::boss::PYRAMID::IsRecoveryDown(btl::Package *pPackage, btlBossPYRAMIDConditionWork *pWork)
{
    btl::Action *pAction = reinterpret_cast<btl::Action *>(pWork->pList);
    return datIsEnemy(gfw::SmartPointer<btl::Unit>(pAction->m_spUnit)->m_pWork);
}

s32 btl::boss::PYRAMID::IsSwitchToChantSkillExtensionAnimation(btl::Package* pkg, gfw::SmartPointer<btl::Action> spAction, unsigned short skillId)
{
    gfw::SmartPointer<btl::Action> spCopy(spAction);
    return static_cast<btl::Boss *>(this)->IsChangeSkillExtensionAnimation(pkg, &spCopy, skillId);
}

INCLUDE_ASM(_ZN3btl4boss7PYRAMID31IsChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID29ChangeSkillExtensionAnimationEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID18GetSkillShotTimingEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
bool btl::boss::PYRAMID::SkillLookEmploy()
{
    return !datGetFlag(0x30000040);
}


INCLUDE_ASM(_ZN3btl4boss7PYRAMID33CreateSkillBEDEffectAndSEFilenameEPcS2_PNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID10UpdateUnitEP30btlBoss_PYRAMIDPackageUnit_tagl);

bool btl::boss::PYRAMID::GetBossFlag()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss7PYRAMID15CalculateCameraEPNS_7PackageEPNS_16CameraControllerEf);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID12ActionFinishElP28btlBossPYRAMIDActionWork_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID13ActionEndTurnEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID16TryActionEndTurnEP30btlBossPYRAMIDPackageTimer_tagP27btlBossPYRAMIDTimerWork_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID5ClearEv);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID13GetEnemyScaleEP28btlBossPYRAMIDPackagePos_tagP25btlBossPYRAMIDPosWork_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID15SkillLookTargetElP28btlBossPYRAMIDTargetWork_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID30IsPersonaPreparationAppearanceEPNS_7PackageEP26btlBoss_PYRAMIDUnitArg_tag);
bool btl::boss::PYRAMID::IsLookingTargetOnCommandview(btl::Package*, gfw::SmartPointer_btl::Action_)
{
    return false;
}

INCLUDE_ASM(_ZN3btl4boss7PYRAMID14UpdateLocationEPN3gfw6Point3EPNS2_4Vec3EPNS_7PackageEPNS_4UnitEf);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID15IsAttackMovableEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID17GetHelperPositionEP23btlBossPYRAMIDPoint_tagP29btlBossPyramidUnitRequest_tag);
bool btl::boss::PYRAMID::IsPlayerUnitPair()
{
    return false;
}

bool btl::boss::PYRAMID::IsCutinAllowed()
{
    return true;
}

bool btl::boss::PYRAMID::IsFlagUnset(btlActor_tag*)
{
    return false;
}

#ifdef NON_MATCHING
// 2/14 words differ
s64 btl::boss::PYRAMID::PlayInfoSupportCommand(btlBossPyramidCommandUnit *pCommandUnit)
{
    s64 result = 0;
    s32 unitId = pCommandUnit->unitId;
    if (unitId != 773 && unitId != 842)
    {
        if (m_Actor.b[4] != 0)
        {
            result = 1;
            m_Actor.b[4] = 0;
        }
        else
        {
            return 0;
        }
    }
    return result;
}

#else
INCLUDE_ASM(_ZN3btl4boss7PYRAMID22PlayInfoSupportCommandEP29btlBossPyramidCommandUnit_tag);
#endif

INCLUDE_ASM(_ZN3btl4boss7PYRAMID14CreateCutsceneEP26btlBossPYRAMIDCutscene_tag);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID12HoldUpResultEPNS_7PackageEPN3gfw6Point3E);
INCLUDE_ASM(_ZN3btl4boss7PYRAMID9CrossfadeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss7PYRAMIDD1Ev);
INCLUDE_ASM(_ZN3btl4boss7PYRAMIDD0Ev);

s64 btl::boss::PYRAMID::ApplyStage()
{
    return 1;
}

INCLUDE_ASM(_ZN3btl4boss7PYRAMID16GetCollisionTypeEv);
