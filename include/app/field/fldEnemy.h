#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/field/fldFSM.h"
#include "app/field/fldMisc.h"

/// Size 0x50.
typedef struct fldEmyBaseGreeter_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fldEmyBaseGreeter;
SIZE_ASSERT(fldEmyBaseGreeter, 80);
OFFSET_ASSERT(fldEmyBaseGreeter, unk0, 0);
OFFSET_ASSERT(fldEmyBaseGreeter, pState, 72);

/// Size 0x310.
union fldEmyInfo_tag_0_u
{
    u8 b[784]; ///< 0x0
    s64 q[98]; ///< 0x0
};
SIZE_ASSERT(fldEmyInfo_tag_0_u, 784);
OFFSET_ASSERT(fldEmyInfo_tag_0_u, b, 0);
OFFSET_ASSERT(fldEmyInfo_tag_0_u, q, 0);

/// Size 0x3C0.
typedef struct fldEmyInfo_tag
{
    fldEmyInfo_tag_0_u unit; ///< 0x0
    void *hEPL; ///< 0x310
    s16 flag; ///< 0x318
    s16 encFlag; ///< 0x31A
    f32 encRange; ///< 0x31C
    u8 encType; ///< 0x320
    u8 ptyNum; ///< 0x321
    s16 ptyLv; ///< 0x322
    u8 unk324[12]; ///< 0x324
    _VmathVector3 move; ///< 0x330
    f32 moveSpeed; ///< 0x340
    u8 unk344[4]; ///< 0x344
    u8 fsm[48]; ///< 0x348
    void *pActWork; ///< 0x378
    _VmathVector3 initPos; ///< 0x380
    _VmathQuat initRot; ///< 0x390
    void *pLayout; ///< 0x3A0
    void *pPrev; ///< 0x3A8
    void *pNext; ///< 0x3B0
    u8 unk3b8[8]; ///< 0x3B8
} fldEmyInfo_t;
SIZE_ASSERT(fldEmyInfo_t, 960);
OFFSET_ASSERT(fldEmyInfo_t, unit, 0);
OFFSET_ASSERT(fldEmyInfo_t, hEPL, 784);
OFFSET_ASSERT(fldEmyInfo_t, flag, 792);
OFFSET_ASSERT(fldEmyInfo_t, encFlag, 794);
OFFSET_ASSERT(fldEmyInfo_t, encRange, 796);
OFFSET_ASSERT(fldEmyInfo_t, encType, 800);
OFFSET_ASSERT(fldEmyInfo_t, ptyNum, 801);
OFFSET_ASSERT(fldEmyInfo_t, ptyLv, 802);
OFFSET_ASSERT(fldEmyInfo_t, unk324, 804);
OFFSET_ASSERT(fldEmyInfo_t, move, 816);
OFFSET_ASSERT(fldEmyInfo_t, moveSpeed, 832);
OFFSET_ASSERT(fldEmyInfo_t, unk344, 836);
OFFSET_ASSERT(fldEmyInfo_t, fsm, 840);
OFFSET_ASSERT(fldEmyInfo_t, pActWork, 888);
OFFSET_ASSERT(fldEmyInfo_t, initPos, 896);
OFFSET_ASSERT(fldEmyInfo_t, initRot, 912);
OFFSET_ASSERT(fldEmyInfo_t, pLayout, 928);
OFFSET_ASSERT(fldEmyInfo_t, pPrev, 936);
OFFSET_ASSERT(fldEmyInfo_t, pNext, 944);
OFFSET_ASSERT(fldEmyInfo_t, unk3b8, 952);

/// Size 0xC.
union fldEmyLayout_tag_C_u
{
    u8 b[12]; ///< 0x0
    s16 h[6]; ///< 0x0
};
SIZE_ASSERT(fldEmyLayout_tag_C_u, 12);
OFFSET_ASSERT(fldEmyLayout_tag_C_u, b, 0);
OFFSET_ASSERT(fldEmyLayout_tag_C_u, h, 0);

