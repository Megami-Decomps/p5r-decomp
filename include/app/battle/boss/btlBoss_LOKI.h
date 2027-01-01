#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace boss { 
/// Size 0x130.
class LOKI : public btl::Boss
{
public:
    u8 pad_30[8]; ///< 0x30
    s64 m_spLink; ///< 0x38
    s64 m_pSmartNode; ///< 0x40
    btlBossCameraTrackNode *m_pTrackNode; ///< 0x48
    s64 m_pCamera; ///< 0x50
    s32 m_CommandPanelLayer; ///< 0x58
    s8 m_isActive; ///< 0x5C
    s8 m_isLooping; ///< 0x5D
    u8 m_unk5e[2]; ///< 0x5E
    f32 m_Timer; ///< 0x60
    f32 m_Speed; ///< 0x64
    s64 m_LoopEffect; ///< 0x68
    s64 m_unk70; ///< 0x70
    btlBossLoopEffectNode *m_pLoopNode; ///< 0x78
    s64 m_pEffect; ///< 0x80
    s64 m_LoopBEffect; ///< 0x88
    s64 m_unk90; ///< 0x90
    btlBossLoopEffectNodeB *m_pLoopNodeB; ///< 0x98
    s64 m_pEffectLoopB; ///< 0xA0
    gfw::SmartPointer<gfw::Effect> m_spStartEffect; ///< 0xA8
    gfw::SmartPointer<gfw::Effect> m_spPermEffect; ///< 0xC8
    gfw::SmartPointer<gfw::Effect> m_spLoopKEffect; ///< 0xE8
    s64 m_LoopKOutEffect; ///< 0x108
    btlBossBANKObjectLink *m_unk110; ///< 0x110
    btlBossTrackNodeAlt *m_pTrackNodeAlt; ///< 0x118
    s64 m_pEffectTail; ///< 0x120
    s64 m_pTexture; ///< 0x128

    virtual ~LOKI();
    virtual void Initialize(btl::Package *pkg);
    virtual void CreateFormationFilename(btl::Package *pkg);
    virtual gfw::SmartPointer<gfw::Effect> GetLoopEffectList(btlBossActionData *a0, u64 *a1);
    virtual gfw::SmartPointer<gfw::Effect> GetLoopEffectListB(btlBossActionData *a0, u64 *a1);
    virtual s32 Load(btl::Package *pPackage);
    bool IsReady();
    s64 SortOrder(btl::Package *a0, btlBossUnitList *a1);
    void PhaseBeginning();
    void ActionPrepare(s64 a0, btlBossActionData *a1);
    s64 ActionAIStart(btl::Package *a0, btlBossActionData *a1);
    void ActionEndTurn(btl::Package *a0);
    s64 TryActionEndTurn();
    s64 IsChangeSkillExtensionAnimation();
    s64 IsMainUnit(btlBossMainUnitQuery *a0);
    s64 ConsumeMainUnitFlag(btlBossMainUnitFlagQuery *a0);
    s64 GetUnitReplaceId(s64 a0, btlBossReplaceIdQuery *a1);
    s64 GetFormationData(void *a0, s64 a1, s16 a2, u16 a3);
    s64 PlayInfoSupportCommand(btl::Package *a0, btlBossInfoSupportQuery *a1);
};
} }
SIZE_ASSERT(btl::boss::LOKI, 304);
OFFSET_ASSERT(btl::boss::LOKI, m_spLink, 56);
OFFSET_ASSERT(btl::boss::LOKI, m_pSmartNode, 64);
OFFSET_ASSERT(btl::boss::LOKI, m_pTrackNode, 72);
OFFSET_ASSERT(btl::boss::LOKI, m_pCamera, 80);
OFFSET_ASSERT(btl::boss::LOKI, m_CommandPanelLayer, 88);
OFFSET_ASSERT(btl::boss::LOKI, m_isActive, 92);
OFFSET_ASSERT(btl::boss::LOKI, m_isLooping, 93);
OFFSET_ASSERT(btl::boss::LOKI, m_unk5e, 94);
OFFSET_ASSERT(btl::boss::LOKI, m_Timer, 96);
OFFSET_ASSERT(btl::boss::LOKI, m_Speed, 100);
OFFSET_ASSERT(btl::boss::LOKI, m_LoopEffect, 104);
OFFSET_ASSERT(btl::boss::LOKI, m_unk70, 112);
OFFSET_ASSERT(btl::boss::LOKI, m_pLoopNode, 120);
OFFSET_ASSERT(btl::boss::LOKI, m_pEffect, 128);
OFFSET_ASSERT(btl::boss::LOKI, m_LoopBEffect, 136);
OFFSET_ASSERT(btl::boss::LOKI, m_unk90, 144);
OFFSET_ASSERT(btl::boss::LOKI, m_pLoopNodeB, 152);
OFFSET_ASSERT(btl::boss::LOKI, m_pEffectLoopB, 160);
OFFSET_ASSERT(btl::boss::LOKI, m_spStartEffect, 168);
OFFSET_ASSERT(btl::boss::LOKI, m_spPermEffect, 200);
OFFSET_ASSERT(btl::boss::LOKI, m_spLoopKEffect, 232);
OFFSET_ASSERT(btl::boss::LOKI, m_LoopKOutEffect, 264);
OFFSET_ASSERT(btl::boss::LOKI, m_unk110, 272);
OFFSET_ASSERT(btl::boss::LOKI, m_pTrackNodeAlt, 280);
OFFSET_ASSERT(btl::boss::LOKI, m_pEffectTail, 288);
OFFSET_ASSERT(btl::boss::LOKI, m_pTexture, 296);

