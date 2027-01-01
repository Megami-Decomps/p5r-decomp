#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x30.
typedef struct collisLimitedCylinder_tag
{
    _VmathVector3 pos; ///< 0x0
    _VmathVector3 dir; ///< 0x10
    f32 height; ///< 0x20
    f32 radius; ///< 0x24
    u8 pad_28[8]; ///< 0x28
} collisLCylinder_t;
SIZE_ASSERT(collisLCylinder_t, 48);
OFFSET_ASSERT(collisLCylinder_t, pos, 0);
OFFSET_ASSERT(collisLCylinder_t, dir, 16);
OFFSET_ASSERT(collisLCylinder_t, height, 32);
OFFSET_ASSERT(collisLCylinder_t, radius, 36);
OFFSET_ASSERT(collisLCylinder_t, pad_28, 40);

/// Size 0x18.
typedef struct fldCarCtrlList_tag
{
    u8 unk0[4]; ///< 0x0
    s32 stride; ///< 0x4
    s32 itemNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pItems; ///< 0x10
} fldCarCtrlList;
SIZE_ASSERT(fldCarCtrlList, 24);
OFFSET_ASSERT(fldCarCtrlList, unk0, 0);
OFFSET_ASSERT(fldCarCtrlList, stride, 4);
OFFSET_ASSERT(fldCarCtrlList, itemNum, 8);
OFFSET_ASSERT(fldCarCtrlList, unkc, 12);
OFFSET_ASSERT(fldCarCtrlList, pItems, 16);

/// Size 0x2A8.
typedef struct fldCarCtrlResrcLoadWork_tag
{
    s32 loadFlags; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 gridX; ///< 0xC
    s32 gridY; ///< 0x10
    u8 unk14[260]; ///< 0x14
    s32 resrcIndex; ///< 0x118
    u8 unk11c[388]; ///< 0x11C
    fldCarCtrlList *pResrcList; ///< 0x2A0
} fldCarCtrlResrcLoadWork;
SIZE_ASSERT(fldCarCtrlResrcLoadWork, 680);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, loadFlags, 0);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, unk4, 4);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, gridX, 12);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, gridY, 16);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, unk14, 20);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, resrcIndex, 280);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, unk11c, 284);
OFFSET_ASSERT(fldCarCtrlResrcLoadWork, pResrcList, 672);

/// Size 0xC0.
typedef struct fldMapObjectExtra_tag
{
    u8 unk0[4]; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[176]; ///< 0x8
    u8 bRotating; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
} fldMapObjectExtra;
SIZE_ASSERT(fldMapObjectExtra, 192);
OFFSET_ASSERT(fldMapObjectExtra, unk0, 0);
OFFSET_ASSERT(fldMapObjectExtra, mode, 4);
OFFSET_ASSERT(fldMapObjectExtra, unk8, 8);
OFFSET_ASSERT(fldMapObjectExtra, bRotating, 184);
OFFSET_ASSERT(fldMapObjectExtra, unkb9, 185);

/// Size 0x50.
typedef struct fldMapObjectWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldMapObjectExtra *pParam; ///< 0x48
} fldMapObjectWork;
SIZE_ASSERT(fldMapObjectWork, 80);
OFFSET_ASSERT(fldMapObjectWork, unk0, 0);
OFFSET_ASSERT(fldMapObjectWork, pParam, 72);

/// Size 0x30.
typedef struct fldNpcActiveRef_tag
{
    s16 npcId; ///< 0x0
    u8 unk2[42]; ///< 0x2
    u8 flags; ///< 0x2C
    u8 unk2d[3]; ///< 0x2D
} fldNpcActiveRef;
SIZE_ASSERT(fldNpcActiveRef, 48);
OFFSET_ASSERT(fldNpcActiveRef, npcId, 0);
OFFSET_ASSERT(fldNpcActiveRef, unk2, 2);
OFFSET_ASSERT(fldNpcActiveRef, flags, 44);
OFFSET_ASSERT(fldNpcActiveRef, unk2d, 45);

/// Size 0x8.
typedef struct fldNpcAxisXValue_tag
{
    f32 value; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldNpcAxisXValue;
SIZE_ASSERT(fldNpcAxisXValue, 8);
OFFSET_ASSERT(fldNpcAxisXValue, value, 0);
OFFSET_ASSERT(fldNpcAxisXValue, unk4, 4);

/// Size 0x50.
typedef struct fldNpcCollectTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldNpcCollectTask;
SIZE_ASSERT(fldNpcCollectTask, 80);
OFFSET_ASSERT(fldNpcCollectTask, unk0, 0);
OFFSET_ASSERT(fldNpcCollectTask, pWork, 72);

/// Size 0x50.
typedef struct fldNpcCollisQuery_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} fldNpcCollisQuery;
SIZE_ASSERT(fldNpcCollisQuery, 80);
OFFSET_ASSERT(fldNpcCollisQuery, unk0, 0);
OFFSET_ASSERT(fldNpcCollisQuery, pWork, 72);

/// Size 0x5C.
typedef struct fldNpcDefinition_tag
{
    s32 id; ///< 0x0
    u8 unk4[2]; ///< 0x4
    s16 subNum; ///< 0x6
    u8 unk8[37]; ///< 0x8
    u8 flags; ///< 0x2D
    u8 unk2e[34]; ///< 0x2E
    s32 dataId; ///< 0x50
    u8 unk54[4]; ///< 0x54
    s16 num; ///< 0x58
    u8 pad_5a[2]; ///< 0x5A
} fldNpcDefinition;
SIZE_ASSERT(fldNpcDefinition, 92);
OFFSET_ASSERT(fldNpcDefinition, id, 0);
OFFSET_ASSERT(fldNpcDefinition, unk4, 4);
OFFSET_ASSERT(fldNpcDefinition, subNum, 6);
OFFSET_ASSERT(fldNpcDefinition, unk8, 8);
OFFSET_ASSERT(fldNpcDefinition, flags, 45);
OFFSET_ASSERT(fldNpcDefinition, unk2e, 46);
OFFSET_ASSERT(fldNpcDefinition, dataId, 80);
OFFSET_ASSERT(fldNpcDefinition, unk54, 84);
OFFSET_ASSERT(fldNpcDefinition, num, 88);

/// Size 0x328.
typedef struct fldNpcFadeData_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[671]; ///< 0x11
    s64 pSyncFlag; ///< 0x2B0
    u8 unk2b8[104]; ///< 0x2B8
    s64 pCrowd; ///< 0x320
} fldNpcFadeData;
SIZE_ASSERT(fldNpcFadeData, 808);
OFFSET_ASSERT(fldNpcFadeData, unk0, 0);
OFFSET_ASSERT(fldNpcFadeData, unk10, 16);
OFFSET_ASSERT(fldNpcFadeData, unk11, 17);
OFFSET_ASSERT(fldNpcFadeData, pSyncFlag, 688);
OFFSET_ASSERT(fldNpcFadeData, unk2b8, 696);
OFFSET_ASSERT(fldNpcFadeData, pCrowd, 800);

/// Size 0x1F0.
typedef struct fldNpcFadeEntry_tag
{
    u8 unk0[3]; ///< 0x0
    u8 fadeFlags; ///< 0x3
    u8 unk4[1]; ///< 0x4
    s8 flags; ///< 0x5
    u8 unk6[2]; ///< 0x6
    fldNpcFadeRange *pRange; ///< 0x8
    fldNpcFadeTarget *pTarget; ///< 0x10
    fldNpcFadeTiming *pTiming; ///< 0x18
    fldNpcFadeLink *pLink; ///< 0x20
    fldNpcFadeData *pResrc; ///< 0x28
    s64 pUnit; ///< 0x30
    s64 pNode; ///< 0x38
    s64 pHierarchy; ///< 0x40
    u8 unk48[24]; ///< 0x48
    s32 fadeMode; ///< 0x60
    u8 unk64[28]; ///< 0x64
    f32 posX; ///< 0x80
    f32 posY; ///< 0x84
    f32 posZ; ///< 0x88
    u8 unk8c[24]; ///< 0x8C
    f32 unka4; ///< 0xA4
    u8 unka8[8]; ///< 0xA8
    s32 unkb0; ///< 0xB0
    s32 unkb4; ///< 0xB4
    s32 unkb8; ///< 0xB8
    u8 unkbc[8]; ///< 0xBC
    s32 unkc4; ///< 0xC4
    u8 unkc8[2]; ///< 0xC8
    s16 unkca; ///< 0xCA
    u8 unkcc[4]; ///< 0xCC
    s64 unkd0; ///< 0xD0
    u8 unkd8[20]; ///< 0xD8
    s32 fadeId; ///< 0xEC
    u8 unkf0[41]; ///< 0xF0
    u8 fadeDone; ///< 0x119
    u8 unk11a[206]; ///< 0x11A
    fldNpcFadeFlagEntry *pFlagEntry; ///< 0x1E8
} fldNpcFadeEntry;
SIZE_ASSERT(fldNpcFadeEntry, 496);
OFFSET_ASSERT(fldNpcFadeEntry, unk0, 0);
OFFSET_ASSERT(fldNpcFadeEntry, fadeFlags, 3);
OFFSET_ASSERT(fldNpcFadeEntry, unk4, 4);
OFFSET_ASSERT(fldNpcFadeEntry, flags, 5);
OFFSET_ASSERT(fldNpcFadeEntry, unk6, 6);
OFFSET_ASSERT(fldNpcFadeEntry, pRange, 8);
OFFSET_ASSERT(fldNpcFadeEntry, pTarget, 16);
OFFSET_ASSERT(fldNpcFadeEntry, pTiming, 24);
OFFSET_ASSERT(fldNpcFadeEntry, pLink, 32);
OFFSET_ASSERT(fldNpcFadeEntry, pResrc, 40);
OFFSET_ASSERT(fldNpcFadeEntry, pUnit, 48);
OFFSET_ASSERT(fldNpcFadeEntry, pNode, 56);
OFFSET_ASSERT(fldNpcFadeEntry, pHierarchy, 64);
OFFSET_ASSERT(fldNpcFadeEntry, unk48, 72);
OFFSET_ASSERT(fldNpcFadeEntry, fadeMode, 96);
OFFSET_ASSERT(fldNpcFadeEntry, unk64, 100);
OFFSET_ASSERT(fldNpcFadeEntry, posX, 128);
OFFSET_ASSERT(fldNpcFadeEntry, posY, 132);
OFFSET_ASSERT(fldNpcFadeEntry, posZ, 136);
OFFSET_ASSERT(fldNpcFadeEntry, unk8c, 140);
OFFSET_ASSERT(fldNpcFadeEntry, unka4, 164);
OFFSET_ASSERT(fldNpcFadeEntry, unka8, 168);
OFFSET_ASSERT(fldNpcFadeEntry, unkb0, 176);
OFFSET_ASSERT(fldNpcFadeEntry, unkb4, 180);
OFFSET_ASSERT(fldNpcFadeEntry, unkb8, 184);
OFFSET_ASSERT(fldNpcFadeEntry, unkbc, 188);
OFFSET_ASSERT(fldNpcFadeEntry, unkc4, 196);
OFFSET_ASSERT(fldNpcFadeEntry, unkc8, 200);
OFFSET_ASSERT(fldNpcFadeEntry, unkca, 202);
OFFSET_ASSERT(fldNpcFadeEntry, unkcc, 204);
OFFSET_ASSERT(fldNpcFadeEntry, unkd0, 208);
OFFSET_ASSERT(fldNpcFadeEntry, unkd8, 216);
OFFSET_ASSERT(fldNpcFadeEntry, fadeId, 236);
OFFSET_ASSERT(fldNpcFadeEntry, unkf0, 240);
OFFSET_ASSERT(fldNpcFadeEntry, fadeDone, 281);
OFFSET_ASSERT(fldNpcFadeEntry, unk11a, 282);
OFFSET_ASSERT(fldNpcFadeEntry, pFlagEntry, 488);

