#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x20.
typedef struct btlEffectHolder_tag
{
    u8 vtbl[8]; ///< 0x0
    s64 pHead; ///< 0x8
    s64 pTail; ///< 0x10
    s64 pOwner; ///< 0x18
} btlEffectHolder_t;
SIZE_ASSERT(btlEffectHolder_t, 32);
OFFSET_ASSERT(btlEffectHolder_t, vtbl, 0);
OFFSET_ASSERT(btlEffectHolder_t, pHead, 8);
OFFSET_ASSERT(btlEffectHolder_t, pTail, 16);
OFFSET_ASSERT(btlEffectHolder_t, pOwner, 24);

/// Size 0x30.
typedef struct btlEffectTransform_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
    f32 offsetX; ///< 0xC
    f32 offsetY; ///< 0x10
    f32 offsetZ; ///< 0x14
    f32 rotation; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 scale; ///< 0x20
    f32 worldX; ///< 0x24
    f32 worldY; ///< 0x28
    f32 alpha; ///< 0x2C
} btlEffectTransform;
SIZE_ASSERT(btlEffectTransform, 48);
OFFSET_ASSERT(btlEffectTransform, posX, 0);
OFFSET_ASSERT(btlEffectTransform, posY, 4);
OFFSET_ASSERT(btlEffectTransform, posZ, 8);
OFFSET_ASSERT(btlEffectTransform, offsetX, 12);
OFFSET_ASSERT(btlEffectTransform, offsetY, 16);
OFFSET_ASSERT(btlEffectTransform, offsetZ, 20);
OFFSET_ASSERT(btlEffectTransform, rotation, 24);
OFFSET_ASSERT(btlEffectTransform, unk1c, 28);
OFFSET_ASSERT(btlEffectTransform, scale, 32);
OFFSET_ASSERT(btlEffectTransform, worldX, 36);
OFFSET_ASSERT(btlEffectTransform, worldY, 40);
OFFSET_ASSERT(btlEffectTransform, alpha, 44);

/// Size 0x4.
typedef struct datEncountBG_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
} datEncountBG;
SIZE_ASSERT(datEncountBG, 4);
OFFSET_ASSERT(datEncountBG, major, 0);
OFFSET_ASSERT(datEncountBG, minor, 2);

/// Size 0x6.
typedef struct datEncountEnv_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 sub; ///< 0x4
} datEncountEnv;
SIZE_ASSERT(datEncountEnv, 6);
OFFSET_ASSERT(datEncountEnv, major, 0);
OFFSET_ASSERT(datEncountEnv, minor, 2);
OFFSET_ASSERT(datEncountEnv, sub, 4);

/// Size 0x8.
union datEncount_tag_20_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
};
SIZE_ASSERT(datEncount_tag_20_u, 8);
OFFSET_ASSERT(datEncount_tag_20_u, b, 0);
OFFSET_ASSERT(datEncount_tag_20_u, w, 0);

/// Size 0x28.
typedef struct datEncount_tag
{
    s16 flags; ///< 0x0
    s16 preemptive; ///< 0x2
    s32 no; ///< 0x4
    datEncountBG bg; ///< 0x8
    datEncountEnv env; ///< 0xC
    u8 unk12[6]; ///< 0x12
    s64 symbolResID; ///< 0x18
    datEncount_tag_20_u slotIds; ///< 0x20
} datEncount;
SIZE_ASSERT(datEncount, 40);
OFFSET_ASSERT(datEncount, flags, 0);
OFFSET_ASSERT(datEncount, preemptive, 2);
OFFSET_ASSERT(datEncount, no, 4);
OFFSET_ASSERT(datEncount, bg, 8);
OFFSET_ASSERT(datEncount, env, 12);
OFFSET_ASSERT(datEncount, unk12, 18);
OFFSET_ASSERT(datEncount, symbolResID, 24);
OFFSET_ASSERT(datEncount, slotIds, 32);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *btlStart(gfdTask *a0, datEncount *a1);
gfdTask *btlSequenceStart(datEncount *encount);
char checkBattle(void);
s64 btlSequenceShutdown(void);
gfdTask *btlFindTask(u64 a0);
gfdTask *btlInitRead(gfdTask *parent);
gfdTask *btlSetTaskFlag(bool bEnable);
void btlSetEncountStart(gfdTask *task);
s32 btlIsEncountSynced(gfdTask *pTask);
s64 btlSetEncountFadeIn(gfdTask *a0);
s32 btlIsEncountFadeInDone(gfdTask *pTask);
s32 btlIsFieldResourceReleasable(gfdTask *pTask);
s64 btlSetFieldHold(gfdTask *result);
s64 btlIsFieldBattleFlag(gfdTask *a0);
void btlCreateEventWipeTexture(void);
void btlEndEventEncountSteup(void);
gfdTexture *btlGetEventEncountTexture(void);
s32 btlGetEnemyModelIndex(s32 unitId);
s32 btlGetEnemyModelIndexForRes(s32 unitId);
void btlRestoreBattleCamera(void);
void btlClearUnitWork(s32 *pWork);
void btlUpdateEnemyAnim(btlEffectTransform *a0, f32 a1, f32 a2);
void *btlGetSaveData(void);
u8 *btlSaveDataExport(u32 version, s16 flags, void *pDst);
u8 *btlSaveDataImport(u32 version, s16 flags, void *pSrc);
extern gfdTexture *gBtlEventEncountTexture HIDDEN;
extern u32 btlSaveData[16] HIDDEN;
extern btlEffectHolder_t btlEffectHolder;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
s64 battleUpdate(gfdTask *a0, f32 a1) HIDDEN;
void *battleRender(gfdTask *id) HIDDEN;
void battleShutdown(gfdTask *id) HIDDEN;
s64 btlInitReadUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void btlInitReadShutdown(gfdTask *id) HIDDEN;
#endif
