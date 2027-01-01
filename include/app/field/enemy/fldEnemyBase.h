#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldFSM.h"

/// Size 0x6B0.
typedef struct fldEmyBaseAppearUnit_tag
{
    s64 greetId; ///< 0x0
    u8 unk8[1488]; ///< 0x8
    s64 pRes; ///< 0x5D8
    u8 unk5e0[88]; ///< 0x5E0
    fldFSM_t fsm; ///< 0x638
    void *pWork; ///< 0x668
    u8 unk670[56]; ///< 0x670
    f32 randX; ///< 0x6A8
    f32 randY; ///< 0x6AC
} fldEmyBaseAppearUnit;
SIZE_ASSERT(fldEmyBaseAppearUnit, 1712);
OFFSET_ASSERT(fldEmyBaseAppearUnit, greetId, 0);
OFFSET_ASSERT(fldEmyBaseAppearUnit, unk8, 8);
OFFSET_ASSERT(fldEmyBaseAppearUnit, pRes, 1496);
OFFSET_ASSERT(fldEmyBaseAppearUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseAppearUnit, fsm, 1592);
OFFSET_ASSERT(fldEmyBaseAppearUnit, pWork, 1640);
OFFSET_ASSERT(fldEmyBaseAppearUnit, unk670, 1648);
OFFSET_ASSERT(fldEmyBaseAppearUnit, randX, 1704);
OFFSET_ASSERT(fldEmyBaseAppearUnit, randY, 1708);

/// Size 0x38.
typedef struct fldEmyBaseApproachPos_tag
{
    u8 unk0[32]; ///< 0x0
    s32 posKind; ///< 0x20
    u8 unk24[12]; ///< 0x24
    s32 enmyIndex; ///< 0x30
    f32 pathPos; ///< 0x34
} fldEmyBaseApproachPos;
SIZE_ASSERT(fldEmyBaseApproachPos, 56);
OFFSET_ASSERT(fldEmyBaseApproachPos, unk0, 0);
OFFSET_ASSERT(fldEmyBaseApproachPos, posKind, 32);
OFFSET_ASSERT(fldEmyBaseApproachPos, unk24, 36);
OFFSET_ASSERT(fldEmyBaseApproachPos, enmyIndex, 48);
OFFSET_ASSERT(fldEmyBaseApproachPos, pathPos, 52);

/// Size 0x6A0.
typedef struct fldEmyBaseApproachUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    fldMainWork_t *pMainWork; ///< 0x5D8
    u8 unk5e0[184]; ///< 0x5E0
    fldEmyBaseApproachPos *pLocal; ///< 0x698
} fldEmyBaseApproachUnit;
SIZE_ASSERT(fldEmyBaseApproachUnit, 1696);
OFFSET_ASSERT(fldEmyBaseApproachUnit, unk0, 0);
OFFSET_ASSERT(fldEmyBaseApproachUnit, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseApproachUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseApproachUnit, pLocal, 1688);

/// Size 0x670.
typedef struct fldEmyBaseAreaCtx_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pMainWork; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    f32 posX; ///< 0x620
    f32 posY; ///< 0x624
    f32 posZ; ///< 0x628
    u8 unk62c[4]; ///< 0x62C
    f32 speed; ///< 0x630
    u8 unk634[52]; ///< 0x634
    void *pWork; ///< 0x668
} fldEmyBaseAreaCtx;
SIZE_ASSERT(fldEmyBaseAreaCtx, 1648);
OFFSET_ASSERT(fldEmyBaseAreaCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseAreaCtx, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseAreaCtx, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseAreaCtx, posX, 1568);
OFFSET_ASSERT(fldEmyBaseAreaCtx, posY, 1572);
OFFSET_ASSERT(fldEmyBaseAreaCtx, posZ, 1576);
OFFSET_ASSERT(fldEmyBaseAreaCtx, unk62c, 1580);
OFFSET_ASSERT(fldEmyBaseAreaCtx, speed, 1584);
OFFSET_ASSERT(fldEmyBaseAreaCtx, unk634, 1588);
OFFSET_ASSERT(fldEmyBaseAreaCtx, pWork, 1640);

/// Size 0x670.
typedef struct fldEmyBaseAreaTransCtx_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pMainWork; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    s32 posX; ///< 0x620
    s32 posY; ///< 0x624
    s32 posZ; ///< 0x628
    u8 unk62c[4]; ///< 0x62C
    f32 walkSpeed; ///< 0x630
    u8 unk634[52]; ///< 0x634
    void *pWork; ///< 0x668
} fldEmyBaseAreaTransCtx;
SIZE_ASSERT(fldEmyBaseAreaTransCtx, 1648);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, posX, 1568);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, posY, 1572);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, posZ, 1576);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, unk62c, 1580);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, walkSpeed, 1584);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, unk634, 1588);
OFFSET_ASSERT(fldEmyBaseAreaTransCtx, pWork, 1640);

