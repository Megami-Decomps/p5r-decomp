#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x40.
class btlBossBase : public btl::Boss
{
public:
    s32 m_unk30; ///< 0x30
    f32 m_DamageRate; ///< 0x34
    s32 m_DamageValue; ///< 0x38
    u8 m_bDamagePanelEnabled; ///< 0x3C
    u8 m_unk3d[3]; ///< 0x3D

    virtual ~btlBossBase();
    virtual void Initialize(btl::Package *pkg);
    virtual void OnReset();
    s64 SortOrder(btlBossEncountSet *a0, btlBossUnitList *a1);
    s64 ExecuteActionScript(btl::Package *a0, btl::action::Participate *a1);
    void OnFinalize();
    s64 IsTargetValid(s64 a0, btlAISelectAnchor *a1);
    s64 CheckTargetValid();
    void OnEnd();
    f32 GetRate();
    u32 *ExecuteActionList(btl::Package *a0, btl::action::Participate *a1);
    s64 GetTargetFlagBits(s64 a0, btlBossTargetFlagArg *a1, u32 a2);
    s64 GetFlag();
    s64 GetMode();
    s64 IsEnemyUnit(btlBossEnemyFilterArg *a0);
    s64 GetUnitStatusCode(s64 a0, btlBossTargetStateArg *a1);
    void ApplyDamage(btlBossLast1DeadAction *a0, s64 a1, btl::action::Participate *a2);
    u64 *CreateDamagePanel(btlBossDamagePanelArg *a0);
};
SIZE_ASSERT(btlBossBase, 64);
OFFSET_ASSERT(btlBossBase, m_unk30, 48);
OFFSET_ASSERT(btlBossBase, m_DamageRate, 52);
OFFSET_ASSERT(btlBossBase, m_DamageValue, 56);
OFFSET_ASSERT(btlBossBase, m_bDamagePanelEnabled, 60);
OFFSET_ASSERT(btlBossBase, m_unk3d, 61);

/// Size 0x340.
typedef struct btlBossDamagePanelContext_tag
{
    u8 unk0[272]; ///< 0x0
    btlBossDamagePanelUnit *pUnit; ///< 0x110
    u8 unk118[536]; ///< 0x118
    btlBossDamagePanelTarget *pTargetList; ///< 0x330
    s64 pGui; ///< 0x338
} btlBossDamagePanelContext;
SIZE_ASSERT(btlBossDamagePanelContext, 832);
OFFSET_ASSERT(btlBossDamagePanelContext, unk0, 0);
OFFSET_ASSERT(btlBossDamagePanelContext, pUnit, 272);
OFFSET_ASSERT(btlBossDamagePanelContext, unk118, 280);
OFFSET_ASSERT(btlBossDamagePanelContext, pTargetList, 816);
OFFSET_ASSERT(btlBossDamagePanelContext, pGui, 824);

/// Size 0x10.
typedef struct btlBossDamagePanelNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossDamagePanelNode;
SIZE_ASSERT(btlBossDamagePanelNode, 16);
OFFSET_ASSERT(btlBossDamagePanelNode, pNext, 0);
OFFSET_ASSERT(btlBossDamagePanelNode, pPrev, 8);

/// Size 0x10.
typedef struct btlBossDamagePanelTarget_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossDamagePanelTarget;
SIZE_ASSERT(btlBossDamagePanelTarget, 16);
OFFSET_ASSERT(btlBossDamagePanelTarget, pNext, 0);
OFFSET_ASSERT(btlBossDamagePanelTarget, pPrev, 8);

/// Size 0x28.
typedef struct btlBossDamagePanelUnit_tag
{
    s64 pUnit; ///< 0x0
    u8 unk8[24]; ///< 0x8
    btlBossDamagePanelNode *pNext; ///< 0x20
} btlBossDamagePanelUnit;
SIZE_ASSERT(btlBossDamagePanelUnit, 40);
OFFSET_ASSERT(btlBossDamagePanelUnit, pUnit, 0);
OFFSET_ASSERT(btlBossDamagePanelUnit, unk8, 8);
OFFSET_ASSERT(btlBossDamagePanelUnit, pNext, 32);

/// Size 0x10.
typedef struct btlBossEnemyFilterNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossEnemyFilterNode;
SIZE_ASSERT(btlBossEnemyFilterNode, 16);
OFFSET_ASSERT(btlBossEnemyFilterNode, pNext, 0);
OFFSET_ASSERT(btlBossEnemyFilterNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossEnemyFilterRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossEnemyFilterUnit *pUnit; ///< 0x18
} btlBossEnemyFilterRequest;
SIZE_ASSERT(btlBossEnemyFilterRequest, 32);
OFFSET_ASSERT(btlBossEnemyFilterRequest, unk0, 0);
OFFSET_ASSERT(btlBossEnemyFilterRequest, pUnit, 24);

