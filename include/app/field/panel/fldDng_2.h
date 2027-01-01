#pragma once

#include "types.h"
#include "forward.h"
#include "app/calendar/cldScene.h"
#include "app/field/fldProcHeat.h"

/// Size 0x10.
typedef struct fldDngBoundsViewA_tag
{
    s8 viewBits; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 minCellX; ///< 0x2
    s16 minCellY; ///< 0x4
    s16 maxCellX; ///< 0x6
    s16 maxCellY; ///< 0x8
    u8 unka[6]; ///< 0xA
} fldDngBoundsViewA;
SIZE_ASSERT(fldDngBoundsViewA, 16);
OFFSET_ASSERT(fldDngBoundsViewA, viewBits, 0);
OFFSET_ASSERT(fldDngBoundsViewA, unk1, 1);
OFFSET_ASSERT(fldDngBoundsViewA, minCellX, 2);
OFFSET_ASSERT(fldDngBoundsViewA, minCellY, 4);
OFFSET_ASSERT(fldDngBoundsViewA, maxCellX, 6);
OFFSET_ASSERT(fldDngBoundsViewA, maxCellY, 8);
OFFSET_ASSERT(fldDngBoundsViewA, unka, 10);

/// Size 0x5950.
typedef struct fldDngCellRangeWork_tag
{
    u8 unk0[22852]; ///< 0x0
    s16 cellMin; ///< 0x5944
    u8 unk5946[2]; ///< 0x5946
    s16 cellMax; ///< 0x5948
    u8 unk594a[6]; ///< 0x594A
} fldDngCellRangeWork;
SIZE_ASSERT(fldDngCellRangeWork, 22864);
OFFSET_ASSERT(fldDngCellRangeWork, unk0, 0);
OFFSET_ASSERT(fldDngCellRangeWork, cellMin, 22852);
OFFSET_ASSERT(fldDngCellRangeWork, unk5946, 22854);
OFFSET_ASSERT(fldDngCellRangeWork, cellMax, 22856);
OFFSET_ASSERT(fldDngCellRangeWork, unk594a, 22858);

/// Size 0x10.
typedef struct fldDngCellRec_tag
{
    u16 gridX; ///< 0x0
    u16 cellId; ///< 0x2
    u8 tileX; ///< 0x4
    u8 tileY; ///< 0x5
    u8 rotMode; ///< 0x6
    u8 attr; ///< 0x7
    u8 index; ///< 0x8
    u8 unk9[7]; ///< 0x9
} fldDngCellRec;
SIZE_ASSERT(fldDngCellRec, 16);
OFFSET_ASSERT(fldDngCellRec, gridX, 0);
OFFSET_ASSERT(fldDngCellRec, cellId, 2);
OFFSET_ASSERT(fldDngCellRec, tileX, 4);
OFFSET_ASSERT(fldDngCellRec, tileY, 5);
OFFSET_ASSERT(fldDngCellRec, rotMode, 6);
OFFSET_ASSERT(fldDngCellRec, attr, 7);
OFFSET_ASSERT(fldDngCellRec, index, 8);
OFFSET_ASSERT(fldDngCellRec, unk9, 9);

/// Size 0x5948.
typedef struct fldDngCellSetWork_tag
{
    u8 unk0[2]; ///< 0x0
    s16 cellId; ///< 0x2
    u8 tileX; ///< 0x4
    u8 tileY; ///< 0x5
    u8 unk6[6154]; ///< 0x6
    s64 pFlagTable; ///< 0x1810
    u8 unk1818[16684]; ///< 0x1818
    s16 setNum; ///< 0x5944
    u8 unk5946[2]; ///< 0x5946
} fldDngCellSetWork;
SIZE_ASSERT(fldDngCellSetWork, 22856);
OFFSET_ASSERT(fldDngCellSetWork, unk0, 0);
OFFSET_ASSERT(fldDngCellSetWork, cellId, 2);
OFFSET_ASSERT(fldDngCellSetWork, tileX, 4);
OFFSET_ASSERT(fldDngCellSetWork, tileY, 5);
OFFSET_ASSERT(fldDngCellSetWork, unk6, 6);
OFFSET_ASSERT(fldDngCellSetWork, pFlagTable, 6160);
OFFSET_ASSERT(fldDngCellSetWork, unk1818, 6168);
OFFSET_ASSERT(fldDngCellSetWork, setNum, 22852);
OFFSET_ASSERT(fldDngCellSetWork, unk5946, 22854);