/// Size 0x60.
typedef struct fldEmyBaseCheckWork_tag
{
    u8 unk0[80]; ///< 0x0
    f32 timer; ///< 0x50
    u8 unk54[4]; ///< 0x54
    u8 flags; ///< 0x58
    u8 unk59[7]; ///< 0x59
} fldEmyBaseCheckWork;
SIZE_ASSERT(fldEmyBaseCheckWork, 96);
OFFSET_ASSERT(fldEmyBaseCheckWork, unk0, 0);
OFFSET_ASSERT(fldEmyBaseCheckWork, timer, 80);
OFFSET_ASSERT(fldEmyBaseCheckWork, unk54, 84);
OFFSET_ASSERT(fldEmyBaseCheckWork, flags, 88);
OFFSET_ASSERT(fldEmyBaseCheckWork, unk59, 89);

/// Size 0x100.
typedef struct fldEmyBaseEffectWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pEffectTask; ///< 0xF8
} fldEmyBaseEffectWork;
SIZE_ASSERT(fldEmyBaseEffectWork, 256);
OFFSET_ASSERT(fldEmyBaseEffectWork, unk0, 0);
OFFSET_ASSERT(fldEmyBaseEffectWork, pEffectTask, 248);

/// Size 0x98.
typedef struct fldEmyBaseEntityInfo_tag
{
    u8 unk0[144]; ///< 0x0
    f32 elapsed; ///< 0x90
    f32 duration; ///< 0x94
} fldEmyBaseEntityInfo;
SIZE_ASSERT(fldEmyBaseEntityInfo, 152);
OFFSET_ASSERT(fldEmyBaseEntityInfo, unk0, 0);
OFFSET_ASSERT(fldEmyBaseEntityInfo, elapsed, 144);
OFFSET_ASSERT(fldEmyBaseEntityInfo, duration, 148);

/// Size 0x670.
typedef struct fldEmyBaseEntity_tag
{
    s64 ownerId; ///< 0x0
    u8 unk8[1488]; ///< 0x8
    s64 pContext; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    fldEmyBaseEntityInfo *pState; ///< 0x668
} fldEmyBaseEntity;
SIZE_ASSERT(fldEmyBaseEntity, 1648);
OFFSET_ASSERT(fldEmyBaseEntity, ownerId, 0);
OFFSET_ASSERT(fldEmyBaseEntity, unk8, 8);
OFFSET_ASSERT(fldEmyBaseEntity, pContext, 1496);
OFFSET_ASSERT(fldEmyBaseEntity, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseEntity, pState, 1640);

/// Size 0x5E0.
typedef struct fldEmyBaseExitUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    fldLocalPCWork *pWork; ///< 0x5D8
} fldEmyBaseExitUnit;
SIZE_ASSERT(fldEmyBaseExitUnit, 1504);
OFFSET_ASSERT(fldEmyBaseExitUnit, unk0, 0);
OFFSET_ASSERT(fldEmyBaseExitUnit, pWork, 1496);

/// Size 0xA8.
typedef struct fldEmyBaseFindWork_tag
{
    s64 taskUid; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pTask; ///< 0x20
    u8 unk28[120]; ///< 0x28
    f32 elapsed; ///< 0xA0
    f32 duration; ///< 0xA4
} fldEmyBaseFindWork;
SIZE_ASSERT(fldEmyBaseFindWork, 168);
OFFSET_ASSERT(fldEmyBaseFindWork, taskUid, 0);
OFFSET_ASSERT(fldEmyBaseFindWork, unk8, 8);
OFFSET_ASSERT(fldEmyBaseFindWork, pTask, 32);
OFFSET_ASSERT(fldEmyBaseFindWork, unk28, 40);
OFFSET_ASSERT(fldEmyBaseFindWork, elapsed, 160);
OFFSET_ASSERT(fldEmyBaseFindWork, duration, 164);

/// Size 0x5C.
typedef struct fldEmyBaseFlags_tag
{
    u8 unk0[88]; ///< 0x0
    s32 flags; ///< 0x58
} fldEmyBaseFlags;
SIZE_ASSERT(fldEmyBaseFlags, 92);
OFFSET_ASSERT(fldEmyBaseFlags, unk0, 0);
OFFSET_ASSERT(fldEmyBaseFlags, flags, 88);

/// Size 0x100.
typedef struct fldEmyBaseHideFlags_tag
{
    u8 unk0[240]; ///< 0x0
    s32 flags; ///< 0xF0
    u8 unkf4[8]; ///< 0xF4
    s32 hideState; ///< 0xFC
} fldEmyBaseHideFlags;
SIZE_ASSERT(fldEmyBaseHideFlags, 256);
OFFSET_ASSERT(fldEmyBaseHideFlags, unk0, 0);
OFFSET_ASSERT(fldEmyBaseHideFlags, flags, 240);
OFFSET_ASSERT(fldEmyBaseHideFlags, unkf4, 244);
OFFSET_ASSERT(fldEmyBaseHideFlags, hideState, 252);

