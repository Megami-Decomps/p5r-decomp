#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x4.
struct fldCrowdCtrlPlayState_u__D34B86BD7284BD37B3ABC3BE4C15FF72
{
    u8 stateA; ///< 0x0
    u8 stateB; ///< 0x1
    u8 stateC; ///< 0x2
    u8 flagB; ///< 0x3
};
SIZE_ASSERT(fldCrowdCtrlPlayState_u__D34B86BD7284BD37B3ABC3BE4C15FF72, 4);
OFFSET_ASSERT(fldCrowdCtrlPlayState_u__D34B86BD7284BD37B3ABC3BE4C15FF72, stateA, 0);
OFFSET_ASSERT(fldCrowdCtrlPlayState_u__D34B86BD7284BD37B3ABC3BE4C15FF72, stateB, 1);
OFFSET_ASSERT(fldCrowdCtrlPlayState_u__D34B86BD7284BD37B3ABC3BE4C15FF72, stateC, 2);
OFFSET_ASSERT(fldCrowdCtrlPlayState_u__D34B86BD7284BD37B3ABC3BE4C15FF72, flagB, 3);

/// Size 0x4.
union fldCrowdCtrlPlayState_u
{
    u32 bits32; ///< 0x0
    u16 bits16; ///< 0x0
    fldCrowdCtrlPlayState_u__D34B86BD7284BD37B3ABC3BE4C15FF72 bytes; ///< 0x0
};
SIZE_ASSERT(fldCrowdCtrlPlayState_u, 4);
OFFSET_ASSERT(fldCrowdCtrlPlayState_u, bits32, 0);
OFFSET_ASSERT(fldCrowdCtrlPlayState_u, bits16, 0);
OFFSET_ASSERT(fldCrowdCtrlPlayState_u, bytes, 0);