/// Size 0x8.
typedef struct fldDngCellStepInfo_tag
{
    u8 unk0[2]; ///< 0x0
    s16 cellId; ///< 0x2
    u8 tileX; ///< 0x4
    u8 tileY; ///< 0x5
    u8 rotMode; ///< 0x6
    u8 attr; ///< 0x7
} fldDngCellStepInfo;
SIZE_ASSERT(fldDngCellStepInfo, 8);
OFFSET_ASSERT(fldDngCellStepInfo, unk0, 0);
OFFSET_ASSERT(fldDngCellStepInfo, cellId, 2);
OFFSET_ASSERT(fldDngCellStepInfo, tileX, 4);
OFFSET_ASSERT(fldDngCellStepInfo, tileY, 5);
OFFSET_ASSERT(fldDngCellStepInfo, rotMode, 6);
OFFSET_ASSERT(fldDngCellStepInfo, attr, 7);

/// Size 0x5948.
typedef struct fldDngCellStepWork_tag
{
    u8 unk0[22852]; ///< 0x0
    s16 setNum; ///< 0x5944
    u8 unk5946[2]; ///< 0x5946
} fldDngCellStepWork;
SIZE_ASSERT(fldDngCellStepWork, 22856);
OFFSET_ASSERT(fldDngCellStepWork, unk0, 0);
OFFSET_ASSERT(fldDngCellStepWork, setNum, 22852);
OFFSET_ASSERT(fldDngCellStepWork, unk5946, 22854);

/// Size 0x68.
typedef struct fldDngFloor_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[12]; ///< 0xC
    s32 unk18; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s32 unk28; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s32 unk38; ///< 0x38
    u8 unk3c[12]; ///< 0x3C
    s32 unk48; ///< 0x48
    u8 unk4c[12]; ///< 0x4C
    s32 unk58; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
    s64 unk60; ///< 0x60
} fldDngFloor;
SIZE_ASSERT(fldDngFloor, 104);
OFFSET_ASSERT(fldDngFloor, unk0, 0);
OFFSET_ASSERT(fldDngFloor, unk8, 8);
OFFSET_ASSERT(fldDngFloor, unkc, 12);
OFFSET_ASSERT(fldDngFloor, unk18, 24);
OFFSET_ASSERT(fldDngFloor, unk1c, 28);
OFFSET_ASSERT(fldDngFloor, unk28, 40);
OFFSET_ASSERT(fldDngFloor, unk2c, 44);
OFFSET_ASSERT(fldDngFloor, unk38, 56);
OFFSET_ASSERT(fldDngFloor, unk3c, 60);
OFFSET_ASSERT(fldDngFloor, unk48, 72);
OFFSET_ASSERT(fldDngFloor, unk4c, 76);
OFFSET_ASSERT(fldDngFloor, unk58, 88);
OFFSET_ASSERT(fldDngFloor, unk5c, 92);
OFFSET_ASSERT(fldDngFloor, unk60, 96);

/// Size 0x28.
typedef struct fldDngLinkRule_tag
{
    s16 ruleId; ///< 0x0
    u8 unk2[16]; ///< 0x2
    u8 ruleBase; ///< 0x12
    u8 unk13[1]; ///< 0x13
    u8 ruleLimit; ///< 0x14
    u8 ruleFlags; ///< 0x15
    u8 ruleNum; ///< 0x16
    u8 unk17[7]; ///< 0x17
    u8 ruleIdx; ///< 0x1E
    u8 ruleSkipLo; ///< 0x1F
    u8 ruleSkipHi; ///< 0x20
    u8 unk21[7]; ///< 0x21
} fldDngLinkRule;
SIZE_ASSERT(fldDngLinkRule, 40);
OFFSET_ASSERT(fldDngLinkRule, ruleId, 0);
OFFSET_ASSERT(fldDngLinkRule, unk2, 2);
OFFSET_ASSERT(fldDngLinkRule, ruleBase, 18);
OFFSET_ASSERT(fldDngLinkRule, unk13, 19);
OFFSET_ASSERT(fldDngLinkRule, ruleLimit, 20);
OFFSET_ASSERT(fldDngLinkRule, ruleFlags, 21);
OFFSET_ASSERT(fldDngLinkRule, ruleNum, 22);
OFFSET_ASSERT(fldDngLinkRule, unk17, 23);
OFFSET_ASSERT(fldDngLinkRule, ruleIdx, 30);
OFFSET_ASSERT(fldDngLinkRule, ruleSkipLo, 31);
OFFSET_ASSERT(fldDngLinkRule, ruleSkipHi, 32);
OFFSET_ASSERT(fldDngLinkRule, unk21, 33);