/// Size 0x6A0.
typedef struct fldEmyBaseInOutUnit_tag
{
    s64 pResrcUnit; ///< 0x0
    u8 unk8[1488]; ///< 0x8
    s64 pMainWork; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    s64 pInOutWork; ///< 0x668
    u8 unk670[40]; ///< 0x670
    s64 pApprPos; ///< 0x698
} fldEmyBaseInOutUnit;
SIZE_ASSERT(fldEmyBaseInOutUnit, 1696);
OFFSET_ASSERT(fldEmyBaseInOutUnit, pResrcUnit, 0);
OFFSET_ASSERT(fldEmyBaseInOutUnit, unk8, 8);
OFFSET_ASSERT(fldEmyBaseInOutUnit, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseInOutUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseInOutUnit, pInOutWork, 1640);
OFFSET_ASSERT(fldEmyBaseInOutUnit, unk670, 1648);
OFFSET_ASSERT(fldEmyBaseInOutUnit, pApprPos, 1688);

/// Size 0x670.
typedef struct fldEmyBaseInitUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    void *pMainWork; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    void *pWork; ///< 0x668
} fldEmyBaseInitUnit;
SIZE_ASSERT(fldEmyBaseInitUnit, 1648);
OFFSET_ASSERT(fldEmyBaseInitUnit, unk0, 0);
OFFSET_ASSERT(fldEmyBaseInitUnit, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseInitUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseInitUnit, pWork, 1640);

/// Size 0x6A0.
typedef struct fldEmyBaseLayoutOwner_tag
{
    u8 unk0[1640]; ///< 0x0
    fldEmyBaseHideFlags *pHideFlags; ///< 0x668
    u8 unk670[40]; ///< 0x670
    s64 pLayout; ///< 0x698
} fldEmyBaseLayoutOwner;
SIZE_ASSERT(fldEmyBaseLayoutOwner, 1696);
OFFSET_ASSERT(fldEmyBaseLayoutOwner, unk0, 0);
OFFSET_ASSERT(fldEmyBaseLayoutOwner, pHideFlags, 1640);
OFFSET_ASSERT(fldEmyBaseLayoutOwner, unk670, 1648);
OFFSET_ASSERT(fldEmyBaseLayoutOwner, pLayout, 1688);

/// Size 0x670.
typedef struct fldEmyBaseLeaveCtx_tag
{
    appResrcUnit *pResrcUnit; ///< 0x0
    u8 unk8[1488]; ///< 0x8
    fldEmyBaseEffectWork *pEffectWork; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    fldEmyBaseTargetRef *pInOutWork; ///< 0x668
} fldEmyBaseLeaveCtx;
SIZE_ASSERT(fldEmyBaseLeaveCtx, 1648);
OFFSET_ASSERT(fldEmyBaseLeaveCtx, pResrcUnit, 0);
OFFSET_ASSERT(fldEmyBaseLeaveCtx, unk8, 8);
OFFSET_ASSERT(fldEmyBaseLeaveCtx, pEffectWork, 1496);
OFFSET_ASSERT(fldEmyBaseLeaveCtx, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseLeaveCtx, pInOutWork, 1640);

/// Size 0x670.
typedef struct fldEmyBaseNoticeOwner_tag
{
    u8 unk0[1640]; ///< 0x0
    fldEmyBaseNoticeState *pNotice; ///< 0x668
} fldEmyBaseNoticeOwner;
SIZE_ASSERT(fldEmyBaseNoticeOwner, 1648);
OFFSET_ASSERT(fldEmyBaseNoticeOwner, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNoticeOwner, pNotice, 1640);

/// Size 0x100.
typedef struct fldEmyBaseNoticeState_tag
{
    u8 unk0[144]; ///< 0x0
    s32 timerCount; ///< 0x90
    f32 timer; ///< 0x94
    u8 unk98[40]; ///< 0x98
    s16 state; ///< 0xC0
    u8 unkc2[46]; ///< 0xC2
    s32 noticeFlags; ///< 0xF0
    u8 unkf4[8]; ///< 0xF4
    s32 alertFlags; ///< 0xFC
} fldEmyBaseNoticeState;
SIZE_ASSERT(fldEmyBaseNoticeState, 256);
OFFSET_ASSERT(fldEmyBaseNoticeState, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNoticeState, timerCount, 144);
OFFSET_ASSERT(fldEmyBaseNoticeState, timer, 148);
OFFSET_ASSERT(fldEmyBaseNoticeState, unk98, 152);
OFFSET_ASSERT(fldEmyBaseNoticeState, state, 192);
OFFSET_ASSERT(fldEmyBaseNoticeState, unkc2, 194);
OFFSET_ASSERT(fldEmyBaseNoticeState, noticeFlags, 240);
OFFSET_ASSERT(fldEmyBaseNoticeState, unkf4, 244);
OFFSET_ASSERT(fldEmyBaseNoticeState, alertFlags, 252);

/// Size 0x6F0.
typedef struct fldEmyBaseNtcHost_tag
{
    u8 unk0[1560]; ///< 0x0
    s64 pTemplate; ///< 0x618
    u8 unk620[200]; ///< 0x620
    gfdTask *hParent; ///< 0x6E8
} fldEmyBaseNtcHost;
SIZE_ASSERT(fldEmyBaseNtcHost, 1776);
OFFSET_ASSERT(fldEmyBaseNtcHost, unk0, 0);
OFFSET_ASSERT(fldEmyBaseNtcHost, pTemplate, 1560);
OFFSET_ASSERT(fldEmyBaseNtcHost, unk620, 1568);
OFFSET_ASSERT(fldEmyBaseNtcHost, hParent, 1768);

