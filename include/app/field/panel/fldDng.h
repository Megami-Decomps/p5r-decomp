#pragma once

#include "types.h"
#include "forward.h"
#include "app/calendar/cldScene.h"
#include "app/field/fldFont.h"
#include "app/field/panel/fldDng_2.h"
#include "target/core/src/math/gfdMath.h"

/// Size 0x58.
typedef struct fldDngAreaCopyInfo_tag
{
    s64 pCells; ///< 0x0
    s64 pPairs; ///< 0x8
    s64 pCellsUp; ///< 0x10
    fldDngAreaCopyParam *pParam; ///< 0x18
    s64 pPairsLeft; ///< 0x20
    s64 pPairsRight; ///< 0x28
    u8 unk30[16]; ///< 0x30
    s16 cellNum; ///< 0x40
    s16 rowNum; ///< 0x42
    s16 colNum; ///< 0x44
    s16 tailNum; ///< 0x46
    u8 unk48[1]; ///< 0x48
    u8 flags; ///< 0x49
    u8 unk4a[4]; ///< 0x4A
    s16 postNum; ///< 0x4E
    u8 unk50[2]; ///< 0x50
    u8 pad_52[6]; ///< 0x52
} fldDngAreaCopyInfo;
SIZE_ASSERT(fldDngAreaCopyInfo, 88);
OFFSET_ASSERT(fldDngAreaCopyInfo, pCells, 0);
OFFSET_ASSERT(fldDngAreaCopyInfo, pPairs, 8);
OFFSET_ASSERT(fldDngAreaCopyInfo, pCellsUp, 16);
OFFSET_ASSERT(fldDngAreaCopyInfo, pParam, 24);
OFFSET_ASSERT(fldDngAreaCopyInfo, pPairsLeft, 32);
OFFSET_ASSERT(fldDngAreaCopyInfo, pPairsRight, 40);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk30, 48);
OFFSET_ASSERT(fldDngAreaCopyInfo, cellNum, 64);
OFFSET_ASSERT(fldDngAreaCopyInfo, rowNum, 66);
OFFSET_ASSERT(fldDngAreaCopyInfo, colNum, 68);
OFFSET_ASSERT(fldDngAreaCopyInfo, tailNum, 70);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk48, 72);
OFFSET_ASSERT(fldDngAreaCopyInfo, flags, 73);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk4a, 74);
OFFSET_ASSERT(fldDngAreaCopyInfo, postNum, 78);
OFFSET_ASSERT(fldDngAreaCopyInfo, unk50, 80);

/// Size 0xA.
typedef struct fldDngAreaCopyParam_tag
{
    s8 srcZ; ///< 0x0
    u8 srcX; ///< 0x1
    u8 unk2[1]; ///< 0x2
    u8 srcY; ///< 0x3
    u8 dstX; ///< 0x4
    u8 unk5[3]; ///< 0x5
    u8 dstY; ///< 0x8
    u8 dstZ; ///< 0x9
} fldDngAreaCopyParam;
SIZE_ASSERT(fldDngAreaCopyParam, 10);
OFFSET_ASSERT(fldDngAreaCopyParam, srcZ, 0);
OFFSET_ASSERT(fldDngAreaCopyParam, srcX, 1);
OFFSET_ASSERT(fldDngAreaCopyParam, unk2, 2);
OFFSET_ASSERT(fldDngAreaCopyParam, srcY, 3);
OFFSET_ASSERT(fldDngAreaCopyParam, dstX, 4);
OFFSET_ASSERT(fldDngAreaCopyParam, unk5, 5);
OFFSET_ASSERT(fldDngAreaCopyParam, dstY, 8);
OFFSET_ASSERT(fldDngAreaCopyParam, dstZ, 9);

/// Size 0x8.
typedef struct fldDngAreaRowFlags_tag
{
    s8 startX; ///< 0x0
    u8 count; ///< 0x1
    u8 unk2[6]; ///< 0x2
} fldDngAreaRowFlags;
SIZE_ASSERT(fldDngAreaRowFlags, 8);
OFFSET_ASSERT(fldDngAreaRowFlags, startX, 0);
OFFSET_ASSERT(fldDngAreaRowFlags, count, 1);
OFFSET_ASSERT(fldDngAreaRowFlags, unk2, 2);

/// Size 0x8.
typedef struct fldDngAreaRowMask_tag
{
    s8 startX; ///< 0x0
    u8 count; ///< 0x1
    u8 unk2[6]; ///< 0x2
} fldDngAreaRowMask;
SIZE_ASSERT(fldDngAreaRowMask, 8);
OFFSET_ASSERT(fldDngAreaRowMask, startX, 0);
OFFSET_ASSERT(fldDngAreaRowMask, count, 1);
OFFSET_ASSERT(fldDngAreaRowMask, unk2, 2);