/// Size 0x5950.
typedef struct fldDngLinkWork_tag
{
    u8 unk0[6720]; ///< 0x0
    u32 randState; ///< 0x1A40
    u8 unk1a44[12]; ///< 0x1A44
    s64 pFloor; ///< 0x1A50
    u8 unk1a58[4]; ///< 0x1A58
    s16 candCount; ///< 0x1A5C
    s16 candIdx; ///< 0x1A5E
    u8 unk1a60[4]; ///< 0x1A60
    s16 linkMode; ///< 0x1A64
    u8 unk1a66[16052]; ///< 0x1A66
    fldDngLinkRule linkRule; ///< 0x591A
    s16 maxX; ///< 0x5942
    s16 maxY; ///< 0x5944
    s16 minX; ///< 0x5946
    s16 minY; ///< 0x5948
    u8 unk594a[6]; ///< 0x594A
} fldDngLinkWork;
SIZE_ASSERT(fldDngLinkWork, 22864);
OFFSET_ASSERT(fldDngLinkWork, unk0, 0);
OFFSET_ASSERT(fldDngLinkWork, randState, 6720);
OFFSET_ASSERT(fldDngLinkWork, unk1a44, 6724);
OFFSET_ASSERT(fldDngLinkWork, pFloor, 6736);
OFFSET_ASSERT(fldDngLinkWork, unk1a58, 6744);
OFFSET_ASSERT(fldDngLinkWork, candCount, 6748);
OFFSET_ASSERT(fldDngLinkWork, candIdx, 6750);
OFFSET_ASSERT(fldDngLinkWork, unk1a60, 6752);
OFFSET_ASSERT(fldDngLinkWork, linkMode, 6756);
OFFSET_ASSERT(fldDngLinkWork, unk1a66, 6758);
OFFSET_ASSERT(fldDngLinkWork, linkRule, 22810);
OFFSET_ASSERT(fldDngLinkWork, maxX, 22850);
OFFSET_ASSERT(fldDngLinkWork, maxY, 22852);
OFFSET_ASSERT(fldDngLinkWork, minX, 22854);
OFFSET_ASSERT(fldDngLinkWork, minY, 22856);
OFFSET_ASSERT(fldDngLinkWork, unk594a, 22858);

/// Size 0x10.
typedef struct fldDngMaskDoorList_tag
{
    u8 doorNum; ///< 0x0
    u8 unk1[11]; ///< 0x1
    u8 doorAdded; ///< 0xC
    u8 doorRemoved; ///< 0xD
    u8 doorSeen; ///< 0xE
    u8 unkf[1]; ///< 0xF
} fldDngMaskDoorList;
SIZE_ASSERT(fldDngMaskDoorList, 16);
OFFSET_ASSERT(fldDngMaskDoorList, doorNum, 0);
OFFSET_ASSERT(fldDngMaskDoorList, unk1, 1);
OFFSET_ASSERT(fldDngMaskDoorList, doorAdded, 12);
OFFSET_ASSERT(fldDngMaskDoorList, doorRemoved, 13);
OFFSET_ASSERT(fldDngMaskDoorList, doorSeen, 14);
OFFSET_ASSERT(fldDngMaskDoorList, unkf, 15);