/// Size 0x3C.
typedef struct fldEmyLayout_tag
{
    s16 encNo; ///< 0x0
    s16 flag; ///< 0x2
    s16 type; ///< 0x4
    s16 moveType; ///< 0x6
    s16 mdlNo; ///< 0x8
    s16 ctrlType; ///< 0xA
    fldEmyLayout_tag_C_u ctrlData; ///< 0xC
    u8 unk18[8]; ///< 0x18
    s32 ctrlId; ///< 0x20
    s32 unk24; ///< 0x24
    u8 unk28[8]; ///< 0x28
    s32 subId; ///< 0x30
    f32 unk34; ///< 0x34
    s32 unk38; ///< 0x38
} fldEmyLayout_t;
SIZE_ASSERT(fldEmyLayout_t, 60);
OFFSET_ASSERT(fldEmyLayout_t, encNo, 0);
OFFSET_ASSERT(fldEmyLayout_t, flag, 2);
OFFSET_ASSERT(fldEmyLayout_t, type, 4);
OFFSET_ASSERT(fldEmyLayout_t, moveType, 6);
OFFSET_ASSERT(fldEmyLayout_t, mdlNo, 8);
OFFSET_ASSERT(fldEmyLayout_t, ctrlType, 10);
OFFSET_ASSERT(fldEmyLayout_t, ctrlData, 12);
OFFSET_ASSERT(fldEmyLayout_t, unk18, 24);
OFFSET_ASSERT(fldEmyLayout_t, ctrlId, 32);
OFFSET_ASSERT(fldEmyLayout_t, unk24, 36);
OFFSET_ASSERT(fldEmyLayout_t, unk28, 40);
OFFSET_ASSERT(fldEmyLayout_t, subId, 48);
OFFSET_ASSERT(fldEmyLayout_t, unk34, 52);
OFFSET_ASSERT(fldEmyLayout_t, unk38, 56);

/// Size 0x5.
typedef struct fldEnemyActiveFlags_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
} fldEnemyActiveFlags;
SIZE_ASSERT(fldEnemyActiveFlags, 5);
OFFSET_ASSERT(fldEnemyActiveFlags, unk0, 0);
OFFSET_ASSERT(fldEnemyActiveFlags, flags, 4);

/// Size 0xA.
typedef struct fldEnemyAiParam_tag
{
    u8 unk0[8]; ///< 0x0
    s16 checkId; ///< 0x8
} fldEnemyAiParam;
SIZE_ASSERT(fldEnemyAiParam, 10);
OFFSET_ASSERT(fldEnemyAiParam, unk0, 0);
OFFSET_ASSERT(fldEnemyAiParam, checkId, 8);

/// Size 0x6A0.
typedef struct fldEnemyAi_tag
{
    u8 unk0[1688]; ///< 0x0
    fldEnemyAiParam *pParam; ///< 0x698
} fldEnemyAi;
SIZE_ASSERT(fldEnemyAi, 1696);
OFFSET_ASSERT(fldEnemyAi, unk0, 0);
OFFSET_ASSERT(fldEnemyAi, pParam, 1688);

/// Size 0x698.
typedef struct fldEnemyBody_tag
{
    u8 unk0[1684]; ///< 0x0
    f32 scale; ///< 0x694
} fldEnemyBody;
SIZE_ASSERT(fldEnemyBody, 1688);
OFFSET_ASSERT(fldEnemyBody, unk0, 0);
OFFSET_ASSERT(fldEnemyBody, scale, 1684);

/// Size 0x6A0.
typedef struct fldEnemyCheckEntry_tag
{
    void *pResrcUnit; ///< 0x0
    u8 unk8[1525]; ///< 0x8
    u8 flags; ///< 0x5FD
    u8 unk5fe[154]; ///< 0x5FE
    fldEnemyCheckParam *pCheckParam; ///< 0x698
} fldEnemyCheckEntry;
SIZE_ASSERT(fldEnemyCheckEntry, 1696);
OFFSET_ASSERT(fldEnemyCheckEntry, pResrcUnit, 0);
OFFSET_ASSERT(fldEnemyCheckEntry, unk8, 8);
OFFSET_ASSERT(fldEnemyCheckEntry, flags, 1533);
OFFSET_ASSERT(fldEnemyCheckEntry, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyCheckEntry, pCheckParam, 1688);

/// Size 0xA.
typedef struct fldEnemyCheckParam_tag
{
    u8 unk0[2]; ///< 0x0
    s16 enemyId; ///< 0x2
    u8 unk4[2]; ///< 0x4
    s16 encountIndex; ///< 0x6
    s16 funcIndex; ///< 0x8
} fldEnemyCheckParam;
SIZE_ASSERT(fldEnemyCheckParam, 10);
OFFSET_ASSERT(fldEnemyCheckParam, unk0, 0);
OFFSET_ASSERT(fldEnemyCheckParam, enemyId, 2);
OFFSET_ASSERT(fldEnemyCheckParam, unk4, 4);
OFFSET_ASSERT(fldEnemyCheckParam, encountIndex, 6);
OFFSET_ASSERT(fldEnemyCheckParam, funcIndex, 8);

/// Size 0x600.
typedef struct fldEnemyClearSlot_tag
{
    u8 unk0[1528]; ///< 0x0
    s32 infoId; ///< 0x5F8
    u8 flags; ///< 0x5FC
    u8 unk5fd[3]; ///< 0x5FD
} fldEnemyClearSlot;
SIZE_ASSERT(fldEnemyClearSlot, 1536);
OFFSET_ASSERT(fldEnemyClearSlot, unk0, 0);
OFFSET_ASSERT(fldEnemyClearSlot, infoId, 1528);
OFFSET_ASSERT(fldEnemyClearSlot, flags, 1532);
OFFSET_ASSERT(fldEnemyClearSlot, unk5fd, 1533);