/// Size 0x8.
typedef struct fldDngAreaRowTail_tag
{
    s8 startX; ///< 0x0
    u8 count; ///< 0x1
    u8 unk2[6]; ///< 0x2
} fldDngAreaRowTail;
SIZE_ASSERT(fldDngAreaRowTail, 8);
OFFSET_ASSERT(fldDngAreaRowTail, startX, 0);
OFFSET_ASSERT(fldDngAreaRowTail, count, 1);
OFFSET_ASSERT(fldDngAreaRowTail, unk2, 2);

/// Size 0x5928.
typedef struct fldDngAreaCopyWork_tag
{
    u8 unk0[4096]; ///< 0x0
    fldDngPostCellPair cellPair; ///< 0x1000
    u8 unk1008[2040]; ///< 0x1008
    u8 startX; ///< 0x1800
    u8 startY; ///< 0x1801
    u8 unk1802[536]; ///< 0x1802
    u8 flags; ///< 0x1A1A
    u8 unk1a1b[833]; ///< 0x1A1B
    s32 pairNum; ///< 0x1D5C
    u8 unk1d60[8]; ///< 0x1D60
    s64 pBuf; ///< 0x1D68
    s32 rowNum; ///< 0x1D70
    fldDngAreaRowFlags rowFlags; ///< 0x1D74
    u8 unk1d7c[4088]; ///< 0x1D7C
    s32 maskNum; ///< 0x2D74
    fldDngAreaRowMask rowMask; ///< 0x2D78
    u8 unk2d80[2040]; ///< 0x2D80
    s32 tailNum; ///< 0x3578
    fldDngAreaRowTail rowTail; ///< 0x357C
    u8 unk3584[9112]; ///< 0x3584
    s16 destX; ///< 0x591C
    s16 destY; ///< 0x591E
    s16 copyX; ///< 0x5920
    s16 copyY; ///< 0x5922
    u8 unk5924[4]; ///< 0x5924
} fldDngAreaCopyWork;
SIZE_ASSERT(fldDngAreaCopyWork, 22824);
OFFSET_ASSERT(fldDngAreaCopyWork, unk0, 0);
OFFSET_ASSERT(fldDngAreaCopyWork, cellPair, 4096);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1008, 4104);
OFFSET_ASSERT(fldDngAreaCopyWork, startX, 6144);
OFFSET_ASSERT(fldDngAreaCopyWork, startY, 6145);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1802, 6146);
OFFSET_ASSERT(fldDngAreaCopyWork, flags, 6682);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1a1b, 6683);
OFFSET_ASSERT(fldDngAreaCopyWork, pairNum, 7516);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1d60, 7520);
OFFSET_ASSERT(fldDngAreaCopyWork, pBuf, 7528);
OFFSET_ASSERT(fldDngAreaCopyWork, rowNum, 7536);
OFFSET_ASSERT(fldDngAreaCopyWork, rowFlags, 7540);
OFFSET_ASSERT(fldDngAreaCopyWork, unk1d7c, 7548);
OFFSET_ASSERT(fldDngAreaCopyWork, maskNum, 11636);
OFFSET_ASSERT(fldDngAreaCopyWork, rowMask, 11640);
OFFSET_ASSERT(fldDngAreaCopyWork, unk2d80, 11648);
OFFSET_ASSERT(fldDngAreaCopyWork, tailNum, 13688);
OFFSET_ASSERT(fldDngAreaCopyWork, rowTail, 13692);
OFFSET_ASSERT(fldDngAreaCopyWork, unk3584, 13700);
OFFSET_ASSERT(fldDngAreaCopyWork, destX, 22812);
OFFSET_ASSERT(fldDngAreaCopyWork, destY, 22814);
OFFSET_ASSERT(fldDngAreaCopyWork, copyX, 22816);
OFFSET_ASSERT(fldDngAreaCopyWork, copyY, 22818);
OFFSET_ASSERT(fldDngAreaCopyWork, unk5924, 22820);

/// Size 0x3D84.
typedef struct fldDngCellFlagWork_tag
{
    s32 cellIndices[3422]; ///< 0x0
    s32 flagIdx; ///< 0x3578
    u8 unk357c[2052]; ///< 0x357C
    s32 flagState; ///< 0x3D80
} fldDngCellFlagWork;
SIZE_ASSERT(fldDngCellFlagWork, 15748);
OFFSET_ASSERT(fldDngCellFlagWork, cellIndices, 0);
OFFSET_ASSERT(fldDngCellFlagWork, flagIdx, 13688);
OFFSET_ASSERT(fldDngCellFlagWork, unk357c, 13692);
OFFSET_ASSERT(fldDngCellFlagWork, flagState, 15744);

