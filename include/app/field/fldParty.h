#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldFSM.h"

/// Size 0xA0.
typedef struct alyPosData_tag
{
    s32 leaveDist; ///< 0x0
    f32 absDiff; ///< 0x4
    s32 rawDist; ///< 0x8
    f32 absDist; ///< 0xC
    s32 rawX; ///< 0x10
    s32 rawY; ///< 0x14
    s32 rawZ; ///< 0x18
    s32 rawW; ///< 0x1C
    f32 absDiffX; ///< 0x20
    f32 absDiffY; ///< 0x24
    f32 absDiffZ; ///< 0x28
    f32 absDiffW; ///< 0x2C
    f32 minDist; ///< 0x30
    u8 unk34[12]; ///< 0x34
    f32 dirVec; ///< 0x40
    f32 deltaY; ///< 0x44
    f32 deltaZ; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    f32 unitVec; ///< 0x50
    f32 deltaX; ///< 0x54
    f32 deltaH; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    f32 dirAX; ///< 0x60
    f32 dirAY; ///< 0x64
    f32 dirAZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 dirBX; ///< 0x70
    f32 dirBY; ///< 0x74
    f32 dirBZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    f32 dirCX; ///< 0x80
    f32 dirCY; ///< 0x84
    f32 dirCZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    f32 dirDX; ///< 0x90
    f32 dirDY; ///< 0x94
    f32 dirDZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
} alyPosData_t;
SIZE_ASSERT(alyPosData_t, 160);
OFFSET_ASSERT(alyPosData_t, leaveDist, 0);
OFFSET_ASSERT(alyPosData_t, absDiff, 4);
OFFSET_ASSERT(alyPosData_t, rawDist, 8);
OFFSET_ASSERT(alyPosData_t, absDist, 12);
OFFSET_ASSERT(alyPosData_t, rawX, 16);
OFFSET_ASSERT(alyPosData_t, rawY, 20);
OFFSET_ASSERT(alyPosData_t, rawZ, 24);
OFFSET_ASSERT(alyPosData_t, rawW, 28);
OFFSET_ASSERT(alyPosData_t, absDiffX, 32);
OFFSET_ASSERT(alyPosData_t, absDiffY, 36);
OFFSET_ASSERT(alyPosData_t, absDiffZ, 40);
OFFSET_ASSERT(alyPosData_t, absDiffW, 44);
OFFSET_ASSERT(alyPosData_t, minDist, 48);
OFFSET_ASSERT(alyPosData_t, unk34, 52);
OFFSET_ASSERT(alyPosData_t, dirVec, 64);
OFFSET_ASSERT(alyPosData_t, deltaY, 68);
OFFSET_ASSERT(alyPosData_t, deltaZ, 72);
OFFSET_ASSERT(alyPosData_t, unk4c, 76);
OFFSET_ASSERT(alyPosData_t, unitVec, 80);
OFFSET_ASSERT(alyPosData_t, deltaX, 84);
OFFSET_ASSERT(alyPosData_t, deltaH, 88);
OFFSET_ASSERT(alyPosData_t, unk5c, 92);
OFFSET_ASSERT(alyPosData_t, dirAX, 96);
OFFSET_ASSERT(alyPosData_t, dirAY, 100);
OFFSET_ASSERT(alyPosData_t, dirAZ, 104);
OFFSET_ASSERT(alyPosData_t, unk6c, 108);
OFFSET_ASSERT(alyPosData_t, dirBX, 112);
OFFSET_ASSERT(alyPosData_t, dirBY, 116);
OFFSET_ASSERT(alyPosData_t, dirBZ, 120);
OFFSET_ASSERT(alyPosData_t, unk7c, 124);
OFFSET_ASSERT(alyPosData_t, dirCX, 128);
OFFSET_ASSERT(alyPosData_t, dirCY, 132);
OFFSET_ASSERT(alyPosData_t, dirCZ, 136);
OFFSET_ASSERT(alyPosData_t, unk8c, 140);
OFFSET_ASSERT(alyPosData_t, dirDX, 144);
OFFSET_ASSERT(alyPosData_t, dirDY, 148);
OFFSET_ASSERT(alyPosData_t, dirDZ, 152);
OFFSET_ASSERT(alyPosData_t, unk9c, 156);

/// Size 0x8.
typedef struct fclCmbCellFlagWord_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} fclCmbCellFlagWord;
SIZE_ASSERT(fclCmbCellFlagWord, 8);
OFFSET_ASSERT(fclCmbCellFlagWord, flags, 0);
OFFSET_ASSERT(fclCmbCellFlagWord, unk2, 2);

/// Size 0x28.
typedef struct fclCmbCellTaskPair_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pStatusPanel; ///< 0x10
    s64 pStatusPanelAlt; ///< 0x18
    s64 pStatusPanelExtra; ///< 0x20
} fclCmbCellTaskPair;
SIZE_ASSERT(fclCmbCellTaskPair, 40);
OFFSET_ASSERT(fclCmbCellTaskPair, pVtable, 0);
OFFSET_ASSERT(fclCmbCellTaskPair, unk8, 8);
OFFSET_ASSERT(fclCmbCellTaskPair, pStatusPanel, 16);
OFFSET_ASSERT(fclCmbCellTaskPair, pStatusPanelAlt, 24);
OFFSET_ASSERT(fclCmbCellTaskPair, pStatusPanelExtra, 32);

/// Size 0x8.
typedef struct fldBGObjHitIconEntry_tag
{
    s16 hitId; ///< 0x0
    s16 iconKind; ///< 0x2
    s16 iconId; ///< 0x4
    s16 iconNum; ///< 0x6
} fldBGObjHitIconEntry;
SIZE_ASSERT(fldBGObjHitIconEntry, 8);
OFFSET_ASSERT(fldBGObjHitIconEntry, hitId, 0);
OFFSET_ASSERT(fldBGObjHitIconEntry, iconKind, 2);
OFFSET_ASSERT(fldBGObjHitIconEntry, iconId, 4);
OFFSET_ASSERT(fldBGObjHitIconEntry, iconNum, 6);

/// Size 0x8.
typedef struct fldBGObjIconSlot_tag
{
    s16 refCount; ///< 0x0
    s16 tileKind; ///< 0x2
    s16 tileX; ///< 0x4
    s16 tileY; ///< 0x6
} fldBGObjIconSlot;
SIZE_ASSERT(fldBGObjIconSlot, 8);
OFFSET_ASSERT(fldBGObjIconSlot, refCount, 0);
OFFSET_ASSERT(fldBGObjIconSlot, tileKind, 2);
OFFSET_ASSERT(fldBGObjIconSlot, tileX, 4);
OFFSET_ASSERT(fldBGObjIconSlot, tileY, 6);

/// Size 0x2A8.
typedef struct fldBGObjTaskWork_tag
{
    u8 unk0[248]; ///< 0x0
    gfdTask *pTask; ///< 0xF8
    u8 unk100[64]; ///< 0x100
    s64 unit; ///< 0x140
    u8 unk148[344]; ///< 0x148
    appResrcFieldMng *pResrc; ///< 0x2A0
} fldBGObjTaskWork;
SIZE_ASSERT(fldBGObjTaskWork, 680);
OFFSET_ASSERT(fldBGObjTaskWork, unk0, 0);
OFFSET_ASSERT(fldBGObjTaskWork, pTask, 248);
OFFSET_ASSERT(fldBGObjTaskWork, unk100, 256);
OFFSET_ASSERT(fldBGObjTaskWork, unit, 320);
OFFSET_ASSERT(fldBGObjTaskWork, unk148, 328);
OFFSET_ASSERT(fldBGObjTaskWork, pResrc, 672);

/// Size 0x8.
typedef struct fldCalendarRec8b_tag
{
    s32 flags; ///< 0x0
    u8 unk4[1]; ///< 0x4
    u8 month; ///< 0x5
    s8 day; ///< 0x6
    s8 dayType; ///< 0x7
} fldCalendarRec8b;
SIZE_ASSERT(fldCalendarRec8b, 8);
OFFSET_ASSERT(fldCalendarRec8b, flags, 0);
OFFSET_ASSERT(fldCalendarRec8b, unk4, 4);
OFFSET_ASSERT(fldCalendarRec8b, month, 5);
OFFSET_ASSERT(fldCalendarRec8b, day, 6);
OFFSET_ASSERT(fldCalendarRec8b, dayType, 7);

/// Size 0x8.
typedef struct fldEnemySearchEntry_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} fldEnemySearchEntry;
SIZE_ASSERT(fldEnemySearchEntry, 8);
OFFSET_ASSERT(fldEnemySearchEntry, flags, 0);
OFFSET_ASSERT(fldEnemySearchEntry, unk2, 2);

/// Size 0x8.
typedef struct fldEnvStateSlot_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
} fldEnvStateSlot;
SIZE_ASSERT(fldEnvStateSlot, 8);
OFFSET_ASSERT(fldEnvStateSlot, flags, 0);
OFFSET_ASSERT(fldEnvStateSlot, unk2, 2);

/// Size 0x130.
typedef struct fldLmapAreaState_tag
{
    _C3AD596546F8B2B617B3DDAC6587CCD2 timer; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 count; ///< 0x8
    s32 index; ///< 0xC
    f32 startTime; ///< 0x10
    f32 endTime; ///< 0x14
    u8 unk18[4]; ///< 0x18
    s32 active; ///< 0x1C
    s32 done; ///< 0x20
    f32 rotAngle; ///< 0x24
    f32 orbitAngle; ///< 0x28
    f32 jitterX; ///< 0x2C
    f32 jitterY; ///< 0x30
    u8 unk34[32]; ///< 0x34
    f32 xMin; ///< 0x54
    f32 xMax; ///< 0x58
    f32 yMin; ///< 0x5C
    f32 yMax; ///< 0x60
    f32 stepX; ///< 0x64
    f32 stepY; ///< 0x68
    s32 paused; ///< 0x6C
    s32 loop; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s32 phase; ///< 0x78
    s32 fired; ///< 0x7C
    f32 dirAngle; ///< 0x80
    f32 spinAngle; ///< 0x84
    s64 pOwner; ///< 0x88
    s64 pTarget; ///< 0x90
    f32 zMin; ///< 0x98
    f32 zMax; ///< 0x9C
    f32 wMin; ///< 0xA0
    f32 wMax; ///< 0xA4
    f32 spawnX; ///< 0xA8
    f32 spawnY; ///< 0xAC
    s32 baseScale; ///< 0xB0
    s32 scaleStep; ///< 0xB4
    s32 baseAlpha; ///< 0xB8
    s32 alphaStep; ///< 0xBC
    s32 sparkKind; ///< 0xC0
    f32 sparkScale; ///< 0xC4
    f32 sparkDrift; ///< 0xC8
    s32 sparkLife; ///< 0xCC
    f32 sparkSpeed; ///< 0xD0
    f32 sparkAngle; ///< 0xD4
    u8 sparkFlip; ///< 0xD8
    u8 unkd9[3]; ///< 0xD9
    s32 dustKind; ///< 0xDC
    f32 dustScale; ///< 0xE0
    f32 dustDrift; ///< 0xE4
    s32 dustLife; ///< 0xE8
    f32 dustSpeed; ///< 0xEC
    f32 dustAngle; ///< 0xF0
    u8 dustFlip; ///< 0xF4
    u8 unkf5[3]; ///< 0xF5
    s32 glowKind; ///< 0xF8
    f32 glowScale; ///< 0xFC
    f32 glowDrift; ///< 0x100
    s32 glowLife; ///< 0x104
    f32 glowSpeed; ///< 0x108
    f32 glowAngle; ///< 0x10C
    u8 glowFlip; ///< 0x110
    u8 unk111[3]; ///< 0x111
    s32 ringKind; ///< 0x114
    f32 ringScale; ///< 0x118
    f32 ringDrift; ///< 0x11C
    s32 ringLife; ///< 0x120
    f32 ringSpeed; ///< 0x124
    f32 ringAngle; ///< 0x128
    u8 ringFlip; ///< 0x12C
    u8 unk12d[3]; ///< 0x12D
} fldLmapAreaState;
SIZE_ASSERT(fldLmapAreaState, 304);
OFFSET_ASSERT(fldLmapAreaState, timer, 0);
OFFSET_ASSERT(fldLmapAreaState, unk4, 4);
OFFSET_ASSERT(fldLmapAreaState, count, 8);
OFFSET_ASSERT(fldLmapAreaState, index, 12);
OFFSET_ASSERT(fldLmapAreaState, startTime, 16);
OFFSET_ASSERT(fldLmapAreaState, endTime, 20);
OFFSET_ASSERT(fldLmapAreaState, unk18, 24);
OFFSET_ASSERT(fldLmapAreaState, active, 28);
OFFSET_ASSERT(fldLmapAreaState, done, 32);
OFFSET_ASSERT(fldLmapAreaState, rotAngle, 36);
OFFSET_ASSERT(fldLmapAreaState, orbitAngle, 40);
OFFSET_ASSERT(fldLmapAreaState, jitterX, 44);
OFFSET_ASSERT(fldLmapAreaState, jitterY, 48);
OFFSET_ASSERT(fldLmapAreaState, unk34, 52);
OFFSET_ASSERT(fldLmapAreaState, xMin, 84);
OFFSET_ASSERT(fldLmapAreaState, xMax, 88);
OFFSET_ASSERT(fldLmapAreaState, yMin, 92);
OFFSET_ASSERT(fldLmapAreaState, yMax, 96);
OFFSET_ASSERT(fldLmapAreaState, stepX, 100);
OFFSET_ASSERT(fldLmapAreaState, stepY, 104);
OFFSET_ASSERT(fldLmapAreaState, paused, 108);
OFFSET_ASSERT(fldLmapAreaState, loop, 112);
OFFSET_ASSERT(fldLmapAreaState, unk74, 116);
OFFSET_ASSERT(fldLmapAreaState, phase, 120);
OFFSET_ASSERT(fldLmapAreaState, fired, 124);
OFFSET_ASSERT(fldLmapAreaState, dirAngle, 128);
OFFSET_ASSERT(fldLmapAreaState, spinAngle, 132);
OFFSET_ASSERT(fldLmapAreaState, pOwner, 136);
OFFSET_ASSERT(fldLmapAreaState, pTarget, 144);
OFFSET_ASSERT(fldLmapAreaState, zMin, 152);
OFFSET_ASSERT(fldLmapAreaState, zMax, 156);
OFFSET_ASSERT(fldLmapAreaState, wMin, 160);
OFFSET_ASSERT(fldLmapAreaState, wMax, 164);
OFFSET_ASSERT(fldLmapAreaState, spawnX, 168);
OFFSET_ASSERT(fldLmapAreaState, spawnY, 172);
OFFSET_ASSERT(fldLmapAreaState, baseScale, 176);
OFFSET_ASSERT(fldLmapAreaState, scaleStep, 180);
OFFSET_ASSERT(fldLmapAreaState, baseAlpha, 184);
OFFSET_ASSERT(fldLmapAreaState, alphaStep, 188);
OFFSET_ASSERT(fldLmapAreaState, sparkKind, 192);
OFFSET_ASSERT(fldLmapAreaState, sparkScale, 196);
OFFSET_ASSERT(fldLmapAreaState, sparkDrift, 200);
OFFSET_ASSERT(fldLmapAreaState, sparkLife, 204);
OFFSET_ASSERT(fldLmapAreaState, sparkSpeed, 208);
OFFSET_ASSERT(fldLmapAreaState, sparkAngle, 212);
OFFSET_ASSERT(fldLmapAreaState, sparkFlip, 216);
OFFSET_ASSERT(fldLmapAreaState, unkd9, 217);
OFFSET_ASSERT(fldLmapAreaState, dustKind, 220);
OFFSET_ASSERT(fldLmapAreaState, dustScale, 224);
OFFSET_ASSERT(fldLmapAreaState, dustDrift, 228);
OFFSET_ASSERT(fldLmapAreaState, dustLife, 232);
OFFSET_ASSERT(fldLmapAreaState, dustSpeed, 236);
OFFSET_ASSERT(fldLmapAreaState, dustAngle, 240);
OFFSET_ASSERT(fldLmapAreaState, dustFlip, 244);
OFFSET_ASSERT(fldLmapAreaState, unkf5, 245);
OFFSET_ASSERT(fldLmapAreaState, glowKind, 248);
OFFSET_ASSERT(fldLmapAreaState, glowScale, 252);
OFFSET_ASSERT(fldLmapAreaState, glowDrift, 256);
OFFSET_ASSERT(fldLmapAreaState, glowLife, 260);
OFFSET_ASSERT(fldLmapAreaState, glowSpeed, 264);
OFFSET_ASSERT(fldLmapAreaState, glowAngle, 268);
OFFSET_ASSERT(fldLmapAreaState, glowFlip, 272);
OFFSET_ASSERT(fldLmapAreaState, unk111, 273);
OFFSET_ASSERT(fldLmapAreaState, ringKind, 276);
OFFSET_ASSERT(fldLmapAreaState, ringScale, 280);
OFFSET_ASSERT(fldLmapAreaState, ringDrift, 284);
OFFSET_ASSERT(fldLmapAreaState, ringLife, 288);
OFFSET_ASSERT(fldLmapAreaState, ringSpeed, 292);
OFFSET_ASSERT(fldLmapAreaState, ringAngle, 296);
OFFSET_ASSERT(fldLmapAreaState, ringFlip, 300);
OFFSET_ASSERT(fldLmapAreaState, unk12d, 301);

/// Size 0x18.
typedef struct fldLmapNodeSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s32 slotOffset; ///< 0x10
    u8 unk14[4]; ///< 0x14
} fldLmapNodeSlot;
SIZE_ASSERT(fldLmapNodeSlot, 24);
OFFSET_ASSERT(fldLmapNodeSlot, unk0, 0);
OFFSET_ASSERT(fldLmapNodeSlot, slotOffset, 16);
OFFSET_ASSERT(fldLmapNodeSlot, unk14, 20);

/// Size 0x10.
typedef struct fldMainUpdateCountInfo_tag
{
    s64 pData; ///< 0x0
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldMainUpdateCountInfo;
SIZE_ASSERT(fldMainUpdateCountInfo, 16);
OFFSET_ASSERT(fldMainUpdateCountInfo, pData, 0);
OFFSET_ASSERT(fldMainUpdateCountInfo, count, 8);
OFFSET_ASSERT(fldMainUpdateCountInfo, unkc, 12);

/// Size 0x8.
typedef struct fldNpcFlagByte_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
} fldNpcFlagByte;
SIZE_ASSERT(fldNpcFlagByte, 8);
OFFSET_ASSERT(fldNpcFlagByte, flags, 0);
OFFSET_ASSERT(fldNpcFlagByte, unk1, 1);

/// Size 0x8.
typedef struct fldNpcStateWord_tag
{
    s64 pInfo; ///< 0x0
} fldNpcStateWord;
SIZE_ASSERT(fldNpcStateWord, 8);
OFFSET_ASSERT(fldNpcStateWord, pInfo, 0);

/// Size 0x50.
typedef struct fldPCParty_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pLink; ///< 0x48
} fldPCParty;
SIZE_ASSERT(fldPCParty, 80);
OFFSET_ASSERT(fldPCParty, unk0, 0);
OFFSET_ASSERT(fldPCParty, pLink, 72);

/// Size 0x8.
typedef struct fldPCState_tag
{
    u8 state; ///< 0x0
    u8 unk1[7]; ///< 0x1
} fldPCState;
SIZE_ASSERT(fldPCState, 8);
OFFSET_ASSERT(fldPCState, state, 0);
OFFSET_ASSERT(fldPCState, unk1, 1);

/// Size 0x8.
typedef struct fldPanelState_tag
{
    s32 state; ///< 0x0
    u8 unk4[4]; ///< 0x4
} fldPanelState;
SIZE_ASSERT(fldPanelState, 8);
OFFSET_ASSERT(fldPanelState, state, 0);
OFFSET_ASSERT(fldPanelState, unk4, 4);

/// Size 0x678.
typedef struct fldPartyAccessRunState_tag
{
    u8 unk0[1496]; ///< 0x0
    fldMainWork_t *pMainWork; ///< 0x5D8
    u8 unk5e0[88]; ///< 0x5E0
    gfdTask *pTask; ///< 0x638
    u8 unk640[48]; ///< 0x640
    fldPartyCPosState *pRunTimer; ///< 0x670
} fldPartyAccessRunState;
SIZE_ASSERT(fldPartyAccessRunState, 1656);
OFFSET_ASSERT(fldPartyAccessRunState, unk0, 0);
OFFSET_ASSERT(fldPartyAccessRunState, pMainWork, 1496);
OFFSET_ASSERT(fldPartyAccessRunState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyAccessRunState, pTask, 1592);
OFFSET_ASSERT(fldPartyAccessRunState, unk640, 1600);
OFFSET_ASSERT(fldPartyAccessRunState, pRunTimer, 1648);

/// Size 0x678.
typedef struct fldPartyAccessState_tag
{
    u8 unk0[1496]; ///< 0x0
    fldPartyMgr *pMainWork; ///< 0x5D8
    u8 unk5e0[80]; ///< 0x5E0
    s64 uid; ///< 0x630
    gfdTask *pTask; ///< 0x638
    u8 unk640[48]; ///< 0x640
    fldPartyCPosState *pTarget; ///< 0x670
} fldPartyAccessState;
SIZE_ASSERT(fldPartyAccessState, 1656);
OFFSET_ASSERT(fldPartyAccessState, unk0, 0);
OFFSET_ASSERT(fldPartyAccessState, pMainWork, 1496);
OFFSET_ASSERT(fldPartyAccessState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyAccessState, uid, 1584);
OFFSET_ASSERT(fldPartyAccessState, pTask, 1592);
OFFSET_ASSERT(fldPartyAccessState, unk640, 1600);
OFFSET_ASSERT(fldPartyAccessState, pTarget, 1648);

/// Size 0x678.
typedef struct fldPartyAllyUnitView_tag
{
    u8 unk0[26]; ///< 0x0
    s16 dungeonParam; ///< 0x1A
    u8 unk1c[1620]; ///< 0x1C
    s64 pPosTable; ///< 0x670
} fldPartyAllyUnitView;
SIZE_ASSERT(fldPartyAllyUnitView, 1656);
OFFSET_ASSERT(fldPartyAllyUnitView, unk0, 0);
OFFSET_ASSERT(fldPartyAllyUnitView, dungeonParam, 26);
OFFSET_ASSERT(fldPartyAllyUnitView, unk1c, 28);
OFFSET_ASSERT(fldPartyAllyUnitView, pPosTable, 1648);

/// Size 0x678.
typedef struct fldPartyBehindState_tag
{
    u8 unk0[1496]; ///< 0x0
    fldPartyMgr *pMainWork; ///< 0x5D8
    u8 unk5e0[144]; ///< 0x5E0
    fldPartyBehindWork *pCurWork; ///< 0x670
} fldPartyBehindState;
SIZE_ASSERT(fldPartyBehindState, 1656);
OFFSET_ASSERT(fldPartyBehindState, unk0, 0);
OFFSET_ASSERT(fldPartyBehindState, pMainWork, 1496);
OFFSET_ASSERT(fldPartyBehindState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyBehindState, pCurWork, 1648);

