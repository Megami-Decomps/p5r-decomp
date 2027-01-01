#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0xA8.
class LAST1 : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30
    gfw::SmartPointer<btl::CameraSequenceAnimation> m_spCameraAnim; ///< 0x38
    s32 m_CommandPanelLayer; ///< 0x58
    s16 m_Genus; ///< 0x5C
    u8 m_unk5e[2]; ///< 0x5E
    s32 m_TargetId; ///< 0x60
    s16 m_Counter; ///< 0x64
    s16 m_GenusAlt; ///< 0x66
    s32 m_TargetAltId; ///< 0x68
    s16 m_Step; ///< 0x6C
    s16 m_Kind; ///< 0x6E
    s32 m_Handle; ///< 0x70
    s8 m_isDone; ///< 0x74
    s8 m_Retry; ///< 0x75
    s8 m_Toggle; ///< 0x76
    s8 m_isLoaded; ///< 0x77
    u8 m_unk78[8]; ///< 0x78
    gameSupportMsgAllocator *m_pAllocator; ///< 0x80
    btlSmartPointerNode *m_pAllocNode; ///< 0x88
    void *m_pActor; ///< 0x90
    s8 m_isActive; ///< 0x98
    s8 m_isReady; ///< 0x99
    u8 m_unk9a[6]; ///< 0x9A
    void *m_pPersonaBuf; ///< 0xA0

    virtual ~LAST1();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    virtual bool GetBossFlag();
    virtual s64 GetProgressId(btlBossLast1ProgressPackage *a0);
    virtual s64 GetEnemyScale(btlBossLast0TargetSphere *out, btlBossLast0TargetQuery *query);
    virtual s64 IsPlayerUnitPair(btlBossActionData *a0, btlBossActionData *a1);
    virtual s64 GetCameraBounds(btlBossLast0Bounds *out);
    virtual bool IsPlayerAssistAllowed();
    virtual bool IsAutoTargetAllowed();
    virtual s64 GetDeadAction(btlBossLast1DeadPackage *package, btlBossLast1DeadAction *action);
    virtual bool IsCutinAllowed();
    virtual bool IsFlagUnset(btlActor *a0);
    virtual s32 Load(btl::Package *pPackage);
    bool IsReady();
    virtual s32 ActionPrepare(btl::Package *a0, btl::Action *a1);
    s64 ActionAIStart(btl::Package *a0, btl::CameraController *a1);
    void Update(btlPackageHeadUpdate *a0, btlBossActionContext *a1);
    bool ActionPrepare(btlPackageHeadCheck *a0, btlBossActionData *a1);
    s64 IsReady(btl::Package *a0, btl::CameraController *a1);
    void ActionFinish(btl::Package *x1_0, btl::Order *a1);
    void ActionEndTurn(btl::Package *a0, btlBossActionData *a1);
    s64 TryActionEndTurn();
    void PhaseUpdate(btlPackageHeadBegin *a0);
    bool IsChangeSkillExtensionAnimation(s64 a0, btlActionRefIsChange *a1);
    s64 IsSwitchToChantSkillExtensionAnimation(s64 a0, btlAISelectAnchor *a1);
    void ChangeSkillExtensionAnimation(btlPackageHeadSkillAnim *a0, btlActionRefChange *a1, void *a2);
    void GetSkillShotTiming(btl::Package *a0, btlBossLast1ShotTimingAction *a1, u16 a2);
    bool Start(btlBossLast1CollisionCylinder *pCylinder);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    void UnitUpdateControl(btlBossLast1UnitControlPackage *a0, btlBossLast1UnitControlHandle *a1, f32 a2);
    void UpdateLocation(btlBossLast1LocationPoint *point, s64 vec, btlBossLast1LocationPackage *package, btlBossLast1LocationUnit *unit);
    s64 Hit(s64 a0, btlBossLast1AttackMovableAction *a1);
    s64 GetBlendTime(btlBossLast1BlendUnit *a0, f32 *a1);
    bool IsRecoveryDown(btlBossLast1RecoveryPackage *a0);
    s64 PlayInfoSupportCommand(btlPackageInfoSupport *a0, btlBossLast1InfoSupportAction *a1);
    s64 GetFormationData(btlBossLast1FormationData *a0, s64 a1, s16 a2, u16 a3);
    void CreateCutscene(btlBossLast1CutscenePackage *package);
    bool CreateSkillBEDEffectAndSEFilename(char *pBEDFname, char *pAcbFname, btl::Package *pPackage, void *a5, u16 skillID);
    s64 GetHelperPosition(btlCameraEye *a0, btlBossPyramidVf80Args *a1);
    void IsAttackMovable(btlBoss_PyramidVf112Args *a0, btlBoss_PyramidVf112UnitArgs *a1);
    s64 AffectSkillEfficacy(btlBoss_PyramidVf116Args *a0, btlBoss_PyramidVf116UnitArgs *a1, u32 a2);
    f32 CheckPackage(btl::Package *a0, s64 a1);
    s64 IsResult(f32 *a0, btl::Package *a1, btlBossResultQuery *a2, s32 a3);
    s64 GetEnemyId(btl::Package *package);
};
} }
SIZE_ASSERT(btl::boss::LAST1, 168);
OFFSET_ASSERT(btl::boss::LAST1, unk30, 48);
OFFSET_ASSERT(btl::boss::LAST1, m_spCameraAnim, 56);
OFFSET_ASSERT(btl::boss::LAST1, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::LAST1, m_Genus, 92);
OFFSET_ASSERT(btl::boss::LAST1, m_unk5e, 94);
OFFSET_ASSERT(btl::boss::LAST1, m_TargetId, 96);
OFFSET_ASSERT(btl::boss::LAST1, m_Counter, 100);
OFFSET_ASSERT(btl::boss::LAST1, m_GenusAlt, 102);
OFFSET_ASSERT(btl::boss::LAST1, m_TargetAltId, 104);
OFFSET_ASSERT(btl::boss::LAST1, m_Step, 108);
OFFSET_ASSERT(btl::boss::LAST1, m_Kind, 110);
OFFSET_ASSERT(btl::boss::LAST1, m_Handle, 112);
OFFSET_ASSERT(btl::boss::LAST1, m_isDone, 116);
OFFSET_ASSERT(btl::boss::LAST1, m_Retry, 117);
OFFSET_ASSERT(btl::boss::LAST1, m_Toggle, 118);
OFFSET_ASSERT(btl::boss::LAST1, m_isLoaded, 119);
OFFSET_ASSERT(btl::boss::LAST1, m_unk78, 120);
OFFSET_ASSERT(btl::boss::LAST1, m_pAllocator, 128);
OFFSET_ASSERT(btl::boss::LAST1, m_pAllocNode, 136);
OFFSET_ASSERT(btl::boss::LAST1, m_pActor, 144);
OFFSET_ASSERT(btl::boss::LAST1, m_isActive, 152);
OFFSET_ASSERT(btl::boss::LAST1, m_isReady, 153);
OFFSET_ASSERT(btl::boss::LAST1, m_unk9a, 154);
OFFSET_ASSERT(btl::boss::LAST1, m_pPersonaBuf, 160);

