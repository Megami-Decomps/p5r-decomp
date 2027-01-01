#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { 
/// Size 0x20.
struct CalcEfficacyResult
{
    s16 m_SkillID; ///< 0x0
    u8 m_unk2[2]; ///< 0x2
    s32 m_Cost; ///< 0x4
    u8 m_bMore; ///< 0x8
    u8 m_unk9[7]; ///< 0x9
    void *m_pEmploymentConfig; ///< 0x10
    void *m_pTargetConfig; ///< 0x18
};
}
SIZE_ASSERT(btl::CalcEfficacyResult, 32);
OFFSET_ASSERT(btl::CalcEfficacyResult, m_SkillID, 0);
OFFSET_ASSERT(btl::CalcEfficacyResult, m_unk2, 2);
OFFSET_ASSERT(btl::CalcEfficacyResult, m_Cost, 4);
OFFSET_ASSERT(btl::CalcEfficacyResult, m_bMore, 8);
OFFSET_ASSERT(btl::CalcEfficacyResult, m_unk9, 9);
OFFSET_ASSERT(btl::CalcEfficacyResult, m_pEmploymentConfig, 16);
OFFSET_ASSERT(btl::CalcEfficacyResult, m_pTargetConfig, 24);

namespace btl { namespace boss { 
/// Size 0x80.
class PROSECUTOR : public btl::Boss
{
public:
    u8 unk30[8]; ///< 0x30
    gfw::SmartPointer<btl::CameraSequenceAnimation> m_spCameraAnim; ///< 0x38
    s32 m_CommandPanelLayer; ///< 0x58
    s32 m_Phase; ///< 0x5C
    s8 m_IsEnabled; ///< 0x60
    s8 m_IsDone; ///< 0x61
    s8 m_IsHit; ///< 0x62
    s8 m_IsSkip; ///< 0x63
    s32 m_Timer; ///< 0x64
    s8 m_IsReady; ///< 0x68
    s8 m_IsEvent; ///< 0x69
    s8 m_IsEntered; ///< 0x6A
    s8 m_IsExited; ///< 0x6B
    s32 m_Count; ///< 0x6C
    s8 m_IsStarted; ///< 0x70
    s8 m_IsEnd; ///< 0x71
    s8 m_IsHold; ///< 0x72
    s8 m_IsLock; ///< 0x73
    s8 m_IsCue; ///< 0x74
    u8 m_IsReset; ///< 0x75
    u8 unk76[2]; ///< 0x76
    s32 m_Hits; ///< 0x78
    s32 m_Mode; ///< 0x7C