/// Size 0x30.
typedef struct btlBossEnemyFilterUnit_tag
{
    btlSmartPointerNode *pSmartNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossEnemyFilterNode *pNext; ///< 0x28
} btlBossEnemyFilterUnit;
SIZE_ASSERT(btlBossEnemyFilterUnit, 48);
OFFSET_ASSERT(btlBossEnemyFilterUnit, pSmartNode, 0);
OFFSET_ASSERT(btlBossEnemyFilterUnit, unk8, 8);
OFFSET_ASSERT(btlBossEnemyFilterUnit, pNext, 40);

/// Size 0x20.
typedef struct btlBossLast1DeadAction_tag
{
    s64 pVtbl; ///< 0x0
    s64 pRef; ///< 0x8
    s64 pOwner; ///< 0x10
    s64 pDeadUnit; ///< 0x18
} btlBossLast1DeadAction;
SIZE_ASSERT(btlBossLast1DeadAction, 32);
OFFSET_ASSERT(btlBossLast1DeadAction, pVtbl, 0);
OFFSET_ASSERT(btlBossLast1DeadAction, pRef, 8);
OFFSET_ASSERT(btlBossLast1DeadAction, pOwner, 16);
OFFSET_ASSERT(btlBossLast1DeadAction, pDeadUnit, 24);

/// Size 0x10.
typedef struct btlBossTargetFlagNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTargetFlagNode;
SIZE_ASSERT(btlBossTargetFlagNode, 16);
OFFSET_ASSERT(btlBossTargetFlagNode, pNext, 0);
OFFSET_ASSERT(btlBossTargetFlagNode, pPrev, 8);

/// Size 0x20.
typedef struct btlBossTargetFlagRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetFlagUnit *pUnit; ///< 0x18
} btlBossTargetFlagRequest;
SIZE_ASSERT(btlBossTargetFlagRequest, 32);
OFFSET_ASSERT(btlBossTargetFlagRequest, unk0, 0);
OFFSET_ASSERT(btlBossTargetFlagRequest, pUnit, 24);

/// Size 0x30.
typedef struct btlBossTargetFlagUnit_tag
{
    btlSmartPointerNode *pNode; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossTargetFlagNode *pNext; ///< 0x28
} btlBossTargetFlagUnit;
SIZE_ASSERT(btlBossTargetFlagUnit, 48);
OFFSET_ASSERT(btlBossTargetFlagUnit, pNode, 0);
OFFSET_ASSERT(btlBossTargetFlagUnit, unk8, 8);
OFFSET_ASSERT(btlBossTargetFlagUnit, pNext, 40);

/// Size 0x10.
typedef struct btlBossTargetStateNode_tag
{
    u8 pNext[8]; ///< 0x0
    s64 pPrev; ///< 0x8
} btlBossTargetStateNode;
SIZE_ASSERT(btlBossTargetStateNode, 16);
OFFSET_ASSERT(btlBossTargetStateNode, pNext, 0);
OFFSET_ASSERT(btlBossTargetStateNode, pPrev, 8);

/// Size 0x10.
typedef struct btlBossTargetStateUnitHead_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossTargetStateUnitHead;
SIZE_ASSERT(btlBossTargetStateUnitHead, 16);
OFFSET_ASSERT(btlBossTargetStateUnitHead, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnitHead, unk8, 8);

/// Size 0x34.
typedef struct btlBossTargetStateUnitTail_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlBossTargetStateUnitTail;
SIZE_ASSERT(btlBossTargetStateUnitTail, 52);
OFFSET_ASSERT(btlBossTargetStateUnitTail, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnitTail, unk30, 48);

/// Size 0x60.
typedef struct btlBossTargetStateUnit_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossTargetStateNode *pNext; ///< 0x28
    u8 pUnit[32]; ///< 0x30
    btlBossTargetStateUnitHead *pTargetList; ///< 0x50
    btlBossTargetStateUnitTail *pAction; ///< 0x58
} btlBossTargetStateUnit;
SIZE_ASSERT(btlBossTargetStateUnit, 96);
OFFSET_ASSERT(btlBossTargetStateUnit, unk0, 0);
OFFSET_ASSERT(btlBossTargetStateUnit, pNext, 40);
OFFSET_ASSERT(btlBossTargetStateUnit, pUnit, 48);
OFFSET_ASSERT(btlBossTargetStateUnit, pTargetList, 80);
OFFSET_ASSERT(btlBossTargetStateUnit, pAction, 88);

/// Size 0x20.
typedef struct btlBossUnitStatusRequest_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossTargetStateUnit *pUnit; ///< 0x18
} btlBossUnitStatusRequest;
SIZE_ASSERT(btlBossUnitStatusRequest, 32);
OFFSET_ASSERT(btlBossUnitStatusRequest, unk0, 0);
OFFSET_ASSERT(btlBossUnitStatusRequest, pUnit, 24);