/// Size 0x5940.
typedef struct fldDngPostWork_tag
{
    u8 unk0[1884]; ///< 0x0
    s32 unk75c; ///< 0x75C
    u8 unk760[4256]; ///< 0x760
    fldDngPostCellPair cellPair; ///< 0x1800
    u8 unk1808[8]; ///< 0x1808
    s64 pCellGrid; ///< 0x1810
    u8 cellGrid[256]; ///< 0x1818
    u8 cellGridAlt[256]; ///< 0x1918
    u8 unk1a18[40]; ///< 0x1A18
    u32 randState; ///< 0x1A40
    u8 unk1a44[12]; ///< 0x1A44
    s64 pParam; ///< 0x1A50
    u8 unk1a58[772]; ///< 0x1A58
    s32 candNum; ///< 0x1D5C
    u8 unk1d60[8]; ///< 0x1D60
    s64 pCandidateBuf; ///< 0x1D68
    u32 pairNum; ///< 0x1D70
    u8 unk1d74[9232]; ///< 0x1D74
    s32 cellIdx; ///< 0x4184
    u8 unk4188[6052]; ///< 0x4188
    u8 capNum; ///< 0x592C
    u8 unk592d[1]; ///< 0x592D
    u8 needNum; ///< 0x592E
    u8 unk592f[9]; ///< 0x592F
    u8 wallNum; ///< 0x5938
    u8 doorNum; ///< 0x5939
    u8 edgeNum; ///< 0x593A
    u8 unk593b[5]; ///< 0x593B
} fldDngPostWork;
SIZE_ASSERT(fldDngPostWork, 22848);
OFFSET_ASSERT(fldDngPostWork, unk0, 0);
OFFSET_ASSERT(fldDngPostWork, unk75c, 1884);
OFFSET_ASSERT(fldDngPostWork, unk760, 1888);
OFFSET_ASSERT(fldDngPostWork, cellPair, 6144);
OFFSET_ASSERT(fldDngPostWork, unk1808, 6152);
OFFSET_ASSERT(fldDngPostWork, pCellGrid, 6160);
OFFSET_ASSERT(fldDngPostWork, cellGrid, 6168);
OFFSET_ASSERT(fldDngPostWork, cellGridAlt, 6424);
OFFSET_ASSERT(fldDngPostWork, unk1a18, 6680);
OFFSET_ASSERT(fldDngPostWork, randState, 6720);
OFFSET_ASSERT(fldDngPostWork, unk1a44, 6724);
OFFSET_ASSERT(fldDngPostWork, pParam, 6736);
OFFSET_ASSERT(fldDngPostWork, unk1a58, 6744);
OFFSET_ASSERT(fldDngPostWork, candNum, 7516);
OFFSET_ASSERT(fldDngPostWork, unk1d60, 7520);
OFFSET_ASSERT(fldDngPostWork, pCandidateBuf, 7528);
OFFSET_ASSERT(fldDngPostWork, pairNum, 7536);
OFFSET_ASSERT(fldDngPostWork, unk1d74, 7540);
OFFSET_ASSERT(fldDngPostWork, cellIdx, 16772);
OFFSET_ASSERT(fldDngPostWork, unk4188, 16776);
OFFSET_ASSERT(fldDngPostWork, capNum, 22828);
OFFSET_ASSERT(fldDngPostWork, unk592d, 22829);
OFFSET_ASSERT(fldDngPostWork, needNum, 22830);
OFFSET_ASSERT(fldDngPostWork, unk592f, 22831);
OFFSET_ASSERT(fldDngPostWork, wallNum, 22840);
OFFSET_ASSERT(fldDngPostWork, doorNum, 22841);
OFFSET_ASSERT(fldDngPostWork, edgeNum, 22842);
OFFSET_ASSERT(fldDngPostWork, unk593b, 22843);