/// Size 0xC.
typedef struct fldEnemyClipPos_tag
{
    s32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 posZ; ///< 0x8
} fldEnemyClipPos;
SIZE_ASSERT(fldEnemyClipPos, 12);
OFFSET_ASSERT(fldEnemyClipPos, posX, 0);
OFFSET_ASSERT(fldEnemyClipPos, posY, 4);
OFFSET_ASSERT(fldEnemyClipPos, posZ, 8);

/// Size 0xA.
typedef struct fldEnemyCtrlParam_tag
{
    u8 unk0[8]; ///< 0x0
    s16 ctrlKind; ///< 0x8
} fldEnemyCtrlParam;
SIZE_ASSERT(fldEnemyCtrlParam, 10);
OFFSET_ASSERT(fldEnemyCtrlParam, unk0, 0);
OFFSET_ASSERT(fldEnemyCtrlParam, ctrlKind, 8);

/// Size 0x6A0.
typedef struct fldEnemyCtrl_tag
{
    u8 unk0[1688]; ///< 0x0
    fldEnemyCtrlParam *pCtrlParam; ///< 0x698
} fldEnemyCtrl;
SIZE_ASSERT(fldEnemyCtrl, 1696);
OFFSET_ASSERT(fldEnemyCtrl, unk0, 0);
OFFSET_ASSERT(fldEnemyCtrl, pCtrlParam, 1688);

/// Size 0x20.
typedef struct fldEnemyDetectColor_tag
{
    s32 color; ///< 0x0
    s32 startX; ///< 0x4
    s32 startY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s32 size; ///< 0x10
    s32 endX; ///< 0x14
    s32 endY; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} fldEnemyDetectColor;
SIZE_ASSERT(fldEnemyDetectColor, 32);
OFFSET_ASSERT(fldEnemyDetectColor, color, 0);
OFFSET_ASSERT(fldEnemyDetectColor, startX, 4);
OFFSET_ASSERT(fldEnemyDetectColor, startY, 8);
OFFSET_ASSERT(fldEnemyDetectColor, unkc, 12);
OFFSET_ASSERT(fldEnemyDetectColor, size, 16);
OFFSET_ASSERT(fldEnemyDetectColor, endX, 20);
OFFSET_ASSERT(fldEnemyDetectColor, endY, 24);
OFFSET_ASSERT(fldEnemyDetectColor, unk1c, 28);

/// Size 0x6C8.
typedef struct fldEnemyDetectParam_tag
{
    fldEnemyDetectColor *colorTable[187]; ///< 0x0
    fldMainWork_t *pMainWork; ///< 0x5D8
    u8 unk5e0[29]; ///< 0x5E0
    u8 flags; ///< 0x5FD
    u8 unk5fe[154]; ///< 0x5FE
    fldEnemyDetectState *pDetectState; ///< 0x698
    u8 unk6a0[32]; ///< 0x6A0
    s32 colorCount; ///< 0x6C0
    u8 unk6c4[4]; ///< 0x6C4
} fldEnemyDetectParam;
SIZE_ASSERT(fldEnemyDetectParam, 1736);
OFFSET_ASSERT(fldEnemyDetectParam, colorTable, 0);
OFFSET_ASSERT(fldEnemyDetectParam, pMainWork, 1496);
OFFSET_ASSERT(fldEnemyDetectParam, unk5e0, 1504);
OFFSET_ASSERT(fldEnemyDetectParam, flags, 1533);
OFFSET_ASSERT(fldEnemyDetectParam, unk5fe, 1534);
OFFSET_ASSERT(fldEnemyDetectParam, pDetectState, 1688);
OFFSET_ASSERT(fldEnemyDetectParam, unk6a0, 1696);
OFFSET_ASSERT(fldEnemyDetectParam, colorCount, 1728);
OFFSET_ASSERT(fldEnemyDetectParam, unk6c4, 1732);

/// Size 0x18.
typedef struct fldEnemyDetectState_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[11]; ///< 0x5
    u8 lastState; ///< 0x10
    u8 unk11[7]; ///< 0x11
} fldEnemyDetectState;
SIZE_ASSERT(fldEnemyDetectState, 24);
OFFSET_ASSERT(fldEnemyDetectState, unk0, 0);
OFFSET_ASSERT(fldEnemyDetectState, flags, 4);
OFFSET_ASSERT(fldEnemyDetectState, unk5, 5);
OFFSET_ASSERT(fldEnemyDetectState, lastState, 16);
OFFSET_ASSERT(fldEnemyDetectState, unk11, 17);

