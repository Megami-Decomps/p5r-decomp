#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x14.
struct ResrcAnim_t
{
    s16 base; ///< 0x0
    s16 add; ///< 0x2
    s16 addadd; ///< 0x4
    s8 baseType; ///< 0x6
    s8 addType; ///< 0x7
    s8 addaddType; ///< 0x8
    s8 emotion; ///< 0x9
    s16 c_base; ///< 0xA
    s16 c_add; ///< 0xC
    s16 c_addadd; ///< 0xE
    s8 c_baseType; ///< 0x10
    s8 c_addType; ///< 0x11
    s8 c_addaddType; ///< 0x12
    s8 pad; ///< 0x13
};
SIZE_ASSERT(ResrcAnim_t, 20);
OFFSET_ASSERT(ResrcAnim_t, base, 0);
OFFSET_ASSERT(ResrcAnim_t, add, 2);
OFFSET_ASSERT(ResrcAnim_t, addadd, 4);
OFFSET_ASSERT(ResrcAnim_t, baseType, 6);
OFFSET_ASSERT(ResrcAnim_t, addType, 7);
OFFSET_ASSERT(ResrcAnim_t, addaddType, 8);
OFFSET_ASSERT(ResrcAnim_t, emotion, 9);
OFFSET_ASSERT(ResrcAnim_t, c_base, 10);
OFFSET_ASSERT(ResrcAnim_t, c_add, 12);
OFFSET_ASSERT(ResrcAnim_t, c_addadd, 14);
OFFSET_ASSERT(ResrcAnim_t, c_baseType, 16);
OFFSET_ASSERT(ResrcAnim_t, c_addType, 17);
OFFSET_ASSERT(ResrcAnim_t, c_addaddType, 18);
OFFSET_ASSERT(ResrcAnim_t, pad, 19);

/// Size 0x18.
struct ResrcMotionSe_t
{
    s32 bankId; ///< 0x0
    u8 pad_4[4]; ///< 0x4
    void *seData; ///< 0x8
    bool readyFlag; ///< 0x10
    bool cloneFlag; ///< 0x11
    u8 pad_12[6]; ///< 0x12
};
SIZE_ASSERT(ResrcMotionSe_t, 24);
OFFSET_ASSERT(ResrcMotionSe_t, bankId, 0);
OFFSET_ASSERT(ResrcMotionSe_t, pad_4, 4);
OFFSET_ASSERT(ResrcMotionSe_t, seData, 8);
OFFSET_ASSERT(ResrcMotionSe_t, readyFlag, 16);
OFFSET_ASSERT(ResrcMotionSe_t, cloneFlag, 17);
OFFSET_ASSERT(ResrcMotionSe_t, pad_12, 18);

/// Size 0x8.
union Resrc_s_28_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
};
SIZE_ASSERT(Resrc_s_28_u, 8);
OFFSET_ASSERT(Resrc_s_28_u, b, 0);
OFFSET_ASSERT(Resrc_s_28_u, w, 0);