    virtual ~PROSECUTOR();
    virtual void Initialize(btl::Package *pkg);
    virtual s32 SortOrder(btl::Package *a0);
    virtual void CreateFormationFilename(btl::Package *pkg);
    virtual s32 CreateSkillBEDEffectAndSEFilename(char *a0, char *a1, btl::Package *a2, gfw::SmartPointer<btl::Action> a3, u16 a4);
    virtual s32 IsSwitchToChantSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual void ChangeSkillExtensionAnimation(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual f64 GetSkillShotTiming(btl::Package *a0, gfw::SmartPointer<btl::Action> a1, u16 a2);
    virtual bool GetBossFlag();
    virtual s64 SetRate(btlBossProsecutorRateCtx *a0, f32 a1);
    virtual void Order(btl::Package *pkg, btl::Action *pAction);
    virtual void CalcEfficacy(btl::CalcEfficacyResult *pResult, btl::Package *pkg, btl::Action *pAction);
    virtual s64 vf135();
    virtual s32 Load(btl::Package *pPackage);
    bool IsReady();
    virtual void OnReset();
    void PhaseBeginning(btlBossProsecutorPhaseBegin *a0);
    virtual s32 ActionStandby(btl::Package *a0, btl::Action *a1);
    virtual s32 ActionAIStart(btl::Package *a0, btl::Action *a1);
    void Update(s64 delta, btlBossProsecutorUpdateWork *a1);
    void AdjustEfficacy(btlBossProsecutorPhaseEndParam *a0);
    s64 ActionDispatch(btl::Package *a0, btlBossProsecutorUpdateEnemyWork *a1);
    void ActionPrepare(s64 a0, btlBossProsecutorUpdateWork *a1);
    s64 ActionEndTurn(btl::Package *a0, btlBossProsecutorUpdateActionWork *a1);
    s64 TryActionEndTurn(btl::Package *a0, btlBossProsecutorUpdateTurnWork *a1);
    s64 ApplyStage();
    s64 ActionAIEnd(btlBossProsecutorPhaseCamera *a0);
    virtual void HoldUpResult(btl::Package *a0, u32 a1);
    char IsChangeSkillExtensionAnimation(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1, u16 skillID);
    virtual void CalculateCamera(btl::Package *a0, btl::CameraController *a1, f32 a2);
    s64 UnitUpdateControl();
    void Update(s64 a0, s64 a1, s64 a2, s64 a3, s32 a4);
    void UpdateTrackedPackages(s64 package, btlBossProsecutorOnDamageWork *work);
    s64 PlayInfoSupportCommand(btl::Package *a0, btlBossProsecutorResetWork *a1);
    void CreateCutscene(btlBossProsecutorOnDead *package);
    s64 GetEnemyId(btlBossProsecutorEventUnit *a0);
    s64 PhaseBeginning();
    void Update(btlBossProsecutorEncountInfo *a0);
};
} }
SIZE_ASSERT(btl::boss::PROSECUTOR, 128);
OFFSET_ASSERT(btl::boss::PROSECUTOR, unk30, 48);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_spCameraAnim, 56);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_Phase, 92);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsEnabled, 96);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsDone, 97);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsHit, 98);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsSkip, 99);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_Timer, 100);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsReady, 104);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsEvent, 105);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsEntered, 106);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsExited, 107);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_Count, 108);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsStarted, 112);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsEnd, 113);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsHold, 114);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsLock, 115);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsCue, 116);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_IsReset, 117);
OFFSET_ASSERT(btl::boss::PROSECUTOR, unk76, 118);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_Hits, 120);
OFFSET_ASSERT(btl::boss::PROSECUTOR, m_Mode, 124);

/// Size 0x80.
typedef struct btlBossProsecutorCameraCurveNode_tag
{
    u8 unk0[120]; ///< 0x0
    s64 unk78; ///< 0x78
} btlBossProsecutorCameraCurveNode;
SIZE_ASSERT(btlBossProsecutorCameraCurveNode, 128);
OFFSET_ASSERT(btlBossProsecutorCameraCurveNode, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCameraCurveNode, unk78, 120);

/// Size 0x8.
typedef struct btlBossProsecutorCameraCurve_tag
{
    btlBossProsecutorCameraCurveNode *unk0; ///< 0x0
} btlBossProsecutorCameraCurve;
SIZE_ASSERT(btlBossProsecutorCameraCurve, 8);
OFFSET_ASSERT(btlBossProsecutorCameraCurve, unk0, 0);

/// Size 0x10.
typedef struct btlBossProsecutorCameraKey_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossProsecutorCameraKey;
SIZE_ASSERT(btlBossProsecutorCameraKey, 16);
OFFSET_ASSERT(btlBossProsecutorCameraKey, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCameraKey, unk8, 8);

/// Size 0x30.
typedef struct btlBossProsecutorCameraTrack_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossProsecutorCameraKey *unk20; ///< 0x20
    btlBossProsecutorCameraCurve *unk28; ///< 0x28
} btlBossProsecutorCameraTrack;
SIZE_ASSERT(btlBossProsecutorCameraTrack, 48);
OFFSET_ASSERT(btlBossProsecutorCameraTrack, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCameraTrack, unk20, 32);
OFFSET_ASSERT(btlBossProsecutorCameraTrack, unk28, 40);