/// Size 0x78.
typedef struct btlActionRefChangeBody_tag
{
    u8 unk0[40]; ///< 0x0
    btlActionRefLinkChange *pLink; ///< 0x28
    void *pUnit; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlActionRefChangeExtra *unk70; ///< 0x70
} btlActionRefChangeBody;
SIZE_ASSERT(btlActionRefChangeBody, 120);
OFFSET_ASSERT(btlActionRefChangeBody, unk0, 0);
OFFSET_ASSERT(btlActionRefChangeBody, pLink, 40);
OFFSET_ASSERT(btlActionRefChangeBody, pUnit, 48);
OFFSET_ASSERT(btlActionRefChangeBody, unk38, 56);
OFFSET_ASSERT(btlActionRefChangeBody, unk70, 112);

/// Size 0x10.
typedef struct btlActionRefChangeExtra_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionRefChangeExtra;
SIZE_ASSERT(btlActionRefChangeExtra, 16);
OFFSET_ASSERT(btlActionRefChangeExtra, unk0, 0);
OFFSET_ASSERT(btlActionRefChangeExtra, unk8, 8);

/// Size 0x20.
typedef struct btlActionRefChange_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionRefChangeBody *pBody; ///< 0x18
} btlActionRefChange;
SIZE_ASSERT(btlActionRefChange, 32);
OFFSET_ASSERT(btlActionRefChange, unk0, 0);
OFFSET_ASSERT(btlActionRefChange, pBody, 24);