/// Size 0x2D8.
struct Resrc_t
{
    u64 resId; ///< 0x0
    u32 scriptId; ///< 0x8
    u8 unkc[2]; ///< 0xC
    s8 isLoaded; ///< 0xE
    s8 fileKind; ///< 0xF
    u64 stat; ///< 0x10
    u8 unk18[8]; ///< 0x18
    s16 loadPhase; ///< 0x20
    u8 state; ///< 0x22
    u8 unk23[1]; ///< 0x23
    s32 sceneId; ///< 0x24
    Resrc_s_28_u pNode; ///< 0x28
    ResrcAnim_t animation; ///< 0x30
    s32 mode; ///< 0x44
    u8 unk48[2]; ///< 0x48
    s16 animOffset; ///< 0x4A
    u8 unk4c[2]; ///< 0x4C
    s16 animStart; ///< 0x4E
    f32 timer; ///< 0x50
    s32 timerLimit; ///< 0x54
    u8 unk58[20]; ///< 0x58
    s32 materialId; ///< 0x6C
    u8 unk70[8]; ///< 0x70
    s64 pDataPtr; ///< 0x78
    u8 unk80[2]; ///< 0x80
    u8 flags; ///< 0x82
    u8 unk83[1]; ///< 0x83
    s32 speed; ///< 0x84
    s32 pSound; ///< 0x88
    s32 lookupVal; ///< 0x8C
    u8 unk90[8]; ///< 0x90
    s64 unitInfo; ///< 0x98
    s64 pWork; ///< 0xA0
    u8 unka8[64]; ///< 0xA8
    s32 objRef; ///< 0xE8
    u8 unkec[32]; ///< 0xEC
    f32 unk10c; ///< 0x10C
    f32 pLink; ///< 0x110
    f32 unk114; ///< 0x114
    f32 pItemList; ///< 0x118
    f32 unk11c; ///< 0x11C
    s32 pPakFile; ///< 0x120
    f32 unk124; ///< 0x124
    u8 unk128[16]; ///< 0x128
    s16 dist; ///< 0x138
    s16 unk13a; ///< 0x13A
    s32 prevDist; ///< 0x13C
    u8 unk140[4]; ///< 0x140
    f32 unk144; ///< 0x144
    f32 baseDist; ///< 0x148
    u8 lastPos; ///< 0x14C
    u8 unk14d[1]; ///< 0x14D
    s16 unk14e; ///< 0x14E
    f32 pHoldRef; ///< 0x150
    f32 subMode; ///< 0x154
    u8 unk158[1]; ///< 0x158
    u8 unk159; ///< 0x159
    u8 unk15a[6]; ///< 0x15A
    s32 pReqTask; ///< 0x160
    s32 unk164; ///< 0x164
    s32 rotQuat; ///< 0x168
    f32 posIdx; ///< 0x16C
    f32 pFieldMesh; ///< 0x170
    u8 unk174[8]; ///< 0x174
    f32 baseY; ///< 0x17C
    s32 pTask; ///< 0x180
    s32 unk184; ///< 0x184
    u8 unk188[12]; ///< 0x188
    s32 slotIdx; ///< 0x194
    s32 pFieldData; ///< 0x198
    u8 unk19c[4]; ///< 0x19C
    s32 stateBits; ///< 0x1A0
    s32 unk1a4; ///< 0x1A4
    s64 pLodMat; ///< 0x1A8
    s64 pCoverMesh; ///< 0x1B0
    s64 pBltHold; ///< 0x1B8
    s64 pBltHoldSub; ///< 0x1C0
    s64 pExtra; ///< 0x1C8
    s64 pBltHoldAlt; ///< 0x1D0
    s64 pDataSub; ///< 0x1D8
    s64 pObjList; ///< 0x1E0
    s64 pCloneData; ///< 0x1E8
    s64 pNodeAlt; ///< 0x1F0
    u8 unk1f8[6]; ///< 0x1F8
    s16 unk1fe; ///< 0x1FE
    u8 unk200[4]; ///< 0x200
    s32 listIdx; ///< 0x204
    u8 unk208[18]; ///< 0x208
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    ResrcMotionSe_t motion; ///< 0x220
    u8 unk238[2]; ///< 0x238
    s16 soundId; ///< 0x23A
    u8 unk23c[4]; ///< 0x23C
    s64 pSndAppPlayer; ///< 0x240
    u8 unk248[8]; ///< 0x248
    gfdItemArray *pSndPlayer; ///< 0x250
    s64 pHelper; ///< 0x258
    s64 pSceneObj; ///< 0x260
    s64 pFileData; ///< 0x268
    s64 pFileRef; ///< 0x270
    void *pEditData; ///< 0x278
    u8 unk280[4]; ///< 0x280
    s32 loadState; ///< 0x284
    u8 unk288[11]; ///< 0x288
    u8 unk293; ///< 0x293
    u8 unk294[12]; ///< 0x294
    void(*update_func)(appResrcUnit *); ///< 0x2A0
    void(*remove_func)(appResrcUnit *); ///< 0x2A8
    void(*culling_func)(appResrcUnit *); ///< 0x2B0
    appResrcUnit *cloneSrc; ///< 0x2B8
    s32 cloneRef; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    void *next; ///< 0x2C8
    void *prev; ///< 0x2D0
};
SIZE_ASSERT(Resrc_t, 728);
OFFSET_ASSERT(Resrc_t, resId, 0);
OFFSET_ASSERT(Resrc_t, scriptId, 8);
OFFSET_ASSERT(Resrc_t, unkc, 12);
OFFSET_ASSERT(Resrc_t, isLoaded, 14);
OFFSET_ASSERT(Resrc_t, fileKind, 15);
OFFSET_ASSERT(Resrc_t, stat, 16);
OFFSET_ASSERT(Resrc_t, unk18, 24);
OFFSET_ASSERT(Resrc_t, loadPhase, 32);
OFFSET_ASSERT(Resrc_t, state, 34);
OFFSET_ASSERT(Resrc_t, unk23, 35);
OFFSET_ASSERT(Resrc_t, sceneId, 36);
OFFSET_ASSERT(Resrc_t, pNode, 40);
OFFSET_ASSERT(Resrc_t, animation, 48);
OFFSET_ASSERT(Resrc_t, mode, 68);
OFFSET_ASSERT(Resrc_t, unk48, 72);
OFFSET_ASSERT(Resrc_t, animOffset, 74);
OFFSET_ASSERT(Resrc_t, unk4c, 76);
OFFSET_ASSERT(Resrc_t, animStart, 78);
OFFSET_ASSERT(Resrc_t, timer, 80);
OFFSET_ASSERT(Resrc_t, timerLimit, 84);
OFFSET_ASSERT(Resrc_t, unk58, 88);
OFFSET_ASSERT(Resrc_t, materialId, 108);
OFFSET_ASSERT(Resrc_t, unk70, 112);
OFFSET_ASSERT(Resrc_t, pDataPtr, 120);
OFFSET_ASSERT(Resrc_t, unk80, 128);
OFFSET_ASSERT(Resrc_t, flags, 130);
OFFSET_ASSERT(Resrc_t, unk83, 131);
OFFSET_ASSERT(Resrc_t, speed, 132);
OFFSET_ASSERT(Resrc_t, pSound, 136);
OFFSET_ASSERT(Resrc_t, lookupVal, 140);
OFFSET_ASSERT(Resrc_t, unk90, 144);
OFFSET_ASSERT(Resrc_t, unitInfo, 152);
OFFSET_ASSERT(Resrc_t, pWork, 160);
OFFSET_ASSERT(Resrc_t, unka8, 168);
OFFSET_ASSERT(Resrc_t, objRef, 232);
OFFSET_ASSERT(Resrc_t, unkec, 236);
OFFSET_ASSERT(Resrc_t, unk10c, 268);
OFFSET_ASSERT(Resrc_t, pLink, 272);
OFFSET_ASSERT(Resrc_t, unk114, 276);
OFFSET_ASSERT(Resrc_t, pItemList, 280);
OFFSET_ASSERT(Resrc_t, unk11c, 284);
OFFSET_ASSERT(Resrc_t, pPakFile, 288);
OFFSET_ASSERT(Resrc_t, unk124, 292);
OFFSET_ASSERT(Resrc_t, unk128, 296);
OFFSET_ASSERT(Resrc_t, dist, 312);
OFFSET_ASSERT(Resrc_t, unk13a, 314);
OFFSET_ASSERT(Resrc_t, prevDist, 316);
OFFSET_ASSERT(Resrc_t, unk140, 320);
OFFSET_ASSERT(Resrc_t, unk144, 324);
OFFSET_ASSERT(Resrc_t, baseDist, 328);
OFFSET_ASSERT(Resrc_t, lastPos, 332);
OFFSET_ASSERT(Resrc_t, unk14d, 333);
OFFSET_ASSERT(Resrc_t, unk14e, 334);
OFFSET_ASSERT(Resrc_t, pHoldRef, 336);
OFFSET_ASSERT(Resrc_t, subMode, 340);
OFFSET_ASSERT(Resrc_t, unk158, 344);
OFFSET_ASSERT(Resrc_t, unk159, 345);
OFFSET_ASSERT(Resrc_t, unk15a, 346);
OFFSET_ASSERT(Resrc_t, pReqTask, 352);
OFFSET_ASSERT(Resrc_t, unk164, 356);
OFFSET_ASSERT(Resrc_t, rotQuat, 360);
OFFSET_ASSERT(Resrc_t, posIdx, 364);
OFFSET_ASSERT(Resrc_t, pFieldMesh, 368);
OFFSET_ASSERT(Resrc_t, unk174, 372);
OFFSET_ASSERT(Resrc_t, baseY, 380);
OFFSET_ASSERT(Resrc_t, pTask, 384);
OFFSET_ASSERT(Resrc_t, unk184, 388);
OFFSET_ASSERT(Resrc_t, unk188, 392);
OFFSET_ASSERT(Resrc_t, slotIdx, 404);
OFFSET_ASSERT(Resrc_t, pFieldData, 408);
OFFSET_ASSERT(Resrc_t, unk19c, 412);
OFFSET_ASSERT(Resrc_t, stateBits, 416);
OFFSET_ASSERT(Resrc_t, unk1a4, 420);
OFFSET_ASSERT(Resrc_t, pLodMat, 424);
OFFSET_ASSERT(Resrc_t, pCoverMesh, 432);
OFFSET_ASSERT(Resrc_t, pBltHold, 440);
OFFSET_ASSERT(Resrc_t, pBltHoldSub, 448);
OFFSET_ASSERT(Resrc_t, pExtra, 456);
OFFSET_ASSERT(Resrc_t, pBltHoldAlt, 464);
OFFSET_ASSERT(Resrc_t, pDataSub, 472);
OFFSET_ASSERT(Resrc_t, pObjList, 480);
OFFSET_ASSERT(Resrc_t, pCloneData, 488);
OFFSET_ASSERT(Resrc_t, pNodeAlt, 496);
OFFSET_ASSERT(Resrc_t, unk1f8, 504);
OFFSET_ASSERT(Resrc_t, unk1fe, 510);
OFFSET_ASSERT(Resrc_t, unk200, 512);
OFFSET_ASSERT(Resrc_t, listIdx, 516);
OFFSET_ASSERT(Resrc_t, unk208, 520);
OFFSET_ASSERT(Resrc_t, unk21a, 538);
OFFSET_ASSERT(Resrc_t, unk21c, 540);
OFFSET_ASSERT(Resrc_t, motion, 544);
OFFSET_ASSERT(Resrc_t, unk238, 568);
OFFSET_ASSERT(Resrc_t, soundId, 570);
OFFSET_ASSERT(Resrc_t, unk23c, 572);
OFFSET_ASSERT(Resrc_t, pSndAppPlayer, 576);
OFFSET_ASSERT(Resrc_t, unk248, 584);
OFFSET_ASSERT(Resrc_t, pSndPlayer, 592);
OFFSET_ASSERT(Resrc_t, pHelper, 600);
OFFSET_ASSERT(Resrc_t, pSceneObj, 608);
OFFSET_ASSERT(Resrc_t, pFileData, 616);
OFFSET_ASSERT(Resrc_t, pFileRef, 624);
OFFSET_ASSERT(Resrc_t, pEditData, 632);
OFFSET_ASSERT(Resrc_t, unk280, 640);
OFFSET_ASSERT(Resrc_t, loadState, 644);
OFFSET_ASSERT(Resrc_t, unk288, 648);
OFFSET_ASSERT(Resrc_t, unk293, 659);
OFFSET_ASSERT(Resrc_t, unk294, 660);
OFFSET_ASSERT(Resrc_t, update_func, 672);
OFFSET_ASSERT(Resrc_t, remove_func, 680);
OFFSET_ASSERT(Resrc_t, culling_func, 688);
OFFSET_ASSERT(Resrc_t, cloneSrc, 696);
OFFSET_ASSERT(Resrc_t, cloneRef, 704);
OFFSET_ASSERT(Resrc_t, unk2c4, 708);
OFFSET_ASSERT(Resrc_t, next, 712);
OFFSET_ASSERT(Resrc_t, prev, 720);