/// Size 0x1F8.
typedef struct btlBossProsecutorCamera_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pNode; ///< 0x20
    s64 pCamera; ///< 0x28
    s32 mode; ///< 0x30
    u8 unk34[92]; ///< 0x34
    s64 pCameraOverride; ///< 0x90
    s64 pCameraBase; ///< 0x98
    u8 unka0[16]; ///< 0xA0
    s64 pCameraRef; ///< 0xB0
    s64 pBlend; ///< 0xB8
    u8 unkc0[80]; ///< 0xC0
    s64 pLocal; ///< 0x110
    u8 unk118[216]; ///< 0x118
    f32 time; ///< 0x1F0
    s32 isReady; ///< 0x1F4
} btlBossProsecutorCamera;
SIZE_ASSERT(btlBossProsecutorCamera, 504);
OFFSET_ASSERT(btlBossProsecutorCamera, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCamera, pNode, 32);
OFFSET_ASSERT(btlBossProsecutorCamera, pCamera, 40);
OFFSET_ASSERT(btlBossProsecutorCamera, mode, 48);
OFFSET_ASSERT(btlBossProsecutorCamera, unk34, 52);
OFFSET_ASSERT(btlBossProsecutorCamera, pCameraOverride, 144);
OFFSET_ASSERT(btlBossProsecutorCamera, pCameraBase, 152);
OFFSET_ASSERT(btlBossProsecutorCamera, unka0, 160);
OFFSET_ASSERT(btlBossProsecutorCamera, pCameraRef, 176);
OFFSET_ASSERT(btlBossProsecutorCamera, pBlend, 184);
OFFSET_ASSERT(btlBossProsecutorCamera, unkc0, 192);
OFFSET_ASSERT(btlBossProsecutorCamera, pLocal, 272);
OFFSET_ASSERT(btlBossProsecutorCamera, unk118, 280);
OFFSET_ASSERT(btlBossProsecutorCamera, time, 496);
OFFSET_ASSERT(btlBossProsecutorCamera, isReady, 500);

/// Size 0x2B0.
typedef struct btlBossProsecutorCreateUnitParam_tag
{
    u8 unk0[32]; ///< 0x0
    u8 unitParamTable[648]; ///< 0x20
    s16 unitId; ///< 0x2A8
    u8 unk2aa[6]; ///< 0x2AA
} btlBossProsecutorCreateUnitParam;
SIZE_ASSERT(btlBossProsecutorCreateUnitParam, 688);
OFFSET_ASSERT(btlBossProsecutorCreateUnitParam, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorCreateUnitParam, unitParamTable, 32);
OFFSET_ASSERT(btlBossProsecutorCreateUnitParam, unitId, 680);
OFFSET_ASSERT(btlBossProsecutorCreateUnitParam, unk2aa, 682);

/// Size 0x10.
struct btlBossProsecutorDamageList_t
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
};
SIZE_ASSERT(btlBossProsecutorDamageList_t, 16);
OFFSET_ASSERT(btlBossProsecutorDamageList_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDamageList_t, pHead, 8);

/// Size 0x10.
class btlBossProsecutorDamageNode_t
{
public:
    s64 pUnit; ///< 0x8

    virtual ~btlBossProsecutorDamageNode_t();
};
SIZE_ASSERT(btlBossProsecutorDamageNode_t, 16);
OFFSET_ASSERT(btlBossProsecutorDamageNode_t, pUnit, 8);

/// Size 0x580.
typedef struct btlBossProsecutorDamageSourceData_tag
{
    u8 unk0[552]; ///< 0x0
    s64 damageFn; ///< 0x228
    u8 unk230[840]; ///< 0x230
    s64 unk578; ///< 0x578
} btlBossProsecutorDamageSourceData;
SIZE_ASSERT(btlBossProsecutorDamageSourceData, 1408);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData, damageFn, 552);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData, unk230, 560);
OFFSET_ASSERT(btlBossProsecutorDamageSourceData, unk578, 1400);

/// Size 0x8.
struct btlBossProsecutorDamageSource_t
{
    btlBossProsecutorDamageSourceData *pData; ///< 0x0
};
SIZE_ASSERT(btlBossProsecutorDamageSource_t, 8);
OFFSET_ASSERT(btlBossProsecutorDamageSource_t, pData, 0);

