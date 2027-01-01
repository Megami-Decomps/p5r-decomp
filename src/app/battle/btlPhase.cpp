#include "include_asm.h"
#include "app/battle/btlPhase.h"
#include "app/graphics/fade/fade.h"

INCLUDE_ASM(_ZN3btl5phase8Launcher7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl13EncountEffect10FiberEntryEPv);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEED1Ev);
INCLUDE_ASM(_ZN3btl13EncountCamera10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase4Load10FiberEntryEPv);
INCLUDE_ASM(btlPhaseLoadFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase4Load7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase9Beginning7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(btlPhasePhackFiberEntry);
INCLUDE_ASM(btlPhasePhackFiberEntryThunk);
INCLUDE_ASM(btlPhasePhackUpdate);
INCLUDE_ASM(btlPhaseSkimFiberEntry);
INCLUDE_ASM(btlPhaseSkimFiberEntryThunk);
INCLUDE_ASM(btlPhaseSkimUpdate);
INCLUDE_ASM(btlPhaseDiscoverFiberEntry);
INCLUDE_ASM(btlPhaseDiscoverFiberEntryThunk);
INCLUDE_ASM(btlPhaseDiscoverUpdate);
INCLUDE_ASM(btlPhaseTensionFiberEntry);
INCLUDE_ASM(btlPhaseTensionFiberEntryThunk);
INCLUDE_ASM(btlPhaseTensionUpdate);
INCLUDE_ASM(_ZN3btl5phase5Fight7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase13Reinforcement10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase13Reinforcement10FiberEntryEPv);
gfw::SmartPointer<btl::Phase> btl::phase::Reinforcement::Execute(btl::Package* pPackage, float deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    btl::phase::Fight *pFight = new btl::phase::Fight;
    pFight->m_isDone = false;
    return gfw::SmartPointer<btl::Phase>(pFight);
}

INCLUDE_ASM(_ZN3btl5phase11PinchEscape10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase11PinchEscape10FiberEntryEPv);
gfw::SmartPointer<btl::Phase> btl::phase::PinchEscape::Execute(btl::Package* pPackage, float deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    btl::phase::Fight *pFight = new btl::phase::Fight;
    pFight->m_isDone = false;
    return gfw::SmartPointer<btl::Phase>(pFight);
}

INCLUDE_ASM(_ZN3btl5phase15PinchTransition10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase15PinchTransition10FiberEntryEPv);
gfw::SmartPointer<btl::Phase> btl::phase::PinchTransition::Execute(btl::Package* pPackage, float deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    btl::phase::Fight *pFight = new btl::phase::Fight;
    pFight->m_isDone = false;
    return gfw::SmartPointer<btl::Phase>(pFight);
}

INCLUDE_ASM(_ZN3btl5phase18AdvantageousEscape10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase18AdvantageousEscape10FiberEntryEPv);
gfw::SmartPointer<btl::Phase> btl::phase::AdvantageousEscape::Execute(btl::Package* pPackage, float deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    btl::phase::Fight *pFight = new btl::phase::Fight;
    pFight->m_isDone = false;
    return gfw::SmartPointer<btl::Phase>(pFight);
}

INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransition10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase22AdvantageousTransition10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase22AdvantageousTransition7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransition10FiberEntryEPv);
INCLUDE_ASM(btlPhaseHoldUpTransitionFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase16HoldUpTransition7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase22IntimidationTransition10FiberEntryEPv);
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransition10FiberEntryEPv);
gfw::SmartPointer<btl::Phase> btl::phase::IntimidationTransition::Execute(btl::Package* pPackage, float deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    btl::phase::Fight *pFight = new btl::phase::Fight;
    pFight->m_isDone = false;
    return gfw::SmartPointer<btl::Phase>(pFight);
}

INCLUDE_ASM(btlPhaseShelterFiberEntry);
INCLUDE_ASM(btlPhaseShelterFiberEntryThunk);
gfw::SmartPointer<btl::Phase> btl::phase::Victory::Execute(btl::Package *pPackage, f32 deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    btl::phase::Fight *pFight = new btl::phase::Fight;
    pFight->m_isDone = false;
    return gfw::SmartPointer<btl::Phase>(pFight);
}