/// Size 0x170F0.
typedef struct fldBacklogWork_tag
{
    u8 unk0[94440]; ///< 0x0
    u32 lockFlags; ///< 0x170E8
    u8 unk170ec[4]; ///< 0x170EC
} fldBacklogWork;
SIZE_ASSERT(fldBacklogWork, 94448);
OFFSET_ASSERT(fldBacklogWork, unk0, 0);
OFFSET_ASSERT(fldBacklogWork, lockFlags, 94440);
OFFSET_ASSERT(fldBacklogWork, unk170ec, 94444);

/// Size 0x130.
typedef struct fldEnemyEncountPanel_tag
{
    u8 unk0[56]; ///< 0x0
    s64 uid; ///< 0x38
    u8 unk40[184]; ///< 0x40
    gfdTask *pParentTask; ///< 0xF8
    u8 unk100[40]; ///< 0x100
    gfdTask *pUnit; ///< 0x128
} fldEnemyEncountPanel;
SIZE_ASSERT(fldEnemyEncountPanel, 304);
OFFSET_ASSERT(fldEnemyEncountPanel, unk0, 0);
OFFSET_ASSERT(fldEnemyEncountPanel, uid, 56);
OFFSET_ASSERT(fldEnemyEncountPanel, unk40, 64);
OFFSET_ASSERT(fldEnemyEncountPanel, pParentTask, 248);
OFFSET_ASSERT(fldEnemyEncountPanel, unk100, 256);
OFFSET_ASSERT(fldEnemyEncountPanel, pUnit, 296);