/// Size 0x10.
struct btlBossProsecutorDamageTarget_t
{
    u8 unk0[8]; ///< 0x0
    s64 pUnit; ///< 0x8
};
SIZE_ASSERT(btlBossProsecutorDamageTarget_t, 16);
OFFSET_ASSERT(btlBossProsecutorDamageTarget_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDamageTarget_t, pUnit, 8);

/// Size 0x28.
struct btlBossProsecutorDeadList_t
{
    void *pNext; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossProsecutorDeadNode_t *pHead; ///< 0x20
};
SIZE_ASSERT(btlBossProsecutorDeadList_t, 40);
OFFSET_ASSERT(btlBossProsecutorDeadList_t, pNext, 0);
OFFSET_ASSERT(btlBossProsecutorDeadList_t, unk8, 8);
OFFSET_ASSERT(btlBossProsecutorDeadList_t, pHead, 32);

/// Size 0x10.
struct btlBossProsecutorDeadNode_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(btlBossProsecutorDeadNode_t, 16);
OFFSET_ASSERT(btlBossProsecutorDeadNode_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorDeadNode_t, unk8, 8);

/// Size 0x288.
typedef struct btlBossProsecutorEncountInfo_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
    u8 unk280[4]; ///< 0x280
    s16 resourceId; ///< 0x284
    u8 unk286[2]; ///< 0x286
} btlBossProsecutorEncountInfo;
SIZE_ASSERT(btlBossProsecutorEncountInfo, 648);
OFFSET_ASSERT(btlBossProsecutorEncountInfo, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorEncountInfo, encountId, 636);
OFFSET_ASSERT(btlBossProsecutorEncountInfo, unk280, 640);
OFFSET_ASSERT(btlBossProsecutorEncountInfo, resourceId, 644);
OFFSET_ASSERT(btlBossProsecutorEncountInfo, unk286, 646);

/// Size 0x280.
typedef struct btlBossProsecutorEventUnit_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountId; ///< 0x27C
} btlBossProsecutorEventUnit;
SIZE_ASSERT(btlBossProsecutorEventUnit, 640);
OFFSET_ASSERT(btlBossProsecutorEventUnit, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorEventUnit, encountId, 636);

/// Size 0x80.
class btlBossProsecutorHoldUp
{
public:
    u8 unk8[104]; ///< 0x8
    u8 m_IsHeld; ///< 0x70
    u8 unk71[1]; ///< 0x71
    u8 m_IsDone; ///< 0x72
    u8 unk73[2]; ///< 0x73
    u8 m_IsCancel; ///< 0x75
    u8 unk76[2]; ///< 0x76
    s32 m_holdUpState; ///< 0x78
    u8 unk7c[4]; ///< 0x7C

    virtual ~btlBossProsecutorHoldUp();
};
SIZE_ASSERT(btlBossProsecutorHoldUp, 128);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk8, 8);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_IsHeld, 112);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk71, 113);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_IsDone, 114);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk73, 115);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_IsCancel, 117);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk76, 118);
OFFSET_ASSERT(btlBossProsecutorHoldUp, m_holdUpState, 120);
OFFSET_ASSERT(btlBossProsecutorHoldUp, unk7c, 124);

/// Size 0x80.
typedef struct btlBossProsecutorOnDamageWork_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossProsecutorDamageList_t *pDamageList; ///< 0x28
    btlBossProsecutorDamageNode_t *pDamageNode; ///< 0x30
    u8 unk38[56]; ///< 0x38
    btlBossProsecutorDamageTarget_t *pDamageTarget; ///< 0x70
    btlBossProsecutorDamageSource_t *pDamageSource; ///< 0x78
} btlBossProsecutorOnDamageWork;
SIZE_ASSERT(btlBossProsecutorOnDamageWork, 128);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork, pDamageList, 40);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork, pDamageNode, 48);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork, unk38, 56);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork, pDamageTarget, 112);
OFFSET_ASSERT(btlBossProsecutorOnDamageWork, pDamageSource, 120);