/// Size 0x158.
typedef struct fldPartyBehindWork_tag
{
    u8 unk0[192]; ///< 0x0
    s32 cposId; ///< 0xC0
    u8 unkc4[108]; ///< 0xC4
    _VmathVector3 srcVec; ///< 0x130
    _VmathVector3 dstVec; ///< 0x140
    f32 offset; ///< 0x150
    u8 unk154[4]; ///< 0x154
} fldPartyBehindWork;
SIZE_ASSERT(fldPartyBehindWork, 344);
OFFSET_ASSERT(fldPartyBehindWork, unk0, 0);
OFFSET_ASSERT(fldPartyBehindWork, cposId, 192);
OFFSET_ASSERT(fldPartyBehindWork, unkc4, 196);
OFFSET_ASSERT(fldPartyBehindWork, srcVec, 304);
OFFSET_ASSERT(fldPartyBehindWork, dstVec, 320);
OFFSET_ASSERT(fldPartyBehindWork, offset, 336);
OFFSET_ASSERT(fldPartyBehindWork, unk154, 340);

/// Size 0x158.
typedef struct fldPartyCPosState_tag
{
    u8 unk0[16]; ///< 0x0
    f32 timer; ///< 0x10
    u8 unk14[172]; ///< 0x14
    s32 cposId; ///< 0xC0
    u8 unkc4[144]; ///< 0xC4
    u16 flags; ///< 0x154
    u8 unk156[2]; ///< 0x156
} fldPartyCPosState;
SIZE_ASSERT(fldPartyCPosState, 344);
OFFSET_ASSERT(fldPartyCPosState, unk0, 0);
OFFSET_ASSERT(fldPartyCPosState, timer, 16);
OFFSET_ASSERT(fldPartyCPosState, unk14, 20);
OFFSET_ASSERT(fldPartyCPosState, cposId, 192);
OFFSET_ASSERT(fldPartyCPosState, unkc4, 196);
OFFSET_ASSERT(fldPartyCPosState, flags, 340);
OFFSET_ASSERT(fldPartyCPosState, unk156, 342);

/// Size 0x640.
typedef struct fldPartyCheckWork_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 taskId; ///< 0x630
    s64 pTask; ///< 0x638
} fldPartyCheckWork;
SIZE_ASSERT(fldPartyCheckWork, 1600);
OFFSET_ASSERT(fldPartyCheckWork, unk0, 0);
OFFSET_ASSERT(fldPartyCheckWork, taskId, 1584);
OFFSET_ASSERT(fldPartyCheckWork, pTask, 1592);

/// Size 0x5E8.
typedef struct fldPartyColorUnit_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    u8 unk68[156]; ///< 0x68
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 unk130; ///< 0x130
    s16 unk138; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    u8 unk150[4]; ///< 0x150
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 unk190; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 unk204; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[76]; ///< 0x240
    s16 unk28c; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 unk293; ///< 0x293
    u8 unk294[16]; ///< 0x294
    f32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[8]; ///< 0x2AC
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    s32 unk2c0; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    s32 unk2c8; ///< 0x2C8
    s32 unk2cc; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    s16 unk2e4; ///< 0x2E4
    u8 unk2e6[10]; ///< 0x2E6
    s32 unk2f0; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unk2fc; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    s32 unk310; ///< 0x310
    u8 unk314[52]; ///< 0x314
    f32 unk348; ///< 0x348
    u8 unk34c[68]; ///< 0x34C
    s32 unk390; ///< 0x390
    u8 unk394[48]; ///< 0x394
    s32 unk3c4; ///< 0x3C4
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    s32 unk3dc; ///< 0x3DC
    u8 unk3e0[8]; ///< 0x3E0
    s32 unk3e8; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[16]; ///< 0x3F8
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    s64 unk418; ///< 0x418
    s64 unk420; ///< 0x420
    s64 unk428; ///< 0x428
    s64 unk430; ///< 0x430
    s64 unk438; ///< 0x438
    s64 unk440; ///< 0x440
    f32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    u8 unk452[14]; ///< 0x452
    f32 unk460; ///< 0x460
    u8 unk464[8]; ///< 0x464
    f32 unk46c; ///< 0x46C
    f32 unk470; ///< 0x470
    f32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[12]; ///< 0x490
    f32 unk49c; ///< 0x49C
    u8 unk4a0[16]; ///< 0x4A0
    s32 unk4b0; ///< 0x4B0
    u8 unk4b4[156]; ///< 0x4B4
    f32 unk550; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 unk556; ///< 0x556
    u8 unk557; ///< 0x557
    f32 unk558; ///< 0x558
    s32 unk55c; ///< 0x55C
    u8 unk560[68]; ///< 0x560
    s16 unk5a4; ///< 0x5A4
    s16 unk5a6; ///< 0x5A6
    u8 unk5a8[16]; ///< 0x5A8
    s64 unk5b8; ///< 0x5B8
    u8 unk5c0[24]; ///< 0x5C0
    s64 unk5d8; ///< 0x5D8
    u8 unk5e0[4]; ///< 0x5E0
    s32 color; ///< 0x5E4
} fldPartyColorUnit;
SIZE_ASSERT(fldPartyColorUnit, 1512);
OFFSET_ASSERT(fldPartyColorUnit, unk0, 0);
OFFSET_ASSERT(fldPartyColorUnit, unk8, 8);
OFFSET_ASSERT(fldPartyColorUnit, unk10, 16);
OFFSET_ASSERT(fldPartyColorUnit, unk18, 24);
OFFSET_ASSERT(fldPartyColorUnit, unk20, 32);
OFFSET_ASSERT(fldPartyColorUnit, unk28, 40);
OFFSET_ASSERT(fldPartyColorUnit, unk30, 48);
OFFSET_ASSERT(fldPartyColorUnit, unk38, 56);
OFFSET_ASSERT(fldPartyColorUnit, unk40, 64);
OFFSET_ASSERT(fldPartyColorUnit, unk48, 72);
OFFSET_ASSERT(fldPartyColorUnit, unk50, 80);
OFFSET_ASSERT(fldPartyColorUnit, unk58, 88);
OFFSET_ASSERT(fldPartyColorUnit, unk60, 96);
OFFSET_ASSERT(fldPartyColorUnit, unk68, 104);
OFFSET_ASSERT(fldPartyColorUnit, unk104, 260);
OFFSET_ASSERT(fldPartyColorUnit, unk108, 264);
OFFSET_ASSERT(fldPartyColorUnit, unk10c, 268);
OFFSET_ASSERT(fldPartyColorUnit, unk110, 272);
OFFSET_ASSERT(fldPartyColorUnit, unk114, 276);
OFFSET_ASSERT(fldPartyColorUnit, unk118, 280);
OFFSET_ASSERT(fldPartyColorUnit, unk11c, 284);
OFFSET_ASSERT(fldPartyColorUnit, unk120, 288);
OFFSET_ASSERT(fldPartyColorUnit, unk124, 292);
OFFSET_ASSERT(fldPartyColorUnit, unk128, 296);
OFFSET_ASSERT(fldPartyColorUnit, unk130, 304);
OFFSET_ASSERT(fldPartyColorUnit, unk138, 312);
OFFSET_ASSERT(fldPartyColorUnit, unk13a, 314);
OFFSET_ASSERT(fldPartyColorUnit, unk13c, 316);
OFFSET_ASSERT(fldPartyColorUnit, unk140, 320);
OFFSET_ASSERT(fldPartyColorUnit, unk144, 324);
OFFSET_ASSERT(fldPartyColorUnit, unk148, 328);
OFFSET_ASSERT(fldPartyColorUnit, unk14c, 332);
OFFSET_ASSERT(fldPartyColorUnit, unk14d, 333);
OFFSET_ASSERT(fldPartyColorUnit, unk14e, 334);
OFFSET_ASSERT(fldPartyColorUnit, unk150, 336);
OFFSET_ASSERT(fldPartyColorUnit, unk154, 340);
OFFSET_ASSERT(fldPartyColorUnit, unk158, 344);
OFFSET_ASSERT(fldPartyColorUnit, unk159, 345);
OFFSET_ASSERT(fldPartyColorUnit, unk15a, 346);
OFFSET_ASSERT(fldPartyColorUnit, unk164, 356);
OFFSET_ASSERT(fldPartyColorUnit, unk168, 360);
OFFSET_ASSERT(fldPartyColorUnit, unk16c, 364);
OFFSET_ASSERT(fldPartyColorUnit, unk170, 368);
OFFSET_ASSERT(fldPartyColorUnit, unk174, 372);
OFFSET_ASSERT(fldPartyColorUnit, unk178, 376);
OFFSET_ASSERT(fldPartyColorUnit, unk180, 384);
OFFSET_ASSERT(fldPartyColorUnit, unk184, 388);
OFFSET_ASSERT(fldPartyColorUnit, unk188, 392);
OFFSET_ASSERT(fldPartyColorUnit, unk190, 400);
OFFSET_ASSERT(fldPartyColorUnit, unk194, 404);
OFFSET_ASSERT(fldPartyColorUnit, unk198, 408);
OFFSET_ASSERT(fldPartyColorUnit, unk19c, 412);
OFFSET_ASSERT(fldPartyColorUnit, unk1a0, 416);
OFFSET_ASSERT(fldPartyColorUnit, unk1a4, 420);
OFFSET_ASSERT(fldPartyColorUnit, unk1a8, 424);
OFFSET_ASSERT(fldPartyColorUnit, unk1ac, 428);
OFFSET_ASSERT(fldPartyColorUnit, unk1b4, 436);
OFFSET_ASSERT(fldPartyColorUnit, unk1b8, 440);
OFFSET_ASSERT(fldPartyColorUnit, unk1bc, 444);
OFFSET_ASSERT(fldPartyColorUnit, unk1c0, 448);
OFFSET_ASSERT(fldPartyColorUnit, unk1e4, 484);
OFFSET_ASSERT(fldPartyColorUnit, unk1e8, 488);
OFFSET_ASSERT(fldPartyColorUnit, unk1f4, 500);
OFFSET_ASSERT(fldPartyColorUnit, unk1f8, 504);
OFFSET_ASSERT(fldPartyColorUnit, unk204, 516);
OFFSET_ASSERT(fldPartyColorUnit, unk208, 520);
OFFSET_ASSERT(fldPartyColorUnit, unk21a, 538);
OFFSET_ASSERT(fldPartyColorUnit, unk21c, 540);
OFFSET_ASSERT(fldPartyColorUnit, unk220, 544);
OFFSET_ASSERT(fldPartyColorUnit, unk228, 552);
OFFSET_ASSERT(fldPartyColorUnit, unk230, 560);
OFFSET_ASSERT(fldPartyColorUnit, unk238, 568);
OFFSET_ASSERT(fldPartyColorUnit, unk240, 576);
OFFSET_ASSERT(fldPartyColorUnit, unk28c, 652);
OFFSET_ASSERT(fldPartyColorUnit, unk28e, 654);
OFFSET_ASSERT(fldPartyColorUnit, unk293, 659);
OFFSET_ASSERT(fldPartyColorUnit, unk294, 660);
OFFSET_ASSERT(fldPartyColorUnit, unk2a4, 676);
OFFSET_ASSERT(fldPartyColorUnit, unk2a8, 680);
OFFSET_ASSERT(fldPartyColorUnit, unk2ac, 684);
OFFSET_ASSERT(fldPartyColorUnit, unk2b4, 692);
OFFSET_ASSERT(fldPartyColorUnit, unk2b8, 696);
OFFSET_ASSERT(fldPartyColorUnit, unk2bc, 700);
OFFSET_ASSERT(fldPartyColorUnit, unk2c0, 704);
OFFSET_ASSERT(fldPartyColorUnit, unk2c4, 708);
OFFSET_ASSERT(fldPartyColorUnit, unk2c8, 712);
OFFSET_ASSERT(fldPartyColorUnit, unk2cc, 716);
OFFSET_ASSERT(fldPartyColorUnit, unk2d0, 720);
OFFSET_ASSERT(fldPartyColorUnit, unk2d4, 724);
OFFSET_ASSERT(fldPartyColorUnit, unk2d8, 728);
OFFSET_ASSERT(fldPartyColorUnit, unk2e4, 740);
OFFSET_ASSERT(fldPartyColorUnit, unk2e6, 742);
OFFSET_ASSERT(fldPartyColorUnit, unk2f0, 752);
OFFSET_ASSERT(fldPartyColorUnit, unk2f4, 756);
OFFSET_ASSERT(fldPartyColorUnit, unk2fc, 764);
OFFSET_ASSERT(fldPartyColorUnit, unk300, 768);
OFFSET_ASSERT(fldPartyColorUnit, unk304, 772);
OFFSET_ASSERT(fldPartyColorUnit, unk310, 784);
OFFSET_ASSERT(fldPartyColorUnit, unk314, 788);
OFFSET_ASSERT(fldPartyColorUnit, unk348, 840);
OFFSET_ASSERT(fldPartyColorUnit, unk34c, 844);
OFFSET_ASSERT(fldPartyColorUnit, unk390, 912);
OFFSET_ASSERT(fldPartyColorUnit, unk394, 916);
OFFSET_ASSERT(fldPartyColorUnit, unk3c4, 964);
OFFSET_ASSERT(fldPartyColorUnit, unk3c8, 968);
OFFSET_ASSERT(fldPartyColorUnit, unk3cc, 972);
OFFSET_ASSERT(fldPartyColorUnit, unk3dc, 988);
OFFSET_ASSERT(fldPartyColorUnit, unk3e0, 992);
OFFSET_ASSERT(fldPartyColorUnit, unk3e8, 1000);
OFFSET_ASSERT(fldPartyColorUnit, unk3ec, 1004);
OFFSET_ASSERT(fldPartyColorUnit, unk3f0, 1008);
OFFSET_ASSERT(fldPartyColorUnit, unk3f8, 1016);
OFFSET_ASSERT(fldPartyColorUnit, unk408, 1032);
OFFSET_ASSERT(fldPartyColorUnit, unk410, 1040);
OFFSET_ASSERT(fldPartyColorUnit, unk418, 1048);
OFFSET_ASSERT(fldPartyColorUnit, unk420, 1056);
OFFSET_ASSERT(fldPartyColorUnit, unk428, 1064);
OFFSET_ASSERT(fldPartyColorUnit, unk430, 1072);
OFFSET_ASSERT(fldPartyColorUnit, unk438, 1080);
OFFSET_ASSERT(fldPartyColorUnit, unk440, 1088);
OFFSET_ASSERT(fldPartyColorUnit, unk448, 1096);
OFFSET_ASSERT(fldPartyColorUnit, unk44c, 1100);
OFFSET_ASSERT(fldPartyColorUnit, unk450, 1104);
OFFSET_ASSERT(fldPartyColorUnit, unk452, 1106);
OFFSET_ASSERT(fldPartyColorUnit, unk460, 1120);
OFFSET_ASSERT(fldPartyColorUnit, unk464, 1124);
OFFSET_ASSERT(fldPartyColorUnit, unk46c, 1132);
OFFSET_ASSERT(fldPartyColorUnit, unk470, 1136);
OFFSET_ASSERT(fldPartyColorUnit, unk474, 1140);
OFFSET_ASSERT(fldPartyColorUnit, unk478, 1144);
OFFSET_ASSERT(fldPartyColorUnit, unk480, 1152);
OFFSET_ASSERT(fldPartyColorUnit, unk484, 1156);
OFFSET_ASSERT(fldPartyColorUnit, unk488, 1160);
OFFSET_ASSERT(fldPartyColorUnit, unk48c, 1164);
OFFSET_ASSERT(fldPartyColorUnit, unk490, 1168);
OFFSET_ASSERT(fldPartyColorUnit, unk49c, 1180);
OFFSET_ASSERT(fldPartyColorUnit, unk4a0, 1184);
OFFSET_ASSERT(fldPartyColorUnit, unk4b0, 1200);
OFFSET_ASSERT(fldPartyColorUnit, unk4b4, 1204);
OFFSET_ASSERT(fldPartyColorUnit, unk550, 1360);
OFFSET_ASSERT(fldPartyColorUnit, unk554, 1364);
OFFSET_ASSERT(fldPartyColorUnit, unk556, 1366);
OFFSET_ASSERT(fldPartyColorUnit, unk557, 1367);
OFFSET_ASSERT(fldPartyColorUnit, unk558, 1368);
OFFSET_ASSERT(fldPartyColorUnit, unk55c, 1372);
OFFSET_ASSERT(fldPartyColorUnit, unk560, 1376);
OFFSET_ASSERT(fldPartyColorUnit, unk5a4, 1444);
OFFSET_ASSERT(fldPartyColorUnit, unk5a6, 1446);
OFFSET_ASSERT(fldPartyColorUnit, unk5a8, 1448);
OFFSET_ASSERT(fldPartyColorUnit, unk5b8, 1464);
OFFSET_ASSERT(fldPartyColorUnit, unk5c0, 1472);
OFFSET_ASSERT(fldPartyColorUnit, unk5d8, 1496);
OFFSET_ASSERT(fldPartyColorUnit, unk5e0, 1504);
OFFSET_ASSERT(fldPartyColorUnit, color, 1508);

/// Size 0x18.
typedef struct fldPartyCounter_tag
{
    u8 unk0[20]; ///< 0x0
    s32 timer; ///< 0x14
} fldPartyCounter;
SIZE_ASSERT(fldPartyCounter, 24);
OFFSET_ASSERT(fldPartyCounter, unk0, 0);
OFFSET_ASSERT(fldPartyCounter, timer, 20);

/// Size 0x678.
typedef struct fldPartyCoverState_tag
{
    u8 unk0[1496]; ///< 0x0
    fldPartyMgr *pMainWork; ///< 0x5D8
    u8 unk5e0[144]; ///< 0x5E0
    fldPartyStopRunWork *pCurWork; ///< 0x670
} fldPartyCoverState;
SIZE_ASSERT(fldPartyCoverState, 1656);
OFFSET_ASSERT(fldPartyCoverState, unk0, 0);
OFFSET_ASSERT(fldPartyCoverState, pMainWork, 1496);
OFFSET_ASSERT(fldPartyCoverState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyCoverState, pCurWork, 1648);

/// Size 0x190.
typedef struct fldPartyCoverTarget_tag
{
    u8 unk0[200]; ///< 0x0
    s32 randVal; ///< 0xC8
    u8 unkcc[196]; ///< 0xCC
} fldPartyCoverTarget;
SIZE_ASSERT(fldPartyCoverTarget, 400);
OFFSET_ASSERT(fldPartyCoverTarget, unk0, 0);
OFFSET_ASSERT(fldPartyCoverTarget, randVal, 200);
OFFSET_ASSERT(fldPartyCoverTarget, unkcc, 204);

/// Size 0x170.
typedef struct fldPartyCoverTransData_tag
{
    u8 unk0[192]; ///< 0x0
    s32 cposId; ///< 0xC0
    u8 unkc4[164]; ///< 0xC4
    u8 flags; ///< 0x168
    u8 unk169[7]; ///< 0x169
} fldPartyCoverTransData;
SIZE_ASSERT(fldPartyCoverTransData, 368);
OFFSET_ASSERT(fldPartyCoverTransData, unk0, 0);
OFFSET_ASSERT(fldPartyCoverTransData, cposId, 192);
OFFSET_ASSERT(fldPartyCoverTransData, unkc4, 196);
OFFSET_ASSERT(fldPartyCoverTransData, flags, 360);
OFFSET_ASSERT(fldPartyCoverTransData, unk169, 361);

/// Size 0xE8.
typedef struct fldPartyExitWork_tag
{
    u8 unk0[192]; ///< 0x0
    s32 exitState; ///< 0xC0
    u8 unkc4[28]; ///< 0xC4
    fldUnit_t *pExitUnit; ///< 0xE0
} fldPartyExitWork;
SIZE_ASSERT(fldPartyExitWork, 232);
OFFSET_ASSERT(fldPartyExitWork, unk0, 0);
OFFSET_ASSERT(fldPartyExitWork, exitState, 192);
OFFSET_ASSERT(fldPartyExitWork, unkc4, 196);
OFFSET_ASSERT(fldPartyExitWork, pExitUnit, 224);