/// Size 0x30.
typedef struct btlActionRefIsChangeBody_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlActionRefLinkIsChange *pLink; ///< 0x28
} btlActionRefIsChangeBody;
SIZE_ASSERT(btlActionRefIsChangeBody, 48);
OFFSET_ASSERT(btlActionRefIsChangeBody, pUnit, 0);
OFFSET_ASSERT(btlActionRefIsChangeBody, unk8, 8);
OFFSET_ASSERT(btlActionRefIsChangeBody, pLink, 40);

/// Size 0x20.
typedef struct btlActionRefIsChange_tag
{
    u8 unk0[24]; ///< 0x0
    btlActionRefIsChangeBody *pBody; ///< 0x18
} btlActionRefIsChange;
SIZE_ASSERT(btlActionRefIsChange, 32);
OFFSET_ASSERT(btlActionRefIsChange, unk0, 0);
OFFSET_ASSERT(btlActionRefIsChange, pBody, 24);

/// Size 0x10.
typedef struct btlActionRefLinkChange_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionRefLinkChange;
SIZE_ASSERT(btlActionRefLinkChange, 16);
OFFSET_ASSERT(btlActionRefLinkChange, unk0, 0);
OFFSET_ASSERT(btlActionRefLinkChange, unk8, 8);

/// Size 0x10.
typedef struct btlActionRefLinkIsChange_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlActionRefLinkIsChange;
SIZE_ASSERT(btlActionRefLinkIsChange, 16);
OFFSET_ASSERT(btlActionRefLinkIsChange, unk0, 0);
OFFSET_ASSERT(btlActionRefLinkIsChange, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast1AttackMovableAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast1AttackMovableData *pData; ///< 0x18
} btlBossLast1AttackMovableAction;
SIZE_ASSERT(btlBossLast1AttackMovableAction, 32);
OFFSET_ASSERT(btlBossLast1AttackMovableAction, unk0, 0);
OFFSET_ASSERT(btlBossLast1AttackMovableAction, pData, 24);

/// Size 0x30.
typedef struct btlBossLast1AttackMovableData_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossLast1AttackMovableLink *pLink; ///< 0x28
} btlBossLast1AttackMovableData;
SIZE_ASSERT(btlBossLast1AttackMovableData, 48);
OFFSET_ASSERT(btlBossLast1AttackMovableData, pSmartNode, 0);
OFFSET_ASSERT(btlBossLast1AttackMovableData, unk8, 8);
OFFSET_ASSERT(btlBossLast1AttackMovableData, pLink, 40);

/// Size 0x10.
typedef struct btlBossLast1AttackMovableLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLast1AttackMovableLink;
SIZE_ASSERT(btlBossLast1AttackMovableLink, 16);
OFFSET_ASSERT(btlBossLast1AttackMovableLink, unk0, 0);
OFFSET_ASSERT(btlBossLast1AttackMovableLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossLast1BlendLink_tag
{
    s64 field_0; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLast1BlendLink;
SIZE_ASSERT(btlBossLast1BlendLink, 16);
OFFSET_ASSERT(btlBossLast1BlendLink, field_0, 0);
OFFSET_ASSERT(btlBossLast1BlendLink, pNext, 8);

/// Size 0xE8.
typedef struct btlBossLast1BlendUnit_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pBlendList; ///< 0xC8
    s64 unkd0; ///< 0xD0
    btlBossLast1BlendLink *pBlendLink; ///< 0xD8
    s64 pBlendTarget; ///< 0xE0
} btlBossLast1BlendUnit;
SIZE_ASSERT(btlBossLast1BlendUnit, 232);
OFFSET_ASSERT(btlBossLast1BlendUnit, unk0, 0);
OFFSET_ASSERT(btlBossLast1BlendUnit, pBlendList, 200);
OFFSET_ASSERT(btlBossLast1BlendUnit, unkd0, 208);
OFFSET_ASSERT(btlBossLast1BlendUnit, pBlendLink, 216);
OFFSET_ASSERT(btlBossLast1BlendUnit, pBlendTarget, 224);

/// Size 0xA8.
typedef struct btlBossLast1CollisionCylinder_tag
{
    u8 unk0[8]; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[128]; ///< 0x10
    s32 centerX; ///< 0x90
    s32 centerY; ///< 0x94
    s32 centerZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    s64 radiusHeight; ///< 0xA0
} btlBossLast1CollisionCylinder;
SIZE_ASSERT(btlBossLast1CollisionCylinder, 168);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, unk0, 0);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, pUnit, 8);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, unk10, 16);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, centerX, 144);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, centerY, 148);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, centerZ, 152);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, unk9c, 156);
OFFSET_ASSERT(btlBossLast1CollisionCylinder, radiusHeight, 160);

