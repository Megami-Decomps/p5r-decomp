#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpMisc.h"

/// Size 0x30.
struct BG_MASK
{
    f32 x; ///< 0x0
    f32 y; ///< 0x4
    f32 stX; ///< 0x8
    f32 stY; ///< 0xC
    f32 edX; ///< 0x10
    f32 edY; ///< 0x14
    f32 rot; ///< 0x18
    f32 stRot; ///< 0x1C
    f32 edRot; ///< 0x20
    f32 scl; ///< 0x24
    f32 stScl; ///< 0x28
    f32 edScl; ///< 0x2C
};
SIZE_ASSERT(BG_MASK, 48);
OFFSET_ASSERT(BG_MASK, x, 0);
OFFSET_ASSERT(BG_MASK, y, 4);
OFFSET_ASSERT(BG_MASK, stX, 8);
OFFSET_ASSERT(BG_MASK, stY, 12);
OFFSET_ASSERT(BG_MASK, edX, 16);
OFFSET_ASSERT(BG_MASK, edY, 20);
OFFSET_ASSERT(BG_MASK, rot, 24);
OFFSET_ASSERT(BG_MASK, stRot, 28);
OFFSET_ASSERT(BG_MASK, edRot, 32);
OFFSET_ASSERT(BG_MASK, scl, 36);
OFFSET_ASSERT(BG_MASK, stScl, 40);
OFFSET_ASSERT(BG_MASK, edScl, 44);

/// Size 0x64.
struct CHANGE
{
    s32 cnt; ///< 0x0
    BG_MASK BG_MASK_[2]; ///< 0x4
};
SIZE_ASSERT(CHANGE, 100);
OFFSET_ASSERT(CHANGE, cnt, 0);
OFFSET_ASSERT(CHANGE, BG_MASK_, 4);

/// Size 0x10.
typedef struct cmpBGBlendEntry_tag
{
    f32 lowFrom; ///< 0x0
    f32 highFrom; ///< 0x4
    f32 lowTo; ///< 0x8
    f32 highTo; ///< 0xC
} cmpBGBlendEntry;
SIZE_ASSERT(cmpBGBlendEntry, 16);
OFFSET_ASSERT(cmpBGBlendEntry, lowFrom, 0);
OFFSET_ASSERT(cmpBGBlendEntry, highFrom, 4);
OFFSET_ASSERT(cmpBGBlendEntry, lowTo, 8);
OFFSET_ASSERT(cmpBGBlendEntry, highTo, 12);

/// Size 0x8.
typedef struct cmpBGCharaTexOffset_tag
{
    union
    {
        struct
        {
            f32 x; ///< 0x0
            f32 y; ///< 0x4
        };
        f32 v[2];
    };
} cmpBGCharaTexOffset;
SIZE_ASSERT(cmpBGCharaTexOffset, 8);
OFFSET_ASSERT(cmpBGCharaTexOffset, x, 0);
OFFSET_ASSERT(cmpBGCharaTexOffset, y, 4);

/// Size 0x3930.
typedef struct cmpBGCharaWork_tag
{
    u8 unk0[8]; ///< 0x0
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 alpha; ///< 0x10
    u8 unk14[16]; ///< 0x14
    s32 color; ///< 0x24
    u8 unk28[14592]; ///< 0x28
    f32 velX; ///< 0x3928
    f32 velY; ///< 0x392C
} cmpBGCharaWork;
SIZE_ASSERT(cmpBGCharaWork, 14640);
OFFSET_ASSERT(cmpBGCharaWork, unk0, 0);
OFFSET_ASSERT(cmpBGCharaWork, posX, 8);
OFFSET_ASSERT(cmpBGCharaWork, posY, 12);
OFFSET_ASSERT(cmpBGCharaWork, alpha, 16);
OFFSET_ASSERT(cmpBGCharaWork, unk14, 20);
OFFSET_ASSERT(cmpBGCharaWork, color, 36);
OFFSET_ASSERT(cmpBGCharaWork, unk28, 40);
OFFSET_ASSERT(cmpBGCharaWork, velX, 14632);
OFFSET_ASSERT(cmpBGCharaWork, velY, 14636);

/// Size 0x28.
typedef struct cmpBGChara_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 texIdx; ///< 0x4
    s16 mode; ///< 0x6
    u8 unk8[8]; ///< 0x8
    gfdTexture *pTexA; ///< 0x10
    gfdTexture *pTexB; ///< 0x18
    s64 pTex; ///< 0x20
} cmpBGChara;
SIZE_ASSERT(cmpBGChara, 40);
OFFSET_ASSERT(cmpBGChara, flags, 0);
OFFSET_ASSERT(cmpBGChara, unk2, 2);
OFFSET_ASSERT(cmpBGChara, texIdx, 4);
OFFSET_ASSERT(cmpBGChara, mode, 6);
OFFSET_ASSERT(cmpBGChara, unk8, 8);
OFFSET_ASSERT(cmpBGChara, pTexA, 16);
OFFSET_ASSERT(cmpBGChara, pTexB, 24);
OFFSET_ASSERT(cmpBGChara, pTex, 32);

/// Size 0x3A20.
typedef struct cmpBGDrawWork_tag
{
    u8 unk0[14640]; ///< 0x0
    cmpMiscParamBlock paramBlock; ///< 0x3930
    u8 unk3a00[24]; ///< 0x3A00
    s64 pTexture; ///< 0x3A18
} cmpBGDrawWork;
SIZE_ASSERT(cmpBGDrawWork, 14880);
OFFSET_ASSERT(cmpBGDrawWork, unk0, 0);
OFFSET_ASSERT(cmpBGDrawWork, paramBlock, 14640);
OFFSET_ASSERT(cmpBGDrawWork, unk3a00, 14848);
OFFSET_ASSERT(cmpBGDrawWork, pTexture, 14872);