/// Size 0x5E8.
typedef struct fldPartyFadeInUnit_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    u8 unk68[156]; ///< 0x68
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 unk130; ///< 0x130
    s16 unk138; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    u8 unk150[4]; ///< 0x150
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 unk190; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 unk204; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[76]; ///< 0x240
    s16 unk28c; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 unk293; ///< 0x293
    u8 unk294[16]; ///< 0x294
    f32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[8]; ///< 0x2AC
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    s32 unk2c0; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    s32 unk2c8; ///< 0x2C8
    s32 unk2cc; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    s16 unk2e4; ///< 0x2E4
    u8 unk2e6[10]; ///< 0x2E6
    s32 unk2f0; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unk2fc; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    s32 unk310; ///< 0x310
    u8 unk314[52]; ///< 0x314
    f32 unk348; ///< 0x348
    u8 unk34c[68]; ///< 0x34C
    s32 unk390; ///< 0x390
    u8 unk394[48]; ///< 0x394
    s32 unk3c4; ///< 0x3C4
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    s32 unk3dc; ///< 0x3DC
    u8 unk3e0[8]; ///< 0x3E0
    s32 unk3e8; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[16]; ///< 0x3F8
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    s64 unk418; ///< 0x418
    s64 unk420; ///< 0x420
    s64 unk428; ///< 0x428
    s64 unk430; ///< 0x430
    s64 unk438; ///< 0x438
    s64 unk440; ///< 0x440
    f32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    u8 unk452[14]; ///< 0x452
    f32 unk460; ///< 0x460
    u8 unk464[8]; ///< 0x464
    f32 unk46c; ///< 0x46C
    f32 unk470; ///< 0x470
    f32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[12]; ///< 0x490
    f32 unk49c; ///< 0x49C
    u8 unk4a0[16]; ///< 0x4A0
    s32 unk4b0; ///< 0x4B0
    u8 unk4b4[156]; ///< 0x4B4
    f32 unk550; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 unk556; ///< 0x556
    u8 unk557; ///< 0x557
    f32 unk558; ///< 0x558
    s32 unk55c; ///< 0x55C
    u8 unk560[68]; ///< 0x560
    s16 unk5a4; ///< 0x5A4
    s16 unk5a6; ///< 0x5A6
    u8 unk5a8[16]; ///< 0x5A8
    s64 unk5b8; ///< 0x5B8
    u8 unk5c0[24]; ///< 0x5C0
    s64 unk5d8; ///< 0x5D8
    u8 unk5e0[4]; ///< 0x5E0
    s32 colorRgba; ///< 0x5E4
} fldPartyFadeInUnit;
SIZE_ASSERT(fldPartyFadeInUnit, 1512);
OFFSET_ASSERT(fldPartyFadeInUnit, unk0, 0);
OFFSET_ASSERT(fldPartyFadeInUnit, unk8, 8);
OFFSET_ASSERT(fldPartyFadeInUnit, unk10, 16);
OFFSET_ASSERT(fldPartyFadeInUnit, unk18, 24);
OFFSET_ASSERT(fldPartyFadeInUnit, unk20, 32);
OFFSET_ASSERT(fldPartyFadeInUnit, unk28, 40);
OFFSET_ASSERT(fldPartyFadeInUnit, unk30, 48);
OFFSET_ASSERT(fldPartyFadeInUnit, unk38, 56);
OFFSET_ASSERT(fldPartyFadeInUnit, unk40, 64);
OFFSET_ASSERT(fldPartyFadeInUnit, unk48, 72);
OFFSET_ASSERT(fldPartyFadeInUnit, unk50, 80);
OFFSET_ASSERT(fldPartyFadeInUnit, unk58, 88);
OFFSET_ASSERT(fldPartyFadeInUnit, unk60, 96);
OFFSET_ASSERT(fldPartyFadeInUnit, unk68, 104);
OFFSET_ASSERT(fldPartyFadeInUnit, unk104, 260);
OFFSET_ASSERT(fldPartyFadeInUnit, unk108, 264);
OFFSET_ASSERT(fldPartyFadeInUnit, unk10c, 268);
OFFSET_ASSERT(fldPartyFadeInUnit, unk110, 272);
OFFSET_ASSERT(fldPartyFadeInUnit, unk114, 276);
OFFSET_ASSERT(fldPartyFadeInUnit, unk118, 280);
OFFSET_ASSERT(fldPartyFadeInUnit, unk11c, 284);
OFFSET_ASSERT(fldPartyFadeInUnit, unk120, 288);
OFFSET_ASSERT(fldPartyFadeInUnit, unk124, 292);
OFFSET_ASSERT(fldPartyFadeInUnit, unk128, 296);
OFFSET_ASSERT(fldPartyFadeInUnit, unk130, 304);
OFFSET_ASSERT(fldPartyFadeInUnit, unk138, 312);
OFFSET_ASSERT(fldPartyFadeInUnit, unk13a, 314);
OFFSET_ASSERT(fldPartyFadeInUnit, unk13c, 316);
OFFSET_ASSERT(fldPartyFadeInUnit, unk140, 320);
OFFSET_ASSERT(fldPartyFadeInUnit, unk144, 324);
OFFSET_ASSERT(fldPartyFadeInUnit, unk148, 328);
OFFSET_ASSERT(fldPartyFadeInUnit, unk14c, 332);
OFFSET_ASSERT(fldPartyFadeInUnit, unk14d, 333);
OFFSET_ASSERT(fldPartyFadeInUnit, unk14e, 334);
OFFSET_ASSERT(fldPartyFadeInUnit, unk150, 336);
OFFSET_ASSERT(fldPartyFadeInUnit, unk154, 340);
OFFSET_ASSERT(fldPartyFadeInUnit, unk158, 344);
OFFSET_ASSERT(fldPartyFadeInUnit, unk159, 345);
OFFSET_ASSERT(fldPartyFadeInUnit, unk15a, 346);
OFFSET_ASSERT(fldPartyFadeInUnit, unk164, 356);
OFFSET_ASSERT(fldPartyFadeInUnit, unk168, 360);
OFFSET_ASSERT(fldPartyFadeInUnit, unk16c, 364);
OFFSET_ASSERT(fldPartyFadeInUnit, unk170, 368);
OFFSET_ASSERT(fldPartyFadeInUnit, unk174, 372);
OFFSET_ASSERT(fldPartyFadeInUnit, unk178, 376);
OFFSET_ASSERT(fldPartyFadeInUnit, unk180, 384);
OFFSET_ASSERT(fldPartyFadeInUnit, unk184, 388);
OFFSET_ASSERT(fldPartyFadeInUnit, unk188, 392);
OFFSET_ASSERT(fldPartyFadeInUnit, unk190, 400);
OFFSET_ASSERT(fldPartyFadeInUnit, unk194, 404);
OFFSET_ASSERT(fldPartyFadeInUnit, unk198, 408);
OFFSET_ASSERT(fldPartyFadeInUnit, unk19c, 412);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1a0, 416);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1a4, 420);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1a8, 424);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1ac, 428);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1b4, 436);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1b8, 440);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1bc, 444);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1c0, 448);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1e4, 484);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1e8, 488);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1f4, 500);
OFFSET_ASSERT(fldPartyFadeInUnit, unk1f8, 504);
OFFSET_ASSERT(fldPartyFadeInUnit, unk204, 516);
OFFSET_ASSERT(fldPartyFadeInUnit, unk208, 520);
OFFSET_ASSERT(fldPartyFadeInUnit, unk21a, 538);
OFFSET_ASSERT(fldPartyFadeInUnit, unk21c, 540);
OFFSET_ASSERT(fldPartyFadeInUnit, unk220, 544);
OFFSET_ASSERT(fldPartyFadeInUnit, unk228, 552);
OFFSET_ASSERT(fldPartyFadeInUnit, unk230, 560);
OFFSET_ASSERT(fldPartyFadeInUnit, unk238, 568);
OFFSET_ASSERT(fldPartyFadeInUnit, unk240, 576);
OFFSET_ASSERT(fldPartyFadeInUnit, unk28c, 652);
OFFSET_ASSERT(fldPartyFadeInUnit, unk28e, 654);
OFFSET_ASSERT(fldPartyFadeInUnit, unk293, 659);
OFFSET_ASSERT(fldPartyFadeInUnit, unk294, 660);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2a4, 676);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2a8, 680);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2ac, 684);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2b4, 692);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2b8, 696);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2bc, 700);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2c0, 704);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2c4, 708);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2c8, 712);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2cc, 716);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2d0, 720);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2d4, 724);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2d8, 728);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2e4, 740);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2e6, 742);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2f0, 752);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2f4, 756);
OFFSET_ASSERT(fldPartyFadeInUnit, unk2fc, 764);
OFFSET_ASSERT(fldPartyFadeInUnit, unk300, 768);
OFFSET_ASSERT(fldPartyFadeInUnit, unk304, 772);
OFFSET_ASSERT(fldPartyFadeInUnit, unk310, 784);
OFFSET_ASSERT(fldPartyFadeInUnit, unk314, 788);
OFFSET_ASSERT(fldPartyFadeInUnit, unk348, 840);
OFFSET_ASSERT(fldPartyFadeInUnit, unk34c, 844);
OFFSET_ASSERT(fldPartyFadeInUnit, unk390, 912);
OFFSET_ASSERT(fldPartyFadeInUnit, unk394, 916);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3c4, 964);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3c8, 968);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3cc, 972);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3dc, 988);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3e0, 992);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3e8, 1000);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3ec, 1004);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3f0, 1008);
OFFSET_ASSERT(fldPartyFadeInUnit, unk3f8, 1016);
OFFSET_ASSERT(fldPartyFadeInUnit, unk408, 1032);
OFFSET_ASSERT(fldPartyFadeInUnit, unk410, 1040);
OFFSET_ASSERT(fldPartyFadeInUnit, unk418, 1048);
OFFSET_ASSERT(fldPartyFadeInUnit, unk420, 1056);
OFFSET_ASSERT(fldPartyFadeInUnit, unk428, 1064);
OFFSET_ASSERT(fldPartyFadeInUnit, unk430, 1072);
OFFSET_ASSERT(fldPartyFadeInUnit, unk438, 1080);
OFFSET_ASSERT(fldPartyFadeInUnit, unk440, 1088);
OFFSET_ASSERT(fldPartyFadeInUnit, unk448, 1096);
OFFSET_ASSERT(fldPartyFadeInUnit, unk44c, 1100);
OFFSET_ASSERT(fldPartyFadeInUnit, unk450, 1104);
OFFSET_ASSERT(fldPartyFadeInUnit, unk452, 1106);
OFFSET_ASSERT(fldPartyFadeInUnit, unk460, 1120);
OFFSET_ASSERT(fldPartyFadeInUnit, unk464, 1124);
OFFSET_ASSERT(fldPartyFadeInUnit, unk46c, 1132);
OFFSET_ASSERT(fldPartyFadeInUnit, unk470, 1136);
OFFSET_ASSERT(fldPartyFadeInUnit, unk474, 1140);
OFFSET_ASSERT(fldPartyFadeInUnit, unk478, 1144);
OFFSET_ASSERT(fldPartyFadeInUnit, unk480, 1152);
OFFSET_ASSERT(fldPartyFadeInUnit, unk484, 1156);
OFFSET_ASSERT(fldPartyFadeInUnit, unk488, 1160);
OFFSET_ASSERT(fldPartyFadeInUnit, unk48c, 1164);
OFFSET_ASSERT(fldPartyFadeInUnit, unk490, 1168);
OFFSET_ASSERT(fldPartyFadeInUnit, unk49c, 1180);
OFFSET_ASSERT(fldPartyFadeInUnit, unk4a0, 1184);
OFFSET_ASSERT(fldPartyFadeInUnit, unk4b0, 1200);
OFFSET_ASSERT(fldPartyFadeInUnit, unk4b4, 1204);
OFFSET_ASSERT(fldPartyFadeInUnit, unk550, 1360);
OFFSET_ASSERT(fldPartyFadeInUnit, unk554, 1364);
OFFSET_ASSERT(fldPartyFadeInUnit, unk556, 1366);
OFFSET_ASSERT(fldPartyFadeInUnit, unk557, 1367);
OFFSET_ASSERT(fldPartyFadeInUnit, unk558, 1368);
OFFSET_ASSERT(fldPartyFadeInUnit, unk55c, 1372);
OFFSET_ASSERT(fldPartyFadeInUnit, unk560, 1376);
OFFSET_ASSERT(fldPartyFadeInUnit, unk5a4, 1444);
OFFSET_ASSERT(fldPartyFadeInUnit, unk5a6, 1446);
OFFSET_ASSERT(fldPartyFadeInUnit, unk5a8, 1448);
OFFSET_ASSERT(fldPartyFadeInUnit, unk5b8, 1464);
OFFSET_ASSERT(fldPartyFadeInUnit, unk5c0, 1472);
OFFSET_ASSERT(fldPartyFadeInUnit, unk5d8, 1496);
OFFSET_ASSERT(fldPartyFadeInUnit, unk5e0, 1504);
OFFSET_ASSERT(fldPartyFadeInUnit, colorRgba, 1508);

/// Size 0x138.
typedef struct fldPartyFadeState_tag
{
    u8 unk0[304]; ///< 0x0
    s32 fadeAlpha; ///< 0x130
    f32 fadeTimer; ///< 0x134
} fldPartyFadeState;
SIZE_ASSERT(fldPartyFadeState, 312);
OFFSET_ASSERT(fldPartyFadeState, unk0, 0);
OFFSET_ASSERT(fldPartyFadeState, fadeAlpha, 304);
OFFSET_ASSERT(fldPartyFadeState, fadeTimer, 308);

/// Size 0x678.
typedef struct fldPartyFadeUnit_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    u8 unk68[156]; ///< 0x68
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 unk130; ///< 0x130
    s16 unk138; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    u8 unk150[4]; ///< 0x150
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 unk190; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 unk204; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[76]; ///< 0x240
    s16 unk28c; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 unk293; ///< 0x293
    u8 unk294[16]; ///< 0x294
    f32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[8]; ///< 0x2AC
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    s32 unk2c0; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    s32 unk2c8; ///< 0x2C8
    s32 unk2cc; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    s16 unk2e4; ///< 0x2E4
    u8 unk2e6[10]; ///< 0x2E6
    s32 unk2f0; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unk2fc; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    s32 unk310; ///< 0x310
    u8 unk314[52]; ///< 0x314
    f32 unk348; ///< 0x348
    u8 unk34c[68]; ///< 0x34C
    s32 unk390; ///< 0x390
    u8 unk394[48]; ///< 0x394
    s32 unk3c4; ///< 0x3C4
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    s32 unk3dc; ///< 0x3DC
    u8 unk3e0[8]; ///< 0x3E0
    s32 unk3e8; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[16]; ///< 0x3F8
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    s64 unk418; ///< 0x418
    s64 unk420; ///< 0x420
    s64 unk428; ///< 0x428
    s64 unk430; ///< 0x430
    s64 unk438; ///< 0x438
    s64 unk440; ///< 0x440
    f32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    u8 unk452[14]; ///< 0x452
    f32 unk460; ///< 0x460
    u8 unk464[8]; ///< 0x464
    f32 unk46c; ///< 0x46C
    f32 unk470; ///< 0x470
    f32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[12]; ///< 0x490
    f32 unk49c; ///< 0x49C
    u8 unk4a0[16]; ///< 0x4A0
    s32 unk4b0; ///< 0x4B0
    u8 unk4b4[156]; ///< 0x4B4
    f32 unk550; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 unk556; ///< 0x556
    u8 unk557; ///< 0x557
    f32 unk558; ///< 0x558
    s32 unk55c; ///< 0x55C
    u8 unk560[68]; ///< 0x560
    s16 unk5a4; ///< 0x5A4
    s16 unk5a6; ///< 0x5A6
    u8 unk5a8[16]; ///< 0x5A8
    s64 unk5b8; ///< 0x5B8
    u8 unk5c0[24]; ///< 0x5C0
    s64 unk5d8; ///< 0x5D8
    u8 unk5e0[4]; ///< 0x5E0
    s32 colorRgba; ///< 0x5E4
    u8 unk5e8[12]; ///< 0x5E8
    f32 unk5f4; ///< 0x5F4
    s32 unk5f8; ///< 0x5F8
    u8 unk5fc[4]; ///< 0x5FC
    f32 unk600; ///< 0x600
    u8 unk604[12]; ///< 0x604
    f32 unk610; ///< 0x610
    f32 unk614; ///< 0x614
    u8 unk618[12]; ///< 0x618
    s32 unk624; ///< 0x624
    s32 unk628; ///< 0x628
    u8 unk62c[14]; ///< 0x62C
    s16 unk63a; ///< 0x63A
    u8 unk63c[12]; ///< 0x63C
    s64 unk648; ///< 0x648
    s64 unk650; ///< 0x650
    u8 unk658[16]; ///< 0x658
    s64 unk668; ///< 0x668
    fldPartyFadeState *pFadeState; ///< 0x670
} fldPartyFadeUnit;
SIZE_ASSERT(fldPartyFadeUnit, 1656);
OFFSET_ASSERT(fldPartyFadeUnit, unk0, 0);
OFFSET_ASSERT(fldPartyFadeUnit, unk8, 8);
OFFSET_ASSERT(fldPartyFadeUnit, unk10, 16);
OFFSET_ASSERT(fldPartyFadeUnit, unk18, 24);
OFFSET_ASSERT(fldPartyFadeUnit, unk20, 32);
OFFSET_ASSERT(fldPartyFadeUnit, unk28, 40);
OFFSET_ASSERT(fldPartyFadeUnit, unk30, 48);
OFFSET_ASSERT(fldPartyFadeUnit, unk38, 56);
OFFSET_ASSERT(fldPartyFadeUnit, unk40, 64);
OFFSET_ASSERT(fldPartyFadeUnit, unk48, 72);
OFFSET_ASSERT(fldPartyFadeUnit, unk50, 80);
OFFSET_ASSERT(fldPartyFadeUnit, unk58, 88);
OFFSET_ASSERT(fldPartyFadeUnit, unk60, 96);
OFFSET_ASSERT(fldPartyFadeUnit, unk68, 104);
OFFSET_ASSERT(fldPartyFadeUnit, unk104, 260);
OFFSET_ASSERT(fldPartyFadeUnit, unk108, 264);
OFFSET_ASSERT(fldPartyFadeUnit, unk10c, 268);
OFFSET_ASSERT(fldPartyFadeUnit, unk110, 272);
OFFSET_ASSERT(fldPartyFadeUnit, unk114, 276);
OFFSET_ASSERT(fldPartyFadeUnit, unk118, 280);
OFFSET_ASSERT(fldPartyFadeUnit, unk11c, 284);
OFFSET_ASSERT(fldPartyFadeUnit, unk120, 288);
OFFSET_ASSERT(fldPartyFadeUnit, unk124, 292);
OFFSET_ASSERT(fldPartyFadeUnit, unk128, 296);
OFFSET_ASSERT(fldPartyFadeUnit, unk130, 304);
OFFSET_ASSERT(fldPartyFadeUnit, unk138, 312);
OFFSET_ASSERT(fldPartyFadeUnit, unk13a, 314);
OFFSET_ASSERT(fldPartyFadeUnit, unk13c, 316);
OFFSET_ASSERT(fldPartyFadeUnit, unk140, 320);
OFFSET_ASSERT(fldPartyFadeUnit, unk144, 324);
OFFSET_ASSERT(fldPartyFadeUnit, unk148, 328);
OFFSET_ASSERT(fldPartyFadeUnit, unk14c, 332);
OFFSET_ASSERT(fldPartyFadeUnit, unk14d, 333);
OFFSET_ASSERT(fldPartyFadeUnit, unk14e, 334);
OFFSET_ASSERT(fldPartyFadeUnit, unk150, 336);
OFFSET_ASSERT(fldPartyFadeUnit, unk154, 340);
OFFSET_ASSERT(fldPartyFadeUnit, unk158, 344);
OFFSET_ASSERT(fldPartyFadeUnit, unk159, 345);
OFFSET_ASSERT(fldPartyFadeUnit, unk15a, 346);
OFFSET_ASSERT(fldPartyFadeUnit, unk164, 356);
OFFSET_ASSERT(fldPartyFadeUnit, unk168, 360);
OFFSET_ASSERT(fldPartyFadeUnit, unk16c, 364);
OFFSET_ASSERT(fldPartyFadeUnit, unk170, 368);
OFFSET_ASSERT(fldPartyFadeUnit, unk174, 372);
OFFSET_ASSERT(fldPartyFadeUnit, unk178, 376);
OFFSET_ASSERT(fldPartyFadeUnit, unk180, 384);
OFFSET_ASSERT(fldPartyFadeUnit, unk184, 388);
OFFSET_ASSERT(fldPartyFadeUnit, unk188, 392);
OFFSET_ASSERT(fldPartyFadeUnit, unk190, 400);
OFFSET_ASSERT(fldPartyFadeUnit, unk194, 404);
OFFSET_ASSERT(fldPartyFadeUnit, unk198, 408);
OFFSET_ASSERT(fldPartyFadeUnit, unk19c, 412);
OFFSET_ASSERT(fldPartyFadeUnit, unk1a0, 416);
OFFSET_ASSERT(fldPartyFadeUnit, unk1a4, 420);
OFFSET_ASSERT(fldPartyFadeUnit, unk1a8, 424);
OFFSET_ASSERT(fldPartyFadeUnit, unk1ac, 428);
OFFSET_ASSERT(fldPartyFadeUnit, unk1b4, 436);
OFFSET_ASSERT(fldPartyFadeUnit, unk1b8, 440);
OFFSET_ASSERT(fldPartyFadeUnit, unk1bc, 444);
OFFSET_ASSERT(fldPartyFadeUnit, unk1c0, 448);
OFFSET_ASSERT(fldPartyFadeUnit, unk1e4, 484);
OFFSET_ASSERT(fldPartyFadeUnit, unk1e8, 488);
OFFSET_ASSERT(fldPartyFadeUnit, unk1f4, 500);
OFFSET_ASSERT(fldPartyFadeUnit, unk1f8, 504);
OFFSET_ASSERT(fldPartyFadeUnit, unk204, 516);
OFFSET_ASSERT(fldPartyFadeUnit, unk208, 520);
OFFSET_ASSERT(fldPartyFadeUnit, unk21a, 538);
OFFSET_ASSERT(fldPartyFadeUnit, unk21c, 540);
OFFSET_ASSERT(fldPartyFadeUnit, unk220, 544);
OFFSET_ASSERT(fldPartyFadeUnit, unk228, 552);
OFFSET_ASSERT(fldPartyFadeUnit, unk230, 560);
OFFSET_ASSERT(fldPartyFadeUnit, unk238, 568);
OFFSET_ASSERT(fldPartyFadeUnit, unk240, 576);
OFFSET_ASSERT(fldPartyFadeUnit, unk28c, 652);
OFFSET_ASSERT(fldPartyFadeUnit, unk28e, 654);
OFFSET_ASSERT(fldPartyFadeUnit, unk293, 659);
OFFSET_ASSERT(fldPartyFadeUnit, unk294, 660);
OFFSET_ASSERT(fldPartyFadeUnit, unk2a4, 676);
OFFSET_ASSERT(fldPartyFadeUnit, unk2a8, 680);
OFFSET_ASSERT(fldPartyFadeUnit, unk2ac, 684);
OFFSET_ASSERT(fldPartyFadeUnit, unk2b4, 692);
OFFSET_ASSERT(fldPartyFadeUnit, unk2b8, 696);
OFFSET_ASSERT(fldPartyFadeUnit, unk2bc, 700);
OFFSET_ASSERT(fldPartyFadeUnit, unk2c0, 704);
OFFSET_ASSERT(fldPartyFadeUnit, unk2c4, 708);
OFFSET_ASSERT(fldPartyFadeUnit, unk2c8, 712);
OFFSET_ASSERT(fldPartyFadeUnit, unk2cc, 716);
OFFSET_ASSERT(fldPartyFadeUnit, unk2d0, 720);
OFFSET_ASSERT(fldPartyFadeUnit, unk2d4, 724);
OFFSET_ASSERT(fldPartyFadeUnit, unk2d8, 728);
OFFSET_ASSERT(fldPartyFadeUnit, unk2e4, 740);
OFFSET_ASSERT(fldPartyFadeUnit, unk2e6, 742);
OFFSET_ASSERT(fldPartyFadeUnit, unk2f0, 752);
OFFSET_ASSERT(fldPartyFadeUnit, unk2f4, 756);
OFFSET_ASSERT(fldPartyFadeUnit, unk2fc, 764);
OFFSET_ASSERT(fldPartyFadeUnit, unk300, 768);
OFFSET_ASSERT(fldPartyFadeUnit, unk304, 772);
OFFSET_ASSERT(fldPartyFadeUnit, unk310, 784);
OFFSET_ASSERT(fldPartyFadeUnit, unk314, 788);
OFFSET_ASSERT(fldPartyFadeUnit, unk348, 840);
OFFSET_ASSERT(fldPartyFadeUnit, unk34c, 844);
OFFSET_ASSERT(fldPartyFadeUnit, unk390, 912);
OFFSET_ASSERT(fldPartyFadeUnit, unk394, 916);
OFFSET_ASSERT(fldPartyFadeUnit, unk3c4, 964);
OFFSET_ASSERT(fldPartyFadeUnit, unk3c8, 968);
OFFSET_ASSERT(fldPartyFadeUnit, unk3cc, 972);
OFFSET_ASSERT(fldPartyFadeUnit, unk3dc, 988);
OFFSET_ASSERT(fldPartyFadeUnit, unk3e0, 992);
OFFSET_ASSERT(fldPartyFadeUnit, unk3e8, 1000);
OFFSET_ASSERT(fldPartyFadeUnit, unk3ec, 1004);
OFFSET_ASSERT(fldPartyFadeUnit, unk3f0, 1008);
OFFSET_ASSERT(fldPartyFadeUnit, unk3f8, 1016);
OFFSET_ASSERT(fldPartyFadeUnit, unk408, 1032);
OFFSET_ASSERT(fldPartyFadeUnit, unk410, 1040);
OFFSET_ASSERT(fldPartyFadeUnit, unk418, 1048);
OFFSET_ASSERT(fldPartyFadeUnit, unk420, 1056);
OFFSET_ASSERT(fldPartyFadeUnit, unk428, 1064);
OFFSET_ASSERT(fldPartyFadeUnit, unk430, 1072);
OFFSET_ASSERT(fldPartyFadeUnit, unk438, 1080);
OFFSET_ASSERT(fldPartyFadeUnit, unk440, 1088);
OFFSET_ASSERT(fldPartyFadeUnit, unk448, 1096);
OFFSET_ASSERT(fldPartyFadeUnit, unk44c, 1100);
OFFSET_ASSERT(fldPartyFadeUnit, unk450, 1104);
OFFSET_ASSERT(fldPartyFadeUnit, unk452, 1106);
OFFSET_ASSERT(fldPartyFadeUnit, unk460, 1120);
OFFSET_ASSERT(fldPartyFadeUnit, unk464, 1124);
OFFSET_ASSERT(fldPartyFadeUnit, unk46c, 1132);
OFFSET_ASSERT(fldPartyFadeUnit, unk470, 1136);
OFFSET_ASSERT(fldPartyFadeUnit, unk474, 1140);
OFFSET_ASSERT(fldPartyFadeUnit, unk478, 1144);
OFFSET_ASSERT(fldPartyFadeUnit, unk480, 1152);
OFFSET_ASSERT(fldPartyFadeUnit, unk484, 1156);
OFFSET_ASSERT(fldPartyFadeUnit, unk488, 1160);
OFFSET_ASSERT(fldPartyFadeUnit, unk48c, 1164);
OFFSET_ASSERT(fldPartyFadeUnit, unk490, 1168);
OFFSET_ASSERT(fldPartyFadeUnit, unk49c, 1180);
OFFSET_ASSERT(fldPartyFadeUnit, unk4a0, 1184);
OFFSET_ASSERT(fldPartyFadeUnit, unk4b0, 1200);
OFFSET_ASSERT(fldPartyFadeUnit, unk4b4, 1204);
OFFSET_ASSERT(fldPartyFadeUnit, unk550, 1360);
OFFSET_ASSERT(fldPartyFadeUnit, unk554, 1364);
OFFSET_ASSERT(fldPartyFadeUnit, unk556, 1366);
OFFSET_ASSERT(fldPartyFadeUnit, unk557, 1367);
OFFSET_ASSERT(fldPartyFadeUnit, unk558, 1368);
OFFSET_ASSERT(fldPartyFadeUnit, unk55c, 1372);
OFFSET_ASSERT(fldPartyFadeUnit, unk560, 1376);
OFFSET_ASSERT(fldPartyFadeUnit, unk5a4, 1444);
OFFSET_ASSERT(fldPartyFadeUnit, unk5a6, 1446);
OFFSET_ASSERT(fldPartyFadeUnit, unk5a8, 1448);
OFFSET_ASSERT(fldPartyFadeUnit, unk5b8, 1464);
OFFSET_ASSERT(fldPartyFadeUnit, unk5c0, 1472);
OFFSET_ASSERT(fldPartyFadeUnit, unk5d8, 1496);
OFFSET_ASSERT(fldPartyFadeUnit, unk5e0, 1504);
OFFSET_ASSERT(fldPartyFadeUnit, colorRgba, 1508);
OFFSET_ASSERT(fldPartyFadeUnit, unk5e8, 1512);
OFFSET_ASSERT(fldPartyFadeUnit, unk5f4, 1524);
OFFSET_ASSERT(fldPartyFadeUnit, unk5f8, 1528);
OFFSET_ASSERT(fldPartyFadeUnit, unk5fc, 1532);
OFFSET_ASSERT(fldPartyFadeUnit, unk600, 1536);
OFFSET_ASSERT(fldPartyFadeUnit, unk604, 1540);
OFFSET_ASSERT(fldPartyFadeUnit, unk610, 1552);
OFFSET_ASSERT(fldPartyFadeUnit, unk614, 1556);
OFFSET_ASSERT(fldPartyFadeUnit, unk618, 1560);
OFFSET_ASSERT(fldPartyFadeUnit, unk624, 1572);
OFFSET_ASSERT(fldPartyFadeUnit, unk628, 1576);
OFFSET_ASSERT(fldPartyFadeUnit, unk62c, 1580);
OFFSET_ASSERT(fldPartyFadeUnit, unk63a, 1594);
OFFSET_ASSERT(fldPartyFadeUnit, unk63c, 1596);
OFFSET_ASSERT(fldPartyFadeUnit, unk648, 1608);
OFFSET_ASSERT(fldPartyFadeUnit, unk650, 1616);
OFFSET_ASSERT(fldPartyFadeUnit, unk658, 1624);
OFFSET_ASSERT(fldPartyFadeUnit, unk668, 1640);
OFFSET_ASSERT(fldPartyFadeUnit, pFadeState, 1648);