/// Size 0x11.
typedef struct fldNpcFadeFlagEntry_tag
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
} fldNpcFadeFlagEntry;
SIZE_ASSERT(fldNpcFadeFlagEntry, 17);
OFFSET_ASSERT(fldNpcFadeFlagEntry, unk0, 0);
OFFSET_ASSERT(fldNpcFadeFlagEntry, flags, 16);

/// Size 0x10.
typedef struct fldNpcFadeLinkData_tag
{
    u8 unk0[12]; ///< 0x0
    s16 num; ///< 0xC
    s16 index; ///< 0xE
} fldNpcFadeLinkData;
SIZE_ASSERT(fldNpcFadeLinkData, 16);
OFFSET_ASSERT(fldNpcFadeLinkData, unk0, 0);
OFFSET_ASSERT(fldNpcFadeLinkData, num, 12);
OFFSET_ASSERT(fldNpcFadeLinkData, index, 14);

/// Size 0x38.
typedef struct fldNpcFadeLink_tag
{
    u8 unk0[48]; ///< 0x0
    fldNpcFadeLinkData *pData; ///< 0x30
} fldNpcFadeLink;
SIZE_ASSERT(fldNpcFadeLink, 56);
OFFSET_ASSERT(fldNpcFadeLink, unk0, 0);
OFFSET_ASSERT(fldNpcFadeLink, pData, 48);

/// Size 0x62.
typedef struct fldNpcFadeRange_tag
{
    u8 unk0[2]; ///< 0x0
    s16 flags; ///< 0x2
    s16 unk4; ///< 0x4
    u8 unk6[4]; ///< 0x6
    s16 id; ///< 0xA
    u8 unkc[84]; ///< 0xC
    s16 lipSyncId; ///< 0x60
} fldNpcFadeRange;
SIZE_ASSERT(fldNpcFadeRange, 98);
OFFSET_ASSERT(fldNpcFadeRange, unk0, 0);
OFFSET_ASSERT(fldNpcFadeRange, flags, 2);
OFFSET_ASSERT(fldNpcFadeRange, unk4, 4);
OFFSET_ASSERT(fldNpcFadeRange, unk6, 6);
OFFSET_ASSERT(fldNpcFadeRange, id, 10);
OFFSET_ASSERT(fldNpcFadeRange, unkc, 12);
OFFSET_ASSERT(fldNpcFadeRange, lipSyncId, 96);

/// Size 0x120.
typedef struct fldNpcFadeSlot_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[274]; ///< 0x2
    f32 timer; ///< 0x114
    s32 fadeIdx; ///< 0x118
    s32 fadeNum; ///< 0x11C
} fldNpcFadeSlot;
SIZE_ASSERT(fldNpcFadeSlot, 288);
OFFSET_ASSERT(fldNpcFadeSlot, unk0, 0);
OFFSET_ASSERT(fldNpcFadeSlot, flags, 1);
OFFSET_ASSERT(fldNpcFadeSlot, unk2, 2);
OFFSET_ASSERT(fldNpcFadeSlot, timer, 276);
OFFSET_ASSERT(fldNpcFadeSlot, fadeIdx, 280);
OFFSET_ASSERT(fldNpcFadeSlot, fadeNum, 284);

/// Size 0x70.
typedef struct fldNpcFadeTarget_tag
{
    s16 key; ///< 0x0
    u8 unk2[26]; ///< 0x2
    f32 fadeValue; ///< 0x1C
    u8 unk20[32]; ///< 0x20
    s16 lipSyncId; ///< 0x40
    u8 unk42[38]; ///< 0x42
    s16 id; ///< 0x68
    u8 unk6a[4]; ///< 0x6A
    s16 subId; ///< 0x6E
} fldNpcFadeTarget;
SIZE_ASSERT(fldNpcFadeTarget, 112);
OFFSET_ASSERT(fldNpcFadeTarget, key, 0);
OFFSET_ASSERT(fldNpcFadeTarget, unk2, 2);
OFFSET_ASSERT(fldNpcFadeTarget, fadeValue, 28);
OFFSET_ASSERT(fldNpcFadeTarget, unk20, 32);
OFFSET_ASSERT(fldNpcFadeTarget, lipSyncId, 64);
OFFSET_ASSERT(fldNpcFadeTarget, unk42, 66);
OFFSET_ASSERT(fldNpcFadeTarget, id, 104);
OFFSET_ASSERT(fldNpcFadeTarget, unk6a, 106);
OFFSET_ASSERT(fldNpcFadeTarget, subId, 110);

/// Size 0x68.
typedef struct fldNpcFadeTiming_tag
{
    u8 unk0[24]; ///< 0x0
    f32 time; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    s16 lipSyncId; ///< 0x30
    u8 unk32[46]; ///< 0x32
    s16 flags; ///< 0x60
    u8 unk62[4]; ///< 0x62
    s16 id; ///< 0x66
} fldNpcFadeTiming;
SIZE_ASSERT(fldNpcFadeTiming, 104);
OFFSET_ASSERT(fldNpcFadeTiming, unk0, 0);
OFFSET_ASSERT(fldNpcFadeTiming, time, 24);
OFFSET_ASSERT(fldNpcFadeTiming, unk1c, 28);
OFFSET_ASSERT(fldNpcFadeTiming, lipSyncId, 48);
OFFSET_ASSERT(fldNpcFadeTiming, unk32, 50);
OFFSET_ASSERT(fldNpcFadeTiming, flags, 96);
OFFSET_ASSERT(fldNpcFadeTiming, unk62, 98);
OFFSET_ASSERT(fldNpcFadeTiming, id, 102);

/// Size 0x50.
typedef struct fldNpcFlagTask_tag
{
    u8 unk0[72]; ///< 0x0
    u32 *pFlags; ///< 0x48
} fldNpcFlagTask;
SIZE_ASSERT(fldNpcFlagTask, 80);
OFFSET_ASSERT(fldNpcFlagTask, unk0, 0);
OFFSET_ASSERT(fldNpcFlagTask, pFlags, 72);

/// Size 0x50.
typedef struct fldNpcGreetOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fldNpcGreetState *pState; ///< 0x48
} fldNpcGreetOwner;
SIZE_ASSERT(fldNpcGreetOwner, 80);
OFFSET_ASSERT(fldNpcGreetOwner, unk0, 0);
OFFSET_ASSERT(fldNpcGreetOwner, pState, 72);

/// Size 0x2F0.
typedef struct fldNpcGreetState_tag
{
    u8 unk0[748]; ///< 0x0
    f32 timer; ///< 0x2EC
} fldNpcGreetState;
SIZE_ASSERT(fldNpcGreetState, 752);
OFFSET_ASSERT(fldNpcGreetState, unk0, 0);
OFFSET_ASSERT(fldNpcGreetState, timer, 748);

/// Size 0x74.
typedef struct fldNpcGroupEntry_tag
{
    u8 unk0[6]; ///< 0x0
    s16 npcId; ///< 0x6
    u8 unk8[72]; ///< 0x8
    s32 id; ///< 0x50
    u8 unk54[32]; ///< 0x54
} fldNpcGroupEntry;
SIZE_ASSERT(fldNpcGroupEntry, 116);
OFFSET_ASSERT(fldNpcGroupEntry, unk0, 0);
OFFSET_ASSERT(fldNpcGroupEntry, npcId, 6);
OFFSET_ASSERT(fldNpcGroupEntry, unk8, 8);
OFFSET_ASSERT(fldNpcGroupEntry, id, 80);
OFFSET_ASSERT(fldNpcGroupEntry, unk54, 84);