/// Size 0x50.
typedef struct cmpBGEffect_tag
{
    u8 state; ///< 0x0
    u8 unk1[7]; ///< 0x1
    void *pMesh; ///< 0x8
    void *pNode; ///< 0x10
    u8 unk18[8]; ///< 0x18
    _VmathVector3 pos; ///< 0x20
    _VmathVector3 scale; ///< 0x30
    f32 rot; ///< 0x40
    u8 unk44[12]; ///< 0x44
} cmpBGEffect_t;
SIZE_ASSERT(cmpBGEffect_t, 80);
OFFSET_ASSERT(cmpBGEffect_t, state, 0);
OFFSET_ASSERT(cmpBGEffect_t, unk1, 1);
OFFSET_ASSERT(cmpBGEffect_t, pMesh, 8);
OFFSET_ASSERT(cmpBGEffect_t, pNode, 16);
OFFSET_ASSERT(cmpBGEffect_t, unk18, 24);
OFFSET_ASSERT(cmpBGEffect_t, pos, 32);
OFFSET_ASSERT(cmpBGEffect_t, scale, 48);
OFFSET_ASSERT(cmpBGEffect_t, rot, 64);
OFFSET_ASSERT(cmpBGEffect_t, unk44, 68);

/// Size 0x3A50.
typedef struct cmpBGHeroTexWork_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[14918]; ///< 0x2
    s64 pChara; ///< 0x3A48
} cmpBGHeroTexWork;
SIZE_ASSERT(cmpBGHeroTexWork, 14928);
OFFSET_ASSERT(cmpBGHeroTexWork, unk0, 0);
OFFSET_ASSERT(cmpBGHeroTexWork, flags, 1);
OFFSET_ASSERT(cmpBGHeroTexWork, unk2, 2);
OFFSET_ASSERT(cmpBGHeroTexWork, pChara, 14920);

/// Size 0x80.
typedef struct cmpBGLayoutEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s64 unk38; ///< 0x38
    s64 unk40; ///< 0x40
    s64 unk48; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
} cmpBGLayoutEntry;
SIZE_ASSERT(cmpBGLayoutEntry, 128);
OFFSET_ASSERT(cmpBGLayoutEntry, unk0, 0);
OFFSET_ASSERT(cmpBGLayoutEntry, unk8, 8);
OFFSET_ASSERT(cmpBGLayoutEntry, unk10, 16);
OFFSET_ASSERT(cmpBGLayoutEntry, unk18, 24);
OFFSET_ASSERT(cmpBGLayoutEntry, unk20, 32);
OFFSET_ASSERT(cmpBGLayoutEntry, unk28, 40);
OFFSET_ASSERT(cmpBGLayoutEntry, unk30, 48);
OFFSET_ASSERT(cmpBGLayoutEntry, unk38, 56);
OFFSET_ASSERT(cmpBGLayoutEntry, unk40, 64);
OFFSET_ASSERT(cmpBGLayoutEntry, unk48, 72);
OFFSET_ASSERT(cmpBGLayoutEntry, unk50, 80);
OFFSET_ASSERT(cmpBGLayoutEntry, unk58, 88);
OFFSET_ASSERT(cmpBGLayoutEntry, unk60, 96);
OFFSET_ASSERT(cmpBGLayoutEntry, unk68, 104);
OFFSET_ASSERT(cmpBGLayoutEntry, unk70, 112);
OFFSET_ASSERT(cmpBGLayoutEntry, unk78, 120);

/// Size 0x10.
typedef struct cmpBGLineKeyCos_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 timer; ///< 0x4
    f32 amp; ///< 0x8
    f32 offset; ///< 0xC
} cmpBGLineKeyCos;
SIZE_ASSERT(cmpBGLineKeyCos, 16);
OFFSET_ASSERT(cmpBGLineKeyCos, flags, 0);
OFFSET_ASSERT(cmpBGLineKeyCos, unk2, 2);
OFFSET_ASSERT(cmpBGLineKeyCos, timer, 4);
OFFSET_ASSERT(cmpBGLineKeyCos, amp, 8);
OFFSET_ASSERT(cmpBGLineKeyCos, offset, 12);

/// Size 0x10.
typedef struct cmpBGLineKeySin_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    f32 phase; ///< 0x4
    f32 amp; ///< 0x8
    f32 offset; ///< 0xC
} cmpBGLineKeySin;
SIZE_ASSERT(cmpBGLineKeySin, 16);
OFFSET_ASSERT(cmpBGLineKeySin, flags, 0);
OFFSET_ASSERT(cmpBGLineKeySin, unk2, 2);
OFFSET_ASSERT(cmpBGLineKeySin, phase, 4);
OFFSET_ASSERT(cmpBGLineKeySin, amp, 8);
OFFSET_ASSERT(cmpBGLineKeySin, offset, 12);