/// Size 0x278.
typedef struct btlActorFlags_tag
{
    u8 body[628]; ///< 0x0
    s32 flags; ///< 0x274
} btlActorFlags;
SIZE_ASSERT(btlActorFlags, 632);
OFFSET_ASSERT(btlActorFlags, body, 0);
OFFSET_ASSERT(btlActorFlags, flags, 628);

/// Size 0x38.
typedef struct btlBossActionData_tag
{
    u8 unk0[8]; ///< 0x0
    s64 field_8; ///< 0x8
    u8 unk10[8]; ///< 0x10
    gfw::SmartPointer<btl::Unit> m_spUnit; ///< 0x18
} btlBossActionData;
SIZE_ASSERT(btlBossActionData, 56);
OFFSET_ASSERT(btlBossActionData, unk0, 0);
OFFSET_ASSERT(btlBossActionData, field_8, 8);
OFFSET_ASSERT(btlBossActionData, unk10, 16);
OFFSET_ASSERT(btlBossActionData, m_spUnit, 24);

/// Size 0x18.
typedef struct btlBossBANKObjectLink_tag
{
    u8 pPrev[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlBossBANKObjectLink;
SIZE_ASSERT(btlBossBANKObjectLink, 24);
OFFSET_ASSERT(btlBossBANKObjectLink, pPrev, 0);
OFFSET_ASSERT(btlBossBANKObjectLink, pNext, 16);

/// Size 0x10.
typedef struct btlBossCameraTrackNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossCameraTrackNode;
SIZE_ASSERT(btlBossCameraTrackNode, 16);
OFFSET_ASSERT(btlBossCameraTrackNode, unk0, 0);
OFFSET_ASSERT(btlBossCameraTrackNode, pNext, 8);

/// Size 0x30.
typedef struct btlBossInfoSupportQueryAction_tag
{
    btl::InfoSupport *pInfo; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossInfoSupportQueryLink *pQueryLink; ///< 0x28
} btlBossInfoSupportQueryAction;
SIZE_ASSERT(btlBossInfoSupportQueryAction, 48);
OFFSET_ASSERT(btlBossInfoSupportQueryAction, pInfo, 0);
OFFSET_ASSERT(btlBossInfoSupportQueryAction, unk8, 8);
OFFSET_ASSERT(btlBossInfoSupportQueryAction, pQueryLink, 40);

/// Size 0x10.
typedef struct btlBossInfoSupportQueryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossInfoSupportQueryLink;
SIZE_ASSERT(btlBossInfoSupportQueryLink, 16);
OFFSET_ASSERT(btlBossInfoSupportQueryLink, unk0, 0);
OFFSET_ASSERT(btlBossInfoSupportQueryLink, pNext, 8);

/// Size 0x20.
typedef struct btlBossInfoSupportQuery_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossInfoSupportQueryAction *pAction; ///< 0x18
} btlBossInfoSupportQuery;
SIZE_ASSERT(btlBossInfoSupportQuery, 32);
OFFSET_ASSERT(btlBossInfoSupportQuery, unk0, 0);
OFFSET_ASSERT(btlBossInfoSupportQuery, pAction, 24);

/// Size 0x40.
typedef struct btlBossLast1FormationData_tag
{
    s16 type; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 enemyId; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 posX; ///< 0x10
    s32 posY; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 posZ; ///< 0x20
    s64 offset; ///< 0x28
    f32 scale; ///< 0x30
    f32 radius; ///< 0x34
    f32 centerY; ///< 0x38
    s32 flags; ///< 0x3C
} btlBossLast1FormationData;
SIZE_ASSERT(btlBossLast1FormationData, 64);
OFFSET_ASSERT(btlBossLast1FormationData, type, 0);
OFFSET_ASSERT(btlBossLast1FormationData, unk2, 2);
OFFSET_ASSERT(btlBossLast1FormationData, enemyId, 4);
OFFSET_ASSERT(btlBossLast1FormationData, unk8, 8);
OFFSET_ASSERT(btlBossLast1FormationData, posX, 16);
OFFSET_ASSERT(btlBossLast1FormationData, posY, 24);
OFFSET_ASSERT(btlBossLast1FormationData, unk1c, 28);
OFFSET_ASSERT(btlBossLast1FormationData, posZ, 32);
OFFSET_ASSERT(btlBossLast1FormationData, offset, 40);
OFFSET_ASSERT(btlBossLast1FormationData, scale, 48);
OFFSET_ASSERT(btlBossLast1FormationData, radius, 52);
OFFSET_ASSERT(btlBossLast1FormationData, centerY, 56);
OFFSET_ASSERT(btlBossLast1FormationData, flags, 60);

/// Size 0x10.
typedef struct btlBossLoopEffectNodeB_tag
{
    s64 pLoopNode; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLoopEffectNodeB;
SIZE_ASSERT(btlBossLoopEffectNodeB, 16);
OFFSET_ASSERT(btlBossLoopEffectNodeB, pLoopNode, 0);
OFFSET_ASSERT(btlBossLoopEffectNodeB, pNext, 8);

/// Size 0x10.
typedef struct btlBossLoopEffectNode_tag
{
    s64 pLoopNode; ///< 0x0
    s64 pNext; ///< 0x8
} btlBossLoopEffectNode;
SIZE_ASSERT(btlBossLoopEffectNode, 16);
OFFSET_ASSERT(btlBossLoopEffectNode, pLoopNode, 0);
OFFSET_ASSERT(btlBossLoopEffectNode, pNext, 8);

/// Size 0x30.
typedef struct btlBossMainUnitFlagQueryAction_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossMainUnitFlagQueryLink *pLink; ///< 0x28
} btlBossMainUnitFlagQueryAction;
SIZE_ASSERT(btlBossMainUnitFlagQueryAction, 48);
OFFSET_ASSERT(btlBossMainUnitFlagQueryAction, pUnit, 0);
OFFSET_ASSERT(btlBossMainUnitFlagQueryAction, unk8, 8);
OFFSET_ASSERT(btlBossMainUnitFlagQueryAction, pLink, 40);

/// Size 0x10.
typedef struct btlBossMainUnitFlagQueryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossMainUnitFlagQueryLink;
SIZE_ASSERT(btlBossMainUnitFlagQueryLink, 16);
OFFSET_ASSERT(btlBossMainUnitFlagQueryLink, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitFlagQueryLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossMainUnitFlagQuery_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossMainUnitFlagQueryAction *pAction; ///< 0x18
} btlBossMainUnitFlagQuery;
SIZE_ASSERT(btlBossMainUnitFlagQuery, 32);
OFFSET_ASSERT(btlBossMainUnitFlagQuery, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitFlagQuery, pAction, 24);

/// Size 0x30.
typedef struct btlBossMainUnitQueryAction_tag
{
    btlSmartPointerNode *pUnit; ///< 0x0
    u8 unk8[32]; ///< 0x8
    btlBossMainUnitQueryLink *pLink; ///< 0x28
} btlBossMainUnitQueryAction;
SIZE_ASSERT(btlBossMainUnitQueryAction, 48);
OFFSET_ASSERT(btlBossMainUnitQueryAction, pUnit, 0);
OFFSET_ASSERT(btlBossMainUnitQueryAction, unk8, 8);
OFFSET_ASSERT(btlBossMainUnitQueryAction, pLink, 40);

/// Size 0x10.
typedef struct btlBossMainUnitQueryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossMainUnitQueryLink;
SIZE_ASSERT(btlBossMainUnitQueryLink, 16);
OFFSET_ASSERT(btlBossMainUnitQueryLink, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitQueryLink, unk8, 8);

/// Size 0x20.
typedef struct btlBossMainUnitQuery_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossMainUnitQueryAction *pAction; ///< 0x18
} btlBossMainUnitQuery;
SIZE_ASSERT(btlBossMainUnitQuery, 32);
OFFSET_ASSERT(btlBossMainUnitQuery, unk0, 0);
OFFSET_ASSERT(btlBossMainUnitQuery, pAction, 24);

