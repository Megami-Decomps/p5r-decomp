#include "include_asm.h"
#include "app/battle/ai/btlAIScriptTable.h"
#include "app/script/scrTraceCode.h"
#include "app/battle/talk/btlTalk.h"
#include "app/battle/ai/btlAICommand.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/ai/btlAICommand.h"
#include "target/core/src/btlDungeon.h"
#include "app/script/scrTraceCode.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/ai/btlAICommand.h"
#include "app/data/datTable.h"
#include "app/data/datTableBit0.h"
#include "app/system/font/itfMesManager.h"
#include "app/battle/camera/btlCamera.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlAction_3.h"
#include "app/battle/btlPackage.h"
#include "app/battle/cutin/btlCutIn.h"
#include "app/data/datPlayer.h"
#include "app/field/fldMain.h"
#include "target/core/src/kernel/gfdTask.h"

s32 scrCommand_AI_RND(void)
{
    s32 range = scrGetIntPara(0);
    s32 value = (s32)btl::AI::GetRand() % range;
    scrSetIntReturnValue(value >= 0 ? value : -value);
    return 1;
}

s32 btlAIScript_AI_ACT_ATTACK(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    ai->m_Command = btl::AI::CommandSkill;
    ai->m_ID = 0;
    return 1;
}

s32 btlAIScript_AI_ACT_SKILL(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    s32 id = scrGetIntPara(0);
    ai->m_Command = btl::AI::CommandSkill;
    ai->m_ID = id;
    return 1;
}

#ifdef NON_MATCHING
// 4/26 words differ
s32 btlAIScript_AI_ACT_ESCAPE(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    ai->m_Command = btl::AI::CommandEscape;
    ai->m_ID = 0;
    ai->m_TargetList.Clear();
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_ACT_ESCAPE);
#endif

#ifdef NON_MATCHING
// 4/25 words differ
s32 btlAIScript_AI_ACT_DEFENSE(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    ai->m_Command = btl::AI::CommandDefense;
    gfw::PointerList<> *list = &ai->m_TargetList;
    gfw::ListItem<void> *pItem = list->m_pHead;
    if (pItem != nullptr)
    {
        do
        {
            gfw::ListItem<void> *pNext = pItem->m_pNext;
            list->DeleteItem(pItem);
            pItem = pNext;
        } while (pItem != nullptr);
    }
    list->m_Count = 0;
    list->m_pHead = nullptr;
    list->m_pTail = nullptr;
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_ACT_DEFENSE);
#endif

#ifdef NON_MATCHING
// 44/73 words differ
s32 btlAIScript_AI_TAR_RND(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    gfw::SmartPointer<btl::Action> *action = &ai->m_spAction;
    char result = btl::ai::AICommand::btlAITarget_AI_RAND(*action, 0);
    scrSetIntReturnValue(result & 1);
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_TAR_RND);
#endif

INCLUDE_ASM(btlAIScript_AI_DEBUG_PRINT);
s32 btlAIScript_AI_DEBUG_PRINT_VALUE(void)
{
    scrGetIntPara(0);
    scrGetFloatPara(1);
    return 1;
}

s32 btlAIScript_AI_CHK_FRID()
{
    scrSetIntReturnValue(1);
    return 1;
}

#ifdef NON_MATCHING
// 44/76 words differ
s32 btlAIScript_AI_CHK_HP(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    u32 argno = scrGetIntPara(0);
    gfw::SmartPointer<btl::Action> *action = &ai->m_spAction;
    char result = btl::ai::AICommand::btlAICheck_HP(*action, argno);
    scrSetIntReturnValue(result & 1);
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_CHK_HP);
#endif

INCLUDE_ASM(btlAIScript_AI_CHK_SP);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_HP);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_HP);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_HP_O);
INCLUDE_ASM(btlAIScript_AI_CHK_LV_O);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_LV_O);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_LV_O);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_COUNT);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_COUNT);
INCLUDE_ASM(btlAIScript_AI_CHK_BAD);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_BAD);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_BAD);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_ID);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_ID);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_SUPPORT);
INCLUDE_ASM(btlAIScript_AI_CHK_FRHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_SUPPORT);
INCLUDE_ASM(btlAIScript_AI_CHK_ENHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_ESCAPE);
INCLUDE_ASM(btlAIScript_AI_CHK_SUMMON);
INCLUDE_ASM(btlAIScript_AI_CHK_PREEMPTIVE_ATTACK);
INCLUDE_ASM(btlAIScript_AI_CHK_REFLECT);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_REFLECT);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_REFLECT);
INCLUDE_ASM(btlAIScript_AI_CHK_ABSORB);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_ABSORB);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_ABSORB);
INCLUDE_ASM(btlAIScript_AI_CHK_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_CHK_WEAK);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_WEAK);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_WEAK);
INCLUDE_ASM(btlAIScript_AI_CHK_PREVIOUS_ELEMENT);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_PREVIOUS_ELEMENT);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_PREVIOUS_ELEMENT);
INCLUDE_ASM(btlAIScript_AI_CHK_PREVIOUS_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_PREVIOUS_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_PREVIOUS_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_PREVIOUS_GROUP_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_PREVIOUS_GROUP_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_PREVIOUS_GROUP_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_TURN);
INCLUDE_ASM(btlAIScript_AI_CHK_TURN_O);
INCLUDE_ASM(btlAIScript_AI_CHK_LEARN_CURE_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_MORE);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_REFLECT_STAND);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_REFLECT_STAND);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_ABSORB_STAND);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_ABSORB_STAND);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_NULLIFY_STAND);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_NULLIFY_STAND);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_WEAK_STAND);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_WEAK_STAND);
#ifdef NON_MATCHING
// 44/80 words differ
s32 btlAIScript_AI_CHK_ID_ALLY_HP(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    u32 charaId = scrGetIntPara(0);
    u32 argno = scrGetIntPara(1);
    gfw::SmartPointer<btl::Action> *action = &ai->m_spAction;
    char result = btl::ai::AICommand::btlAICheck_ID_ALLY_HP(*action, argno, charaId);
    scrSetIntReturnValue(result & 1);
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_HP);
#endif

INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_SP);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_LV_O);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_BAD);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_BAD_ALL);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_SUPPORT);
INCLUDE_ASM(btlAIScript_AI_CHK_FRIDHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_REFLECT);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_ABSORB);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_WEAK);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_PREVIOUS_ELEMENT);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_PREVIOUS_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_PREVIOUS_GROUP_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ALLY_LEARN_CURE_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_FRIDTECH);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_HP);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_SP);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_LV_O);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_BAD);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_BAD_ALL);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_SUPPORT);
INCLUDE_ASM(btlAIScript_AI_CHK_ENIDHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_REFLECT);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_ABSORB);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_WEAK);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_PREVIOUS_ELEMENT);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_PREVIOUS_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_PREVIOUS_GROUP_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENEMY_LEARN_CURE_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ID);
INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_AVERAGE_HP);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_AVERAGE_HP);
INCLUDE_ASM(btlAIScript_AI_CHK_ENABLE_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_ELEMENT_SKILL);
#ifdef NON_MATCHING
// 7/88 words differ
s32 btlAIScript_AI_CHK_ELEMENT_HITSUB(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    u32 argno = scrGetIntPara(0);
    s32 support = scrGetIntPara(1);
    char result = btl::ai::AICommand::btlAICheck_ELEMENT_HITSUB(ai->m_spAction, argno, support != 0);
    scrSetIntReturnValue(result & 1);
    return 1;
}
#else
INCLUDE_ASM(btlAIScript_AI_CHK_ELEMENT_HITSUB);
#endif