/// Size 0x138.
typedef struct btlBossProsecutorOnDead_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossProsecutorDeadList_t *pDeadList; ///< 0x130
} btlBossProsecutorOnDead;
SIZE_ASSERT(btlBossProsecutorOnDead, 312);
OFFSET_ASSERT(btlBossProsecutorOnDead, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorOnDead, pDeadList, 304);

/// Size 0x138.
typedef struct btlBossProsecutorPhaseBegin_tag
{
    u8 unk0[304]; ///< 0x0
    btlBossProsecutorPhaseEntry *pPhase; ///< 0x130
} btlBossProsecutorPhaseBegin;
SIZE_ASSERT(btlBossProsecutorPhaseBegin, 312);
OFFSET_ASSERT(btlBossProsecutorPhaseBegin, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseBegin, pPhase, 304);

/// Size 0x118.
typedef struct btlBossProsecutorPhaseCamera_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossProsecutorCameraTrack *pPhaseUnit; ///< 0x110
} btlBossProsecutorPhaseCamera;
SIZE_ASSERT(btlBossProsecutorPhaseCamera, 280);
OFFSET_ASSERT(btlBossProsecutorPhaseCamera, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseCamera, pPhaseUnit, 272);

/// Size 0x20.
typedef struct btlBossProsecutorPhaseEndParam_tag
{
    u8 unk0[8]; ///< 0x0
    u8 isPending; ///< 0x8
    u8 unk9[15]; ///< 0x9
    s64 pWork; ///< 0x18
} btlBossProsecutorPhaseEndParam;
SIZE_ASSERT(btlBossProsecutorPhaseEndParam, 32);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam, isPending, 8);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam, unk9, 9);
OFFSET_ASSERT(btlBossProsecutorPhaseEndParam, pWork, 24);

/// Size 0x28.
typedef struct btlBossProsecutorPhaseEntry_tag
{
    u8 unk0[32]; ///< 0x0
    btlBossProsecutorPhaseItem *unk20; ///< 0x20
} btlBossProsecutorPhaseEntry;
SIZE_ASSERT(btlBossProsecutorPhaseEntry, 40);
OFFSET_ASSERT(btlBossProsecutorPhaseEntry, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseEntry, unk20, 32);

/// Size 0x10.
typedef struct btlBossProsecutorPhaseItem_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossProsecutorPhaseItem;
SIZE_ASSERT(btlBossProsecutorPhaseItem, 16);
OFFSET_ASSERT(btlBossProsecutorPhaseItem, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorPhaseItem, unk8, 8);

/// Size 0x28.
typedef struct btlBossProsecutorRateCtx_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pRateState; ///< 0x18
    s64 pRateList; ///< 0x20
} btlBossProsecutorRateCtx;
SIZE_ASSERT(btlBossProsecutorRateCtx, 40);
OFFSET_ASSERT(btlBossProsecutorRateCtx, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorRateCtx, pRateState, 24);
OFFSET_ASSERT(btlBossProsecutorRateCtx, pRateList, 32);

/// Size 0x20.
typedef struct btlBossProsecutorResetWork_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pPhase; ///< 0x18
} btlBossProsecutorResetWork;
SIZE_ASSERT(btlBossProsecutorResetWork, 32);
OFFSET_ASSERT(btlBossProsecutorResetWork, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorResetWork, pPhase, 24);

/// Size 0x88.
typedef struct btlBossProsecutorSpawnUnitCtx_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pCreateWork; ///< 0x78
    s64 pTurnWork; ///< 0x80
} btlBossProsecutorSpawnUnitCtx;
SIZE_ASSERT(btlBossProsecutorSpawnUnitCtx, 136);
OFFSET_ASSERT(btlBossProsecutorSpawnUnitCtx, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorSpawnUnitCtx, pCreateWork, 120);
OFFSET_ASSERT(btlBossProsecutorSpawnUnitCtx, pTurnWork, 128);

/// Size 0x20.
typedef struct btlBossProsecutorTurnEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTurn; ///< 0x10
    s64 pNode; ///< 0x18
} btlBossProsecutorTurnEntry;
SIZE_ASSERT(btlBossProsecutorTurnEntry, 32);
OFFSET_ASSERT(btlBossProsecutorTurnEntry, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorTurnEntry, pTurn, 16);
OFFSET_ASSERT(btlBossProsecutorTurnEntry, pNode, 24);