/// Size 0x1D78.
typedef struct fldDngCellGrid_tag
{
    u8 unk0[4096]; ///< 0x0
    u8 unk1000[2064]; ///< 0x1000
    s64 unk1810; ///< 0x1810
    u8 unk1818[514]; ///< 0x1818
    s16 unk1a1a; ///< 0x1A1A
    u8 unk1a1c[52]; ///< 0x1A1C
    s64 unk1a50; ///< 0x1A50
    u8 unk1a58[772]; ///< 0x1A58
    s32 unk1d5c; ///< 0x1D5C
    u8 unk1d60[8]; ///< 0x1D60
    s64 unk1d68; ///< 0x1D68
    s32 updateNum; ///< 0x1D70
    u8 pad_1d74[4]; ///< 0x1D74
} fldDngCellGrid;
SIZE_ASSERT(fldDngCellGrid, 7544);
OFFSET_ASSERT(fldDngCellGrid, unk0, 0);
OFFSET_ASSERT(fldDngCellGrid, unk1000, 4096);
OFFSET_ASSERT(fldDngCellGrid, unk1810, 6160);
OFFSET_ASSERT(fldDngCellGrid, unk1818, 6168);
OFFSET_ASSERT(fldDngCellGrid, unk1a1a, 6682);
OFFSET_ASSERT(fldDngCellGrid, unk1a1c, 6684);
OFFSET_ASSERT(fldDngCellGrid, unk1a50, 6736);
OFFSET_ASSERT(fldDngCellGrid, unk1a58, 6744);
OFFSET_ASSERT(fldDngCellGrid, unk1d5c, 7516);
OFFSET_ASSERT(fldDngCellGrid, unk1d60, 7520);
OFFSET_ASSERT(fldDngCellGrid, unk1d68, 7528);
OFFSET_ASSERT(fldDngCellGrid, updateNum, 7536);
OFFSET_ASSERT(fldDngCellGrid, pad_1d74, 7540);

/// Size 0x5930.
typedef struct fldDngCellListWork_tag
{
    fldDngCellRec cells[256]; ///< 0x0
    u8 listData[18732]; ///< 0x1000
    u8 listActive; ///< 0x592C
    u8 unk592d[3]; ///< 0x592D
} fldDngCellListWork;
SIZE_ASSERT(fldDngCellListWork, 22832);
OFFSET_ASSERT(fldDngCellListWork, cells, 0);
OFFSET_ASSERT(fldDngCellListWork, listData, 4096);
OFFSET_ASSERT(fldDngCellListWork, listActive, 22828);
OFFSET_ASSERT(fldDngCellListWork, unk592d, 22829);

/// Size 0x8.
typedef struct fldDngDoorFlags_tag
{
    s8 doorFlag; ///< 0x0
    u8 lockFlag; ///< 0x1
    u8 unk2[1]; ///< 0x2
    u8 slotNum; ///< 0x3
    u8 slotFlag; ///< 0x4
    u8 unk5[3]; ///< 0x5
} fldDngDoorFlags;
SIZE_ASSERT(fldDngDoorFlags, 8);
OFFSET_ASSERT(fldDngDoorFlags, doorFlag, 0);
OFFSET_ASSERT(fldDngDoorFlags, lockFlag, 1);
OFFSET_ASSERT(fldDngDoorFlags, unk2, 2);
OFFSET_ASSERT(fldDngDoorFlags, slotNum, 3);
OFFSET_ASSERT(fldDngDoorFlags, slotFlag, 4);
OFFSET_ASSERT(fldDngDoorFlags, unk5, 5);

/// Size 0x3D84.
typedef struct fldDngDoorWork_tag
{
    u8 unk0[6144]; ///< 0x0
    fldDngDoorFlags doorFlags; ///< 0x1800
    u8 unk1808[532]; ///< 0x1808
    s16 doorNum; ///< 0x1A1C
    u8 unk1a1e[34]; ///< 0x1A1E
    u32 randState; ///< 0x1A40
    u8 unk1a44[365]; ///< 0x1A44
    s8 isActive; ///< 0x1BB1
    u8 unk1bb2[6598]; ///< 0x1BB2
    s32 slotIdx; ///< 0x3578
    u8 unk357c[1024]; ///< 0x357C
    s32 doorIdx; ///< 0x397C
    u8 unk3980[1024]; ///< 0x3980
    s32 state; ///< 0x3D80
} fldDngDoorWork;
SIZE_ASSERT(fldDngDoorWork, 15748);
OFFSET_ASSERT(fldDngDoorWork, unk0, 0);
OFFSET_ASSERT(fldDngDoorWork, doorFlags, 6144);
OFFSET_ASSERT(fldDngDoorWork, unk1808, 6152);
OFFSET_ASSERT(fldDngDoorWork, doorNum, 6684);
OFFSET_ASSERT(fldDngDoorWork, unk1a1e, 6686);
OFFSET_ASSERT(fldDngDoorWork, randState, 6720);
OFFSET_ASSERT(fldDngDoorWork, unk1a44, 6724);
OFFSET_ASSERT(fldDngDoorWork, isActive, 7089);
OFFSET_ASSERT(fldDngDoorWork, unk1bb2, 7090);
OFFSET_ASSERT(fldDngDoorWork, slotIdx, 13688);
OFFSET_ASSERT(fldDngDoorWork, unk357c, 13692);
OFFSET_ASSERT(fldDngDoorWork, doorIdx, 14716);
OFFSET_ASSERT(fldDngDoorWork, unk3980, 14720);
OFFSET_ASSERT(fldDngDoorWork, state, 15744);

