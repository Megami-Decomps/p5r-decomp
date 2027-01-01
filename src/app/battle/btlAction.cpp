#include "include_asm.h"
#include "app/battle/btlAction.h"
#include "app/battle/btlAction_3.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/btlUnit.h"
#include "app/data/datUnit.h"
#include "app/data/datGlobal.h"

INCLUDE_ASM(_ZN3btl6action11Participate12ExecuteFiberEblll);
INCLUDE_ASM(btl_554);
INCLUDE_ASM(game_710);
INCLUDE_ASM(btl_744);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5ActorEED1Ev);
INCLUDE_ASM(btl_85C);
INCLUDE_ASM(btlAction_984);
INCLUDE_ASM(game_C80);
#ifdef NON_MATCHING
// 39/48 words differ
template <>
gfw::SmartPointer<btl::Unit> &gfw::SmartPointer<btl::Unit>::operator=(const gfw::SmartPointer<btl::Unit> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (m_p == src.m_p)
    {
        if (m_pPrev)
        {
            m_pPrev->m_pNext = m_pNext;
        }
        if (m_pNext)
        {
            m_pNext->m_pPrev = m_pPrev;
        }
        m_pPrev = nullptr;
        m_pNext = nullptr;
    }
    else
    {
        if (m_pPrev)
        {
            m_pPrev->m_pNext = m_pNext;
        }
        if (m_pNext)
        {
            m_pNext->m_pPrev = m_pPrev;
        }
        else if (m_p)
        {
            delete m_p;
            m_p = nullptr;
        }
        m_pPrev = nullptr;
        m_pNext = nullptr;
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Unit> *>(&src);
    if (head->m_pNext)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4UnitEEaSERKS3_);
#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4BossEED1Ev);
INCLUDE_ASM(btlActionCommandviewRun);
INCLUDE_ASM(btlOrderActionSelect);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl3GuiEED1Ev);
INCLUDE_ASM(btlActionCommandviewMain);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl9AnimationEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5VoiceEED1Ev);
INCLUDE_ASM(btlSkillTimelineUpdate);
INCLUDE_ASM(btlSkillTimelineFadeOutAll);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6action11Participate3BEDEEEE9RemovePosERPv);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6action11Participate3BEDEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl9FormationEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl7ControlEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl2AIEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl16CameraControllerEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5StageEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5SceneEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_11EnvironmentEED1Ev);
#ifdef NON_MATCHING
// 42/51 words differ
gfw::SmartPointer<btl::Action> *btlSmartPointerAssignAction(gfw::SmartPointer<btl::Action> *pDst, const gfw::SmartPointer<btl::Action> *pSrc)
{
    if (pSrc == pDst)
    {
        return pDst;
    }
    if (pSrc->m_p == pDst->m_p)
    {
        pDst->Remove();
    }
    else if (!pDst->Remove() && pDst->m_p != nullptr)
    {
        delete pDst->m_p;
        pDst->m_p = nullptr;
        pDst->Remove();
    }
    gfw::SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Action> *>(pSrc);
    if (head->m_pNext != nullptr)
    {
        pDst->m_pPrev = head;
        pDst->m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = pDst;
        head->m_pNext = pDst;
    }
    else
    {
        head->m_pNext = pDst;
        pDst->m_pPrev = head;
    }
    pDst->m_p = pSrc->m_p;
    return pDst;
}