/// Size 0xA0.
typedef struct fldEmyBaseNtcWork_tag
{
    s64 entityUid; ///< 0x0
    u8 unk8[24]; ///< 0x8
    gfdTask *pEntity; ///< 0x20
    u8 unk28[24]; ///< 0x28
    f32 timer; ///< 0x40
    f32 rate; ///< 0x44
    u8 unk48[72]; ///< 0x48
    fldUnitRotQuat_t rotQuat; ///< 0x90
} fldEmyBaseNtcWork;
SIZE_ASSERT(fldEmyBaseNtcWork, 160);
OFFSET_ASSERT(fldEmyBaseNtcWork, entityUid, 0);
OFFSET_ASSERT(fldEmyBaseNtcWork, unk8, 8);
OFFSET_ASSERT(fldEmyBaseNtcWork, pEntity, 32);
OFFSET_ASSERT(fldEmyBaseNtcWork, unk28, 40);
OFFSET_ASSERT(fldEmyBaseNtcWork, timer, 64);
OFFSET_ASSERT(fldEmyBaseNtcWork, rate, 68);
OFFSET_ASSERT(fldEmyBaseNtcWork, unk48, 72);
OFFSET_ASSERT(fldEmyBaseNtcWork, rotQuat, 144);

/// Size 0x6A0.
typedef struct fldEmyBasePathCtx_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pMainWork; ///< 0x5D8
    u8 unk5e0[64]; ///< 0x5E0
    f32 posX; ///< 0x620
    f32 posY; ///< 0x624
    f32 posZ; ///< 0x628
    u8 unk62c[4]; ///< 0x62C
    f32 speed; ///< 0x630
    u8 unk634[52]; ///< 0x634
    s64 pPathWork; ///< 0x668
    u8 unk670[40]; ///< 0x670
    s64 pPathProgress; ///< 0x698
} fldEmyBasePathCtx;
SIZE_ASSERT(fldEmyBasePathCtx, 1696);
OFFSET_ASSERT(fldEmyBasePathCtx, unk0, 0);
OFFSET_ASSERT(fldEmyBasePathCtx, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBasePathCtx, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBasePathCtx, posX, 1568);
OFFSET_ASSERT(fldEmyBasePathCtx, posY, 1572);
OFFSET_ASSERT(fldEmyBasePathCtx, posZ, 1576);
OFFSET_ASSERT(fldEmyBasePathCtx, unk62c, 1580);
OFFSET_ASSERT(fldEmyBasePathCtx, speed, 1584);
OFFSET_ASSERT(fldEmyBasePathCtx, unk634, 1588);
OFFSET_ASSERT(fldEmyBasePathCtx, pPathWork, 1640);
OFFSET_ASSERT(fldEmyBasePathCtx, unk670, 1648);
OFFSET_ASSERT(fldEmyBasePathCtx, pPathProgress, 1688);

/// Size 0x670.
typedef struct fldEmyBaseShowUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    fldEnemySearchWork *pMainWork; ///< 0x5D8
    u8 unk5e0[24]; ///< 0x5E0
    s32 infoIndex; ///< 0x5F8
    u8 unk5fc[108]; ///< 0x5FC
    fldEmyBaseTargetTasks *pShowWork; ///< 0x668
} fldEmyBaseShowUnit;
SIZE_ASSERT(fldEmyBaseShowUnit, 1648);
OFFSET_ASSERT(fldEmyBaseShowUnit, unk0, 0);
OFFSET_ASSERT(fldEmyBaseShowUnit, pMainWork, 1496);
OFFSET_ASSERT(fldEmyBaseShowUnit, unk5e0, 1504);
OFFSET_ASSERT(fldEmyBaseShowUnit, infoIndex, 1528);
OFFSET_ASSERT(fldEmyBaseShowUnit, unk5fc, 1532);
OFFSET_ASSERT(fldEmyBaseShowUnit, pShowWork, 1640);

/// Size 0x59.
typedef struct fldEmyBaseSight_tag
{
    u8 unk0[88]; ///< 0x0
    u8 flags; ///< 0x58
} fldEmyBaseSight;
SIZE_ASSERT(fldEmyBaseSight, 89);
OFFSET_ASSERT(fldEmyBaseSight, unk0, 0);
OFFSET_ASSERT(fldEmyBaseSight, flags, 88);

/// Size 0x8A.
typedef struct fldEmyBaseStateBits_tag
{
    u8 unk0[136]; ///< 0x0
    s16 flags; ///< 0x88
} fldEmyBaseStateBits;
SIZE_ASSERT(fldEmyBaseStateBits, 138);
OFFSET_ASSERT(fldEmyBaseStateBits, unk0, 0);
OFFSET_ASSERT(fldEmyBaseStateBits, flags, 136);