/// Size 0x60.
typedef struct btlBossReplaceIdQueryAction_tag
{
    u8 unk0[40]; ///< 0x0
    btlBossReplaceIdQueryLink *pLink; ///< 0x28
    btlSmartPointerNode *pUnit; ///< 0x30
    u8 unk38[24]; ///< 0x38
    btlBossReplaceIdQueryKey *unk50; ///< 0x50
    btlBossReplaceIdQueryResult *unk58; ///< 0x58
} btlBossReplaceIdQueryAction;
SIZE_ASSERT(btlBossReplaceIdQueryAction, 96);
OFFSET_ASSERT(btlBossReplaceIdQueryAction, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryAction, pLink, 40);
OFFSET_ASSERT(btlBossReplaceIdQueryAction, pUnit, 48);
OFFSET_ASSERT(btlBossReplaceIdQueryAction, unk38, 56);
OFFSET_ASSERT(btlBossReplaceIdQueryAction, unk50, 80);
OFFSET_ASSERT(btlBossReplaceIdQueryAction, unk58, 88);

/// Size 0x10.
typedef struct btlBossReplaceIdQueryKey_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossReplaceIdQueryKey;
SIZE_ASSERT(btlBossReplaceIdQueryKey, 16);
OFFSET_ASSERT(btlBossReplaceIdQueryKey, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryKey, unk8, 8);