/// Size 0x20.
typedef struct fldDngRoomLinkHeader_tag
{
    s16 linkId; ///< 0x0
    u8 unk2[1]; ///< 0x2
    u8 width; ///< 0x3
    u8 unk4[1]; ///< 0x4
    u8 height; ///< 0x5
    u8 unk6[12]; ///< 0x6
    u8 tileType; ///< 0x12
    u8 unk13[3]; ///< 0x13
    u8 linkFlag; ///< 0x16
    u8 unk17[1]; ///< 0x17
    s16 minX; ///< 0x18
    s16 minY; ///< 0x1A
    s16 maxX; ///< 0x1C
    s16 maxY; ///< 0x1E
} fldDngRoomLinkHeader;
SIZE_ASSERT(fldDngRoomLinkHeader, 32);
OFFSET_ASSERT(fldDngRoomLinkHeader, linkId, 0);
OFFSET_ASSERT(fldDngRoomLinkHeader, unk2, 2);
OFFSET_ASSERT(fldDngRoomLinkHeader, width, 3);
OFFSET_ASSERT(fldDngRoomLinkHeader, unk4, 4);
OFFSET_ASSERT(fldDngRoomLinkHeader, height, 5);
OFFSET_ASSERT(fldDngRoomLinkHeader, unk6, 6);
OFFSET_ASSERT(fldDngRoomLinkHeader, tileType, 18);
OFFSET_ASSERT(fldDngRoomLinkHeader, unk13, 19);
OFFSET_ASSERT(fldDngRoomLinkHeader, linkFlag, 22);
OFFSET_ASSERT(fldDngRoomLinkHeader, unk17, 23);
OFFSET_ASSERT(fldDngRoomLinkHeader, minX, 24);
OFFSET_ASSERT(fldDngRoomLinkHeader, minY, 26);
OFFSET_ASSERT(fldDngRoomLinkHeader, maxX, 28);
OFFSET_ASSERT(fldDngRoomLinkHeader, maxY, 30);

/// Size 0x1D78.
typedef struct fldDngRoomLinkWork_tag
{
    u8 unk0[194]; ///< 0x0
    fldDngRoomLinkHeader header; ///< 0xC2
    u8 unke2[4390]; ///< 0xE2
    u8 linkTable[2066]; ///< 0x1208
    s16 flags; ///< 0x1A1A
    u8 unk1a1c[852]; ///< 0x1A1C
    s32 linkTotal; ///< 0x1D70
    u8 unk1d74[4]; ///< 0x1D74
} fldDngRoomLinkWork;
SIZE_ASSERT(fldDngRoomLinkWork, 7544);
OFFSET_ASSERT(fldDngRoomLinkWork, unk0, 0);
OFFSET_ASSERT(fldDngRoomLinkWork, header, 194);
OFFSET_ASSERT(fldDngRoomLinkWork, unke2, 226);
OFFSET_ASSERT(fldDngRoomLinkWork, linkTable, 4616);
OFFSET_ASSERT(fldDngRoomLinkWork, flags, 6682);
OFFSET_ASSERT(fldDngRoomLinkWork, unk1a1c, 6684);
OFFSET_ASSERT(fldDngRoomLinkWork, linkTotal, 7536);
OFFSET_ASSERT(fldDngRoomLinkWork, unk1d74, 7540);

/// Size 0x5948.
typedef struct fldDngTileBoundsWork_tag
{
    u8 unk0[22850]; ///< 0x0
    s16 minCellX; ///< 0x5942
    u8 unk5944[2]; ///< 0x5944
    s16 maxCellX; ///< 0x5946
} fldDngTileBoundsWork;
SIZE_ASSERT(fldDngTileBoundsWork, 22856);
OFFSET_ASSERT(fldDngTileBoundsWork, unk0, 0);
OFFSET_ASSERT(fldDngTileBoundsWork, minCellX, 22850);
OFFSET_ASSERT(fldDngTileBoundsWork, unk5944, 22852);
OFFSET_ASSERT(fldDngTileBoundsWork, maxCellX, 22854);

/// Size 0x8.
typedef struct fldDngTileEdgeLeft_tag
{
    u8 unk0[2]; ///< 0x0
    s16 edgeId; ///< 0x2
    u8 edge; ///< 0x4
    s8 cellY; ///< 0x5
    u8 shift; ///< 0x6
    u8 edgeKind; ///< 0x7
} fldDngTileEdgeLeft;
SIZE_ASSERT(fldDngTileEdgeLeft, 8);
OFFSET_ASSERT(fldDngTileEdgeLeft, unk0, 0);
OFFSET_ASSERT(fldDngTileEdgeLeft, edgeId, 2);
OFFSET_ASSERT(fldDngTileEdgeLeft, edge, 4);
OFFSET_ASSERT(fldDngTileEdgeLeft, cellY, 5);
OFFSET_ASSERT(fldDngTileEdgeLeft, shift, 6);
OFFSET_ASSERT(fldDngTileEdgeLeft, edgeKind, 7);