/// Size 0x2A0.
typedef struct fldNpcGroupSet_tag
{
    u8 unk0[128]; ///< 0x0
    s32 index; ///< 0x80
    s32 num; ///< 0x84
    u8 unk88[12]; ///< 0x88
    s32 state; ///< 0x94
    s32 pIndex; ///< 0x98
    s32 slot; ///< 0x9C
    s32 count; ///< 0xA0
    u8 unka4[68]; ///< 0xA4
    u8 initialized; ///< 0xE8
    u8 unke9[311]; ///< 0xE9
    s64 pEntryHead; ///< 0x220
    s64 pEntryTail; ///< 0x228
    s64 pEntryNext; ///< 0x230
    s64 pCursor; ///< 0x238
    s64 pOwner; ///< 0x240
    s64 pLocal; ///< 0x248
    s64 pLocalList; ///< 0x250
    s64 unk258; ///< 0x258
    s64 unk260; ///< 0x260
    s64 unk268; ///< 0x268
    s64 unk270; ///< 0x270
    s64 unk278; ///< 0x278
    s64 unk280; ///< 0x280
    s64 unk288; ///< 0x288
    s64 unk290; ///< 0x290
    s64 unk298; ///< 0x298
} fldNpcGroupSet;
SIZE_ASSERT(fldNpcGroupSet, 672);
OFFSET_ASSERT(fldNpcGroupSet, unk0, 0);
OFFSET_ASSERT(fldNpcGroupSet, index, 128);
OFFSET_ASSERT(fldNpcGroupSet, num, 132);
OFFSET_ASSERT(fldNpcGroupSet, unk88, 136);
OFFSET_ASSERT(fldNpcGroupSet, state, 148);
OFFSET_ASSERT(fldNpcGroupSet, pIndex, 152);
OFFSET_ASSERT(fldNpcGroupSet, slot, 156);
OFFSET_ASSERT(fldNpcGroupSet, count, 160);
OFFSET_ASSERT(fldNpcGroupSet, unka4, 164);
OFFSET_ASSERT(fldNpcGroupSet, initialized, 232);
OFFSET_ASSERT(fldNpcGroupSet, unke9, 233);
OFFSET_ASSERT(fldNpcGroupSet, pEntryHead, 544);
OFFSET_ASSERT(fldNpcGroupSet, pEntryTail, 552);
OFFSET_ASSERT(fldNpcGroupSet, pEntryNext, 560);
OFFSET_ASSERT(fldNpcGroupSet, pCursor, 568);
OFFSET_ASSERT(fldNpcGroupSet, pOwner, 576);
OFFSET_ASSERT(fldNpcGroupSet, pLocal, 584);
OFFSET_ASSERT(fldNpcGroupSet, pLocalList, 592);
OFFSET_ASSERT(fldNpcGroupSet, unk258, 600);
OFFSET_ASSERT(fldNpcGroupSet, unk260, 608);
OFFSET_ASSERT(fldNpcGroupSet, unk268, 616);
OFFSET_ASSERT(fldNpcGroupSet, unk270, 624);
OFFSET_ASSERT(fldNpcGroupSet, unk278, 632);
OFFSET_ASSERT(fldNpcGroupSet, unk280, 640);
OFFSET_ASSERT(fldNpcGroupSet, unk288, 648);
OFFSET_ASSERT(fldNpcGroupSet, unk290, 656);
OFFSET_ASSERT(fldNpcGroupSet, unk298, 664);

/// Size 0xB8.
typedef struct fldNpcGroupWork_tag
{
    u8 unk0[136]; ///< 0x0
    s32 num; ///< 0x88
    u8 unk8c[36]; ///< 0x8C
    s64 pEntry; ///< 0xB0
} fldNpcGroupWork;
SIZE_ASSERT(fldNpcGroupWork, 184);
OFFSET_ASSERT(fldNpcGroupWork, unk0, 0);
OFFSET_ASSERT(fldNpcGroupWork, num, 136);
OFFSET_ASSERT(fldNpcGroupWork, unk8c, 140);
OFFSET_ASSERT(fldNpcGroupWork, pEntry, 176);

/// Size 0x258.
typedef struct fldNpcGroup_tag
{
    s32 entryId; ///< 0x0
    s32 offset; ///< 0x4
    s32 size; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pBuf; ///< 0x10
    u8 unk18[4]; ///< 0x18
    s32 value; ///< 0x1C
    s32 count; ///< 0x20
    u8 unk24[84]; ///< 0x24
    s64 pEntries[15]; ///< 0x78
    f32 sumX; ///< 0xF0
    f32 sumY; ///< 0xF4
    f32 sumZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 flags; ///< 0x100
    u8 unk104[332]; ///< 0x104
    s64 pParent; ///< 0x250
} fldNpcGroup;
SIZE_ASSERT(fldNpcGroup, 600);
OFFSET_ASSERT(fldNpcGroup, entryId, 0);
OFFSET_ASSERT(fldNpcGroup, offset, 4);
OFFSET_ASSERT(fldNpcGroup, size, 8);
OFFSET_ASSERT(fldNpcGroup, unkc, 12);
OFFSET_ASSERT(fldNpcGroup, pBuf, 16);
OFFSET_ASSERT(fldNpcGroup, unk18, 24);
OFFSET_ASSERT(fldNpcGroup, value, 28);
OFFSET_ASSERT(fldNpcGroup, count, 32);
OFFSET_ASSERT(fldNpcGroup, unk24, 36);
OFFSET_ASSERT(fldNpcGroup, pEntries, 120);
OFFSET_ASSERT(fldNpcGroup, sumX, 240);
OFFSET_ASSERT(fldNpcGroup, sumY, 244);
OFFSET_ASSERT(fldNpcGroup, sumZ, 248);
OFFSET_ASSERT(fldNpcGroup, unkfc, 252);
OFFSET_ASSERT(fldNpcGroup, flags, 256);
OFFSET_ASSERT(fldNpcGroup, unk104, 260);
OFFSET_ASSERT(fldNpcGroup, pParent, 592);

/// Size 0x30.
typedef struct fldNpcIconInfo_tag
{
    u8 unk0[12]; ///< 0x0
    s32 npcKind; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s64 emyParam; ///< 0x18
    s32 emyAttrA; ///< 0x20
    s32 emyAttrB; ///< 0x24
    s32 emyAttrC; ///< 0x28
    u8 unk2c[1]; ///< 0x2C
    u8 flags; ///< 0x2D
    u8 unk2e[2]; ///< 0x2E
} fldNpcIconInfo;
SIZE_ASSERT(fldNpcIconInfo, 48);
OFFSET_ASSERT(fldNpcIconInfo, unk0, 0);
OFFSET_ASSERT(fldNpcIconInfo, npcKind, 12);
OFFSET_ASSERT(fldNpcIconInfo, unk10, 16);
OFFSET_ASSERT(fldNpcIconInfo, emyParam, 24);
OFFSET_ASSERT(fldNpcIconInfo, emyAttrA, 32);
OFFSET_ASSERT(fldNpcIconInfo, emyAttrB, 36);
OFFSET_ASSERT(fldNpcIconInfo, emyAttrC, 40);
OFFSET_ASSERT(fldNpcIconInfo, unk2c, 44);
OFFSET_ASSERT(fldNpcIconInfo, flags, 45);
OFFSET_ASSERT(fldNpcIconInfo, unk2e, 46);

/// Size 0x50.
struct fldNpcListSearch_t
{
    u8 unk0[72]; ///< 0x0
    s64 pLists; ///< 0x48
};
SIZE_ASSERT(fldNpcListSearch_t, 80);
OFFSET_ASSERT(fldNpcListSearch_t, unk0, 0);
OFFSET_ASSERT(fldNpcListSearch_t, pLists, 72);

/// Size 0x64.
typedef struct fldNpcLoadParam_tag
{
    s16 paramId; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s16 npcId; ///< 0x8
    u8 unka[88]; ///< 0xA
    s16 level; ///< 0x62
} fldNpcLoadParam;
SIZE_ASSERT(fldNpcLoadParam, 100);
OFFSET_ASSERT(fldNpcLoadParam, paramId, 0);
OFFSET_ASSERT(fldNpcLoadParam, unk2, 2);
OFFSET_ASSERT(fldNpcLoadParam, npcId, 8);
OFFSET_ASSERT(fldNpcLoadParam, unka, 10);
OFFSET_ASSERT(fldNpcLoadParam, level, 98);

/// Size 0x268.
typedef struct fldNpcLoadRequest_tag
{
    s64 flags; ///< 0x0
    fldNpcLoadParam *pParam; ///< 0x8
    s64 pParamRef; ///< 0x10
    s64 pCell; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s64 pResrc; ///< 0x28
    u8 unk30[64]; ///< 0x30
    s64 paramData; ///< 0x70
    s32 status; ///< 0x78
    u8 unk7c[484]; ///< 0x7C
    s32 limit; ///< 0x260
    u8 pad_264[4]; ///< 0x264
} fldNpcLoadRequest;
SIZE_ASSERT(fldNpcLoadRequest, 616);
OFFSET_ASSERT(fldNpcLoadRequest, flags, 0);
OFFSET_ASSERT(fldNpcLoadRequest, pParam, 8);
OFFSET_ASSERT(fldNpcLoadRequest, pParamRef, 16);
OFFSET_ASSERT(fldNpcLoadRequest, pCell, 24);
OFFSET_ASSERT(fldNpcLoadRequest, unk20, 32);
OFFSET_ASSERT(fldNpcLoadRequest, pResrc, 40);
OFFSET_ASSERT(fldNpcLoadRequest, unk30, 48);
OFFSET_ASSERT(fldNpcLoadRequest, paramData, 112);
OFFSET_ASSERT(fldNpcLoadRequest, status, 120);
OFFSET_ASSERT(fldNpcLoadRequest, unk7c, 124);
OFFSET_ASSERT(fldNpcLoadRequest, limit, 608);

/// Size 0x78.
typedef struct fldNpcPack_tag
{
    u8 unk0[12]; ///< 0x0
    s32 packCount; ///< 0xC
    u8 unk10[84]; ///< 0x10
    s32 packHandle; ///< 0x64
    u8 unk68[8]; ///< 0x68
    s32 packInfo; ///< 0x70
    u8 unk74[4]; ///< 0x74
} fldNpcPack_t;
SIZE_ASSERT(fldNpcPack_t, 120);
OFFSET_ASSERT(fldNpcPack_t, unk0, 0);
OFFSET_ASSERT(fldNpcPack_t, packCount, 12);
OFFSET_ASSERT(fldNpcPack_t, unk10, 16);
OFFSET_ASSERT(fldNpcPack_t, packHandle, 100);
OFFSET_ASSERT(fldNpcPack_t, unk68, 104);
OFFSET_ASSERT(fldNpcPack_t, packInfo, 112);
OFFSET_ASSERT(fldNpcPack_t, unk74, 116);

/// Size 0x50.
typedef struct fldNpcPosOwner_tag
{
    u8 unk0[72]; ///< 0x0
    fldNpcPosState *pPosState; ///< 0x48
} fldNpcPosOwner;
SIZE_ASSERT(fldNpcPosOwner, 80);
OFFSET_ASSERT(fldNpcPosOwner, unk0, 0);
OFFSET_ASSERT(fldNpcPosOwner, pPosState, 72);