/// Size 0x600.
typedef struct fldEnemyEnableUnit_tag
{
    u8 unk0[1532]; ///< 0x0
    u8 flags; ///< 0x5FC
    u8 unk5fd[3]; ///< 0x5FD
} fldEnemyEnableUnit;
SIZE_ASSERT(fldEnemyEnableUnit, 1536);
OFFSET_ASSERT(fldEnemyEnableUnit, unk0, 0);
OFFSET_ASSERT(fldEnemyEnableUnit, flags, 1532);
OFFSET_ASSERT(fldEnemyEnableUnit, unk5fd, 1533);

/// Size 0x5.
typedef struct fldEnemyEncountEvt_tag
{
    u8 unk0[4]; ///< 0x0
    u8 encountFlags; ///< 0x4
} fldEnemyEncountEvt;
SIZE_ASSERT(fldEnemyEncountEvt, 5);
OFFSET_ASSERT(fldEnemyEncountEvt, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountEvt, encountFlags, 4);

/// Size 0x50.
typedef struct fldEnemyFieldEntry_tag
{
    u8 unk0[72]; ///< 0x0
    fldEmyMiscEnemy *pEnemy; ///< 0x48
} fldEnemyFieldEntry;
SIZE_ASSERT(fldEnemyFieldEntry, 80);
OFFSET_ASSERT(fldEnemyFieldEntry, unk0, 0);
OFFSET_ASSERT(fldEnemyFieldEntry, pEnemy, 72);

/// Size 0x600.
typedef struct fldEnemyFlagUnit_tag
{
    u8 unk0[1533]; ///< 0x0
    u8 flags; ///< 0x5FD
    u8 unk5fe[2]; ///< 0x5FE
} fldEnemyFlagUnit;
SIZE_ASSERT(fldEnemyFlagUnit, 1536);
OFFSET_ASSERT(fldEnemyFlagUnit, unk0, 0);
OFFSET_ASSERT(fldEnemyFlagUnit, flags, 1533);
OFFSET_ASSERT(fldEnemyFlagUnit, unk5fe, 1534);

/// Size 0x50.
typedef struct fldEnemyGroup_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pViewArea; ///< 0x48
} fldEnemyGroup;
SIZE_ASSERT(fldEnemyGroup, 80);
OFFSET_ASSERT(fldEnemyGroup, unk0, 0);
OFFSET_ASSERT(fldEnemyGroup, pViewArea, 72);

/// Size 0x3068.
typedef struct fldEnemyInfoBlock_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[1520]; ///< 0x8
    s32 infoIndex; ///< 0x5F8
    u8 unk5fc[16]; ///< 0x5FC
    f32 scaleX; ///< 0x60C
    f32 field_610; ///< 0x610
    s32 scale; ///< 0x614
    u8 unk618[120]; ///< 0x618
    s32 slot; ///< 0x690
    f32 rate; ///< 0x694
    s64 pLayout; ///< 0x698
    u8 unk6a0[16]; ///< 0x6A0
    s64 pColorParam; ///< 0x6B0
    f32 alpha; ///< 0x6B8
    f32 elapsed; ///< 0x6BC
    s32 count; ///< 0x6C0
    u8 unk6c4[4]; ///< 0x6C4
    s64 pEntries[1331]; ///< 0x6C8
    s64 unk3060; ///< 0x3060
} fldEnemyInfoBlock;
SIZE_ASSERT(fldEnemyInfoBlock, 12392);
OFFSET_ASSERT(fldEnemyInfoBlock, pResrc, 0);
OFFSET_ASSERT(fldEnemyInfoBlock, unk8, 8);
OFFSET_ASSERT(fldEnemyInfoBlock, infoIndex, 1528);
OFFSET_ASSERT(fldEnemyInfoBlock, unk5fc, 1532);
OFFSET_ASSERT(fldEnemyInfoBlock, scaleX, 1548);
OFFSET_ASSERT(fldEnemyInfoBlock, field_610, 1552);
OFFSET_ASSERT(fldEnemyInfoBlock, scale, 1556);
OFFSET_ASSERT(fldEnemyInfoBlock, unk618, 1560);
OFFSET_ASSERT(fldEnemyInfoBlock, slot, 1680);
OFFSET_ASSERT(fldEnemyInfoBlock, rate, 1684);
OFFSET_ASSERT(fldEnemyInfoBlock, pLayout, 1688);
OFFSET_ASSERT(fldEnemyInfoBlock, unk6a0, 1696);
OFFSET_ASSERT(fldEnemyInfoBlock, pColorParam, 1712);
OFFSET_ASSERT(fldEnemyInfoBlock, alpha, 1720);
OFFSET_ASSERT(fldEnemyInfoBlock, elapsed, 1724);
OFFSET_ASSERT(fldEnemyInfoBlock, count, 1728);
OFFSET_ASSERT(fldEnemyInfoBlock, unk6c4, 1732);
OFFSET_ASSERT(fldEnemyInfoBlock, pEntries, 1736);
OFFSET_ASSERT(fldEnemyInfoBlock, unk3060, 12384);