INCLUDE_ASM(btlAIScript_AI_CHK_ELEMENT_HIT);
INCLUDE_ASM(btlAIScript_AI_CHK_ELEMENT_RESIST);
INCLUDE_ASM(btlAIScript_AI_CHK_ELEMENT_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_CHK_ANALYZE);
INCLUDE_ASM(btlAIScript_AI_CHK_DOWN);
INCLUDE_ASM(btlAIScript_AI_CHK_SLIP);
INCLUDE_ASM(btlAIScript_AI_CHK_COMPARE_ENEMY_LEVEL);
INCLUDE_ASM(btlAIScript_AI_CHK_WALL);
INCLUDE_ASM(btlAIScript_AI_CHK_NONE);
s64 btlAIScript_AI_ACT_DANGERUP(void)
{
    scrGetActiveUserData();
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    ai->m_Command = (btl::AI::Command)17;
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_TAR_RANDOM);
INCLUDE_ASM(btlAIScript_AI_TAR_HPMIN);
INCLUDE_ASM(btlAIScript_AI_TAR_LVMIN);
INCLUDE_ASM(btlAIScript_AI_TAR_SPMAX);
INCLUDE_ASM(btlAIScript_AI_TAR_BAD);
INCLUDE_ASM(btlAIScript_AI_TAR_NOTBAD);
INCLUDE_ASM(btlAIScript_AI_TAR_ID);
INCLUDE_ASM(btlAIScript_AI_TAR_MYSELF);
INCLUDE_ASM(btlAIScript_AI_TAR_ALLY);
INCLUDE_ASM(btlAIScript_AI_TAR_REFLECT);
INCLUDE_ASM(btlAIScript_AI_TAR_ABSORB);
INCLUDE_ASM(btlAIScript_AI_TAR_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_TAR_WEAK);
INCLUDE_ASM(btlAIScript_AI_TAR_NREFLECT);
INCLUDE_ASM(btlAIScript_AI_TAR_NABSORB);
INCLUDE_ASM(btlAIScript_AI_TAR_NNULLIFY);
INCLUDE_ASM(btlAIScript_AI_TAR_NWEAK);
INCLUDE_ASM(btlAIScript_AI_TAR_APPOINT);
INCLUDE_ASM(btlAIScript_AI_TAR_DOWN);
INCLUDE_ASM(btlAIScript_AI_TAR_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_REFLECT_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_ABSORB_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_NULLIFY_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_WEAK_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_NREFLECT_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_NABSORB_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_NNULLIFY_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_NWEAK_STAND);
INCLUDE_ASM(btlAIScript_AI_TAR_HERO);
INCLUDE_ASM(btlAIScript_AI_TAR_NID);
INCLUDE_ASM(btlAIScript_AI_TAR_SUPPORT);
INCLUDE_ASM(btlAIScript_AI_TAR_HOJO2);
INCLUDE_ASM(btlAIScript_AI_TAR_NSUPPORT);
INCLUDE_ASM(btlAIScript_AI_TAR_NOTHOJO2);
INCLUDE_ASM(btlAIScript_AI_TAR_UNSTABLE);
INCLUDE_ASM(btlAIScript_AI_TAR_NUNSTABLE);
INCLUDE_ASM(btlAIScript_AI_TAR_UNSTABLE_BAD);
INCLUDE_ASM(btlAIScript_AI_TAR_UNSTABLE_NBAD);
INCLUDE_ASM(btlAIScript_AI_TAR_HOUMA);
INCLUDE_ASM(btlAIScript_AI_TAR_NHOUMA);
INCLUDE_ASM(btlAIScript_AI_TAR_GUN_KILL_EN);
INCLUDE_ASM(btlAIScript_AI_SET_AFFINITY);
INCLUDE_ASM(btlAIScript_AI_SET_DOWN);
INCLUDE_ASM(btlAIScript_AI_SET_SLIP);
INCLUDE_ASM(btlAIScript_AI_SET_DROPITEM);
INCLUDE_ASM(btlAIScript_AI_GET_AFFINITY);
INCLUDE_ASM(btlAIScript_AI_GET_ALLY_TURN);
INCLUDE_ASM(btlAIScript_AI_GET_ENEMY_TURN);
INCLUDE_ASM(btlAIScript_AI_GET_ALLY_SUPPORT_ON);
INCLUDE_ASM(btlAIScript_AI_GET_FRHOJO2_ON);
INCLUDE_ASM(btlAIScript_AI_GET_ALLY_SUPPORT_OFF);
INCLUDE_ASM(btlAIScript_AI_GET_FRHOJO2_OFF);
INCLUDE_ASM(btlAIScript_AI_GET_ENEMY_SUPPORT_ON);
INCLUDE_ASM(btlAIScript_AI_GET_ENEMY_SUPPORT_OFF);
INCLUDE_ASM(btlAIScript_AI_GET_ALLY_BAD_ON);
INCLUDE_ASM(btlAIScript_AI_GET_ENEMY_BAD_ON);
INCLUDE_ASM(btlAIScript_AI_GET_ALLY_HP);
INCLUDE_ASM(btlAIScript_AI_GET_ALLY_AVERAGE_LV);
INCLUDE_ASM(btlAIScript_AI_GET_ENEMY_AVERAGE_LV);
INCLUDE_ASM(btlAIScript_AI_GET_SKILL_ELEMENT);
INCLUDE_ASM(btlAIScript_AI_GET_ALLY_COUNT);
INCLUDE_ASM(btlAIScript_AI_GET_ENEMY_COUNT);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIQUE_HP);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIQUE_SUPPORT);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIQUE_ATTACK);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIQUE_RESIST);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_HPMIN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_STAND);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_DOWN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_HPMIN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_HPMIN_STAND);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_HPMIN_DOWN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_HIT_HPMIN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_HIT_HPMIN_STAND);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_HIT_HPMIN_DOWN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_BEST_ELEMENT_SKILL);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_BEST_ELEMENT_ITEM);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_BEST_ATTACK_SKILL);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_APPOINT);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_ELEMENT_SKILL);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_HERO);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ELEMENT);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ELEMENT_STAND);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ELEMENT_DOWN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ALLY_CONDITION);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ALLY_SUPPORT_OFF);
INCLUDE_ASM(btlAIScript_AI_GET_UNIHOJO2_OFF_FR);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_SUPPORT_OFF);
INCLUDE_ASM(btlAIScript_AI_GET_UNIHOJO2_OFF_EN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_MOST_LEVEL);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_ELEMHIT_MOST_LVANDHP);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_NELEMHIT);
INCLUDE_ASM(btlAIScript_AI_GET_NUM_ENEMY_NELEMHIT_NBAD);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_MYID);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_MAXHP);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_CURRENT_HP);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_NEXT_ID);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ALLY_ORDER);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_MAX_SP);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_CURRENT_SP);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_SUPPORT_ON);
INCLUDE_ASM(btlAIScript_AI_GET_UNIHOJO2_ON_EN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_REFLECT);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_ABSORB);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_NULLIFY);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_ENEMY_RESIST);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_HPMAX);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_HPMAX_STAND);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_WEAK_HPMAX_DOWN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_BAD_HPMAX);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_BAD_HPMIN);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_RANDOM);
INCLUDE_ASM(btlAIScript_AI_CHK_BOSS);
INCLUDE_ASM(btlAIScript_AI_DEBUG_PRINT_TARGETUNITID);
INCLUDE_ASM(btlAIScript_AI_CHK_ISENEMY);
INCLUDE_ASM(btlAIScript_AI_SET_BADSTATUS);
#ifdef NON_MATCHING
// 6/98 words differ
s32 btlAIScript_AI_CHG_CAMERA_FIX(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    _VmathVector3 eye;
    _VmathVector3 target;
    eye.x = scrGetFloatPara(0);
    eye.y = scrGetFloatPara(1);
    eye.z = scrGetFloatPara(2);
    target.x = scrGetFloatPara(3);
    target.y = scrGetFloatPara(4);
    target.z = scrGetFloatPara(5);
    char result = btl::ai::AICommand::btlAIChange_CAMERA_FIX(ai->m_spAction, &eye, &target, 0.0f);
    scrSetIntReturnValue(result & 1);
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_CHG_CAMERA_FIX);
#endif