/// Size 0x110.
typedef struct fldNpcPosState_tag
{
    s32 flags; ///< 0x0
    u8 unk4[236]; ///< 0x4
    s32 srcX; ///< 0xF0
    s32 srcY; ///< 0xF4
    s32 srcZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 dstX; ///< 0x100
    s32 dstY; ///< 0x104
    s32 dstZ; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
} fldNpcPosState;
SIZE_ASSERT(fldNpcPosState, 272);
OFFSET_ASSERT(fldNpcPosState, flags, 0);
OFFSET_ASSERT(fldNpcPosState, unk4, 4);
OFFSET_ASSERT(fldNpcPosState, srcX, 240);
OFFSET_ASSERT(fldNpcPosState, srcY, 244);
OFFSET_ASSERT(fldNpcPosState, srcZ, 248);
OFFSET_ASSERT(fldNpcPosState, unkfc, 252);
OFFSET_ASSERT(fldNpcPosState, dstX, 256);
OFFSET_ASSERT(fldNpcPosState, dstY, 260);
OFFSET_ASSERT(fldNpcPosState, dstZ, 264);
OFFSET_ASSERT(fldNpcPosState, unk10c, 268);

/// Size 0x50.
typedef struct fldNpcRequest_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pNpcSet; ///< 0x48
} fldNpcRequest;
SIZE_ASSERT(fldNpcRequest, 80);
OFFSET_ASSERT(fldNpcRequest, unk0, 0);
OFFSET_ASSERT(fldNpcRequest, pNpcSet, 72);

/// Size 0x50.
typedef struct fldNpcResrcHintOwner_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pHintSet; ///< 0x48
} fldNpcResrcHintOwner;
SIZE_ASSERT(fldNpcResrcHintOwner, 80);
OFFSET_ASSERT(fldNpcResrcHintOwner, unk0, 0);
OFFSET_ASSERT(fldNpcResrcHintOwner, pHintSet, 72);

/// Size 0x2B8.
typedef struct fldNpcResrcSlotData_tag
{
    u8 unk0[688]; ///< 0x0
    s64 resrcHandle; ///< 0x2B0
} fldNpcResrcSlotData;
SIZE_ASSERT(fldNpcResrcSlotData, 696);
OFFSET_ASSERT(fldNpcResrcSlotData, unk0, 0);
OFFSET_ASSERT(fldNpcResrcSlotData, resrcHandle, 688);

/// Size 0x240.
typedef struct fldNpcResrcSlot_tag
{
    u8 unk0[40]; ///< 0x0
    fldNpcResrcSlotData *pData; ///< 0x28
    s64 pNext; ///< 0x30
    u8 unk38[176]; ///< 0x38
    s32 unke8; ///< 0xE8
    u8 unkec[124]; ///< 0xEC
    s64 pPending; ///< 0x168
    s64 taskUid; ///< 0x170
    u8 unk178[104]; ///< 0x178
    s64 pItemArray; ///< 0x1E0
    s64 pResrcUnit; ///< 0x1E8
    u8 unk1f0[64]; ///< 0x1F0
    s64 pPakFile; ///< 0x230
    s64 pExtra; ///< 0x238
} fldNpcResrcSlot;
SIZE_ASSERT(fldNpcResrcSlot, 576);
OFFSET_ASSERT(fldNpcResrcSlot, unk0, 0);
OFFSET_ASSERT(fldNpcResrcSlot, pData, 40);
OFFSET_ASSERT(fldNpcResrcSlot, pNext, 48);
OFFSET_ASSERT(fldNpcResrcSlot, unk38, 56);
OFFSET_ASSERT(fldNpcResrcSlot, unke8, 232);
OFFSET_ASSERT(fldNpcResrcSlot, unkec, 236);
OFFSET_ASSERT(fldNpcResrcSlot, pPending, 360);
OFFSET_ASSERT(fldNpcResrcSlot, taskUid, 368);
OFFSET_ASSERT(fldNpcResrcSlot, unk178, 376);
OFFSET_ASSERT(fldNpcResrcSlot, pItemArray, 480);
OFFSET_ASSERT(fldNpcResrcSlot, pResrcUnit, 488);
OFFSET_ASSERT(fldNpcResrcSlot, unk1f0, 496);
OFFSET_ASSERT(fldNpcResrcSlot, pPakFile, 560);
OFFSET_ASSERT(fldNpcResrcSlot, pExtra, 568);

/// Size 0x258.
typedef struct fldNpcResrcWork_tag
{
    u8 unk0[592]; ///< 0x0
    s64 pRecordList; ///< 0x250
} fldNpcResrcWork;
SIZE_ASSERT(fldNpcResrcWork, 600);
OFFSET_ASSERT(fldNpcResrcWork, unk0, 0);
OFFSET_ASSERT(fldNpcResrcWork, pRecordList, 592);

/// Size 0x50.
typedef struct fldNpcRotateRef_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pResInfo; ///< 0x48
} fldNpcRotateRef;
SIZE_ASSERT(fldNpcRotateRef, 80);
OFFSET_ASSERT(fldNpcRotateRef, unk0, 0);
OFFSET_ASSERT(fldNpcRotateRef, pResInfo, 72);

/// Size 0x30.
typedef struct fldNpcRotatorExtra_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pResrcUnit; ///< 0x28
} fldNpcRotatorExtra;
SIZE_ASSERT(fldNpcRotatorExtra, 48);
OFFSET_ASSERT(fldNpcRotatorExtra, unk0, 0);
OFFSET_ASSERT(fldNpcRotatorExtra, pResrcUnit, 40);

/// Size 0x118.
typedef struct fldNpcRotatorParam_tag
{
    u8 unk0[276]; ///< 0x0
    f32 speed; ///< 0x114
} fldNpcRotatorParam;
SIZE_ASSERT(fldNpcRotatorParam, 280);
OFFSET_ASSERT(fldNpcRotatorParam, unk0, 0);
OFFSET_ASSERT(fldNpcRotatorParam, speed, 276);

/// Size 0x100.
typedef struct fldNpcRotator_tag
{
    u8 unk0[32]; ///< 0x0
    fldNpcRotatorParam *pParam; ///< 0x20
    u8 unk28[8]; ///< 0x28
    fldNpcRotatorExtra *pExtra; ///< 0x30
    u8 unk38[10]; ///< 0x38
    s16 index; ///< 0x42
    u8 unk44[116]; ///< 0x44
    u8 active; ///< 0xB8
    u8 unkb9[1]; ///< 0xB9
    u8 paused; ///< 0xBA
    u8 unkbb[5]; ///< 0xBB
    f32 angle; ///< 0xC0
    f32 angleFrom; ///< 0xC4
    f32 baseAngle; ///< 0xC8
    f32 speed; ///< 0xCC
    f32 targetAngle; ///< 0xD0
    f32 angleTo; ///< 0xD4
    f32 prevAngle; ///< 0xD8
    f32 startAngle; ///< 0xDC
    u8 unke0[16]; ///< 0xE0
    f32 elapsed; ///< 0xF0
    f32 duration; ///< 0xF4
    f32 ratio; ///< 0xF8
    u8 pad_fc[4]; ///< 0xFC
} fldNpcRotator;
SIZE_ASSERT(fldNpcRotator, 256);
OFFSET_ASSERT(fldNpcRotator, unk0, 0);
OFFSET_ASSERT(fldNpcRotator, pParam, 32);
OFFSET_ASSERT(fldNpcRotator, unk28, 40);
OFFSET_ASSERT(fldNpcRotator, pExtra, 48);
OFFSET_ASSERT(fldNpcRotator, unk38, 56);
OFFSET_ASSERT(fldNpcRotator, index, 66);
OFFSET_ASSERT(fldNpcRotator, unk44, 68);
OFFSET_ASSERT(fldNpcRotator, active, 184);
OFFSET_ASSERT(fldNpcRotator, unkb9, 185);
OFFSET_ASSERT(fldNpcRotator, paused, 186);
OFFSET_ASSERT(fldNpcRotator, unkbb, 187);
OFFSET_ASSERT(fldNpcRotator, angle, 192);
OFFSET_ASSERT(fldNpcRotator, angleFrom, 196);
OFFSET_ASSERT(fldNpcRotator, baseAngle, 200);
OFFSET_ASSERT(fldNpcRotator, speed, 204);
OFFSET_ASSERT(fldNpcRotator, targetAngle, 208);
OFFSET_ASSERT(fldNpcRotator, angleTo, 212);
OFFSET_ASSERT(fldNpcRotator, prevAngle, 216);
OFFSET_ASSERT(fldNpcRotator, startAngle, 220);
OFFSET_ASSERT(fldNpcRotator, unke0, 224);
OFFSET_ASSERT(fldNpcRotator, elapsed, 240);
OFFSET_ASSERT(fldNpcRotator, duration, 244);
OFFSET_ASSERT(fldNpcRotator, ratio, 248);