/// Size 0x2240.
typedef struct cmpBGLineState_tag
{
    f32 drawBits; ///< 0x0
    s32 frame; ///< 0x4
    s32 cnt; ///< 0x8
    f32 valX; ///< 0xC
    f32 valY; ///< 0x10
    s32 moveMode; ///< 0x14
    s32 prevMoveMode; ///< 0x18
    s32 alpha; ///< 0x1C
    f32 posX; ///< 0x20
    f32 posY; ///< 0x24
    f32 velX; ///< 0x28
    f32 velY; ///< 0x2C
    f32 accX; ///< 0x30
    f32 accY; ///< 0x34
    f32 tanX; ///< 0x38
    f32 tanY; ///< 0x3C
    f32 scaleX; ///< 0x40
    f32 scaleY; ///< 0x44
    f32 lastScaleX; ///< 0x48
    f32 lastScaleY; ///< 0x4C
    f32 colorR; ///< 0x50
    f32 colorG; ///< 0x54
    f32 colorB; ///< 0x58
    f32 shadowR; ///< 0x5C
    f32 shadowG; ///< 0x60
    f32 shadowB; ///< 0x64
    u8 unk68[16]; ///< 0x68
    u8 lineBufA[960]; ///< 0x78
    u8 lineBufB[960]; ///< 0x438
    u8 unk7f8[960]; ///< 0x7F8
    u8 lineBufC[960]; ///< 0xBB8
    u8 lineBufD[960]; ///< 0xF78
    u8 unk1338[960]; ///< 0x1338
    u8 lineBufE[960]; ///< 0x16F8
    u8 lineBufF[960]; ///< 0x1AB8
    u8 unk1e78[960]; ///< 0x1E78
    s32 flags; ///< 0x2238
    s32 prevFlags; ///< 0x223C
} cmpBGLineState;
SIZE_ASSERT(cmpBGLineState, 8768);
OFFSET_ASSERT(cmpBGLineState, drawBits, 0);
OFFSET_ASSERT(cmpBGLineState, frame, 4);
OFFSET_ASSERT(cmpBGLineState, cnt, 8);
OFFSET_ASSERT(cmpBGLineState, valX, 12);
OFFSET_ASSERT(cmpBGLineState, valY, 16);
OFFSET_ASSERT(cmpBGLineState, moveMode, 20);
OFFSET_ASSERT(cmpBGLineState, prevMoveMode, 24);
OFFSET_ASSERT(cmpBGLineState, alpha, 28);
OFFSET_ASSERT(cmpBGLineState, posX, 32);
OFFSET_ASSERT(cmpBGLineState, posY, 36);
OFFSET_ASSERT(cmpBGLineState, velX, 40);
OFFSET_ASSERT(cmpBGLineState, velY, 44);
OFFSET_ASSERT(cmpBGLineState, accX, 48);
OFFSET_ASSERT(cmpBGLineState, accY, 52);
OFFSET_ASSERT(cmpBGLineState, tanX, 56);
OFFSET_ASSERT(cmpBGLineState, tanY, 60);
OFFSET_ASSERT(cmpBGLineState, scaleX, 64);
OFFSET_ASSERT(cmpBGLineState, scaleY, 68);
OFFSET_ASSERT(cmpBGLineState, lastScaleX, 72);
OFFSET_ASSERT(cmpBGLineState, lastScaleY, 76);
OFFSET_ASSERT(cmpBGLineState, colorR, 80);
OFFSET_ASSERT(cmpBGLineState, colorG, 84);
OFFSET_ASSERT(cmpBGLineState, colorB, 88);
OFFSET_ASSERT(cmpBGLineState, shadowR, 92);
OFFSET_ASSERT(cmpBGLineState, shadowG, 96);
OFFSET_ASSERT(cmpBGLineState, shadowB, 100);
OFFSET_ASSERT(cmpBGLineState, unk68, 104);
OFFSET_ASSERT(cmpBGLineState, lineBufA, 120);
OFFSET_ASSERT(cmpBGLineState, lineBufB, 1080);
OFFSET_ASSERT(cmpBGLineState, unk7f8, 2040);
OFFSET_ASSERT(cmpBGLineState, lineBufC, 3000);
OFFSET_ASSERT(cmpBGLineState, lineBufD, 3960);
OFFSET_ASSERT(cmpBGLineState, unk1338, 4920);
OFFSET_ASSERT(cmpBGLineState, lineBufE, 5880);
OFFSET_ASSERT(cmpBGLineState, lineBufF, 6840);
OFFSET_ASSERT(cmpBGLineState, unk1e78, 7800);
OFFSET_ASSERT(cmpBGLineState, flags, 8760);
OFFSET_ASSERT(cmpBGLineState, prevFlags, 8764);

/// Size 0x2248.
typedef struct cmpBGLineWork_tag
{
    s32 active; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pLine; ///< 0x8
    s32 count; ///< 0x10
    s32 alpha; ///< 0x14
    s32 colorR; ///< 0x18
    s32 colorG; ///< 0x1C
    s32 ptAx; ///< 0x20
    s32 ptAy; ///< 0x24
    s32 ptBx; ///< 0x28
    s32 ptBy; ///< 0x2C
    s32 ptCx; ///< 0x30
    s32 ptCy; ///< 0x34
    s32 ptDx; ///< 0x38
    s32 ptDy; ///< 0x3C
    s32 edgeA; ///< 0x40
    s32 edgeB; ///< 0x44
    s32 edgeC; ///< 0x48
    s32 edgeD; ///< 0x4C
    s32 dirA; ///< 0x50
    s32 dirB; ///< 0x54
    s32 dirC; ///< 0x58
    s32 stepA; ///< 0x5C
    s32 stepB; ///< 0x60
    s32 stepC; ///< 0x64
    u8 unk68[16]; ///< 0x68
    u8 lineSrc0[960]; ///< 0x78
    u8 lineDst0A[960]; ///< 0x438
    u8 lineDst0B[960]; ///< 0x7F8
    u8 lineSrc1[960]; ///< 0xBB8
    u8 lineDst1A[960]; ///< 0xF78
    u8 lineDst1B[960]; ///< 0x1338
    u8 lineSrc2[960]; ///< 0x16F8
    u8 lineDst2A[960]; ///< 0x1AB8
    u8 lineDst2B[960]; ///< 0x1E78
    s32 length; ///< 0x2238
    s32 lengthMin; ///< 0x223C
    s32 lengthMax; ///< 0x2240
    u8 pad_2244[4]; ///< 0x2244
} cmpBGLineWork;
SIZE_ASSERT(cmpBGLineWork, 8776);
OFFSET_ASSERT(cmpBGLineWork, active, 0);
OFFSET_ASSERT(cmpBGLineWork, unk4, 4);
OFFSET_ASSERT(cmpBGLineWork, pLine, 8);
OFFSET_ASSERT(cmpBGLineWork, count, 16);
OFFSET_ASSERT(cmpBGLineWork, alpha, 20);
OFFSET_ASSERT(cmpBGLineWork, colorR, 24);
OFFSET_ASSERT(cmpBGLineWork, colorG, 28);
OFFSET_ASSERT(cmpBGLineWork, ptAx, 32);
OFFSET_ASSERT(cmpBGLineWork, ptAy, 36);
OFFSET_ASSERT(cmpBGLineWork, ptBx, 40);
OFFSET_ASSERT(cmpBGLineWork, ptBy, 44);
OFFSET_ASSERT(cmpBGLineWork, ptCx, 48);
OFFSET_ASSERT(cmpBGLineWork, ptCy, 52);
OFFSET_ASSERT(cmpBGLineWork, ptDx, 56);
OFFSET_ASSERT(cmpBGLineWork, ptDy, 60);
OFFSET_ASSERT(cmpBGLineWork, edgeA, 64);
OFFSET_ASSERT(cmpBGLineWork, edgeB, 68);
OFFSET_ASSERT(cmpBGLineWork, edgeC, 72);
OFFSET_ASSERT(cmpBGLineWork, edgeD, 76);
OFFSET_ASSERT(cmpBGLineWork, dirA, 80);
OFFSET_ASSERT(cmpBGLineWork, dirB, 84);
OFFSET_ASSERT(cmpBGLineWork, dirC, 88);
OFFSET_ASSERT(cmpBGLineWork, stepA, 92);
OFFSET_ASSERT(cmpBGLineWork, stepB, 96);
OFFSET_ASSERT(cmpBGLineWork, stepC, 100);
OFFSET_ASSERT(cmpBGLineWork, unk68, 104);
OFFSET_ASSERT(cmpBGLineWork, lineSrc0, 120);
OFFSET_ASSERT(cmpBGLineWork, lineDst0A, 1080);
OFFSET_ASSERT(cmpBGLineWork, lineDst0B, 2040);
OFFSET_ASSERT(cmpBGLineWork, lineSrc1, 3000);
OFFSET_ASSERT(cmpBGLineWork, lineDst1A, 3960);
OFFSET_ASSERT(cmpBGLineWork, lineDst1B, 4920);
OFFSET_ASSERT(cmpBGLineWork, lineSrc2, 5880);
OFFSET_ASSERT(cmpBGLineWork, lineDst2A, 6840);
OFFSET_ASSERT(cmpBGLineWork, lineDst2B, 7800);
OFFSET_ASSERT(cmpBGLineWork, length, 8760);
OFFSET_ASSERT(cmpBGLineWork, lengthMin, 8764);
OFFSET_ASSERT(cmpBGLineWork, lengthMax, 8768);