#ifdef NON_MATCHING
// 6/98 words differ
s32 btlAIScript_AI_SET_CAMERA_ANM_S(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    _VmathVector3 eye;
    _VmathVector3 target;
    eye.x = scrGetFloatPara(0);
    eye.y = scrGetFloatPara(1);
    eye.z = scrGetFloatPara(2);
    target.x = scrGetFloatPara(3);
    target.y = scrGetFloatPara(4);
    target.z = scrGetFloatPara(5);
    char result = btl::ai::AICommand::btlAISet_CAMERA_ANM_S(ai->m_spAction, &eye, &target, 0.0f);
    scrSetIntReturnValue(result & 1);
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_ANM_S);
#endif

#ifdef NON_MATCHING
// 6/98 words differ
s32 btlAIScript_AI_SET_CAMERA_ANM_E(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    _VmathVector3 eye;
    _VmathVector3 target;
    eye.x = scrGetFloatPara(0);
    eye.y = scrGetFloatPara(1);
    eye.z = scrGetFloatPara(2);
    target.x = scrGetFloatPara(3);
    target.y = scrGetFloatPara(4);
    target.z = scrGetFloatPara(5);
    char result = btl::ai::AICommand::btlAISet_CAMERA_ANM_E(ai->m_spAction, &eye, &target, 0.0f);
    scrSetIntReturnValue(result & 1);
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_ANM_E);
#endif

INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_ANM_TIME);
INCLUDE_ASM(btlAIScript_AI_CHG_CAMERA_ANM);
INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_ANM_TYPE);
s32 btlAIScript_AI_ACT_WAIT(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    ai->m_Command = btl::AI::CommandSkip;
    ai->m_ID = 0;
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_CHK_PLAYER_ID);
INCLUDE_ASM(btlAIScript_AI_CHK_MYID);
INCLUDE_ASM(btlAIScript_AI_GET_MYATTRATTACK);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_NOANALYZE);
INCLUDE_ASM(btlAIScript_AI_CHK_ENRESIST);
INCLUDE_ASM(btlAIScript_AI_GET_ATTRSKIL);
INCLUDE_ASM(btlAIScript_AI_ACT_UNIQUE_BEST_ATTACK_SKILL_ALL);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIQUE_BAD);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIQUE_NORMAL);
INCLUDE_ASM(btlAIScript_AI_CHK_PLAYER_ABLE_SKILL);
INCLUDE_ASM(btlAIScript_AI_GET_ENEMY_BAD_OFF);
INCLUDE_ASM(btlAIScript_AI_GET_UNIQUE_NOBAD_OFF);
INCLUDE_ASM(btlAIScript_AI_CHK_UNIQUE_ALLY_ABLE_SKILL);
INCLUDE_ASM(btlAIScript_AI_CHK_MYRESIST);
INCLUDE_ASM(btlAIScript_AI_CHK_MYSUPPORT);
INCLUDE_ASM(btlAIScript_AI_CHK_MYHOJO2);
INCLUDE_ASM(btlAIScript_AI_GET_FIRST_ACTION);
INCLUDE_ASM(btlAIScript_AI_GET_GLOBAL);
s32 btlAIScript_AI_SET_ASSISTSKILL_MODE()
{
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_CHK_ALLY_AVERAGE_SP);
INCLUDE_ASM(btlAIScript_AI_SET_GLOBAL);
s32 btlAIScript_AI_SET_CAMERA_END(void)
{
    scrGetActiveUserData();
    scrSetIntReturnValue(1);
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_GET_UNI_TALKCHARA);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_PSTOCK);
s32 btlAIScript_AI_SET_TALKRESULT(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    s32 result = scrGetIntPara(0);
    talk->SetScriptResult(result);
    return 1;
}

#ifdef NON_MATCHING
// 2/75 words differ
s32 btlAIScript_AI_SET_CAMERA_FOV_S(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    f32 fov = scrGetFloatPara(0);
    gfw::SmartPointer<btl::camera::Usually> spCamera((gfw::SmartPointer<btl::camera::Usually> &)ai->m_pPackage->m_spCameraCtrl);
    spCamera.m_p->m_FovEnable = 1;
    spCamera.m_p->m_FovStart = fov;
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_FOV_S);
#endif

#ifdef NON_MATCHING
// 2/74 words differ
s32 btlAIScript_AI_SET_CAMERA_ROTANM_S(void)
{
    btl::Package *pPackage = ((btl::AI *)scrGetActiveUserData())->m_pPackage;
    f32 value = scrGetFloatPara(0);
    gfw::SmartPointer<btl::camera::Usually> spCamera((gfw::SmartPointer<btl::camera::Usually> &)pPackage->m_spCameraCtrl);
    spCamera.m_p->m_RotateEnable = 1;
    spCamera.m_p->m_RotateStart = value;
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_ROTANM_S);
#endif