/// Size 0x10.
typedef struct btlBossLast1CutsceneLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast1CutsceneLink;
SIZE_ASSERT(btlBossLast1CutsceneLink, 16);
OFFSET_ASSERT(btlBossLast1CutsceneLink, unk0, 0);
OFFSET_ASSERT(btlBossLast1CutsceneLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossLast1CutsceneNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossLast1CutsceneLink *pLink; ///< 0x20
} btlBossLast1CutsceneNode;
SIZE_ASSERT(btlBossLast1CutsceneNode, 40);
OFFSET_ASSERT(btlBossLast1CutsceneNode, pNext, 0);
OFFSET_ASSERT(btlBossLast1CutsceneNode, unk8, 8);
OFFSET_ASSERT(btlBossLast1CutsceneNode, pLink, 32);

/// Size 0x138.
typedef struct btlBossLast1CutscenePackage_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
    u8 unk10[288]; ///< 0x10
    btlBossLast1CutsceneNode *pUnitList; ///< 0x130
} btlBossLast1CutscenePackage;
SIZE_ASSERT(btlBossLast1CutscenePackage, 312);
OFFSET_ASSERT(btlBossLast1CutscenePackage, unk0, 0);
OFFSET_ASSERT(btlBossLast1CutscenePackage, state, 12);
OFFSET_ASSERT(btlBossLast1CutscenePackage, unk10, 16);
OFFSET_ASSERT(btlBossLast1CutscenePackage, pUnitList, 304);

/// Size 0x138.
typedef struct btlBossLast1DeadPackage_tag
{
    u8 unk0[304]; ///< 0x0
    s64 pUnitList; ///< 0x130
} btlBossLast1DeadPackage;
SIZE_ASSERT(btlBossLast1DeadPackage, 312);
OFFSET_ASSERT(btlBossLast1DeadPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast1DeadPackage, pUnitList, 304);

/// Size 0x20.
typedef struct btlBossLast1InfoSupportAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast1InfoSupportData *pData; ///< 0x18
} btlBossLast1InfoSupportAction;
SIZE_ASSERT(btlBossLast1InfoSupportAction, 32);
OFFSET_ASSERT(btlBossLast1InfoSupportAction, unk0, 0);
OFFSET_ASSERT(btlBossLast1InfoSupportAction, pData, 24);

/// Size 0x30.
typedef struct btlBossLast1InfoSupportData_tag
{
    btl::InfoSupport *pInfoSupport; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossLast1InfoSupportLink *pLink; ///< 0x28
} btlBossLast1InfoSupportData;
SIZE_ASSERT(btlBossLast1InfoSupportData, 48);
OFFSET_ASSERT(btlBossLast1InfoSupportData, pInfoSupport, 0);
OFFSET_ASSERT(btlBossLast1InfoSupportData, unk8, 8);
OFFSET_ASSERT(btlBossLast1InfoSupportData, pLink, 40);

/// Size 0x10.
typedef struct btlBossLast1InfoSupportLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLast1InfoSupportLink;
SIZE_ASSERT(btlBossLast1InfoSupportLink, 16);
OFFSET_ASSERT(btlBossLast1InfoSupportLink, unk0, 0);
OFFSET_ASSERT(btlBossLast1InfoSupportLink, pNext, 8);

/// Size 0x10.
typedef struct btlBossLast1LocationLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pMatrix; ///< 0x8
} btlBossLast1LocationLink;
SIZE_ASSERT(btlBossLast1LocationLink, 16);
OFFSET_ASSERT(btlBossLast1LocationLink, unk0, 0);
OFFSET_ASSERT(btlBossLast1LocationLink, pMatrix, 8);

/// Size 0x280.
typedef struct btlBossLast1LocationPackage_tag
{
    u8 unk0[636]; ///< 0x0
    s32 battleId; ///< 0x27C
} btlBossLast1LocationPackage;
SIZE_ASSERT(btlBossLast1LocationPackage, 640);
OFFSET_ASSERT(btlBossLast1LocationPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast1LocationPackage, battleId, 636);