/// Size 0x7E0.
typedef struct PACKED fldCrowdCtrlState_tag
{
    u8 unk0[12]; ///< 0x0
    u32 playStep; ///< 0xC
    s32 flags; ///< 0x10
    u8 isActive; ///< 0x14
    fldCrowdCtrlPlayState_u playState; ///< 0x15
    u8 unk19[7]; ///< 0x19
    s32 mode; ///< 0x20
    s32 phase; ///< 0x24
    s32 subPhase; ///< 0x28
    u8 unk2c[12]; ///< 0x2C
    s64 lastId; ///< 0x38
    u8 enableOn; ///< 0x40
    u8 unk41[3]; ///< 0x41
    s32 enableDone; ///< 0x44
    fldCrowdManagerWork *pOwner; ///< 0x48
    s64 pLayoutSource; ///< 0x50
    s32 layoutState; ///< 0x58
    s32 entryNum; ///< 0x5C
    fldCrowdUnitPathEntry_t *pEntries; ///< 0x60
    void *pDest; ///< 0x68
    s64 pItemArray; ///< 0x70
    s64 pAltItems; ///< 0x78
    s64 pObjArray; ///< 0x80
    s64 pIdList; ///< 0x88
    s64 count; ///< 0x90
    s64 ratio; ///< 0x98
    s32 dirty; ///< 0xA0
    u8 unka4[12]; ///< 0xA4
    s32 posX; ///< 0xB0
    s32 posY; ///< 0xB4
    s32 posZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 velX; ///< 0xC0
    s32 velY; ///< 0xC4
    s32 velZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 dirX; ///< 0xD0
    s32 dirY; ///< 0xD4
    s32 dirZ; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    s32 ofsX; ///< 0xE0
    s32 ofsY; ///< 0xE4
    s32 ofsZ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    s32 scaleX; ///< 0xF0
    s32 scaleY; ///< 0xF4
    s32 scaleZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    s32 rotX; ///< 0x100
    s32 rotY; ///< 0x104
    s32 rotZ; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s32 pivotX; ///< 0x110
    s32 pivotY; ///< 0x114
    s32 pivotZ; ///< 0x118
    u8 unk11c[4]; ///< 0x11C
    s32 anchorX; ///< 0x120
    s32 anchorY; ///< 0x124
    s32 anchorZ; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    s32 originX; ///< 0x130
    s32 originY; ///< 0x134
    s32 originZ; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    s32 targetX; ///< 0x140
    s32 targetY; ///< 0x144
    s32 targetZ; ///< 0x148
    u8 unk14c[4]; ///< 0x14C
    s32 extentX; ///< 0x150
    s32 extentY; ///< 0x154
    s32 extentZ; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
    s32 stepX; ///< 0x160
    s32 stepY; ///< 0x164
    s32 stepZ; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s64 elapsed; ///< 0x170
    s64 duration; ///< 0x178
    u8 unk180[384]; ///< 0x180
    s32 active; ///< 0x300
    u8 unk304[396]; ///< 0x304
    s32 speed; ///< 0x490
    f32 rangeX; ///< 0x494
    f32 rangeY; ///< 0x498
    f32 rangeZ; ///< 0x49C
    s32 factor; ///< 0x4A0
    u8 unk4a4[4]; ///< 0x4A4
    fldCrowdUnitPathNode **pNodes; ///< 0x4A8
    u8 unk4b0[736]; ///< 0x4B0
    s32 pending; ///< 0x790
    u8 unk794[12]; ///< 0x794
    s64 weight; ///< 0x7A0
    s32 hits; ///< 0x7A8
    u8 unk7ac[4]; ///< 0x7AC
    s64 bias; ///< 0x7B0
    s32 turn; ///< 0x7B8
    u8 unk7bc[4]; ///< 0x7BC
    s64 cursor; ///< 0x7C0
    s32 blend; ///< 0x7C8
    u8 unk7cc[20]; ///< 0x7CC
} fldCrowdCtrlState;
SIZE_ASSERT(fldCrowdCtrlState, 2016);
OFFSET_ASSERT(fldCrowdCtrlState, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlState, playStep, 12);
OFFSET_ASSERT(fldCrowdCtrlState, flags, 16);
OFFSET_ASSERT(fldCrowdCtrlState, isActive, 20);
OFFSET_ASSERT(fldCrowdCtrlState, playState, 21);
OFFSET_ASSERT(fldCrowdCtrlState, unk19, 25);
OFFSET_ASSERT(fldCrowdCtrlState, mode, 32);
OFFSET_ASSERT(fldCrowdCtrlState, phase, 36);
OFFSET_ASSERT(fldCrowdCtrlState, subPhase, 40);
OFFSET_ASSERT(fldCrowdCtrlState, unk2c, 44);
OFFSET_ASSERT(fldCrowdCtrlState, lastId, 56);
OFFSET_ASSERT(fldCrowdCtrlState, enableOn, 64);
OFFSET_ASSERT(fldCrowdCtrlState, unk41, 65);
OFFSET_ASSERT(fldCrowdCtrlState, enableDone, 68);
OFFSET_ASSERT(fldCrowdCtrlState, pOwner, 72);
OFFSET_ASSERT(fldCrowdCtrlState, pLayoutSource, 80);
OFFSET_ASSERT(fldCrowdCtrlState, layoutState, 88);
OFFSET_ASSERT(fldCrowdCtrlState, entryNum, 92);
OFFSET_ASSERT(fldCrowdCtrlState, pEntries, 96);
OFFSET_ASSERT(fldCrowdCtrlState, pDest, 104);
OFFSET_ASSERT(fldCrowdCtrlState, pItemArray, 112);
OFFSET_ASSERT(fldCrowdCtrlState, pAltItems, 120);
OFFSET_ASSERT(fldCrowdCtrlState, pObjArray, 128);
OFFSET_ASSERT(fldCrowdCtrlState, pIdList, 136);
OFFSET_ASSERT(fldCrowdCtrlState, count, 144);
OFFSET_ASSERT(fldCrowdCtrlState, ratio, 152);
OFFSET_ASSERT(fldCrowdCtrlState, dirty, 160);
OFFSET_ASSERT(fldCrowdCtrlState, unka4, 164);
OFFSET_ASSERT(fldCrowdCtrlState, posX, 176);
OFFSET_ASSERT(fldCrowdCtrlState, posY, 180);
OFFSET_ASSERT(fldCrowdCtrlState, posZ, 184);
OFFSET_ASSERT(fldCrowdCtrlState, unkbc, 188);
OFFSET_ASSERT(fldCrowdCtrlState, velX, 192);
OFFSET_ASSERT(fldCrowdCtrlState, velY, 196);
OFFSET_ASSERT(fldCrowdCtrlState, velZ, 200);
OFFSET_ASSERT(fldCrowdCtrlState, unkcc, 204);
OFFSET_ASSERT(fldCrowdCtrlState, dirX, 208);
OFFSET_ASSERT(fldCrowdCtrlState, dirY, 212);
OFFSET_ASSERT(fldCrowdCtrlState, dirZ, 216);
OFFSET_ASSERT(fldCrowdCtrlState, unkdc, 220);
OFFSET_ASSERT(fldCrowdCtrlState, ofsX, 224);
OFFSET_ASSERT(fldCrowdCtrlState, ofsY, 228);
OFFSET_ASSERT(fldCrowdCtrlState, ofsZ, 232);
OFFSET_ASSERT(fldCrowdCtrlState, unkec, 236);
OFFSET_ASSERT(fldCrowdCtrlState, scaleX, 240);
OFFSET_ASSERT(fldCrowdCtrlState, scaleY, 244);
OFFSET_ASSERT(fldCrowdCtrlState, scaleZ, 248);
OFFSET_ASSERT(fldCrowdCtrlState, unkfc, 252);
OFFSET_ASSERT(fldCrowdCtrlState, rotX, 256);
OFFSET_ASSERT(fldCrowdCtrlState, rotY, 260);
OFFSET_ASSERT(fldCrowdCtrlState, rotZ, 264);
OFFSET_ASSERT(fldCrowdCtrlState, unk10c, 268);
OFFSET_ASSERT(fldCrowdCtrlState, pivotX, 272);
OFFSET_ASSERT(fldCrowdCtrlState, pivotY, 276);
OFFSET_ASSERT(fldCrowdCtrlState, pivotZ, 280);
OFFSET_ASSERT(fldCrowdCtrlState, unk11c, 284);
OFFSET_ASSERT(fldCrowdCtrlState, anchorX, 288);
OFFSET_ASSERT(fldCrowdCtrlState, anchorY, 292);
OFFSET_ASSERT(fldCrowdCtrlState, anchorZ, 296);
OFFSET_ASSERT(fldCrowdCtrlState, unk12c, 300);
OFFSET_ASSERT(fldCrowdCtrlState, originX, 304);
OFFSET_ASSERT(fldCrowdCtrlState, originY, 308);
OFFSET_ASSERT(fldCrowdCtrlState, originZ, 312);
OFFSET_ASSERT(fldCrowdCtrlState, unk13c, 316);
OFFSET_ASSERT(fldCrowdCtrlState, targetX, 320);
OFFSET_ASSERT(fldCrowdCtrlState, targetY, 324);
OFFSET_ASSERT(fldCrowdCtrlState, targetZ, 328);
OFFSET_ASSERT(fldCrowdCtrlState, unk14c, 332);
OFFSET_ASSERT(fldCrowdCtrlState, extentX, 336);
OFFSET_ASSERT(fldCrowdCtrlState, extentY, 340);
OFFSET_ASSERT(fldCrowdCtrlState, extentZ, 344);
OFFSET_ASSERT(fldCrowdCtrlState, unk15c, 348);
OFFSET_ASSERT(fldCrowdCtrlState, stepX, 352);
OFFSET_ASSERT(fldCrowdCtrlState, stepY, 356);
OFFSET_ASSERT(fldCrowdCtrlState, stepZ, 360);
OFFSET_ASSERT(fldCrowdCtrlState, unk16c, 364);
OFFSET_ASSERT(fldCrowdCtrlState, elapsed, 368);
OFFSET_ASSERT(fldCrowdCtrlState, duration, 376);
OFFSET_ASSERT(fldCrowdCtrlState, unk180, 384);
OFFSET_ASSERT(fldCrowdCtrlState, active, 768);
OFFSET_ASSERT(fldCrowdCtrlState, unk304, 772);
OFFSET_ASSERT(fldCrowdCtrlState, speed, 1168);
OFFSET_ASSERT(fldCrowdCtrlState, rangeX, 1172);
OFFSET_ASSERT(fldCrowdCtrlState, rangeY, 1176);
OFFSET_ASSERT(fldCrowdCtrlState, rangeZ, 1180);
OFFSET_ASSERT(fldCrowdCtrlState, factor, 1184);
OFFSET_ASSERT(fldCrowdCtrlState, unk4a4, 1188);
OFFSET_ASSERT(fldCrowdCtrlState, pNodes, 1192);
OFFSET_ASSERT(fldCrowdCtrlState, unk4b0, 1200);
OFFSET_ASSERT(fldCrowdCtrlState, pending, 1936);
OFFSET_ASSERT(fldCrowdCtrlState, unk794, 1940);
OFFSET_ASSERT(fldCrowdCtrlState, weight, 1952);
OFFSET_ASSERT(fldCrowdCtrlState, hits, 1960);
OFFSET_ASSERT(fldCrowdCtrlState, unk7ac, 1964);
OFFSET_ASSERT(fldCrowdCtrlState, bias, 1968);
OFFSET_ASSERT(fldCrowdCtrlState, turn, 1976);
OFFSET_ASSERT(fldCrowdCtrlState, unk7bc, 1980);
OFFSET_ASSERT(fldCrowdCtrlState, cursor, 1984);
OFFSET_ASSERT(fldCrowdCtrlState, blend, 1992);
OFFSET_ASSERT(fldCrowdCtrlState, unk7cc, 1996);