/// Size 0x5.
typedef struct fldEnemyLinkFlags_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
} fldEnemyLinkFlags;
SIZE_ASSERT(fldEnemyLinkFlags, 5);
OFFSET_ASSERT(fldEnemyLinkFlags, unk0, 0);
OFFSET_ASSERT(fldEnemyLinkFlags, flags, 4);

/// Size 0x5.
typedef struct fldEnemyNoEncount_tag
{
    u8 unk0[4]; ///< 0x0
    u8 encountFlags; ///< 0x4
} fldEnemyNoEncount;
SIZE_ASSERT(fldEnemyNoEncount, 5);
OFFSET_ASSERT(fldEnemyNoEncount, unk0, 0);
OFFSET_ASSERT(fldEnemyNoEncount, encountFlags, 4);

/// Size 0x6A0.
typedef struct fldEnemyNoticeBase_tag
{
    u8 unk0[1688]; ///< 0x0
    fldEnemyNoticeInfo *pNotice; ///< 0x698
} fldEnemyNoticeBase;
SIZE_ASSERT(fldEnemyNoticeBase, 1696);
OFFSET_ASSERT(fldEnemyNoticeBase, unk0, 0);
OFFSET_ASSERT(fldEnemyNoticeBase, pNotice, 1688);

/// Size 0x5.
typedef struct fldEnemyNoticeInfo_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
} fldEnemyNoticeInfo;
SIZE_ASSERT(fldEnemyNoticeInfo, 5);
OFFSET_ASSERT(fldEnemyNoticeInfo, unk0, 0);
OFFSET_ASSERT(fldEnemyNoticeInfo, flags, 4);

/// Size 0x600.
typedef struct fldEnemyObj_tag
{
    u8 unk0[1532]; ///< 0x0
    s16 flags; ///< 0x5FC
    u8 unk5fe[2]; ///< 0x5FE
} fldEnemyObj;
SIZE_ASSERT(fldEnemyObj, 1536);
OFFSET_ASSERT(fldEnemyObj, unk0, 0);
OFFSET_ASSERT(fldEnemyObj, flags, 1532);
OFFSET_ASSERT(fldEnemyObj, unk5fe, 1534);

/// Size 0x670.
typedef struct fldEnemyObject_tag
{
    u8 unk0[1532]; ///< 0x0
    u8 flags; ///< 0x5FC
    u8 unk5fd[59]; ///< 0x5FD
    fldFSM_t fsm; ///< 0x638
    s64 pSummon; ///< 0x668
} fldEnemyObject;
SIZE_ASSERT(fldEnemyObject, 1648);
OFFSET_ASSERT(fldEnemyObject, unk0, 0);
OFFSET_ASSERT(fldEnemyObject, flags, 1532);
OFFSET_ASSERT(fldEnemyObject, unk5fd, 1533);
OFFSET_ASSERT(fldEnemyObject, fsm, 1592);
OFFSET_ASSERT(fldEnemyObject, pSummon, 1640);

/// Size 0x5F8.
typedef struct fldEnemyResrcHolder_tag
{
    s64 pResrc; ///< 0x0
    u8 unk8[1512]; ///< 0x8
    s64 pItemArray; ///< 0x5F0
} fldEnemyResrcHolder;
SIZE_ASSERT(fldEnemyResrcHolder, 1528);
OFFSET_ASSERT(fldEnemyResrcHolder, pResrc, 0);
OFFSET_ASSERT(fldEnemyResrcHolder, unk8, 8);
OFFSET_ASSERT(fldEnemyResrcHolder, pItemArray, 1520);

/// Size 0x48.
typedef struct fldEnemyResrc_tag
{
    appResrcUnit *pNode; ///< 0x0
    u8 unk8[56]; ///< 0x8
    appResrcUnit *pMesh; ///< 0x40
} fldEnemyResrc;
SIZE_ASSERT(fldEnemyResrc, 72);
OFFSET_ASSERT(fldEnemyResrc, pNode, 0);
OFFSET_ASSERT(fldEnemyResrc, unk8, 8);
OFFSET_ASSERT(fldEnemyResrc, pMesh, 64);

/// Size 0x670.
typedef struct fldEnemySlot_tag
{
    u8 unk0[1532]; ///< 0x0
    s16 flags; ///< 0x5FC
    u8 unk5fe[58]; ///< 0x5FE
    fldFSM_t fsm; ///< 0x638
    fldEmyBaseSummon *pCtrl; ///< 0x668
} fldEnemySlot;
SIZE_ASSERT(fldEnemySlot, 1648);
OFFSET_ASSERT(fldEnemySlot, unk0, 0);
OFFSET_ASSERT(fldEnemySlot, flags, 1532);
OFFSET_ASSERT(fldEnemySlot, unk5fe, 1534);
OFFSET_ASSERT(fldEnemySlot, fsm, 1592);
OFFSET_ASSERT(fldEnemySlot, pCtrl, 1640);