/// Size 0x8.
typedef struct fldNpcScale_tag
{
    f32 scale; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldNpcScale_t;
SIZE_ASSERT(fldNpcScale_t, 8);
OFFSET_ASSERT(fldNpcScale_t, scale, 0);
OFFSET_ASSERT(fldNpcScale_t, unk4, 4);

/// Size 0x228.
typedef struct fldNpcSet_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pSetBase; ///< 0x48
    s64 pSetCur; ///< 0x50
    u8 unk58[44]; ///< 0x58
    s32 setNum; ///< 0x84
    s32 baseIdx; ///< 0x88
    s32 lastIdx; ///< 0x8C
    u8 unk90[32]; ///< 0x90
    s64 pPosBase; ///< 0xB0
    s64 pPosPrev; ///< 0xB8
    u8 unkc0[8]; ///< 0xC0
    s64 pPosNext; ///< 0xC8
    u8 unkd0[64]; ///< 0xD0
    f32 scale; ///< 0x110
    u8 unk114[8]; ///< 0x114
    s32 counter; ///< 0x11C
    s8 isReady; ///< 0x120
    u8 unk121[7]; ///< 0x121
    s8 isLoaded; ///< 0x128
    u8 unk129[7]; ///< 0x129
    s8 isHidden; ///< 0x130
    u8 unk131[7]; ///< 0x131
    s8 isLocked; ///< 0x138
    u8 unk139[7]; ///< 0x139
    s8 isDirty; ///< 0x140
    u8 unk141[7]; ///< 0x141
    s8 isPaused; ///< 0x148
    u8 unk149[7]; ///< 0x149
    s8 isSpawned; ///< 0x150
    u8 unk151[7]; ///< 0x151
    s8 isVisible; ///< 0x158
    u8 unk159[7]; ///< 0x159
    s8 isEnabled; ///< 0x160
    u8 unk161[7]; ///< 0x161
    s8 isDone; ///< 0x168
    u8 unk169[7]; ///< 0x169
    s8 isQueued; ///< 0x170
    u8 unk171[7]; ///< 0x171
    s8 isPending; ///< 0x178
    u8 unk179[7]; ///< 0x179
    s8 isBlocked; ///< 0x180
    u8 unk181[7]; ///< 0x181
    s8 isValid; ///< 0x188
    u8 unk189[7]; ///< 0x189
    s8 isOpen; ///< 0x190
    u8 unk191[7]; ///< 0x191
    s8 isClosed; ///< 0x198
    u8 unk199[7]; ///< 0x199
    s8 isFree; ///< 0x1A0
    u8 unk1a1[7]; ///< 0x1A1
    s8 isUsed; ///< 0x1A8
    u8 unk1a9[7]; ///< 0x1A9
    s8 isMoving; ///< 0x1B0
    u8 unk1b1[7]; ///< 0x1B1
    s8 isTurning; ///< 0x1B8
    u8 unk1b9[7]; ///< 0x1B9
    s8 isWaiting; ///< 0x1C0
    u8 unk1c1[7]; ///< 0x1C1
    s8 isSelected; ///< 0x1C8
    u8 unk1c9[7]; ///< 0x1C9
    s8 isChecked; ///< 0x1D0
    u8 unk1d1[7]; ///< 0x1D1
    s8 isFlagged; ///< 0x1D8
    u8 unk1d9[7]; ///< 0x1D9
    s8 isMarked; ///< 0x1E0
    u8 unk1e1[7]; ///< 0x1E1
    s8 isStale; ///< 0x1E8
    u8 unk1e9[7]; ///< 0x1E9
    s8 isSkipped; ///< 0x1F0
    u8 unk1f1[7]; ///< 0x1F1
    s8 isOwned; ///< 0x1F8
    u8 unk1f9[7]; ///< 0x1F9
    s8 isShared; ///< 0x200
    u8 unk201[7]; ///< 0x201
    s8 isCached; ///< 0x208
    u8 unk209[7]; ///< 0x209
    s8 isCulled; ///< 0x210
    u8 unk211[7]; ///< 0x211
    s8 isGrouped; ///< 0x218
    u8 unk219[7]; ///< 0x219
    s64 pTaskList; ///< 0x220
} fldNpcSet;
SIZE_ASSERT(fldNpcSet, 552);
OFFSET_ASSERT(fldNpcSet, unk0, 0);
OFFSET_ASSERT(fldNpcSet, pSetBase, 72);
OFFSET_ASSERT(fldNpcSet, pSetCur, 80);
OFFSET_ASSERT(fldNpcSet, unk58, 88);
OFFSET_ASSERT(fldNpcSet, setNum, 132);
OFFSET_ASSERT(fldNpcSet, baseIdx, 136);
OFFSET_ASSERT(fldNpcSet, lastIdx, 140);
OFFSET_ASSERT(fldNpcSet, unk90, 144);
OFFSET_ASSERT(fldNpcSet, pPosBase, 176);
OFFSET_ASSERT(fldNpcSet, pPosPrev, 184);
OFFSET_ASSERT(fldNpcSet, unkc0, 192);
OFFSET_ASSERT(fldNpcSet, pPosNext, 200);
OFFSET_ASSERT(fldNpcSet, unkd0, 208);
OFFSET_ASSERT(fldNpcSet, scale, 272);
OFFSET_ASSERT(fldNpcSet, unk114, 276);
OFFSET_ASSERT(fldNpcSet, counter, 284);
OFFSET_ASSERT(fldNpcSet, isReady, 288);
OFFSET_ASSERT(fldNpcSet, unk121, 289);
OFFSET_ASSERT(fldNpcSet, isLoaded, 296);
OFFSET_ASSERT(fldNpcSet, unk129, 297);
OFFSET_ASSERT(fldNpcSet, isHidden, 304);
OFFSET_ASSERT(fldNpcSet, unk131, 305);
OFFSET_ASSERT(fldNpcSet, isLocked, 312);
OFFSET_ASSERT(fldNpcSet, unk139, 313);
OFFSET_ASSERT(fldNpcSet, isDirty, 320);
OFFSET_ASSERT(fldNpcSet, unk141, 321);
OFFSET_ASSERT(fldNpcSet, isPaused, 328);
OFFSET_ASSERT(fldNpcSet, unk149, 329);
OFFSET_ASSERT(fldNpcSet, isSpawned, 336);
OFFSET_ASSERT(fldNpcSet, unk151, 337);
OFFSET_ASSERT(fldNpcSet, isVisible, 344);
OFFSET_ASSERT(fldNpcSet, unk159, 345);
OFFSET_ASSERT(fldNpcSet, isEnabled, 352);
OFFSET_ASSERT(fldNpcSet, unk161, 353);
OFFSET_ASSERT(fldNpcSet, isDone, 360);
OFFSET_ASSERT(fldNpcSet, unk169, 361);
OFFSET_ASSERT(fldNpcSet, isQueued, 368);
OFFSET_ASSERT(fldNpcSet, unk171, 369);
OFFSET_ASSERT(fldNpcSet, isPending, 376);
OFFSET_ASSERT(fldNpcSet, unk179, 377);
OFFSET_ASSERT(fldNpcSet, isBlocked, 384);
OFFSET_ASSERT(fldNpcSet, unk181, 385);
OFFSET_ASSERT(fldNpcSet, isValid, 392);
OFFSET_ASSERT(fldNpcSet, unk189, 393);
OFFSET_ASSERT(fldNpcSet, isOpen, 400);
OFFSET_ASSERT(fldNpcSet, unk191, 401);
OFFSET_ASSERT(fldNpcSet, isClosed, 408);
OFFSET_ASSERT(fldNpcSet, unk199, 409);
OFFSET_ASSERT(fldNpcSet, isFree, 416);
OFFSET_ASSERT(fldNpcSet, unk1a1, 417);
OFFSET_ASSERT(fldNpcSet, isUsed, 424);
OFFSET_ASSERT(fldNpcSet, unk1a9, 425);
OFFSET_ASSERT(fldNpcSet, isMoving, 432);
OFFSET_ASSERT(fldNpcSet, unk1b1, 433);
OFFSET_ASSERT(fldNpcSet, isTurning, 440);
OFFSET_ASSERT(fldNpcSet, unk1b9, 441);
OFFSET_ASSERT(fldNpcSet, isWaiting, 448);
OFFSET_ASSERT(fldNpcSet, unk1c1, 449);
OFFSET_ASSERT(fldNpcSet, isSelected, 456);
OFFSET_ASSERT(fldNpcSet, unk1c9, 457);
OFFSET_ASSERT(fldNpcSet, isChecked, 464);
OFFSET_ASSERT(fldNpcSet, unk1d1, 465);
OFFSET_ASSERT(fldNpcSet, isFlagged, 472);
OFFSET_ASSERT(fldNpcSet, unk1d9, 473);
OFFSET_ASSERT(fldNpcSet, isMarked, 480);
OFFSET_ASSERT(fldNpcSet, unk1e1, 481);
OFFSET_ASSERT(fldNpcSet, isStale, 488);
OFFSET_ASSERT(fldNpcSet, unk1e9, 489);
OFFSET_ASSERT(fldNpcSet, isSkipped, 496);
OFFSET_ASSERT(fldNpcSet, unk1f1, 497);
OFFSET_ASSERT(fldNpcSet, isOwned, 504);
OFFSET_ASSERT(fldNpcSet, unk1f9, 505);
OFFSET_ASSERT(fldNpcSet, isShared, 512);
OFFSET_ASSERT(fldNpcSet, unk201, 513);
OFFSET_ASSERT(fldNpcSet, isCached, 520);
OFFSET_ASSERT(fldNpcSet, unk209, 521);
OFFSET_ASSERT(fldNpcSet, isCulled, 528);
OFFSET_ASSERT(fldNpcSet, unk211, 529);
OFFSET_ASSERT(fldNpcSet, isGrouped, 536);
OFFSET_ASSERT(fldNpcSet, unk219, 537);
OFFSET_ASSERT(fldNpcSet, pTaskList, 544);

/// Size 0x38.
typedef struct fldNpcSlotResult_tag
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
} fldNpcSlotResult;
SIZE_ASSERT(fldNpcSlotResult, 56);
OFFSET_ASSERT(fldNpcSlotResult, unk0, 0);
OFFSET_ASSERT(fldNpcSlotResult, unk30, 48);

/// Size 0x1F0.
typedef struct fldNpcSlotState_tag
{
    s32 lockFlags; ///< 0x0
    u8 unk4[220]; ///< 0x4
    s32 stateFlags; ///< 0xE0
    u8 unke4[220]; ///< 0xE4
    s32 jobId; ///< 0x1C0
    s32 jobPrev; ///< 0x1C4
    u32 pHandle; ///< 0x1C8
    u8 unk1cc[4]; ///< 0x1CC
    s32 stateId; ///< 0x1D0
    u8 unk1d4[20]; ///< 0x1D4
    s64 pResrcUnit; ///< 0x1E8
} fldNpcSlotState;
SIZE_ASSERT(fldNpcSlotState, 496);
OFFSET_ASSERT(fldNpcSlotState, lockFlags, 0);
OFFSET_ASSERT(fldNpcSlotState, unk4, 4);
OFFSET_ASSERT(fldNpcSlotState, stateFlags, 224);
OFFSET_ASSERT(fldNpcSlotState, unke4, 228);
OFFSET_ASSERT(fldNpcSlotState, jobId, 448);
OFFSET_ASSERT(fldNpcSlotState, jobPrev, 452);
OFFSET_ASSERT(fldNpcSlotState, pHandle, 456);
OFFSET_ASSERT(fldNpcSlotState, unk1cc, 460);
OFFSET_ASSERT(fldNpcSlotState, stateId, 464);
OFFSET_ASSERT(fldNpcSlotState, unk1d4, 468);
OFFSET_ASSERT(fldNpcSlotState, pResrcUnit, 488);