/// Size 0xC0.
typedef struct fldEmyBaseStateWork_tag
{
    u8 unk0[188]; ///< 0x0
    s32 flags; ///< 0xBC
} fldEmyBaseStateWork;
SIZE_ASSERT(fldEmyBaseStateWork, 192);
OFFSET_ASSERT(fldEmyBaseStateWork, unk0, 0);
OFFSET_ASSERT(fldEmyBaseStateWork, flags, 188);

/// Size 0x5C.
typedef struct fldEmyBaseStopState_tag
{
    u8 unk0[76]; ///< 0x0
    f32 stopTimer; ///< 0x4C
    u8 unk50[8]; ///< 0x50
    s32 flags; ///< 0x58
} fldEmyBaseStopState;
SIZE_ASSERT(fldEmyBaseStopState, 92);
OFFSET_ASSERT(fldEmyBaseStopState, unk0, 0);
OFFSET_ASSERT(fldEmyBaseStopState, stopTimer, 76);
OFFSET_ASSERT(fldEmyBaseStopState, unk50, 80);
OFFSET_ASSERT(fldEmyBaseStopState, flags, 88);

/// Size 0x38.
typedef struct fldEmyBaseTargetRef_tag
{
    u8 unk0[16]; ///< 0x0
    s64 uid; ///< 0x10
    u8 unk18[24]; ///< 0x18
    s64 pTarget; ///< 0x30
} fldEmyBaseTargetRef;
SIZE_ASSERT(fldEmyBaseTargetRef, 56);
OFFSET_ASSERT(fldEmyBaseTargetRef, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTargetRef, uid, 16);
OFFSET_ASSERT(fldEmyBaseTargetRef, unk18, 24);
OFFSET_ASSERT(fldEmyBaseTargetRef, pTarget, 48);

/// Size 0x40.
typedef struct fldEmyBaseTargetTasks_tag
{
    u8 unk0[16]; ///< 0x0
    s64 taskUid; ///< 0x10
    s64 targetUid; ///< 0x18
    u8 unk20[16]; ///< 0x20
    s64 pTask; ///< 0x30
    s64 pTargetTask; ///< 0x38
} fldEmyBaseTargetTasks;
SIZE_ASSERT(fldEmyBaseTargetTasks, 64);
OFFSET_ASSERT(fldEmyBaseTargetTasks, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTargetTasks, taskUid, 16);
OFFSET_ASSERT(fldEmyBaseTargetTasks, targetUid, 24);
OFFSET_ASSERT(fldEmyBaseTargetTasks, unk20, 32);
OFFSET_ASSERT(fldEmyBaseTargetTasks, pTask, 48);
OFFSET_ASSERT(fldEmyBaseTargetTasks, pTargetTask, 56);

/// Size 0x108.
typedef struct fldEmyBaseTask_tag
{
    u8 unk0[8]; ///< 0x0
    s64 taskId; ///< 0x8
    u8 unk10[24]; ///< 0x10
    gfdTask *pTask; ///< 0x28
    u8 unk30[192]; ///< 0x30
    s32 flags; ///< 0xF0
    s32 icnId; ///< 0xF4
    u8 unkf8[8]; ///< 0xF8
    u8 clearArea[8]; ///< 0x100
} fldEmyBaseTask;
SIZE_ASSERT(fldEmyBaseTask, 264);
OFFSET_ASSERT(fldEmyBaseTask, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTask, taskId, 8);
OFFSET_ASSERT(fldEmyBaseTask, unk10, 16);
OFFSET_ASSERT(fldEmyBaseTask, pTask, 40);
OFFSET_ASSERT(fldEmyBaseTask, unk30, 48);
OFFSET_ASSERT(fldEmyBaseTask, flags, 240);
OFFSET_ASSERT(fldEmyBaseTask, icnId, 244);
OFFSET_ASSERT(fldEmyBaseTask, unkf8, 248);
OFFSET_ASSERT(fldEmyBaseTask, clearArea, 256);

/// Size 0x58.
typedef struct fldEmyBaseTimeTimer_tag
{
    u8 unk0[84]; ///< 0x0
    f32 timer; ///< 0x54
} fldEmyBaseTimeTimer;
SIZE_ASSERT(fldEmyBaseTimeTimer, 88);
OFFSET_ASSERT(fldEmyBaseTimeTimer, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTimeTimer, timer, 84);

/// Size 0x58.
typedef struct fldEmyBaseTimerReset_tag
{
    u8 unk0[8]; ///< 0x0
    s8 flags; ///< 0x8
    u8 unk9[67]; ///< 0x9
    s8 stateFlags; ///< 0x4C
    u8 unk4d[7]; ///< 0x4D
    s32 timer; ///< 0x54
} fldEmyBaseTimerReset;
SIZE_ASSERT(fldEmyBaseTimerReset, 88);
OFFSET_ASSERT(fldEmyBaseTimerReset, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTimerReset, flags, 8);
OFFSET_ASSERT(fldEmyBaseTimerReset, unk9, 9);
OFFSET_ASSERT(fldEmyBaseTimerReset, stateFlags, 76);
OFFSET_ASSERT(fldEmyBaseTimerReset, unk4d, 77);
OFFSET_ASSERT(fldEmyBaseTimerReset, timer, 84);