/// Size 0x8.
typedef struct fldEnvParam_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    s16 sub; ///< 0x4
    s16 padding; ///< 0x6
} fldEnvParam_t;
SIZE_ASSERT(fldEnvParam_t, 8);
OFFSET_ASSERT(fldEnvParam_t, major, 0);
OFFSET_ASSERT(fldEnvParam_t, minor, 2);
OFFSET_ASSERT(fldEnvParam_t, sub, 4);
OFFSET_ASSERT(fldEnvParam_t, padding, 6);

/// Size 0x2A8.
typedef struct fldEventWork_tag
{
    u8 unk0[56]; ///< 0x0
    s64 unk38; ///< 0x38
    u8 unk40[184]; ///< 0x40
    gfdTask *pPcTask; ///< 0xF8
    gfdTask *pTask; ///< 0x100
    u8 unk108[32]; ///< 0x108
    s64 unk128; ///< 0x128
    u8 unk130[176]; ///< 0x130
    s64 flags; ///< 0x1E0
    u8 unk1e8[112]; ///< 0x1E8
    u8 stateFlags; ///< 0x258
    u8 unk259[71]; ///< 0x259
    fldScriptManagerWork *pScriptManager; ///< 0x2A0
} fldEventWork;
SIZE_ASSERT(fldEventWork, 680);
OFFSET_ASSERT(fldEventWork, unk0, 0);
OFFSET_ASSERT(fldEventWork, unk38, 56);
OFFSET_ASSERT(fldEventWork, unk40, 64);
OFFSET_ASSERT(fldEventWork, pPcTask, 248);
OFFSET_ASSERT(fldEventWork, pTask, 256);
OFFSET_ASSERT(fldEventWork, unk108, 264);
OFFSET_ASSERT(fldEventWork, unk128, 296);
OFFSET_ASSERT(fldEventWork, unk130, 304);
OFFSET_ASSERT(fldEventWork, flags, 480);
OFFSET_ASSERT(fldEventWork, unk1e8, 488);
OFFSET_ASSERT(fldEventWork, stateFlags, 600);
OFFSET_ASSERT(fldEventWork, unk259, 601);
OFFSET_ASSERT(fldEventWork, pScriptManager, 672);