/// Size 0x10.
typedef struct cmpBGModelPos_tag
{
    s32 modelId; ///< 0x0
    s32 posX; ///< 0x4
    s32 posY; ///< 0x8
    u8 unkc[4]; ///< 0xC
} cmpBGModelPos;
SIZE_ASSERT(cmpBGModelPos, 16);
OFFSET_ASSERT(cmpBGModelPos, modelId, 0);
OFFSET_ASSERT(cmpBGModelPos, posX, 4);
OFFSET_ASSERT(cmpBGModelPos, posY, 8);
OFFSET_ASSERT(cmpBGModelPos, unkc, 12);

/// Size 0x58.
typedef struct cmpBGNumberColumn_tag
{
    u8 unk0[2]; ///< 0x0
    u8 state; ///< 0x2
    u8 unk3[5]; ///< 0x3
    cmpBGNumberNodeChain *pChain; ///< 0x8
    s64 pTail; ///< 0x10
    s32 count; ///< 0x18
    s32 stepX; ///< 0x1C
    s32 stepY; ///< 0x20
    s32 stepZ; ///< 0x24
    f32 posXA; ///< 0x28
    f32 posYA; ///< 0x2C
    f32 posXB; ///< 0x30
    f32 posYB; ///< 0x34
    f32 posXC; ///< 0x38
    f32 posYC; ///< 0x3C
    f32 scaleA; ///< 0x40
    f32 scaleB; ///< 0x44
    f32 scaleC; ///< 0x48
    f32 rotA; ///< 0x4C
    f32 rotB; ///< 0x50
    f32 rotC; ///< 0x54
} cmpBGNumberColumn;
SIZE_ASSERT(cmpBGNumberColumn, 88);
OFFSET_ASSERT(cmpBGNumberColumn, unk0, 0);
OFFSET_ASSERT(cmpBGNumberColumn, state, 2);
OFFSET_ASSERT(cmpBGNumberColumn, unk3, 3);
OFFSET_ASSERT(cmpBGNumberColumn, pChain, 8);
OFFSET_ASSERT(cmpBGNumberColumn, pTail, 16);
OFFSET_ASSERT(cmpBGNumberColumn, count, 24);
OFFSET_ASSERT(cmpBGNumberColumn, stepX, 28);
OFFSET_ASSERT(cmpBGNumberColumn, stepY, 32);
OFFSET_ASSERT(cmpBGNumberColumn, stepZ, 36);
OFFSET_ASSERT(cmpBGNumberColumn, posXA, 40);
OFFSET_ASSERT(cmpBGNumberColumn, posYA, 44);
OFFSET_ASSERT(cmpBGNumberColumn, posXB, 48);
OFFSET_ASSERT(cmpBGNumberColumn, posYB, 52);
OFFSET_ASSERT(cmpBGNumberColumn, posXC, 56);
OFFSET_ASSERT(cmpBGNumberColumn, posYC, 60);
OFFSET_ASSERT(cmpBGNumberColumn, scaleA, 64);
OFFSET_ASSERT(cmpBGNumberColumn, scaleB, 68);
OFFSET_ASSERT(cmpBGNumberColumn, scaleC, 72);
OFFSET_ASSERT(cmpBGNumberColumn, rotA, 76);
OFFSET_ASSERT(cmpBGNumberColumn, rotB, 80);
OFFSET_ASSERT(cmpBGNumberColumn, rotC, 84);

/// Size 0x8.
typedef struct cmpBGNumberFlags_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
} cmpBGNumberFlags;
SIZE_ASSERT(cmpBGNumberFlags, 8);
OFFSET_ASSERT(cmpBGNumberFlags, flags, 0);
OFFSET_ASSERT(cmpBGNumberFlags, unk1, 1);

/// Size 0x38.
typedef struct cmpBGNumberNodeChain_tag
{
    u8 unk0[48]; ///< 0x0
    s64 pNext; ///< 0x30
} cmpBGNumberNodeChain;
SIZE_ASSERT(cmpBGNumberNodeChain, 56);
OFFSET_ASSERT(cmpBGNumberNodeChain, unk0, 0);
OFFSET_ASSERT(cmpBGNumberNodeChain, pNext, 48);

/// Size 0x20.
typedef struct cmpBGNumberTable_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} cmpBGNumberTable;
SIZE_ASSERT(cmpBGNumberTable, 32);
OFFSET_ASSERT(cmpBGNumberTable, unk0, 0);
OFFSET_ASSERT(cmpBGNumberTable, unk8, 8);
OFFSET_ASSERT(cmpBGNumberTable, unk10, 16);
OFFSET_ASSERT(cmpBGNumberTable, unk18, 24);

/// Size 0x8.
typedef struct cmpBGPoint_tag
{
    f32 x; ///< 0x0
    u8 y[4]; ///< 0x4
} cmpBGPoint;
SIZE_ASSERT(cmpBGPoint, 8);
OFFSET_ASSERT(cmpBGPoint, x, 0);
OFFSET_ASSERT(cmpBGPoint, y, 4);