INCLUDE_ASM(_ZN3btl5phase10AllyEscape10FiberEntryEPv);
INCLUDE_ASM(btlPhaseAllyEscapeFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase10AllyEscape7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(btlPhaseAnnihilationRemoveEnemiesFiberEntry);
INCLUDE_ASM(btlPhaseAnnihilationRemoveEnemiesFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase12Annihilation7ExecuteEPNS_7PackageEf_0);
INCLUDE_ASM(_ZN3btl5phase7Victory10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5Phase13ResultOnFiberEPNS_7PackageE);
INCLUDE_ASM(btlPhaseResultFinish);
INCLUDE_ASM(_ZN3btl5Phase25ResultFieldPreLoadOnFiberEPNS_7PackageE);
INCLUDE_ASM(btlPhaseResultWaitPersonaLvUp);
INCLUDE_ASM(btlPhaseResultExitAnim);
INCLUDE_ASM(btlPhaseVictoryFiberEntryThunk);
gfw::SmartPointer<btl::Phase> btl::phase::Victory::Update(btl::Package *pPackage)
{
    pPackage->SetCameraControlEnabled(false);
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    pPackage->m_Flags.Running = 0;
    return gfw::SmartPointer<btl::Phase>(new btl::phase::Finalize);
}


INCLUDE_ASM(btlPhaseAnnihilationFiberEntry);
INCLUDE_ASM(btlPhaseAnnihilationFiberEntryThunk);
INCLUDE_ASM(_ZN3btl5phase10CameraEdit7ExecuteEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl5phase12Interruption10FiberEntryEPv);
INCLUDE_ASM(btlPhaseInterruptionFiberEntryThunk);
gfw::SmartPointer<btl::Phase> btl::phase::Interruption::Execute(btl::Package *pPackage, f32 deltaTime)
{
    if (m_pFiber == nullptr)
    {
        m_pFiber = gfw::Fiber::Create(&base_8, pPackage, 0x40000);
    }
    if (!m_pFiber->IsExit())
    {
        return gfw::SmartPointer<btl::Phase>(this);
    }
    if (m_pFiber != nullptr)
    {
        delete m_pFiber;
        m_pFiber = nullptr;
    }
    u32 fadeInRequested = pPackage->m_Flags.RequestFadeIn;
    pPackage->m_Flags.Running = 0;
    if (!fadeInRequested && fadeUpdateStep() != 2 && fadeUpdateStep() != 4)
    {
        SetFadeColor(&gfdRGBABlack);
        RequestFadeOut(0, 1);
    }
    return gfw::SmartPointer<btl::Phase>(new btl::phase::Finalize);
}

INCLUDE_ASM(_ZN3btl5phase8Finalize7ExecuteEPNS_7PackageEf);
bool btlPhaseFinalizeIsActionEnd(btl::Package *pPackage)
{
    if (pPackage->m_WaitState == 0)
    {
        return false;
    }
    gfw::SmartPointer<btl::Action> spAction(pPackage->m_pLinkHolder->m_spAction);
    const btl::Action *pAction = spAction.GetPtr();
    return pAction->IsReady();
}

INCLUDE_ASM(btlPhaseChallengeVictoryFiberEntry);
INCLUDE_ASM(btlPhaseChallengeVictoryFiberEntryThunk);
INCLUDE_ASM(btlPhaseExecuteFiber);
INCLUDE_ASM(_ZN3btl13EncountEffectD0Ev);
INCLUDE_ASM(_ZN3btl13EncountCameraD0Ev);
btl::phase::Launcher::~Launcher()
{
}

INCLUDE_ASM(_ZN3btl5phase8LauncherD0Ev);
INCLUDE_ASM(_ZNK3btl5phase8Launcher7GetTypeEv);

void btlPhaseVictoryFiberProcDtor(s64)
{
}

extern "C" void btlPhaseVictoryFiberProcDtorDel(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
EXTERN_INLINE btl::Phase::~Phase()
{
}

btl::phase::Load::~Load()
{
}

// emitted with the D1 definition

s64 btl::phase::Load::GetType() const
{
    return 1;
}

void btlPhaseInterruptionFiberProcDtor(s64)
{
}

extern "C" void btlPhaseInterruptionFiberProcDtorDel(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}

void btlPhaseExecuteResultDtor(s64)
{
}

INCLUDE_ASM(btlPhaseExecuteResultDtorDel);
s64 btlPhaseExecuteResultGetCode()
{
    return 3;
}

void btlPhaseAnnihilationFiberProcDtor(s64)
{
}

extern "C" void btlPhaseAnnihilationFiberProcDtorDel(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}

void btlPhaseBossDestroyNoop(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroy);
s64 btlPhaseBossGetPhaseId()
{
    return 4;
}

void btlPhaseBossDestroyNoop2(void *)
{
}

extern "C" void btlPhaseBossDestroySub(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}

void btlPhaseBossDestroyNoop3(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroy2);
INCLUDE_ASM(btlPhaseBossGetPhaseId2);

void btlPhaseBossDestroyNoop4(void *)
{
}

extern "C" void btlPhaseBossDestroySub2(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}

void btlPhaseBossDestroyNoop5(void *)
{
}

INCLUDE_ASM(btlPhaseBossDestroy3);
INCLUDE_ASM(btlPhaseBossGetPhaseId3);

void btlPhaseBossDestroyNoop6(void *)
{
}

extern "C" void btlPhaseBossDestroySub3(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
INCLUDE_ASM(_ZN3btl5phase5FightD0Ev);
s64 btl::phase::Fight::GetType() const
{
    return 5;
}

EXTERN_INLINE gfw::FiberProcedure::~FiberProcedure()
{
}

btl::phase::Reinforcement::~Reinforcement()
{
}

// emitted with the D1 definition
s64 btl::phase::Reinforcement::GetType() const
{
    return 6;
}

void btlPhaseBossDestroyNoop7(void *)
{
}

extern "C" void btlPhaseBossDestroySub4(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::PinchEscape::~PinchEscape()
{
}

// emitted with the D1 definition
s64 btl::phase::PinchEscape::GetType() const
{
    return 7;
}

void btlPhaseBossDestroyNoop8(void *)
{
}

extern "C" void btlPhaseBossDestroySub5(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::PinchTransition::~PinchTransition()
{
}

// emitted with the D1 definition
s64 btl::phase::PinchTransition::GetType() const
{
    return 8;
}

void btlPhaseBossDestroyNoop9(void *)
{
}

extern "C" void btlPhaseDtorDel1(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::AdvantageousEscape::~AdvantageousEscape()
{
}

// emitted with the D1 definition
s64 btl::phase::AdvantageousEscape::GetType() const
{
    return 9;
}

void btlPhaseDtor1(s64)
{
}

extern "C" void btlPhaseDtorDel2(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::AdvantageousTransition::~AdvantageousTransition()
{
}

// emitted with the D1 definition
s64 btl::phase::AdvantageousTransition::GetType() const
{
    return 10;
}

void btlPhaseDtor2(s64)
{
}

extern "C" void btlPhaseDtorDel3(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::HoldUpTransition::~HoldUpTransition()
{
}

// emitted with the D1 definition
s64 btl::phase::HoldUpTransition::GetType() const
{
    return 11;
}

void btlPhaseDtor3(s64)
{
}

extern "C" void btlPhaseDtorDel4(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::IntimidationTransition::~IntimidationTransition()
{
}

// emitted with the D1 definition
s64 btl::phase::IntimidationTransition::GetType() const
{
    return 12;
}

void btlPhaseDtor4(s64)
{
}

extern "C" void btlPhaseDtorDel5(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::AllyEscape::~AllyEscape()
{
}

// emitted with the D1 definition
s64 btl::phase::AllyEscape::GetType() const
{
    return 13;
}

void btlPhaseDtor5(s64)
{
}

extern "C" void btlPhaseDtorDel6(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::Victory::~Victory()
{
}

// emitted with the D1 definition
s64 btl::phase::Victory::GetType() const
{
    return 14;
}

void btlPhaseDtor6(s64)
{
}

extern "C" void btlPhaseDtorDel7(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
btl::phase::Annihilation::~Annihilation()
{
}

// emitted with the D1 definition
s64 btl::phase::Annihilation::GetType() const
{
    return 15;
}

void btlPhaseDtor7(s64)
{
}

extern "C" void btlPhaseDtorDel8(void *pObject)
{
    gfw::MemObject::operator delete(static_cast<char *>(pObject) - 8);
}
INCLUDE_ASM(_ZN3btl5phase12InterruptionD1Ev);
INCLUDE_ASM(_ZN3btl5phase12InterruptionD0Ev);
INCLUDE_ASM(_ZNK3btl5phase12Interruption7GetTypeEv);

void btlPhaseDtor8(s64)
{
}

INCLUDE_ASM(btlPhaseDtorDel9);

void btlPhaseDtor9(s64)
{
}

INCLUDE_ASM(btlPhaseDtorScalarDel);
INCLUDE_ASM(btlPhaseGetConst);

void btlPhaseNop(s64)
{
}

INCLUDE_ASM(btlPhaseDelete);
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransitionD1Ev);
INCLUDE_ASM(_ZThn4_N3btl5phase22IntimidationTransitionD0Ev);
INCLUDE_ASM(_ZN3btl5phase12Interruption11GetPriorityEv);

void btlPhaseIdle(s64)
{
}

INCLUDE_ASM(btlPhaseDestroy);

void btlPhaseSkip(s64)
{
}

INCLUDE_ASM(btlPhaseFree);
INCLUDE_ASM(btlPhaseGetCount);

void btlPhaseClose(s64)
{
}

INCLUDE_ASM(btlPhaseTerminate);
INCLUDE_ASM(_ZThn4_N3btl5phase7Victory10FiberEntryEPv);
INCLUDE_ASM(_ZN3btl5phase8FinalizeD1Ev);
INCLUDE_ASM(_ZN3btl5phase5FightD1Ev);
INCLUDE_ASM(_ZN3btl5phase9BeginningD0Ev);
s64 btl::phase::Beginning::GetType() const
{
    return 2;
}

INCLUDE_ASM(_ZN3btl13EncountEffectD1Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEED0Ev);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEE7NewItemEv);
INCLUDE_ASM(_ZN3gfw10ObjectListIN3btl13FormationDataEE10DeleteItemEPNS_8ListItemIS2_EE);