/// Size 0x8.
typedef struct fldDngTileEdgeRight_tag
{
    u8 unk0[2]; ///< 0x0
    s16 edgeId; ///< 0x2
    s8 cellX; ///< 0x4
    u8 edge; ///< 0x5
    u8 shift; ///< 0x6
    u8 edgeKind; ///< 0x7
} fldDngTileEdgeRight;
SIZE_ASSERT(fldDngTileEdgeRight, 8);
OFFSET_ASSERT(fldDngTileEdgeRight, unk0, 0);
OFFSET_ASSERT(fldDngTileEdgeRight, edgeId, 2);
OFFSET_ASSERT(fldDngTileEdgeRight, cellX, 4);
OFFSET_ASSERT(fldDngTileEdgeRight, edge, 5);
OFFSET_ASSERT(fldDngTileEdgeRight, shift, 6);
OFFSET_ASSERT(fldDngTileEdgeRight, edgeKind, 7);

/// Size 0x5948.
typedef struct fldDngTileFlagWork_tag
{
    u8 unk0[6147]; ///< 0x0
    u8 bitsA; ///< 0x1803
    u8 bitsB; ///< 0x1804
    u8 unk1805[2]; ///< 0x1805
    u8 tileRot; ///< 0x1807
    u8 unk1808[16696]; ///< 0x1808
    u8 viewBits; ///< 0x5940
    u8 unk5941[7]; ///< 0x5941
} fldDngTileFlagWork;
SIZE_ASSERT(fldDngTileFlagWork, 22856);
OFFSET_ASSERT(fldDngTileFlagWork, unk0, 0);
OFFSET_ASSERT(fldDngTileFlagWork, bitsA, 6147);
OFFSET_ASSERT(fldDngTileFlagWork, bitsB, 6148);
OFFSET_ASSERT(fldDngTileFlagWork, unk1805, 6149);
OFFSET_ASSERT(fldDngTileFlagWork, tileRot, 6151);
OFFSET_ASSERT(fldDngTileFlagWork, unk1808, 6152);
OFFSET_ASSERT(fldDngTileFlagWork, viewBits, 22848);
OFFSET_ASSERT(fldDngTileFlagWork, unk5941, 22849);

/// Size 0x5950.
typedef struct fldDngTileLinkWork_tag
{
    fldDngBoundsViewA bounds[1428]; ///< 0x0
    u8 unk5940[2]; ///< 0x5940
    s16 minX; ///< 0x5942
    s16 minY; ///< 0x5944
    s16 maxX; ///< 0x5946
    s16 maxY; ///< 0x5948
    u8 unk594a[6]; ///< 0x594A
} fldDngTileLinkWork;
SIZE_ASSERT(fldDngTileLinkWork, 22864);
OFFSET_ASSERT(fldDngTileLinkWork, bounds, 0);
OFFSET_ASSERT(fldDngTileLinkWork, unk5940, 22848);
OFFSET_ASSERT(fldDngTileLinkWork, minX, 22850);
OFFSET_ASSERT(fldDngTileLinkWork, minY, 22852);
OFFSET_ASSERT(fldDngTileLinkWork, maxX, 22854);
OFFSET_ASSERT(fldDngTileLinkWork, maxY, 22856);
OFFSET_ASSERT(fldDngTileLinkWork, unk594a, 22858);

/// Size 0x21.
typedef struct fldDngTileMaskParam_tag
{
    s8 maskFlag; ///< 0x0
    u8 unk1[31]; ///< 0x1
    u8 maskNum; ///< 0x20
} fldDngTileMaskParam;
SIZE_ASSERT(fldDngTileMaskParam, 33);
OFFSET_ASSERT(fldDngTileMaskParam, maskFlag, 0);
OFFSET_ASSERT(fldDngTileMaskParam, unk1, 1);
OFFSET_ASSERT(fldDngTileMaskParam, maskNum, 32);