/// Size 0x290.
typedef struct fldNpcSlot_tag
{
    u64 flags; ///< 0x0
    u16 *pIdMain; ///< 0x8
    u16 *pIdSub; ///< 0x10
    u8 unk18[8]; ///< 0x18
    fldNpcSlotResult *pEntryData; ///< 0x20
    appResrcUnit *pResrcUnit; ///< 0x28
    u8 unk30[48]; ///< 0x30
    s32 motionId; ///< 0x60
    u8 unk64[12]; ///< 0x64
    _VmathVector3 pos; ///< 0x70
    s64 pPrev; ///< 0x80
    s32 prevNum; ///< 0x88
    u8 unk8c[8]; ///< 0x8C
    f32 radius; ///< 0x94
    u8 unk98[8]; ///< 0x98
    s64 pNext; ///< 0xA0
    s32 nextNum; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    s64 pSaved; ///< 0xB0
    s32 savedNum; ///< 0xB8
    u8 unkbc[164]; ///< 0xBC
    fldNpcRotateRef *pRotRef; ///< 0x160
    u8 unk168[16]; ///< 0x168
    f32 timer; ///< 0x178
    f32 timerMax; ///< 0x17C
    u8 unk180[112]; ///< 0x180
    fldPcSearchInitParam searchParam; ///< 0x1F0
    u8 unk228[88]; ///< 0x228
    s32 unk280; ///< 0x280
    u8 unk284[12]; ///< 0x284
} fldNpcSlot;
SIZE_ASSERT(fldNpcSlot, 656);
OFFSET_ASSERT(fldNpcSlot, flags, 0);
OFFSET_ASSERT(fldNpcSlot, pIdMain, 8);
OFFSET_ASSERT(fldNpcSlot, pIdSub, 16);
OFFSET_ASSERT(fldNpcSlot, unk18, 24);
OFFSET_ASSERT(fldNpcSlot, pEntryData, 32);
OFFSET_ASSERT(fldNpcSlot, pResrcUnit, 40);
OFFSET_ASSERT(fldNpcSlot, unk30, 48);
OFFSET_ASSERT(fldNpcSlot, motionId, 96);
OFFSET_ASSERT(fldNpcSlot, unk64, 100);
OFFSET_ASSERT(fldNpcSlot, pos, 112);
OFFSET_ASSERT(fldNpcSlot, pPrev, 128);
OFFSET_ASSERT(fldNpcSlot, prevNum, 136);
OFFSET_ASSERT(fldNpcSlot, unk8c, 140);
OFFSET_ASSERT(fldNpcSlot, radius, 148);
OFFSET_ASSERT(fldNpcSlot, unk98, 152);
OFFSET_ASSERT(fldNpcSlot, pNext, 160);
OFFSET_ASSERT(fldNpcSlot, nextNum, 168);
OFFSET_ASSERT(fldNpcSlot, unkac, 172);
OFFSET_ASSERT(fldNpcSlot, pSaved, 176);
OFFSET_ASSERT(fldNpcSlot, savedNum, 184);
OFFSET_ASSERT(fldNpcSlot, unkbc, 188);
OFFSET_ASSERT(fldNpcSlot, pRotRef, 352);
OFFSET_ASSERT(fldNpcSlot, unk168, 360);
OFFSET_ASSERT(fldNpcSlot, timer, 376);
OFFSET_ASSERT(fldNpcSlot, timerMax, 380);
OFFSET_ASSERT(fldNpcSlot, unk180, 384);
OFFSET_ASSERT(fldNpcSlot, searchParam, 496);
OFFSET_ASSERT(fldNpcSlot, unk228, 552);
OFFSET_ASSERT(fldNpcSlot, unk280, 640);
OFFSET_ASSERT(fldNpcSlot, unk284, 644);

/// Size 0x50.
typedef struct fldNpcSpeedTask_tag
{
    u8 unk0[72]; ///< 0x0
    fldNpcSpeedWork *pWork; ///< 0x48
} fldNpcSpeedTask;
SIZE_ASSERT(fldNpcSpeedTask, 80);
OFFSET_ASSERT(fldNpcSpeedTask, unk0, 0);
OFFSET_ASSERT(fldNpcSpeedTask, pWork, 72);

/// Size 0x228.
typedef struct fldNpcSpeedWork_tag
{
    u8 unk0[276]; ///< 0x0
    f32 speedCur; ///< 0x114
    u8 unk118[264]; ///< 0x118
    s64 pTask; ///< 0x220
} fldNpcSpeedWork;
SIZE_ASSERT(fldNpcSpeedWork, 552);
OFFSET_ASSERT(fldNpcSpeedWork, unk0, 0);
OFFSET_ASSERT(fldNpcSpeedWork, speedCur, 276);
OFFSET_ASSERT(fldNpcSpeedWork, unk118, 280);
OFFSET_ASSERT(fldNpcSpeedWork, pTask, 544);

/// Size 0x2B0.
typedef struct fldNpcTask_tag
{
    u8 unk0[16]; ///< 0x0
    u8 scriptPause; ///< 0x10
    u8 unk11[575]; ///< 0x11
    s64 pItemsA; ///< 0x250
    s64 pItemsB; ///< 0x258
    s64 pItemsC; ///< 0x260
    s64 pItemsD; ///< 0x268
    s64 pItemsE; ///< 0x270
    s64 pItemsF; ///< 0x278
    s64 pItemsG; ///< 0x280
    s64 pItemsH; ///< 0x288
    s64 pItemsI; ///< 0x290
    s64 pItemsJ; ///< 0x298
    s64 pItemsK; ///< 0x2A0
    s64 pSndPlayer; ///< 0x2A8
} fldNpcTask;
SIZE_ASSERT(fldNpcTask, 688);
OFFSET_ASSERT(fldNpcTask, unk0, 0);
OFFSET_ASSERT(fldNpcTask, scriptPause, 16);
OFFSET_ASSERT(fldNpcTask, unk11, 17);
OFFSET_ASSERT(fldNpcTask, pItemsA, 592);
OFFSET_ASSERT(fldNpcTask, pItemsB, 600);
OFFSET_ASSERT(fldNpcTask, pItemsC, 608);
OFFSET_ASSERT(fldNpcTask, pItemsD, 616);
OFFSET_ASSERT(fldNpcTask, pItemsE, 624);
OFFSET_ASSERT(fldNpcTask, pItemsF, 632);
OFFSET_ASSERT(fldNpcTask, pItemsG, 640);
OFFSET_ASSERT(fldNpcTask, pItemsH, 648);
OFFSET_ASSERT(fldNpcTask, pItemsI, 656);
OFFSET_ASSERT(fldNpcTask, pItemsJ, 664);
OFFSET_ASSERT(fldNpcTask, pItemsK, 672);
OFFSET_ASSERT(fldNpcTask, pSndPlayer, 680);

/// Size 0xC.
typedef struct fldNpcTestPos_tag
{
    s32 x; ///< 0x0
    s32 y; ///< 0x4
    s32 z; ///< 0x8
} fldNpcTestPos;
SIZE_ASSERT(fldNpcTestPos, 12);
OFFSET_ASSERT(fldNpcTestPos, x, 0);
OFFSET_ASSERT(fldNpcTestPos, y, 4);
OFFSET_ASSERT(fldNpcTestPos, z, 8);

/// Size 0xBC.
typedef struct fldNpcToEntryExtra_tag
{
    u8 unk0[157]; ///< 0x0
    s8 flags; ///< 0x9D
    u8 unk9e[26]; ///< 0x9E
    s32 entryId; ///< 0xB8
} fldNpcToEntryExtra;
SIZE_ASSERT(fldNpcToEntryExtra, 188);
OFFSET_ASSERT(fldNpcToEntryExtra, unk0, 0);
OFFSET_ASSERT(fldNpcToEntryExtra, flags, 157);
OFFSET_ASSERT(fldNpcToEntryExtra, unk9e, 158);
OFFSET_ASSERT(fldNpcToEntryExtra, entryId, 184);

/// Size 0x260.
typedef struct fldNpcToEntry_tag
{
    s64 flags; ///< 0x0
    fldNpcDefinition *pDef; ///< 0x8
    fldNpcToEntryExtra *pExtra; ///< 0x10
    s64 pNpc; ///< 0x18
    u8 unk20[80]; ///< 0x20
    f32 posX; ///< 0x70
    f32 posY; ///< 0x74
    f32 posZ; ///< 0x78
    u8 unk7c[100]; ///< 0x7C
    s32 slot; ///< 0xE0
    u8 unke4[244]; ///< 0xE4
    s32 defType; ///< 0x1D8
    u8 unk1dc[128]; ///< 0x1DC
    s32 delay; ///< 0x25C
} fldNpcToEntry;
SIZE_ASSERT(fldNpcToEntry, 608);
OFFSET_ASSERT(fldNpcToEntry, flags, 0);
OFFSET_ASSERT(fldNpcToEntry, pDef, 8);
OFFSET_ASSERT(fldNpcToEntry, pExtra, 16);
OFFSET_ASSERT(fldNpcToEntry, pNpc, 24);
OFFSET_ASSERT(fldNpcToEntry, unk20, 32);
OFFSET_ASSERT(fldNpcToEntry, posX, 112);
OFFSET_ASSERT(fldNpcToEntry, posY, 116);
OFFSET_ASSERT(fldNpcToEntry, posZ, 120);
OFFSET_ASSERT(fldNpcToEntry, unk7c, 124);
OFFSET_ASSERT(fldNpcToEntry, slot, 224);
OFFSET_ASSERT(fldNpcToEntry, unke4, 228);
OFFSET_ASSERT(fldNpcToEntry, defType, 472);
OFFSET_ASSERT(fldNpcToEntry, unk1dc, 476);
OFFSET_ASSERT(fldNpcToEntry, delay, 604);

/// Size 0x30.
typedef struct fldNpcTransformTarget_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pResrc; ///< 0x28
} fldNpcTransformTarget;
SIZE_ASSERT(fldNpcTransformTarget, 48);
OFFSET_ASSERT(fldNpcTransformTarget, unk0, 0);
OFFSET_ASSERT(fldNpcTransformTarget, pResrc, 40);

/// Size 0x50.
typedef struct fldNpcTransformTask_tag
{
    u8 unk0[72]; ///< 0x0
    fldNpcTransformWork *pCtrl; ///< 0x48
} fldNpcTransformTask;
SIZE_ASSERT(fldNpcTransformTask, 80);
OFFSET_ASSERT(fldNpcTransformTask, unk0, 0);
OFFSET_ASSERT(fldNpcTransformTask, pCtrl, 72);

/// Size 0x2E8.
typedef struct fldNpcTransformWork_tag
{
    u8 unk0[736]; ///< 0x0
    fldNpcTransformTarget *pTarget; ///< 0x2E0
} fldNpcTransformWork;
SIZE_ASSERT(fldNpcTransformWork, 744);
OFFSET_ASSERT(fldNpcTransformWork, unk0, 0);
OFFSET_ASSERT(fldNpcTransformWork, pTarget, 736);