/// Size 0xC.
typedef struct fldEnemySpawnPos_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    s32 posZ; ///< 0x8
} fldEnemySpawnPos;
SIZE_ASSERT(fldEnemySpawnPos, 12);
OFFSET_ASSERT(fldEnemySpawnPos, posX, 0);
OFFSET_ASSERT(fldEnemySpawnPos, posY, 4);
OFFSET_ASSERT(fldEnemySpawnPos, posZ, 8);

/// Size 0x6.
typedef struct fldEnemyStateFlags_tag
{
    u8 unk0[4]; ///< 0x0
    s16 flags; ///< 0x4
} fldEnemyStateFlags;
SIZE_ASSERT(fldEnemyStateFlags, 6);
OFFSET_ASSERT(fldEnemyStateFlags, unk0, 0);
OFFSET_ASSERT(fldEnemyStateFlags, flags, 4);

/// Size 0x6A0.
typedef struct fldEnemyStateOwner_tag
{
    u8 unk0[1592]; ///< 0x0
    fldFSM_t fsm; ///< 0x638
    u8 unk668[48]; ///< 0x668
    s64 pState; ///< 0x698
} fldEnemyStateOwner;
SIZE_ASSERT(fldEnemyStateOwner, 1696);
OFFSET_ASSERT(fldEnemyStateOwner, unk0, 0);
OFFSET_ASSERT(fldEnemyStateOwner, fsm, 1592);
OFFSET_ASSERT(fldEnemyStateOwner, unk668, 1640);
OFFSET_ASSERT(fldEnemyStateOwner, pState, 1688);

/// Size 0x8.
struct fldEnemySummon_ret_t
{
    fldEnemySummon_ret_t_0_t *pInner; ///< 0x0
};
SIZE_ASSERT(fldEnemySummon_ret_t, 8);
OFFSET_ASSERT(fldEnemySummon_ret_t, pInner, 0);