#ifdef NON_MATCHING
// 2/72 words differ
s32 btlAIScript_AI_SET_CAMERA_ROTANM_E(void)
{
    btl::Package *pPackage = ((btl::AI *)scrGetActiveUserData())->m_pPackage;
    f32 value = scrGetFloatPara(0);
    gfw::SmartPointer<btl::camera::Usually> spCamera((gfw::SmartPointer<btl::camera::Usually> &)pPackage->m_spCameraCtrl);
    spCamera.m_p->m_RotateEnd = value;
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_ROTANM_E);
#endif

INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_RESET);
#ifdef NON_MATCHING
// 2/73 words differ
s32 btlAIScript_AI_SET_CAMERA_FOV_E(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    f32 value = scrGetFloatPara(0);
    gfw::SmartPointer<btl::camera::Usually> spCamera((gfw::SmartPointer<btl::camera::Usually> &)ai->m_pPackage->m_spCameraCtrl);
    spCamera.m_p->m_FovEnd = value;
    return 1;
}

#else
INCLUDE_ASM(btlAIScript_AI_SET_CAMERA_FOV_E);
#endif

INCLUDE_ASM(btlAIScript_AI_GET_ID_TALKCHARA);
INCLUDE_ASM(btlAIScript_AI_GET_IDLV);
s32 btlAIScript_AI_SET_CAMERA_SHAKE_S(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    u32 type = scrGetIntPara(0);
    f32 a = scrGetFloatPara(1);
    f32 b = scrGetFloatPara(2);
    f32 c = scrGetFloatPara(3);
    ai->m_pPackage->ShakeCameraStart((camShakeType)type, a, b, c);
    return 1;
}

s32 btlAIScript_AI_SET_CAMERA_SHAKE_E(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    btl::Package *pkg = ai->m_pPackage;
    pkg->ShakeCameraStop(scrGetFloatPara(0));
    return 1;
}

s32 btlAIScript_AI_CHK_PBOOK_REGIST(void)
{
    scrGetActiveUserData();
    u16 id = scrGetIntPara(0);
    datPersonaWork *work = datGetPersonaBook(id);
    datPersonaTable *table = datPersonaGetTable(id);
    s32 registered;
    if ((work->flagsLo & 1) != 0 && (table->flagLo & 0x28) == 0) {
        registered = 1;
    } else {
        registered = 0;
    }
    scrSetIntReturnValue(registered);
    return 1;
}

s32 btlAIScript_AI_GET_ID_TALK_TYPE(void)
{
    u16 id = scrGetIntPara(0);
    datTalkTable *table = datEnemyGetTalkTable(id);
    scrSetIntReturnValue(table->talkType);
    return 1;
}

s32 btlAIScript_AI_GET_ID_TALK_PERSON(void)
{
    u16 id = scrGetIntPara(0);
    datTalkTable *table = datEnemyGetTalkTable(id);
    scrSetIntReturnValue(table->talkPerson);
    return 1;
}

s32 btlAIScript_AI_GET_ID_TALK_MONEYMIN(void)
{
    u16 enemyId = scrGetIntPara(0);
    datTalkTable *pTalk = datEnemyGetTalkTable(enemyId);
    scrSetIntReturnValue(pTalk->talkMoneyMin);
    return 1;
}

s32 btlAIScript_AI_GET_ID_TALK_MONEYMAX(void)
{
    u16 enemyId = scrGetIntPara(0);
    datTalkTable *pTalk = datEnemyGetTalkTable(enemyId);
    scrSetIntReturnValue(pTalk->talkMoneyMax);
    return 1;
}

s32 btlAIScript_AI_GET_ID_TALK_ITEM(void)
{
    u16 id = scrGetIntPara(0);
    s32 index = scrGetIntPara(1);
    datTalkTable *table = datEnemyGetTalkTable(id);
    scrSetIntReturnValue(table->talkItem[index]);
    return 1;
}

s32 btlAIScript_AI_GET_ID_TALK_ITEM_RARE(void)
{
    u16 id = scrGetIntPara(0);
    s32 index = scrGetIntPara(1);
    datTalkTable *table = datEnemyGetTalkTable(id);
    scrSetIntReturnValue(table->talkItemCount[index]);
    return 1;
}

#ifdef NON_MATCHING
// 3/32 words differ
s32 btlAIScript_AI_SET_TALK_SPEAKER(void)
{
    u16 id = scrGetIntPara(0);
    u32 messageId = scrGetMessageID();
    char *name = datEnemyGetName(id);
    itfMesMngSetSpeakerName(messageId, (s64)name, 1);
    char *varName;
    if (!(datTableIsPersonaId(id) & 1)) {
        varName = (char *)datTableGetEnemyName(id);
    } else {
        varName = datPersonaGetName(id);
    }
    itfMesMngSetVarImmediate(messageId, 2, varName);
    return 1;
}
#else
INCLUDE_ASM(btlAIScript_AI_SET_TALK_SPEAKER);
#endif