/// Size 0x2.
typedef struct fldDngFloorGenFlags_tag
{
    u8 unk0[1]; ///< 0x0
    u8 unk1; ///< 0x1
} fldDngFloorGenFlags;
SIZE_ASSERT(fldDngFloorGenFlags, 2);
OFFSET_ASSERT(fldDngFloorGenFlags, unk0, 0);
OFFSET_ASSERT(fldDngFloorGenFlags, unk1, 1);

/// Size 0x20.
typedef struct fldDngFloorGenInfo_tag
{
    s16 initFlags; ///< 0x0
    s16 randSeed; ///< 0x2
    u8 unk4; ///< 0x4
    u8 unk5; ///< 0x5
    s16 unk6; ///< 0x6
    s16 genFlags; ///< 0x8
    u8 roomNum; ///< 0xA
    u8 roomMin; ///< 0xB
    u8 roomMax; ///< 0xC
    u8 pathNum; ///< 0xD
    u8 doorNum; ///< 0xE
    u8 spawnNum; ///< 0xF
    u8 itemNum; ///< 0x10
    u8 levelBase; ///< 0x11
    u8 unk12[6]; ///< 0x12
    fldDngFloorGenSub *pGenSub; ///< 0x18
} fldDngFloorGenInfo;
SIZE_ASSERT(fldDngFloorGenInfo, 32);
OFFSET_ASSERT(fldDngFloorGenInfo, initFlags, 0);
OFFSET_ASSERT(fldDngFloorGenInfo, randSeed, 2);
OFFSET_ASSERT(fldDngFloorGenInfo, unk4, 4);
OFFSET_ASSERT(fldDngFloorGenInfo, unk5, 5);
OFFSET_ASSERT(fldDngFloorGenInfo, unk6, 6);
OFFSET_ASSERT(fldDngFloorGenInfo, genFlags, 8);
OFFSET_ASSERT(fldDngFloorGenInfo, roomNum, 10);
OFFSET_ASSERT(fldDngFloorGenInfo, roomMin, 11);
OFFSET_ASSERT(fldDngFloorGenInfo, roomMax, 12);
OFFSET_ASSERT(fldDngFloorGenInfo, pathNum, 13);
OFFSET_ASSERT(fldDngFloorGenInfo, doorNum, 14);
OFFSET_ASSERT(fldDngFloorGenInfo, spawnNum, 15);
OFFSET_ASSERT(fldDngFloorGenInfo, itemNum, 16);
OFFSET_ASSERT(fldDngFloorGenInfo, levelBase, 17);
OFFSET_ASSERT(fldDngFloorGenInfo, unk12, 18);
OFFSET_ASSERT(fldDngFloorGenInfo, pGenSub, 24);

/// Size 0x38.
typedef struct fldDngFloorGenSub_tag
{
    u8 unk0[48]; ///< 0x0
    fldDngFloorGenFlags *unk30; ///< 0x30
} fldDngFloorGenSub;
SIZE_ASSERT(fldDngFloorGenSub, 56);
OFFSET_ASSERT(fldDngFloorGenSub, unk0, 0);
OFFSET_ASSERT(fldDngFloorGenSub, unk30, 48);