/// Size 0x100.
typedef struct fldPartyFindEntry_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldPartyFindEntry;
SIZE_ASSERT(fldPartyFindEntry, 256);
OFFSET_ASSERT(fldPartyFindEntry, unk0, 0);
OFFSET_ASSERT(fldPartyFindEntry, pTask, 248);

/// Size 0x5E4.
typedef struct fldPartyFlagOwner_tag
{
    u8 unk0[1506]; ///< 0x0
    s16 flags; ///< 0x5E2
} fldPartyFlagOwner;
SIZE_ASSERT(fldPartyFlagOwner, 1508);
OFFSET_ASSERT(fldPartyFlagOwner, unk0, 0);
OFFSET_ASSERT(fldPartyFlagOwner, flags, 1506);

/// Size 0x5E0.
typedef struct fldPartyFollowerUnitView_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pMainWork; ///< 0x5D8
} fldPartyFollowerUnitView;
SIZE_ASSERT(fldPartyFollowerUnitView, 1504);
OFFSET_ASSERT(fldPartyFollowerUnitView, unk0, 0);
OFFSET_ASSERT(fldPartyFollowerUnitView, pMainWork, 1496);

/// Size 0x678.
typedef struct fldPartyHideState_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pHiddenWork; ///< 0x5D8
    u8 unk5e0[4]; ///< 0x5E0
    s32 colorRgba; ///< 0x5E4
    u8 unk5e8[136]; ///< 0x5E8
    s64 pHideFlags; ///< 0x670
} fldPartyHideState;
SIZE_ASSERT(fldPartyHideState, 1656);
OFFSET_ASSERT(fldPartyHideState, unk0, 0);
OFFSET_ASSERT(fldPartyHideState, pHiddenWork, 1496);
OFFSET_ASSERT(fldPartyHideState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyHideState, colorRgba, 1508);
OFFSET_ASSERT(fldPartyHideState, unk5e8, 1512);
OFFSET_ASSERT(fldPartyHideState, pHideFlags, 1648);

/// Size 0x678.
typedef struct fldPartyLeaveEntryState_tag
{
    u8 unk0[1648]; ///< 0x0
    s64 pCtrlData; ///< 0x670
} fldPartyLeaveEntryState;
SIZE_ASSERT(fldPartyLeaveEntryState, 1656);
OFFSET_ASSERT(fldPartyLeaveEntryState, unk0, 0);
OFFSET_ASSERT(fldPartyLeaveEntryState, pCtrlData, 1648);

/// Size 0x678.
typedef struct fldPartyLeaveSearchState_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    u8 unk68[156]; ///< 0x68
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 unk130; ///< 0x130
    s16 unk138; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    u8 unk150[4]; ///< 0x150
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 unk190; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 unk204; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[76]; ///< 0x240
    s16 unk28c; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 unk293; ///< 0x293
    u8 unk294[16]; ///< 0x294
    f32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[8]; ///< 0x2AC
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    s32 unk2c0; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    s32 unk2c8; ///< 0x2C8
    s32 unk2cc; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    s16 unk2e4; ///< 0x2E4
    u8 unk2e6[10]; ///< 0x2E6
    s32 unk2f0; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unk2fc; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    s32 unk310; ///< 0x310
    u8 unk314[52]; ///< 0x314
    f32 unk348; ///< 0x348
    u8 unk34c[68]; ///< 0x34C
    s32 unk390; ///< 0x390
    u8 unk394[48]; ///< 0x394
    s32 unk3c4; ///< 0x3C4
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    s32 unk3dc; ///< 0x3DC
    u8 unk3e0[8]; ///< 0x3E0
    s32 unk3e8; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[16]; ///< 0x3F8
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    s64 unk418; ///< 0x418
    s64 unk420; ///< 0x420
    s64 unk428; ///< 0x428
    s64 unk430; ///< 0x430
    s64 unk438; ///< 0x438
    s64 unk440; ///< 0x440
    f32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    u8 unk452[14]; ///< 0x452
    f32 unk460; ///< 0x460
    u8 unk464[8]; ///< 0x464
    f32 unk46c; ///< 0x46C
    f32 unk470; ///< 0x470
    f32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[12]; ///< 0x490
    f32 unk49c; ///< 0x49C
    u8 unk4a0[16]; ///< 0x4A0
    s32 unk4b0; ///< 0x4B0
    u8 unk4b4[156]; ///< 0x4B4
    f32 unk550; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 unk556; ///< 0x556
    u8 unk557; ///< 0x557
    f32 unk558; ///< 0x558
    s32 unk55c; ///< 0x55C
    u8 unk560[68]; ///< 0x560
    s16 unk5a4; ///< 0x5A4
    s16 unk5a6; ///< 0x5A6
    u8 unk5a8[16]; ///< 0x5A8
    s64 unk5b8; ///< 0x5B8
    u8 unk5c0[24]; ///< 0x5C0
    fldPartySearchWork *pSearchWork; ///< 0x5D8
    u8 unk5e0[20]; ///< 0x5E0
    f32 unk5f4; ///< 0x5F4
    s32 unk5f8; ///< 0x5F8
    u8 unk5fc[4]; ///< 0x5FC
    f32 unk600; ///< 0x600
    u8 unk604[12]; ///< 0x604
    f32 unk610; ///< 0x610
    f32 unk614; ///< 0x614
    u8 unk618[12]; ///< 0x618
    s32 unk624; ///< 0x624
    s32 unk628; ///< 0x628
    u8 unk62c[14]; ///< 0x62C
    s16 unk63a; ///< 0x63A
    u8 unk63c[12]; ///< 0x63C
    s64 unk648; ///< 0x648
    s64 unk650; ///< 0x650
    u8 unk658[16]; ///< 0x658
    s64 unk668; ///< 0x668
    s64 pState; ///< 0x670
} fldPartyLeaveSearchState;
SIZE_ASSERT(fldPartyLeaveSearchState, 1656);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk0, 0);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk8, 8);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk10, 16);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk18, 24);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk20, 32);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk28, 40);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk30, 48);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk38, 56);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk40, 64);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk48, 72);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk50, 80);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk58, 88);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk60, 96);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk68, 104);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk104, 260);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk108, 264);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk10c, 268);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk110, 272);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk114, 276);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk118, 280);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk11c, 284);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk120, 288);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk124, 292);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk128, 296);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk130, 304);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk138, 312);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk13a, 314);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk13c, 316);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk140, 320);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk144, 324);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk148, 328);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk14c, 332);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk14d, 333);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk14e, 334);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk150, 336);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk154, 340);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk158, 344);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk159, 345);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk15a, 346);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk164, 356);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk168, 360);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk16c, 364);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk170, 368);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk174, 372);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk178, 376);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk180, 384);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk184, 388);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk188, 392);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk190, 400);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk194, 404);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk198, 408);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk19c, 412);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1a0, 416);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1a4, 420);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1a8, 424);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1ac, 428);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1b4, 436);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1b8, 440);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1bc, 444);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1c0, 448);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1e4, 484);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1e8, 488);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1f4, 500);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk1f8, 504);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk204, 516);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk208, 520);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk21a, 538);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk21c, 540);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk220, 544);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk228, 552);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk230, 560);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk238, 568);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk240, 576);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk28c, 652);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk28e, 654);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk293, 659);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk294, 660);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2a4, 676);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2a8, 680);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2ac, 684);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2b4, 692);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2b8, 696);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2bc, 700);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2c0, 704);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2c4, 708);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2c8, 712);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2cc, 716);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2d0, 720);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2d4, 724);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2d8, 728);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2e4, 740);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2e6, 742);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2f0, 752);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2f4, 756);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk2fc, 764);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk300, 768);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk304, 772);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk310, 784);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk314, 788);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk348, 840);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk34c, 844);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk390, 912);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk394, 916);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3c4, 964);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3c8, 968);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3cc, 972);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3dc, 988);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3e0, 992);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3e8, 1000);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3ec, 1004);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3f0, 1008);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk3f8, 1016);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk408, 1032);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk410, 1040);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk418, 1048);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk420, 1056);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk428, 1064);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk430, 1072);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk438, 1080);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk440, 1088);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk448, 1096);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk44c, 1100);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk450, 1104);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk452, 1106);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk460, 1120);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk464, 1124);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk46c, 1132);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk470, 1136);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk474, 1140);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk478, 1144);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk480, 1152);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk484, 1156);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk488, 1160);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk48c, 1164);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk490, 1168);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk49c, 1180);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk4a0, 1184);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk4b0, 1200);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk4b4, 1204);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk550, 1360);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk554, 1364);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk556, 1366);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk557, 1367);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk558, 1368);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk55c, 1372);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk560, 1376);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5a4, 1444);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5a6, 1446);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5a8, 1448);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5b8, 1464);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5c0, 1472);
OFFSET_ASSERT(fldPartyLeaveSearchState, pSearchWork, 1496);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5f4, 1524);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5f8, 1528);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk5fc, 1532);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk600, 1536);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk604, 1540);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk610, 1552);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk614, 1556);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk618, 1560);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk624, 1572);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk628, 1576);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk62c, 1580);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk63a, 1594);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk63c, 1596);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk648, 1608);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk650, 1616);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk658, 1624);
OFFSET_ASSERT(fldPartyLeaveSearchState, unk668, 1640);
OFFSET_ASSERT(fldPartyLeaveSearchState, pState, 1648);

/// Size 0x48.
typedef struct fldPartyLockOnParam_tag
{
    u8 unk0[70]; ///< 0x0
    s16 lockRange; ///< 0x46
} fldPartyLockOnParam;
SIZE_ASSERT(fldPartyLockOnParam, 72);
OFFSET_ASSERT(fldPartyLockOnParam, unk0, 0);
OFFSET_ASSERT(fldPartyLockOnParam, lockRange, 70);

/// Size 0x678.
typedef struct fldPartyLockUnit_tag
{
    u8 unk0[26]; ///< 0x0
    s16 lockId; ///< 0x1A
    u8 unk1c[1620]; ///< 0x1C
    fldPartyCPosState *pCPos; ///< 0x670
} fldPartyLockUnit;
SIZE_ASSERT(fldPartyLockUnit, 1656);
OFFSET_ASSERT(fldPartyLockUnit, unk0, 0);
OFFSET_ASSERT(fldPartyLockUnit, lockId, 26);
OFFSET_ASSERT(fldPartyLockUnit, unk1c, 28);
OFFSET_ASSERT(fldPartyLockUnit, pCPos, 1648);

/// Size 0x110.
typedef struct fldPartyMainLink_tag
{
    u8 unk0[264]; ///< 0x0
    s64 pTask; ///< 0x108
} fldPartyMainLink;
SIZE_ASSERT(fldPartyMainLink, 272);
OFFSET_ASSERT(fldPartyMainLink, unk0, 0);
OFFSET_ASSERT(fldPartyMainLink, pTask, 264);

/// Size 0x4F98.
typedef struct fldPartyMainWorkView_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
    u8 unk100[416]; ///< 0x100
    s64 pResrc; ///< 0x2A0
    u8 unk2a8[9160]; ///< 0x2A8
    fldUnit_t partyUnit; ///< 0x2670
    u8 unk2d70[2096]; ///< 0x2D70
    fldPartySlot slotFirst; ///< 0x35A0
    u8 unk3840[976]; ///< 0x3840
    s64 pSlotFirst; ///< 0x3C10
    u8 unk3c18[8]; ///< 0x3C18
    fldPartySlot slotSecond; ///< 0x3C20
    u8 unk3ec0[976]; ///< 0x3EC0
    s64 pSlotSecond; ///< 0x4290
    u8 unk4298[8]; ///< 0x4298
    fldPartySlot slotThird; ///< 0x42A0
    u8 unk4540[976]; ///< 0x4540
    s64 pSlotThird; ///< 0x4910
    u8 unk4918[8]; ///< 0x4918
    fldPartySlot slotFourth; ///< 0x4920
    u8 unk4bc0[976]; ///< 0x4BC0
    s64 pSlotFourth; ///< 0x4F90
} fldPartyMainWorkView;
SIZE_ASSERT(fldPartyMainWorkView, 20376);
OFFSET_ASSERT(fldPartyMainWorkView, unk0, 0);
OFFSET_ASSERT(fldPartyMainWorkView, pTask, 248);
OFFSET_ASSERT(fldPartyMainWorkView, unk100, 256);
OFFSET_ASSERT(fldPartyMainWorkView, pResrc, 672);
OFFSET_ASSERT(fldPartyMainWorkView, unk2a8, 680);
OFFSET_ASSERT(fldPartyMainWorkView, partyUnit, 9840);
OFFSET_ASSERT(fldPartyMainWorkView, unk2d70, 11632);
OFFSET_ASSERT(fldPartyMainWorkView, slotFirst, 13728);
OFFSET_ASSERT(fldPartyMainWorkView, unk3840, 14400);
OFFSET_ASSERT(fldPartyMainWorkView, pSlotFirst, 15376);
OFFSET_ASSERT(fldPartyMainWorkView, unk3c18, 15384);
OFFSET_ASSERT(fldPartyMainWorkView, slotSecond, 15392);
OFFSET_ASSERT(fldPartyMainWorkView, unk3ec0, 16064);
OFFSET_ASSERT(fldPartyMainWorkView, pSlotSecond, 17040);
OFFSET_ASSERT(fldPartyMainWorkView, unk4298, 17048);
OFFSET_ASSERT(fldPartyMainWorkView, slotThird, 17056);
OFFSET_ASSERT(fldPartyMainWorkView, unk4540, 17728);
OFFSET_ASSERT(fldPartyMainWorkView, pSlotThird, 18704);
OFFSET_ASSERT(fldPartyMainWorkView, unk4918, 18712);
OFFSET_ASSERT(fldPartyMainWorkView, slotFourth, 18720);
OFFSET_ASSERT(fldPartyMainWorkView, unk4bc0, 19392);
OFFSET_ASSERT(fldPartyMainWorkView, pSlotFourth, 20368);

/// Size 0x678.
typedef struct fldPartyMember_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pCtrl; ///< 0x5D8
    u8 unk5e0[2]; ///< 0x5E0
    _98941AE0DA0456EEDF8DECB24F052F31 flags; ///< 0x5E2
    u8 unk5e4[140]; ///< 0x5E4
    s64 pTurn; ///< 0x670
} fldPartyMember;
SIZE_ASSERT(fldPartyMember, 1656);
OFFSET_ASSERT(fldPartyMember, unk0, 0);
OFFSET_ASSERT(fldPartyMember, pCtrl, 1496);
OFFSET_ASSERT(fldPartyMember, unk5e0, 1504);
OFFSET_ASSERT(fldPartyMember, flags, 1506);
OFFSET_ASSERT(fldPartyMember, unk5e4, 1508);
OFFSET_ASSERT(fldPartyMember, pTurn, 1648);

/// Size 0x680.
typedef struct fldPartySlotUnit_tag
{
    u8 unk0[1600]; ///< 0x0
    fldFSM_t fsm; ///< 0x640
    fldPartyExitWork *pState; ///< 0x670
    u8 unk678[8]; ///< 0x678
} fldPartySlotUnit;
SIZE_ASSERT(fldPartySlotUnit, 1664);
OFFSET_ASSERT(fldPartySlotUnit, unk0, 0);
OFFSET_ASSERT(fldPartySlotUnit, fsm, 1600);
OFFSET_ASSERT(fldPartySlotUnit, pState, 1648);
OFFSET_ASSERT(fldPartySlotUnit, unk678, 1656);

/// Size 0x141C8.
typedef struct fldPartyMgr_tag
{
    u8 unk0[248]; ///< 0x0
    gfdTask *pFindTask; ///< 0xF8
    gfdTask *pCameraTask; ///< 0x100
    u8 unk108[9576]; ///< 0x108
    fldUnit_t pcUnit; ///< 0x2670
    u8 unk2d70[2096]; ///< 0x2D70
    fldPartySlotUnit slotUnits[4]; ///< 0x35A0
    u8 unk4fa0[61988]; ///< 0x4FA0
    s32 count; ///< 0x141C4
} fldPartyMgr;
SIZE_ASSERT(fldPartyMgr, 82376);
OFFSET_ASSERT(fldPartyMgr, unk0, 0);
OFFSET_ASSERT(fldPartyMgr, pFindTask, 248);
OFFSET_ASSERT(fldPartyMgr, pCameraTask, 256);
OFFSET_ASSERT(fldPartyMgr, unk108, 264);
OFFSET_ASSERT(fldPartyMgr, pcUnit, 9840);
OFFSET_ASSERT(fldPartyMgr, unk2d70, 11632);
OFFSET_ASSERT(fldPartyMgr, slotUnits, 13728);
OFFSET_ASSERT(fldPartyMgr, unk4fa0, 20384);
OFFSET_ASSERT(fldPartyMgr, count, 82372);

/// Size 0x678.
typedef struct fldPartyMoveUnit_tag
{
    u8 unk0[26]; ///< 0x0
    s16 greetId; ///< 0x1A
    u8 unk1c[1468]; ///< 0x1C
    s64 pWork; ///< 0x5D8
    u8 unk5e0[144]; ///< 0x5E0
    s64 pState; ///< 0x670
} fldPartyMoveUnit;
SIZE_ASSERT(fldPartyMoveUnit, 1656);
OFFSET_ASSERT(fldPartyMoveUnit, unk0, 0);
OFFSET_ASSERT(fldPartyMoveUnit, greetId, 26);
OFFSET_ASSERT(fldPartyMoveUnit, unk1c, 28);
OFFSET_ASSERT(fldPartyMoveUnit, pWork, 1496);
OFFSET_ASSERT(fldPartyMoveUnit, unk5e0, 1504);
OFFSET_ASSERT(fldPartyMoveUnit, pState, 1648);