#else
INCLUDE_ASM(btlSmartPointerAssignAction);
#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6ActionEED1Ev);
u32 btlActionAnimationNoGet(btlActionPersona_t *pPersona)
{
    btl::Unit *pUnit = reinterpret_cast<btl::Unit *>(pPersona->pUnit);
    gfw::SmartPointer<gfw::Actor> actor(pUnit->m_spActor);
    return actor.m_p->GetAnimationNo(0);
}

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl23CameraSequenceAnimationEED1Ev);
INCLUDE_ASM(btlSkillTimelineStart);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5Skill3CutEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5Skill8TimelineEED1Ev);
INCLUDE_ASM(btlSmartPointerAssignSkillTimeline);
INCLUDE_ASM(btlActionCheckUnitListFlag);
INCLUDE_ASM(_ZN3btl6action11Participate7PrepareEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate8NextTurnEPNS_7PackageE);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5OrderEED1Ev);
INCLUDE_ASM(_ZN3btl6action11Participate14ExecuteCommandEP26btlActionBattleContext_tag);
INCLUDE_ASM(btlActionTryEscape);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ActionEEEED1Ev_0);
#ifdef NON_MATCHING
// 8/1243 words differ
s64 btl::action::Participate::ClearRequests()
{
    gfw::PointerList<> *pList = reinterpret_cast<gfw::PointerList<> *>(&m_pBossListVtbl);
    *reinterpret_cast<f32 *>(&m_Scale) = 1.0f;
    pList->Clear();
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl6action11Participate13ClearRequestsEv);
#endif

INCLUDE_ASM(_ZN3btl6action11Participate11SelectSkillEP27btlActionSkillSelectArg_tag);
s32 btl::action::Participate::GetUnitId()
{
    gfw::SmartPointer<btl::Unit> spUnit(m_spUnit);
    return datGetID(spUnit->m_pWork);
}

INCLUDE_ASM(_ZN3btl6action11Participate15CheckPlayerFlagEv);
INCLUDE_ASM(_ZN3btl6action11Participate9CheckDownEP25btlActionBattleStatus_tag);
#ifdef NON_MATCHING
// 42/51 words differ
template <>
gfw::SmartPointer<btl::Action> &gfw::SmartPointer<btl::Action>::operator=(const gfw::SmartPointer<btl::Action> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p == m_p)
    {
        Remove();
    }
    else if (!Remove() && m_p != nullptr)
    {
        delete m_p;
        m_p = nullptr;
        Remove();
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Action> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl6ActionEEaSERKS3_);
#endif

INCLUDE_ASM(_ZN3btl6action11Participate16UpdateChainTotalEv);
#ifdef NON_MATCHING
// 31/115 words differ
s64 btl::action::Participate::AddChainEntry(btlActionBattleStatus *pStatus, s32 entry)
{
    bool isEnemy;
    {
        gfw::SmartPointer<btl::Unit> spUnit(m_spUnit);
        isEnemy = datIsEnemy(spUnit->m_pWork);
    }
    if (!isEnemy && !datGetFlag(0x3000010C) && pStatus->pendingNum <= 0)
    {
        btlWorkEntryUpdate(reinterpret_cast<btlChainCounter *>(&m_Modifier), entry);
    }
    return 0;
}

#else
INCLUDE_ASM(_ZN3btl6action11Participate13AddChainEntryEP25btlActionBattleStatus_tagi);
#endif

INCLUDE_ASM(_ZN3btl6action11Participate13HasChainEntryEP26btlActionBattleContext_tagl);
INCLUDE_ASM(_ZN3btl6action11Participate13SetPlayerFlagEv);
INCLUDE_ASM(_ZN3btl6action11Participate8IsTimeUpEf);
INCLUDE_ASM(_ZNK3btl6action11Participate9IsRunningEv);
INCLUDE_ASM(_ZNK3btl6action11Participate6IsIdleEv);
INCLUDE_ASM(_ZN3btl6action11Participate7StandbyEPNS_7PackageE);
INCLUDE_ASM(_ZNK3btl6action11Participate9IsStandbyEv);
INCLUDE_ASM(_ZN3btl6action11Participate7EndTurnEPNS_7PackageE);
#ifdef NON_MATCHING
// 80/89 words differ
char btl::action::Participate::IsCommandSelecting() const
{
    const u64 *pSeq = reinterpret_cast<const u64 *>(Sequence);
    u64 adj = pSeq[1];
    u64 ptr = pSeq[0];
    bool hasAdj = adj != 0;
    bool notNull = ((adj & 1) | ptr) != 0;
    char skipped = 0;
    if (ptr == reinterpret_cast<u64>(btlVoidFuncPtr))
    {
        if (!(hasAdj & notNull))
        {
            gfw::SmartPointer<btl::AI> spAI(m_spAI);
            skipped = spAI->IsSkipped();
        }
    }
    return skipped;
}