/// Size 0x1C0.
typedef struct fldFadeSync_tag
{
    u8 unk0[200]; ///< 0x0
    s64 pLink; ///< 0xC8
    u8 unkd0[40]; ///< 0xD0
    gfdTask *pParent; ///< 0xF8
    u8 unk100[184]; ///< 0x100
    gfdTask *pResult; ///< 0x1B8
} fldFadeSync;
SIZE_ASSERT(fldFadeSync, 448);
OFFSET_ASSERT(fldFadeSync, unk0, 0);
OFFSET_ASSERT(fldFadeSync, pLink, 200);
OFFSET_ASSERT(fldFadeSync, unkd0, 208);
OFFSET_ASSERT(fldFadeSync, pParent, 248);
OFFSET_ASSERT(fldFadeSync, unk100, 256);
OFFSET_ASSERT(fldFadeSync, pResult, 440);

/// Size 0x40.
typedef struct fldMainAnimEntry_tag
{
    s16 idHigh; ///< 0x0
    s16 idLow; ///< 0x2
    s16 animNo; ///< 0x4
    u8 flagBit; ///< 0x6
    u8 unk7[1]; ///< 0x7
    f32 posX; ///< 0x8
    f32 posY; ///< 0xC
    f32 posZ; ///< 0x10
    u8 unk14[12]; ///< 0x14
    s32 cueIds[4]; ///< 0x20
    s16 mode; ///< 0x30
    u8 unk32[2]; ///< 0x32
    f32 startTime; ///< 0x34
    f32 endTime; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldMainAnimEntry;
SIZE_ASSERT(fldMainAnimEntry, 64);
OFFSET_ASSERT(fldMainAnimEntry, idHigh, 0);
OFFSET_ASSERT(fldMainAnimEntry, idLow, 2);
OFFSET_ASSERT(fldMainAnimEntry, animNo, 4);
OFFSET_ASSERT(fldMainAnimEntry, flagBit, 6);
OFFSET_ASSERT(fldMainAnimEntry, unk7, 7);
OFFSET_ASSERT(fldMainAnimEntry, posX, 8);
OFFSET_ASSERT(fldMainAnimEntry, posY, 12);
OFFSET_ASSERT(fldMainAnimEntry, posZ, 16);
OFFSET_ASSERT(fldMainAnimEntry, unk14, 20);
OFFSET_ASSERT(fldMainAnimEntry, cueIds, 32);
OFFSET_ASSERT(fldMainAnimEntry, mode, 48);
OFFSET_ASSERT(fldMainAnimEntry, unk32, 50);
OFFSET_ASSERT(fldMainAnimEntry, startTime, 52);
OFFSET_ASSERT(fldMainAnimEntry, endTime, 56);
OFFSET_ASSERT(fldMainAnimEntry, unk3c, 60);

/// Size 0x2A8.
typedef struct fldMainBGQuery_tag
{
    u8 unk0[508]; ///< 0x0
    s16 num; ///< 0x1FC
    u8 unk1fe[162]; ///< 0x1FE
    ResrcFieldMng_t *pDngWork; ///< 0x2A0
} fldMainBGQuery;
SIZE_ASSERT(fldMainBGQuery, 680);
OFFSET_ASSERT(fldMainBGQuery, unk0, 0);
OFFSET_ASSERT(fldMainBGQuery, num, 508);
OFFSET_ASSERT(fldMainBGQuery, unk1fe, 510);
OFFSET_ASSERT(fldMainBGQuery, pDngWork, 672);

/// Size 0x50.
typedef struct fldMainBuffer_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pBuf; ///< 0x48
} fldMainBuffer;
SIZE_ASSERT(fldMainBuffer, 80);
OFFSET_ASSERT(fldMainBuffer, unk0, 0);
OFFSET_ASSERT(fldMainBuffer, pBuf, 72);

/// Size 0x50.
struct fldMainCreateCore_ret_t
{
    u8 unk0[72]; ///< 0x0
    s64 pTaskCore; ///< 0x48
};
SIZE_ASSERT(fldMainCreateCore_ret_t, 80);
OFFSET_ASSERT(fldMainCreateCore_ret_t, unk0, 0);
OFFSET_ASSERT(fldMainCreateCore_ret_t, pTaskCore, 72);

/// Size 0xC.
typedef struct fldMainFadeKey_tag
{
    s16 major; ///< 0x0
    s16 minor; ///< 0x2
    u8 unk4[6]; ///< 0x4
    s16 divIndex; ///< 0xA
} fldMainFadeKey;
SIZE_ASSERT(fldMainFadeKey, 12);
OFFSET_ASSERT(fldMainFadeKey, major, 0);
OFFSET_ASSERT(fldMainFadeKey, minor, 2);
OFFSET_ASSERT(fldMainFadeKey, unk4, 4);
OFFSET_ASSERT(fldMainFadeKey, divIndex, 10);

/// Size 0x170E8.
typedef struct fldMainFadeState_tag
{
    u8 unk0[94436]; ///< 0x0
    s16 fadeId; ///< 0x170E4
    s16 flags; ///< 0x170E6
} fldMainFadeState;
SIZE_ASSERT(fldMainFadeState, 94440);
OFFSET_ASSERT(fldMainFadeState, unk0, 0);
OFFSET_ASSERT(fldMainFadeState, fadeId, 94436);
OFFSET_ASSERT(fldMainFadeState, flags, 94438);