/// Size 0xC0.
typedef struct fldCrowdCtrlTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCtrl; ///< 0x48
    u8 unk50[104]; ///< 0x50
    s64 pAlloc; ///< 0xB8
} fldCrowdCtrlTask;
SIZE_ASSERT(fldCrowdCtrlTask, 192);
OFFSET_ASSERT(fldCrowdCtrlTask, unk0, 0);
OFFSET_ASSERT(fldCrowdCtrlTask, pCtrl, 72);
OFFSET_ASSERT(fldCrowdCtrlTask, unk50, 80);
OFFSET_ASSERT(fldCrowdCtrlTask, pAlloc, 184);

/// Size 0x16B0.
typedef struct fldCrowdManagerWork_tag
{
    s64 packedId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 flags; ///< 0x10
    u8 unk18[5776]; ///< 0x18
    s64 pEnd; ///< 0x16A8
} fldCrowdManagerWork;
SIZE_ASSERT(fldCrowdManagerWork, 5808);
OFFSET_ASSERT(fldCrowdManagerWork, packedId, 0);
OFFSET_ASSERT(fldCrowdManagerWork, unk8, 8);
OFFSET_ASSERT(fldCrowdManagerWork, flags, 16);
OFFSET_ASSERT(fldCrowdManagerWork, unk18, 24);
OFFSET_ASSERT(fldCrowdManagerWork, pEnd, 5800);

