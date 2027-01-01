#include "include_asm.h"
#include "app/field/panel/fldDng_2.h"
#include "app/field/panel/fldDng.h"
#include "app/field/fldFont.h"

INCLUDE_ASM(fldDngTileDecode);
INCLUDE_ASM(fldDngFloorPostProcess);
INCLUDE_ASM(fldDngLinkFindCandidates);
INCLUDE_ASM(fldDngTileMaskApply);
INCLUDE_ASM(fldDngRoomLink);
#ifdef NON_MATCHING
// 53/64 words differ
void fldDngCellUpdate(fldDngCellGrid *pGrid, fldDngCellRec *pCell)
{
    s32 updateNum = pGrid->updateNum;
    u16 edges = (u16)fldDngCellCalcOpenEdges((fldDngCellStepWork *)pGrid, (fldDngCellStepInfo *)pCell);

    if ((edges & 0xF) != 0)
    {
        fldDngPosRec *pRec = (fldDngPosRec *)((s32 *)pGrid->pad_1d74 + updateNum);
        pRec->tileX = pCell->tileX;
        updateNum++;
        pRec->mode = 0;
        pRec->flags = pCell->tileY;
    }
    if ((edges & 0xF0) != 0)
    {
        fldDngPosRec *pRec = (fldDngPosRec *)((s32 *)pGrid->pad_1d74 + updateNum);
        pRec->tileX = pCell->tileX;
        pRec->flags = pCell->tileY;
        updateNum++;
        pRec->mode = 1;
    }
    if ((edges & 0xF00) != 0)
    {
        fldDngPosRec *pRec = (fldDngPosRec *)((s32 *)pGrid->pad_1d74 + updateNum);
        pRec->tileX = pCell->tileX;
        pRec->flags = pCell->tileY;
        updateNum++;
        pRec->mode = 2;
    }
    if ((edges & 0xF000) != 0)
    {
        fldDngPosRec *pRec = (fldDngPosRec *)((s32 *)pGrid->pad_1d74 + updateNum);
        pRec->tileX = pCell->tileX;
        pRec->flags = pCell->tileY;
        updateNum++;
        pRec->mode = 3;
    }
    pGrid->updateNum = updateNum;
}

#else
INCLUDE_ASM(fldDngCellUpdate);
#endif

INCLUDE_ASM(fldDngCellScan);
INCLUDE_ASM(fldDngCellSet);
INCLUDE_ASM(fldDngTileMatchLeft);
INCLUDE_ASM(fldLocalCheckNibbleMatch);
INCLUDE_ASM(fldDngTileMatchRight);
INCLUDE_ASM(fldDngLinkMatchTopEdge);
INCLUDE_ASM(fldDngLinkMatchRightEdge);
INCLUDE_ASM(fldDngLinkMatchLeftEdge);
INCLUDE_ASM(fldDngTileCheckFree);
INCLUDE_ASM(fldDngTileCheckDoorBlocked);
INCLUDE_ASM(fldDngTileCheckFit);
s32 fldDngGetLowNibble(s32 tile)
{
    return tile & 0xF;
}


#ifdef NON_MATCHING
// 3/22 words differ
s64 fldDngTileStepCoord(fldDngTileBoundsWork *pBounds, u8 *pCoord, s64 a3, s16 step)
{
    s16 next = *pCoord + 4 * step;
    s32 cell = next / 8;
    if (cell < (u16)pBounds->minCellX) {
        return 0;
    }
    if (cell > (u16)pBounds->maxCellX) {
        return 0;
    }
    *pCoord += 4 * step;
    return 1;
}

#else
INCLUDE_ASM(fldDngTileStepCoord);
#endif

#ifdef NON_MATCHING
// 2/8 words differ
s64 fldDngCellCheckSameLineBelow(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x1 = a1 & 0xFF;
    u32 x4 = a4 & 0xFF;
    bool same = x1 == (u8)a3;
    bool below = x4 < (u8)a2;
    return same & below;
}

#else
INCLUDE_ASM(fldDngCellCheckSameLineBelow);
#endif

s32 fldDngTileGetHighNibble(s32 packedTile)
{
    return (u8)packedTile >> 4;
}


#ifdef NON_MATCHING
// 3/22 words differ
s64 fldDngCellAddStepInRange(fldDngCellRangeWork *pRange, s64 a1, u8 *pCoord, s16 step)
{
    s16 next = *pCoord + 4 * step;
    s32 cell = next / 8;
    if (cell < (u16)pRange->cellMin) {
        return 0;
    }
    if (cell > (u16)pRange->cellMax) {
        return 0;
    }
    *pCoord += 4 * step;
    return 1;
}

#else
INCLUDE_ASM(fldDngCellAddStepInRange);
#endif

#ifdef NON_MATCHING
// 6/8 words differ
s64 fldDngCellCheckSameLineAbove(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x2 = a2 & 0xFF;
    u32 x3 = a3 & 0xFF;
    return (x3 < (u8)a1) & (x2 == (u8)a4);
}

#else
INCLUDE_ASM(fldDngCellCheckSameLineAbove);
#endif

s32 fldDngTileGetSecondNibble(s32 packedTile)
{
    return ((u32)packedTile >> 8) & 0xF;
}


#ifdef NON_MATCHING
// 2/8 words differ
s64 fldDngCellCheckSameLineAfter(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x1 = a1 & 0xFF;
    u32 x4 = a4 & 0xFF;
    return ((u8)a3 == x1) & (x4 > (u8)a2);
}

#else
INCLUDE_ASM(fldDngCellCheckSameLineAfter);
#endif

s32 fldDngTileGetTopNibble(s32 packedTile)
{
    return (u16)packedTile >> 12;
}


#ifdef NON_MATCHING
// 6/8 words differ
s64 fldDngCellCheckSameColumnAfter(s64 a1, s64 a2, s64 a3, s64 a4)
{
    u32 x2 = a2 & 0xFF;
    u32 x3 = a3 & 0xFF;
    return (x3 > (u8)a1) & ((u8)a4 == x2);
}

#else
INCLUDE_ASM(fldDngCellCheckSameColumnAfter);
#endif

INCLUDE_ASM(fldDngCellCalcOpenEdges);
INCLUDE_ASM(fldDngTileCheckLinkAdjacent);
INCLUDE_ASM(appResrcSelectTboxItemSlot);