/// Size 0x608.
typedef struct fldPartyMoveWork_tag
{
    u8 unk0[1520]; ///< 0x0
    _VmathVector3 orientation; ///< 0x5F0
    f32 moveSpd; ///< 0x600
    u8 unk604[4]; ///< 0x604
} fldPartyMoveWork;
SIZE_ASSERT(fldPartyMoveWork, 1544);
OFFSET_ASSERT(fldPartyMoveWork, unk0, 0);
OFFSET_ASSERT(fldPartyMoveWork, orientation, 1520);
OFFSET_ASSERT(fldPartyMoveWork, moveSpd, 1536);
OFFSET_ASSERT(fldPartyMoveWork, unk604, 1540);

/// Size 0x678.
typedef struct fldPartyObj_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[1488]; ///< 0x8
    s64 pNearWork; ///< 0x5D8
    u8 unk5e0[2]; ///< 0x5E0
    s16 flags; ///< 0x5E2
    u8 unk5e4[140]; ///< 0x5E4
    s64 pUnitState; ///< 0x670
} fldPartyObj;
SIZE_ASSERT(fldPartyObj, 1656);
OFFSET_ASSERT(fldPartyObj, unk0, 0);
OFFSET_ASSERT(fldPartyObj, unk8, 8);
OFFSET_ASSERT(fldPartyObj, pNearWork, 1496);
OFFSET_ASSERT(fldPartyObj, unk5e0, 1504);
OFFSET_ASSERT(fldPartyObj, flags, 1506);
OFFSET_ASSERT(fldPartyObj, unk5e4, 1508);
OFFSET_ASSERT(fldPartyObj, pUnitState, 1648);

/// Size 0x100.
typedef struct fldPartyPCExtra_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldPartyPCExtra;
SIZE_ASSERT(fldPartyPCExtra, 256);
OFFSET_ASSERT(fldPartyPCExtra, unk0, 0);
OFFSET_ASSERT(fldPartyPCExtra, pTask, 248);

/// Size 0x5E0.
typedef struct fldPartyPCWork_tag
{
    u8 unk0[1496]; ///< 0x0
    fldPartyPCExtra *pExtra; ///< 0x5D8
} fldPartyPCWork;
SIZE_ASSERT(fldPartyPCWork, 1504);
OFFSET_ASSERT(fldPartyPCWork, unk0, 0);
OFFSET_ASSERT(fldPartyPCWork, pExtra, 1496);

/// Size 0x50.
typedef struct fldPartyPC_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pParty; ///< 0x48
} fldPartyPC;
SIZE_ASSERT(fldPartyPC, 80);
OFFSET_ASSERT(fldPartyPC, unk0, 0);
OFFSET_ASSERT(fldPartyPC, pParty, 72);

/// Size 0x5E8.
typedef struct fldPartyRepopState_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[28]; ///< 0x8
    s32 repopStep; ///< 0x24
    u8 unk28[96]; ///< 0x28
    s64 pRepopBuf; ///< 0x88
    u8 unk90[1352]; ///< 0x90
    fldPartyFindEntry *pFindEntry; ///< 0x5D8
    u8 unk5e0[2]; ///< 0x5E0
    u8 flags; ///< 0x5E2
    u8 unk5e3[5]; ///< 0x5E3
} fldPartyRepopState;
SIZE_ASSERT(fldPartyRepopState, 1512);
OFFSET_ASSERT(fldPartyRepopState, pResrc, 0);
OFFSET_ASSERT(fldPartyRepopState, unk8, 8);
OFFSET_ASSERT(fldPartyRepopState, repopStep, 36);
OFFSET_ASSERT(fldPartyRepopState, unk28, 40);
OFFSET_ASSERT(fldPartyRepopState, pRepopBuf, 136);
OFFSET_ASSERT(fldPartyRepopState, unk90, 144);
OFFSET_ASSERT(fldPartyRepopState, pFindEntry, 1496);
OFFSET_ASSERT(fldPartyRepopState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyRepopState, flags, 1506);
OFFSET_ASSERT(fldPartyRepopState, unk5e3, 1507);

/// Size 0x678.
typedef struct fldPartyRunEffectUnit_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[2]; ///< 0x18
    s16 dungeonParam; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    u8 unk68[156]; ///< 0x68
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 unk114; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    u8 unk120[4]; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[8]; ///< 0x128
    s64 unk130; ///< 0x130
    s16 unk138; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 unk13c; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    s32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    u8 unk14c; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    u8 unk150[4]; ///< 0x150
    f32 unk154; ///< 0x154
    u8 unk158; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[10]; ///< 0x15A
    s32 unk164; ///< 0x164
    u8 unk168[4]; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    u8 unk174[4]; ///< 0x174
    s64 unk178; ///< 0x178
    s32 unk180; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[8]; ///< 0x188
    s32 unk190; ///< 0x190
    s32 unk194; ///< 0x194
    s32 unk198; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 unk1a0; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s32 unk1a8; ///< 0x1A8
    u8 unk1ac[8]; ///< 0x1AC
    s32 unk1b4; ///< 0x1B4
    u8 unk1b8[4]; ///< 0x1B8
    s32 unk1bc; ///< 0x1BC
    u8 unk1c0[36]; ///< 0x1C0
    f32 unk1e4; ///< 0x1E4
    u8 unk1e8[12]; ///< 0x1E8
    f32 unk1f4; ///< 0x1F4
    u8 unk1f8[12]; ///< 0x1F8
    s32 unk204; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    s64 unk220; ///< 0x220
    s64 unk228; ///< 0x228
    s64 unk230; ///< 0x230
    s64 unk238; ///< 0x238
    u8 unk240[76]; ///< 0x240
    s16 unk28c; ///< 0x28C
    u8 unk28e[5]; ///< 0x28E
    u8 unk293; ///< 0x293
    u8 unk294[16]; ///< 0x294
    f32 unk2a4; ///< 0x2A4
    f32 unk2a8; ///< 0x2A8
    u8 unk2ac[8]; ///< 0x2AC
    f32 unk2b4; ///< 0x2B4
    f32 unk2b8; ///< 0x2B8
    u8 unk2bc[4]; ///< 0x2BC
    s32 unk2c0; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    s32 unk2c8; ///< 0x2C8
    s32 unk2cc; ///< 0x2CC
    u8 unk2d0[4]; ///< 0x2D0
    s32 unk2d4; ///< 0x2D4
    u8 unk2d8[12]; ///< 0x2D8
    s16 unk2e4; ///< 0x2E4
    u8 unk2e6[10]; ///< 0x2E6
    s32 unk2f0; ///< 0x2F0
    u8 unk2f4[8]; ///< 0x2F4
    s32 unk2fc; ///< 0x2FC
    s32 unk300; ///< 0x300
    u8 unk304[12]; ///< 0x304
    s32 unk310; ///< 0x310
    u8 unk314[52]; ///< 0x314
    f32 unk348; ///< 0x348
    u8 unk34c[68]; ///< 0x34C
    s32 unk390; ///< 0x390
    u8 unk394[48]; ///< 0x394
    s32 unk3c4; ///< 0x3C4
    s32 unk3c8; ///< 0x3C8
    u8 unk3cc[16]; ///< 0x3CC
    s32 unk3dc; ///< 0x3DC
    u8 unk3e0[8]; ///< 0x3E0
    s32 unk3e8; ///< 0x3E8
    u8 unk3ec[4]; ///< 0x3EC
    s64 unk3f0; ///< 0x3F0
    u8 unk3f8[16]; ///< 0x3F8
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    s64 unk418; ///< 0x418
    s64 unk420; ///< 0x420
    s64 unk428; ///< 0x428
    s64 unk430; ///< 0x430
    s64 unk438; ///< 0x438
    s64 unk440; ///< 0x440
    f32 unk448; ///< 0x448
    u8 unk44c[4]; ///< 0x44C
    s16 unk450; ///< 0x450
    u8 unk452[14]; ///< 0x452
    f32 unk460; ///< 0x460
    u8 unk464[8]; ///< 0x464
    f32 unk46c; ///< 0x46C
    f32 unk470; ///< 0x470
    f32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    f32 unk484; ///< 0x484
    f32 unk488; ///< 0x488
    f32 unk48c; ///< 0x48C
    u8 unk490[12]; ///< 0x490
    f32 unk49c; ///< 0x49C
    u8 unk4a0[16]; ///< 0x4A0
    s32 unk4b0; ///< 0x4B0
    u8 unk4b4[156]; ///< 0x4B4
    f32 unk550; ///< 0x550
    u8 unk554[2]; ///< 0x554
    u8 unk556; ///< 0x556
    u8 unk557; ///< 0x557
    f32 unk558; ///< 0x558
    s32 unk55c; ///< 0x55C
    u8 unk560[68]; ///< 0x560
    s16 unk5a4; ///< 0x5A4
    s16 unk5a6; ///< 0x5A6
    u8 unk5a8[16]; ///< 0x5A8
    s64 unk5b8; ///< 0x5B8
    u8 unk5c0[24]; ///< 0x5C0
    fldPartyMainLink *pLink; ///< 0x5D8
    u8 unk5e0[20]; ///< 0x5E0
    f32 unk5f4; ///< 0x5F4
    s32 unk5f8; ///< 0x5F8
    u8 unk5fc[4]; ///< 0x5FC
    f32 unk600; ///< 0x600
    u8 unk604[12]; ///< 0x604
    f32 unk610; ///< 0x610
    f32 unk614; ///< 0x614
    u8 unk618[12]; ///< 0x618
    s32 unk624; ///< 0x624
    s32 unk628; ///< 0x628
    u8 unk62c[4]; ///< 0x62C
    s64 targetUid; ///< 0x630
    s64 pTarget; ///< 0x638
    u8 unk640[8]; ///< 0x640
    s64 unk648; ///< 0x648
    s64 unk650; ///< 0x650
    u8 unk658[16]; ///< 0x658
    s64 unk668; ///< 0x668
    s64 pGreet; ///< 0x670
} fldPartyRunEffectUnit;
SIZE_ASSERT(fldPartyRunEffectUnit, 1656);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk0, 0);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk8, 8);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk10, 16);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk18, 24);
OFFSET_ASSERT(fldPartyRunEffectUnit, dungeonParam, 26);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1c, 28);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk20, 32);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk28, 40);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk30, 48);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk38, 56);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk40, 64);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk48, 72);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk50, 80);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk58, 88);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk60, 96);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk68, 104);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk104, 260);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk108, 264);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk10c, 268);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk110, 272);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk114, 276);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk118, 280);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk11c, 284);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk120, 288);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk124, 292);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk128, 296);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk130, 304);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk138, 312);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk13a, 314);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk13c, 316);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk140, 320);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk144, 324);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk148, 328);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk14c, 332);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk14d, 333);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk14e, 334);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk150, 336);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk154, 340);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk158, 344);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk159, 345);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk15a, 346);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk164, 356);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk168, 360);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk16c, 364);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk170, 368);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk174, 372);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk178, 376);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk180, 384);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk184, 388);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk188, 392);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk190, 400);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk194, 404);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk198, 408);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk19c, 412);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1a0, 416);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1a4, 420);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1a8, 424);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1ac, 428);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1b4, 436);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1b8, 440);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1bc, 444);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1c0, 448);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1e4, 484);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1e8, 488);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1f4, 500);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk1f8, 504);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk204, 516);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk208, 520);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk21a, 538);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk21c, 540);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk220, 544);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk228, 552);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk230, 560);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk238, 568);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk240, 576);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk28c, 652);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk28e, 654);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk293, 659);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk294, 660);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2a4, 676);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2a8, 680);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2ac, 684);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2b4, 692);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2b8, 696);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2bc, 700);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2c0, 704);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2c4, 708);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2c8, 712);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2cc, 716);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2d0, 720);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2d4, 724);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2d8, 728);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2e4, 740);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2e6, 742);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2f0, 752);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2f4, 756);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk2fc, 764);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk300, 768);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk304, 772);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk310, 784);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk314, 788);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk348, 840);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk34c, 844);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk390, 912);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk394, 916);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3c4, 964);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3c8, 968);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3cc, 972);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3dc, 988);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3e0, 992);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3e8, 1000);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3ec, 1004);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3f0, 1008);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk3f8, 1016);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk408, 1032);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk410, 1040);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk418, 1048);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk420, 1056);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk428, 1064);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk430, 1072);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk438, 1080);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk440, 1088);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk448, 1096);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk44c, 1100);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk450, 1104);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk452, 1106);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk460, 1120);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk464, 1124);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk46c, 1132);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk470, 1136);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk474, 1140);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk478, 1144);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk480, 1152);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk484, 1156);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk488, 1160);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk48c, 1164);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk490, 1168);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk49c, 1180);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk4a0, 1184);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk4b0, 1200);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk4b4, 1204);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk550, 1360);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk554, 1364);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk556, 1366);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk557, 1367);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk558, 1368);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk55c, 1372);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk560, 1376);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5a4, 1444);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5a6, 1446);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5a8, 1448);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5b8, 1464);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5c0, 1472);
OFFSET_ASSERT(fldPartyRunEffectUnit, pLink, 1496);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5e0, 1504);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5f4, 1524);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5f8, 1528);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk5fc, 1532);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk600, 1536);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk604, 1540);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk610, 1552);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk614, 1556);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk618, 1560);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk624, 1572);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk628, 1576);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk62c, 1580);
OFFSET_ASSERT(fldPartyRunEffectUnit, targetUid, 1584);
OFFSET_ASSERT(fldPartyRunEffectUnit, pTarget, 1592);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk640, 1600);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk648, 1608);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk650, 1616);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk658, 1624);
OFFSET_ASSERT(fldPartyRunEffectUnit, unk668, 1640);
OFFSET_ASSERT(fldPartyRunEffectUnit, pGreet, 1648);

/// Size 0x100.
typedef struct fldPartySearchWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldPartySearchWork;
SIZE_ASSERT(fldPartySearchWork, 256);
OFFSET_ASSERT(fldPartySearchWork, unk0, 0);
OFFSET_ASSERT(fldPartySearchWork, pTask, 248);

/// Size 0x3028.
typedef struct fldPartyStateWork_tag
{
    u8 unk0[1506]; ///< 0x0
    u8 flags; ///< 0x5E2
    u8 unk5e3[41]; ///< 0x5E3
    s32 stateCount; ///< 0x60C
    u8 unk610[48]; ///< 0x610
    fldFSM_t fsm; ///< 0x640
    u8 unk670[10672]; ///< 0x670
    s64 unk3020; ///< 0x3020
} fldPartyStateWork;
SIZE_ASSERT(fldPartyStateWork, 12328);
OFFSET_ASSERT(fldPartyStateWork, unk0, 0);
OFFSET_ASSERT(fldPartyStateWork, flags, 1506);
OFFSET_ASSERT(fldPartyStateWork, unk5e3, 1507);
OFFSET_ASSERT(fldPartyStateWork, stateCount, 1548);
OFFSET_ASSERT(fldPartyStateWork, unk610, 1552);
OFFSET_ASSERT(fldPartyStateWork, fsm, 1600);
OFFSET_ASSERT(fldPartyStateWork, unk670, 1648);
OFFSET_ASSERT(fldPartyStateWork, unk3020, 12320);

/// Size 0x148.
typedef struct fldPartyStopRunWork_tag
{
    u8 unk0[20]; ///< 0x0
    f32 stopTime; ///< 0x14
    u8 unk18[296]; ///< 0x18
    f32 runTime; ///< 0x140
    u8 unk144[4]; ///< 0x144
} fldPartyStopRunWork;
SIZE_ASSERT(fldPartyStopRunWork, 328);
OFFSET_ASSERT(fldPartyStopRunWork, unk0, 0);
OFFSET_ASSERT(fldPartyStopRunWork, stopTime, 20);
OFFSET_ASSERT(fldPartyStopRunWork, unk18, 24);
OFFSET_ASSERT(fldPartyStopRunWork, runTime, 320);
OFFSET_ASSERT(fldPartyStopRunWork, unk144, 324);

/// Size 0x134.
typedef struct fldPartyStopState_tag
{
    f32 rotY; ///< 0x0
    f32 rotZ; ///< 0x4
    u8 unk8[4]; ///< 0x8
    s32 stopFlag; ///< 0xC
    f32 stopLimit; ///< 0x10
    s32 stopIdx; ///< 0x14
    u8 unk18[8]; ///< 0x18
    f32 stopTimer; ///< 0x20
    u8 unk24[268]; ///< 0x24
    f32 stopRatio; ///< 0x130
} fldPartyStopState;
SIZE_ASSERT(fldPartyStopState, 308);
OFFSET_ASSERT(fldPartyStopState, rotY, 0);
OFFSET_ASSERT(fldPartyStopState, rotZ, 4);
OFFSET_ASSERT(fldPartyStopState, unk8, 8);
OFFSET_ASSERT(fldPartyStopState, stopFlag, 12);
OFFSET_ASSERT(fldPartyStopState, stopLimit, 16);
OFFSET_ASSERT(fldPartyStopState, stopIdx, 20);
OFFSET_ASSERT(fldPartyStopState, unk18, 24);
OFFSET_ASSERT(fldPartyStopState, stopTimer, 32);
OFFSET_ASSERT(fldPartyStopState, unk24, 36);
OFFSET_ASSERT(fldPartyStopState, stopRatio, 304);

/// Size 0x678.
typedef struct fldPartyStopUnit_tag
{
    u8 unk0[1496]; ///< 0x0
    fldPartyStopWork *pStopWork; ///< 0x5D8
    u8 unk5e0[2]; ///< 0x5E0
    s16 flags; ///< 0x5E2
    u8 unk5e4[140]; ///< 0x5E4
    fldPartyStopState *pState; ///< 0x670
} fldPartyStopUnit;
SIZE_ASSERT(fldPartyStopUnit, 1656);
OFFSET_ASSERT(fldPartyStopUnit, unk0, 0);
OFFSET_ASSERT(fldPartyStopUnit, pStopWork, 1496);
OFFSET_ASSERT(fldPartyStopUnit, unk5e0, 1504);
OFFSET_ASSERT(fldPartyStopUnit, flags, 1506);
OFFSET_ASSERT(fldPartyStopUnit, unk5e4, 1508);
OFFSET_ASSERT(fldPartyStopUnit, pState, 1648);

/// Size 0x100.
typedef struct fldPartyStopWork_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldPartyStopWork;
SIZE_ASSERT(fldPartyStopWork, 256);
OFFSET_ASSERT(fldPartyStopWork, unk0, 0);
OFFSET_ASSERT(fldPartyStopWork, pTask, 248);

/// Size 0x640.
typedef struct fldPartyTaskWork_tag
{
    u8 unk0[1584]; ///< 0x0
    s64 taskUid; ///< 0x630
    gfdTask *pTask; ///< 0x638
} fldPartyTaskWork;
SIZE_ASSERT(fldPartyTaskWork, 1600);
OFFSET_ASSERT(fldPartyTaskWork, unk0, 0);
OFFSET_ASSERT(fldPartyTaskWork, taskUid, 1584);
OFFSET_ASSERT(fldPartyTaskWork, pTask, 1592);

/// Size 0x138.
typedef struct fldPartyThresholdData_tag
{
    u8 unk0[308]; ///< 0x0
    f32 threshold; ///< 0x134
} fldPartyThresholdData;
SIZE_ASSERT(fldPartyThresholdData, 312);
OFFSET_ASSERT(fldPartyThresholdData, unk0, 0);
OFFSET_ASSERT(fldPartyThresholdData, threshold, 308);

/// Size 0x678.
typedef struct fldPartyThresholdOwner_tag
{
    u8 unk0[1648]; ///< 0x0
    fldPartyThresholdData *pThreshold; ///< 0x670
} fldPartyThresholdOwner;
SIZE_ASSERT(fldPartyThresholdOwner, 1656);
OFFSET_ASSERT(fldPartyThresholdOwner, unk0, 0);
OFFSET_ASSERT(fldPartyThresholdOwner, pThreshold, 1648);

/// Size 0x678.
typedef struct fldPartyTimedObj_tag
{
    u8 unk0[1648]; ///< 0x0
    fldPartyTimer *pTimer; ///< 0x670
} fldPartyTimedObj;
SIZE_ASSERT(fldPartyTimedObj, 1656);
OFFSET_ASSERT(fldPartyTimedObj, unk0, 0);
OFFSET_ASSERT(fldPartyTimedObj, pTimer, 1648);

/// Size 0x678.
typedef struct fldPartyTimerOwner_tag
{
    u8 unk0[1648]; ///< 0x0
    fldPartyCounter *pTimer; ///< 0x670
} fldPartyTimerOwner;
SIZE_ASSERT(fldPartyTimerOwner, 1656);
OFFSET_ASSERT(fldPartyTimerOwner, unk0, 0);
OFFSET_ASSERT(fldPartyTimerOwner, pTimer, 1648);

/// Size 0x18.
typedef struct fldPartyTimer_tag
{
    u8 unk0[20]; ///< 0x0
    f32 timer; ///< 0x14
} fldPartyTimer;
SIZE_ASSERT(fldPartyTimer, 24);
OFFSET_ASSERT(fldPartyTimer, unk0, 0);
OFFSET_ASSERT(fldPartyTimer, timer, 20);

/// Size 0x678.
typedef struct fldPartyTransState_tag
{
    u8 unk0[1496]; ///< 0x0
    fldPartyMgr *pData; ///< 0x5D8
    u8 unk5e0[2]; ///< 0x5E0
    s16 flags; ///< 0x5E2
    u8 unk5e4[140]; ///< 0x5E4
    fldPartyCoverTransData *pTransData; ///< 0x670
} fldPartyTransState;
SIZE_ASSERT(fldPartyTransState, 1656);
OFFSET_ASSERT(fldPartyTransState, unk0, 0);
OFFSET_ASSERT(fldPartyTransState, pData, 1496);
OFFSET_ASSERT(fldPartyTransState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyTransState, flags, 1506);
OFFSET_ASSERT(fldPartyTransState, unk5e4, 1508);
OFFSET_ASSERT(fldPartyTransState, pTransData, 1648);

/// Size 0x608.
typedef struct fldPartyTurnState_tag
{
    u8 unk0[1496]; ///< 0x0
    s64 pUnit; ///< 0x5D8
    u8 unk5e0[16]; ///< 0x5E0
    s32 dirX; ///< 0x5F0
    s32 dirY; ///< 0x5F4
    s32 dirZ; ///< 0x5F8
    u8 unk5fc[4]; ///< 0x5FC
    f32 walkSpd; ///< 0x600
    u8 pad_604[4]; ///< 0x604
} fldPartyTurnState;
SIZE_ASSERT(fldPartyTurnState, 1544);
OFFSET_ASSERT(fldPartyTurnState, unk0, 0);
OFFSET_ASSERT(fldPartyTurnState, pUnit, 1496);
OFFSET_ASSERT(fldPartyTurnState, unk5e0, 1504);
OFFSET_ASSERT(fldPartyTurnState, dirX, 1520);
OFFSET_ASSERT(fldPartyTurnState, dirY, 1524);
OFFSET_ASSERT(fldPartyTurnState, dirZ, 1528);
OFFSET_ASSERT(fldPartyTurnState, unk5fc, 1532);
OFFSET_ASSERT(fldPartyTurnState, walkSpd, 1536);