#else
INCLUDE_ASM(_ZNK3btl6action11Participate18IsCommandSelectingEv);
#endif

INCLUDE_ASM(_ZNK3btl6action11Participate12IsPlayingBEDEv);
INCLUDE_ASM(btlActionCheckBadStatusPackage);
s32 btlActionCheckBadStatusActor(btl::Action *pAction)
{
    gfw::SmartPointer<btl::Unit> spUnit(pAction->m_spUnit);
    return datCheckBadStatus(spUnit->m_pWork, 0x404F16);
}


char btl::action::Participate::IsExpireSupport()
{
    if (m_SerialCount != 0)
    {
        return false;
    }
    u32 expire;
    {
        gfw::SmartPointer<btl::Unit> spUnit(m_spUnit);
        expire = datGetSupportExpire(spUnit->m_pWork);
    }
    const u16 *pHalf = reinterpret_cast<const u16 *>(&m_unk220);
    return expire != 0 || pHalf[0] == 0 || pHalf[1] == 0;
}


INCLUDE_ASM(btlActionCheckEncountCondition);
INCLUDE_ASM(btlActionCheckEnemyTalk);
INCLUDE_ASM(btlActionCheckEnemyEscape);
INCLUDE_ASM(btlActionCheckHoldUp);
INCLUDE_ASM(btlActionCheckUnitState);
INCLUDE_ASM(btlActionCheckPackageList);
INCLUDE_ASM(btlActionCheckOrderList);
INCLUDE_ASM(btlActionParticipateSelectAction);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl11InfoSupportEED1Ev);
INCLUDE_ASM(btlActionCheckEndTurnTarget);
INCLUDE_ASM(btlActionCheckEndTurnEvent);
INCLUDE_ASM(btlFindBadStatusRecoveryIndex);
INCLUDE_ASM(btlRollBadStatusRecovery);
INCLUDE_ASM(btlFindSacrificeIndex);
INCLUDE_ASM(btlCountJoinableMembers);
INCLUDE_ASM(btlParticipateCheckStandbyHpSp);
INCLUDE_ASM(btlParticipateCheckStandbyDead);
INCLUDE_ASM(btlParticipateCheckPrepareSkillEnemy);
INCLUDE_ASM(btlParticipateCheckEndTurnDead);
INCLUDE_ASM(_ZN3btl6action11Participate23UpdatePersonalAnimationEPNS_7PackageEN3gfw12SmartPointerINS_4UnitEEENS5_INS_9AnimationEEE);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event14CutscenePlayerEED1Ev);
INCLUDE_ASM(_ZN3btl6action11Participate16CalcAttackResultEPtPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate18AttachSourceEffectEPNS_7PackageE);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_6EffectEED1Ev);
#ifdef NON_MATCHING
// 39/52 words differ
template <>
gfw::SmartPointer<gfw::Effect> &gfw::SmartPointer<gfw::Effect>::operator=(const gfw::SmartPointer<gfw::Effect> &src)
{
    if (&src == this)
    {
        return *this;
    }
    gfw::Effect *pSrc = src.m_p;
    SmartPointerBase *pPrev = m_pPrev;
    gfw::Effect *pCur = m_p;
    if (pSrc == pCur)
    {
        Remove();
    }
    else if (pPrev == nullptr && m_pNext == nullptr && pCur != nullptr)
    {
        delete pCur;
        m_p = nullptr;
        Remove();
    }
    else
    {
        Remove();
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<gfw::Effect> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_6EffectEEaSERKS2_);
#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl12ResidentDataEED1Ev);
INCLUDE_ASM(_ZN3btl6action11Participate18AttachTargetEffectEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate13FadeOutEffectEf);
INCLUDE_ASM(_ZN3btl6action11Participate17ResetAttachEffectEPNS_7PackageE);
void btl::action::Participate::FadeInAttachEffect(f32 time)
{
    btlActionEffectFadeIn((btlActionPersona_t *)m_pUnitRefGroup, 0, time);
    btlActionEffectFadeIn((btlActionPersona_t *)m_pUnitRefGroup, 1, time);
    gfw::Effect *attach = m_pAttachEffect;
    if (attach != nullptr)
    {
        attach->FadeIn(time, 0.0f);
    }
    gfw::Effect *attachSub = m_pAttachEffectSub;
    if (attachSub != nullptr)
    {
        attachSub->FadeIn(time, 0.0f);
    }
    btlActionEffectFadeIn((btlActionPersona_t *)m_pUnitRefGroup, 2, time);
    btlActionEffectFadeIn((btlActionPersona_t *)m_pUnitRefGroup, 3, time);
}


INCLUDE_ASM(_ZN3btl6action11Participate19FadeOutAttachEffectEf);
INCLUDE_ASM(_ZN3btl6action11Participate11SetRealTimeEc);
s64 btl::action::Participate::SetVoiceVolume(f32 volume)
{
    return btlActionEffectFadeIn(reinterpret_cast<btlActionPersona_t *>(m_pUnitRefGroup), 3, volume);
}

s64 btl::action::Participate::SetVoicePitch(f32 pitch)
{
    return btlActionEffectFadeOut(reinterpret_cast<btlActionPersona_t *>(m_pUnitRefGroup), 3, pitch);
}

#ifdef NON_MATCHING
// 73/74 words differ
long double btl::action::Participate::GetUnitSize()
{
    gfw::SmartPointer<btl::Unit> unit(m_spUnit);
    return unit.m_p->GetCenterPosition();
}

#else
INCLUDE_ASM(_ZN3btl6action11Participate11GetUnitSizeEv);
#endif

INCLUDE_ASM(_ZN3btl6action11Participate15GetUnitBodySizeEv);
INCLUDE_ASM(btlActionRemoveOrderAction);
INCLUDE_ASM(_ZN3btl6action11Participate4ExitEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate13GeneralAttackEPNS_7PackageE);
INCLUDE_ASM(btlActionResetState);
INCLUDE_ASM(_ZN3btl6action11Participate4TalkEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate13SelectCommandEPNS_7PackageE);
INCLUDE_ASM(btlActionPlayRefreshCutscene);
INCLUDE_ASM(_ZN3btl6action11Participate13ExpireSupportEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate17RecoveryBadStatusEPNS_7PackageE);
INCLUDE_ASM(btlActionBadStatus);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl3GUI10JyokyoHelpEED1Ev);
INCLUDE_ASM(btlActionPlayEventCutscene);
INCLUDE_ASM(btlPackageFinishSkillAction);
INCLUDE_ASM(btlPackageRequestJyokyoHelp);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event8CutsceneEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4Unit7VisibleEED1Ev);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl10ScreenFadeEED1Ev);
INCLUDE_ASM(_ZN3gfw7Matrix47inverseERKS0_);
INCLUDE_ASM(btlActionSelectAiSkill);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl9FrequencyEED1Ev);
INCLUDE_ASM(btlParticipateClearAttackUnitFlag);
INCLUDE_ASM(_ZN3btl6action11Participate5StartEPNS_7PackageE);
INCLUDE_ASM(btlSmartPointerAssignSkill);
#ifdef NON_MATCHING
// 42/51 words differ
template <>
gfw::SmartPointer<btl::Skill> &gfw::SmartPointer<btl::Skill>::operator=(const gfw::SmartPointer<btl::Skill> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p == m_p)
    {
        Remove();
    }
    else if (!Remove() && m_p != nullptr)
    {
        delete m_p;
        m_p = nullptr;
        Remove();
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<btl::Skill> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

#else
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5SkillEEaSERKS3_);
#endif

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5SkillEED1Ev);
INCLUDE_ASM(btlShowtimeCutsceneStart);
INCLUDE_ASM(btlParticipateShowtimeRun);
INCLUDE_ASM(_ZN3btl6action11Participate7UseItemEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate6EscapeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate13SwitchPersonaEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate7AnalyzeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate9SurrenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6action11Participate8TakeOverEPNS_7PackageE);
INCLUDE_ASM(btlActionChangeParticipate);
s32 btlActionGetNoState(void)
{
    return 0;
}