INCLUDE_ASM(btlAIScript_AI_SET_ADD_FACEANIM);
INCLUDE_ASM(btlAIScript_AI_SET_GLOBAL_EVENT);
INCLUDE_ASM(btlAIScript_AI_GET_GLOBAL_EVENT);
s32 btlAIScript_AI_SET_LOCAL_PARAM(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    u64 index = (u32)scrGetIntPara(0);
    ai->m_WorkParam[index + 14] = scrGetIntPara(1);
    scrSetIntReturnValue(1);
    return 1;
}

s32 btlAIScript_AI_GET_LOCAL_PARAM(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    u64 index = (u32)scrGetIntPara(0);
    scrSetIntReturnValue(ai->m_WorkParam[index + 14]);
    return 1;
}

s32 btlAIScript_AI_ACT_WAIT3(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    s32 time = scrGetIntPara(0);
    ai->m_Command = btl::AI::CommandSkip;
    ai->m_ID = 0;
    ai->m_MessageID = time;
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_CHK_ID_FRTARGET);
INCLUDE_ASM(btlAIScript_AI_TAR_UID);
INCLUDE_ASM(btlAIScript_AI_SET_ENIDAFFINITY);
INCLUDE_ASM(btlAIScript_AI_GET_ENIDAFFINITY);
INCLUDE_ASM(btlAIScript_AI_CHK_ABLEWEAK);
INCLUDE_ASM(btlAIScript_AI_ACT_TAKEOVER);
INCLUDE_ASM(btlAIScript_AI_ACT_ENTAKEOVER);
INCLUDE_ASM(btlAIScript_AI_CHK_TAKEOVER);
INCLUDE_ASM(btlAIScript_AI_SET_ENID_MAXSERIAL);
INCLUDE_ASM(btlAIScript_AI_GET_ENID_MAXSERIAL);
INCLUDE_ASM(btlAIScript_AI_GET_ENID_CURRENTSERIAL);
s32 btlAIScript_AI_SET_TALKCUTSCENE_PLAY(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    u32 num = scrGetIntPara(0);
    talk->PlayCutScene(num);
    return 1;
}

s32 btlAIScript_AI_SET_TALKMESS_SCENE(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    talk->m_Stage = scrGetIntPara(0);
    return 1;
}

s32 btlAIScript_AI_SET_TALKMESS_WAIT(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    return talk->m_Stage == 0;
}

INCLUDE_ASM(btlAIScript_AI_SET_TALKMESS_PARAM);
INCLUDE_ASM(btlAIScript_AI_SET_TALKMESS_EN_PARAM);
s32 btlAIScript_AI_SET_TALKMESS_STATE(void)
{
    scrGetMessageID();
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    s32 state = scrGetIntPara(0);
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    talk->SetState(ai->m_pPackage, state);
    return 1;
}

s32 btlAIScript_AI_SET_TALKMESS_OBTAIN(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    u32 state = scrGetIntPara(0);
    talk->ObtainItemData(state);
    return 1;
}

s32 btlAIScript_AI_CHK_TALKMESS_INFODATA(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    scrSetIntReturnValue(talk->CheckInfoData() & 1);
    return 1;
}

s32 btlAIScript_AI_SET_TALKMESS_MASK(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    btl::Package *pkg = ai->m_pPackage;
    talk->SetSelectMask(pkg, scrGetIntPara(0));
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_SET_TALKMESS_DOUBLE);
INCLUDE_ASM(btlAIScript_AI_CHK_TALKMESS_CRITICAL);
INCLUDE_ASM(btlAIScript_AI_CHK_TALKMESS_SURRENDER);
s32 btlAIScript_AI_SET_TALKMESS_COOP(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    s32 coop = scrGetIntPara(0);
    talk->SetCoop(coop);
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_CHK_UNIANALYZE_OPEN);
INCLUDE_ASM(btlAIScriptCheckCondition);
s32 btlAIScript_AI_ACT_GUN(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    ai->m_Weapon = 1;
    ai->m_Command = btl::AI::CommandSkill;
    ai->m_ID = 0;
    return 1;
}