/// Size 0x38.
typedef struct btlBossProsecutorUpdateActionWork_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pAction; ///< 0x8
    u8 unk10[24]; ///< 0x10
    s64 pList; ///< 0x28
    s64 pHoldUp; ///< 0x30
} btlBossProsecutorUpdateActionWork;
SIZE_ASSERT(btlBossProsecutorUpdateActionWork, 56);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork, pAction, 8);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork, unk10, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork, pList, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateActionWork, pHoldUp, 48);

/// Size 0x1D8.
typedef struct btlBossProsecutorUpdateEnemyWork_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pEnemy; ///< 0x28
    s64 pTarget; ///< 0x30
    u8 unk38[56]; ///< 0x38
    s64 pNode; ///< 0x70
    s64 pActor; ///< 0x78
    u8 unk80[338]; ///< 0x80
    s16 count; ///< 0x1D2
    u8 unk1d4[4]; ///< 0x1D4
} btlBossProsecutorUpdateEnemyWork;
SIZE_ASSERT(btlBossProsecutorUpdateEnemyWork, 472);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, pEnemy, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, pTarget, 48);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, unk38, 56);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, pNode, 112);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, pActor, 120);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, unk80, 128);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, count, 466);
OFFSET_ASSERT(btlBossProsecutorUpdateEnemyWork, unk1d4, 468);

/// Size 0x10.
struct btlBossProsecutorUpdateList_t
{
    u8 unk0[8]; ///< 0x0
    s64 pNode; ///< 0x8
};
SIZE_ASSERT(btlBossProsecutorUpdateList_t, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateList_t, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateList_t, pNode, 8);

/// Size 0x10.
typedef struct btlBossProsecutorUpdateNodeTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossProsecutorUpdateNodeTarget;
SIZE_ASSERT(btlBossProsecutorUpdateNodeTarget, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTarget, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTarget, unk8, 8);

/// Size 0x10.
typedef struct btlBossProsecutorUpdateNodeTiming_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossProsecutorUpdateNodeTiming;
SIZE_ASSERT(btlBossProsecutorUpdateNodeTiming, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTiming, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateNodeTiming, unk8, 8);

/// Size 0x70.
struct btlBossProsecutorUpdateNode_t
{
    s64 pVtbl; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlBossProsecutorUpdateNodeTarget *pTarget; ///< 0x28
    u8 unk30[56]; ///< 0x30
    btlBossProsecutorUpdateNodeTiming *unk68; ///< 0x68
};
SIZE_ASSERT(btlBossProsecutorUpdateNode_t, 112);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, pVtbl, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk8, 8);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk10, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, pTarget, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk30, 48);
OFFSET_ASSERT(btlBossProsecutorUpdateNode_t, unk68, 104);

/// Size 0x10.
typedef struct btlBossProsecutorUpdateTurnWork_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
} btlBossProsecutorUpdateTurnWork;
SIZE_ASSERT(btlBossProsecutorUpdateTurnWork, 16);
OFFSET_ASSERT(btlBossProsecutorUpdateTurnWork, pVtbl, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateTurnWork, pNode, 8);

/// Size 0x38.
typedef struct btlBossProsecutorUpdateWork_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossProsecutorUpdateList_t *pList; ///< 0x28
    btlBossProsecutorUpdateNode_t *pNode; ///< 0x30
} btlBossProsecutorUpdateWork;
SIZE_ASSERT(btlBossProsecutorUpdateWork, 56);
OFFSET_ASSERT(btlBossProsecutorUpdateWork, unk0, 0);
OFFSET_ASSERT(btlBossProsecutorUpdateWork, pList, 40);
OFFSET_ASSERT(btlBossProsecutorUpdateWork, pNode, 48);

extern "C" {
extern s32 btlBossProsecutorEfficacyTable[11] HIDDEN;
extern u32 btlBossProsecutorTable[9] HIDDEN;
extern const char *btlBossProsecutorVtblRef HIDDEN;
}