/// Size 0xC.
struct fldEnemySummon_ret_t_0_t
{
    u8 unk0[8]; ///< 0x0
    s32 result; ///< 0x8
};
SIZE_ASSERT(fldEnemySummon_ret_t_0_t, 12);
OFFSET_ASSERT(fldEnemySummon_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(fldEnemySummon_ret_t_0_t, result, 8);

/// Size 0x5.
typedef struct fldEnemyViewFlags_tag
{
    u8 unk0[4]; ///< 0x0
    u8 flags; ///< 0x4
} fldEnemyViewFlags;
SIZE_ASSERT(fldEnemyViewFlags, 5);
OFFSET_ASSERT(fldEnemyViewFlags, unk0, 0);
OFFSET_ASSERT(fldEnemyViewFlags, flags, 4);

/// Size 0x670.
typedef struct fldEnemyWalk_tag
{
    u8 unk0[1592]; ///< 0x0
    fldFSM_t fsm; ///< 0x638
    fldEmyBase_t *pEmyBase; ///< 0x668
} fldEnemyWalk;
SIZE_ASSERT(fldEnemyWalk, 1648);
OFFSET_ASSERT(fldEnemyWalk, unk0, 0);
OFFSET_ASSERT(fldEnemyWalk, fsm, 1592);
OFFSET_ASSERT(fldEnemyWalk, pEmyBase, 1640);

/// Size 0x6A0.
typedef struct fldEnemy_tag
{
    u8 unk0[1532]; ///< 0x0
    u8 stateFlags; ///< 0x5FC
    u8 unk5fd[107]; ///< 0x5FD
    s64 pSummonEvent; ///< 0x668
    u8 unk670[40]; ///< 0x670
    s64 pStateBits; ///< 0x698
} fldEnemy;
SIZE_ASSERT(fldEnemy, 1696);
OFFSET_ASSERT(fldEnemy, unk0, 0);
OFFSET_ASSERT(fldEnemy, stateFlags, 1532);
OFFSET_ASSERT(fldEnemy, unk5fd, 1533);
OFFSET_ASSERT(fldEnemy, pSummonEvent, 1640);
OFFSET_ASSERT(fldEnemy, unk670, 1648);
OFFSET_ASSERT(fldEnemy, pStateBits, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldEnemyVoiceStart(gfdTask *a0);
s64 fldGreetingTaskUpdate(gfdTask *a1) HIDDEN;
s64 fldEnemyVoiceDestroy(gfdTask *a0) HIDDEN;
s64 fldEPLSetResource(gfdTask *a0, appResrcUnit *a1, u64 a2, u64 a3, u64 a4, u64 a5);
void fldEmyBaseGreetStop(fldEmyBaseGreeter *a0, s64 a1);
bool fldEmyBaseGreetActive(fldEmyBaseGreeter *a0, s64 a1);
void fldEmyBaseGreetEnd(fldEmyBaseGreeter *a0, s64 a1);
s64 fldSupportMsgStop(gfdTask *a1);
void fldEnemyInfoInit(fldEnemyInfoBlock *a0, appResrcUnit *pRes, fldEmyLayout_t *pLayout, void *pData);
s64 fldEnemyFindKamenEyeNode(appResrcUnit *a0);
void fldEnemyInfoRelease(fldUnit_t *pUnit);
void fldEnemyResrcSetup(appResrcUnit **resrc, appResrcUnit *node, appResrcUnit *mesh);
appResrcUnit *fldEnemyResrcRelease(fldEnemyResrc *pResrc);
void fldEnemyMoveUpdate(gfdTask *id, long double deltaTime);
bool fldEnemyCheckEnable(fldEnemyEnableUnit *pUnit);
gfdTask *fldEnemyUpdateAlertState(void *a0, f32 a1);
void fldEnemyAnimUpdate(gfdTask *id, f32 deltaTime);
s64 fldEnemyUpdateDetect(gfdMesh *a0, fldEnemyDetectParam *a1) HIDDEN;
s64 fldEnemySetAdditionalAnimWeight(gfdTask *a0, f32 a1);
s64 searchEnemyTargetFromPos(gfdTask *a1, char a2);
void fldEnemySetMoveEnable(fldEmyInfo_t *pEmyInfo, char flag);
s64 fldEnemySetWaitAll(gfdTask *a1);
void fldEnemySetInOutState(fldEnemyObject *pEnemy, char bIn);
s32 fldEnemyCheckSummon(fldEnemyEnableUnit *a0);
void fldEnemyResetState(s64 a1);
void fldEnemySetInOut(fldEnemyObj *pEnemy, bool bIn);
void fldEnemySetOrnament(fldEnemyObj *pEnemy, bool bOrnament);
bool fldEnemyCheckKillFlag(fldEnemyFlagUnit *pUnit);
s64 fldEnemyHideNearSymbol(gfdTask *a0);
s64 fldEnemyCheckSight(gfdTask *a0);
s64 fldEnemyResetStateAll(gfdTask *a0);
s32 fldEnemyCheckNoticeFlag(fldEnemyNoticeBase *pBase);
s64 fldEnemySetStateByFade(gfdTask *a1);
s64 fldEnemyUpdateAll(gfdTask *a1);
s64 fldEnemyUpdate(gfdTask *a1);
char fldEnemyCheckNearSymbol(gfdTask *id, _VmathVector3 *pPos);
char fldEnemyCheckFindRange(gfdTask *id, _VmathVector3 *pPos);
s32 fldEnemyCheckCondition(fldEnemyCheckEntry *pEntry);
bool fldEnemyCheckPosVisible(fldEnemyGroup *a0, _VmathVector3 *a1);
void fldEnemySetNoticeState(fldEmyInfo_t *pEmyInfo);
s64 fldEnemyCheckViewArea(fldEnemyGroup *a0, s64 a1, _VmathVector3 *a2);
f32 fldEnemyGetInitPathRatio(fldEnmyPath_t *pEnmyPath);
bool fldEnemyCheckLayoutEnable(fldEmyLayout_t *pEmyLayout);
void fldEnemySetLayoutEnable(fldEmyLayout_t *pEmyLayout, bool bEnable);
s32 fldEnemyCheckTypeBit(fldEmyLayout_t *pLayout);
s64 fldEnemySetTypeBit(fldEmyLayout_t *result, char a1);
s32 fldEnemyGetEvtEncountNo(fldEnemyEncountEvt *pEnemy);
s64 fldEnemySetEvtEncountNo(fldEmyLayout_t *result, char a1);
s32 fldEnemyGetEncountNo(fldEnemyNoEncount *pEnemy);
s64 fldEnemySetEncountNo(fldEmyLayout_t *result, char a1);
bool fldEnemyCheckSummonFlag(fldEnemyViewFlags *pFlags);
s64 fldEnemySetTypeFlag(fldEmyLayout_t *result, char a1);
bool fldEnemyCheckDungeonFlag(fldEmyLayout_t *pLayout);
void fldEnemySetStateFlag(fldEnemyStateFlags *pFlags, bool bSet);
bool fldEnemyCheckLinkFlag(fldEnemyLinkFlags *pFlags);
s64 fldEnemySetProhibitFlag(fldEmyLayout_t *result, char a1);
bool fldEnemyCheckActive(fldEnemyActiveFlags *pFlags);
f32 fldEnemyGetBodyRadius(fldEnemyBody *pBody);
f32 fldEnemyGetScale(void);
f32 fldEnemyGetCollisRadius(fldEmyInfo_t *pEmyInfo);
f32 fldEnemyGetCollisHeight(void);
void fldEnemySetColor(fldUnit_t *pUnit, u32 *pColor);
bool fldEnemyCheckLockOnEnable(fldEmyInfo_t *pInfo);
bool fldEnemyCheckWalk(fldEmyInfo_t *pInfo);
bool fldEnemyCheckStateChase(fldEnemyStateOwner *pOwner);
bool fldEnemyCheckStateSearch(fldEnemyStateOwner *pOwner);
bool fldEnemyCheckVision(fldEnemyAi *pAi);
bool fldEnemyCheckStateIdle(fldEnemyStateOwner *pOwner);
bool fldEnemyCheckStateActive(fldEnemyStateOwner *pOwner);
bool fldEnemyCheckLinkState(fldEnemyStateOwner *pOwner);
bool fldEnemyCheckStateHold(fldEnemyStateOwner *pOwner);
void fldEnemySetPause(fldEnemyWalk *a_pEnemy, bool a_Pause);
s64 fldEnemyUpdateWait(fldEnemyWalk *a0, f32 a1);
void fldEnemySetHoldFlag(fldEnemyObj *pEnemy, char bHold);
bool fldEnemyCheckHoldFlag(fldEnemyObj *pEnemy);
void fldEnemySetGlance(fldEnemyObj *pEnemy, bool bGlance);
void fldEnemyDispatchTable(fldEnemyStateOwner *pOwner, char flag);
s64 fldEnemyTryRelease(fldEnemyWalk *a0);
s64 fldEnemySetValue(fldEnemyWalk *a0, f32 a1);
void fldEnemyDispatchData(fldEnemyCtrl *pCtrl, f32 dt);
void fldEnemySetSummon(gfdTask *id, fldEnemySlot *a1);
s64 fldEnemyResetEncount(gfdTask *a1, fldEmyLayout_t *a2);
void fldEnemySetSummonLife(fldEnemyObject *pEnemy, f32 life);
void fldEnemyUpdateEvent(fldEnemy *pEnemy);
void fldEnemyReleaseResrc(fldEnemyResrcHolder *pHolder);
void fldEnemySetMoveFlag(fldEnemyObj *pEnemy, bool bMove);
u8 fldEnemyGetRecordField(fldEnemyFieldEntry *pEntry, u16 field);
s64 fldEnemyStartAppear(gfdTask *a1, s64 a2);
s64 fldEnemySummonUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
s64 fldEnemyStartLeave(gfdTask *a1, s64 a2);
s64 fldEnemyUpdateLeave(gfdTask *a1, f32 a2) HIDDEN;
fldEnemySummon_ret_t *fldEnemySummon(gfdTask *id, u16 ctrlType, u16 no);
bool fldEnemyIsAnyActive(gfdTask *a1);
s64 fldEnemyLeaveSummon(gfdTask *a1, s32 a2, s32 a3);
s64 fldEnemyClearSummon(gfdTask *a1, fldEnemyClearSlot *a2);
s64 fldEnemyReleaseSummonAll(gfdTask *a1);
s64 fldLocalReleaseEnemies(gfdTask *a1);
s64 fldEnemySummonClipped(gfdTask *a0, fldEnemyClipPos *a1, f32 a2);
s64 fldEnemySummonNearPos(gfdTask *a0, _VmathVector3 *a1);
s64 fldEnemySummonAtPos(gfdTask *a0, fldEnemySpawnPos *a1);
s64 fldEnemyReleaseSummonByState(gfdTask *a1);
s32 fldMainCheckEndState(fldMainCheckWaitTask *pTask);
s32 fldEmyBaseSummonUpdateFsm(s64 a1, long double a2);
extern void(*fldEnemyInfoInitFuncTable[7])(void) HIDDEN;
extern void(*fldEnemyInfoReleaseFuncTable[7])(fldUnit_t *) HIDDEN;
extern void(*fldEnemyMoveUpdateFuncTable[7])(void) HIDDEN;
extern void(*fldEnemyCheckFuncTable[7])(void) HIDDEN;
extern s64(*fldEnemyStateFuncTable[4])(void) HIDDEN;
extern s64(*fldEnemyCheckTable[7])(fldEmyInfo_t *) HIDDEN;
extern bool(*fldEnemyCheckFuncTableB[7])(fldEmyInfo_t *) HIDDEN;
extern s64(*fldEnemyFuncTable[7])(void *, char) HIDDEN;
extern s64(*fldEnemyDataTable[4])(void) HIDDEN;
#ifdef __cplusplus
}
#endif