/// Size 0x5950.
typedef struct fldDngFloorInitWork_tag
{
    u8 unk0[4096]; ///< 0x0
    fldDngPostCellPair postCellPairs; ///< 0x1000
    u8 unk1008[508]; ///< 0x1008
    fldPanelStampEntry panelStamp; ///< 0x1204
    u8 unk120c[1524]; ///< 0x120C
    u8 cellX; ///< 0x1800
    u8 cellY; ///< 0x1801
    u8 unk1802[1]; ///< 0x1802
    u8 cellPosX; ///< 0x1803
    u8 cellPosY; ///< 0x1804
    u8 unk1805[1]; ///< 0x1805
    u8 cellDir; ///< 0x1806
    u8 cellPosDir; ///< 0x1807
    u8 wallStartX; ///< 0x1808
    u8 wallStartY; ///< 0x1809
    u8 wallEndX; ///< 0x180A
    u8 wallEndY; ///< 0x180B
    u8 unk180c[524]; ///< 0x180C
    u8 workCellX; ///< 0x1A18
    u8 workCellY; ///< 0x1A19
    s16 initLimit; ///< 0x1A1A
    s16 randSeed; ///< 0x1A1C
    u8 unk1a1e[34]; ///< 0x1A1E
    gfdRandState randState; ///< 0x1A40
    s64 pSrcData; ///< 0x1A50
    s32 tailNum; ///< 0x1A58
    s16 spawnPosX; ///< 0x1A5C
    u16 spawnPosY; ///< 0x1A5E
    u8 spawnCellX; ///< 0x1A60
    u8 spawnCellFlag; ///< 0x1A61
    u8 spawnCellY; ///< 0x1A62
    u8 spawnCellDir; ///< 0x1A63
    u8 unk1a64[6]; ///< 0x1A64
    fldPanelStampEntry panelStampEntry; ///< 0x1A6A
    u8 unk1a72[746]; ///< 0x1A72
    s32 postNum; ///< 0x1D5C
    s32 postDataSize; ///< 0x1D60
    u8 unk1d64[4]; ///< 0x1D64
    void *pPostData; ///< 0x1D68
    s32 workCellNum; ///< 0x1D70
    fldDngPostCellPair postCellPairBuf; ///< 0x1D74
    u8 unk1d7c[4088]; ///< 0x1D7C
    s32 spawnExitNum; ///< 0x2D74
    fldDngPostCellPair spawnExits; ///< 0x2D78
    u8 unk2d80[2040]; ///< 0x2D80
    s32 roomCellNum; ///< 0x3578
    fldDngPostCellPair roomCells; ///< 0x357C
    u8 unk3584[3076]; ///< 0x3584
    s32 tileDataSize; ///< 0x4188
    s32 altTileDataSize; ///< 0x418C
    u8 unk4190[6026]; ///< 0x4190
    u16 initFlags; ///< 0x591A
    u8 unk591c[12]; ///< 0x591C
    u16 floorWidth; ///< 0x5928
    u16 floorHeight; ///< 0x592A
    u8 postCellNum; ///< 0x592C
    u8 spawnKind; ///< 0x592D
    u8 spawnCount; ///< 0x592E
    u8 gridSize; ///< 0x592F
    u8 spawnDataCount; ///< 0x5930
    u8 field_5931; ///< 0x5931
    u8 roomNum; ///< 0x5932
    u8 roomMin; ///< 0x5933
    u8 doorNum; ///< 0x5934
    u8 spawnNum; ///< 0x5935
    u8 roomMax; ///< 0x5936
    u8 pathNum; ///< 0x5937
    u8 wallNum; ///< 0x5938
    u8 field_5939; ///< 0x5939
    u8 edgeNum; ///< 0x593A
    u8 wallType; ///< 0x593B
    u8 doorType; ///< 0x593C
    u8 edgeType; ///< 0x593D
    u8 itemNum; ///< 0x593E
    u8 levelBase; ///< 0x593F
    u8 flags; ///< 0x5940
    u8 unk5941[1]; ///< 0x5941
    u8 minX; ///< 0x5942
    u8 unk5943[1]; ///< 0x5943
    u8 minY; ///< 0x5944
    u8 unk5945[1]; ///< 0x5945
    u8 maxX; ///< 0x5946
    u8 unk5947[1]; ///< 0x5947
    u8 maxY; ///< 0x5948
    u8 unk5949[7]; ///< 0x5949
} fldDngFloorInitWork;
SIZE_ASSERT(fldDngFloorInitWork, 22864);
OFFSET_ASSERT(fldDngFloorInitWork, unk0, 0);
OFFSET_ASSERT(fldDngFloorInitWork, postCellPairs, 4096);
OFFSET_ASSERT(fldDngFloorInitWork, unk1008, 4104);
OFFSET_ASSERT(fldDngFloorInitWork, panelStamp, 4612);
OFFSET_ASSERT(fldDngFloorInitWork, unk120c, 4620);
OFFSET_ASSERT(fldDngFloorInitWork, cellX, 6144);
OFFSET_ASSERT(fldDngFloorInitWork, cellY, 6145);
OFFSET_ASSERT(fldDngFloorInitWork, unk1802, 6146);
OFFSET_ASSERT(fldDngFloorInitWork, cellPosX, 6147);
OFFSET_ASSERT(fldDngFloorInitWork, cellPosY, 6148);
OFFSET_ASSERT(fldDngFloorInitWork, unk1805, 6149);
OFFSET_ASSERT(fldDngFloorInitWork, cellDir, 6150);
OFFSET_ASSERT(fldDngFloorInitWork, cellPosDir, 6151);
OFFSET_ASSERT(fldDngFloorInitWork, wallStartX, 6152);
OFFSET_ASSERT(fldDngFloorInitWork, wallStartY, 6153);
OFFSET_ASSERT(fldDngFloorInitWork, wallEndX, 6154);
OFFSET_ASSERT(fldDngFloorInitWork, wallEndY, 6155);
OFFSET_ASSERT(fldDngFloorInitWork, unk180c, 6156);
OFFSET_ASSERT(fldDngFloorInitWork, workCellX, 6680);
OFFSET_ASSERT(fldDngFloorInitWork, workCellY, 6681);
OFFSET_ASSERT(fldDngFloorInitWork, initLimit, 6682);
OFFSET_ASSERT(fldDngFloorInitWork, randSeed, 6684);
OFFSET_ASSERT(fldDngFloorInitWork, unk1a1e, 6686);
OFFSET_ASSERT(fldDngFloorInitWork, randState, 6720);
OFFSET_ASSERT(fldDngFloorInitWork, pSrcData, 6736);
OFFSET_ASSERT(fldDngFloorInitWork, tailNum, 6744);
OFFSET_ASSERT(fldDngFloorInitWork, spawnPosX, 6748);
OFFSET_ASSERT(fldDngFloorInitWork, spawnPosY, 6750);
OFFSET_ASSERT(fldDngFloorInitWork, spawnCellX, 6752);
OFFSET_ASSERT(fldDngFloorInitWork, spawnCellFlag, 6753);
OFFSET_ASSERT(fldDngFloorInitWork, spawnCellY, 6754);
OFFSET_ASSERT(fldDngFloorInitWork, spawnCellDir, 6755);
OFFSET_ASSERT(fldDngFloorInitWork, unk1a64, 6756);
OFFSET_ASSERT(fldDngFloorInitWork, panelStampEntry, 6762);
OFFSET_ASSERT(fldDngFloorInitWork, unk1a72, 6770);
OFFSET_ASSERT(fldDngFloorInitWork, postNum, 7516);
OFFSET_ASSERT(fldDngFloorInitWork, postDataSize, 7520);
OFFSET_ASSERT(fldDngFloorInitWork, unk1d64, 7524);
OFFSET_ASSERT(fldDngFloorInitWork, pPostData, 7528);
OFFSET_ASSERT(fldDngFloorInitWork, workCellNum, 7536);
OFFSET_ASSERT(fldDngFloorInitWork, postCellPairBuf, 7540);
OFFSET_ASSERT(fldDngFloorInitWork, unk1d7c, 7548);
OFFSET_ASSERT(fldDngFloorInitWork, spawnExitNum, 11636);
OFFSET_ASSERT(fldDngFloorInitWork, spawnExits, 11640);
OFFSET_ASSERT(fldDngFloorInitWork, unk2d80, 11648);
OFFSET_ASSERT(fldDngFloorInitWork, roomCellNum, 13688);
OFFSET_ASSERT(fldDngFloorInitWork, roomCells, 13692);
OFFSET_ASSERT(fldDngFloorInitWork, unk3584, 13700);
OFFSET_ASSERT(fldDngFloorInitWork, tileDataSize, 16776);
OFFSET_ASSERT(fldDngFloorInitWork, altTileDataSize, 16780);
OFFSET_ASSERT(fldDngFloorInitWork, unk4190, 16784);
OFFSET_ASSERT(fldDngFloorInitWork, initFlags, 22810);
OFFSET_ASSERT(fldDngFloorInitWork, unk591c, 22812);
OFFSET_ASSERT(fldDngFloorInitWork, floorWidth, 22824);
OFFSET_ASSERT(fldDngFloorInitWork, floorHeight, 22826);
OFFSET_ASSERT(fldDngFloorInitWork, postCellNum, 22828);
OFFSET_ASSERT(fldDngFloorInitWork, spawnKind, 22829);
OFFSET_ASSERT(fldDngFloorInitWork, spawnCount, 22830);
OFFSET_ASSERT(fldDngFloorInitWork, gridSize, 22831);
OFFSET_ASSERT(fldDngFloorInitWork, spawnDataCount, 22832);
OFFSET_ASSERT(fldDngFloorInitWork, field_5931, 22833);
OFFSET_ASSERT(fldDngFloorInitWork, roomNum, 22834);
OFFSET_ASSERT(fldDngFloorInitWork, roomMin, 22835);
OFFSET_ASSERT(fldDngFloorInitWork, doorNum, 22836);
OFFSET_ASSERT(fldDngFloorInitWork, spawnNum, 22837);
OFFSET_ASSERT(fldDngFloorInitWork, roomMax, 22838);
OFFSET_ASSERT(fldDngFloorInitWork, pathNum, 22839);
OFFSET_ASSERT(fldDngFloorInitWork, wallNum, 22840);
OFFSET_ASSERT(fldDngFloorInitWork, field_5939, 22841);
OFFSET_ASSERT(fldDngFloorInitWork, edgeNum, 22842);
OFFSET_ASSERT(fldDngFloorInitWork, wallType, 22843);
OFFSET_ASSERT(fldDngFloorInitWork, doorType, 22844);
OFFSET_ASSERT(fldDngFloorInitWork, edgeType, 22845);
OFFSET_ASSERT(fldDngFloorInitWork, itemNum, 22846);
OFFSET_ASSERT(fldDngFloorInitWork, levelBase, 22847);
OFFSET_ASSERT(fldDngFloorInitWork, flags, 22848);
OFFSET_ASSERT(fldDngFloorInitWork, unk5941, 22849);
OFFSET_ASSERT(fldDngFloorInitWork, minX, 22850);
OFFSET_ASSERT(fldDngFloorInitWork, unk5943, 22851);
OFFSET_ASSERT(fldDngFloorInitWork, minY, 22852);
OFFSET_ASSERT(fldDngFloorInitWork, unk5945, 22853);
OFFSET_ASSERT(fldDngFloorInitWork, maxX, 22854);
OFFSET_ASSERT(fldDngFloorInitWork, unk5947, 22855);
OFFSET_ASSERT(fldDngFloorInitWork, maxY, 22856);
OFFSET_ASSERT(fldDngFloorInitWork, unk5949, 22857);