INCLUDE_ASM(_ZN3btl6action11Participate6ChangeEPNS_7PackageE);
INCLUDE_ASM(btlActionReleaseCutsceneRef);
INCLUDE_ASM(_ZN3btl6action11Participate13ReinforcementEPNS_7PackageE);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_6CameraEED1Ev);
INCLUDE_ASM(btlActionSaveActorState);
INCLUDE_ASM(btlActionCanFuse);
INCLUDE_ASM(_ZN3btl6action11Participate18SelectAttackTargetEPlP26btlActionBattleContext_tagPN3gfw12SmartPointerE);
INCLUDE_ASM(btlActionResetCutscenePlayer);
INCLUDE_ASM(btlActionEvalEndTurnSkill);
INCLUDE_ASM(_ZN3btl6action11Participate10FiberEntryEPv);
INCLUDE_ASM(_ZThn272_N3btl6action11Participate10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl6action11ParticipateD1Ev);
INCLUDE_ASM(_ZN3btl6action11ParticipateD0Ev);
s64 btl::action::Participate::GetEmployEfficacy()
{
    return reinterpret_cast<s64>(&m_EmploySkillConfig);
}

s64 btl::action::Participate::GetTargetEfficacy()
{
    return reinterpret_cast<s64>(&m_TargetSkillConfig);
}