/// Size 0xC.
typedef struct btlBossLast1LocationPoint_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
} btlBossLast1LocationPoint;
SIZE_ASSERT(btlBossLast1LocationPoint, 12);
OFFSET_ASSERT(btlBossLast1LocationPoint, posX, 0);
OFFSET_ASSERT(btlBossLast1LocationPoint, posY, 4);
OFFSET_ASSERT(btlBossLast1LocationPoint, posZ, 8);

/// Size 0xD0.
typedef struct btlBossLast1LocationUnit_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossLast1LocationLink *pLink; ///< 0x28
    s64 pActor; ///< 0x30
    u8 unk38[136]; ///< 0x38
    s32 posX; ///< 0xC0
    s32 posY; ///< 0xC4
    s32 posZ; ///< 0xC8
    u8 pad_cc[4]; ///< 0xCC
} btlBossLast1LocationUnit;
SIZE_ASSERT(btlBossLast1LocationUnit, 208);
OFFSET_ASSERT(btlBossLast1LocationUnit, unk0, 0);
OFFSET_ASSERT(btlBossLast1LocationUnit, pUnit, 8);
OFFSET_ASSERT(btlBossLast1LocationUnit, unk10, 16);
OFFSET_ASSERT(btlBossLast1LocationUnit, pLink, 40);
OFFSET_ASSERT(btlBossLast1LocationUnit, pActor, 48);
OFFSET_ASSERT(btlBossLast1LocationUnit, unk38, 56);
OFFSET_ASSERT(btlBossLast1LocationUnit, posX, 192);
OFFSET_ASSERT(btlBossLast1LocationUnit, posY, 196);
OFFSET_ASSERT(btlBossLast1LocationUnit, posZ, 200);

/// Size 0x28.
typedef struct btlBossLast1ProgressArgs_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossLast1ProgressParams *unk20; ///< 0x20
} btlBossLast1ProgressArgs;
SIZE_ASSERT(btlBossLast1ProgressArgs, 40);
OFFSET_ASSERT(btlBossLast1ProgressArgs, unk0, 0);
OFFSET_ASSERT(btlBossLast1ProgressArgs, unk20, 32);

/// Size 0x138.
typedef struct btlBossLast1ProgressPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossLast1ProgressArgs *pUnitList; ///< 0x130
} btlBossLast1ProgressPackage;
SIZE_ASSERT(btlBossLast1ProgressPackage, 312);
OFFSET_ASSERT(btlBossLast1ProgressPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast1ProgressPackage, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossLast1ProgressParams_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast1ProgressParams;
SIZE_ASSERT(btlBossLast1ProgressParams, 16);
OFFSET_ASSERT(btlBossLast1ProgressParams, unk0, 0);
OFFSET_ASSERT(btlBossLast1ProgressParams, unk8, 8);

/// Size 0x280.
typedef struct btlBossLast1RecoveryPackage_tag
{
    u8 unk0[636]; ///< 0x0
    s32 battleId; ///< 0x27C
} btlBossLast1RecoveryPackage;
SIZE_ASSERT(btlBossLast1RecoveryPackage, 640);
OFFSET_ASSERT(btlBossLast1RecoveryPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast1RecoveryPackage, battleId, 636);

/// Size 0x20.
typedef struct btlBossLast1ShotTimingAction_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast1ShotTimingData *pData; ///< 0x18
} btlBossLast1ShotTimingAction;
SIZE_ASSERT(btlBossLast1ShotTimingAction, 32);
OFFSET_ASSERT(btlBossLast1ShotTimingAction, unk0, 0);
OFFSET_ASSERT(btlBossLast1ShotTimingAction, pData, 24);

/// Size 0x30.
typedef struct btlBossLast1ShotTimingData_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossLast1ShotTimingLink *pLink; ///< 0x28
} btlBossLast1ShotTimingData;
SIZE_ASSERT(btlBossLast1ShotTimingData, 48);
OFFSET_ASSERT(btlBossLast1ShotTimingData, pNode, 0);
OFFSET_ASSERT(btlBossLast1ShotTimingData, unk8, 8);
OFFSET_ASSERT(btlBossLast1ShotTimingData, pLink, 40);