/// Size 0x20.
typedef struct fldDngFloorSpawn_tag
{
    s16 chance; ///< 0x0
    s16 spawnId; ///< 0x2
    u8 spawnKind; ///< 0x4
    u8 spawnLevel; ///< 0x5
    s16 blockIndex; ///< 0x6
    s16 spawnBits; ///< 0x8
    u8 startX; ///< 0xA
    s8 spanX; ///< 0xB
    u8 startY; ///< 0xC
    s8 spanY; ///< 0xD
    u8 startZ; ///< 0xE
    u8 isPlaced; ///< 0xF
    s8 posIndex; ///< 0x10
    s8 encountLevel; ///< 0x11
    u8 unk12[6]; ///< 0x12
    s64 pSpawnInfo; ///< 0x18
} fldDngFloorSpawn;
SIZE_ASSERT(fldDngFloorSpawn, 32);
OFFSET_ASSERT(fldDngFloorSpawn, chance, 0);
OFFSET_ASSERT(fldDngFloorSpawn, spawnId, 2);
OFFSET_ASSERT(fldDngFloorSpawn, spawnKind, 4);
OFFSET_ASSERT(fldDngFloorSpawn, spawnLevel, 5);
OFFSET_ASSERT(fldDngFloorSpawn, blockIndex, 6);
OFFSET_ASSERT(fldDngFloorSpawn, spawnBits, 8);
OFFSET_ASSERT(fldDngFloorSpawn, startX, 10);
OFFSET_ASSERT(fldDngFloorSpawn, spanX, 11);
OFFSET_ASSERT(fldDngFloorSpawn, startY, 12);
OFFSET_ASSERT(fldDngFloorSpawn, spanY, 13);
OFFSET_ASSERT(fldDngFloorSpawn, startZ, 14);
OFFSET_ASSERT(fldDngFloorSpawn, isPlaced, 15);
OFFSET_ASSERT(fldDngFloorSpawn, posIndex, 16);
OFFSET_ASSERT(fldDngFloorSpawn, encountLevel, 17);
OFFSET_ASSERT(fldDngFloorSpawn, unk12, 18);
OFFSET_ASSERT(fldDngFloorSpawn, pSpawnInfo, 24);