/// Size 0x58.
typedef struct fldEmyBaseTimer_tag
{
    u8 unk0[84]; ///< 0x0
    f32 timer; ///< 0x54
} fldEmyBaseTimer;
SIZE_ASSERT(fldEmyBaseTimer, 88);
OFFSET_ASSERT(fldEmyBaseTimer, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTimer, timer, 84);

/// Size 0x98.
typedef struct fldEmyBaseTransWork_tag
{
    u8 unk0[16]; ///< 0x0
    u64 taskUid; ///< 0x10
    u64 subTaskUid; ///< 0x18
    u8 unk20[16]; ///< 0x20
    gfdTask *pTask; ///< 0x30
    gfdTask *pSubTask; ///< 0x38
    u8 unk40[80]; ///< 0x40
    f32 timer; ///< 0x90
    u16 flags; ///< 0x94
    u8 unk96[2]; ///< 0x96
} fldEmyBaseTransWork;
SIZE_ASSERT(fldEmyBaseTransWork, 152);
OFFSET_ASSERT(fldEmyBaseTransWork, unk0, 0);
OFFSET_ASSERT(fldEmyBaseTransWork, taskUid, 16);
OFFSET_ASSERT(fldEmyBaseTransWork, subTaskUid, 24);
OFFSET_ASSERT(fldEmyBaseTransWork, unk20, 32);
OFFSET_ASSERT(fldEmyBaseTransWork, pTask, 48);
OFFSET_ASSERT(fldEmyBaseTransWork, pSubTask, 56);
OFFSET_ASSERT(fldEmyBaseTransWork, unk40, 64);
OFFSET_ASSERT(fldEmyBaseTransWork, timer, 144);
OFFSET_ASSERT(fldEmyBaseTransWork, flags, 148);
OFFSET_ASSERT(fldEmyBaseTransWork, unk96, 150);

/// Size 0x670.
typedef struct fldEmyBaseUnit_tag
{
    u8 unk0[1592]; ///< 0x0
    fldFSM_t fsm; ///< 0x638
    void *pWork; ///< 0x668
} fldEmyBaseUnit;
SIZE_ASSERT(fldEmyBaseUnit, 1648);
OFFSET_ASSERT(fldEmyBaseUnit, unk0, 0);
OFFSET_ASSERT(fldEmyBaseUnit, fsm, 1592);
OFFSET_ASSERT(fldEmyBaseUnit, pWork, 1640);

/// Size 0x54.
typedef struct fldEmyBaseValue_tag
{
    u8 unk0[80]; ///< 0x0
    f32 value; ///< 0x50
} fldEmyBaseValue;
SIZE_ASSERT(fldEmyBaseValue, 84);
OFFSET_ASSERT(fldEmyBaseValue, unk0, 0);
OFFSET_ASSERT(fldEmyBaseValue, value, 80);

/// Size 0x98.
typedef struct fldEmyBaseWaitTransWork_tag
{
    u8 unk0[88]; ///< 0x0
    u8 flags; ///< 0x58
    u8 unk59[55]; ///< 0x59
    f32 curDist; ///< 0x90
    f32 maxDist; ///< 0x94
} fldEmyBaseWaitTransWork;
SIZE_ASSERT(fldEmyBaseWaitTransWork, 152);
OFFSET_ASSERT(fldEmyBaseWaitTransWork, unk0, 0);
OFFSET_ASSERT(fldEmyBaseWaitTransWork, flags, 88);
OFFSET_ASSERT(fldEmyBaseWaitTransWork, unk59, 89);
OFFSET_ASSERT(fldEmyBaseWaitTransWork, curDist, 144);
OFFSET_ASSERT(fldEmyBaseWaitTransWork, maxDist, 148);

/// Size 0x98.
typedef struct fldEmyBaseWaitWork_tag
{
    u8 unk0[76]; ///< 0x0
    f32 velX; ///< 0x4C
    f32 velY; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s32 waitState; ///< 0x58
    u8 unk5c[52]; ///< 0x5C
    f32 timer; ///< 0x90
    u8 unk94[4]; ///< 0x94
} fldEmyBaseWaitWork;
SIZE_ASSERT(fldEmyBaseWaitWork, 152);
OFFSET_ASSERT(fldEmyBaseWaitWork, unk0, 0);
OFFSET_ASSERT(fldEmyBaseWaitWork, velX, 76);
OFFSET_ASSERT(fldEmyBaseWaitWork, velY, 80);
OFFSET_ASSERT(fldEmyBaseWaitWork, unk54, 84);
OFFSET_ASSERT(fldEmyBaseWaitWork, waitState, 88);
OFFSET_ASSERT(fldEmyBaseWaitWork, unk5c, 92);
OFFSET_ASSERT(fldEmyBaseWaitWork, timer, 144);
OFFSET_ASSERT(fldEmyBaseWaitWork, unk94, 148);