/// Size 0x100.
typedef struct fldMainFieldRef_tag
{
    u8 unk0[248]; ///< 0x0
    s64 pTask; ///< 0xF8
} fldMainFieldRef;
SIZE_ASSERT(fldMainFieldRef, 256);
OFFSET_ASSERT(fldMainFieldRef, unk0, 0);
OFFSET_ASSERT(fldMainFieldRef, pTask, 248);

/// Size 0x8.
typedef struct fldMainLookupEntry_tag
{
    u16 hi; ///< 0x0
    u16 lo; ///< 0x2
    u32 value; ///< 0x4
} fldMainLookupEntry;
SIZE_ASSERT(fldMainLookupEntry, 8);
OFFSET_ASSERT(fldMainLookupEntry, hi, 0);
OFFSET_ASSERT(fldMainLookupEntry, lo, 2);
OFFSET_ASSERT(fldMainLookupEntry, value, 4);

/// Size 0xC70.
typedef struct fldMainLookupSrc_tag
{
    s64 key; ///< 0x0
    u8 unk8[3176]; ///< 0x8
} fldMainLookupSrc;
SIZE_ASSERT(fldMainLookupSrc, 3184);
OFFSET_ASSERT(fldMainLookupSrc, key, 0);
OFFSET_ASSERT(fldMainLookupSrc, unk8, 8);

/// Size 0xC.
typedef struct fldNpcPos_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldNpcPos;
SIZE_ASSERT(fldNpcPos, 12);
OFFSET_ASSERT(fldNpcPos, posX, 0);
OFFSET_ASSERT(fldNpcPos, posY, 4);
OFFSET_ASSERT(fldNpcPos, posZ, 8);

/// Size 0x2A8.
typedef struct fldPauseWork_tag
{
    u8 unk0[160]; ///< 0x0
    s64 pUnit; ///< 0xA0
    u8 unka8[80]; ///< 0xA8
    gfdTask *pPcTask; ///< 0xF8
    u8 unk100[144]; ///< 0x100
    s64 pUnitTask; ///< 0x190
    u8 unk198[72]; ///< 0x198
    s64 muteFlags; ///< 0x1E0
    u8 unk1e8[112]; ///< 0x1E8
    s32 pauseMode; ///< 0x258
    u8 unk25c[68]; ///< 0x25C
    s64 pSndWork; ///< 0x2A0
} fldPauseWork;
SIZE_ASSERT(fldPauseWork, 680);
OFFSET_ASSERT(fldPauseWork, unk0, 0);
OFFSET_ASSERT(fldPauseWork, pUnit, 160);
OFFSET_ASSERT(fldPauseWork, unka8, 168);
OFFSET_ASSERT(fldPauseWork, pPcTask, 248);
OFFSET_ASSERT(fldPauseWork, unk100, 256);
OFFSET_ASSERT(fldPauseWork, pUnitTask, 400);
OFFSET_ASSERT(fldPauseWork, unk198, 408);
OFFSET_ASSERT(fldPauseWork, muteFlags, 480);
OFFSET_ASSERT(fldPauseWork, unk1e8, 488);
OFFSET_ASSERT(fldPauseWork, pauseMode, 600);
OFFSET_ASSERT(fldPauseWork, unk25c, 604);
OFFSET_ASSERT(fldPauseWork, pSndWork, 672);

/// Size 0x10.
typedef struct fldScriptFixItem_tag
{
    s16 itemId; ///< 0x0
    u8 itemNum; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s16 itemIdB; ///< 0x4
    u8 itemNumB; ///< 0x6
    u8 unk7[1]; ///< 0x7
    s16 itemIdC; ///< 0x8
    u8 itemNumC; ///< 0xA
    u8 unkb[1]; ///< 0xB
    s16 itemIdD; ///< 0xC
    u8 itemNumD; ///< 0xE
    u8 unkf[1]; ///< 0xF
} fldScriptFixItem;
SIZE_ASSERT(fldScriptFixItem, 16);
OFFSET_ASSERT(fldScriptFixItem, itemId, 0);
OFFSET_ASSERT(fldScriptFixItem, itemNum, 2);
OFFSET_ASSERT(fldScriptFixItem, unk3, 3);
OFFSET_ASSERT(fldScriptFixItem, itemIdB, 4);
OFFSET_ASSERT(fldScriptFixItem, itemNumB, 6);
OFFSET_ASSERT(fldScriptFixItem, unk7, 7);
OFFSET_ASSERT(fldScriptFixItem, itemIdC, 8);
OFFSET_ASSERT(fldScriptFixItem, itemNumC, 10);
OFFSET_ASSERT(fldScriptFixItem, unkb, 11);
OFFSET_ASSERT(fldScriptFixItem, itemIdD, 12);
OFFSET_ASSERT(fldScriptFixItem, itemNumD, 14);
OFFSET_ASSERT(fldScriptFixItem, unkf, 15);