/// Size 0x8.
typedef struct fldDngMapBuildIds_tag
{
    s16 buildState; ///< 0x0
    s16 buildId; ///< 0x2
    u8 unk4[4]; ///< 0x4
} fldDngMapBuildIds;
SIZE_ASSERT(fldDngMapBuildIds, 8);
OFFSET_ASSERT(fldDngMapBuildIds, buildState, 0);
OFFSET_ASSERT(fldDngMapBuildIds, buildId, 2);
OFFSET_ASSERT(fldDngMapBuildIds, unk4, 4);

/// Size 0x4.
typedef struct fldDngMapBuildInfo_tag
{
    s16 cellBits; ///< 0x0
    s16 buildId; ///< 0x2
} fldDngMapBuildInfo;
SIZE_ASSERT(fldDngMapBuildInfo, 4);
OFFSET_ASSERT(fldDngMapBuildInfo, cellBits, 0);
OFFSET_ASSERT(fldDngMapBuildInfo, buildId, 2);

/// Size 0x3D84.
typedef struct fldDngMapBuildWork_tag
{
    u8 unk0[6144]; ///< 0x0
    u8 cellBuf[16]; ///< 0x1800
    u8 unk1810[916]; ///< 0x1810
    fldDngMapBuildIds buildIds; ///< 0x1BA4
    u8 unk1bac[8]; ///< 0x1BAC
    u8 pairNum; ///< 0x1BB4
    u8 cellBase; ///< 0x1BB5
    u8 unk1bb6[442]; ///< 0x1BB6
    s32 cellCount; ///< 0x1D70
    u8 unk1d74[4096]; ///< 0x1D74
    s32 linkCount; ///< 0x2D74
    u8 unk2d78[2048]; ///< 0x2D78
    s32 roomCount; ///< 0x3578
    u8 unk357c[2052]; ///< 0x357C
    s32 pairCount; ///< 0x3D80
} fldDngMapBuildWork;
SIZE_ASSERT(fldDngMapBuildWork, 15748);
OFFSET_ASSERT(fldDngMapBuildWork, unk0, 0);
OFFSET_ASSERT(fldDngMapBuildWork, cellBuf, 6144);
OFFSET_ASSERT(fldDngMapBuildWork, unk1810, 6160);
OFFSET_ASSERT(fldDngMapBuildWork, buildIds, 7076);
OFFSET_ASSERT(fldDngMapBuildWork, unk1bac, 7084);
OFFSET_ASSERT(fldDngMapBuildWork, pairNum, 7092);
OFFSET_ASSERT(fldDngMapBuildWork, cellBase, 7093);
OFFSET_ASSERT(fldDngMapBuildWork, unk1bb6, 7094);
OFFSET_ASSERT(fldDngMapBuildWork, cellCount, 7536);
OFFSET_ASSERT(fldDngMapBuildWork, unk1d74, 7540);
OFFSET_ASSERT(fldDngMapBuildWork, linkCount, 11636);
OFFSET_ASSERT(fldDngMapBuildWork, unk2d78, 11640);
OFFSET_ASSERT(fldDngMapBuildWork, roomCount, 13688);
OFFSET_ASSERT(fldDngMapBuildWork, unk357c, 13692);
OFFSET_ASSERT(fldDngMapBuildWork, pairCount, 15744);