/// Size 0xC.
union fldEmyBase_tag_44_u
{
    u8 b[12]; ///< 0x0
    s32 w[3]; ///< 0x0
};
SIZE_ASSERT(fldEmyBase_tag_44_u, 12);
OFFSET_ASSERT(fldEmyBase_tag_44_u, b, 0);
OFFSET_ASSERT(fldEmyBase_tag_44_u, w, 0);

/// Size 0x80.
typedef struct fldEmyBase_tag
{
    s64 iconUID; ///< 0x0
    s64 apprUID; ///< 0x8
    s64 animUID; ///< 0x10
    void *hIcon; ///< 0x18
    void *hAppr; ///< 0x20
    void *hAnim; ///< 0x28
    gfdTask *pEffectTask; ///< 0x30
    gfdTask *pPathTask; ///< 0x38
    s32 flag; ///< 0x40
    fldEmyBase_tag_44_u scale; ///< 0x44
    u8 type[48]; ///< 0x50
} fldEmyBase_t;
SIZE_ASSERT(fldEmyBase_t, 128);
OFFSET_ASSERT(fldEmyBase_t, iconUID, 0);
OFFSET_ASSERT(fldEmyBase_t, apprUID, 8);
OFFSET_ASSERT(fldEmyBase_t, animUID, 16);
OFFSET_ASSERT(fldEmyBase_t, hIcon, 24);
OFFSET_ASSERT(fldEmyBase_t, hAppr, 32);
OFFSET_ASSERT(fldEmyBase_t, hAnim, 40);
OFFSET_ASSERT(fldEmyBase_t, pEffectTask, 48);
OFFSET_ASSERT(fldEmyBase_t, pPathTask, 56);
OFFSET_ASSERT(fldEmyBase_t, flag, 64);
OFFSET_ASSERT(fldEmyBase_t, scale, 68);
OFFSET_ASSERT(fldEmyBase_t, type, 80);