/// Size 0x318.
typedef struct fldNpcWork_tag
{
    s32 flags; ///< 0x0
    s32 state; ///< 0x4
    s32 prevState; ///< 0x8
    u8 unkc[20]; ///< 0xC
    s64 pPakFirst; ///< 0x20
    s64 pPakSecond; ///< 0x28
    s64 pPakThird; ///< 0x30
    s64 pPakFourth; ///< 0x38
    u8 unk40[24]; ///< 0x40
    s64 pCache; ///< 0x58
    s32 loadState; ///< 0x60
    u8 unk64[4]; ///< 0x64
    s64 pBuf; ///< 0x68
    u8 unk70[8]; ///< 0x70
    s64 pWork; ///< 0x78
    s32 itemNum; ///< 0x80
    s32 queueNum; ///< 0x84
    s64 pSub; ///< 0x88
    s32 resNum; ///< 0x90
    s32 slotNum; ///< 0x94
    u8 workBuf[12]; ///< 0x98
    u8 unka4[4]; ///< 0xA4
    s64 pDyn; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    s64 pMem; ///< 0xC0
    u8 unkc8[8]; ///< 0xC8
    s64 handle; ///< 0xD0
    s64 pNode; ///< 0xD8
    u8 unke0[8]; ///< 0xE0
    s16 subState; ///< 0xE8
    u8 unkea[6]; ///< 0xEA
    _VmathVector3 chasePos; ///< 0xF0
    u8 unk100[288]; ///< 0x100
    fldNpcSlot *pSlotsMain; ///< 0x220
    fldNpcSlot *pSlotsSub; ///< 0x228
    fldNpcSlot *pSlotsExtra; ///< 0x230
    u8 unk238[24]; ///< 0x238
    s64 pItems; ///< 0x250
    u8 unk258[120]; ///< 0x258
    s64 pOwner; ///< 0x2D0
    s64 taskUid; ///< 0x2D8
    s64 pExtra; ///< 0x2E0
    s32 extraFlags; ///< 0x2E8
    u8 unk2ec[12]; ///< 0x2EC
    gfdTask *pTask; ///< 0x2F8
    u8 unk300[20]; ///< 0x300
    s32 isInit; ///< 0x314
} fldNpcWork;
SIZE_ASSERT(fldNpcWork, 792);
OFFSET_ASSERT(fldNpcWork, flags, 0);
OFFSET_ASSERT(fldNpcWork, state, 4);
OFFSET_ASSERT(fldNpcWork, prevState, 8);
OFFSET_ASSERT(fldNpcWork, unkc, 12);
OFFSET_ASSERT(fldNpcWork, pPakFirst, 32);
OFFSET_ASSERT(fldNpcWork, pPakSecond, 40);
OFFSET_ASSERT(fldNpcWork, pPakThird, 48);
OFFSET_ASSERT(fldNpcWork, pPakFourth, 56);
OFFSET_ASSERT(fldNpcWork, unk40, 64);
OFFSET_ASSERT(fldNpcWork, pCache, 88);
OFFSET_ASSERT(fldNpcWork, loadState, 96);
OFFSET_ASSERT(fldNpcWork, unk64, 100);
OFFSET_ASSERT(fldNpcWork, pBuf, 104);
OFFSET_ASSERT(fldNpcWork, unk70, 112);
OFFSET_ASSERT(fldNpcWork, pWork, 120);
OFFSET_ASSERT(fldNpcWork, itemNum, 128);
OFFSET_ASSERT(fldNpcWork, queueNum, 132);
OFFSET_ASSERT(fldNpcWork, pSub, 136);
OFFSET_ASSERT(fldNpcWork, resNum, 144);
OFFSET_ASSERT(fldNpcWork, slotNum, 148);
OFFSET_ASSERT(fldNpcWork, workBuf, 152);
OFFSET_ASSERT(fldNpcWork, unka4, 164);
OFFSET_ASSERT(fldNpcWork, pDyn, 168);
OFFSET_ASSERT(fldNpcWork, unkb0, 176);
OFFSET_ASSERT(fldNpcWork, pMem, 192);
OFFSET_ASSERT(fldNpcWork, unkc8, 200);
OFFSET_ASSERT(fldNpcWork, handle, 208);
OFFSET_ASSERT(fldNpcWork, pNode, 216);
OFFSET_ASSERT(fldNpcWork, unke0, 224);
OFFSET_ASSERT(fldNpcWork, subState, 232);
OFFSET_ASSERT(fldNpcWork, unkea, 234);
OFFSET_ASSERT(fldNpcWork, chasePos, 240);
OFFSET_ASSERT(fldNpcWork, unk100, 256);
OFFSET_ASSERT(fldNpcWork, pSlotsMain, 544);
OFFSET_ASSERT(fldNpcWork, pSlotsSub, 552);
OFFSET_ASSERT(fldNpcWork, pSlotsExtra, 560);
OFFSET_ASSERT(fldNpcWork, unk238, 568);
OFFSET_ASSERT(fldNpcWork, pItems, 592);
OFFSET_ASSERT(fldNpcWork, unk258, 600);
OFFSET_ASSERT(fldNpcWork, pOwner, 720);
OFFSET_ASSERT(fldNpcWork, taskUid, 728);
OFFSET_ASSERT(fldNpcWork, pExtra, 736);
OFFSET_ASSERT(fldNpcWork, extraFlags, 744);
OFFSET_ASSERT(fldNpcWork, unk2ec, 748);
OFFSET_ASSERT(fldNpcWork, pTask, 760);
OFFSET_ASSERT(fldNpcWork, unk300, 768);
OFFSET_ASSERT(fldNpcWork, isInit, 788);

/// Size 0x40.
typedef struct fldNpc_tag
{
    s32 flags; ///< 0x0
    f32 speed; ///< 0x4
    s64 pOwner; ///< 0x8
    _VmathVector3 dir; ///< 0x10
    f32 personal_radius; ///< 0x20
    f32 social_radius; ///< 0x24
    s16 index; ///< 0x28
    s16 reserve; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
    fldCurve_t *pPath; ///< 0x30
    s64 pCtx; ///< 0x38
} fldNpc_t;
SIZE_ASSERT(fldNpc_t, 64);
OFFSET_ASSERT(fldNpc_t, flags, 0);
OFFSET_ASSERT(fldNpc_t, speed, 4);
OFFSET_ASSERT(fldNpc_t, pOwner, 8);
OFFSET_ASSERT(fldNpc_t, dir, 16);
OFFSET_ASSERT(fldNpc_t, personal_radius, 32);
OFFSET_ASSERT(fldNpc_t, social_radius, 36);
OFFSET_ASSERT(fldNpc_t, index, 40);
OFFSET_ASSERT(fldNpc_t, reserve, 42);
OFFSET_ASSERT(fldNpc_t, unk2c, 44);
OFFSET_ASSERT(fldNpc_t, pPath, 48);
OFFSET_ASSERT(fldNpc_t, pCtx, 56);