/// Size 0x5940.
typedef struct fldDngWallMaskWork_tag
{
    u8 unk0[22736]; ///< 0x0
    s32 wallCount; ///< 0x58D0
    u8 unk58d4[103]; ///< 0x58D4
    u8 wallLimit; ///< 0x593B
    u8 unk593c[4]; ///< 0x593C
} fldDngWallMaskWork;
SIZE_ASSERT(fldDngWallMaskWork, 22848);
OFFSET_ASSERT(fldDngWallMaskWork, unk0, 0);
OFFSET_ASSERT(fldDngWallMaskWork, wallCount, 22736);
OFFSET_ASSERT(fldDngWallMaskWork, unk58d4, 22740);
OFFSET_ASSERT(fldDngWallMaskWork, wallLimit, 22843);
OFFSET_ASSERT(fldDngWallMaskWork, unk593c, 22844);

#ifdef __cplusplus
extern "C" {
#endif
s64 *fldDngFloorGenerate(fldDngFloorSpawn *a0);
void fldDngFloorInit(fldDngFloorInitWork *a0, fldDngFloorGenInfo *a1);
s64 fldDngWallMaskBuild(fldDngWallMaskWork *a0);
void fldDngAreaCopy(fldDngAreaCopyWork *a0, fldDngAreaCopyInfo *a1);
void fldDngCellFlagUpdate(fldDngCellFlagWork *pWork);
void fldDngDoorPlace(fldDngDoorWork *a0);
void fldDngRoutePlan(void *a0);
s64 *fldDngMapBuild(fldDngMapBuildWork *a0, fldDngMapBuildInfo *a1);
s64 *fldDngFloorCreate(s64 a1, fldDngMapBuildInfo *a2);
void fldDngCellListInsert(fldDngCellListWork *pWork, u8 cellX, u8 cellY);
void fldDngCellUpdateAll(fldDngCellGrid *pGrid);
s32 fldMiscGetRandomSeed(void);
#ifdef __cplusplus
}
#endif