INCLUDE_ASM(_ZN3btl6action11Participate14HasStatusFlagsEv);

s64 btl::action::Participate::IsStatusFlagSet()
{
    return (Action::m_Flags.bits >> 36) & 1;
}


INCLUDE_ASM(_ZN3btl6action11Participate17GetModifiedAmountEv);
s64 btl::action::Participate::GetAmount()
{
    return static_cast<u32>(m_Result);
}

s64 btl::action::Participate::GetBaseAmount()
{
    return m_BaseAmount;
}

INCLUDE_ASM(_ZN3btl6action11Participate15GetModifierRateEv);
INCLUDE_ASM(_ZN3btl6action11Participate13ResetModifierEv);
INCLUDE_ASM(_ZN3btl6action11Participate13ClearModifierEv);
INCLUDE_ASM(btlParticipateDestroyThunk);
INCLUDE_ASM(btlParticipateDeleteThunk);
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5ActorEED0Ev);
INCLUDE_ASM(_ZN3gfw16SmartPointerBaseD1Ev);
INCLUDE_ASM(_ZN3gfw16SmartPointerBaseD0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6action11Participate3BEDEEEED1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6action11Participate3BEDEEEED0Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6action11Participate3BEDEEEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw15PointerList_gfw16SmartPointer_btl6action11Participate6BED___11PointerListEP29btlParticipateBedCallback_tag);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ObjectEEEED1Ev);
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ObjectEEEED0Ev);
#ifdef NON_MATCHING
// 4/11 words differ
template <>
gfw::ListItem<gfw::SmartPointer<btl::Object>> *gfw::PointerList<gfw::SmartPointer<btl::Object>>::NewItem()
{
    return new gfw::ListItem<gfw::SmartPointer<btl::Object>>;
}

#else
INCLUDE_ASM(_ZN3gfw11PointerListINS_12SmartPointerIN3btl6ObjectEEEE7NewItemEv);
#endif