/// Size 0x40.
typedef struct fldTransform_tag
{
    f32 mtxXz; ///< 0x0
    f32 mtxXx; ///< 0x4
    f32 mtxXy; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 mtxYx; ///< 0x10
    f32 mtxYy; ///< 0x14
    f32 mtxYz; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 mtxZx; ///< 0x20
    f32 mtxZy; ///< 0x24
    f32 mtxZz; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 transX; ///< 0x30
    f32 transY; ///< 0x34
    f32 transZ; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldTransform;
SIZE_ASSERT(fldTransform, 64);
OFFSET_ASSERT(fldTransform, mtxXz, 0);
OFFSET_ASSERT(fldTransform, mtxXx, 4);
OFFSET_ASSERT(fldTransform, mtxXy, 8);
OFFSET_ASSERT(fldTransform, unkc, 12);
OFFSET_ASSERT(fldTransform, mtxYx, 16);
OFFSET_ASSERT(fldTransform, mtxYy, 20);
OFFSET_ASSERT(fldTransform, mtxYz, 24);
OFFSET_ASSERT(fldTransform, unk1c, 28);
OFFSET_ASSERT(fldTransform, mtxZx, 32);
OFFSET_ASSERT(fldTransform, mtxZy, 36);
OFFSET_ASSERT(fldTransform, mtxZz, 40);
OFFSET_ASSERT(fldTransform, unk2c, 44);
OFFSET_ASSERT(fldTransform, transX, 48);
OFFSET_ASSERT(fldTransform, transY, 52);
OFFSET_ASSERT(fldTransform, transZ, 56);
OFFSET_ASSERT(fldTransform, unk3c, 60);

/// Size 0x38.
struct sub_AEDFB0_ret_t
{
    u8 unk0[40]; ///< 0x0
    s8 entryId; ///< 0x28
    u8 unk29[7]; ///< 0x29
    sub_AEDFB0_ret_t_30_t *pInfo; ///< 0x30
};
SIZE_ASSERT(sub_AEDFB0_ret_t, 56);
OFFSET_ASSERT(sub_AEDFB0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_AEDFB0_ret_t, entryId, 40);
OFFSET_ASSERT(sub_AEDFB0_ret_t, unk29, 41);
OFFSET_ASSERT(sub_AEDFB0_ret_t, pInfo, 48);

/// Size 0x18.
struct sub_AEDFB0_ret_t_30_t
{
    u8 unk0[16]; ///< 0x0
    s64 pFlagParam; ///< 0x10
};
SIZE_ASSERT(sub_AEDFB0_ret_t_30_t, 24);
OFFSET_ASSERT(sub_AEDFB0_ret_t_30_t, unk0, 0);
OFFSET_ASSERT(sub_AEDFB0_ret_t_30_t, pFlagParam, 16);

#ifdef __cplusplus
extern "C" {
#endif
sub_AEDFB0_ret_t *fldNpcListFindById(fldNpcList_t *a0, s64 a1);
void *fldPtrArrayGet(void *pArray, u32 index);
void fldCurveApplyTransform(u32 *a0, fldTransform *a1);
fldNpc_t *fldNpcAllocate(s32 num);
void fldNpcFree(fldNpc_t *pNpc);
fldNpc_t *fldNpcClone(fldNpc_t *pSrc);
gfdTask *fldNpcCtrlTask(s64 a0, s64 a1, s64 a2, u32 a3, u32 a4, s32 a5, char a6, char a7, s32 a8, s32 a9);
s64 fldNpcCtrlUpdate(gfdTask *a1, long double a2) HIDDEN;
void fldNpcCtrlShutdown(gfdTask *id) HIDDEN;
void fldNpcCtrlPause(gfdTask *pNpc, bool bPause);
bool fldNpcCheckDataDivIndex(gfdTask *result, s32 a1, s32 a3, s32 a4, s32 a5, s32 a6);
s64 fldNpcReload(gfdTask *result);
s64 fldNpcSetSuspend(gfdTask *a0, u64 a1);
s64 fldNpcCtrlRemoveAllResource(fldNpcWork *a0);
void fldNpcRequestUpdate(fldNpcRequest *a0);
void setupNpcData(fldNpcSet *a0);
void fldNpcCtrlRemoveResource(gfdTask *id, u32 scriptID);
gfdItemArray *gfdNavGenerateThread(gfdTask *a0, s32 a1, char a2);
s64 syncResrcRead(fldNpcResrcWork *a0, s64 *a1);
s64 fldNpcSetDefMotion(gfdTask *result, u32 a1, u32 a3);
fldNpcSlot *fldNpcFindById(gfdTask *pTask, u32 id);
s64 fldNpcSetEmoteAnim(gfdTask *result, u32 a1, u32 a3);
s64 fldNpcCancelEngulf(gfdTask *result, u32 a1);
fldNpcSlot *fldNpcSetRadius(f32 radius, gfdTask *task, s64 id);
bool fldNpcIsFieldRes(fldNpcRotateRef *a0);
void fldNpcSetFlag(fldNpcFlagTask *pTask, bool bEnable);
appResrcUnit *fldNpcResrcSetHoldFlag(appResrcUnit *pUnit);
s64 fldNpcSetMeshDetach(gfdTask *a0, bool bDetach);
void fldNpcSetTimeScale(fldNpcSpeedTask *a0, f32 a1);
bool fldNpcIsDone(gfdTask *pNpc);
bool fldNpcTakeFirstUpdate(gfdTask *a1);
s64 fldNpcCheckAllReady(gfdTask *a0);
s64 fldNpcStateResume(gfdTask *pNpc);
s32 fldNpcStateSearchId(gfdTask *pNpc, s32 id);
s64 fldNpcSyncFade(gfdTask *a1, s32 a2);
u32 syncResrcBillBoardRead(fldNpcFadeSlot *a0, fldNpcFadeEntry *a1);
s32 fldNpcSetupMesh(gfdTask *a1);
s64 fldNpcSetEnable(gfdTask *result, char a1);
s32 fldNpcCheckResrcReady(gfdTask *a0);
s32 fldNpcGetExistValue(gfdTask *a1, u32 a2, u32 a3);
bool fldNpcCheckGroupBit(gfdTask *pTask, u32 npcId);
appResrcUnit *fldNpcCtrlGetResrcFromFbnID(gfdTask *id, s32 fbnIndex);
s64 fldNpcFbnIdToNpcId(gfdTask *result, s32 a1);
s64 fldNpcSearchByModelId(fldNpcListSearch_t *a0, s32 a1);
void fldNpcSetLookAtFlag(gfdTask *pTask, s64 id, bool flag);
fldNpcSlot *fldNpcFindEntry(gfdTask *pTask, u32 scriptId);
void fldNpcSetLookAtDisable(gfdTask *pTask, u32 id, bool disable);
s64 fldNpcLookAtReset(gfdTask *result, s32 a1);
void fldNpcSetTalkIconForceDisp(gfdTask *pTask, u32 id, bool enable);
s64 fldNpcSetTalkIconUndisp(gfdTask *result, u32 a1, char a3);
void fldNpcSetTalkDisable(gfdTask *pTask, u32 id, bool disable);
s64 fldNpcSetShadowCast(gfdTask *a1, s64 a2, char a3);
void fldNpcSetGreetingDisable(gfdTask *pTask, s64 id, bool disable);
u64 *fldNpcSetNearPauseDisable(gfdTask *a1, s64 a2, char a3);
bool fldNpcTestCollision(fldNpcCollisQuery *pQuery, f32 *pPos, f32 *pDelta, _VmathVector3 *pOrient);
fldNpcPack_t *fldNpcCtrlCheckScript(gfdTask *id, _VmathVector3 *pPos, _VmathVector3 *pVec);
s32 fldNpcGetIconType(fldNpcIconInfo *a0);
bool fldNpcIsActive(fldNpcActiveRef *pNpc);
s32 fldNpcCtrlGetIconTextNo(fldNpcPack_t *pNpcPack);
char fldNpcCtrlCheckAutoScript(gfdTask *id, fldNpcPack_t *pPack, char *flag);
gfdTask *fldNpcCtrlScriptTask(gfdTask *parent, fldNpcPack_t *pPack);
void fldNpcCtrlStartScriptPause(gfdTask *id, char pause);
s64 fldNpcStartRotate(gfdTask *result, s32 a1, u32 a3, f32 a4);
s64 fldNpcRotateReset(gfdTask *result, s32 a1, f32 a3);
bool fldNpcRotateSync(gfdTask *pTask, u32 scriptId);
void fldNpcSetRotateRatio(f32 ratio, gfdTask *pTask, s64 id);
s64 fldNpcTurnAtTarget(gfdTask *result, s32 a1, u32 a3);
s64 fldNpcFollowCurve(gfdTask *result, s32 a1);
s64 fldNpcResetPosition(gfdTask *result, s64 a1);
void fldNpcSetPosAndDir(fldNpcPosOwner *a0, u32 *a1, u32 *a2);
s64 fldNpcGetTransform(fldNpcTransformTask *a0, fldNpcTestPos *a1, _VmathVector3 *a2);
f32 fldNpcGetGreetingTime(fldNpcGreetOwner *a0);
void fldNpcSetVisibleAll(gfdTask *a1, char a2);
void fldNpcSetRiskFlower(gfdTask *pNpcMng, bool bEnable);
void fldNpcCtrlStopChaser(gfdTask *id, u32 scriptID);
void fldNpcCtrlStartChaser(gfdTask *id, u32 scriptID);
char fldNpcCtrlCheckChaseStat(gfdTask *id, u32 scriptID);
void fldNpcCtrlSetLookAt(gfdTask *id, u32 scriptID, char flag);
void fldNpcCtrlPrgAnimCtrl(gfdTask *id, u32 scriptID, bool enable);
s64 fldNpcSetPathNode(gfdTask *result, s32 a1, s32 a3);
s64 fldNpcStopNow(gfdTask *result, s32 a1, char a3);
s64 fldNpcGetCurrentPathNode(gfdTask *a1, s32 a2);
s64 fldNpcSetPathNode_0(gfdTask *task, s64 key, s64 nodeIndex);
s64 fldNpcSetRunState(gfdTask *a1, s64 a2);
s64 fldNpcSetRunStateMode(gfdTask *a0, u64 a1, u64 a2);
s64 fldNpcSetEffectTarget(gfdTask *result, s32 a1, char a3);
s64 mdlAttachModel(fldLightContext *a0, s32 a1, appResrcUnit *a2, u32 a3);
s64 fldNpcSetPartyOut(gfdTask *a0, s64 a1, appResrcUnit *a2);
s64 fldNpcResrcRelease(gfdTask *a1, s32 a2);
void fldPartyModelReload(void);
void requestResrcRead(fldCarCtrlResrcLoadWork *a0, fldNpcLoadRequest *a1);
s32 fldNpcIsGroupReady(void);
void fldPartyModelDefaultCheck(void);
s64 fldNpcResetState(void);
s64 fldNpcInitItemArray(gfdTask *result, gfdTask *a1);
s64 fldResrcLightCreate(s64 a1, gfdItemArray *a2, gfdRGBAFloat *a3);
s64 fldEmyResrcRelease(appResrcUnit *resrc, gfdItemArray *a1);
s64 fldNpcCollectTransforms(fldNpcCollectTask *a0, u32 *a1, s64 a2);
s64 fldNpcSetDataDivIndex(gfdTask *result, s64 a1);
gfdItemArray *fldNpcResrcHintArrayCreate(fldNpcResrcHintOwner *a0);
s64 fldNpcSetNameId(gfdTask *result, u32 a1, s32 a3);
s64 fldNpcGetNameId(gfdTask *a1, s64 a2);
void fldNpcSetMapObjectKind(fldMapObjectWork *a0);
void fldNpcUpdateGroups(fldNpcGroupSet *a0);
void fldMainNpcUpdate(gfdTask *a1, f32 s0_0);
u32 *fldNpcAddToGroup(fldNpcGroup *a0, fldNpcToEntry *a1);
s64 fldNpcModelIdGetGroup(s64 a1);
void fldMatrixInvert(fldCameraMatrix *a0, fldHitResult *a1);
void fldNpcResrcFree(s64 a0, fldNpcResrcSlot *a1);
s64 fldFreeBufferWhenDone(gfdTask *a1, f32 a2) HIDDEN;
s64 fldFreeWorkDataC(gfdTask *a0) HIDDEN;
s64 fldFreePakWhenDone(gfdTask *a1) HIDDEN;
s64 fldTaskFreeWorkData(gfdTask *a0) HIDDEN;
s64 fldNpcAttachModelDetach(fldNpcResrcSlot *a0);
s64 fldNpcIconRemove(void *a0, fldNpcSlotState *a1, char a2, char a3, char a4);
s64 fldNpcUpdateIconFade(gfdTask *a1, f32 a2) HIDDEN;
s64 fldFieldTaskFreeWorkData(gfdTask *a0) HIDDEN;
s64 fldNpcCtrlScriptUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 fldFreeWorkDataE(gfdTask *a0) HIDDEN;
s32 fldNpcUpdateRotation(fldNpcRotator *a0, f32 a1);
extern u32 FLD_NPC_TYPE_TABLE[9] HIDDEN;
extern u32 fldNpcDefMotionRemap[5] HIDDEN;
extern gfdRGBA rgba__fldNpc HIDDEN;
extern collisLCylinder_t pcCylinder__fldNpc HIDDEN;
extern s64(*syncBillBoardCharaFlagPtr)(appResrcUnit *) HIDDEN;
extern void *fldNpcPackDstPtr HIDDEN;
extern void *fldNpcReqHandle HIDDEN;
extern fldNpcAxisXValue fldNpcAxisX HIDDEN;
extern fldNpcScale_t fldNpcScale HIDDEN;
#ifdef __cplusplus
}
#endif