/// Size 0x10.
typedef struct btlBossLast1ShotTimingLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast1ShotTimingLink;
SIZE_ASSERT(btlBossLast1ShotTimingLink, 16);
OFFSET_ASSERT(btlBossLast1ShotTimingLink, unk0, 0);
OFFSET_ASSERT(btlBossLast1ShotTimingLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossLast1UnitControlHandle_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossLast1UnitControlUnit *pUnit; ///< 0x18
} btlBossLast1UnitControlHandle;
SIZE_ASSERT(btlBossLast1UnitControlHandle, 32);
OFFSET_ASSERT(btlBossLast1UnitControlHandle, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlHandle, pUnit, 24);

/// Size 0x10.
typedef struct btlBossLast1UnitControlLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossLast1UnitControlLink;
SIZE_ASSERT(btlBossLast1UnitControlLink, 16);
OFFSET_ASSERT(btlBossLast1UnitControlLink, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlLink, unk8, 8);

/// Size 0x28.
typedef struct btlBossLast1UnitControlNode_tag
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossLast1UnitControlLink *pLink; ///< 0x20
} btlBossLast1UnitControlNode;
SIZE_ASSERT(btlBossLast1UnitControlNode, 40);
OFFSET_ASSERT(btlBossLast1UnitControlNode, pNext, 0);
OFFSET_ASSERT(btlBossLast1UnitControlNode, unk8, 8);
OFFSET_ASSERT(btlBossLast1UnitControlNode, pLink, 32);

/// Size 0x138.
typedef struct btlBossLast1UnitControlPackage_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossLast1UnitControlNode *pUnitList; ///< 0x130
} btlBossLast1UnitControlPackage;
SIZE_ASSERT(btlBossLast1UnitControlPackage, 312);
OFFSET_ASSERT(btlBossLast1UnitControlPackage, unk0, 0);
OFFSET_ASSERT(btlBossLast1UnitControlPackage, pUnitList, 304);

/// Size 0x10.
typedef struct btlBossLast1UnitControlUnit_tag
{
    void *pNext; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossLast1UnitControlUnit;
SIZE_ASSERT(btlBossLast1UnitControlUnit, 16);
OFFSET_ASSERT(btlBossLast1UnitControlUnit, pNext, 0);
OFFSET_ASSERT(btlBossLast1UnitControlUnit, pUnit, 8);

/// Size 0x98.
typedef struct btlBossLastOneSmartPointerOwner_tag
{
    s64 pVtbl; ///< 0x0
    s64 pLinkHead; ///< 0x8
    s64 pLinkPrev; ///< 0x10
    s64 pNode; ///< 0x18
    s64 pNodeNext; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pOwnerHead; ///< 0x38
    s64 pOwnerPrev; ///< 0x40
    s64 pOwnerNode; ///< 0x48
    s64 pOwnerNext; ///< 0x50
    u8 unk58[32]; ///< 0x58
    s64 pAltHead; ///< 0x78
    s64 pAltPrev; ///< 0x80
    s64 pAltNode; ///< 0x88
    s64 pAltNext; ///< 0x90
} btlBossLastOneSmartPointerOwner;
SIZE_ASSERT(btlBossLastOneSmartPointerOwner, 152);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pVtbl, 0);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pLinkHead, 8);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pLinkPrev, 16);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pNode, 24);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pNodeNext, 32);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, unk28, 40);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pOwnerHead, 56);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pOwnerPrev, 64);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pOwnerNode, 72);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pOwnerNext, 80);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, unk58, 88);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pAltHead, 120);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pAltPrev, 128);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pAltNode, 136);
OFFSET_ASSERT(btlBossLastOneSmartPointerOwner, pAltNext, 144);

/// Size 0x280.
typedef struct btlBossPyramidVf112Args_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlBossPyramidVf112Args;
SIZE_ASSERT(btlBossPyramidVf112Args, 640);
OFFSET_ASSERT(btlBossPyramidVf112Args, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112Args, state, 636);

/// Size 0x10.
typedef struct btlBossPyramidVf112ParamsLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossPyramidVf112ParamsLink;
SIZE_ASSERT(btlBossPyramidVf112ParamsLink, 16);
OFFSET_ASSERT(btlBossPyramidVf112ParamsLink, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112ParamsLink, unk8, 8);