/// Size 0x5E8.
typedef struct fldPartyUnitAttach_tag
{
    u8 unk0[1506]; ///< 0x0
    s16 flags; ///< 0x5E2
    u8 unk5e4[4]; ///< 0x5E4
} fldPartyUnitAttach;
SIZE_ASSERT(fldPartyUnitAttach, 1512);
OFFSET_ASSERT(fldPartyUnitAttach, unk0, 0);
OFFSET_ASSERT(fldPartyUnitAttach, flags, 1506);
OFFSET_ASSERT(fldPartyUnitAttach, unk5e4, 1508);

/// Size 0x5E4.
typedef struct fldPartyUnitCrouch_tag
{
    u8 unk0[1506]; ///< 0x0
    s16 flags; ///< 0x5E2
} fldPartyUnitCrouch;
SIZE_ASSERT(fldPartyUnitCrouch, 1508);
OFFSET_ASSERT(fldPartyUnitCrouch, unk0, 0);
OFFSET_ASSERT(fldPartyUnitCrouch, flags, 1506);

/// Size 0xE8.
typedef struct fldPartyUnitEnemyExtra_tag
{
    u8 unk0[224]; ///< 0x0
    s64 pFoundEnemy; ///< 0xE0
} fldPartyUnitEnemyExtra;
SIZE_ASSERT(fldPartyUnitEnemyExtra, 232);
OFFSET_ASSERT(fldPartyUnitEnemyExtra, unk0, 0);
OFFSET_ASSERT(fldPartyUnitEnemyExtra, pFoundEnemy, 224);

/// Size 0x678.
typedef struct fldPartyUnitEnemy_tag
{
    u8 unk0[1648]; ///< 0x0
    fldPartyUnitEnemyExtra *pExtra; ///< 0x670
} fldPartyUnitEnemy;
SIZE_ASSERT(fldPartyUnitEnemy, 1656);
OFFSET_ASSERT(fldPartyUnitEnemy, unk0, 0);
OFFSET_ASSERT(fldPartyUnitEnemy, pExtra, 1648);

/// Size 0x5E8.
typedef struct fldPartyUnitPause_tag
{
    s64 pRes; ///< 0x0
    u8 unk8[1498]; ///< 0x8
    s16 flags; ///< 0x5E2
    u8 unk5e4[4]; ///< 0x5E4
} fldPartyUnitPause;
SIZE_ASSERT(fldPartyUnitPause, 1512);
OFFSET_ASSERT(fldPartyUnitPause, pRes, 0);
OFFSET_ASSERT(fldPartyUnitPause, unk8, 8);
OFFSET_ASSERT(fldPartyUnitPause, flags, 1506);
OFFSET_ASSERT(fldPartyUnitPause, unk5e4, 1508);

/// Size 0x5E3.
typedef struct fldPartyUnitPaused_tag
{
    u8 unk0[1506]; ///< 0x0
    u8 flags; ///< 0x5E2
} fldPartyUnitPaused;
SIZE_ASSERT(fldPartyUnitPaused, 1507);
OFFSET_ASSERT(fldPartyUnitPaused, unk0, 0);
OFFSET_ASSERT(fldPartyUnitPaused, flags, 1506);

/// Size 0x5E3.
typedef struct fldPartyUnitStatus_tag
{
    u8 unk0[1506]; ///< 0x0
    u8 flags; ///< 0x5E2
} fldPartyUnitStatus;
SIZE_ASSERT(fldPartyUnitStatus, 1507);
OFFSET_ASSERT(fldPartyUnitStatus, unk0, 0);
OFFSET_ASSERT(fldPartyUnitStatus, flags, 1506);

/// Size 0x5E4.
typedef struct fldPartyUnit_tag
{
    u8 unk0[1506]; ///< 0x0
    s16 flags; ///< 0x5E2
} fldPartyUnit;
SIZE_ASSERT(fldPartyUnit, 1508);
OFFSET_ASSERT(fldPartyUnit, unk0, 0);
OFFSET_ASSERT(fldPartyUnit, flags, 1506);

/// Size 0x678.
typedef struct fldPtyInfo_tag
{
    appResrcUnit *pRes; ///< 0x0
    u8 unk8[296]; ///< 0x8
    fldAnimCtrlUserState animCtrlUserState; ///< 0x130
    u8 unk228[956]; ///< 0x228
    s32 slot; ///< 0x5E4
    u8 unk5e8[72]; ///< 0x5E8
    s64 taskId; ///< 0x630
    gfdTask *pTask; ///< 0x638
    fldFSM_t fsm; ///< 0x640
    fldPartyCoverTarget *pCoverTarget; ///< 0x670
} fldPtyInfo_t;
SIZE_ASSERT(fldPtyInfo_t, 1656);
OFFSET_ASSERT(fldPtyInfo_t, pRes, 0);
OFFSET_ASSERT(fldPtyInfo_t, unk8, 8);
OFFSET_ASSERT(fldPtyInfo_t, animCtrlUserState, 304);
OFFSET_ASSERT(fldPtyInfo_t, unk228, 552);
OFFSET_ASSERT(fldPtyInfo_t, slot, 1508);
OFFSET_ASSERT(fldPtyInfo_t, unk5e8, 1512);
OFFSET_ASSERT(fldPtyInfo_t, taskId, 1584);
OFFSET_ASSERT(fldPtyInfo_t, pTask, 1592);
OFFSET_ASSERT(fldPtyInfo_t, fsm, 1600);
OFFSET_ASSERT(fldPtyInfo_t, pCoverTarget, 1648);

/// Size 0x14.
typedef struct gfdLmapWorkTail_tag
{
    u8 unk0[16]; ///< 0x0
    s32 count; ///< 0x10
} gfdLmapWorkTail;
SIZE_ASSERT(gfdLmapWorkTail, 20);
OFFSET_ASSERT(gfdLmapWorkTail, unk0, 0);
OFFSET_ASSERT(gfdLmapWorkTail, count, 16);

/// Size 0x50.
typedef struct gfdNpcHolder_tag
{
    u8 unk0[72]; ///< 0x0
    fldEvtCmdTableFlagWriteParam *pFlagParam; ///< 0x48
} gfdNpcHolder;
SIZE_ASSERT(gfdNpcHolder, 80);
OFFSET_ASSERT(gfdNpcHolder, unk0, 0);
OFFSET_ASSERT(gfdNpcHolder, pFlagParam, 72);

/// Size 0x14.
typedef struct gfdPanelWindowSubWork_tag
{
    u8 unk0[16]; ///< 0x0
    s32 unk10; ///< 0x10
} gfdPanelWindowSubWork;
SIZE_ASSERT(gfdPanelWindowSubWork, 20);
OFFSET_ASSERT(gfdPanelWindowSubWork, unk0, 0);
OFFSET_ASSERT(gfdPanelWindowSubWork, unk10, 16);

/// Size 0x58.
typedef struct gfdTaskExtBlock_tag
{
    u8 unk0[80]; ///< 0x0
    s64 unk50; ///< 0x50
} gfdTaskExtBlock;
SIZE_ASSERT(gfdTaskExtBlock, 88);
OFFSET_ASSERT(gfdTaskExtBlock, unk0, 0);
OFFSET_ASSERT(gfdTaskExtBlock, unk50, 80);

/// Size 0x50.
typedef struct gfdTaskNestedPayload_tag
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
} gfdTaskNestedPayload;
SIZE_ASSERT(gfdTaskNestedPayload, 80);
OFFSET_ASSERT(gfdTaskNestedPayload, unk0, 0);
OFFSET_ASSERT(gfdTaskNestedPayload, unk48, 72);

/// Size 0xA.
typedef struct gfdTaskPackedHeader_tag
{
    u8 unk0[4]; ///< 0x0
    u8 unk4; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s16 unk8; ///< 0x8
} gfdTaskPackedHeader;
SIZE_ASSERT(gfdTaskPackedHeader, 10);
OFFSET_ASSERT(gfdTaskPackedHeader, unk0, 0);
OFFSET_ASSERT(gfdTaskPackedHeader, unk4, 4);
OFFSET_ASSERT(gfdTaskPackedHeader, unk5, 5);
OFFSET_ASSERT(gfdTaskPackedHeader, unk8, 8);

/// Size 0x11.
typedef struct gfdTaskStateFlags_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} gfdTaskStateFlags;
SIZE_ASSERT(gfdTaskStateFlags, 17);
OFFSET_ASSERT(gfdTaskStateFlags, unk0, 0);
OFFSET_ASSERT(gfdTaskStateFlags, unk10, 16);

/// Size 0x11.
typedef struct gfdTaskStateLatch_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} gfdTaskStateLatch;
SIZE_ASSERT(gfdTaskStateLatch, 17);
OFFSET_ASSERT(gfdTaskStateLatch, unk0, 0);
OFFSET_ASSERT(gfdTaskStateLatch, unk10, 16);

/// Size 0x11.
typedef struct gfdTaskStateMode_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} gfdTaskStateMode;
SIZE_ASSERT(gfdTaskStateMode, 17);
OFFSET_ASSERT(gfdTaskStateMode, unk0, 0);
OFFSET_ASSERT(gfdTaskStateMode, unk10, 16);

/// Size 0x11.
typedef struct gfdTaskStateToggle_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} gfdTaskStateToggle;
SIZE_ASSERT(gfdTaskStateToggle, 17);
OFFSET_ASSERT(gfdTaskStateToggle, unk0, 0);
OFFSET_ASSERT(gfdTaskStateToggle, unk10, 16);

/// Size 0x50.
typedef struct gfdTaskTailPayload_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pStatus; ///< 0x48
} gfdTaskTailPayload;
SIZE_ASSERT(gfdTaskTailPayload, 80);
OFFSET_ASSERT(gfdTaskTailPayload, unk0, 0);
OFFSET_ASSERT(gfdTaskTailPayload, pStatus, 72);

/// Size 0xC0.
typedef struct gfdTaskWorkBlock_tag
{
    u8 unk0[96]; ///< 0x0
    s32 unk60; ///< 0x60
    u8 unk64[64]; ///< 0x64
    s32 unka4; ///< 0xA4
    s32 unka8; ///< 0xA8
    s32 unkac; ///< 0xAC
    s32 unkb0; ///< 0xB0
    s32 unkb4; ///< 0xB4
    s32 unkb8; ///< 0xB8
    s16 unkbc; ///< 0xBC
    u8 pad_be[2]; ///< 0xBE
} gfdTaskWorkBlock;
SIZE_ASSERT(gfdTaskWorkBlock, 192);
OFFSET_ASSERT(gfdTaskWorkBlock, unk0, 0);
OFFSET_ASSERT(gfdTaskWorkBlock, unk60, 96);
OFFSET_ASSERT(gfdTaskWorkBlock, unk64, 100);
OFFSET_ASSERT(gfdTaskWorkBlock, unka4, 164);
OFFSET_ASSERT(gfdTaskWorkBlock, unka8, 168);
OFFSET_ASSERT(gfdTaskWorkBlock, unkac, 172);
OFFSET_ASSERT(gfdTaskWorkBlock, unkb0, 176);
OFFSET_ASSERT(gfdTaskWorkBlock, unkb4, 180);
OFFSET_ASSERT(gfdTaskWorkBlock, unkb8, 184);
OFFSET_ASSERT(gfdTaskWorkBlock, unkbc, 188);

/// Size 0x16F0.
typedef struct gfdTaskWorkPart_tag
{
    gfdTask_tag_48_t_8_t_0_t *pItemTable; ///< 0x0
    s64 pList; ///< 0x8
    u8 unk10; ///< 0x10
    u8 unk11[15]; ///< 0x11
    s64 unk20; ///< 0x20
    u8 unk28[28]; ///< 0x28
    s32 unk44; ///< 0x44
    gfdTask_tag_48_t_8_t_48_t *pBattle; ///< 0x48
    gfdTask_tag_48_t_8_t_50_t *pListSource; ///< 0x50
    u8 unk58[48]; ///< 0x58
    s32 unk88; ///< 0x88
    u8 unk8c[12]; ///< 0x8C
    s64 unk98; ///< 0x98
    u8 unka0[24]; ///< 0xA0
    s64 unkb8; ///< 0xB8
    u8 unkc0[5672]; ///< 0xC0
    s64 pSoundActor; ///< 0x16E8
} gfdTaskWorkPart;
SIZE_ASSERT(gfdTaskWorkPart, 5872);
OFFSET_ASSERT(gfdTaskWorkPart, pItemTable, 0);
OFFSET_ASSERT(gfdTaskWorkPart, pList, 8);
OFFSET_ASSERT(gfdTaskWorkPart, unk10, 16);
OFFSET_ASSERT(gfdTaskWorkPart, unk11, 17);
OFFSET_ASSERT(gfdTaskWorkPart, unk20, 32);
OFFSET_ASSERT(gfdTaskWorkPart, unk28, 40);
OFFSET_ASSERT(gfdTaskWorkPart, unk44, 68);
OFFSET_ASSERT(gfdTaskWorkPart, pBattle, 72);
OFFSET_ASSERT(gfdTaskWorkPart, pListSource, 80);
OFFSET_ASSERT(gfdTaskWorkPart, unk58, 88);
OFFSET_ASSERT(gfdTaskWorkPart, unk88, 136);
OFFSET_ASSERT(gfdTaskWorkPart, unk8c, 140);
OFFSET_ASSERT(gfdTaskWorkPart, unk98, 152);
OFFSET_ASSERT(gfdTaskWorkPart, unka0, 160);
OFFSET_ASSERT(gfdTaskWorkPart, unkb8, 184);
OFFSET_ASSERT(gfdTaskWorkPart, unkc0, 192);
OFFSET_ASSERT(gfdTaskWorkPart, pSoundActor, 5864);

/// Size 0x8E8.
typedef struct gfdTaskWorkSub_tag
{
    s16 flags; ///< 0x0
    s8 state; ///< 0x2
    u8 unk3[13]; ///< 0x3
    gfdTask_tag_48_t_0_t_48_t_10_t *unk10; ///< 0x10
    u8 unk18[64]; ///< 0x18
    s64 unk58; ///< 0x58
    u8 unk60[152]; ///< 0x60
    s64 unkf8; ///< 0xF8
    s64 unk100; ///< 0x100
    u8 unk108[408]; ///< 0x108
    s64 unk2a0; ///< 0x2A0
    u8 unk2a8[276]; ///< 0x2A8
    s16 status; ///< 0x3BC
    s16 bits; ///< 0x3BE
    u8 unk3c0[648]; ///< 0x3C0
    gfdTask_tag_48_t_0_t_48_t_648_t *unk648; ///< 0x648
    u8 unk650[656]; ///< 0x650
    u8 unk8e0; ///< 0x8E0
    u8 pad_8e1[7]; ///< 0x8E1
} gfdTaskWorkSub;
SIZE_ASSERT(gfdTaskWorkSub, 2280);
OFFSET_ASSERT(gfdTaskWorkSub, flags, 0);
OFFSET_ASSERT(gfdTaskWorkSub, state, 2);
OFFSET_ASSERT(gfdTaskWorkSub, unk3, 3);
OFFSET_ASSERT(gfdTaskWorkSub, unk10, 16);
OFFSET_ASSERT(gfdTaskWorkSub, unk18, 24);
OFFSET_ASSERT(gfdTaskWorkSub, unk58, 88);
OFFSET_ASSERT(gfdTaskWorkSub, unk60, 96);
OFFSET_ASSERT(gfdTaskWorkSub, unkf8, 248);
OFFSET_ASSERT(gfdTaskWorkSub, unk100, 256);
OFFSET_ASSERT(gfdTaskWorkSub, unk108, 264);
OFFSET_ASSERT(gfdTaskWorkSub, unk2a0, 672);
OFFSET_ASSERT(gfdTaskWorkSub, unk2a8, 680);
OFFSET_ASSERT(gfdTaskWorkSub, status, 956);
OFFSET_ASSERT(gfdTaskWorkSub, bits, 958);
OFFSET_ASSERT(gfdTaskWorkSub, unk3c0, 960);
OFFSET_ASSERT(gfdTaskWorkSub, unk648, 1608);
OFFSET_ASSERT(gfdTaskWorkSub, unk650, 1616);
OFFSET_ASSERT(gfdTaskWorkSub, unk8e0, 2272);

/// Size 0x2B8.
typedef struct gfdTaskWork_tag
{
    u8 unk0[688]; ///< 0x0
    s64 unk2b0; ///< 0x2B0
} gfdTaskWork;
SIZE_ASSERT(gfdTaskWork, 696);
OFFSET_ASSERT(gfdTaskWork, unk0, 0);
OFFSET_ASSERT(gfdTaskWork, unk2b0, 688);

/// Size 0x2678.
struct gfdTask_tag_48_t_0_t
{
    gfdNodeHierarchy *field_0; ///< 0x0
    u8 unk8[32]; ///< 0x8
    gfdNodeHierarchy *pRootNode; ///< 0x28
    u8 unk30[24]; ///< 0x30
    gfdTaskWorkSub *pSub; ///< 0x48
    fclCmbCellTaskPair *pCmbPair; ///< 0x50
    u8 unk58[48]; ///< 0x58
    s32 unk88; ///< 0x88
    u8 unk8c[12]; ///< 0x8C
    s64 unk98; ///< 0x98
    u8 unka0[96]; ///< 0xA0
    s64 unk100; ///< 0x100
    u8 unk108[416]; ///< 0x108
    s64 unk2a8; ///< 0x2A8
    u8 unk2b0[808]; ///< 0x2B0
    s64 unk5d8; ///< 0x5D8
    u8 unk5e0[8336]; ///< 0x5E0
    s64 unk2670; ///< 0x2670
};
SIZE_ASSERT(gfdTask_tag_48_t_0_t, 9848);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, field_0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, pRootNode, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, pSub, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, pCmbPair, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk88, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk98, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk100, 256);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk108, 264);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk2a8, 680);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk5d8, 1496);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk5e0, 1504);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t, unk2670, 9840);

/// Size 0x50.
struct gfdTask_tag_48_t_0_t_48_t_10_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_0_t_48_t_10_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_10_t, unk48, 72);

/// Size 0x10.
struct gfdTask_tag_48_t_0_t_48_t_648_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_0_t_48_t_648_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_648_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_0_t_48_t_648_t, unk8, 8);

/// Size 0x2E0.
struct gfdTask_tag_48_t_10_t
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    s64 pList; ///< 0x8
    ilist_s *pItemList; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    gfdNode *pRootNode; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    gfdTask_tag_48_t_10_t_50_t *pSource; ///< 0x50
    u8 unk58[48]; ///< 0x58
    s32 unk88; ///< 0x88
    u8 unk8c[12]; ///< 0x8C
    s64 unk98; ///< 0x98
    u8 unka0[512]; ///< 0xA0
    s64 unk2a0; ///< 0x2A0
    u8 unk2a8[48]; ///< 0x2A8
    s64 unk2d8; ///< 0x2D8
};
SIZE_ASSERT(gfdTask_tag_48_t_10_t, 736);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, pList, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, pItemList, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, pRootNode, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk40, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk48, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, pSource, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk88, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk98, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk2a0, 672);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk2a8, 680);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t, unk2d8, 728);

/// Size 0x8.
struct gfdTask_tag_48_t_10_t_50_t
{
    gfdTask_tag_48_t_10_t_50_t_0_t *pVtable; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_10_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t_50_t, pVtable, 0);

/// Size 0x18.
struct gfdTask_tag_48_t_10_t_50_t_0_t
{
    s32 state; ///< 0x0
    u8 unk4[12]; ///< 0x4
    s64 pFunc; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_10_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t_50_t_0_t, state, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t_50_t_0_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_10_t_50_t_0_t, pFunc, 16);

/// Size 0x50.
struct gfdTask_tag_48_t_148_t
{
    u8 unk0[72]; ///< 0x0
    gfdTask_tag_48_t_148_t_48_t *unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_148_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t, unk48, 72);

/// Size 0x90.
struct gfdTask_tag_48_t_148_t_48_t
{
    u8 unk0[16]; ///< 0x0
    gfdTask_tag_48_t_148_t_48_t_10_t *unk10; ///< 0x10
    u8 unk18[112]; ///< 0x18
    s32 unk88; ///< 0x88
    u8 pad_8c[4]; ///< 0x8C
};
SIZE_ASSERT(gfdTask_tag_48_t_148_t_48_t, 144);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t, unk88, 136);

/// Size 0x50.
struct gfdTask_tag_48_t_148_t_48_t_10_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_148_t_48_t_10_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_148_t_48_t_10_t, unk48, 72);

/// Size 0x50.
struct gfdTask_tag_48_t_160_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_160_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_160_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_160_t, unk48, 72);

/// Size 0x50.
struct gfdTask_tag_48_t_178_t
{
    s64 listPool; ///< 0x0
    u8 unk8[1]; ///< 0x8
    u8 flags[63]; ///< 0x9
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_178_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_178_t, listPool, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_178_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_178_t, flags, 9);
OFFSET_ASSERT(gfdTask_tag_48_t_178_t, unk48, 72);

/// Size 0xA0.
struct gfdTask_tag_48_t_180_t
{
    u8 unk0[4]; ///< 0x0
    s32 itemId; ///< 0x4
    u8 unk8[144]; ///< 0x8
    s64 unk98; ///< 0x98
};
SIZE_ASSERT(gfdTask_tag_48_t_180_t, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_180_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_180_t, itemId, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_180_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_180_t, unk98, 152);

/// Size 0xC0.
struct gfdTask_tag_48_t_18_t
{
    s64 entryIdx; ///< 0x0
    s64 unk8; ///< 0x8
    s64 pEntries; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
    u8 unk28[32]; ///< 0x28
    gfdTask_tag_48_t_18_t_48_t *pState; ///< 0x48
    gfdTask_tag_48_t_18_t_50_t *pPanel; ///< 0x50
    u8 unk58[64]; ///< 0x58
    s64 unk98; ///< 0x98
    u8 unka0[24]; ///< 0xA0
    s64 unkb8; ///< 0xB8
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t, 192);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, entryIdx, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, pEntries, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, pState, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, pPanel, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unk98, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t, unkb8, 184);

/// Size 0x12A.
struct gfdTask_tag_48_t_18_t_48_t
{
    u8 unk0[296]; ///< 0x0
    s16 unk128; ///< 0x128
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t_48_t, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_48_t, unk128, 296);

/// Size 0x8.
struct gfdTask_tag_48_t_18_t_50_t
{
    gfdTask_tag_48_t_18_t_50_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_50_t, unk0, 0);

/// Size 0x18.
struct gfdTask_tag_48_t_18_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_18_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_18_t_50_t_0_t, unk10, 16);

/// Size 0xA0.
struct gfdTask_tag_48_t_1B0_t
{
    u8 unk0[152]; ///< 0x0
    s64 unk98; ///< 0x98
};
SIZE_ASSERT(gfdTask_tag_48_t_1B0_t, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_1B0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_1B0_t, unk98, 152);

/// Size 0x3.
struct gfdTask_tag_48_t_1B8_t
{
    u8 unk0[2]; ///< 0x0
    u8 unk2; ///< 0x2
};
SIZE_ASSERT(gfdTask_tag_48_t_1B8_t, 3);
OFFSET_ASSERT(gfdTask_tag_48_t_1B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_1B8_t, unk2, 2);