INCLUDE_ASM(btlAIScript_AI_ACT_HIGHSKILL);
INCLUDE_ASM(btlAIScript_AI_ACT_HEAL);
INCLUDE_ASM(btlAIScript_AI_ACT_REZ);
INCLUDE_ASM(btlAIScript_AI_ACT_BADSTATE);
INCLUDE_ASM(btlAIScript_AI_ACT_BOSS_PRESIDENT_SUMMON);
INCLUDE_ASM(btlAIScript_AI_CHK_TURN_EQUAL);
INCLUDE_ASM(btlAIScript_AI_CHK_TURN_DIVI);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTMYBAD);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTFRBAD);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTENBAD);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTMYHOJO);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTMYHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTFRHOJO);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTFRHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTENHOJO);
INCLUDE_ASM(btlAIScript_AI_CHK_NOTENHOJO2);
INCLUDE_ASM(btlAIScript_AI_CHK_PREV_ATK);
INCLUDE_ASM(btlAIScript_AI_CHK_PREV_WAIT);
INCLUDE_ASM(btlAIScript_AI_CHK_EXTENDEDWAIT);
INCLUDE_ASM(btlAIScript_AI_CHK_ENEMY_ABLEWEAK);
INCLUDE_ASM(btlAIScript_AI_GET_UIDTOID);
INCLUDE_ASM(btlAIScript_AI_GET_ENHP);
INCLUDE_ASM(btlAIScript_AI_CHK_ENALLDOWN);
INCLUDE_ASM(btlAIScript_AI_GET_BOSSDAMAGE);
s64 btlAIScript_AI_CLEAR_BOSSDAMAGE(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    gfw::SmartPointer<btl::Boss> spBoss(ai->m_pPackage->m_spBossBase);
    spBoss.m_p->ResetCompletionFlag();
    return 1;
}
INCLUDE_ASM(btlAIScript_AI_GET_ACTUID);
s64 btlAIScript_AI_SET_VOICE(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    s32 voice = scrGetIntPara(0);
    talk->PlayVoice(voice);
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_GET_UNI_DARK);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_TALK_FLAG);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_STRONG_FLAG);
INCLUDE_ASM(btlAIScript_AI_SET_TALK_ITEM);
INCLUDE_ASM(btlAIScript_AI_SET_TALK_ITEM_RARE);
INCLUDE_ASM(btlAIScript_AI_ACT_DEBUFF);
INCLUDE_ASM(btlAIScript_AI_ACT_UNKNOWN_ATTR);
s64 btlAIScript_AI_GET_TALK_MAJOR(void)
{
    scrGetActiveUserData();
    scrSetIntReturnValue(fldMainGetMajorID());
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_CHK_EXCEPTION);
s64 btlAIScript_AI_CHK_ROUNDUP(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    scrSetIntReturnValue(btlActionIsAllStatusOk(ai->m_pPackage));
    return 1;
}

INCLUDE_ASM(btlAIScript_AI_SET_MSGVAR);
INCLUDE_ASM(btlAIScript_AI_CHK_GUN);
INCLUDE_ASM(btlAIScript_BTL_CHK_ENCOUNTFLAG);
INCLUDE_ASM(btlAIScript_AI_GET_UNI_SKIMMING);
INCLUDE_ASM(btlAIScript_AI_GET_UNI_TALKCONTACT);
INCLUDE_ASM(btlAIScript_AI_SET_FRID_MAXSERIAL);
INCLUDE_ASM(btlAIScript_AI_GET_FRID_MAXSERIAL);
INCLUDE_ASM(btlAIScript_AI_ACT_FIXED);
INCLUDE_ASM(btlAIScript_BTL_TALK_ADDWANTED);
INCLUDE_ASM(btlAIScript_BTL_TALK_PERSONAGET_LOADREQ);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl10TalkLoaderEED1Ev);
INCLUDE_ASM(btlAIScript_BTL_TALK_PERSONAGET_LOADWAIT);
INCLUDE_ASM(btlAIScript_AI_ACT_GUARDORDER);
INCLUDE_ASM(btlAIScript_AI_SET_GUARDORDER);
INCLUDE_ASM(btlAIScript_AI_CANCEL_GUARDORDER);
INCLUDE_ASM(btlAIScript_AI_GET_UNI_ATTACK);
s32 btlAIScript_BTL_CHK_DUNGEONMATCH(void)
{
    bool enabled = gameIsSaveEnabled();
    scrSetIntReturnValue(enabled);
    return 1;
}

INCLUDE_ASM(btlAIScript_BTL_SET_STARTDUNGEONMATCH);
INCLUDE_ASM(btlAIScript_BTL_WAIT_DUNGEONMATCH);
INCLUDE_ASM(btlAIScript_AI_FRID_SUSPEND);
INCLUDE_ASM(btlAIScript_AI_FRID_RESUME);
INCLUDE_ASM(btlAIScript_AI_ENID_SUSPEND);
INCLUDE_ASM(btlAIScript_AI_ENID_RESUME);
INCLUDE_ASM(btlAIScript_AI_CHK_EXCEPT_ENCOUNT);
INCLUDE_ASM(btlAIScript_BTL_TALK_WEATHER_ITEM);
INCLUDE_ASM(btlAIScript_BTL_TALK_CHECK_NO_YOU);
INCLUDE_ASM(btlAIScript_BTL_TALK_NO_YOU);
INCLUDE_ASM(btlAIScript_BTL_TALK_ICON_PLAY);
s32 sortFunc_Name(void *a_pDataA, void *a_pDataB)
{
    u16 enemyId = scrGetIntPara(0);
    u32 messageId = scrGetMessageID();
    char *name = datEnemyGetName(enemyId);
    itfMesMngSetSpeakerName(messageId, (s64)name, 1);
    return 1;
}

s64 btlAIScript_BTL_TALK_GET_SELECTNO(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    gfw::SmartPointer<btl::Gui> spGui(ai->m_pPackage->m_spGui);
    scrSetIntReturnValue(spGui.m_p->GetSelectedNo());
    return 1;
}