/// Size 0x70.
typedef struct btlBossPyramidVf112Params_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pVisual; ///< 0x8
    u8 unk10[88]; ///< 0x10
    btlBossPyramidVf112ParamsLink *unk68; ///< 0x68
} btlBossPyramidVf112Params;
SIZE_ASSERT(btlBossPyramidVf112Params, 112);
OFFSET_ASSERT(btlBossPyramidVf112Params, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112Params, pVisual, 8);
OFFSET_ASSERT(btlBossPyramidVf112Params, unk10, 16);
OFFSET_ASSERT(btlBossPyramidVf112Params, unk68, 104);

/// Size 0x20.
typedef struct btlBossPyramidVf112UnitArgs_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossPyramidVf112Params *pParams; ///< 0x18
} btlBossPyramidVf112UnitArgs;
SIZE_ASSERT(btlBossPyramidVf112UnitArgs, 32);
OFFSET_ASSERT(btlBossPyramidVf112UnitArgs, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf112UnitArgs, pParams, 24);

/// Size 0x280.
typedef struct btlBossPyramidVf116Args_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlBossPyramidVf116Args;
SIZE_ASSERT(btlBossPyramidVf116Args, 640);
OFFSET_ASSERT(btlBossPyramidVf116Args, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf116Args, state, 636);

/// Size 0x10.
typedef struct btlBossPyramidVf116Params_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossPyramidVf116Params;
SIZE_ASSERT(btlBossPyramidVf116Params, 16);
OFFSET_ASSERT(btlBossPyramidVf116Params, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf116Params, pUnit, 8);

/// Size 0x20.
typedef struct btlBossPyramidVf116UnitArgs_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossPyramidVf116Params *pParams; ///< 0x18
} btlBossPyramidVf116UnitArgs;
SIZE_ASSERT(btlBossPyramidVf116UnitArgs, 32);
OFFSET_ASSERT(btlBossPyramidVf116UnitArgs, unk0, 0);
OFFSET_ASSERT(btlBossPyramidVf116UnitArgs, pParams, 24);

/// Size 0x280.
typedef struct btlBossResultPackage_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountType; ///< 0x27C
} btlBossResultPackage;
SIZE_ASSERT(btlBossResultPackage, 640);
OFFSET_ASSERT(btlBossResultPackage, unk0, 0);
OFFSET_ASSERT(btlBossResultPackage, encountType, 636);

/// Size 0x20.
typedef struct btlBossResultQuery_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossResultUnitHolder *pHolder; ///< 0x18
} btlBossResultQuery;
SIZE_ASSERT(btlBossResultQuery, 32);
OFFSET_ASSERT(btlBossResultQuery, unk0, 0);
OFFSET_ASSERT(btlBossResultQuery, pHolder, 24);

/// Size 0x10.
typedef struct btlBossResultUnitHolder_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
} btlBossResultUnitHolder;
SIZE_ASSERT(btlBossResultUnitHolder, 16);
OFFSET_ASSERT(btlBossResultUnitHolder, unk0, 0);
OFFSET_ASSERT(btlBossResultUnitHolder, pUnit, 8);

/// Size 0x20.
typedef struct btlBossVictoryQuery_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pUnitRef; ///< 0x18
} btlBossVictoryQuery;
SIZE_ASSERT(btlBossVictoryQuery, 32);
OFFSET_ASSERT(btlBossVictoryQuery, unk0, 0);
OFFSET_ASSERT(btlBossVictoryQuery, pUnitRef, 24);

/// Size 0x10.
typedef struct btlCameraEye_tag
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 z; ///< 0x8
    f32 pad; ///< 0xC
} btlCameraEye;
SIZE_ASSERT(btlCameraEye, 16);
OFFSET_ASSERT(btlCameraEye, x, 0);
OFFSET_ASSERT(btlCameraEye, y, 4);
OFFSET_ASSERT(btlCameraEye, z, 8);
OFFSET_ASSERT(btlCameraEye, pad, 12);

/// Size 0x280.
typedef struct btlPackageHeadAttack_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlPackageHeadAttack;
SIZE_ASSERT(btlPackageHeadAttack, 640);
OFFSET_ASSERT(btlPackageHeadAttack, unk0, 0);
OFFSET_ASSERT(btlPackageHeadAttack, state, 636);