/// Size 0x4.
struct sub_ADF2C0_ret_t
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
};
SIZE_ASSERT(sub_ADF2C0_ret_t, 4);
OFFSET_ASSERT(sub_ADF2C0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_ADF2C0_ret_t, unk2, 2);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldMainFadeOutRequest(s64 a1);
char *fldMainFadeSyncTaskStart(fldFadeSync *a0);
s64 fldLocalResumeAfterFade(gfdTask *a1) HIDDEN;
s64 fldMainRequestMapFade(fldMainFadeState *a0, fldMainParam_t *a1, fldMainFadeKey *a2);
void fldMainSyncToTopCheck(fldMainWork_t *pWork, bool bSync);
s32 fldMainSyncReadyCheck(fldMainWork_t *pWork, bool bReady);
void fldMainSetMesMode(fldMainWork_t *pWork, bool bEnable);
void fldMainSetPause(fldPauseWork *a0, char a1);
void fldMenuSetLock(fldBacklogWork *pWork, bool bLock);
void fldBacklogSetLock(fldBacklogWork *pWork, bool bLock);
void fldEventSkipCheck(fldEventWork *a0);
gfdTask *fldMainReleaseResources(gfdTask *result);
s32 fldLocalGetEncountRate(void);
gfdTask *fldEnemyEncountStartWarning(fldEnemyEncountPanel *a0);
s64 fldLocalPollEvent(gfdTask *a1) HIDDEN;
void fldMainBufferFree(fldMainBuffer *a0) HIDDEN;
void fldEmyBaseTimerAddSec(s32 a0, f32 a1);
void fldMainVisitRecord(s64 a1, s64 a2);
sub_ADF2C0_ret_t *fldMainGetVisit(s64 a1);
void fldMainCounterIncrement(void);
void fldLocalVisitStateTimeSet(s32 time);
s32 fldLocalGetATDngFloorStateFlags(s64 a1, s64 a2);
fldMainCreateCore_ret_t *fldMainCreateCore(gfdTask *a0, fldMainParam_t *a1);
char fldMainGetReadyFieldTask(void);
void fldMainSceneVisible(char visible);
gfdTask *fldMainSetNpcFrequency(f32 a0);
void fldMainFieldSetMode(bool bAttach);
s32 fldMainCheckScriptEnd(fldEventWork *a0);
void fldMainDetachPlayerScene(u32 a1);
void fldMainFieldRefresh(void);
bool fldMainFieldGetState(void);
char fldMainCheckTraestUse(void);
s32 fldMainCheckItemUse(u32 itemId);
s64 j_fldLocalGetMenuValue(void);
bool fldMainUpdateFieldState(void);
s64 j_fldLocalGetMenuValue_0(void);
gfdTask *fldMainFieldSaveCheck(u64 a0);
gfdTask *fldMainGetFieldStatus(void);
bool fldMainGetWorkResult(void);
gfdTask *fldMainSetWorkFlag(void);
gfdTask *fldMainSetWorkFlagBit(void);
void fldMainSetBattleSkipFlag(void);
void fldMainApplyBattleEndAlert(void);
s64 fldMainSceneUpdate(fldMainFieldRef *a0);
s64 fldMainSaveStateReset(void);
s32 fldMainIsBtlEndReady(void);
void fldMainReqPreLoad(void);
void fldMainEnvParamGet(fldEnvParam_t *pOut, u16 major, u16 minor, u8 div);
gfdTask *fldMainStartEnvTask(s16 major, u16 minor, s16 dataDiv, s16 flag);
s64 fldMainIntroFieldStart(void);
s64 fldMainEnsureResource(void);
void fldMainUpdateUnitState(void);
s32 fldMainStayUpdate(s16 stay);
gfdTask *fldMainSetPlayerUnitFlag(void);
gfdTask *fldMainGetWorkSubTask(void);
s32 fldMainGetNpcTransform(fldNpcPos *pos, _VmathVector3 *a1);
s16 fldMainGetMajorID(void);
s16 fldMainGetMinorID(void);
char fldMainGetNowWeather(void);
s64 j_fldLocalGetWeather_0(void);
s64 j_fldLocalGetModeByte(void);
s32 fldMainGetDataFlag(void);
void fldMainSetDataFlag(u8 a0);
void fldMainSetCameraLock(bool bLock);
void fldMainPanelSetEnable(char a1);
s64 fldMainGetEnvValue(void);
s32 fldMainPanelUpdate(void);
void fldMainPanelSetEnable_0(char bEnable);
s32 fldMainGetFadeType(u32 areaId, u32 resIdx);
s32 fldMainCheckFieldTableEnable(s64 a1, s64 a2);
s64 j_fldLocalGetAlertValue_1(void);
gfdTask *fldMainStartResChg(void);
void fldMainGetEnvParam(fldEnvParam_t *pParam, u16 major, u16 minor);
s64 fldMainGetEnvParamNow(s64 a1, s64 a2, s64 a3, s64 a4);
void fldMainGetEnvParamDiv(fldEnvParam_t *pParam, u16 major, u16 minor, u8 dataDivIndex, s16 calDay, u8 calTime);
void fldMainGetSphereNumber(u16 *pMajor, u16 *pMinor);
char fldMainCheckOutdoor(u16 major, u16 minor);
s64 fldMainCheckFieldTable(s32 x, s32 y);
s32 fldMainCheckSubTable16Enable(s64 a1, s64 a2);
bool fldMainDngMapIdCheck(u16 mapId, u16 subId);
s32 fldMainCheckPlaceIdRange(s64 a1);
bool fldMainIsAreaResId(u16 areaId);
s64 fldMainSearchSubTable18(s64 a1, s64 a2);
s64 fldMainSearchSubTable17(s64 a1, s64 a2);
s32 fldMainCheckIdPairRange(s64 a1, s64 a2);
s64 fldMainSetVecBuf(const void *src);
s64 j_fldLocalSetSavedValue(s64 a1);
gfdCamera *fldMainGetFieldCamera(appResrcFieldMng *pRes);
s64 fldMainSetAnimHitFlag(s32 id, bool on);
char fldMainCheckAnimHitFlag(u32 index);
s64 j_fldLocalCheckDungeonFlag_0(s64 a1);
s64 fldMainStoreGlobalBackup(void);
s64 fldMainClearGlobalBackup(void);
s64 fldMainCanPlayBgm(void);
void fldMainSetSearchMode(bool bSearch);
f32 fldMainGetFieldTask(void);
appResrcFieldMng *fldMainGetSubTask(void);
s64 fldMainResrcSetFlag(appResrcUnit *a0, u64 a1);
s64 fldMainSetFixBgm(s64 a1);
s64 fldMainGetBgmNo(void);
void fldMainRequestFieldBgm(void);
s32 fldMainSetObjectVisible(Resrc_t *pResrc, appResrcUnit *pUnit, s32 visible);
fldMainAnimEntry *fldMainFindAnimEntry(appResrcUnit *a0, u64 a1, u64 a2);
fldMainLookupEntry *fldMainFindLookupEntry(fldMainLookupSrc *src);
fldScriptFixItem *j_fldLocalGetFieldWork(void);
void fldMainPauseLoopSync(char a0);
s64 fldMainWaitResrcLoad(void) HIDDEN;
void fldMainSetFieldFlag(bool flag);
s32 fldMainSetFieldFlagChecked(bool flag);
void fldMainMuteSound(void);
void fldMainSndRestore(void);
void fldMainSetDngFilterFade(char a0);
f32 fldMainGetBattleRateA(void);
f32 fldMainGetBattleRateB(void);
void fldMainBGObjSetup(void);
void fldMainTakeFieldFlag(void);
void fldMainResrcVisibleSet(s64 visible);
u32 fldMainGetCategoryValue(s32 category);
u32 fldMainGetSlotValue(s64 unused, u32 slot);
s32 fldMainIsFlagOff(void);
s32 fldEditObjectGet_0(s64 a1, s64 a2);
void cldDateDrawDisp(s32 flag);
gfdTask *fldMainGetFieldWork(void);
s64 fldMainFieldStartDefault(void);
s64 fldMainBackupFieldLoad(void);
s32 fldMainLastCallEmptyCheck(void);
void fldMainUpdateFieldTask_0(s64 value);
s64 fldMainNpcResrcHintArrayGet(void);
gfdTask *fldMainFindSpecialTask(void);
gfdTask *fldMainFindEventTask(void);
datLocalWork *fldMainClearDefaultFlags(void);
void fldMainNoop_0(void);
void fldMainEmptyHook(void);
void fldMainPanelBegin(void);
void fldMainPanelEnd(void);
void fldMainStubInt(void);
void fldMainStub(void);
void fldMainCullingTimeBegin(void);
void fldLocalCullingNop(void);
s64 callFieldProcess(s64 a1);
gfdTask *exitFieldProcess(void);
s64 fldMainUpdateFieldTask(gfdTask *pTask, f32 deltaTime) HIDDEN;
s64 checkFieldProcess(void);
s64 fldMainApplyFieldParam(fldMainParam_t *a0);
void *fldMainUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 fldMainReturnZero(void) HIDDEN;
void fldMainShutdown(gfdTask *id) HIDDEN;
void setLoadStart(fldMainWork_t *pWork);
appResrcUnit *fldMainGetDngBGResrc(fldMainBGQuery *a0);
char npcCheckUnitCollision(ResrcFieldMng_t *pResFldMng, fldUnit_t *pUnit);
s64 j_gfdMemFree_12(s64 a1) HIDDEN;
extern u32 FLD_MAIN_CATEGORY_VALUES[4] HIDDEN;
extern u32 FLD_MAIN_SLOT_VALUES[3] HIDDEN;
extern const char *fldMainDataName HIDDEN;
extern const char *fldMainEmptyStrPtr HIDDEN;
extern s64(*fldMainBGMngCullingCallbackPtr)(appResrcUnit *) HIDDEN;
extern fldVisitWork_t fldVisitWork HIDDEN;
#ifdef __cplusplus
}
#endif