/// Size 0x3.
struct gfdTask_tag_48_t_1C8_t
{
    u8 unk0[2]; ///< 0x0
    u8 alpha; ///< 0x2
};
SIZE_ASSERT(gfdTask_tag_48_t_1C8_t, 3);
OFFSET_ASSERT(gfdTask_tag_48_t_1C8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_1C8_t, alpha, 2);

/// Size 0x118.
struct gfdTask_tag_48_t_20_t
{
    gfdTask_tag_48_t_20_t_0_t *pTalkSub; ///< 0x0
    s32 partNum; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 startTime; ///< 0x10
    u16 idxBaseG; ///< 0x14
    s16 idxNumG; ///< 0x16
    u16 idxBaseH; ///< 0x18
    s16 idxNumH; ///< 0x1A
    u16 idxBaseI; ///< 0x1C
    s16 idxNumI; ///< 0x1E
    s64 packedA; ///< 0x20
    s64 packedB; ///< 0x28
    s16 idxBaseA; ///< 0x30
    s16 idxNumA; ///< 0x32
    s16 idxBaseB; ///< 0x34
    s16 idxNumB; ///< 0x36
    s16 idxBaseC; ///< 0x38
    s16 idxNumC; ///< 0x3A
    s16 idxBaseD; ///< 0x3C
    s16 idxNumD; ///< 0x3E
    s16 idxBaseE; ///< 0x40
    s16 idxNumE; ///< 0x42
    s16 idxBaseF; ///< 0x44
    s16 idxNumF; ///< 0x46
    gfdTask_tag_48_t_20_t_48_t *pBounds; ///< 0x48
    gfdTask_tag_48_t_20_t_50_t *unk50; ///< 0x50
    u8 unk58[68]; ///< 0x58
    s32 meshId; ///< 0x9C
    u8 unka0[1]; ///< 0xA0
    u8 unka1; ///< 0xA1
    u8 unka2[1]; ///< 0xA2
    s8 meshMode; ///< 0xA3
    u8 unka4[76]; ///< 0xA4
    f32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    f32 unkf8; ///< 0xF8
    u8 unkfc[24]; ///< 0xFC
    f32 unk114; ///< 0x114
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t, 280);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, pTalkSub, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, partNum, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkc, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, startTime, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseG, 20);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumG, 22);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseH, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumH, 26);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseI, 28);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumI, 30);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, packedA, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, packedB, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseA, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumA, 50);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseB, 52);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumB, 54);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseC, 56);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumC, 58);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseD, 60);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumD, 62);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseE, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumE, 66);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxBaseF, 68);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, idxNumF, 70);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, pBounds, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, meshId, 156);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unka1, 161);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unka2, 162);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, meshMode, 163);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unka4, 164);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkf0, 240);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkf4, 244);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkf8, 248);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unkfc, 252);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t, unk114, 276);

/// Size 0x340.
struct gfdTask_tag_48_t_20_t_0_t
{
    u8 unk0[620]; ///< 0x0
    u8 pad_26c[4]; ///< 0x26C
    s64 unk26c; ///< 0x270
    u8 unk274[188]; ///< 0x278
    u8 pad_334[4]; ///< 0x334
    gfdTask_tag_48_t_20_t_0_t_330_t *unk330; ///< 0x338
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_0_t, 832);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk26c, 624);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk274, 632);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t, unk330, 824);

/// Size 0x10.
struct gfdTask_tag_48_t_20_t_0_t_330_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_0_t_330_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t_330_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_0_t_330_t, unk8, 8);

/// Size 0x3950.
struct gfdTask_tag_48_t_20_t_48_t
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
    u8 unk38[240]; ///< 0x38
    s16 unk128; ///< 0x128
    u8 unk12a[14366]; ///< 0x12A
    gfdTaskNestedPayload *unk3948; ///< 0x3948
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_48_t, 14672);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk38, 56);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk128, 296);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk12a, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_48_t, unk3948, 14664);

/// Size 0x118.
struct gfdTask_tag_48_t_20_t_50_t
{
    gfdTask_tag_48_t_20_t_50_t_0_t *unk0; ///< 0x0
    u8 unk8[264]; ///< 0x8
    s64 unk110; ///< 0x110
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_50_t, 280);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t, unk110, 272);

/// Size 0x18.
struct gfdTask_tag_48_t_20_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_20_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_20_t_50_t_0_t, unk10, 16);

/// Size 0x2C0.
struct gfdTask_tag_48_t_220_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[640]; ///< 0x10
    s64 unk290; ///< 0x290
    u8 unk298[24]; ///< 0x298
    s64 unk2b0; ///< 0x2B0
    gfdTask_tag_48_t_220_t_2B8_t *unk2b8; ///< 0x2B8
};
SIZE_ASSERT(gfdTask_tag_48_t_220_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t, unk2b8, 696);

/// Size 0xC.
struct gfdTask_tag_48_t_220_t_2B8_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_220_t_2B8_t, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t_2B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_220_t_2B8_t, unk8, 8);

/// Size 0x2C0.
struct gfdTask_tag_48_t_228_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
    u8 unk18[60]; ///< 0x18
    u8 entryArray[572]; ///< 0x54
    s64 unk290; ///< 0x290
    u8 unk298[24]; ///< 0x298
    s64 unk2b0; ///< 0x2B0
    gfdTask_tag_48_t_228_t_2B8_t *unk2b8; ///< 0x2B8
};
SIZE_ASSERT(gfdTask_tag_48_t_228_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, entryArray, 84);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t, unk2b8, 696);

/// Size 0xC.
struct gfdTask_tag_48_t_228_t_2B8_t
{
    u8 unk0[8]; ///< 0x0
    s32 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_228_t_2B8_t, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t_2B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_228_t_2B8_t, unk8, 8);

/// Size 0x2C0.
struct gfdTask_tag_48_t_238_t
{
    u8 unk0[8]; ///< 0x0
    void *pCellList; ///< 0x8
    void *pActionList; ///< 0x10
    u8 unk18[632]; ///< 0x18
    s64 unk290; ///< 0x290
    u8 unk298[32]; ///< 0x298
    s64 unk2b8; ///< 0x2B8
};
SIZE_ASSERT(gfdTask_tag_48_t_238_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, pCellList, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, pActionList, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_238_t, unk2b8, 696);

/// Size 0x548.
struct gfdTask_tag_48_t_240_t
{
    u8 unk0[7]; ///< 0x0
    u8 flags; ///< 0x7
    u8 unk8[648]; ///< 0x8
    s64 unk290; ///< 0x290
    u8 unk298[24]; ///< 0x298
    s64 unk2b0; ///< 0x2B0
    s64 unk2b8; ///< 0x2B8
    u8 unk2c0[640]; ///< 0x2C0
    s64 unk540; ///< 0x540
};
SIZE_ASSERT(gfdTask_tag_48_t_240_t, 1352);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, flags, 7);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk2b8, 696);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk2c0, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_240_t, unk540, 1344);

/// Size 0x2C0.
struct gfdTask_tag_48_t_248_t
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    s32 pEntryList; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 pRoadmapFlags; ///< 0x10
    u8 unk18[632]; ///< 0x18
    s64 unk290; ///< 0x290
    u8 unk298[24]; ///< 0x298
    s64 unk2b0; ///< 0x2B0
    gfdTask_tag_48_t_248_t_2B8_t *unk2b8; ///< 0x2B8
};
SIZE_ASSERT(gfdTask_tag_48_t_248_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, flags, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, pEntryList, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unkc, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, pRoadmapFlags, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk2b0, 688);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t, unk2b8, 696);

/// Size 0x2C0.
struct gfdTask_tag_48_t_248_t_2B8_t
{
    u8 unk0[656]; ///< 0x0
    s64 unk290; ///< 0x290
    u8 unk298[32]; ///< 0x298
    s64 unk2b8; ///< 0x2B8
};
SIZE_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, 704);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk290, 656);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk298, 664);
OFFSET_ASSERT(gfdTask_tag_48_t_248_t_2B8_t, unk2b8, 696);

/// Size 0x18.
struct gfdTask_tag_48_t_258_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_258_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_258_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_258_t, unk10, 16);

/// Size 0x7850.
struct gfdTask_tag_48_t_2A0_t
{
    s64 entryTag; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s8 pQueueEntry; ///< 0x10
    u8 unk11[7]; ///< 0x11
    void *pCache; ///< 0x18
    u8 unk20[3144]; ///< 0x20
    void *pMapParts; ///< 0xC68
    u8 unkc70[2088]; ///< 0xC70
    fldHitPosList *pHitPosList; ///< 0x1498
    u8 unk14a0[25248]; ///< 0x14A0
    gfdNpcHolder *pNpc; ///< 0x7740
    s64 isEnabled; ///< 0x7748
    u8 unk7750[64]; ///< 0x7750
    fldMainUpdateCountInfo *pUpdateCount; ///< 0x7790
    u8 unk7798[168]; ///< 0x7798
    gfdItemArray *pItemArray; ///< 0x7840
    s64 unk7848; ///< 0x7848
};
SIZE_ASSERT(gfdTask_tag_48_t_2A0_t, 30800);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, entryTag, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pQueueEntry, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pCache, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pMapParts, 3176);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unkc70, 3184);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pHitPosList, 5272);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk14a0, 5280);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pNpc, 30528);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, isEnabled, 30536);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk7750, 30544);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pUpdateCount, 30608);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk7798, 30616);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, pItemArray, 30784);
OFFSET_ASSERT(gfdTask_tag_48_t_2A0_t, unk7848, 30792);

/// Size 0x28.
struct gfdTask_tag_48_t_2E8_t
{
    u8 unk0[8]; ///< 0x0
    utlListWork_s **ppListMain; ///< 0x8
    utlListWork_s **ppListSub; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s64 unk20; ///< 0x20
};
SIZE_ASSERT(gfdTask_tag_48_t_2E8_t, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_2E8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_2E8_t, ppListMain, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_2E8_t, ppListSub, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_2E8_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_2E8_t, unk20, 32);

/// Size 0x2E0.
struct gfdTask_tag_48_t_30_t
{
    s16 listIdx; ///< 0x0
    u8 unk2[3]; ///< 0x2
    u8 unk5; ///< 0x5
    u8 unk6[6]; ///< 0x6
    s32 listNum; ///< 0xC
    u8 flags; ///< 0x10
    u8 unk11[15]; ///< 0x11
    gfdTask_tag_48_t_30_t_20_t *unk20; ///< 0x20
    s64 unk28; ///< 0x28
    u8 unk30[24]; ///< 0x30
    gfdTask_tag_48_t_30_t_48_t *pStatus; ///< 0x48
    gfdTask_tag_48_t_30_t_50_t *unk50; ///< 0x50
    u8 unk58[72]; ///< 0x58
    gfdTask_tag_48_t_30_t_A0_t *unka0; ///< 0xA0
    u8 unka8[560]; ///< 0xA8
    s64 unk2d8; ///< 0x2D8
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t, 736);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, listIdx, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk2, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk5, 5);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk6, 6);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, listNum, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, flags, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, pStatus, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unka8, 168);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t, unk2d8, 728);

/// Size 0x38.
struct gfdTask_tag_48_t_30_t_20_t
{
    u8 unk0[48]; ///< 0x0
    s64 unk30; ///< 0x30
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_20_t, 56);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_20_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_20_t, unk30, 48);

/// Size 0x12A.
struct gfdTask_tag_48_t_30_t_48_t
{
    u8 unk0[28]; ///< 0x0
    s8 statusMode; ///< 0x1C
    u8 unk1d[267]; ///< 0x1D
    s16 cursorIndex; ///< 0x128
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_48_t, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_48_t, statusMode, 28);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_48_t, unk1d, 29);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_48_t, cursorIndex, 296);

/// Size 0x8.
struct gfdTask_tag_48_t_30_t_50_t
{
    gfdTask_tag_48_t_30_t_50_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_50_t, unk0, 0);

/// Size 0x18.
struct gfdTask_tag_48_t_30_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_50_t_0_t, unk10, 16);

/// Size 0x18.
struct gfdTask_tag_48_t_30_t_A0_t
{
    u8 unk0[20]; ///< 0x0
    s32 unk14; ///< 0x14
};
SIZE_ASSERT(gfdTask_tag_48_t_30_t_A0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_A0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_30_t_A0_t, unk14, 20);

/// Size 0x10.
struct gfdTask_tag_48_t_330_t
{
    u8 unk0[12]; ///< 0x0
    s32 unkc; ///< 0xC
};
SIZE_ASSERT(gfdTask_tag_48_t_330_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_330_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_330_t, unkc, 12);

/// Size 0x48.
struct gfdTask_tag_48_t_350_t
{
    u8 unk0[8]; ///< 0x0
    sprHandleParam *pSprHandle; ///< 0x8
    u8 unk10[48]; ///< 0x10
    s64 unk40; ///< 0x40
};
SIZE_ASSERT(gfdTask_tag_48_t_350_t, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_350_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_350_t, pSprHandle, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_350_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_350_t, unk40, 64);

/// Size 0x50.
struct gfdTask_tag_48_t_368_t
{
    u8 unk0[72]; ///< 0x0
    s64 pViewData; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_368_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_368_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_368_t, pViewData, 72);

/// Size 0x11.
struct gfdTask_tag_48_t_380_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_380_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_380_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_380_t, unk10, 16);

/// Size 0x100.
struct gfdTask_tag_48_t_38_t
{
    u8 unk0[2]; ///< 0x0
    s16 skillIds[15]; ///< 0x2
    s64 unk20; ///< 0x20
    gfdNode *pRootNode; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s64 unk48; ///< 0x48
    gfdTask_tag_48_t_38_t_50_t *unk50; ///< 0x50
    u8 unk58[40]; ///< 0x58
    char soundPath[127]; ///< 0x80
    u8 dirty; ///< 0xFF
};
SIZE_ASSERT(gfdTask_tag_48_t_38_t, 256);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, skillIds, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, pRootNode, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk30, 48);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk48, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, soundPath, 128);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t, dirty, 255);

/// Size 0x8.
struct gfdTask_tag_48_t_38_t_50_t
{
    gfdTask_tag_48_t_38_t_50_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_38_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t_50_t, unk0, 0);

/// Size 0x18.
struct gfdTask_tag_48_t_38_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_38_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_38_t_50_t_0_t, unk10, 16);

/// Size 0x50.
struct gfdTask_tag_48_t_408_t
{
    u8 unk0[12]; ///< 0x0
    s32 unkc; ///< 0xC
    u8 unk10[56]; ///< 0x10
    s64 pMenu; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_408_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, unkc, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_408_t, pMenu, 72);

/// Size 0x50.
struct gfdTask_tag_48_t_40_t
{
    u32 sndEnvList; ///< 0x0
    u8 unk4[12]; ///< 0x4
    u8 unk10; ///< 0x10
    u8 unk11[55]; ///< 0x11
    s64 pData; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_40_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, sndEnvList, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_40_t, pData, 72);

/// Size 0x48.
struct gfdTask_tag_48_t_410_t
{
    u8 unk0[8]; ///< 0x0
    gfdMesh *pMesh; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s16 auxFlags; ///< 0x18
    u8 unk1a[38]; ///< 0x1A
    fldPCDHandle_t *unk40; ///< 0x40
};
SIZE_ASSERT(gfdTask_tag_48_t_410_t, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, pMesh, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, auxFlags, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, unk1a, 26);
OFFSET_ASSERT(gfdTask_tag_48_t_410_t, unk40, 64);

/// Size 0x8.
struct gfdTask_tag_48_t_470_t
{
    gfdTask_tag_48_t_470_t_0_t *pMesh; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_470_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_470_t, pMesh, 0);

/// Size 0x18.
struct gfdTask_tag_48_t_470_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_470_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_470_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_470_t_0_t, unk10, 16);

/// Size 0x100.
struct gfdTask_tag_48_t_48_t
{
    s32 numEntries; ///< 0x0
    u8 unk4[12]; ///< 0x4
    fldNpcStateWord stateWords; ///< 0x10
    u8 unk18[48]; ///< 0x18
    s64 unk48; ///< 0x48
    u8 unk50[56]; ///< 0x50
    s32 copySize; ///< 0x88
    u8 unk8c[12]; ///< 0x8C
    s64 pSrc; ///< 0x98
    u8 unka0[88]; ///< 0xA0
    gfdTask_tag_48_t_48_t_F8_t *unkf8; ///< 0xF8
};
SIZE_ASSERT(gfdTask_tag_48_t_48_t, 256);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, numEntries, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, stateWords, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk48, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, copySize, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, pSrc, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t, unkf8, 248);

/// Size 0x50.
struct gfdTask_tag_48_t_48_t_F8_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_48_t_F8_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t_F8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_48_t_F8_t, unk48, 72);

/// Size 0x8.
struct gfdTask_tag_48_t_4A0_t
{
    s64 layoutTable; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_4A0_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_4A0_t, layoutTable, 0);

/// Size 0x50.
struct gfdTask_tag_48_t_4C0_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_4C0_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_4C0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_4C0_t, unk48, 72);

/// Size 0x11.
struct gfdTask_tag_48_t_50_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_50_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_50_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_50_t, unk10, 16);

/// Size 0x18.
struct gfdTask_tag_48_t_518_t
{
    u8 unk0[16]; ///< 0x0
    gfdTask_tag_48_t_518_t_10_t *unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_518_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t, unk10, 16);

/// Size 0xC4.
struct gfdTask_tag_48_t_518_t_10_t
{
    u8 unk0[192]; ///< 0x0
    s32 unkc0; ///< 0xC0
};
SIZE_ASSERT(gfdTask_tag_48_t_518_t_10_t, 196);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_518_t_10_t, unkc0, 192);

/// Size 0x3E68.
struct gfdTask_tag_48_t_520_t
{
    u8 unk0[15968]; ///< 0x0
    void *pBuffer; ///< 0x3E60
};
SIZE_ASSERT(gfdTask_tag_48_t_520_t, 15976);
OFFSET_ASSERT(gfdTask_tag_48_t_520_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_520_t, pBuffer, 15968);

/// Size 0x10.
struct gfdTask_tag_48_t_538_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_538_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_538_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_538_t, unk8, 8);

/// Size 0xC8.
struct gfdTask_tag_48_t_60_t
{
    u8 unk0[72]; ///< 0x0
    s64 pEffectData; ///< 0x48
    gfdTask_tag_48_t_60_t_50_t *unk50; ///< 0x50
    u8 unk58[48]; ///< 0x58
    s32 unk88; ///< 0x88
    u8 unk8c[12]; ///< 0x8C
    s64 pMemParam; ///< 0x98
    u8 unka0[32]; ///< 0xA0
    s32 unkc0; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
};
SIZE_ASSERT(gfdTask_tag_48_t_60_t, 200);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, pEffectData, 72);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk50, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk88, 136);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unk8c, 140);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, pMemParam, 152);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unka0, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t, unkc0, 192);

/// Size 0x8.
struct gfdTask_tag_48_t_60_t_50_t
{
    gfdTask_tag_48_t_60_t_50_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_60_t_50_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t_50_t, unk0, 0);

/// Size 0x18.
struct gfdTask_tag_48_t_60_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_60_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_60_t_50_t_0_t, unk10, 16);

/// Size 0x592.
struct gfdTask_tag_48_t_640_t
{
    u8 unk0[1424]; ///< 0x0
    s16 unk590; ///< 0x590
};
SIZE_ASSERT(gfdTask_tag_48_t_640_t, 1426);
OFFSET_ASSERT(gfdTask_tag_48_t_640_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_640_t, unk590, 1424);

/// Size 0x10.
struct gfdTask_tag_48_t_660_t
{
    u8 unk0[8]; ///< 0x0
    s64 pLoad; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_660_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_660_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_660_t, pLoad, 8);

/// Size 0x11.
struct gfdTask_tag_48_t_68_t
{
    u8 unk0[16]; ///< 0x0
    u8 isReady; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_68_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_68_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_68_t, isReady, 16);

struct gfdTask_tag_48_t_70_t
{
};

/// Size 0x8.
struct gfdTask_tag_48_t_750_t
{
    gfdTask_tag_48_t_750_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_48_t_750_t, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_750_t, unk0, 0);

/// Size 0x20.
struct gfdTask_tag_48_t_750_t_0_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
};
SIZE_ASSERT(gfdTask_tag_48_t_750_t_0_t, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_750_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_750_t_0_t, unk18, 24);

/// Size 0x18.
struct gfdTask_tag_48_t_778_t
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_778_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_778_t, unk10, 16);

struct gfdTask_tag_48_t_78_t
{
};

/// Size 0x24.
struct gfdTask_tag_48_t_850_t
{
    u8 unk0[32]; ///< 0x0
    s32 unk20; ///< 0x20
};
SIZE_ASSERT(gfdTask_tag_48_t_850_t, 36);
OFFSET_ASSERT(gfdTask_tag_48_t_850_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_850_t, unk20, 32);

/// Size 0x18.
struct gfdTask_tag_48_t_868_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_868_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_868_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_868_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_868_t, unk10, 16);

/// Size 0x2C.
struct gfdTask_tag_48_t_870_t
{
    u8 unk0[40]; ///< 0x0
    f32 unk28; ///< 0x28
};
SIZE_ASSERT(gfdTask_tag_48_t_870_t, 44);
OFFSET_ASSERT(gfdTask_tag_48_t_870_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_870_t, unk28, 40);

/// Size 0x10.
struct gfdTask_tag_48_t_88_t
{
    u16 money; ///< 0x0
    u8 unk2[1]; ///< 0x2
    u8 tag; ///< 0x3
    u8 unk4[4]; ///< 0x4
    s64 pFlagPair; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_88_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_88_t, money, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_88_t, unk2, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_88_t, tag, 3);
OFFSET_ASSERT(gfdTask_tag_48_t_88_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_88_t, pFlagPair, 8);

/// Size 0x17B0.
struct gfdTask_tag_48_t_8A0_t
{
    u8 unk0[6056]; ///< 0x0
    s64 unk17a8; ///< 0x17A8
};
SIZE_ASSERT(gfdTask_tag_48_t_8A0_t, 6064);
OFFSET_ASSERT(gfdTask_tag_48_t_8A0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8A0_t, unk17a8, 6056);

/// Size 0x50.
struct gfdTask_tag_48_t_8E8_t
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_8E8_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_8E8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8E8_t, unk48, 72);

/// Size 0x20.
struct gfdTask_tag_48_t_8_t_0_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_0_t, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_0_t, unk18, 24);

/// Size 0xB00.
struct gfdTask_tag_48_t_8_t_48_t
{
    u8 unk0[12]; ///< 0x0
    u8 unkc; ///< 0xC
    u8 unkd[11]; ///< 0xD
    s32 unk18; ///< 0x18
    u8 unk1c[68]; ///< 0x1C
    gfdTask_tag_48_t_8_t_48_t_60_t *unk60; ///< 0x60
    u8 unk68[192]; ///< 0x68
    s16 unk128; ///< 0x128
    u8 unk12a[1406]; ///< 0x12A
    gfdTask_tag_48_t_8_t_48_t_6A8_t *unk6a8; ///< 0x6A8
    u8 unk6b0[1096]; ///< 0x6B0
    gfdTask_tag_48_t_8_t_48_t_AF8_t *unkaf8; ///< 0xAF8
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t, 2816);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unkc, 12);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unkd, 13);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk1c, 28);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk60, 96);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk68, 104);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk128, 296);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk12a, 298);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk6a8, 1704);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unk6b0, 1712);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t, unkaf8, 2808);