/// Size 0x138.
typedef struct btlPackageHeadBegin_tag
{
    u8 unk0[24]; ///< 0x0
    btlSmartPointerNode *pSmartPtr; ///< 0x18
    gfw::Node *pNode; ///< 0x20
    u8 unk28[264]; ///< 0x28
    btlPackageHeadEntry *pEntry; ///< 0x130
} btlPackageHeadBegin;
SIZE_ASSERT(btlPackageHeadBegin, 312);
OFFSET_ASSERT(btlPackageHeadBegin, unk0, 0);
OFFSET_ASSERT(btlPackageHeadBegin, pSmartPtr, 24);
OFFSET_ASSERT(btlPackageHeadBegin, pNode, 32);
OFFSET_ASSERT(btlPackageHeadBegin, unk28, 40);
OFFSET_ASSERT(btlPackageHeadBegin, pEntry, 304);

/// Size 0x280.
typedef struct btlPackageHeadCheck_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlPackageHeadCheck;
SIZE_ASSERT(btlPackageHeadCheck, 640);
OFFSET_ASSERT(btlPackageHeadCheck, unk0, 0);
OFFSET_ASSERT(btlPackageHeadCheck, state, 636);

/// Size 0x28.
typedef struct btlPackageHeadEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageHeadLink *unk20; ///< 0x20
} btlPackageHeadEntry;
SIZE_ASSERT(btlPackageHeadEntry, 40);
OFFSET_ASSERT(btlPackageHeadEntry, unk0, 0);
OFFSET_ASSERT(btlPackageHeadEntry, unk20, 32);

/// Size 0x10.
typedef struct btlPackageHeadLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageHeadLink;
SIZE_ASSERT(btlPackageHeadLink, 16);
OFFSET_ASSERT(btlPackageHeadLink, unk0, 0);
OFFSET_ASSERT(btlPackageHeadLink, unk8, 8);

/// Size 0x138.
typedef struct btlPackageHeadSkillAnim_tag
{
    u8 unk0[304]; ///< 0x0
    btlPackageHeadSkillEntry *pEntry; ///< 0x130
} btlPackageHeadSkillAnim;
SIZE_ASSERT(btlPackageHeadSkillAnim, 312);
OFFSET_ASSERT(btlPackageHeadSkillAnim, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillAnim, pEntry, 304);

/// Size 0x68.
typedef struct btlPackageHeadSkillChainNode_tag
{
    u8 unk0[96]; ///< 0x0
    s64 unk60; ///< 0x60
} btlPackageHeadSkillChainNode;
SIZE_ASSERT(btlPackageHeadSkillChainNode, 104);
OFFSET_ASSERT(btlPackageHeadSkillChainNode, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillChainNode, unk60, 96);

/// Size 0x8.
typedef struct btlPackageHeadSkillChain_tag
{
    btlPackageHeadSkillChainNode *unk0; ///< 0x0
} btlPackageHeadSkillChain;
SIZE_ASSERT(btlPackageHeadSkillChain, 8);
OFFSET_ASSERT(btlPackageHeadSkillChain, unk0, 0);

/// Size 0x30.
typedef struct btlPackageHeadSkillEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlPackageHeadSkillLink *unk20; ///< 0x20
    btlPackageHeadSkillChain *unk28; ///< 0x28
} btlPackageHeadSkillEntry;
SIZE_ASSERT(btlPackageHeadSkillEntry, 48);
OFFSET_ASSERT(btlPackageHeadSkillEntry, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillEntry, unk20, 32);
OFFSET_ASSERT(btlPackageHeadSkillEntry, unk28, 40);

/// Size 0x10.
typedef struct btlPackageHeadSkillLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlPackageHeadSkillLink;
SIZE_ASSERT(btlPackageHeadSkillLink, 16);
OFFSET_ASSERT(btlPackageHeadSkillLink, unk0, 0);
OFFSET_ASSERT(btlPackageHeadSkillLink, unk8, 8);

/// Size 0x280.
typedef struct btlPackageHeadUpdate_tag
{
    u8 unk0[636]; ///< 0x0
    s32 state; ///< 0x27C
} btlPackageHeadUpdate;
SIZE_ASSERT(btlPackageHeadUpdate, 640);
OFFSET_ASSERT(btlPackageHeadUpdate, unk0, 0);
OFFSET_ASSERT(btlPackageHeadUpdate, state, 636);

extern "C" {
bool btlCheckEnemyDown(s64 a0, btl::Package *a1);
extern u32 BTL_BOSS_LAST1_CYLINDER_CENTER_Y[4] HIDDEN;
extern datCameraAnimationTable btlBossLast1CameraAnimTable HIDDEN;
extern const char *btlBossLast1VtblRef HIDDEN;
}
