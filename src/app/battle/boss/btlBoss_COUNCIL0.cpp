#include "include_asm.h"
#include "app/battle/boss/btlBoss_COUNCIL0.h"
#include "app/battle/gfw/src/core/gfwActor.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/boss/btlBoss.h"

INCLUDE_ASM(_ZN3btl4boss8COUNCIL04LoadEPNS_7PackageEc);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5ActorEEaSERKS2_);
#ifdef NON_MATCHING
// 10/20 words differ
bool btl::boss::COUNCIL0::IsReady()
{
    gfw::Actor *pActor = (gfw::Actor *)m_pTextureActor;
    if (pActor && !pActor->IsReady()) {
        return false;
    }
    gfw::Effect *pEffect = (gfw::Effect *)m_pAuraEffect;
    if (pEffect && !gfwEffectIsReady(pEffect)) {
        return false;
    }
    return btlBossIsActive(this);
}

#else
INCLUDE_ASM(_ZN3btl4boss8COUNCIL07IsReadyEv);
#endif

INCLUDE_ASM(_ZN3btl4boss8COUNCIL010InitializeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL023CreateFormationFilenameEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL09SortOrderElP19btlBossUnitList_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL014PhaseBeginningEPNS_7PackageE);
INCLUDE_ASM(btlBossCouncil0LoadFormation);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL014PhaseBeginningEv);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL06UpdateEP31btlBossCouncil0ResrcRequest_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL013ActionStandbyEPNS_7PackageEPNS_6ActionE);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL06UpdateElP30btlBossCouncil0StateTarget_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL013ActionEndTurnEPNS_7PackageEPN3gfw12SmartPointerE);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL016TryActionEndTurnEP35btlBossCouncil0InterruptRequest_tagP33btlBossCouncil0InterruptFlags_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL038IsSwitchToChantSkillExtensionAnimationElP27btlBossCouncil0ChantArg_tagt);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL031IsChangeSkillExtensionAnimationElP28btlBossCouncil0ChangeArg_tagt);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL029ChangeSkillExtensionAnimationElP32btlBossCouncil0ChangeAnimArg_tags);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL018GetSkillShotTimingElP32btlBossCouncil0ShotTimingArg_tagt);
INCLUDE_ASM(btlBossCouncil0AssignFormationPointer);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL06UpdateEP32btlBossCouncil0AffectRequest_tag);
bool btl::boss::COUNCIL0::GetBossFlag()
{
    return true;
}

INCLUDE_ASM(_ZN3btl4boss8COUNCIL015CalculateCameraEPNS_7PackageEP28btlBossCouncil0CameraArg_tagif);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL05StartEP34btlBossCouncil0CylinderRequest_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL013GetEnemyScaleEP32btlBossCouncil0CylinderShape_tagP31btlBossCouncil0CylinderAnim_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL028IsLookingTargetOnCommandviewElP36btlBossCouncil0LookTargetRequest_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL030IsPersonaPreparationAppearanceEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEEt);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL015SkillLookTargetElP32btlBossCouncil0TargetRequest_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL022PlayInfoSupportCommandEP33btlBossCouncil0CommandRequest_tagP32btlBossCouncil0CommandTarget_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL016IsPlayerUnitPairEP32btlBossCouncil0TargetRequest_tagS3_);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL014CreateCutsceneEP27btlBossCOUNCIL0Cutscene_tag);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL013UpdatePackageEPNS_7PackageEP29btlBossCouncil0CameraUnit_tag);
s32 btl::boss::COUNCIL0::CreateSkillBEDEffectAndSEFilename(char*, char*, btl::Package*, gfw::SmartPointer<btl::Action>, unsigned short)
{
    return false;
}

#ifdef NON_MATCHING
// 4/9 words differ
bool btl::boss::COUNCIL0::IsOwnEnemy(btlBossCouncil0SceneRequest *pRequest)
{
    s32 commandId = pRequest->commandId;
    bool bOwn = true;
    if (commandId == 849 || commandId == 782) {
        bOwn = false;
    }
    return bOwn;
}

#else
INCLUDE_ASM(_ZN3btl4boss8COUNCIL010IsOwnEnemyEP31btlBossCouncil0SceneRequest_tag);
#endif

INCLUDE_ASM(_ZN3btl4boss8COUNCIL017GetHelperPositionEP27btlBossCouncil0Position_tagP33btlBossCouncil0PositionTarget_tag);
INCLUDE_ASM(_ZN3btl5phase10CameraEdit10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL0D1Ev);
INCLUDE_ASM(_ZN3btl4boss8COUNCIL0D0Ev);