/// Size 0x40.
struct gfdTask_tag_48_t_8_t_48_t_60_t
{
    u8 unk0[60]; ///< 0x0
    s32 unk3c; ///< 0x3C
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t_60_t, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_60_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_60_t, unk3c, 60);

/// Size 0x10.
struct gfdTask_tag_48_t_8_t_48_t_6A8_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t_6A8_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_6A8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_6A8_t, unk8, 8);

/// Size 0x10.
struct gfdTask_tag_48_t_8_t_48_t_AF8_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_48_t_AF8_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_AF8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_48_t_AF8_t, unk8, 8);

/// Size 0x50.
struct gfdTask_tag_48_t_8_t_50_t
{
    gfdTask_tag_48_t_8_t_50_t_0_t *pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 flags; ///< 0x10
    fldInputHandle *pInputHandle; ///< 0x18
    u8 unk20[40]; ///< 0x20
    gfdTask_tag_48_t_8_t_50_t_48_t *unk48; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_50_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, pVtbl, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, flags, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, pInputHandle, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t, unk48, 72);

/// Size 0x18.
struct gfdTask_tag_48_t_8_t_50_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 run; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_0_t, run, 16);

/// Size 0x24.
struct gfdTask_tag_48_t_8_t_50_t_48_t
{
    u8 unk0[32]; ///< 0x0
    s32 unk20; ///< 0x20
};
SIZE_ASSERT(gfdTask_tag_48_t_8_t_50_t_48_t, 36);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_48_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_8_t_50_t_48_t, unk20, 32);

/// Size 0x40.
struct gfdTask_tag_48_t_90_t
{
    s16 indexTable[4]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10[40]; ///< 0x10
    s64 unk38; ///< 0x38
};
SIZE_ASSERT(gfdTask_tag_48_t_90_t, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, indexTable, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_90_t, unk38, 56);

/// Size 0x1E.
struct gfdTask_tag_48_t_968_t
{
    u8 unk0[2]; ///< 0x0
    s16 bgNum; ///< 0x2
    s16 bgModelX; ///< 0x4
    s16 bgModelY; ///< 0x6
    u8 unk8[16]; ///< 0x8
    s16 posX; ///< 0x18
    s16 unk1a; ///< 0x1A
    s16 posY; ///< 0x1C
};
SIZE_ASSERT(gfdTask_tag_48_t_968_t, 30);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, bgNum, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, bgModelX, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, bgModelY, 6);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, posX, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, unk1a, 26);
OFFSET_ASSERT(gfdTask_tag_48_t_968_t, posY, 28);

/// Size 0x10.
struct gfdTask_tag_48_t_98_t
{
    u8 unk0[8]; ///< 0x0
    s64 pData; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_48_t_98_t, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_98_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_98_t, pData, 8);

/// Size 0x18.
struct gfdTask_tag_48_t_A0_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10; ///< 0x10
    u8 pad_11[7]; ///< 0x11
};
SIZE_ASSERT(gfdTask_tag_48_t_A0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_A0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_A0_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_A0_t, unk10, 16);

/// Size 0x18.
struct gfdTask_tag_48_t_A8_t
{
    u8 unk0[4]; ///< 0x0
    s32 nextIdx; ///< 0x4
    s64 unk8; ///< 0x8
    u8 unk10; ///< 0x10
    u8 pad_11[7]; ///< 0x11
};
SIZE_ASSERT(gfdTask_tag_48_t_A8_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_A8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_A8_t, nextIdx, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_A8_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_A8_t, unk10, 16);

/// Size 0x18.
struct gfdTask_tag_48_t_B0_t
{
    s16 slotState; ///< 0x0
    u8 unk2[4]; ///< 0x2
    s16 unk6; ///< 0x6
    s64 posX; ///< 0x8
    u8 posY; ///< 0x10
    u8 pad_11[7]; ///< 0x11
};
SIZE_ASSERT(gfdTask_tag_48_t_B0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, slotState, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, unk2, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, unk6, 6);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, posX, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_B0_t, posY, 16);

/// Size 0x18.
struct gfdTask_tag_48_t_B8_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10; ///< 0x10
    u8 pad_11[7]; ///< 0x11
};
SIZE_ASSERT(gfdTask_tag_48_t_B8_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_B8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_B8_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_B8_t, unk10, 16);

/// Size 0x1B4.
struct gfdTask_tag_48_t_BB8_t
{
    u8 unk0[424]; ///< 0x0
    f32 unk1a8; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    f32 unk1b0; ///< 0x1B0
};
SIZE_ASSERT(gfdTask_tag_48_t_BB8_t, 436);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk1a8, 424);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk1ac, 428);
OFFSET_ASSERT(gfdTask_tag_48_t_BB8_t, unk1b0, 432);

/// Size 0x18.
struct gfdTask_tag_48_t_C0_t
{
    s16 typeId; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 linkIdx; ///< 0x4
    s64 slotA; ///< 0x8
    u8 slotB; ///< 0x10
    u8 pad_11[7]; ///< 0x11
};
SIZE_ASSERT(gfdTask_tag_48_t_C0_t, 24);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, typeId, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, unk2, 2);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, linkIdx, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, slotA, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_C0_t, slotB, 16);

/// Size 0x77E8.
struct gfdTask_tag_48_t_C8_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
    u8 unk10; ///< 0x10
    u8 unk11[15]; ///< 0x11
    s64 unk20; ///< 0x20
    u8 unk28[40]; ///< 0x28
    s64 pCameraList; ///< 0x50
    u8 unk58[30440]; ///< 0x58
    s64 unk7740; ///< 0x7740
    u8 unk7748[152]; ///< 0x7748
    s64 unk77e0; ///< 0x77E0
};
SIZE_ASSERT(gfdTask_tag_48_t_C8_t, 30696);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk8, 8);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk20, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, pCameraList, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk58, 88);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk7740, 30528);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk7748, 30536);
OFFSET_ASSERT(gfdTask_tag_48_t_C8_t, unk77e0, 30688);

/// Size 0x11.
struct gfdTask_tag_48_t_D8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_D8_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_D8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_D8_t, unk10, 16);

/// Size 0xA0.
struct gfdTask_tag_48_t_E0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[135]; ///< 0x11
    s64 persona; ///< 0x98
};
SIZE_ASSERT(gfdTask_tag_48_t_E0_t, 160);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_E0_t, persona, 152);

/// Size 0x11.
struct gfdTask_tag_48_t_E8_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_E8_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_E8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_E8_t, unk10, 16);

/// Size 0x11.
struct gfdTask_tag_48_t_F0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_48_t_F0_t, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_F0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_F0_t, unk10, 16);

/// Size 0x50.
struct gfdTask_tag_48_t_F8_t
{
    s32 state; ///< 0x0
    u8 unk4[68]; ///< 0x4
    s64 pMainWork; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_F8_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_F8_t, state, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_F8_t, unk4, 4);
OFFSET_ASSERT(gfdTask_tag_48_t_F8_t, pMainWork, 72);

/// Size 0x40.
typedef struct itfBustupSlotFlags_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[27]; ///< 0x1
    u8 isShown; ///< 0x1C
    u8 unk1d[27]; ///< 0x1D
    u8 isDone; ///< 0x38
    u8 unk39[7]; ///< 0x39
} itfBustupSlotFlags;
SIZE_ASSERT(itfBustupSlotFlags, 64);
OFFSET_ASSERT(itfBustupSlotFlags, isActive, 0);
OFFSET_ASSERT(itfBustupSlotFlags, unk1, 1);
OFFSET_ASSERT(itfBustupSlotFlags, isShown, 28);
OFFSET_ASSERT(itfBustupSlotFlags, unk1d, 29);
OFFSET_ASSERT(itfBustupSlotFlags, isDone, 56);
OFFSET_ASSERT(itfBustupSlotFlags, unk39, 57);

/// Size 0x35D.
typedef struct itfBustupTaskSlotSecond_tag
{
    s8 isOpen; ///< 0x0
    u8 unk1[859]; ///< 0x1
    u8 unk35c; ///< 0x35C
} itfBustupTaskSlotSecond;
SIZE_ASSERT(itfBustupTaskSlotSecond, 861);
OFFSET_ASSERT(itfBustupTaskSlotSecond, isOpen, 0);
OFFSET_ASSERT(itfBustupTaskSlotSecond, unk1, 1);
OFFSET_ASSERT(itfBustupTaskSlotSecond, unk35c, 860);

/// Size 0x35D.
typedef struct itfBustupTaskSlotThird_tag
{
    s8 isOpen; ///< 0x0
    u8 unk1[859]; ///< 0x1
    u8 unk35c; ///< 0x35C
} itfBustupTaskSlotThird;
SIZE_ASSERT(itfBustupTaskSlotThird, 861);
OFFSET_ASSERT(itfBustupTaskSlotThird, isOpen, 0);
OFFSET_ASSERT(itfBustupTaskSlotThird, unk1, 1);
OFFSET_ASSERT(itfBustupTaskSlotThird, unk35c, 860);

/// Size 0x4C.
typedef struct shdPersonaDispData_tag
{
    u8 header[20]; ///< 0x0
    f32 camDist; ///< 0x14
    u8 unk18[52]; ///< 0x18
} shdPersonaDispData;
SIZE_ASSERT(shdPersonaDispData, 76);
OFFSET_ASSERT(shdPersonaDispData, header, 0);
OFFSET_ASSERT(shdPersonaDispData, camDist, 20);
OFFSET_ASSERT(shdPersonaDispData, unk18, 24);

/// Size 0x3E68.
typedef struct shdPersonaDispTable_tag
{
    shdPersonaDispData records[210]; ///< 0x0
    u8 unk3e58[8]; ///< 0x3E58
    shdPersonaDispData *pExtraRecords; ///< 0x3E60
} shdPersonaDispTable;
SIZE_ASSERT(shdPersonaDispTable, 15976);
OFFSET_ASSERT(shdPersonaDispTable, records, 0);
OFFSET_ASSERT(shdPersonaDispTable, unk3e58, 15960);
OFFSET_ASSERT(shdPersonaDispTable, pExtraRecords, 15968);

/// Size 0x14.
typedef struct shdPersonaStatusSubState_tag
{
    u8 unk0[16]; ///< 0x0
    s32 unk10; ///< 0x10
} shdPersonaStatusSubState;
SIZE_ASSERT(shdPersonaStatusSubState, 20);
OFFSET_ASSERT(shdPersonaStatusSubState, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusSubState, unk10, 16);

/// Size 0x548.
typedef struct shdPersonaTaskData_tag
{
    u32 personaId; ///< 0x0
    u8 unk4[1300]; ///< 0x4
    shdPersonaDispData *pDispData; ///< 0x518
    shdPersonaDispTable *pDispTable; ///< 0x520
    u8 unk528[24]; ///< 0x528
    s32 dataMode; ///< 0x540
    u8 unk544[4]; ///< 0x544
} shdPersonaTaskData;
SIZE_ASSERT(shdPersonaTaskData, 1352);
OFFSET_ASSERT(shdPersonaTaskData, personaId, 0);
OFFSET_ASSERT(shdPersonaTaskData, unk4, 4);
OFFSET_ASSERT(shdPersonaTaskData, pDispData, 1304);
OFFSET_ASSERT(shdPersonaTaskData, pDispTable, 1312);
OFFSET_ASSERT(shdPersonaTaskData, unk528, 1320);
OFFSET_ASSERT(shdPersonaTaskData, dataMode, 1344);
OFFSET_ASSERT(shdPersonaTaskData, unk544, 1348);

/// Size 0x50.
typedef struct shdPersonaTaskSub_tag
{
    u8 header[72]; ///< 0x0
    shdPersonaTaskData *pPersonaWork; ///< 0x48
} shdPersonaTaskSub;
SIZE_ASSERT(shdPersonaTaskSub, 80);
OFFSET_ASSERT(shdPersonaTaskSub, header, 0);
OFFSET_ASSERT(shdPersonaTaskSub, pPersonaWork, 72);

#ifdef __cplusplus
extern "C" {
#endif
void fldPartyInfoInit(fldPtyInfo_t *pPtyInfo, appResrcUnit *pRes, u32 uid, void *pData);
void fldPartyInfoRelease(fldPtyInfo_t *pPtyInfo);
s64 fldPartyMoveUpdate_0(gfdTask *a0, long double a1);
s64 fldPartyGetRandomOrderArray(void *a0);
void setAlyPosData(fldMainWork_t *pWork, s32 index, alyPosData_t *pAlyPosData);
s64 fldPartyUpdateUnitMoves(fldPCParty *a0, long double a1);
void checkStateHit(s64 a0, fldPartyStateWork *a1);
void fldPartyMoveUpdate(fldBGObjTaskWork *a0, s64 a1, f32 a3);
s64 fldPartyAnimUpdate(gfdTask *a0, long double a1);
s32 fldPartyGetActiveOrder(gfdTask *pTask, u8 *pOrder);
void fldPartyGetStandardPos(gfdTask *pTask, _VmathVector3 *pBasePos, _VmathQuat *pBaseRot, s32 index, f32 ofsRad, _VmathVector3 *pPos);
void getStandardPos(gfdTask_tag_48_t *pWork, _VmathVector3 *pBasePos, _VmathQuat *pBaseRot, u32 base, u32 index, u32 last, _VmathVector3 *pPos, f32 ofsRad);
s64 fldPartySetStdPos(gfdTask *a0);
void fldPartyForceUnitsWait(s64 a0);
void fldPartySetStopState(fldPtyInfo_t *pPtyInfo);
s64 fldPartyMoveStandardPos(gfdTask *a1);
s64 fldPartySetLinePos(gfdTask *a1);
s64 fldPartyForceApproach(gfdTask *a0);
s32 getLeaveDir(s64 a1, s64 a2, f32 *a3, _VmathVector3 *a4);
void fldPartyForceHide(gfdTask *id, char flag);
void fldPartyUpdateFlags(fldPartyPC *a0, char a1);
void fldPartyClearCoverState(gfdTask *pTask);
void fldPartyNop(void);
void fldPartySyncCoverState(gfdTask *pTask);
void fldPartyReqFrameOut(gfdTask *id);
s64 fldPartySetFsmDefault(gfdTask *a1);
s64 fldPartyFsmRestart(gfdTask *a1);
s64 fldPartyCheckUnitStateHit(gfdTask *a1, s32 a2);
s64 fldPartyCheckStateHit(gfdTask *a0);
void fldPartySetWalkOnly(fldPartyUnit *pUnit);
void fldPartySetCrouchOnly(fldPartyUnitCrouch *pUnit);
s64 fldPartyUpdateNearBGHit(gfdTask *a1);
s64 fldPartyAdvanceBGObj(gfdTask *pTask, s32 slot);
void fldPartySetUnitAttach(fldPartyUnitAttach *pUnit, bool bAttach);
bool fldPartyIsAttached(fldPartyUnitStatus *pUnit);
s32 fldPartyCheckStopState(s64 a1);
s32 fldPartyCheckHideState(s64 a1);
void fldPartySetPause(fldPartyUnitPause *pUnit, bool bPause);
s32 fldPartyIsPaused(fldPartyUnitPaused *pUnit);
s64 fldPartySetCoverLookAt(fldPartyCoverState *a0);
s64 fldPartyGetFoundEnemyType(fldPartyUnitEnemy *a0);
s64 fldPartySetActive(gfdTask *a0, u64 a1);
bool fldPartyIsActive(gfdTask *pTask);
s32 fldPartyCheckTalk(gfdTask *id);
s64 fldPartyTalkStart(gfdTask *a1, gfdTask *a2, s16 a3);
s64 fldPartyTalkUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fldPartyTalkShutdown(gfdTask *a0) HIDDEN;
gfdTask *fldPartyInStart(gfdTask *pParent);
s32 fldPartyInRun(gfdTask *pTask, f32 dt) HIDDEN;
void fldPartyInRelease(gfdTask *pTask) HIDDEN;
s32 fldPartyCPosUpdate(gfdTask *a1);
s64 fldPartyFindLockUnit(fldMainWork_t *a0, fldPartyLockUnit *a1);
void fldPartyInfoSwap(fldPtyInfo_t *pPtyInfoA, fldPtyInfo_t *pPtyInfoB);
s64 fldPartyAddUnit(gfdTask *a0, appResrcUnit *a1, u32 a2);
s64 fldPartyBufReset(gfdTask *a1);
s64 fldPartySetMeshCulled(gfdTask *a1, char a2);
s64 fldPartyInfoSetRes(gfdTask *a1, appResrcUnit *pResrc, u32 a3);
void fldPartyDungeonMaskSet(u8 *pMask, char doSetup);
char fldMaskCheckOBB(fldMaskData_t *pData, _VmathVector3 *pEye, collisOBB_t *pObb);
s64 fldPartyTimerReset(fldPartyTimerOwner *a0);
s32 fldPartyTimerAdd(fldPartyTimedObj *pObj, f32 dt);
s32 fldPartyClearFlag_0(fldPartyFlagOwner *pOwner);
s64 waitTrans(fldPartyStopUnit *a0);
s32 turnEntry(fldUnit_t *pUnit);
s64 turnRun(fldPartyTurnState *a0);
s32 turnExit(fldUnit_t *pUnit);
s64 turnTrans(fldPartyStopUnit *a0);
s64 fldPartyStopEntry(fldPartyStopUnit *a0);
s32 stopRun(fldPartyCoverState *a0, f32 deltaTime);
s32 stopTrans(fldPartyTransState *a0);
s64 fldPartyMoveEntry(fldPartyTransState *a0);
s64 approachRun_0(void *a0, f32 a1);
s64 fldPartyClearFlag(fldUnit_t *pUnit);
s64 approachTrans(fldPartyTransState *a0);
s64 leaveEntry(fldPartyLeaveEntryState *a0);
s64 leaveRun(fldPartyLeaveSearchState *a0, f32 a1);
s64 leaveTrans(fldPartyStopUnit *a0);
s32 avoidEntry(fldPartyUnitAttach *pUnit);
s32 avoidRun(void *pData, f32 deltaTime);
s32 avoidExit(fldPartyUnitAttach *pUnit);
s32 avoidTrans(fldPartyUnitAttach *pUnit);
s64 fldPartyFadeOutStart(fldPartyFadeUnit *a0);
s64 fldPartyFadeOutUpdate(fldPartyFadeUnit *a0, f32 a1);
s32 fldPartyColorShow(fldPartyColorUnit *pUnit);
s64 fldPartyStopTrans(fldPartyStopUnit *a0);
s32 hideEntry(fldPartyHideState *a0);
s64 fldPartyStopRun(fldPartyStopUnit *a0, f32 a1);
s64 fldPartyRepopEntry(fldPartyMoveUnit *a0);
s64 fldPartyGetState(fldPartyObj *a0);
s64 fldPartyFadeInStart(fldPartyFadeUnit *a0);
s64 fldPartyFadeInUpdate(fldPartyFadeUnit *a0, f32 a1);
s32 fldPartyFadeInEnd(fldPartyFadeInUnit *pUnit);
s64 fldPartyCheckThreshold(fldPartyThresholdOwner *a0);
s64 fldPartySetupSearchBC(fldPartyLeaveSearchState *a0);
s64 fldPartyUpdateRotation(fldPartyMember *a0, f32 a1);
s64 fldPartyEndSearch(fldPartyUnitAttach *a0);
s32 repopTrans(fldPartyRepopState *a0);
s32 accessEntry(fldPartyAccessState *a0);
s32 accessRun(fldPartyAccessRunState *pState, f32 deltaTime);
s32 accessExit(fldPartyTaskWork *pWork);
s32 accessTrans(fldPartyAccessState *pState);
s32 coverEntry(fldPartyMoveUnit *a0);
s32 coverRun(fldPartyCoverState *a0, f32 deltaTime);
s32 coverExit(fldPartySlotUnit *pUnit);
s32 coverTrans(fldPartyTransState *a0);
s32 behindEntry(fldPartyCoverState *a0);
s32 behindRun(fldPartyBehindState *pState, f32 deltaTime);
s32 behindExit(fldPartySlotUnit *pUnit);
s32 behindTrans(fldPartyBehindState *pState);
s64 fldPartyStartRunEffect(fldPartyRunEffectUnit *a0);
s32 fldPartyNoopInit(void);
s64 fldPartyReleaseTask(fldPartyTaskWork *a0);
s64 fldPartyCheckTaskState(fldPartyCheckWork *a0);
s64 fldPartyResetFollowerUnit(fldPartyFollowerUnitView *a0);
s32 fldPartyNoopExit(void);
s32 fldPartyHideModel(fldUnit_t *unit);
s64 fldPartyGetNextState(fldPartyObj *a0);
s64 fldPartyWaitStateDetach(fldUnit_t *unit);
s32 fldPartyNoopEntry(void);
s32 fldPartyHideModelNoAnim(fldUnit_t *unit);
s64 fldPartyGetMoveStateCode(fldPartyObj *a0);
s32 fldPartyNoopRun(void);
s64 fldPartyUpdateMoveState(fldPartyMoveWork *a0);
s32 fldPartyNoopUpdate(void);
s64 fldPartyCheckPCBusy(fldPartyPCWork *a0);
s32 searchCPos(fldPartyMainWorkView *a0, fldPartyAllyUnitView *a1);
s32 checkAvoid(s64 a1, fldUnit_t *a2);
char checkCPosAssign(fldMainWork_t *pWork, fldCPos_t *pCPos);
s32 fldPartyCheckLockOnEnemyClear(fldMainWork_t *work, fldPartyLockOnParam *a1, _VmathVector3 *a2, _VmathVector3 *a3);
bool fldPartyCheckRayHit(appResrcUnit *pRes, _VmathVector3 *pPos, _VmathVector3 *pVec);
__n128 fldPartyCalcTurnVec(fldMainWork_t *work, _VmathVector3 *a1, f32 a2);
void fldPartySelectMoveSpd(fldPartyMoveWork *pWork);
s32 fldPartyFindRepopPos(fldPartyFindEntry *a0, fldPartyAllyUnitView *a1);
s32 fldPartyFindNearHit(fldMainWork_t *work, fldUnit_t *unit, s32 *pHitType, _VmathVector3 *a3);
s32 checkNearUnit(fldPartyMgr *a0, u64 a1, _VmathVector3 *a2, u64 a3);
bool checkCoverEnd(fldMainWork_t *pWork, fldPtyInfo_t *pPtyInfo);
s32 fldPartyCollectActiveUnits(u64 *pParty, u64 *pOut);
__n128 fldPartyAdjustStandardPos(fldMainWork_t *work, fldCrowdTargetPosExt *a1, _VmathVector3 *a2, u16 unitId);
extern u8 fldPartyFsmTable HIDDEN;
#ifdef __cplusplus
}
#endif