/// Size 0xA8.
typedef struct cmpBGStarState_tag
{
    s32 mode; ///< 0x0
    u8 unk4[8]; ///< 0x4
    u8 pad_c[4]; ///< 0xC
    s64 flags; ///< 0x10
    s32 startX; ///< 0x18
    f32 startY; ///< 0x1C
    f32 midX; ///< 0x20
    f32 midY; ///< 0x24
    f32 endX; ///< 0x28
    f32 endY; ///< 0x2C
    f32 sizeX; ///< 0x30
    s32 sizeY; ///< 0x34
    s32 sizeZ; ///< 0x38
    s32 unk38; ///< 0x3C
    s32 innerX; ///< 0x40
    f32 innerY; ///< 0x44
    f32 outerX; ///< 0x48
    f32 outerY; ///< 0x4C
    f32 tailX; ///< 0x50
    f32 tailY; ///< 0x54
    f32 glowR; ///< 0x58
    f32 glowG; ///< 0x5C
    f32 glowB; ///< 0x60
    f32 tiltX; ///< 0x64
    f32 tiltY; ///< 0x68
    f32 tiltZ; ///< 0x6C
    f32 trailX; ///< 0x70
    f32 trailY; ///< 0x74
    f32 rootX; ///< 0x78
    f32 rootY; ///< 0x7C
    f32 tipX; ///< 0x80
    f32 tipY; ///< 0x84
    f32 spanX; ///< 0x88
    f32 spanY; ///< 0x8C
    f32 spanZ; ///< 0x90
    f32 offX; ///< 0x94
    f32 offY; ///< 0x98
    f32 offZ; ///< 0x9C
    f32 unk9c; ///< 0xA0
    u8 pad_a4[4]; ///< 0xA4
} cmpBGStarState;
SIZE_ASSERT(cmpBGStarState, 168);
OFFSET_ASSERT(cmpBGStarState, mode, 0);
OFFSET_ASSERT(cmpBGStarState, unk4, 4);
OFFSET_ASSERT(cmpBGStarState, flags, 16);
OFFSET_ASSERT(cmpBGStarState, startX, 24);
OFFSET_ASSERT(cmpBGStarState, startY, 28);
OFFSET_ASSERT(cmpBGStarState, midX, 32);
OFFSET_ASSERT(cmpBGStarState, midY, 36);
OFFSET_ASSERT(cmpBGStarState, endX, 40);
OFFSET_ASSERT(cmpBGStarState, endY, 44);
OFFSET_ASSERT(cmpBGStarState, sizeX, 48);
OFFSET_ASSERT(cmpBGStarState, sizeY, 52);
OFFSET_ASSERT(cmpBGStarState, sizeZ, 56);
OFFSET_ASSERT(cmpBGStarState, unk38, 60);
OFFSET_ASSERT(cmpBGStarState, innerX, 64);
OFFSET_ASSERT(cmpBGStarState, innerY, 68);
OFFSET_ASSERT(cmpBGStarState, outerX, 72);
OFFSET_ASSERT(cmpBGStarState, outerY, 76);
OFFSET_ASSERT(cmpBGStarState, tailX, 80);
OFFSET_ASSERT(cmpBGStarState, tailY, 84);
OFFSET_ASSERT(cmpBGStarState, glowR, 88);
OFFSET_ASSERT(cmpBGStarState, glowG, 92);
OFFSET_ASSERT(cmpBGStarState, glowB, 96);
OFFSET_ASSERT(cmpBGStarState, tiltX, 100);
OFFSET_ASSERT(cmpBGStarState, tiltY, 104);
OFFSET_ASSERT(cmpBGStarState, tiltZ, 108);
OFFSET_ASSERT(cmpBGStarState, trailX, 112);
OFFSET_ASSERT(cmpBGStarState, trailY, 116);
OFFSET_ASSERT(cmpBGStarState, rootX, 120);
OFFSET_ASSERT(cmpBGStarState, rootY, 124);
OFFSET_ASSERT(cmpBGStarState, tipX, 128);
OFFSET_ASSERT(cmpBGStarState, tipY, 132);
OFFSET_ASSERT(cmpBGStarState, spanX, 136);
OFFSET_ASSERT(cmpBGStarState, spanY, 140);
OFFSET_ASSERT(cmpBGStarState, spanZ, 144);
OFFSET_ASSERT(cmpBGStarState, offX, 148);
OFFSET_ASSERT(cmpBGStarState, offY, 152);
OFFSET_ASSERT(cmpBGStarState, offZ, 156);
OFFSET_ASSERT(cmpBGStarState, unk9c, 160);

/// Size 0x3A18.
typedef struct cmpBGTextureState_tag
{
    u8 flags; ///< 0x0
    u8 unk1[14631]; ///< 0x1
    f32 posX; ///< 0x3928
    f32 posY; ///< 0x392C
    u8 unk3930[216]; ///< 0x3930
    s64 pChapTex; ///< 0x3A08
    s64 pChapTexSub; ///< 0x3A10
} cmpBGTextureState;
SIZE_ASSERT(cmpBGTextureState, 14872);
OFFSET_ASSERT(cmpBGTextureState, flags, 0);
OFFSET_ASSERT(cmpBGTextureState, unk1, 1);
OFFSET_ASSERT(cmpBGTextureState, posX, 14632);
OFFSET_ASSERT(cmpBGTextureState, posY, 14636);
OFFSET_ASSERT(cmpBGTextureState, unk3930, 14640);
OFFSET_ASSERT(cmpBGTextureState, pChapTex, 14856);
OFFSET_ASSERT(cmpBGTextureState, pChapTexSub, 14864);

/// Size 0x10.
typedef struct cmpBGTextureWork_tag
{
    u8 unk0[12]; ///< 0x0
    s32 alpha; ///< 0xC
} cmpBGTextureWork;
SIZE_ASSERT(cmpBGTextureWork, 16);
OFFSET_ASSERT(cmpBGTextureWork, unk0, 0);
OFFSET_ASSERT(cmpBGTextureWork, alpha, 12);