/// Size 0x1A58.
typedef struct fldDngTileMaskWork_tag
{
    u8 unk0[2596]; ///< 0x0
    fldDngMaskDoorList doorList; ///< 0xA24
    u8 unka34[672]; ///< 0xA34
    fldNpcList_t npcList; ///< 0xCD4
    u8 unkcdc[3428]; ///< 0xCDC
    u32 randState; ///< 0x1A40
    u8 unk1a44[12]; ///< 0x1A44
    fldDngTileMaskParam *pParam; ///< 0x1A50
} fldDngTileMaskWork;
SIZE_ASSERT(fldDngTileMaskWork, 6744);
OFFSET_ASSERT(fldDngTileMaskWork, unk0, 0);
OFFSET_ASSERT(fldDngTileMaskWork, doorList, 2596);
OFFSET_ASSERT(fldDngTileMaskWork, unka34, 2612);
OFFSET_ASSERT(fldDngTileMaskWork, npcList, 3284);
OFFSET_ASSERT(fldDngTileMaskWork, unkcdc, 3292);
OFFSET_ASSERT(fldDngTileMaskWork, randState, 6720);
OFFSET_ASSERT(fldDngTileMaskWork, unk1a44, 6724);
OFFSET_ASSERT(fldDngTileMaskWork, pParam, 6736);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldDngTileDecode(s64 a0, void *a1);
s32 fldDngFloorPostProcess(fldDngPostWork *a0);
s32 fldDngLinkFindCandidates(fldDngLinkWork *a0, u16 a1, u16 a2, u32 a3, s32 a4);
void fldDngTileMaskApply(fldDngTileMaskWork *a0, u16 *a1, void *a2);
s32 fldDngRoomLink(fldDngRoomLinkWork *a0);
void fldDngCellUpdate(fldDngCellGrid *pGrid, fldDngCellRec *pCell);
s32 fldDngCellScan(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 fldDngCellSet(fldDngCellSetWork *a0, u32 a1, u32 a2, s32 a3);
bool fldDngTileMatchLeft(fldDngTileEdgeLeft *a0, u8 a1, u16 *a2);
s64 fldLocalCheckNibbleMatch(s64 value, s64 mask);
bool fldDngTileMatchRight(fldDngTileEdgeRight *a0, u8 a1, u16 *a2);
s64 fldDngLinkMatchTopEdge(s64 a1, s64 a2);
s64 fldDngLinkMatchRightEdge(s64 a1, s64 a2);
s64 fldDngLinkMatchLeftEdge(s64 a1, s64 a2);
s32 fldDngTileCheckFree(fldDngTileLinkWork *a0, s64 a1, s64 a3);
s32 fldDngTileCheckDoorBlocked(fldDngTileLinkWork *a0, s64 a1, s64 a3);
s32 fldDngTileCheckFit(fldDngTileFlagWork *a0, s64 a1, s64 a3, s64 a4, s64 a5, s64 a6);
s32 fldDngGetLowNibble(s32 tile);
s64 fldDngTileStepCoord(fldDngTileBoundsWork *pBounds, u8 *pCoord, s64 a3, s16 step);
s64 fldDngCellCheckSameLineBelow(s64 a1, s64 a2, s64 a3, s64 a4);
s32 fldDngTileGetHighNibble(s32 packedTile);
s64 fldDngCellAddStepInRange(fldDngCellRangeWork *pRange, s64 a1, u8 *pCoord, s16 step);
s64 fldDngCellCheckSameLineAbove(s64 a1, s64 a2, s64 a3, s64 a4);
s32 fldDngTileGetSecondNibble(s32 packedTile);
s64 fldDngCellCheckSameLineAfter(s64 a1, s64 a2, s64 a3, s64 a4);
s32 fldDngTileGetTopNibble(s32 packedTile);
s64 fldDngCellCheckSameColumnAfter(s64 a1, s64 a2, s64 a3, s64 a4);
s32 fldDngCellCalcOpenEdges(fldDngCellStepWork *a0, fldDngCellStepInfo *a1);
s32 fldDngTileCheckLinkAdjacent(fldDngTileLinkWork *a0, s64 a1, s64 a3, s64 a4);
s32 appResrcSelectTboxItemSlot(s64 a1, s64 a2);
extern fldDngFloor fldDngFloorData;
#ifdef __cplusplus
}
#endif