INCLUDE_ASM(btlAIScript_BTL_TALK_SET_RESETCAMERA);
INCLUDE_ASM(btlAIScript_BTL_TALK_SET_ASSIST);
s64 btlAIScript_BTL_TALK_GET_YOSHIDACOOP(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    scrSetIntReturnValue(talk->m_Variant);
    return 1;
}

INCLUDE_ASM(btlAIScript_BTL_TALK_CHK_USONAKI);
INCLUDE_ASM(btlAIScript_BTL_CHK_NOTPHYSICAL);
INCLUDE_ASM(btlAIScript_AI_ACT_BADSKILL);
INCLUDE_ASM(btlAIScript_AI_ACT_TECHNICAL);
INCLUDE_ASM(btlAIScript_AI_TAR_HPMAX);
INCLUDE_ASM(btlAIScript_AI_CHK_FMTPINCH);
INCLUDE_ASM(btlAIScript_AI_CHK_ID_ENTARGET);
INCLUDE_ASM(btlAIScript_AI_GET_UID_IDBAD);
INCLUDE_ASM(btlAIScript_AI_GET_UID_IDSUPPORT);
INCLUDE_ASM(btlAIScript_AI_GET_UID_IDNOTBAD);
INCLUDE_ASM(btlAIScript_AI_GET_UID_IDNOTSUPPORT);
INCLUDE_ASM(btlAIScript_BTL_CUTIN_CREATE);
s64 btlAIScript_BTL_CUTIN_SYNC(void)
{
    gfdTask *task = gfdTaskFindByName("btl_persona_cutin");
    s32 isStart = btlPersonaCutInIsStart(task);
    scrSetIntReturnValue(0);
    return isStart & 1;
}

s64 btlAIScript_BTL_CUTIN_START(void)
{
    gfdTask *task = gfdTaskFindByName("btl_persona_cutin");
    btlPersonaCutInSync(task);
    scrSetIntReturnValue(0);
    return 1;
}

s64 btlAIScript_BTL_CUTIN_START_SYNC(void)
{
    gfdTask *task = gfdTaskFindByName("btl_persona_cutin");
    s32 isStarted = btlPersonaCutInFadeoutStarted(task);
    scrSetIntReturnValue(0);
    return isStarted & 1;
}

s32 btlAIScript_BTL_CUTIN_END_SYNC(void)
{
    gfdTask *task = gfdTaskFindByName("btl_persona_cutin");
    bool isEnd = btlCutInIsEnd(task);
    scrSetIntReturnValue(0);
    return isEnd;
}
s64 btlAIScript_BTL_CUTIN_DELETE(void)
{
    gfdTask *task = gfdTaskFindByName("btl_persona_cutin");
    btlCutinTaskSetDelete(task);
    scrSetIntReturnValue(0);
    return 1;
}

s64 btlAIScript_BTL_TALK_EXIST_BLANK(void)
{
    btl::AI *ai = (btl::AI *)scrGetActiveUserData();
    scrSetIntReturnValue(btlPackageHasReinforcementUnit(ai->m_pPackage) & 1);
    return 1;
}

s64 btlAIScript_AI_GET_ENTALK_ITEM(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    scrSetIntReturnValue(talk->m_EnItem);
    return 1;
}
s64 btlAIScript_AI_GET_ENTALK_MONEY(void)
{
    btl::Talk *talk = (btl::Talk *)scrGetActiveUserDataEx(0);
    scrSetIntReturnValue(talk->m_EnMoney);
    return 1;
}
s64 btlAIScript_BTL_TALK_ALLY_SPEAKER(void)
{
    u16 playerId = scrGetIntPara(0);
    u32 messageId = scrGetMessageID();
    char *name = datPlayerGetLastName(playerId);
    itfMesMngSetSpeakerName(messageId, (s64)name, 1);
    return 1;
}

INCLUDE_ASM(btlAIScript_BTL_TALK_REQ_SKILLNAME);
INCLUDE_ASM(btlAIScript_BTL_TALK_REQ_JYOKYO);
INCLUDE_ASM(btlAIScript_AI_ADD_REINFORCEMENT);
INCLUDE_ASM(btlAIScript_AI_ACT_ATTACK_WEAK);
INCLUDE_ASM(btlAIScript_AI_CHK_DEATHMARCH);
INCLUDE_ASM(btlAIScript_AI_CHK_MYUNSTABLE);
INCLUDE_ASM(btlAIScript_AI_CHK_UNSTABLE_UID);
INCLUDE_ASM(btlAIScript_AI_CHK_UNSTABLE);
INCLUDE_ASM(btlAIScript_AI_CHK_UNSTABLE_BAD);
INCLUDE_ASM(btlAIScript_AI_CHK_UNSTABLE_NBAD);
INCLUDE_ASM(btlAIScript_AI_CHK_HOUMA);
INCLUDE_ASM(btlAIScript_AI_GET_BULLET);
INCLUDE_ASM(btlAIScript_AI_CHK_GUN_KILL_EN);
INCLUDE_ASM(btlAIScript_AI_CHK_SP_ATTACK);
INCLUDE_ASM(btlAIScript_AI_ACT_SP_ATTACK);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl10TalkLoaderEED0Ev);