/// Size 0x30.
typedef struct cmpBGUpperWork_tag
{
    u8 unk0[1]; ///< 0x0
    u8 visFlags; ///< 0x1
    u8 unk2[22]; ///< 0x2
    s64 pModelHandle; ///< 0x18
    u8 unk20[8]; ///< 0x20
    s32 color; ///< 0x28
    u8 pad_2c[4]; ///< 0x2C
} cmpBGUpperWork;
SIZE_ASSERT(cmpBGUpperWork, 48);
OFFSET_ASSERT(cmpBGUpperWork, unk0, 0);
OFFSET_ASSERT(cmpBGUpperWork, visFlags, 1);
OFFSET_ASSERT(cmpBGUpperWork, unk2, 2);
OFFSET_ASSERT(cmpBGUpperWork, pModelHandle, 24);
OFFSET_ASSERT(cmpBGUpperWork, unk20, 32);
OFFSET_ASSERT(cmpBGUpperWork, color, 40);

/// Size 0x3AD0.
typedef struct cmpBGWorkData_tag
{
    s32 flags; ///< 0x0
    u8 unk4[16]; ///< 0x4
    s16 count; ///< 0x14
    u8 unk16[22]; ///< 0x16
    u8 pad_2c[4]; ///< 0x2C
    s64 lineState; ///< 0x30
    s32 startVal; ///< 0x38
    s32 endVal; ///< 0x3C
    s32 stepVal; ///< 0x40
    s32 phase; ///< 0x44
    s32 lineSlot; ///< 0x48
    u8 unk48[4312]; ///< 0x4C
    u8 pad_1124[4]; ///< 0x1124
    s64 lineKeys; ///< 0x1128
    s16 unk1128; ///< 0x1130
    s16 unk112a; ///< 0x1132
    u8 unk112c[632]; ///< 0x1134
    cmpBGLineKeySin lineKeySin; ///< 0x13AC
    u8 unk13bc[792]; ///< 0x13BC
    s32 lineCount; ///< 0x16D4
    s32 lineFrom; ///< 0x16D8
    s32 lineTo; ///< 0x16DC
    s32 lineIdx; ///< 0x16E0
    s32 lineWork; ///< 0x16E4
    s32 unk16e0; ///< 0x16E8
    u8 unk16e4[9172]; ///< 0x16EC
    s64 pLineInfo; ///< 0x3AC0
    s64 unk3ac0; ///< 0x3AC8
} cmpBGWorkData;
SIZE_ASSERT(cmpBGWorkData, 15056);
OFFSET_ASSERT(cmpBGWorkData, flags, 0);
OFFSET_ASSERT(cmpBGWorkData, unk4, 4);
OFFSET_ASSERT(cmpBGWorkData, count, 20);
OFFSET_ASSERT(cmpBGWorkData, unk16, 22);
OFFSET_ASSERT(cmpBGWorkData, lineState, 48);
OFFSET_ASSERT(cmpBGWorkData, startVal, 56);
OFFSET_ASSERT(cmpBGWorkData, endVal, 60);
OFFSET_ASSERT(cmpBGWorkData, stepVal, 64);
OFFSET_ASSERT(cmpBGWorkData, phase, 68);
OFFSET_ASSERT(cmpBGWorkData, lineSlot, 72);
OFFSET_ASSERT(cmpBGWorkData, unk48, 76);
OFFSET_ASSERT(cmpBGWorkData, lineKeys, 4392);
OFFSET_ASSERT(cmpBGWorkData, unk1128, 4400);
OFFSET_ASSERT(cmpBGWorkData, unk112a, 4402);
OFFSET_ASSERT(cmpBGWorkData, unk112c, 4404);
OFFSET_ASSERT(cmpBGWorkData, lineKeySin, 5036);
OFFSET_ASSERT(cmpBGWorkData, unk13bc, 5052);
OFFSET_ASSERT(cmpBGWorkData, lineCount, 5844);
OFFSET_ASSERT(cmpBGWorkData, lineFrom, 5848);
OFFSET_ASSERT(cmpBGWorkData, lineTo, 5852);
OFFSET_ASSERT(cmpBGWorkData, lineIdx, 5856);
OFFSET_ASSERT(cmpBGWorkData, lineWork, 5860);
OFFSET_ASSERT(cmpBGWorkData, unk16e0, 5864);
OFFSET_ASSERT(cmpBGWorkData, unk16e4, 5868);
OFFSET_ASSERT(cmpBGWorkData, pLineInfo, 15040);
OFFSET_ASSERT(cmpBGWorkData, unk3ac0, 15048);