/// Size 0x68.
typedef struct fldCrowdUnitPathEntry_tag
{
    s32 state; ///< 0x0
    u16 itemId; ///< 0x4
    s16 waitTime; ///< 0x6
    u8 unk8[96]; ///< 0x8
} fldCrowdUnitPathEntry_t;
SIZE_ASSERT(fldCrowdUnitPathEntry_t, 104);
OFFSET_ASSERT(fldCrowdUnitPathEntry_t, state, 0);
OFFSET_ASSERT(fldCrowdUnitPathEntry_t, itemId, 4);
OFFSET_ASSERT(fldCrowdUnitPathEntry_t, waitTime, 6);
OFFSET_ASSERT(fldCrowdUnitPathEntry_t, unk8, 8);

/// Size 0x58.
typedef struct fldCrowdUnitPathNode_tag
{
    u8 unk0[4]; ///< 0x0
    s32 flags; ///< 0x4
    u8 unk8[8]; ///< 0x8
    fldCrowdObject_t *pObject; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s32 nodeIdx; ///< 0x20
    u8 unk24[44]; ///< 0x24
    fldCrowdUnitPathNode *pNext; ///< 0x50
} fldCrowdUnitPathNode;
SIZE_ASSERT(fldCrowdUnitPathNode, 88);
OFFSET_ASSERT(fldCrowdUnitPathNode, unk0, 0);
OFFSET_ASSERT(fldCrowdUnitPathNode, flags, 4);
OFFSET_ASSERT(fldCrowdUnitPathNode, unk8, 8);
OFFSET_ASSERT(fldCrowdUnitPathNode, pObject, 16);
OFFSET_ASSERT(fldCrowdUnitPathNode, unk18, 24);
OFFSET_ASSERT(fldCrowdUnitPathNode, nodeIdx, 32);
OFFSET_ASSERT(fldCrowdUnitPathNode, unk24, 36);
OFFSET_ASSERT(fldCrowdUnitPathNode, pNext, 80);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldCrowdCtrlCreate(gfdTask *parent, fldCrowdManagerWork *pManager);
s64 fldCrowdCtrlCreate2(gfdTask *a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6);
void fldCrowdCtrlInitState(fldCrowdCtrlState *a0);
s64 moveCrowdObject(fldCrowdCtrlTask *a0, long double a1) HIDDEN;
extern gfdRGBA fldCrowdCtrlColor HIDDEN;
#ifdef __cplusplus
}
#endif