/// Size 0x10.
typedef struct btlBossReplaceIdQueryLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlBossReplaceIdQueryLink;
SIZE_ASSERT(btlBossReplaceIdQueryLink, 16);
OFFSET_ASSERT(btlBossReplaceIdQueryLink, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryLink, unk8, 8);

/// Size 0x34.
typedef struct btlBossReplaceIdQueryResult_tag
{
    u8 unk0[48]; ///< 0x0
    s32 unk30; ///< 0x30
} btlBossReplaceIdQueryResult;
SIZE_ASSERT(btlBossReplaceIdQueryResult, 52);
OFFSET_ASSERT(btlBossReplaceIdQueryResult, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQueryResult, unk30, 48);

/// Size 0x20.
typedef struct btlBossReplaceIdQuery_tag
{
    u8 unk0[24]; ///< 0x0
    btlBossReplaceIdQueryAction *pAction; ///< 0x18
} btlBossReplaceIdQuery;
SIZE_ASSERT(btlBossReplaceIdQuery, 32);
OFFSET_ASSERT(btlBossReplaceIdQuery, unk0, 0);
OFFSET_ASSERT(btlBossReplaceIdQuery, pAction, 24);

/// Size 0x280.
typedef struct btlBossSortOrderPackage_tag
{
    u8 unk0[636]; ///< 0x0
    s32 encountType; ///< 0x27C
} btlBossSortOrderPackage;
SIZE_ASSERT(btlBossSortOrderPackage, 640);
OFFSET_ASSERT(btlBossSortOrderPackage, unk0, 0);
OFFSET_ASSERT(btlBossSortOrderPackage, encountType, 636);

/// Size 0x10.
typedef struct btlBossTrackNodeAlt_tag
{
    s64 pNext; ///< 0x0
    s64 pLink; ///< 0x8
} btlBossTrackNodeAlt;
SIZE_ASSERT(btlBossTrackNodeAlt, 16);
OFFSET_ASSERT(btlBossTrackNodeAlt, pNext, 0);
OFFSET_ASSERT(btlBossTrackNodeAlt, pLink, 8);

extern "C" {
extern const char *btlBossUnitListVtable HIDDEN;
}