/// Size 0x3A20.
typedef struct cmpBGWork_tag
{
    s32 flags; ///< 0x0
    u8 unk4[20]; ///< 0x4
    gfdTask *pTask; ///< 0x18
    u8 unk20[12]; ///< 0x20
    cmpBGTextureWork textureWork; ///< 0x2C
    u8 unk3c[10]; ///< 0x3C
    s16 state; ///< 0x46
    u8 unk48[4320]; ///< 0x48
    s16 counter; ///< 0x1128
    s16 subCounter; ///< 0x112A
    cmpBGLineKeyCos lineKeyCosA; ///< 0x112C
    u8 unk113c[624]; ///< 0x113C
    cmpBGLineKeyCos lineKeyCosB; ///< 0x13AC
    u8 unk13bc[624]; ///< 0x13BC
    u8 active; ///< 0x162C
    u8 unk162d[23]; ///< 0x162D
    f32 scrollX; ///< 0x1644
    f32 scrollY; ///< 0x1648
    u8 unk164c[16]; ///< 0x164C
    f32 angle; ///< 0x165C
    u8 unk1660[8]; ///< 0x1660
    f32 time; ///< 0x1668
    f32 anchorX; ///< 0x166C
    f32 anchorY; ///< 0x1670
    u8 unk1674[16]; ///< 0x1674
    f32 spin; ///< 0x1684
    u8 unk1688[8]; ///< 0x1688
    f32 speed; ///< 0x1690
    u8 unk1694[8]; ///< 0x1694
    f32 cornerX; ///< 0x169C
    f32 cornerY; ///< 0x16A0
    u8 unk16a4[16]; ///< 0x16A4
    f32 wobble; ///< 0x16B4
    u8 unk16b8[8]; ///< 0x16B8
    f32 accel; ///< 0x16C0
    u8 unk16c4[20]; ///< 0x16C4
    s32 timeVal; ///< 0x16D8
    u8 unk16dc[8780]; ///< 0x16DC
    f32 posX; ///< 0x3928
    f32 posY; ///< 0x392C
    f32 effectParts[52]; ///< 0x3930
    s32 saved; ///< 0x3A00
    u8 unk3a04[20]; ///< 0x3A04
    gfdTexture *pTexture; ///< 0x3A18
} cmpBGWork_t;
SIZE_ASSERT(cmpBGWork_t, 14880);
OFFSET_ASSERT(cmpBGWork_t, flags, 0);
OFFSET_ASSERT(cmpBGWork_t, unk4, 4);
OFFSET_ASSERT(cmpBGWork_t, pTask, 24);
OFFSET_ASSERT(cmpBGWork_t, unk20, 32);
OFFSET_ASSERT(cmpBGWork_t, textureWork, 44);
OFFSET_ASSERT(cmpBGWork_t, unk3c, 60);
OFFSET_ASSERT(cmpBGWork_t, state, 70);
OFFSET_ASSERT(cmpBGWork_t, unk48, 72);
OFFSET_ASSERT(cmpBGWork_t, counter, 4392);
OFFSET_ASSERT(cmpBGWork_t, subCounter, 4394);
OFFSET_ASSERT(cmpBGWork_t, lineKeyCosA, 4396);
OFFSET_ASSERT(cmpBGWork_t, unk113c, 4412);
OFFSET_ASSERT(cmpBGWork_t, lineKeyCosB, 5036);
OFFSET_ASSERT(cmpBGWork_t, unk13bc, 5052);
OFFSET_ASSERT(cmpBGWork_t, active, 5676);
OFFSET_ASSERT(cmpBGWork_t, unk162d, 5677);
OFFSET_ASSERT(cmpBGWork_t, scrollX, 5700);
OFFSET_ASSERT(cmpBGWork_t, scrollY, 5704);
OFFSET_ASSERT(cmpBGWork_t, unk164c, 5708);
OFFSET_ASSERT(cmpBGWork_t, angle, 5724);
OFFSET_ASSERT(cmpBGWork_t, unk1660, 5728);
OFFSET_ASSERT(cmpBGWork_t, time, 5736);
OFFSET_ASSERT(cmpBGWork_t, anchorX, 5740);
OFFSET_ASSERT(cmpBGWork_t, anchorY, 5744);
OFFSET_ASSERT(cmpBGWork_t, unk1674, 5748);
OFFSET_ASSERT(cmpBGWork_t, spin, 5764);
OFFSET_ASSERT(cmpBGWork_t, unk1688, 5768);
OFFSET_ASSERT(cmpBGWork_t, speed, 5776);
OFFSET_ASSERT(cmpBGWork_t, unk1694, 5780);
OFFSET_ASSERT(cmpBGWork_t, cornerX, 5788);
OFFSET_ASSERT(cmpBGWork_t, cornerY, 5792);
OFFSET_ASSERT(cmpBGWork_t, unk16a4, 5796);
OFFSET_ASSERT(cmpBGWork_t, wobble, 5812);
OFFSET_ASSERT(cmpBGWork_t, unk16b8, 5816);
OFFSET_ASSERT(cmpBGWork_t, accel, 5824);
OFFSET_ASSERT(cmpBGWork_t, unk16c4, 5828);
OFFSET_ASSERT(cmpBGWork_t, timeVal, 5848);
OFFSET_ASSERT(cmpBGWork_t, unk16dc, 5852);
OFFSET_ASSERT(cmpBGWork_t, posX, 14632);
OFFSET_ASSERT(cmpBGWork_t, posY, 14636);
OFFSET_ASSERT(cmpBGWork_t, effectParts, 14640);
OFFSET_ASSERT(cmpBGWork_t, saved, 14848);
OFFSET_ASSERT(cmpBGWork_t, unk3a04, 14852);
OFFSET_ASSERT(cmpBGWork_t, pTexture, 14872);

/// Size 0xA0.
typedef struct cmpBgNumber_tag
{
    s32 flag; ///< 0x0
    s32 drawNumber; ///< 0x4
    s32 prevNumber; ///< 0x8
    s32 cnt; ///< 0xC
    s32 wait; ///< 0x10
    s32 max; ///< 0x14
    f32 x; ///< 0x18
    f32 y; ///< 0x1C
    f32 stX; ///< 0x20
    f32 stY; ///< 0x24
    f32 edX; ///< 0x28
    f32 edY; ///< 0x2C
    s32 alpha; ///< 0x30
    s32 stAlpha; ///< 0x34
    s32 edAlpha; ///< 0x38
    CHANGE CHANGE_; ///< 0x3C
} cmpBgNumber_t;
SIZE_ASSERT(cmpBgNumber_t, 160);
OFFSET_ASSERT(cmpBgNumber_t, flag, 0);
OFFSET_ASSERT(cmpBgNumber_t, drawNumber, 4);
OFFSET_ASSERT(cmpBgNumber_t, prevNumber, 8);
OFFSET_ASSERT(cmpBgNumber_t, cnt, 12);
OFFSET_ASSERT(cmpBgNumber_t, wait, 16);
OFFSET_ASSERT(cmpBgNumber_t, max, 20);
OFFSET_ASSERT(cmpBgNumber_t, x, 24);
OFFSET_ASSERT(cmpBgNumber_t, y, 28);
OFFSET_ASSERT(cmpBgNumber_t, stX, 32);
OFFSET_ASSERT(cmpBgNumber_t, stY, 36);
OFFSET_ASSERT(cmpBgNumber_t, edX, 40);
OFFSET_ASSERT(cmpBgNumber_t, edY, 44);
OFFSET_ASSERT(cmpBgNumber_t, alpha, 48);
OFFSET_ASSERT(cmpBgNumber_t, stAlpha, 52);
OFFSET_ASSERT(cmpBgNumber_t, edAlpha, 56);
OFFSET_ASSERT(cmpBgNumber_t, CHANGE_, 60);