/// Size 0x6A0.
typedef struct fldEnemyBaseObj_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pMainWork; ///< 0x5D8
    u8 unk5e0[136]; ///< 0x5E0
    s64 pPathState; ///< 0x668
    u8 unk670[40]; ///< 0x670
    s64 pAreaSpawn; ///< 0x698
} fldEnemyBaseObj;
SIZE_ASSERT(fldEnemyBaseObj, 1696);
OFFSET_ASSERT(fldEnemyBaseObj, unk0, 0);
OFFSET_ASSERT(fldEnemyBaseObj, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyBaseObj, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyBaseObj, pPathState, 1640);
OFFSET_ASSERT(fldEnemyBaseObj, unk670, 1648);
OFFSET_ASSERT(fldEnemyBaseObj, pAreaSpawn, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldEmyBasePathEntry(fldEnemyBaseObj *a0);
s32 fldEmyBasePathRun(fldEmyBasePathCtx *a0, long double deltaTime);
void fldEmyBaseUpdateStopTimer(fldEmyBaseStopState *pEmyBaseStopState, f32 deltaTime);
void fldEmyBaseGreetUpdate(fldEmyBaseEntity *entity, f32 dt);
s32 fldEmyBasePathExit(fldUnit_t *pData);
s64 fldEmyBasePathTrans(fldUnit_t *a1);
bool fldEmyBaseIsSighted(fldEmyBaseSight *pSight);
s32 fldEmyBaseCheckTrans(fldMainWork_t *pMainWork, fldUnit_t *pPlayer, fldEmyBaseUnit *pUnit);
s32 fldEmyBaseAreaEntry(fldEnemyBaseObj *a0);
s32 fldEmyBaseAreaRun(fldEmyBaseAreaCtx *a0, long double deltaTime);
s32 fldEmyBaseAreaExit(fldUnit_t *pData);
s64 fldEmyBaseAreaTrans_0(fldEmyBaseInitUnit *a0);
s64 fldEmyBaseLockOnUpdate(fldEmyBaseInitUnit *a0);
s32 fldEmyBaseWaitRun(fldEmyBaseUnit *a0, f32 deltaTime);
s32 fldEmyBaseWaitExit(fldEmyBaseUnit *a0);
s32 fldEmyBaseWaitTrans(fldEmyBaseInitUnit *pUnit);
s32 fldEmyBaseFindEntry(fldUnit_t *pData);
s64 fldEmyBaseSetValue(fldEmyBaseValue *pEmyBaseValue, f32 value);
s32 fldEmyBaseFindRun(fldEmyBaseInitUnit *a0, f32 deltaTime);
s32 fldEmyBaseFindExit(fldEmyBaseUnit *pUnit);
s32 fldEmyBaseFindTrans(fldEmyBaseInitUnit *pUnit);
s32 fldEmyBaseHearEntry(fldUnit_t *pData);
s32 fldEmyBaseHearRun(fldEmyBaseInitUnit *a0, f32 deltaTime);
s32 fldEmyBaseHearExit(fldEmyBaseUnit *pUnit);
s32 lookAtUpdate(fldUnit_t *a1);
s64 fldEmyBaseInitHitAttr(fldEmyBaseInitUnit *a0);
s64 fldEmyBaseAreaTrans(fldEmyBaseAreaTransCtx *a0, f32 a1);
s64 fldEmyBaseNop(void);
s32 fldEmyBaseGetTransState(fldEmyBaseInitUnit *pUnit);
bool fldEmyBaseCheckApproachPos(fldEmyBaseApproachUnit *pUnit);
s64 fldEmyBaseInStart(fldUnit_t *unit);
s64 fldEmyBaseNoopUpdate(void);
s64 fldEmyBaseNoopDraw(void);
s64 j_fldEmyMiscGetWalkState(s64 a1);
s64 fldEmyBaseExit(fldEmyBaseExitUnit *a0);
s64 fldEmyBaseNoopEnter(void);
s64 fldEmyBaseShow(fldEmyBaseShowUnit *a0);
s64 fldEmyBaseSummonTrans(fldEmyBaseUnit *a0);
s64 fldEmyBaseMove(fldUnit_t *unit);
s32 fldEmyBaseCheckNearBG(fldMainWork_t *work, _VmathVector3 *a1);
s64 fldEmyBaseUpdateInOut(fldEmyBaseInOutUnit *a0, f32 a1);
void fldEmyBaseStartAppearEffect(fldEmyBaseEffectWork *a0, fldUnit_t *a1, u32 a2);
s32 fldEmyBaseInExit(fldEmyBaseInitUnit *a0);
s32 fldEmyBaseInTrans(fldEmyBaseUnit *a0);
s32 fldEmyBaseOutEntry(fldEmyBaseLeaveCtx *pEmyBaseLeaveCtx);
s32 fldEmyBaseOutRun(fldEmyBaseInitUnit *pEmyBaseInitUnit, f32 deltaTime);
s32 fldEmyBaseOutExit(fldEmyBaseInitUnit *pUnit);
s32 fldEmyBaseOutTrans(fldEmyBaseInitUnit *pEmyBaseInitUnit);
s32 fldEmyBaseApprEntry(fldEmyBaseInOutUnit *a0);
s32 fldEmyBaseApprRun(fldEmyBaseLeaveCtx *a0, f32 deltaTime);
s32 fldEmyBaseApprExit(fldEmyBaseInitUnit *pUnit);
s32 fldEmyBaseApprTrans(fldEmyBaseUnit *pUnit);
s32 fldEmyBaseLeaveEntry(fldEmyBaseLeaveCtx *pEmyBaseLeaveCtx);
s32 fldEmyBaseLeaveRun(fldEmyBaseInitUnit *pEmyBaseInitUnit, f32 deltaTime);
s32 fldEmyBaseLeaveExit(fldEmyBaseShowUnit *a0);
s32 fldEmyBaseLeaveTrans(fldEmyBaseInitUnit *pEmyBaseInitUnit);
s32 fldEmyBaseNtcEntry(fldEmyBaseInitUnit *pUnit);
s32 fldEmyBaseNtcRun(fldEmyBaseInitUnit *a0, f32 deltaTime);
s32 fldEmyBaseNtcExit(fldEmyBaseUnit *pUnit);
s32 fldEmyBaseNtcTrans(fldEmyBaseExitUnit *a0);
s64 fldEmyBaseIdleEntry(fldEmyBaseUnit *a0);
s64 fldEmyBaseIdleRun(fldEmyBaseUnit *a0, f32 a1);
bool fldEmyBaseTickTimer(fldEmyBaseTimer *pEmyBaseTimer, f32 deltaTime);
s64 fldEmyBaseStopTask(fldEmyBaseUnit *a0);
s64 fldEmyBaseApproachTrans(fldEmyBaseInitUnit *a0);
bool fldEmyBaseCheckTimeOver(fldEmyBaseTimeTimer *pEmyBaseTimeTimer);
void fldEmyBaseClearTimer(fldEmyBaseTimerReset *pEmyBaseTimerReset);
s64 fldEmyBaseAppear(fldEmyBaseAppearUnit *a0);
s64 fldEmyBaseUpdateAlertTimer(fldEmyBaseInitUnit *a0, f32 a1);
s64 fldEmyBaseEndTask(fldEmyBaseUnit *a0);
s64 fldEmyBaseUpdateState(fldUnit_t *unit);
s32 fldEmyBaseNtcEntry_0(fldEmyBaseNoticeOwner *pOwner);
s64 fldEmyBaseLookRun(fldEmyBaseInitUnit *a0, f32 a1);
s64 fldEmyBaseDisableLayout(fldEmyBaseLayoutOwner *a0);
s64 fldEmyBaseGreetTrans(fldEmyBaseEntity *entity);
void fldEmyBaseInit(fldEmyBase_t *pEmyBase);
void fldEmyBaseTerm(fldEmyBase_t *pEmyBase);
s64 fldEmyBaseSetPause(fldEmyBaseFlags *a0, char a1);
void fldEmyBaseClearStateBits(fldEmyBaseStateBits *pEmyBaseStateBits);
void fldEmyBaseReleaseTask(fldEmyBaseTask *pEmyBaseTask, bool a1);
#ifdef __cplusplus
}
#endif