/// Size 0x3930.
typedef struct cmpCampState_tag
{
    u8 unk0[14632]; ///< 0x0
    s64 pWork; ///< 0x3928
} cmpCampState;
SIZE_ASSERT(cmpCampState, 14640);
OFFSET_ASSERT(cmpCampState, unk0, 0);
OFFSET_ASSERT(cmpCampState, pWork, 14632);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *cmpBGCreate(void);
s64 cmpBGProc(gfdTask *id, f32 deltaTime) HIDDEN;
void cmpBGDell(gfdTask *id) HIDDEN;
s64 cmpBGDataLoad(void);
char cmpBGDataSync(void);
void cmpBGStart(void);
gfdTask *cmpBGSetBaseValue(void);
gfdTask *cmpBGSetDestroyFlag(char a1);
void cmpBGInitDraw(cmpBGWorkData *a0);
char cmpBGStartSync(void);
void cmpBGEnd(void);
void cmpBGEffectEnd(cmpBGEffect_t *pEffect);
gfdTask *cmpBGSetVisible(bool isVisible);
s64 cmpBGAnimeStart(s64 a1);
s64 cmpBGAnimeStartImd(s64 a1);
bool cmpBGSync(void);
bool cmpBGCheckAnimeEnd(u8 step);
s64 cmpBGGetTask(void);
s32 cmpBGGetFlags(void);
void cmpBGRenderMaskSet(void);
void cmpBGDispatch(f32 a);
void cmpBGDrawPanel(f32 alpha);
s64 cmpBGNumberReset(void);
void cmpBGNumberChangeEx(u32 number, char flag);
void cmpBGSetQuakeGap(f32 x, f32 y);
s64 cmpBGGetModelPos(cmpBGModelPos *a0);
s64 cmpBGSetRange(s64 a1);
s64 cmpBGResetRange(void);
gfdTask *cmpBGSetColorState(s32 state);
s32 cmpBGHeroTexCheckDraw(void);
void cmpBGHeroTexAlphaMaskStart(f32 depth);
s64 cmpBGBlendStateReset(void);
gfdTask *cmpBGDrawCharaTexFront(long double a1);
gfdTask *cmpBGDrawCharaTexBack(long double a1);
gfdTask *cmpBGSetPos(f32 x, f32 y);
gfdTask *cmpBGSetRate(f32 rate);
void *cmpBGGetModelMesh(void);
char cmpBGSetDrawGeometry(gfdMesh *pMesh, u8 type);
s64 cmpBGSetVisibleMegane(gfdMesh *a0, bool a1);
s64 cmpBGSetVisibleKamen(gfdMesh *a0, bool a1);
gfdTask *cmpBGSetScreenTextureIfReady(gfdTask *pPersonaTask);
void cmpBGUpdateBlend(void);
void cmpBGHeroNameDraw(u8 a0, f32 a1, long double a2, long double a3, f32 a4);
s64 cmpBGGetWorkState(void);
void cmpBGFadeDraw(u32 color, f32 rate, f32 blend);
void cmpBGTextureDraw(cmpBGTextureWork *pTexWork, s32 alpha, u8 r, u8 g, u8 b, cmpBGTextureState *pState, f32 rate);
void cmpBGHeroNameBlendDraw(f32 rate);
void cmpBGDrawStar(u32 color, f32 x, f32 y, f32 z, f32 scale, f32 angle, f32 innerScale);
s64 cmpBGCharaTexProc(gfdTask *a1) HIDDEN;
void cmpBGCharaTexDell(gfdTask *proc) HIDDEN;
void cmpBGCharaTextureDraw(cmpBGChara *pChara, cmpBGCharaWork *pWork, s32 mode, f32 alpha);
void cmpBGNumberNodeInit(void *a0, cmpBGNumberFlags *a1);
void cmpBGNumberMaskAnimeStart(cmpBgNumber_t *pData);
char cmpBGOutAnimeStart(cmpBGWork_t *pWork);
void cmpBGLineSet(cmpBGLineState *a0, u16 a1, u8 a2);
void cmpBGLineCalcStraight(s64 a1, s64 a2, s64 a3, f32 *a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9);
f32 cmpBGLineCalcArc(s64 a1, s64 a2, s64 a3, f32 *a4, char a5, char a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, s64 a15, s64 a16, cmpBGPoint *a17, f32 a18, f32 a19, cmpBGPoint *a20, cmpBGPoint *a21, f32 a22, f32 a23, f32 a24);
void cmpBGStarInit(cmpBGStarState *a0, u16 a1);
void cmpBGLineInit(cmpBGLineWork *a0, u16 a1);
void cmpBGNumberInit(cmpBGNumberColumn *a0, char a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
void cmpBGRenderFieldTexCallback(void *pData, void *pUserdata) HIDDEN;
void cmpBGNumberDraw(cmpBgNumber_t *pData, f32 depth, cmpBGWork_t *pMain) HIDDEN;
void cmpBGRenderHeroTexCallback(void *pData, cmpBGHeroTexWork *a1) HIDDEN;
void cmpBGRenderUpperCallback(s64 a0, cmpBGUpperWork *a1) HIDDEN;
s64 cmpDrawDisableExit(void) HIDDEN;
void cmpBGFlagDrawCallback(s64 a0, cmpBGDrawWork *a1) HIDDEN;
void cmpClearCampState(s64 a0, cmpCampState *a1) HIDDEN;
void cmpDrawRotatedQuads(cmpDrawEntry *pEntries);
extern cmpBGNumberTable CMP_BG_NUMBER_TABLE HIDDEN;
extern cmpBGBlendEntry CMP_BG_BLEND_TABLE[4] HIDDEN;
extern cmpBGCharaTexOffset cmpBGCharaTexTable[82] HIDDEN;
extern s16 CMPBG_ANIME_TABLE[123] HIDDEN;
extern u16 CMPBG_SETTING_TABLE[205] HIDDEN;
extern u32 CMPBG_NUMBER_PARAM_TABLE[9] HIDDEN;
extern f32 CMPBG_STAR_PARAM_TABLE[70] HIDDEN;
extern u32 CMPBG_LINE_PARAM_TABLE[9] HIDDEN;
extern u8 CMPBG_LINE_DATA_TABLE[1320] HIDDEN;
extern u32 CMP_BG_RATE_TABLE[3] HIDDEN;
extern u32 CMP_BG_RATE_PAIR_TABLE[6] HIDDEN;
extern cmpBGLayoutEntry CMP_BG_NUMBER_LAYOUT_TABLE HIDDEN;
extern char cmpBGCharaTexPaths[10496] HIDDEN;
extern char cmpBGCharaTexMaskPaths[10496] HIDDEN;
#ifdef __cplusplus
}
#endif
