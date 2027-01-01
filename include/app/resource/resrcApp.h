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

/// Size 0x18.
typedef struct appResrcAnimInfo_tag
{
    s16 frameRate; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 startFrame; ///< 0x4
    u8 unk6[4]; ///< 0x6
    s16 animId; ///< 0xA
    s16 subId; ///< 0xC
    s16 subAddId; ///< 0xE
    u8 animType; ///< 0x10
    u8 unk11[7]; ///< 0x11
} appResrcAnimInfo;
SIZE_ASSERT(appResrcAnimInfo, 24);
OFFSET_ASSERT(appResrcAnimInfo, frameRate, 0);
OFFSET_ASSERT(appResrcAnimInfo, unk2, 2);
OFFSET_ASSERT(appResrcAnimInfo, startFrame, 4);
OFFSET_ASSERT(appResrcAnimInfo, unk6, 6);
OFFSET_ASSERT(appResrcAnimInfo, animId, 10);
OFFSET_ASSERT(appResrcAnimInfo, subId, 12);
OFFSET_ASSERT(appResrcAnimInfo, subAddId, 14);
OFFSET_ASSERT(appResrcAnimInfo, animType, 16);
OFFSET_ASSERT(appResrcAnimInfo, unk11, 17);

/// Size 0x14.
typedef struct appResrcAnimSet_tag
{
    u8 unk0[10]; ///< 0x0
    s16 baseId; ///< 0xA
    s16 addId; ///< 0xC
    s16 addAddId; ///< 0xE
    u8 baseType; ///< 0x10
    u8 addType; ///< 0x11
    u8 addAddType; ///< 0x12
    u8 pad_13[1]; ///< 0x13
} appResrcAnimSet;
SIZE_ASSERT(appResrcAnimSet, 20);
OFFSET_ASSERT(appResrcAnimSet, unk0, 0);
OFFSET_ASSERT(appResrcAnimSet, baseId, 10);
OFFSET_ASSERT(appResrcAnimSet, addId, 12);
OFFSET_ASSERT(appResrcAnimSet, addAddId, 14);
OFFSET_ASSERT(appResrcAnimSet, baseType, 16);
OFFSET_ASSERT(appResrcAnimSet, addType, 17);
OFFSET_ASSERT(appResrcAnimSet, addAddType, 18);

/// Size 0x18.
typedef struct appResrcArgSlot_tag
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
} appResrcArgSlot;
SIZE_ASSERT(appResrcArgSlot, 24);
OFFSET_ASSERT(appResrcArgSlot, unk0, 0);
OFFSET_ASSERT(appResrcArgSlot, unk4, 4);
OFFSET_ASSERT(appResrcArgSlot, unk8, 8);
OFFSET_ASSERT(appResrcArgSlot, unk10, 16);

/// Size 0x3F0.
typedef struct appResrcBgEnv_tag
{
    s64 resId; ///< 0x0
    u8 body[796]; ///< 0x8
    u8 bgLinkUsed0; ///< 0x324
    u8 bgLinkBody0[23]; ///< 0x325
    u8 bgLinkUsed1; ///< 0x33C
    u8 bgLinkBody1[23]; ///< 0x33D
    u8 bgLinkUsed2; ///< 0x354
    u8 bodyMid[99]; ///< 0x355
    u8 objLinkUsed0; ///< 0x3B8
    u8 objLinkBody0[23]; ///< 0x3B9
    u8 objLinkUsed1; ///< 0x3D0
    u8 objLinkBody1[23]; ///< 0x3D1
    u8 objLinkUsed2; ///< 0x3E8
    u8 pad_3e9[7]; ///< 0x3E9
} appResrcBgEnv;
SIZE_ASSERT(appResrcBgEnv, 1008);
OFFSET_ASSERT(appResrcBgEnv, resId, 0);
OFFSET_ASSERT(appResrcBgEnv, body, 8);
OFFSET_ASSERT(appResrcBgEnv, bgLinkUsed0, 804);
OFFSET_ASSERT(appResrcBgEnv, bgLinkBody0, 805);
OFFSET_ASSERT(appResrcBgEnv, bgLinkUsed1, 828);
OFFSET_ASSERT(appResrcBgEnv, bgLinkBody1, 829);
OFFSET_ASSERT(appResrcBgEnv, bgLinkUsed2, 852);
OFFSET_ASSERT(appResrcBgEnv, bodyMid, 853);
OFFSET_ASSERT(appResrcBgEnv, objLinkUsed0, 952);
OFFSET_ASSERT(appResrcBgEnv, objLinkBody0, 953);
OFFSET_ASSERT(appResrcBgEnv, objLinkUsed1, 976);
OFFSET_ASSERT(appResrcBgEnv, objLinkBody1, 977);
OFFSET_ASSERT(appResrcBgEnv, objLinkUsed2, 1000);

/// Size 0x40.
typedef struct appResrcBlockA_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pResrc; ///< 0x38
} appResrcBlockA;
SIZE_ASSERT(appResrcBlockA, 64);
OFFSET_ASSERT(appResrcBlockA, unk0, 0);
OFFSET_ASSERT(appResrcBlockA, pResrc, 56);

/// Size 0x40.
typedef struct appResrcBlockB_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pResrc; ///< 0x38
} appResrcBlockB;
SIZE_ASSERT(appResrcBlockB, 64);
OFFSET_ASSERT(appResrcBlockB, unk0, 0);
OFFSET_ASSERT(appResrcBlockB, pResrc, 56);

/// Size 0xD28.
typedef struct appResrcBltModel_tag
{
    s64 resKey; ///< 0x0
    u8 unk8[720]; ///< 0x8
    s64 pItemHolder; ///< 0x2D8
    u8 unk2e0[8]; ///< 0x2E0
    u8 modelFlags; ///< 0x2E8
    u8 unk2e9[139]; ///< 0x2E9
    s16 objId; ///< 0x374
    u8 unk376[146]; ///< 0x376
    s64 pRootNode; ///< 0x408
    u8 unk410[56]; ///< 0x410
    s64 pMeshOpaque; ///< 0x448
    u8 unk450[56]; ///< 0x450
    s64 pMeshAlpha; ///< 0x488
    u8 unk490[56]; ///< 0x490
    s64 pExtra; ///< 0x4C8
    u8 unk4d0[2120]; ///< 0x4D0
    s64 pHoldMain; ///< 0xD18
    s64 pHoldSub; ///< 0xD20
} appResrcBltModel;
SIZE_ASSERT(appResrcBltModel, 3368);
OFFSET_ASSERT(appResrcBltModel, resKey, 0);
OFFSET_ASSERT(appResrcBltModel, unk8, 8);
OFFSET_ASSERT(appResrcBltModel, pItemHolder, 728);
OFFSET_ASSERT(appResrcBltModel, unk2e0, 736);
OFFSET_ASSERT(appResrcBltModel, modelFlags, 744);
OFFSET_ASSERT(appResrcBltModel, unk2e9, 745);
OFFSET_ASSERT(appResrcBltModel, objId, 884);
OFFSET_ASSERT(appResrcBltModel, unk376, 886);
OFFSET_ASSERT(appResrcBltModel, pRootNode, 1032);
OFFSET_ASSERT(appResrcBltModel, unk410, 1040);
OFFSET_ASSERT(appResrcBltModel, pMeshOpaque, 1096);
OFFSET_ASSERT(appResrcBltModel, unk450, 1104);
OFFSET_ASSERT(appResrcBltModel, pMeshAlpha, 1160);
OFFSET_ASSERT(appResrcBltModel, unk490, 1168);
OFFSET_ASSERT(appResrcBltModel, pExtra, 1224);
OFFSET_ASSERT(appResrcBltModel, unk4d0, 1232);
OFFSET_ASSERT(appResrcBltModel, pHoldMain, 3352);
OFFSET_ASSERT(appResrcBltModel, pHoldSub, 3360);

/// Size 0x4B8.
typedef struct appResrcBltProp_tag
{
    s64 resKey; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[711]; ///< 0x11
    s64 pItemHolder; ///< 0x2D8
    u8 unk2e0[8]; ///< 0x2E0
    s32 physFlags; ///< 0x2E8
    u8 unk2ec[20]; ///< 0x2EC
    u32 *pNode; ///< 0x300
    s64 pPhysShape; ///< 0x308
    s64 pPhysBody; ///< 0x310
    s64 pMeshBase; ///< 0x318
    s64 pMeshLod; ///< 0x320
    u8 unk328[384]; ///< 0x328
    s64 pShapeCache; ///< 0x4A8
    s64 pBodyCache; ///< 0x4B0
} appResrcBltProp;
SIZE_ASSERT(appResrcBltProp, 1208);
OFFSET_ASSERT(appResrcBltProp, resKey, 0);
OFFSET_ASSERT(appResrcBltProp, unk8, 8);
OFFSET_ASSERT(appResrcBltProp, flags, 16);
OFFSET_ASSERT(appResrcBltProp, unk11, 17);
OFFSET_ASSERT(appResrcBltProp, pItemHolder, 728);
OFFSET_ASSERT(appResrcBltProp, unk2e0, 736);
OFFSET_ASSERT(appResrcBltProp, physFlags, 744);
OFFSET_ASSERT(appResrcBltProp, unk2ec, 748);
OFFSET_ASSERT(appResrcBltProp, pNode, 768);
OFFSET_ASSERT(appResrcBltProp, pPhysShape, 776);
OFFSET_ASSERT(appResrcBltProp, pPhysBody, 784);
OFFSET_ASSERT(appResrcBltProp, pMeshBase, 792);
OFFSET_ASSERT(appResrcBltProp, pMeshLod, 800);
OFFSET_ASSERT(appResrcBltProp, unk328, 808);
OFFSET_ASSERT(appResrcBltProp, pShapeCache, 1192);
OFFSET_ASSERT(appResrcBltProp, pBodyCache, 1200);

/// Size 0x408.
typedef struct appResrcBulletSystemWork_tag
{
    s64 handle; ///< 0x0
    u8 unk8[728]; ///< 0x8
    s64 pNodeMain; ///< 0x2E0
    s64 pNodeSide; ///< 0x2E8
    s64 pNodeAlt; ///< 0x2F0
    u8 unk2f8[8]; ///< 0x2F8
    s64 pNodeGround; ///< 0x300
    s64 pNodeWall; ///< 0x308
    u8 unk310[16]; ///< 0x310
    s64 pObjHold; ///< 0x320
    u8 unk328[8]; ///< 0x328
    appResrcBltHold *pHold; ///< 0x330
    u8 unk338[200]; ///< 0x338
    s64 pNodeCtrl; ///< 0x400
} appResrcBulletSystemWork;
SIZE_ASSERT(appResrcBulletSystemWork, 1032);
OFFSET_ASSERT(appResrcBulletSystemWork, handle, 0);
OFFSET_ASSERT(appResrcBulletSystemWork, unk8, 8);
OFFSET_ASSERT(appResrcBulletSystemWork, pNodeMain, 736);
OFFSET_ASSERT(appResrcBulletSystemWork, pNodeSide, 744);
OFFSET_ASSERT(appResrcBulletSystemWork, pNodeAlt, 752);
OFFSET_ASSERT(appResrcBulletSystemWork, unk2f8, 760);
OFFSET_ASSERT(appResrcBulletSystemWork, pNodeGround, 768);
OFFSET_ASSERT(appResrcBulletSystemWork, pNodeWall, 776);
OFFSET_ASSERT(appResrcBulletSystemWork, unk310, 784);
OFFSET_ASSERT(appResrcBulletSystemWork, pObjHold, 800);
OFFSET_ASSERT(appResrcBulletSystemWork, unk328, 808);
OFFSET_ASSERT(appResrcBulletSystemWork, pHold, 816);
OFFSET_ASSERT(appResrcBulletSystemWork, unk338, 824);
OFFSET_ASSERT(appResrcBulletSystemWork, pNodeCtrl, 1024);

/// Size 0x128.
typedef struct appResrcCameraProperty_tag
{
    u8 unk0[216]; ///< 0x0
    s64 pHitData; ///< 0xD8
    u8 unke0[48]; ///< 0xE0
    s64 pPropNode; ///< 0x110
    u8 unk118[8]; ///< 0x118
    s64 pProperty; ///< 0x120
} appResrcCameraProperty;
SIZE_ASSERT(appResrcCameraProperty, 296);
OFFSET_ASSERT(appResrcCameraProperty, unk0, 0);
OFFSET_ASSERT(appResrcCameraProperty, pHitData, 216);
OFFSET_ASSERT(appResrcCameraProperty, unke0, 224);
OFFSET_ASSERT(appResrcCameraProperty, pPropNode, 272);
OFFSET_ASSERT(appResrcCameraProperty, unk118, 280);
OFFSET_ASSERT(appResrcCameraProperty, pProperty, 288);

/// Size 0xC8.
typedef struct appResrcDispFieldCheckArg_tag
{
    u8 unk0[2]; ///< 0x0
    s16 checkId; ///< 0x2
    u8 unk4[156]; ///< 0x4
    appResrcDispFieldCheckSrc *pSrc; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s64 checkParam; ///< 0xB0
    u8 unkb8[8]; ///< 0xB8
    s32 pendingCount; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
} appResrcDispFieldCheckArg;
SIZE_ASSERT(appResrcDispFieldCheckArg, 200);
OFFSET_ASSERT(appResrcDispFieldCheckArg, unk0, 0);
OFFSET_ASSERT(appResrcDispFieldCheckArg, checkId, 2);
OFFSET_ASSERT(appResrcDispFieldCheckArg, unk4, 4);
OFFSET_ASSERT(appResrcDispFieldCheckArg, pSrc, 160);
OFFSET_ASSERT(appResrcDispFieldCheckArg, unka8, 168);
OFFSET_ASSERT(appResrcDispFieldCheckArg, checkParam, 176);
OFFSET_ASSERT(appResrcDispFieldCheckArg, unkb8, 184);
OFFSET_ASSERT(appResrcDispFieldCheckArg, pendingCount, 192);

/// Size 0x408.
typedef struct appResrcDispFieldCheckSrc_tag
{
    u8 unk0[1024]; ///< 0x0
    s64 pNode; ///< 0x400
} appResrcDispFieldCheckSrc;
SIZE_ASSERT(appResrcDispFieldCheckSrc, 1032);
OFFSET_ASSERT(appResrcDispFieldCheckSrc, unk0, 0);
OFFSET_ASSERT(appResrcDispFieldCheckSrc, pNode, 1024);

/// Size 0x4D0.
struct appResrcDungeonCoverObject_t
{
    s64 resKey; ///< 0x0
    u8 unk8[1024]; ///< 0x8
    s64 pCoverNode; ///< 0x408
    u8 unk410[56]; ///< 0x410
    gfdMesh *pCoverMeshFront; ///< 0x448
    u8 unk450[56]; ///< 0x450
    gfdMesh *pCoverMeshBack; ///< 0x488
    u8 unk490[56]; ///< 0x490
    s64 pCoverExtra; ///< 0x4C8
};
SIZE_ASSERT(appResrcDungeonCoverObject_t, 1232);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, resKey, 0);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk8, 8);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverNode, 1032);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk410, 1040);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverMeshFront, 1096);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk450, 1104);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverMeshBack, 1160);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, unk490, 1168);
OFFSET_ASSERT(appResrcDungeonCoverObject_t, pCoverExtra, 1224);

/// Size 0x4D0.
struct appResrcDungeonObject_t
{
    s64 resKey; ///< 0x0
    u8 unk8[952]; ///< 0x8
    s64 pMesh; ///< 0x3C0
    u8 unk3c8[56]; ///< 0x3C8
    s64 pNode; ///< 0x400
    s64 pNodeAlt; ///< 0x408
    u8 unk410[56]; ///< 0x410
    s64 pCoverMesh; ///< 0x448
    u8 unk450[56]; ///< 0x450
    s64 pCoverMeshAlt; ///< 0x488
    u8 unk490[56]; ///< 0x490
    s64 pNodeExtra; ///< 0x4C8
};
SIZE_ASSERT(appResrcDungeonObject_t, 1232);
OFFSET_ASSERT(appResrcDungeonObject_t, resKey, 0);
OFFSET_ASSERT(appResrcDungeonObject_t, unk8, 8);
OFFSET_ASSERT(appResrcDungeonObject_t, pMesh, 960);
OFFSET_ASSERT(appResrcDungeonObject_t, unk3c8, 968);
OFFSET_ASSERT(appResrcDungeonObject_t, pNode, 1024);
OFFSET_ASSERT(appResrcDungeonObject_t, pNodeAlt, 1032);
OFFSET_ASSERT(appResrcDungeonObject_t, unk410, 1040);
OFFSET_ASSERT(appResrcDungeonObject_t, pCoverMesh, 1096);
OFFSET_ASSERT(appResrcDungeonObject_t, unk450, 1104);
OFFSET_ASSERT(appResrcDungeonObject_t, pCoverMeshAlt, 1160);
OFFSET_ASSERT(appResrcDungeonObject_t, unk490, 1168);
OFFSET_ASSERT(appResrcDungeonObject_t, pNodeExtra, 1224);

/// Size 0x310.
typedef struct appResrcEffect_tag
{
    u8 head[18]; ///< 0x0
    u8 flags; ///< 0x12
    u8 flags2; ///< 0x13
    u8 unk14[16]; ///< 0x14
    s32 sceneId; ///< 0x24
    u8 body[712]; ///< 0x28
    s64 pBuf; ///< 0x2F0
    u8 unk2f8[8]; ///< 0x2F8
    gfdEPL *pEpl; ///< 0x300
    s64 pNode; ///< 0x308
} appResrcEffect;
SIZE_ASSERT(appResrcEffect, 784);
OFFSET_ASSERT(appResrcEffect, head, 0);
OFFSET_ASSERT(appResrcEffect, flags, 18);
OFFSET_ASSERT(appResrcEffect, flags2, 19);
OFFSET_ASSERT(appResrcEffect, unk14, 20);
OFFSET_ASSERT(appResrcEffect, sceneId, 36);
OFFSET_ASSERT(appResrcEffect, body, 40);
OFFSET_ASSERT(appResrcEffect, pBuf, 752);
OFFSET_ASSERT(appResrcEffect, unk2f8, 760);
OFFSET_ASSERT(appResrcEffect, pEpl, 768);
OFFSET_ASSERT(appResrcEffect, pNode, 776);

/// Size 0x8.
typedef struct appResrcObjRef_tag
{
    s64 pObject; ///< 0x0
} appResrcObjRef;
SIZE_ASSERT(appResrcObjRef, 8);
OFFSET_ASSERT(appResrcObjRef, pObject, 0);

/// Size 0x2D8.
typedef struct appResrcUnit_tag
{
    u64 resId; ///< 0x0
    u32 scriptId; ///< 0x8
    s16 resName; ///< 0xC
    s8 isLoaded; ///< 0xE
    s8 fileKind; ///< 0xF
    u64 stat; ///< 0x10
    u8 unk18[8]; ///< 0x18
    u16 refNum; ///< 0x20
    u8 state; ///< 0x22
    u8 unk23[1]; ///< 0x23
    s32 sceneId; ///< 0x24
    Resrc_s_28_u pNode; ///< 0x28
    ResrcAnim_t animation; ///< 0x30
    s32 mode; ///< 0x44
    s16 animParam; ///< 0x48
    s16 animOffset; ///< 0x4A
    s16 animEnd; ///< 0x4C
    s16 animStart; ///< 0x4E
    f32 timer; ///< 0x50
    s32 timerLimit; ///< 0x54
    s64 unitData[2]; ///< 0x58
    u8 isInUse; ///< 0x68
    u8 isReady; ///< 0x69
    u8 isStarted; ///< 0x6A
    u8 unk6b[1]; ///< 0x6B
    s32 materialId; ///< 0x6C
    void *pData; ///< 0x70
    s64 pDataPtr; ///< 0x78
    u8 pFilePtr; ///< 0x80
    u8 unk81[1]; ///< 0x81
    u8 flags; ///< 0x82
    u8 unk83[1]; ///< 0x83
    s32 speed; ///< 0x84
    s32 pSound; ///< 0x88
    s32 lookupVal; ///< 0x8C
    f32 scaleVal; ///< 0x90
    u8 pad_94[4]; ///< 0x94
    s64 unitInfo; ///< 0x98
    s64 pWork; ///< 0xA0
    void *pMaskData; ///< 0xA8
    void *field_b0; ///< 0xB0
    appResrcObjRef field_b8; ///< 0xB8
    void *pObjRef; ///< 0xC0
    void *pExtraRef; ///< 0xC8
    appResrcObjRef pObjRefAlt; ///< 0xD0
    s64 workData[2]; ///< 0xD8
    s32 objRef; ///< 0xE8
    u8 unkec[32]; ///< 0xEC
    f32 unk10c; ///< 0x10C
    f32 pLink; ///< 0x110
    f32 unk114; ///< 0x114
    f32 pItemList; ///< 0x118
    f32 unk11c; ///< 0x11C
    s32 pPakFile; ///< 0x120
    f32 unk124; ///< 0x124
    void *field_128; ///< 0x128
    void *pNodeExtra; ///< 0x130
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
    u8 unk174[4]; ///< 0x174
    f32 posOffset; ///< 0x178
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
    s64 extraData; ///< 0x208
    u8 linkFlags; ///< 0x210
    u8 unk211[7]; ///< 0x211
    u8 dataBuf[2]; ///< 0x218
    s16 unk21a; ///< 0x21A
    u8 unk21c[4]; ///< 0x21C
    ResrcMotionSe_t motion; ///< 0x220
    s16 animFlags; ///< 0x238
    s16 soundId; ///< 0x23A
    u8 unk23c[4]; ///< 0x23C
    sndAppPlayer *pSndAppPlayer; ///< 0x240
    f32 lastAnimTime; ///< 0x248
    u8 unk24c[4]; ///< 0x24C
    gfdItemArray *pSndPlayer; ///< 0x250
    s64 pHelper; ///< 0x258
    s64 pSceneObj; ///< 0x260
    s64 pFileData; ///< 0x268
    s64 pFileRef; ///< 0x270
    void *pEditData; ///< 0x278
    s32 field_280; ///< 0x280
    s32 loadState; ///< 0x284
    void *pFieldTable; ///< 0x288
    u8 unk290[3]; ///< 0x290
    u8 unk293; ///< 0x293
    u8 unk294[4]; ///< 0x294
    void *pFieldObj; ///< 0x298
    void(*update_func)(appResrcUnit *); ///< 0x2A0
    void(*remove_func)(appResrcUnit *); ///< 0x2A8
    void(*culling_func)(appResrcUnit *); ///< 0x2B0
    appResrcUnit *cloneSrc; ///< 0x2B8
    s32 cloneRef; ///< 0x2C0
    f32 unk2c4; ///< 0x2C4
    void *next; ///< 0x2C8
    void *prev; ///< 0x2D0
} appResrcUnit;
SIZE_ASSERT(appResrcUnit, 728);
OFFSET_ASSERT(appResrcUnit, resId, 0);
OFFSET_ASSERT(appResrcUnit, scriptId, 8);
OFFSET_ASSERT(appResrcUnit, resName, 12);
OFFSET_ASSERT(appResrcUnit, isLoaded, 14);
OFFSET_ASSERT(appResrcUnit, fileKind, 15);
OFFSET_ASSERT(appResrcUnit, stat, 16);
OFFSET_ASSERT(appResrcUnit, unk18, 24);
OFFSET_ASSERT(appResrcUnit, refNum, 32);
OFFSET_ASSERT(appResrcUnit, state, 34);
OFFSET_ASSERT(appResrcUnit, unk23, 35);
OFFSET_ASSERT(appResrcUnit, sceneId, 36);
OFFSET_ASSERT(appResrcUnit, pNode, 40);
OFFSET_ASSERT(appResrcUnit, animation, 48);
OFFSET_ASSERT(appResrcUnit, mode, 68);
OFFSET_ASSERT(appResrcUnit, animParam, 72);
OFFSET_ASSERT(appResrcUnit, animOffset, 74);
OFFSET_ASSERT(appResrcUnit, animEnd, 76);
OFFSET_ASSERT(appResrcUnit, animStart, 78);
OFFSET_ASSERT(appResrcUnit, timer, 80);
OFFSET_ASSERT(appResrcUnit, timerLimit, 84);
OFFSET_ASSERT(appResrcUnit, unitData, 88);
OFFSET_ASSERT(appResrcUnit, isInUse, 104);
OFFSET_ASSERT(appResrcUnit, isReady, 105);
OFFSET_ASSERT(appResrcUnit, isStarted, 106);
OFFSET_ASSERT(appResrcUnit, unk6b, 107);
OFFSET_ASSERT(appResrcUnit, materialId, 108);
OFFSET_ASSERT(appResrcUnit, pData, 112);
OFFSET_ASSERT(appResrcUnit, pDataPtr, 120);
OFFSET_ASSERT(appResrcUnit, pFilePtr, 128);
OFFSET_ASSERT(appResrcUnit, unk81, 129);
OFFSET_ASSERT(appResrcUnit, flags, 130);
OFFSET_ASSERT(appResrcUnit, unk83, 131);
OFFSET_ASSERT(appResrcUnit, speed, 132);
OFFSET_ASSERT(appResrcUnit, pSound, 136);
OFFSET_ASSERT(appResrcUnit, lookupVal, 140);
OFFSET_ASSERT(appResrcUnit, scaleVal, 144);
OFFSET_ASSERT(appResrcUnit, unitInfo, 152);
OFFSET_ASSERT(appResrcUnit, pWork, 160);
OFFSET_ASSERT(appResrcUnit, pMaskData, 168);
OFFSET_ASSERT(appResrcUnit, field_b0, 176);
OFFSET_ASSERT(appResrcUnit, field_b8, 184);
OFFSET_ASSERT(appResrcUnit, pObjRef, 192);
OFFSET_ASSERT(appResrcUnit, pExtraRef, 200);
OFFSET_ASSERT(appResrcUnit, pObjRefAlt, 208);
OFFSET_ASSERT(appResrcUnit, workData, 216);
OFFSET_ASSERT(appResrcUnit, objRef, 232);
OFFSET_ASSERT(appResrcUnit, unkec, 236);
OFFSET_ASSERT(appResrcUnit, unk10c, 268);
OFFSET_ASSERT(appResrcUnit, pLink, 272);
OFFSET_ASSERT(appResrcUnit, unk114, 276);
OFFSET_ASSERT(appResrcUnit, pItemList, 280);
OFFSET_ASSERT(appResrcUnit, unk11c, 284);
OFFSET_ASSERT(appResrcUnit, pPakFile, 288);
OFFSET_ASSERT(appResrcUnit, unk124, 292);
OFFSET_ASSERT(appResrcUnit, field_128, 296);
OFFSET_ASSERT(appResrcUnit, pNodeExtra, 304);
OFFSET_ASSERT(appResrcUnit, dist, 312);
OFFSET_ASSERT(appResrcUnit, unk13a, 314);
OFFSET_ASSERT(appResrcUnit, prevDist, 316);
OFFSET_ASSERT(appResrcUnit, unk140, 320);
OFFSET_ASSERT(appResrcUnit, unk144, 324);
OFFSET_ASSERT(appResrcUnit, baseDist, 328);
OFFSET_ASSERT(appResrcUnit, lastPos, 332);
OFFSET_ASSERT(appResrcUnit, unk14d, 333);
OFFSET_ASSERT(appResrcUnit, unk14e, 334);
OFFSET_ASSERT(appResrcUnit, pHoldRef, 336);
OFFSET_ASSERT(appResrcUnit, subMode, 340);
OFFSET_ASSERT(appResrcUnit, unk158, 344);
OFFSET_ASSERT(appResrcUnit, unk159, 345);
OFFSET_ASSERT(appResrcUnit, unk15a, 346);
OFFSET_ASSERT(appResrcUnit, pReqTask, 352);
OFFSET_ASSERT(appResrcUnit, unk164, 356);
OFFSET_ASSERT(appResrcUnit, rotQuat, 360);
OFFSET_ASSERT(appResrcUnit, posIdx, 364);
OFFSET_ASSERT(appResrcUnit, pFieldMesh, 368);
OFFSET_ASSERT(appResrcUnit, unk174, 372);
OFFSET_ASSERT(appResrcUnit, posOffset, 376);
OFFSET_ASSERT(appResrcUnit, baseY, 380);
OFFSET_ASSERT(appResrcUnit, pTask, 384);
OFFSET_ASSERT(appResrcUnit, unk184, 388);
OFFSET_ASSERT(appResrcUnit, unk188, 392);
OFFSET_ASSERT(appResrcUnit, slotIdx, 404);
OFFSET_ASSERT(appResrcUnit, pFieldData, 408);
OFFSET_ASSERT(appResrcUnit, unk19c, 412);
OFFSET_ASSERT(appResrcUnit, stateBits, 416);
OFFSET_ASSERT(appResrcUnit, unk1a4, 420);
OFFSET_ASSERT(appResrcUnit, pLodMat, 424);
OFFSET_ASSERT(appResrcUnit, pCoverMesh, 432);
OFFSET_ASSERT(appResrcUnit, pBltHold, 440);
OFFSET_ASSERT(appResrcUnit, pBltHoldSub, 448);
OFFSET_ASSERT(appResrcUnit, pExtra, 456);
OFFSET_ASSERT(appResrcUnit, pBltHoldAlt, 464);
OFFSET_ASSERT(appResrcUnit, pDataSub, 472);
OFFSET_ASSERT(appResrcUnit, pObjList, 480);
OFFSET_ASSERT(appResrcUnit, pCloneData, 488);
OFFSET_ASSERT(appResrcUnit, pNodeAlt, 496);
OFFSET_ASSERT(appResrcUnit, unk1f8, 504);
OFFSET_ASSERT(appResrcUnit, unk1fe, 510);
OFFSET_ASSERT(appResrcUnit, unk200, 512);
OFFSET_ASSERT(appResrcUnit, listIdx, 516);
OFFSET_ASSERT(appResrcUnit, extraData, 520);
OFFSET_ASSERT(appResrcUnit, linkFlags, 528);
OFFSET_ASSERT(appResrcUnit, unk211, 529);
OFFSET_ASSERT(appResrcUnit, dataBuf, 536);
OFFSET_ASSERT(appResrcUnit, unk21a, 538);
OFFSET_ASSERT(appResrcUnit, unk21c, 540);
OFFSET_ASSERT(appResrcUnit, motion, 544);
OFFSET_ASSERT(appResrcUnit, animFlags, 568);
OFFSET_ASSERT(appResrcUnit, soundId, 570);
OFFSET_ASSERT(appResrcUnit, unk23c, 572);
OFFSET_ASSERT(appResrcUnit, pSndAppPlayer, 576);
OFFSET_ASSERT(appResrcUnit, lastAnimTime, 584);
OFFSET_ASSERT(appResrcUnit, unk24c, 588);
OFFSET_ASSERT(appResrcUnit, pSndPlayer, 592);
OFFSET_ASSERT(appResrcUnit, pHelper, 600);
OFFSET_ASSERT(appResrcUnit, pSceneObj, 608);
OFFSET_ASSERT(appResrcUnit, pFileData, 616);
OFFSET_ASSERT(appResrcUnit, pFileRef, 624);
OFFSET_ASSERT(appResrcUnit, pEditData, 632);
OFFSET_ASSERT(appResrcUnit, field_280, 640);
OFFSET_ASSERT(appResrcUnit, loadState, 644);
OFFSET_ASSERT(appResrcUnit, pFieldTable, 648);
OFFSET_ASSERT(appResrcUnit, unk290, 656);
OFFSET_ASSERT(appResrcUnit, unk293, 659);
OFFSET_ASSERT(appResrcUnit, unk294, 660);
OFFSET_ASSERT(appResrcUnit, pFieldObj, 664);
OFFSET_ASSERT(appResrcUnit, update_func, 672);
OFFSET_ASSERT(appResrcUnit, remove_func, 680);
OFFSET_ASSERT(appResrcUnit, culling_func, 688);
OFFSET_ASSERT(appResrcUnit, cloneSrc, 696);
OFFSET_ASSERT(appResrcUnit, cloneRef, 704);
OFFSET_ASSERT(appResrcUnit, unk2c4, 708);
OFFSET_ASSERT(appResrcUnit, next, 712);
OFFSET_ASSERT(appResrcUnit, prev, 720);

/// Size 0x2E8.
typedef struct appResrcEvaRes_tag
{
    appResrcUnit base; ///< 0x0
    fldEvaData_t *pEva; ///< 0x2D8
    gfdTask *pTask; ///< 0x2E0
} appResrcEvaRes;
SIZE_ASSERT(appResrcEvaRes, 744);
OFFSET_ASSERT(appResrcEvaRes, base, 0);
OFFSET_ASSERT(appResrcEvaRes, pEva, 728);
OFFSET_ASSERT(appResrcEvaRes, pTask, 736);

/// Size 0x2EC.
typedef struct appResrcFieldAsmMapBody_tag
{
    u8 unk0[744]; ///< 0x0
    s32 flags; ///< 0x2E8
} appResrcFieldAsmMapBody;
SIZE_ASSERT(appResrcFieldAsmMapBody, 748);
OFFSET_ASSERT(appResrcFieldAsmMapBody, unk0, 0);
OFFSET_ASSERT(appResrcFieldAsmMapBody, flags, 744);

/// Size 0xC8.
struct appResrcFieldAsmMapObject_t
{
    u8 unk0[168]; ///< 0x0
    appResrcFieldAsmMapBody *pBody; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    u8 flags; ///< 0xC0
    u8 pad_c1[7]; ///< 0xC1
};
SIZE_ASSERT(appResrcFieldAsmMapObject_t, 200);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, unk0, 0);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, pBody, 168);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, unkb0, 176);
OFFSET_ASSERT(appResrcFieldAsmMapObject_t, flags, 192);

/// Size 0xB8.
typedef struct appResrcFieldCheckArg_tag
{
    u8 unk0[2]; ///< 0x0
    s16 checkId; ///< 0x2
    u8 unk4[4]; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[148]; ///< 0xC
    appResrcFieldCheckSrc *pSrc; ///< 0xA0
    s64 pLodInfo; ///< 0xA8
    s64 checkParam; ///< 0xB0
} appResrcFieldCheckArg;
SIZE_ASSERT(appResrcFieldCheckArg, 184);
OFFSET_ASSERT(appResrcFieldCheckArg, unk0, 0);
OFFSET_ASSERT(appResrcFieldCheckArg, checkId, 2);
OFFSET_ASSERT(appResrcFieldCheckArg, unk4, 4);
OFFSET_ASSERT(appResrcFieldCheckArg, count, 8);
OFFSET_ASSERT(appResrcFieldCheckArg, unkc, 12);
OFFSET_ASSERT(appResrcFieldCheckArg, pSrc, 160);
OFFSET_ASSERT(appResrcFieldCheckArg, pLodInfo, 168);
OFFSET_ASSERT(appResrcFieldCheckArg, checkParam, 176);

/// Size 0x270.
typedef struct appResrcFieldCheckSrc_tag
{
    s64 resKey; ///< 0x0
    u8 unk8[16]; ///< 0x8
    u8 flags; ///< 0x18
    u8 unk19[223]; ///< 0x19
    appResrcItemArray2 *pItemArrays[46]; ///< 0xF8
    s64 pFileRef; ///< 0x268
} appResrcFieldCheckSrc;
SIZE_ASSERT(appResrcFieldCheckSrc, 624);
OFFSET_ASSERT(appResrcFieldCheckSrc, resKey, 0);
OFFSET_ASSERT(appResrcFieldCheckSrc, unk8, 8);
OFFSET_ASSERT(appResrcFieldCheckSrc, flags, 24);
OFFSET_ASSERT(appResrcFieldCheckSrc, unk19, 25);
OFFSET_ASSERT(appResrcFieldCheckSrc, pItemArrays, 248);
OFFSET_ASSERT(appResrcFieldCheckSrc, pFileRef, 616);

/// Size 0x328.
struct appResrcFieldCoverObject_t
{
    s64 stat; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[727]; ///< 0x11
    s32 statFlags; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    s64 pMesh; ///< 0x2F0
    u8 unk2f8[8]; ///< 0x2F8
    s64 pNode; ///< 0x300
    s64 pNodeHit; ///< 0x308
    s64 pNodeSide; ///< 0x310
    s64 pCoverMesh; ///< 0x318
    s64 pCoverMeshAlt; ///< 0x320
};
SIZE_ASSERT(appResrcFieldCoverObject_t, 808);
OFFSET_ASSERT(appResrcFieldCoverObject_t, stat, 0);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk8, 8);
OFFSET_ASSERT(appResrcFieldCoverObject_t, flags, 16);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk11, 17);
OFFSET_ASSERT(appResrcFieldCoverObject_t, statFlags, 744);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pMesh, 752);
OFFSET_ASSERT(appResrcFieldCoverObject_t, unk2f8, 760);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pNode, 768);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pNodeHit, 776);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pNodeSide, 784);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pCoverMesh, 792);
OFFSET_ASSERT(appResrcFieldCoverObject_t, pCoverMeshAlt, 800);

/// Size 0x328.
struct appResrcFieldCoverRemove_t
{
    s64 stat; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[727]; ///< 0x11
    s32 statFlags; ///< 0x2E8
    u8 unk2ec[20]; ///< 0x2EC
    s64 pNode; ///< 0x300
    s64 pNodeHit; ///< 0x308
    s64 pNodeSide; ///< 0x310
    s64 pCoverMesh; ///< 0x318
    s64 pCoverMeshAlt; ///< 0x320
};
SIZE_ASSERT(appResrcFieldCoverRemove_t, 808);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, stat, 0);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, unk8, 8);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, flags, 16);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, unk11, 17);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, statFlags, 744);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pNode, 768);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pNodeHit, 776);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pNodeSide, 784);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pCoverMesh, 792);
OFFSET_ASSERT(appResrcFieldCoverRemove_t, pCoverMeshAlt, 800);

/// Size 0x16D0.
struct appResrcFieldHitObject_t
{
    s64 resId; ///< 0x0
    u8 unk8[3168]; ///< 0x8
    s64 pHitList; ///< 0xC68
    u8 unkc70[2648]; ///< 0xC70
    s64 pPickupData; ///< 0x16C8
};
SIZE_ASSERT(appResrcFieldHitObject_t, 5840);
OFFSET_ASSERT(appResrcFieldHitObject_t, resId, 0);
OFFSET_ASSERT(appResrcFieldHitObject_t, unk8, 8);
OFFSET_ASSERT(appResrcFieldHitObject_t, pHitList, 3176);
OFFSET_ASSERT(appResrcFieldHitObject_t, unkc70, 3184);
OFFSET_ASSERT(appResrcFieldHitObject_t, pPickupData, 5832);

/// Size 0x7880.
typedef struct appResrcFieldMng2_tag
{
    u8 unk0[18]; ///< 0x0
    u8 flags; ///< 0x12
    u8 unk13[30653]; ///< 0x13
    s64 pResList; ///< 0x77D0
    u8 unk77d8[160]; ///< 0x77D8
    s64 pActive; ///< 0x7878
} appResrcFieldMng2;
SIZE_ASSERT(appResrcFieldMng2, 30848);
OFFSET_ASSERT(appResrcFieldMng2, unk0, 0);
OFFSET_ASSERT(appResrcFieldMng2, flags, 18);
OFFSET_ASSERT(appResrcFieldMng2, unk13, 19);
OFFSET_ASSERT(appResrcFieldMng2, pResList, 30672);
OFFSET_ASSERT(appResrcFieldMng2, unk77d8, 30680);
OFFSET_ASSERT(appResrcFieldMng2, pActive, 30840);

/// Size 0x77B8.
typedef struct appResrcFieldMngConnect_tag
{
    s64 resId; ///< 0x0
    u8 body[3168]; ///< 0x8
    s64 pConnectList; ///< 0xC68
    u8 bodyMid[27416]; ///< 0xC70
    s64 pItemsA; ///< 0x7788
    s64 pItemsB; ///< 0x7790
    u8 gapA[8]; ///< 0x7798
    s64 pItemsFlag10; ///< 0x77A0
    s64 pItemsFlag1000; ///< 0x77A8
    s64 pItemsFlag40; ///< 0x77B0
} appResrcFieldMngConnect;
SIZE_ASSERT(appResrcFieldMngConnect, 30648);
OFFSET_ASSERT(appResrcFieldMngConnect, resId, 0);
OFFSET_ASSERT(appResrcFieldMngConnect, body, 8);
OFFSET_ASSERT(appResrcFieldMngConnect, pConnectList, 3176);
OFFSET_ASSERT(appResrcFieldMngConnect, bodyMid, 3184);
OFFSET_ASSERT(appResrcFieldMngConnect, pItemsA, 30600);
OFFSET_ASSERT(appResrcFieldMngConnect, pItemsB, 30608);
OFFSET_ASSERT(appResrcFieldMngConnect, gapA, 30616);
OFFSET_ASSERT(appResrcFieldMngConnect, pItemsFlag10, 30624);
OFFSET_ASSERT(appResrcFieldMngConnect, pItemsFlag1000, 30632);
OFFSET_ASSERT(appResrcFieldMngConnect, pItemsFlag40, 30640);

/// Size 0x16F8.
typedef struct appResrcFieldMngDng_tag
{
    s64 resId; ///< 0x0
    u8 body[5864]; ///< 0x8
    s64 pDngFilter; ///< 0x16F0
} appResrcFieldMngDng;
SIZE_ASSERT(appResrcFieldMngDng, 5880);
OFFSET_ASSERT(appResrcFieldMngDng, resId, 0);
OFFSET_ASSERT(appResrcFieldMngDng, body, 8);
OFFSET_ASSERT(appResrcFieldMngDng, pDngFilter, 5872);

/// Size 0x2E0.
typedef struct appResrcFieldMngFlags_tag
{
    s64 resId; ///< 0x0
    u8 body[722]; ///< 0x8
    s16 flags; ///< 0x2DA
    u8 bodyEnd[4]; ///< 0x2DC
} appResrcFieldMngFlags;
SIZE_ASSERT(appResrcFieldMngFlags, 736);
OFFSET_ASSERT(appResrcFieldMngFlags, resId, 0);
OFFSET_ASSERT(appResrcFieldMngFlags, body, 8);
OFFSET_ASSERT(appResrcFieldMngFlags, flags, 730);
OFFSET_ASSERT(appResrcFieldMngFlags, bodyEnd, 732);

/// Size 0x7878.
typedef struct appResrcFieldMng_tag
{
    s64 resIds[397]; ///< 0x0
    appResrc_DF55C0_ret_t_C68_t *pObjData; ///< 0xC68
    u8 unkc70[2056]; ///< 0xC70
    appResrcMovie *pMovies[4]; ///< 0x1478
    fldHitPosList *pHitPosList; ///< 0x1498
    u8 unk14a0[584]; ///< 0x14A0
    appResrcSoundState *pSoundState; ///< 0x16E8
    u8 unk16f0[24656]; ///< 0x16F0
    gfdTask *pNpcMng; ///< 0x7740
    void *pCrowdModel; ///< 0x7748
    fldResrcRecord_t *pCrowd; ///< 0x7750
    u8 unk7758[280]; ///< 0x7758
    s64 pBGMng; ///< 0x7870
} appResrcFieldMng;
SIZE_ASSERT(appResrcFieldMng, 30840);
OFFSET_ASSERT(appResrcFieldMng, resIds, 0);
OFFSET_ASSERT(appResrcFieldMng, pObjData, 3176);
OFFSET_ASSERT(appResrcFieldMng, unkc70, 3184);
OFFSET_ASSERT(appResrcFieldMng, pMovies, 5240);
OFFSET_ASSERT(appResrcFieldMng, pHitPosList, 5272);
OFFSET_ASSERT(appResrcFieldMng, unk14a0, 5280);
OFFSET_ASSERT(appResrcFieldMng, pSoundState, 5864);
OFFSET_ASSERT(appResrcFieldMng, unk16f0, 5872);
OFFSET_ASSERT(appResrcFieldMng, pNpcMng, 30528);
OFFSET_ASSERT(appResrcFieldMng, pCrowdModel, 30536);
OFFSET_ASSERT(appResrcFieldMng, pCrowd, 30544);
OFFSET_ASSERT(appResrcFieldMng, unk7758, 30552);
OFFSET_ASSERT(appResrcFieldMng, pBGMng, 30832);

/// Size 0x7758.
typedef struct appResrcFieldObjArgs_tag
{
    s64 resId; ///< 0x0
    u8 unk8[30536]; ///< 0x8
    fldCrowdUnitNpc *pObj; ///< 0x7750
} appResrcFieldObjArgs;
SIZE_ASSERT(appResrcFieldObjArgs, 30552);
OFFSET_ASSERT(appResrcFieldObjArgs, resId, 0);
OFFSET_ASSERT(appResrcFieldObjArgs, unk8, 8);
OFFSET_ASSERT(appResrcFieldObjArgs, pObj, 30544);

/// Size 0x30.
typedef struct appResrcFieldObjFullData_tag
{
    u8 unk0[40]; ///< 0x0
    s64 unk28; ///< 0x28
} appResrcFieldObjFullData;
SIZE_ASSERT(appResrcFieldObjFullData, 48);
OFFSET_ASSERT(appResrcFieldObjFullData, unk0, 0);
OFFSET_ASSERT(appResrcFieldObjFullData, unk28, 40);

/// Size 0x378.
typedef struct appResrcFieldObjFull_tag
{
    s64 resId; ///< 0x0
    u8 body[728]; ///< 0x8
    appResrcFieldObjFullData *pNodeInfo; ///< 0x2E0
    u8 nodeHolders[56]; ///< 0x2E8
    s64 sysParam; ///< 0x320
    u8 bodyMid[73]; ///< 0x328
    u8 useAltHolder; ///< 0x371
    u8 pad_372[6]; ///< 0x372
} appResrcFieldObjFull;
SIZE_ASSERT(appResrcFieldObjFull, 888);
OFFSET_ASSERT(appResrcFieldObjFull, resId, 0);
OFFSET_ASSERT(appResrcFieldObjFull, body, 8);
OFFSET_ASSERT(appResrcFieldObjFull, pNodeInfo, 736);
OFFSET_ASSERT(appResrcFieldObjFull, nodeHolders, 744);
OFFSET_ASSERT(appResrcFieldObjFull, sysParam, 800);
OFFSET_ASSERT(appResrcFieldObjFull, bodyMid, 808);
OFFSET_ASSERT(appResrcFieldObjFull, useAltHolder, 881);

/// Size 0x408.
typedef struct appResrcFieldObj_tag
{
    s64 resId; ///< 0x0
    u8 body[909]; ///< 0x8
    u8 flagA; ///< 0x395
    u8 tail[107]; ///< 0x396
    u8 flagB; ///< 0x401
    u8 unk402[6]; ///< 0x402
} appResrcFieldObj;
SIZE_ASSERT(appResrcFieldObj, 1032);
OFFSET_ASSERT(appResrcFieldObj, resId, 0);
OFFSET_ASSERT(appResrcFieldObj, body, 8);
OFFSET_ASSERT(appResrcFieldObj, flagA, 917);
OFFSET_ASSERT(appResrcFieldObj, tail, 918);
OFFSET_ASSERT(appResrcFieldObj, flagB, 1025);
OFFSET_ASSERT(appResrcFieldObj, unk402, 1026);

/// Size 0x398.
typedef struct appResrcFieldObjectAnim_tag
{
    s64 resId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[115]; ///< 0x11
    s32 animCurrentStart; ///< 0x84
    u8 unk88[32]; ///< 0x88
    s32 animTrackId; ///< 0xA8
    s32 animTrackSpeed; ///< 0xAC
    s64 slotA; ///< 0xB0
    s64 slotB; ///< 0xB8
    s64 slotC; ///< 0xC0
    s64 slotD; ///< 0xC8
    s64 slotE; ///< 0xD0
    s64 slotF; ///< 0xD8
    s64 slotG; ///< 0xE0
    s32 addAnimId; ///< 0xE8
    u8 unkec[508]; ///< 0xEC
    s32 animFlags; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    s64 pMesh; ///< 0x2F0
    s16 effectId; ///< 0x2F8
    s16 effectMode; ///< 0x2FA
    u8 pad_2fc[4]; ///< 0x2FC
    s64 effectNum; ///< 0x300
    s32 unk304; ///< 0x308
    u8 unk308[38]; ///< 0x30C
    s16 animIdx; ///< 0x332
    s8 animState; ///< 0x334
    s8 isActive; ///< 0x335
    s16 unk332; ///< 0x336
    u8 unk334; ///< 0x338
    u8 unk335; ///< 0x339
    u8 unk336[82]; ///< 0x33A
    u8 pad_38c[4]; ///< 0x38C
    s64 unk388; ///< 0x390
} appResrcFieldObjectAnim;
SIZE_ASSERT(appResrcFieldObjectAnim, 920);
OFFSET_ASSERT(appResrcFieldObjectAnim, resId, 0);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk8, 8);
OFFSET_ASSERT(appResrcFieldObjectAnim, flags, 16);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk11, 17);
OFFSET_ASSERT(appResrcFieldObjectAnim, animCurrentStart, 132);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk88, 136);
OFFSET_ASSERT(appResrcFieldObjectAnim, animTrackId, 168);
OFFSET_ASSERT(appResrcFieldObjectAnim, animTrackSpeed, 172);
OFFSET_ASSERT(appResrcFieldObjectAnim, slotA, 176);
OFFSET_ASSERT(appResrcFieldObjectAnim, slotB, 184);
OFFSET_ASSERT(appResrcFieldObjectAnim, slotC, 192);
OFFSET_ASSERT(appResrcFieldObjectAnim, slotD, 200);
OFFSET_ASSERT(appResrcFieldObjectAnim, slotE, 208);
OFFSET_ASSERT(appResrcFieldObjectAnim, slotF, 216);
OFFSET_ASSERT(appResrcFieldObjectAnim, slotG, 224);
OFFSET_ASSERT(appResrcFieldObjectAnim, addAnimId, 232);
OFFSET_ASSERT(appResrcFieldObjectAnim, unkec, 236);
OFFSET_ASSERT(appResrcFieldObjectAnim, animFlags, 744);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldObjectAnim, pMesh, 752);
OFFSET_ASSERT(appResrcFieldObjectAnim, effectId, 760);
OFFSET_ASSERT(appResrcFieldObjectAnim, effectMode, 762);
OFFSET_ASSERT(appResrcFieldObjectAnim, effectNum, 768);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk304, 776);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk308, 780);
OFFSET_ASSERT(appResrcFieldObjectAnim, animIdx, 818);
OFFSET_ASSERT(appResrcFieldObjectAnim, animState, 820);
OFFSET_ASSERT(appResrcFieldObjectAnim, isActive, 821);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk332, 822);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk334, 824);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk335, 825);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk336, 826);
OFFSET_ASSERT(appResrcFieldObjectAnim, unk388, 912);

/// Size 0x3A8.
typedef struct appResrcFieldObjectDest_tag
{
    u8 resId[16]; ///< 0x0
    u8 flags; ///< 0x10
    u8 unk11[115]; ///< 0x11
    f32 animCurrentStart; ///< 0x84
    u8 unk88[608]; ///< 0x88
    s32 stateFlags; ///< 0x2E8
    u8 unk2ec[12]; ///< 0x2EC
    s16 animId; ///< 0x2F8
    s16 animTrack; ///< 0x2FA
    f32 animStartTime; ///< 0x2FC
    f32 animSpeed; ///< 0x300
    s32 animLoop; ///< 0x304
    s16 addAnimId; ///< 0x308
    s16 addAnimTrack; ///< 0x30A
    s32 addAnimStartTime; ///< 0x30C
    s32 addAnimSpeed; ///< 0x310
    s32 addAnimLoop; ///< 0x314
    s32 color; ///< 0x318
    s32 meshFlagMode; ///< 0x31C
    u8 spawnSlots[81]; ///< 0x320
    u8 meshAlt; ///< 0x371
    u8 unk372[42]; ///< 0x372
    s32 materialColor; ///< 0x39C
    s32 meshFlags; ///< 0x3A0
    u8 unk3a4[4]; ///< 0x3A4
} appResrcFieldObjectDest;
SIZE_ASSERT(appResrcFieldObjectDest, 936);
OFFSET_ASSERT(appResrcFieldObjectDest, resId, 0);
OFFSET_ASSERT(appResrcFieldObjectDest, flags, 16);
OFFSET_ASSERT(appResrcFieldObjectDest, unk11, 17);
OFFSET_ASSERT(appResrcFieldObjectDest, animCurrentStart, 132);
OFFSET_ASSERT(appResrcFieldObjectDest, unk88, 136);
OFFSET_ASSERT(appResrcFieldObjectDest, stateFlags, 744);
OFFSET_ASSERT(appResrcFieldObjectDest, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldObjectDest, animId, 760);
OFFSET_ASSERT(appResrcFieldObjectDest, animTrack, 762);
OFFSET_ASSERT(appResrcFieldObjectDest, animStartTime, 764);
OFFSET_ASSERT(appResrcFieldObjectDest, animSpeed, 768);
OFFSET_ASSERT(appResrcFieldObjectDest, animLoop, 772);
OFFSET_ASSERT(appResrcFieldObjectDest, addAnimId, 776);
OFFSET_ASSERT(appResrcFieldObjectDest, addAnimTrack, 778);
OFFSET_ASSERT(appResrcFieldObjectDest, addAnimStartTime, 780);
OFFSET_ASSERT(appResrcFieldObjectDest, addAnimSpeed, 784);
OFFSET_ASSERT(appResrcFieldObjectDest, addAnimLoop, 788);
OFFSET_ASSERT(appResrcFieldObjectDest, color, 792);
OFFSET_ASSERT(appResrcFieldObjectDest, meshFlagMode, 796);
OFFSET_ASSERT(appResrcFieldObjectDest, spawnSlots, 800);
OFFSET_ASSERT(appResrcFieldObjectDest, meshAlt, 881);
OFFSET_ASSERT(appResrcFieldObjectDest, unk372, 882);
OFFSET_ASSERT(appResrcFieldObjectDest, materialColor, 924);
OFFSET_ASSERT(appResrcFieldObjectDest, meshFlags, 928);
OFFSET_ASSERT(appResrcFieldObjectDest, unk3a4, 932);

/// Size 0xC70.
typedef struct appResrcFieldObjectKey_tag
{
    u8 resId[3176]; ///< 0x0
    resrcFieldObjectTable *pObjectTable; ///< 0xC68
} appResrcFieldObjectKey;
SIZE_ASSERT(appResrcFieldObjectKey, 3184);
OFFSET_ASSERT(appResrcFieldObjectKey, resId, 0);
OFFSET_ASSERT(appResrcFieldObjectKey, pObjectTable, 3176);

/// Size 0x368.
typedef struct appResrcFieldObjectSource_tag
{
    s64 resId; ///< 0x0
    u8 unk8[720]; ///< 0x8
    appResrcModelResrc *pModel; ///< 0x2D8
    u8 syncFlags[24]; ///< 0x2E0
    s16 animId; ///< 0x2F8
    s16 animTrack; ///< 0x2FA
    f32 animStartTime; ///< 0x2FC
    f32 animSpeed; ///< 0x300
    s32 animLoop; ///< 0x304
    s16 addAnimId; ///< 0x308
    s16 addAnimTrack; ///< 0x30A
    s32 addAnimStartTime; ///< 0x30C
    s32 addAnimSpeed; ///< 0x310
    s32 addAnimLoop; ///< 0x314
    s32 color; ///< 0x318
    s32 meshFlagMode; ///< 0x31C
    u8 visible; ///< 0x320
    u8 unk321[3]; ///< 0x321
    u8 spawnRequestA; ///< 0x324
    u8 unk325[3]; ///< 0x325
    s32 spawnParamA0; ///< 0x328
    u8 unk32c[4]; ///< 0x32C
    s32 spawnParamA1; ///< 0x330
    s32 spawnParamA2; ///< 0x334
    u8 unk338[4]; ///< 0x338
    u8 spawnRequestB; ///< 0x33C
    u8 unk33d[3]; ///< 0x33D
    s32 spawnParamB0; ///< 0x340
    u8 unk344[4]; ///< 0x344
    s32 spawnParamB1; ///< 0x348
    s32 spawnParamB2; ///< 0x34C
    u8 unk350[4]; ///< 0x350
    u8 spawnRequestC; ///< 0x354
    u8 unk355[3]; ///< 0x355
    s32 spawnParamC0; ///< 0x358
    u8 unk35c[4]; ///< 0x35C
    s32 spawnParamC1; ///< 0x360
    s32 spawnParamC2; ///< 0x364
} appResrcFieldObjectSource;
SIZE_ASSERT(appResrcFieldObjectSource, 872);
OFFSET_ASSERT(appResrcFieldObjectSource, resId, 0);
OFFSET_ASSERT(appResrcFieldObjectSource, unk8, 8);
OFFSET_ASSERT(appResrcFieldObjectSource, pModel, 728);
OFFSET_ASSERT(appResrcFieldObjectSource, syncFlags, 736);
OFFSET_ASSERT(appResrcFieldObjectSource, animId, 760);
OFFSET_ASSERT(appResrcFieldObjectSource, animTrack, 762);
OFFSET_ASSERT(appResrcFieldObjectSource, animStartTime, 764);
OFFSET_ASSERT(appResrcFieldObjectSource, animSpeed, 768);
OFFSET_ASSERT(appResrcFieldObjectSource, animLoop, 772);
OFFSET_ASSERT(appResrcFieldObjectSource, addAnimId, 776);
OFFSET_ASSERT(appResrcFieldObjectSource, addAnimTrack, 778);
OFFSET_ASSERT(appResrcFieldObjectSource, addAnimStartTime, 780);
OFFSET_ASSERT(appResrcFieldObjectSource, addAnimSpeed, 784);
OFFSET_ASSERT(appResrcFieldObjectSource, addAnimLoop, 788);
OFFSET_ASSERT(appResrcFieldObjectSource, color, 792);
OFFSET_ASSERT(appResrcFieldObjectSource, meshFlagMode, 796);
OFFSET_ASSERT(appResrcFieldObjectSource, visible, 800);
OFFSET_ASSERT(appResrcFieldObjectSource, unk321, 801);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnRequestA, 804);
OFFSET_ASSERT(appResrcFieldObjectSource, unk325, 805);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamA0, 808);
OFFSET_ASSERT(appResrcFieldObjectSource, unk32c, 812);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamA1, 816);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamA2, 820);
OFFSET_ASSERT(appResrcFieldObjectSource, unk338, 824);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnRequestB, 828);
OFFSET_ASSERT(appResrcFieldObjectSource, unk33d, 829);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamB0, 832);
OFFSET_ASSERT(appResrcFieldObjectSource, unk344, 836);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamB1, 840);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamB2, 844);
OFFSET_ASSERT(appResrcFieldObjectSource, unk350, 848);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnRequestC, 852);
OFFSET_ASSERT(appResrcFieldObjectSource, unk355, 853);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamC0, 856);
OFFSET_ASSERT(appResrcFieldObjectSource, unk35c, 860);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamC1, 864);
OFFSET_ASSERT(appResrcFieldObjectSource, spawnParamC2, 868);

/// Size 0x88.
typedef struct appResrcFieldObjectTrack_tag
{
    u8 unk0[120]; ///< 0x0
    s64 pAnimTrackArray; ///< 0x78
    u8 animTrackCurrent; ///< 0x80
    u8 pad_81[7]; ///< 0x81
} appResrcFieldObjectTrack;
SIZE_ASSERT(appResrcFieldObjectTrack, 136);
OFFSET_ASSERT(appResrcFieldObjectTrack, unk0, 0);
OFFSET_ASSERT(appResrcFieldObjectTrack, pAnimTrackArray, 120);
OFFSET_ASSERT(appResrcFieldObjectTrack, animTrackCurrent, 128);

/// Size 0x340.
typedef struct appResrcFieldObject_tag
{
    s64 resId; ///< 0x0
    u8 unk8[124]; ///< 0x8
    s32 animCurrentStart; ///< 0x84
    u8 unk88[32]; ///< 0x88
    s32 animTrackId; ///< 0xA8
    s32 animTrackSpeed; ///< 0xAC
    u8 unkb0[56]; ///< 0xB0
    s32 linkId; ///< 0xE8
    u8 unkec[492]; ///< 0xEC
    appResrcModelData *pModel; ///< 0x2D8
    s64 pEvaData; ///< 0x2E0
    s32 stateFlags; ///< 0x2E8
    u8 unk2ec[12]; ///< 0x2EC
    s16 animId; ///< 0x2F8
    s16 animTrack; ///< 0x2FA
    u8 unk2fc[4]; ///< 0x2FC
    s64 animSpeed; ///< 0x300
    s32 unk304; ///< 0x308
    u8 unk30c[38]; ///< 0x30C
    s16 tBoxSubId; ///< 0x332
    s8 isActive; ///< 0x334
    u8 unk335[1]; ///< 0x335
    s16 tBoxId; ///< 0x336
    u8 unk334; ///< 0x338
    u8 unk339[1]; ///< 0x339
    s16 unk336; ///< 0x33A
    u8 unk33c[4]; ///< 0x33C
} appResrcFieldObject;
SIZE_ASSERT(appResrcFieldObject, 832);
OFFSET_ASSERT(appResrcFieldObject, resId, 0);
OFFSET_ASSERT(appResrcFieldObject, unk8, 8);
OFFSET_ASSERT(appResrcFieldObject, animCurrentStart, 132);
OFFSET_ASSERT(appResrcFieldObject, unk88, 136);
OFFSET_ASSERT(appResrcFieldObject, animTrackId, 168);
OFFSET_ASSERT(appResrcFieldObject, animTrackSpeed, 172);
OFFSET_ASSERT(appResrcFieldObject, unkb0, 176);
OFFSET_ASSERT(appResrcFieldObject, linkId, 232);
OFFSET_ASSERT(appResrcFieldObject, unkec, 236);
OFFSET_ASSERT(appResrcFieldObject, pModel, 728);
OFFSET_ASSERT(appResrcFieldObject, pEvaData, 736);
OFFSET_ASSERT(appResrcFieldObject, stateFlags, 744);
OFFSET_ASSERT(appResrcFieldObject, unk2ec, 748);
OFFSET_ASSERT(appResrcFieldObject, animId, 760);
OFFSET_ASSERT(appResrcFieldObject, animTrack, 762);
OFFSET_ASSERT(appResrcFieldObject, unk2fc, 764);
OFFSET_ASSERT(appResrcFieldObject, animSpeed, 768);
OFFSET_ASSERT(appResrcFieldObject, unk304, 776);
OFFSET_ASSERT(appResrcFieldObject, unk30c, 780);
OFFSET_ASSERT(appResrcFieldObject, tBoxSubId, 818);
OFFSET_ASSERT(appResrcFieldObject, isActive, 820);
OFFSET_ASSERT(appResrcFieldObject, unk335, 821);
OFFSET_ASSERT(appResrcFieldObject, tBoxId, 822);
OFFSET_ASSERT(appResrcFieldObject, unk334, 824);
OFFSET_ASSERT(appResrcFieldObject, unk339, 825);
OFFSET_ASSERT(appResrcFieldObject, unk336, 826);
OFFSET_ASSERT(appResrcFieldObject, unk33c, 828);

/// Size 0x378.
typedef struct appResrcFieldPartsState_tag
{
    u8 unk0[16]; ///< 0x0
    s64 stateBits; ///< 0x10
    u8 unk18[48]; ///< 0x18
    s64 refTable[84]; ///< 0x48
    s32 partsFlags; ///< 0x2E8
    s32 stateMode; ///< 0x2EC
    u8 unk2f0[128]; ///< 0x2F0
    s32 partsIndex; ///< 0x370
    s16 partsId; ///< 0x374
    u8 unk376[2]; ///< 0x376
} appResrcFieldPartsState;
SIZE_ASSERT(appResrcFieldPartsState, 888);
OFFSET_ASSERT(appResrcFieldPartsState, unk0, 0);
OFFSET_ASSERT(appResrcFieldPartsState, stateBits, 16);
OFFSET_ASSERT(appResrcFieldPartsState, unk18, 24);
OFFSET_ASSERT(appResrcFieldPartsState, refTable, 72);
OFFSET_ASSERT(appResrcFieldPartsState, partsFlags, 744);
OFFSET_ASSERT(appResrcFieldPartsState, stateMode, 748);
OFFSET_ASSERT(appResrcFieldPartsState, unk2f0, 752);
OFFSET_ASSERT(appResrcFieldPartsState, partsIndex, 880);
OFFSET_ASSERT(appResrcFieldPartsState, partsId, 884);
OFFSET_ASSERT(appResrcFieldPartsState, unk376, 886);

/// Size 0x2E8.
struct appResrcField_t
{
    s64 resKey; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 flagBits; ///< 0x10
    u8 unk18[16]; ///< 0x18
    appResrcField_t *pNext; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s64 pState; ///< 0x48
    u8 unk50[658]; ///< 0x50
    s16 enabled; ///< 0x2E2
    u8 pad_2e4[4]; ///< 0x2E4
};
SIZE_ASSERT(appResrcField_t, 744);
OFFSET_ASSERT(appResrcField_t, resKey, 0);
OFFSET_ASSERT(appResrcField_t, unk8, 8);
OFFSET_ASSERT(appResrcField_t, flagBits, 16);
OFFSET_ASSERT(appResrcField_t, unk18, 24);
OFFSET_ASSERT(appResrcField_t, pNext, 40);
OFFSET_ASSERT(appResrcField_t, unk30, 48);
OFFSET_ASSERT(appResrcField_t, pState, 72);
OFFSET_ASSERT(appResrcField_t, unk50, 80);
OFFSET_ASSERT(appResrcField_t, enabled, 738);

/// Size 0xC70.
typedef struct appResrcField_tag
{
    s64 resId; ///< 0x0
    appResrcFieldPartsState *field_8; ///< 0x8
    appResrcFieldPartsState *field_10; ///< 0x10
    u8 unk18[3152]; ///< 0x18
    s64 pPartsList; ///< 0xC68
} appResrcField;
SIZE_ASSERT(appResrcField, 3184);
OFFSET_ASSERT(appResrcField, resId, 0);
OFFSET_ASSERT(appResrcField, field_8, 8);
OFFSET_ASSERT(appResrcField, field_10, 16);
OFFSET_ASSERT(appResrcField, unk18, 24);
OFFSET_ASSERT(appResrcField, pPartsList, 3176);

/// Size 0x20.
typedef struct appResrcFlags_tag
{
    u8 unk0[24]; ///< 0x0
    s64 flags; ///< 0x18
} appResrcFlags;
SIZE_ASSERT(appResrcFlags, 32);
OFFSET_ASSERT(appResrcFlags, unk0, 0);
OFFSET_ASSERT(appResrcFlags, flags, 24);

/// Size 0xA8.
typedef struct appResrcFootstep_tag
{
    s64 resId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 stateFlags; ///< 0x10
    u8 unk14[1]; ///< 0x14
    s8 flags; ///< 0x15
    u8 unk16[90]; ///< 0x16
    u8 seVariant; ///< 0x70
    u8 unk71[7]; ///< 0x71
    s64 pFootstepArray; ///< 0x78
    u8 stepPending; ///< 0x80
    u8 unk81[1]; ///< 0x81
    u8 stepFoot; ///< 0x82
    u8 unk83[9]; ///< 0x83
    s32 seId; ///< 0x8C
    f32 effectScale; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s64 pLeftToe; ///< 0x98
    s64 pRightToe; ///< 0xA0
} appResrcFootstep;
SIZE_ASSERT(appResrcFootstep, 168);
OFFSET_ASSERT(appResrcFootstep, resId, 0);
OFFSET_ASSERT(appResrcFootstep, unk8, 8);
OFFSET_ASSERT(appResrcFootstep, stateFlags, 16);
OFFSET_ASSERT(appResrcFootstep, unk14, 20);
OFFSET_ASSERT(appResrcFootstep, flags, 21);
OFFSET_ASSERT(appResrcFootstep, unk16, 22);
OFFSET_ASSERT(appResrcFootstep, seVariant, 112);
OFFSET_ASSERT(appResrcFootstep, unk71, 113);
OFFSET_ASSERT(appResrcFootstep, pFootstepArray, 120);
OFFSET_ASSERT(appResrcFootstep, stepPending, 128);
OFFSET_ASSERT(appResrcFootstep, unk81, 129);
OFFSET_ASSERT(appResrcFootstep, stepFoot, 130);
OFFSET_ASSERT(appResrcFootstep, unk83, 131);
OFFSET_ASSERT(appResrcFootstep, seId, 140);
OFFSET_ASSERT(appResrcFootstep, effectScale, 144);
OFFSET_ASSERT(appResrcFootstep, unk94, 148);
OFFSET_ASSERT(appResrcFootstep, pLeftToe, 152);
OFFSET_ASSERT(appResrcFootstep, pRightToe, 160);

/// Size 0x18.
typedef struct appResrcFrameSrcA_tag
{
    u8 unk0[20]; ///< 0x0
    f32 sortKey; ///< 0x14
} appResrcFrameSrcA;
SIZE_ASSERT(appResrcFrameSrcA, 24);
OFFSET_ASSERT(appResrcFrameSrcA, unk0, 0);
OFFSET_ASSERT(appResrcFrameSrcA, sortKey, 20);

/// Size 0x18.
typedef struct appResrcFrameSrcB_tag
{
    u8 unk0[20]; ///< 0x0
    f32 sortKey; ///< 0x14
} appResrcFrameSrcB;
SIZE_ASSERT(appResrcFrameSrcB, 24);
OFFSET_ASSERT(appResrcFrameSrcB, unk0, 0);
OFFSET_ASSERT(appResrcFrameSrcB, sortKey, 20);

/// Size 0x19.
typedef struct appResrcHandleA_tag
{
    u8 unk0[24]; ///< 0x0
    u8 flags; ///< 0x18
} appResrcHandleA;
SIZE_ASSERT(appResrcHandleA, 25);
OFFSET_ASSERT(appResrcHandleA, unk0, 0);
OFFSET_ASSERT(appResrcHandleA, flags, 24);

/// Size 0x20.
typedef struct appResrcHandleB_tag
{
    u8 unk0[24]; ///< 0x0
    s32 flags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} appResrcHandleB;
SIZE_ASSERT(appResrcHandleB, 32);
OFFSET_ASSERT(appResrcHandleB, unk0, 0);
OFFSET_ASSERT(appResrcHandleB, flags, 24);
OFFSET_ASSERT(appResrcHandleB, unk1c, 28);

/// Size 0x20.
typedef struct appResrcHandleC_tag
{
    u8 unk0[25]; ///< 0x0
    u8 flags; ///< 0x19
    u8 unk1a[6]; ///< 0x1A
} appResrcHandleC;
SIZE_ASSERT(appResrcHandleC, 32);
OFFSET_ASSERT(appResrcHandleC, unk0, 0);
OFFSET_ASSERT(appResrcHandleC, flags, 25);
OFFSET_ASSERT(appResrcHandleC, unk1a, 26);

/// Size 0x2D0.
typedef struct appResrcHandle_tag
{
    s64 resKey; ///< 0x0
    s32 pRecord; ///< 0x8
    u8 unkc[4]; ///< 0xC
    u8 stateFlags; ///< 0x10
    u8 unk11[1]; ///< 0x11
    s8 flags; ///< 0x12
    u8 unk13[693]; ///< 0x13
    appResrcHandle *pNext; ///< 0x2C8
} appResrcHandle;
SIZE_ASSERT(appResrcHandle, 720);
OFFSET_ASSERT(appResrcHandle, resKey, 0);
OFFSET_ASSERT(appResrcHandle, pRecord, 8);
OFFSET_ASSERT(appResrcHandle, unkc, 12);
OFFSET_ASSERT(appResrcHandle, stateFlags, 16);
OFFSET_ASSERT(appResrcHandle, unk11, 17);
OFFSET_ASSERT(appResrcHandle, flags, 18);
OFFSET_ASSERT(appResrcHandle, unk13, 19);
OFFSET_ASSERT(appResrcHandle, pNext, 712);

/// Size 0x48.
typedef struct appResrcHashTableHead_tag
{
    u8 *pEntries; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s16 count; ///< 0x40
    u8 pad_42[6]; ///< 0x42
} appResrcHashTableHead;
SIZE_ASSERT(appResrcHashTableHead, 72);
OFFSET_ASSERT(appResrcHashTableHead, pEntries, 0);
OFFSET_ASSERT(appResrcHashTableHead, unk8, 8);
OFFSET_ASSERT(appResrcHashTableHead, count, 64);

/// Size 0x19.
typedef struct appResrcHoldFlags_tag
{
    u8 unk0[24]; ///< 0x0
    u8 flags; ///< 0x18
} appResrcHoldFlags;
SIZE_ASSERT(appResrcHoldFlags, 25);
OFFSET_ASSERT(appResrcHoldFlags, unk0, 0);
OFFSET_ASSERT(appResrcHoldFlags, flags, 24);

/// Size 0x18.
typedef struct appResrcItemArray2_tag
{
    u8 unk0[4]; ///< 0x0
    s32 element; ///< 0x4
    s32 count; ///< 0x8
    u8 unkc[4]; ///< 0xC
    s64 buffer; ///< 0x10
} appResrcItemArray2;
SIZE_ASSERT(appResrcItemArray2, 24);
OFFSET_ASSERT(appResrcItemArray2, unk0, 0);
OFFSET_ASSERT(appResrcItemArray2, element, 4);
OFFSET_ASSERT(appResrcItemArray2, count, 8);
OFFSET_ASSERT(appResrcItemArray2, unkc, 12);
OFFSET_ASSERT(appResrcItemArray2, buffer, 16);

/// Size 0x418.
typedef struct appResrcItemArraySrc_tag
{
    u8 resKey; ///< 0x0
    u8 unk1[799]; ///< 0x1
    s64 descOffset; ///< 0x320
    s64 descSize; ///< 0x328
    u8 unk330[96]; ///< 0x330
    appResrcArgSlot *pArgSlot; ///< 0x390
    u8 unk398[16]; ///< 0x398
    s64 pDesc; ///< 0x3A8
    u8 unk3b0[96]; ///< 0x3B0
    s64 descFlags; ///< 0x410
} appResrcItemArraySrc;
SIZE_ASSERT(appResrcItemArraySrc, 1048);
OFFSET_ASSERT(appResrcItemArraySrc, resKey, 0);
OFFSET_ASSERT(appResrcItemArraySrc, unk1, 1);
OFFSET_ASSERT(appResrcItemArraySrc, descOffset, 800);
OFFSET_ASSERT(appResrcItemArraySrc, descSize, 808);
OFFSET_ASSERT(appResrcItemArraySrc, unk330, 816);
OFFSET_ASSERT(appResrcItemArraySrc, pArgSlot, 912);
OFFSET_ASSERT(appResrcItemArraySrc, unk398, 920);
OFFSET_ASSERT(appResrcItemArraySrc, pDesc, 936);
OFFSET_ASSERT(appResrcItemArraySrc, unk3b0, 944);
OFFSET_ASSERT(appResrcItemArraySrc, descFlags, 1040);

/// Size 0x8.
struct appResrcItem_t
{
    s64 value; ///< 0x0
};
SIZE_ASSERT(appResrcItem_t, 8);
OFFSET_ASSERT(appResrcItem_t, value, 0);

/// Size 0x378.
typedef struct appResrcLightOwner_tag
{
    s64 handleType; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 flags; ///< 0x10
    u8 unk18[48]; ///< 0x18
    appResrcObjRef refRoot; ///< 0x48
    u8 unk50[648]; ///< 0x50
    appResrcObjRef refMain; ///< 0x2D8
    appResrcObjRef refSub; ///< 0x2E0
    u8 unk2e8[8]; ///< 0x2E8
    appResrcObjRef refAlt; ///< 0x2F0
    appResrcObjRef refExtra; ///< 0x2F8
    appResrcObjRef refAux; ///< 0x300
    u8 unk308[24]; ///< 0x308
    s64 pOwner; ///< 0x320
    u8 unk328[73]; ///< 0x328
    u8 isActive; ///< 0x371
    u8 pad_372[6]; ///< 0x372
} appResrcLightOwner;
SIZE_ASSERT(appResrcLightOwner, 888);
OFFSET_ASSERT(appResrcLightOwner, handleType, 0);
OFFSET_ASSERT(appResrcLightOwner, unk8, 8);
OFFSET_ASSERT(appResrcLightOwner, flags, 16);
OFFSET_ASSERT(appResrcLightOwner, unk18, 24);
OFFSET_ASSERT(appResrcLightOwner, refRoot, 72);
OFFSET_ASSERT(appResrcLightOwner, unk50, 80);
OFFSET_ASSERT(appResrcLightOwner, refMain, 728);
OFFSET_ASSERT(appResrcLightOwner, refSub, 736);
OFFSET_ASSERT(appResrcLightOwner, unk2e8, 744);
OFFSET_ASSERT(appResrcLightOwner, refAlt, 752);
OFFSET_ASSERT(appResrcLightOwner, refExtra, 760);
OFFSET_ASSERT(appResrcLightOwner, refAux, 768);
OFFSET_ASSERT(appResrcLightOwner, unk308, 776);
OFFSET_ASSERT(appResrcLightOwner, pOwner, 800);
OFFSET_ASSERT(appResrcLightOwner, unk328, 808);
OFFSET_ASSERT(appResrcLightOwner, isActive, 881);

/// Size 0x78E8.
typedef struct appResrcLinkAnimEndUnit_tag
{
    s64 resId; ///< 0x0
    u8 objectData[30936]; ///< 0x8
    s64 endTime; ///< 0x78E0
} appResrcLinkAnimEndUnit;
SIZE_ASSERT(appResrcLinkAnimEndUnit, 30952);
OFFSET_ASSERT(appResrcLinkAnimEndUnit, resId, 0);
OFFSET_ASSERT(appResrcLinkAnimEndUnit, objectData, 8);
OFFSET_ASSERT(appResrcLinkAnimEndUnit, endTime, 30944);

/// Size 0x78E0.
typedef struct appResrcLinkProc_tag
{
    s64 resId; ///< 0x0
    u8 objectData[30928]; ///< 0x8
    s64 startTime; ///< 0x78D8
} appResrcLinkProc;
SIZE_ASSERT(appResrcLinkProc, 30944);
OFFSET_ASSERT(appResrcLinkProc, resId, 0);
OFFSET_ASSERT(appResrcLinkProc, objectData, 8);
OFFSET_ASSERT(appResrcLinkProc, startTime, 30936);

/// Size 0x2F0.
typedef struct appResrcLoadHold_tag
{
    s64 resKey; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 flags; ///< 0x10
    s16 loadFlags; ///< 0x18
    u8 unk1a[670]; ///< 0x1A
    appResrcLoadSrc *pLoadSrc; ///< 0x2B8
    u8 unk2c0[24]; ///< 0x2C0
    s64 pPakFile; ///< 0x2D8
    s32 copySize; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    void *pDst; ///< 0x2E8
} appResrcLoadHold;
SIZE_ASSERT(appResrcLoadHold, 752);
OFFSET_ASSERT(appResrcLoadHold, resKey, 0);
OFFSET_ASSERT(appResrcLoadHold, unk8, 8);
OFFSET_ASSERT(appResrcLoadHold, flags, 16);
OFFSET_ASSERT(appResrcLoadHold, loadFlags, 24);
OFFSET_ASSERT(appResrcLoadHold, unk1a, 26);
OFFSET_ASSERT(appResrcLoadHold, pLoadSrc, 696);
OFFSET_ASSERT(appResrcLoadHold, unk2c0, 704);
OFFSET_ASSERT(appResrcLoadHold, pPakFile, 728);
OFFSET_ASSERT(appResrcLoadHold, copySize, 736);
OFFSET_ASSERT(appResrcLoadHold, unk2e4, 740);
OFFSET_ASSERT(appResrcLoadHold, pDst, 744);

/// Size 0x2F0.
typedef struct appResrcLoadSrc_tag
{
    u8 unk0[704]; ///< 0x0
    s32 refCount; ///< 0x2C0
    u8 unk2c4[28]; ///< 0x2C4
    s32 copySize; ///< 0x2E0
    u8 unk2e4[4]; ///< 0x2E4
    void *pSrc; ///< 0x2E8
} appResrcLoadSrc;
SIZE_ASSERT(appResrcLoadSrc, 752);
OFFSET_ASSERT(appResrcLoadSrc, unk0, 0);
OFFSET_ASSERT(appResrcLoadSrc, refCount, 704);
OFFSET_ASSERT(appResrcLoadSrc, unk2c4, 708);
OFFSET_ASSERT(appResrcLoadSrc, copySize, 736);
OFFSET_ASSERT(appResrcLoadSrc, unk2e4, 740);
OFFSET_ASSERT(appResrcLoadSrc, pSrc, 744);

/// Size 0x320.
typedef struct appResrcLookAtState_tag
{
    s64 resId; ///< 0x0
    u8 unk8[28]; ///< 0x8
    s32 lookAtParam0; ///< 0x24
    u8 unk28[32]; ///< 0x28
    s32 lookAtFlags; ///< 0x48
    s32 lookAtState0; ///< 0x4C
    u8 unk50[68]; ///< 0x50
    s32 lookAtArg; ///< 0x94
    u8 unk98[36]; ///< 0x98
    s32 lookAtMode; ///< 0xBC
    u8 unkc0[72]; ///< 0xC0
    s32 lookAtTimer0; ///< 0x108
    u8 unk10c[72]; ///< 0x10C
    s32 lookAtParam1; ///< 0x154
    u8 unk158[32]; ///< 0x158
    s32 lookAtValue; ///< 0x178
    s32 lookAtState1; ///< 0x17C
    u8 unk180[112]; ///< 0x180
    s32 lookAtIndex; ///< 0x1F0
    u8 unk1f4[4]; ///< 0x1F4
    s32 lookAtFlagBits; ///< 0x1F8
    u8 unk1fc[60]; ///< 0x1FC
    s32 lookAtTimer1; ///< 0x238
    u8 unk23c[72]; ///< 0x23C
    s32 lookAtParam2; ///< 0x284
    u8 unk288[36]; ///< 0x288
    s32 lookAtState2; ///< 0x2AC
    u8 unk2b0[88]; ///< 0x2B0
    mdlLookAtWork_s *pLookAt0; ///< 0x308
    u8 unk310[8]; ///< 0x310
    mdlLookAtWork_s *pLookAt1; ///< 0x318
} appResrcLookAtState;
SIZE_ASSERT(appResrcLookAtState, 800);
OFFSET_ASSERT(appResrcLookAtState, resId, 0);
OFFSET_ASSERT(appResrcLookAtState, unk8, 8);
OFFSET_ASSERT(appResrcLookAtState, lookAtParam0, 36);
OFFSET_ASSERT(appResrcLookAtState, unk28, 40);
OFFSET_ASSERT(appResrcLookAtState, lookAtFlags, 72);
OFFSET_ASSERT(appResrcLookAtState, lookAtState0, 76);
OFFSET_ASSERT(appResrcLookAtState, unk50, 80);
OFFSET_ASSERT(appResrcLookAtState, lookAtArg, 148);
OFFSET_ASSERT(appResrcLookAtState, unk98, 152);
OFFSET_ASSERT(appResrcLookAtState, lookAtMode, 188);
OFFSET_ASSERT(appResrcLookAtState, unkc0, 192);
OFFSET_ASSERT(appResrcLookAtState, lookAtTimer0, 264);
OFFSET_ASSERT(appResrcLookAtState, unk10c, 268);
OFFSET_ASSERT(appResrcLookAtState, lookAtParam1, 340);
OFFSET_ASSERT(appResrcLookAtState, unk158, 344);
OFFSET_ASSERT(appResrcLookAtState, lookAtValue, 376);
OFFSET_ASSERT(appResrcLookAtState, lookAtState1, 380);
OFFSET_ASSERT(appResrcLookAtState, unk180, 384);
OFFSET_ASSERT(appResrcLookAtState, lookAtIndex, 496);
OFFSET_ASSERT(appResrcLookAtState, unk1f4, 500);
OFFSET_ASSERT(appResrcLookAtState, lookAtFlagBits, 504);
OFFSET_ASSERT(appResrcLookAtState, unk1fc, 508);
OFFSET_ASSERT(appResrcLookAtState, lookAtTimer1, 568);
OFFSET_ASSERT(appResrcLookAtState, unk23c, 572);
OFFSET_ASSERT(appResrcLookAtState, lookAtParam2, 644);
OFFSET_ASSERT(appResrcLookAtState, unk288, 648);
OFFSET_ASSERT(appResrcLookAtState, lookAtState2, 684);
OFFSET_ASSERT(appResrcLookAtState, unk2b0, 688);
OFFSET_ASSERT(appResrcLookAtState, pLookAt0, 776);
OFFSET_ASSERT(appResrcLookAtState, unk310, 784);
OFFSET_ASSERT(appResrcLookAtState, pLookAt1, 792);

/// Size 0x40.
typedef struct appResrcMatrix4Dst_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} appResrcMatrix4Dst;
SIZE_ASSERT(appResrcMatrix4Dst, 64);
OFFSET_ASSERT(appResrcMatrix4Dst, m00, 0);
OFFSET_ASSERT(appResrcMatrix4Dst, m01, 4);
OFFSET_ASSERT(appResrcMatrix4Dst, m02, 8);
OFFSET_ASSERT(appResrcMatrix4Dst, m03, 12);
OFFSET_ASSERT(appResrcMatrix4Dst, m10, 16);
OFFSET_ASSERT(appResrcMatrix4Dst, m11, 20);
OFFSET_ASSERT(appResrcMatrix4Dst, m12, 24);
OFFSET_ASSERT(appResrcMatrix4Dst, m13, 28);
OFFSET_ASSERT(appResrcMatrix4Dst, m20, 32);
OFFSET_ASSERT(appResrcMatrix4Dst, m21, 36);
OFFSET_ASSERT(appResrcMatrix4Dst, m22, 40);
OFFSET_ASSERT(appResrcMatrix4Dst, m23, 44);
OFFSET_ASSERT(appResrcMatrix4Dst, m30, 48);
OFFSET_ASSERT(appResrcMatrix4Dst, m31, 52);
OFFSET_ASSERT(appResrcMatrix4Dst, m32, 56);
OFFSET_ASSERT(appResrcMatrix4Dst, m33, 60);

/// Size 0x40.
typedef struct appResrcMatrix4Src_tag
{
    f32 m00; ///< 0x0
    f32 m01; ///< 0x4
    f32 m02; ///< 0x8
    f32 m03; ///< 0xC
    f32 m10; ///< 0x10
    f32 m11; ///< 0x14
    f32 m12; ///< 0x18
    f32 m13; ///< 0x1C
    f32 m20; ///< 0x20
    f32 m21; ///< 0x24
    f32 m22; ///< 0x28
    f32 m23; ///< 0x2C
    f32 m30; ///< 0x30
    f32 m31; ///< 0x34
    f32 m32; ///< 0x38
    f32 m33; ///< 0x3C
} appResrcMatrix4Src;
SIZE_ASSERT(appResrcMatrix4Src, 64);
OFFSET_ASSERT(appResrcMatrix4Src, m00, 0);
OFFSET_ASSERT(appResrcMatrix4Src, m01, 4);
OFFSET_ASSERT(appResrcMatrix4Src, m02, 8);
OFFSET_ASSERT(appResrcMatrix4Src, m03, 12);
OFFSET_ASSERT(appResrcMatrix4Src, m10, 16);
OFFSET_ASSERT(appResrcMatrix4Src, m11, 20);
OFFSET_ASSERT(appResrcMatrix4Src, m12, 24);
OFFSET_ASSERT(appResrcMatrix4Src, m13, 28);
OFFSET_ASSERT(appResrcMatrix4Src, m20, 32);
OFFSET_ASSERT(appResrcMatrix4Src, m21, 36);
OFFSET_ASSERT(appResrcMatrix4Src, m22, 40);
OFFSET_ASSERT(appResrcMatrix4Src, m23, 44);
OFFSET_ASSERT(appResrcMatrix4Src, m30, 48);
OFFSET_ASSERT(appResrcMatrix4Src, m31, 52);
OFFSET_ASSERT(appResrcMatrix4Src, m32, 56);
OFFSET_ASSERT(appResrcMatrix4Src, m33, 60);

/// Size 0x14.
typedef struct PACKED appResrcMeshAnimRef_tag
{
    appResrcMeshObject *pMeshObject; ///< 0x0
    gfdAnimController *pAnimController; ///< 0x8
    s32 animFlags; ///< 0x10
} appResrcMeshAnimRef;
SIZE_ASSERT(appResrcMeshAnimRef, 20);
OFFSET_ASSERT(appResrcMeshAnimRef, pMeshObject, 0);
OFFSET_ASSERT(appResrcMeshAnimRef, pAnimController, 8);
OFFSET_ASSERT(appResrcMeshAnimRef, animFlags, 16);

/// Size 0x150.
typedef struct appResrcMeshBody_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pRootNode; ///< 0x28
    u8 unk30[284]; ///< 0x30
    s32 flags; ///< 0x14C
} appResrcMeshBody;
SIZE_ASSERT(appResrcMeshBody, 336);
OFFSET_ASSERT(appResrcMeshBody, unk0, 0);
OFFSET_ASSERT(appResrcMeshBody, pRootNode, 40);
OFFSET_ASSERT(appResrcMeshBody, unk30, 48);
OFFSET_ASSERT(appResrcMeshBody, flags, 332);

/// Size 0x150.
typedef struct appResrcMeshObject_tag
{
    u8 unk0[332]; ///< 0x0
    s32 flags; ///< 0x14C
} appResrcMeshObject;
SIZE_ASSERT(appResrcMeshObject, 336);
OFFSET_ASSERT(appResrcMeshObject, unk0, 0);
OFFSET_ASSERT(appResrcMeshObject, flags, 332);

/// Size 0x418.
typedef struct appResrcMesh_tag
{
    s64 resKey; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 stateFlags; ///< 0x10
    s8 flags; ///< 0x11
    u8 unk12[6]; ///< 0x12
    u8 drawFlags; ///< 0x18
    u8 unk19[23]; ///< 0x19
    s16 animId; ///< 0x30
    s16 subId; ///< 0x32
    u8 unk34[2]; ///< 0x34
    u8 slotId; ///< 0x36
    u8 subSlot; ///< 0x37
    u8 unk38[560]; ///< 0x38
    s64 pFileData; ///< 0x268
    s64 pFileRef; ///< 0x270
    u8 unk278[96]; ///< 0x278
    appResrcMeshBody *pMesh; ///< 0x2D8
    s64 pMeshAsync; ///< 0x2E0
    u8 unk2e8[8]; ///< 0x2E8
    s32 scaleX; ///< 0x2F0
    s32 scaleY; ///< 0x2F4
    s32 scaleZ; ///< 0x2F8
    u8 unk2fc[4]; ///< 0x2FC
    s32 transX; ///< 0x300
    s32 unk304; ///< 0x304
    s32 unk308; ///< 0x308
    s32 unk30c; ///< 0x30C
    s32 rotX; ///< 0x310
    s32 rotY; ///< 0x314
    s32 rotZ; ///< 0x318
    u8 unk31c[4]; ///< 0x31C
    s64 pItemsA; ///< 0x320
    s64 pItemsB; ///< 0x328
    u8 unk330[4]; ///< 0x330
    s32 animActive; ///< 0x334
    u8 isReady; ///< 0x338
    u8 unk339[56]; ///< 0x339
    u8 isEnabled; ///< 0x371
    u8 unk372[30]; ///< 0x372
    s64 pItemsC; ///< 0x390
    u8 unk398[16]; ///< 0x398
    s64 pItemsD; ///< 0x3A8
    u8 unk3b0[96]; ///< 0x3B0
    s64 pItemsE; ///< 0x410
} appResrcMesh;
SIZE_ASSERT(appResrcMesh, 1048);
OFFSET_ASSERT(appResrcMesh, resKey, 0);
OFFSET_ASSERT(appResrcMesh, unk8, 8);
OFFSET_ASSERT(appResrcMesh, stateFlags, 16);
OFFSET_ASSERT(appResrcMesh, flags, 17);
OFFSET_ASSERT(appResrcMesh, unk12, 18);
OFFSET_ASSERT(appResrcMesh, drawFlags, 24);
OFFSET_ASSERT(appResrcMesh, unk19, 25);
OFFSET_ASSERT(appResrcMesh, animId, 48);
OFFSET_ASSERT(appResrcMesh, subId, 50);
OFFSET_ASSERT(appResrcMesh, unk34, 52);
OFFSET_ASSERT(appResrcMesh, slotId, 54);
OFFSET_ASSERT(appResrcMesh, subSlot, 55);
OFFSET_ASSERT(appResrcMesh, unk38, 56);
OFFSET_ASSERT(appResrcMesh, pFileData, 616);
OFFSET_ASSERT(appResrcMesh, pFileRef, 624);
OFFSET_ASSERT(appResrcMesh, unk278, 632);
OFFSET_ASSERT(appResrcMesh, pMesh, 728);
OFFSET_ASSERT(appResrcMesh, pMeshAsync, 736);
OFFSET_ASSERT(appResrcMesh, unk2e8, 744);
OFFSET_ASSERT(appResrcMesh, scaleX, 752);
OFFSET_ASSERT(appResrcMesh, scaleY, 756);
OFFSET_ASSERT(appResrcMesh, scaleZ, 760);
OFFSET_ASSERT(appResrcMesh, unk2fc, 764);
OFFSET_ASSERT(appResrcMesh, transX, 768);
OFFSET_ASSERT(appResrcMesh, unk304, 772);
OFFSET_ASSERT(appResrcMesh, unk308, 776);
OFFSET_ASSERT(appResrcMesh, unk30c, 780);
OFFSET_ASSERT(appResrcMesh, rotX, 784);
OFFSET_ASSERT(appResrcMesh, rotY, 788);
OFFSET_ASSERT(appResrcMesh, rotZ, 792);
OFFSET_ASSERT(appResrcMesh, unk31c, 796);
OFFSET_ASSERT(appResrcMesh, pItemsA, 800);
OFFSET_ASSERT(appResrcMesh, pItemsB, 808);
OFFSET_ASSERT(appResrcMesh, unk330, 816);
OFFSET_ASSERT(appResrcMesh, animActive, 820);
OFFSET_ASSERT(appResrcMesh, isReady, 824);
OFFSET_ASSERT(appResrcMesh, unk339, 825);
OFFSET_ASSERT(appResrcMesh, isEnabled, 881);
OFFSET_ASSERT(appResrcMesh, unk372, 882);
OFFSET_ASSERT(appResrcMesh, pItemsC, 912);
OFFSET_ASSERT(appResrcMesh, unk398, 920);
OFFSET_ASSERT(appResrcMesh, pItemsD, 936);
OFFSET_ASSERT(appResrcMesh, unk3b0, 944);
OFFSET_ASSERT(appResrcMesh, pItemsE, 1040);

/// Size 0x7880.
typedef struct appResrcMng_tag
{
    s64 resId; ///< 0x0
    u8 body[30664]; ///< 0x8
    s64 pItemArray; ///< 0x77D0
    u8 area[160]; ///< 0x77D8
    s64 pTable; ///< 0x7878
} appResrcMng;
SIZE_ASSERT(appResrcMng, 30848);
OFFSET_ASSERT(appResrcMng, resId, 0);
OFFSET_ASSERT(appResrcMng, body, 8);
OFFSET_ASSERT(appResrcMng, pItemArray, 30672);
OFFSET_ASSERT(appResrcMng, area, 30680);
OFFSET_ASSERT(appResrcMng, pTable, 30840);

/// Size 0x330.
typedef struct appResrcModelId_tag
{
    s64 resId; ///< 0x0
    u8 unk8[802]; ///< 0x8
    s16 itemId; ///< 0x32A
    u8 pad_32c[4]; ///< 0x32C
} appResrcModelId;
SIZE_ASSERT(appResrcModelId, 816);
OFFSET_ASSERT(appResrcModelId, resId, 0);
OFFSET_ASSERT(appResrcModelId, unk8, 8);
OFFSET_ASSERT(appResrcModelId, itemId, 810);

/// Size 0x330.
struct appResrcModelRecord_t
{
    s64 resId; ///< 0x0
    u8 unk8[800]; ///< 0x8
    s16 recCount; ///< 0x328
    u8 pad_32a[6]; ///< 0x32A
};
SIZE_ASSERT(appResrcModelRecord_t, 816);
OFFSET_ASSERT(appResrcModelRecord_t, resId, 0);
OFFSET_ASSERT(appResrcModelRecord_t, unk8, 8);
OFFSET_ASSERT(appResrcModelRecord_t, recCount, 808);

/// Size 0xC70.
typedef struct appResrcModelResrc_tag
{
    appResrcNpcModelSub *pNpcModel; ///< 0x0
    appResrcNpcModelSub *field_8; ///< 0x8
    u8 unk10[1928]; ///< 0x10
    appResrcItemArray2 *pItemArrayA; ///< 0x798
    appResrcItemArray2 *pItemArrayB; ///< 0x7A0
    u8 unk7a8[232]; ///< 0x7A8
    appResrcFieldObjectDest *pFieldDest; ///< 0x890
    u8 unk898[976]; ///< 0x898
    appResrcHashTableHead *pHashTable; ///< 0xC68
} appResrcModelResrc;
SIZE_ASSERT(appResrcModelResrc, 3184);
OFFSET_ASSERT(appResrcModelResrc, pNpcModel, 0);
OFFSET_ASSERT(appResrcModelResrc, field_8, 8);
OFFSET_ASSERT(appResrcModelResrc, unk10, 16);
OFFSET_ASSERT(appResrcModelResrc, pItemArrayA, 1944);
OFFSET_ASSERT(appResrcModelResrc, pItemArrayB, 1952);
OFFSET_ASSERT(appResrcModelResrc, unk7a8, 1960);
OFFSET_ASSERT(appResrcModelResrc, pFieldDest, 2192);
OFFSET_ASSERT(appResrcModelResrc, unk898, 2200);
OFFSET_ASSERT(appResrcModelResrc, pHashTable, 3176);

/// Size 0x3C8.
typedef struct appResrcModelSlots_tag
{
    s64 resId; ///< 0x0
    u8 unk8[720]; ///< 0x8
    appResrcBlockA *pMeshA; ///< 0x2D8
    appResrcBlockA *pMeshB; ///< 0x2E0
    u8 unk2e8[8]; ///< 0x2E8
    appResrcBlockA *pMeshC; ///< 0x2F0
    appResrcBlockA *pMeshD; ///< 0x2F8
    appResrcBlockA *pMeshE; ///< 0x300
    mdlLookAtWork_s *pLookAtA; ///< 0x308
    u8 unk310[8]; ///< 0x310
    mdlLookAtWork_s *pLookAtB; ///< 0x318
    s64 pMeshF; ///< 0x320
    u8 unk328[73]; ///< 0x328
    u8 useAltMesh; ///< 0x371
    u8 unk372[78]; ///< 0x372
    appResrcBlockA *pMeshG; ///< 0x3C0
} appResrcModelSlots;
SIZE_ASSERT(appResrcModelSlots, 968);
OFFSET_ASSERT(appResrcModelSlots, resId, 0);
OFFSET_ASSERT(appResrcModelSlots, unk8, 8);
OFFSET_ASSERT(appResrcModelSlots, pMeshA, 728);
OFFSET_ASSERT(appResrcModelSlots, pMeshB, 736);
OFFSET_ASSERT(appResrcModelSlots, unk2e8, 744);
OFFSET_ASSERT(appResrcModelSlots, pMeshC, 752);
OFFSET_ASSERT(appResrcModelSlots, pMeshD, 760);
OFFSET_ASSERT(appResrcModelSlots, pMeshE, 768);
OFFSET_ASSERT(appResrcModelSlots, pLookAtA, 776);
OFFSET_ASSERT(appResrcModelSlots, unk310, 784);
OFFSET_ASSERT(appResrcModelSlots, pLookAtB, 792);
OFFSET_ASSERT(appResrcModelSlots, pMeshF, 800);
OFFSET_ASSERT(appResrcModelSlots, unk328, 808);
OFFSET_ASSERT(appResrcModelSlots, useAltMesh, 881);
OFFSET_ASSERT(appResrcModelSlots, unk372, 882);
OFFSET_ASSERT(appResrcModelSlots, pMeshG, 960);

/// Size 0x390.
typedef struct appResrcModelUi_tag
{
    s64 resId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[2]; ///< 0x11
    u8 ctrlFlags; ///< 0x13
    u8 unk14[4]; ///< 0x14
    s64 stateFlags; ///< 0x18
    u8 unk20[48]; ///< 0x20
    s64 pMeshMain; ///< 0x50
    u8 unk58[152]; ///< 0x58
    s64 pMeshAlt; ///< 0xF0
    u8 unkf8[368]; ///< 0xF8
    s64 pPakRequest; ///< 0x268
    u8 unk270[8]; ///< 0x270
    s64 pReqFile; ///< 0x278
    u8 unk280[56]; ///< 0x280
    s64 pUiData; ///< 0x2B8
    u8 unk2c0[32]; ///< 0x2C0
    s64 pMeshClone; ///< 0x2E0
    u8 unk2e8[68]; ///< 0x2E8
    u8 uiState; ///< 0x32C
    u8 uiPriority; ///< 0x32D
    u8 uiLayer; ///< 0x32E
    u8 unk32f[1]; ///< 0x32F
    appResrcUnit *pUiRes; ///< 0x330
    appResrcUnit *pUiTex; ///< 0x338
    appResrcUnit *pUiMesh; ///< 0x340
    appResrcUnit *pUiAnim; ///< 0x348
    s64 pUiMat; ///< 0x350
    s64 pUiSnd; ///< 0x358
    s64 pUiFx; ///< 0x360
    s64 pUiCam; ///< 0x368
    s64 pUiBox; ///< 0x370
    s64 pUiBone; ///< 0x378
    s64 pUiAux; ///< 0x380
    s64 pUiExtra; ///< 0x388
} appResrcModelUi;
SIZE_ASSERT(appResrcModelUi, 912);
OFFSET_ASSERT(appResrcModelUi, resId, 0);
OFFSET_ASSERT(appResrcModelUi, unk8, 8);
OFFSET_ASSERT(appResrcModelUi, flags, 16);
OFFSET_ASSERT(appResrcModelUi, unk11, 17);
OFFSET_ASSERT(appResrcModelUi, ctrlFlags, 19);
OFFSET_ASSERT(appResrcModelUi, unk14, 20);
OFFSET_ASSERT(appResrcModelUi, stateFlags, 24);
OFFSET_ASSERT(appResrcModelUi, unk20, 32);
OFFSET_ASSERT(appResrcModelUi, pMeshMain, 80);
OFFSET_ASSERT(appResrcModelUi, unk58, 88);
OFFSET_ASSERT(appResrcModelUi, pMeshAlt, 240);
OFFSET_ASSERT(appResrcModelUi, unkf8, 248);
OFFSET_ASSERT(appResrcModelUi, pPakRequest, 616);
OFFSET_ASSERT(appResrcModelUi, unk270, 624);
OFFSET_ASSERT(appResrcModelUi, pReqFile, 632);
OFFSET_ASSERT(appResrcModelUi, unk280, 640);
OFFSET_ASSERT(appResrcModelUi, pUiData, 696);
OFFSET_ASSERT(appResrcModelUi, unk2c0, 704);
OFFSET_ASSERT(appResrcModelUi, pMeshClone, 736);
OFFSET_ASSERT(appResrcModelUi, unk2e8, 744);
OFFSET_ASSERT(appResrcModelUi, uiState, 812);
OFFSET_ASSERT(appResrcModelUi, uiPriority, 813);
OFFSET_ASSERT(appResrcModelUi, uiLayer, 814);
OFFSET_ASSERT(appResrcModelUi, unk32f, 815);
OFFSET_ASSERT(appResrcModelUi, pUiRes, 816);
OFFSET_ASSERT(appResrcModelUi, pUiTex, 824);
OFFSET_ASSERT(appResrcModelUi, pUiMesh, 832);
OFFSET_ASSERT(appResrcModelUi, pUiAnim, 840);
OFFSET_ASSERT(appResrcModelUi, pUiMat, 848);
OFFSET_ASSERT(appResrcModelUi, pUiSnd, 856);
OFFSET_ASSERT(appResrcModelUi, pUiFx, 864);
OFFSET_ASSERT(appResrcModelUi, pUiCam, 872);
OFFSET_ASSERT(appResrcModelUi, pUiBox, 880);
OFFSET_ASSERT(appResrcModelUi, pUiBone, 888);
OFFSET_ASSERT(appResrcModelUi, pUiAux, 896);
OFFSET_ASSERT(appResrcModelUi, pUiExtra, 904);

/// Size 0x7758.
typedef struct appResrcModelWorkColor_tag
{
    s64 resId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 unk10; ///< 0x10
    u8 unk11[783]; ///< 0x11
    s64 pColorTable; ///< 0x320
    u8 colorFlag; ///< 0x328
    u8 unk329[7]; ///< 0x329
    u8 colorEnable; ///< 0x330
    u8 unk331[64]; ///< 0x331
    u8 colorDirty; ///< 0x371
    u8 unk372[38]; ///< 0x372
    u8 colorLock; ///< 0x398
    u8 unk399[23]; ///< 0x399
    u8 colorIndex; ///< 0x3B0
    u8 unk3b1[103]; ///< 0x3B1
    u8 colorMode; ///< 0x418
    u8 unk419[4823]; ///< 0x419
    gfdTask *pTask; ///< 0x16F0
    u8 unk16f8[16]; ///< 0x16F8
    gfdEPL *pEpl; ///< 0x1708
    u8 unk1710[24640]; ///< 0x1710
    s64 unk7750; ///< 0x7750
} appResrcModelWorkColor;
SIZE_ASSERT(appResrcModelWorkColor, 30552);
OFFSET_ASSERT(appResrcModelWorkColor, resId, 0);
OFFSET_ASSERT(appResrcModelWorkColor, unk8, 8);
OFFSET_ASSERT(appResrcModelWorkColor, unk10, 16);
OFFSET_ASSERT(appResrcModelWorkColor, unk11, 17);
OFFSET_ASSERT(appResrcModelWorkColor, pColorTable, 800);
OFFSET_ASSERT(appResrcModelWorkColor, colorFlag, 808);
OFFSET_ASSERT(appResrcModelWorkColor, unk329, 809);
OFFSET_ASSERT(appResrcModelWorkColor, colorEnable, 816);
OFFSET_ASSERT(appResrcModelWorkColor, unk331, 817);
OFFSET_ASSERT(appResrcModelWorkColor, colorDirty, 881);
OFFSET_ASSERT(appResrcModelWorkColor, unk372, 882);
OFFSET_ASSERT(appResrcModelWorkColor, colorLock, 920);
OFFSET_ASSERT(appResrcModelWorkColor, unk399, 921);
OFFSET_ASSERT(appResrcModelWorkColor, colorIndex, 944);
OFFSET_ASSERT(appResrcModelWorkColor, unk3b1, 945);
OFFSET_ASSERT(appResrcModelWorkColor, colorMode, 1048);
OFFSET_ASSERT(appResrcModelWorkColor, unk419, 1049);
OFFSET_ASSERT(appResrcModelWorkColor, pTask, 5872);
OFFSET_ASSERT(appResrcModelWorkColor, unk16f8, 5880);
OFFSET_ASSERT(appResrcModelWorkColor, pEpl, 5896);
OFFSET_ASSERT(appResrcModelWorkColor, unk1710, 5904);
OFFSET_ASSERT(appResrcModelWorkColor, unk7750, 30544);

/// Size 0x7748.
typedef struct appResrcModelWorkFlag_tag
{
    s64 resId; ///< 0x0
    u8 unk8[722]; ///< 0x8
    s16 flags; ///< 0x2DA
    u8 unk2dc[10]; ///< 0x2DC
    u8 isSet; ///< 0x2E6
    u8 unk2e7[2433]; ///< 0x2E7
    s64 unkc68; ///< 0xC68
    u8 unkc70[27344]; ///< 0xC70
    s64 unk7740; ///< 0x7740
} appResrcModelWorkFlag;
SIZE_ASSERT(appResrcModelWorkFlag, 30536);
OFFSET_ASSERT(appResrcModelWorkFlag, resId, 0);
OFFSET_ASSERT(appResrcModelWorkFlag, unk8, 8);
OFFSET_ASSERT(appResrcModelWorkFlag, flags, 730);
OFFSET_ASSERT(appResrcModelWorkFlag, unk2dc, 732);
OFFSET_ASSERT(appResrcModelWorkFlag, isSet, 742);
OFFSET_ASSERT(appResrcModelWorkFlag, unk2e7, 743);
OFFSET_ASSERT(appResrcModelWorkFlag, unkc68, 3176);
OFFSET_ASSERT(appResrcModelWorkFlag, unkc70, 3184);
OFFSET_ASSERT(appResrcModelWorkFlag, unk7740, 30528);

/// Size 0x78B8.
typedef struct appResrcModelWork_tag
{
    s64 resId; ///< 0x0
    u8 unk8[30888]; ///< 0x8
    s64 pTask; ///< 0x78B0
} appResrcModelWork;
SIZE_ASSERT(appResrcModelWork, 30904);
OFFSET_ASSERT(appResrcModelWork, resId, 0);
OFFSET_ASSERT(appResrcModelWork, unk8, 8);
OFFSET_ASSERT(appResrcModelWork, pTask, 30896);

/// Size 0x20.
typedef struct appResrcMotionSERecord_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} appResrcMotionSERecord;
SIZE_ASSERT(appResrcMotionSERecord, 32);
OFFSET_ASSERT(appResrcMotionSERecord, unk0, 0);
OFFSET_ASSERT(appResrcMotionSERecord, unk8, 8);
OFFSET_ASSERT(appResrcMotionSERecord, unk10, 16);
OFFSET_ASSERT(appResrcMotionSERecord, unk18, 24);

/// Size 0x378.
typedef struct appResrcMovieSeek_tag
{
    u8 unk0[16]; ///< 0x0
    u8 stat; ///< 0x10
    u8 unk11[863]; ///< 0x11
    s64 pPlayer; ///< 0x370
} appResrcMovieSeek;
SIZE_ASSERT(appResrcMovieSeek, 888);
OFFSET_ASSERT(appResrcMovieSeek, unk0, 0);
OFFSET_ASSERT(appResrcMovieSeek, stat, 16);
OFFSET_ASSERT(appResrcMovieSeek, unk11, 17);
OFFSET_ASSERT(appResrcMovieSeek, pPlayer, 880);

/// Size 0x2E2.
typedef struct appResrcMovieState_tag
{
    u8 unk0[16]; ///< 0x0
    s8 flags; ///< 0x10
    u8 unk11[720]; ///< 0x11
    u8 stateFlag; ///< 0x2E1
} appResrcMovieState;
SIZE_ASSERT(appResrcMovieState, 738);
OFFSET_ASSERT(appResrcMovieState, unk0, 0);
OFFSET_ASSERT(appResrcMovieState, flags, 16);
OFFSET_ASSERT(appResrcMovieState, unk11, 17);
OFFSET_ASSERT(appResrcMovieState, stateFlag, 737);

/// Size 0x378.
typedef struct appResrcMovie_tag
{
    s64 resId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 stat; ///< 0x10
    u8 unk11[863]; ///< 0x11
    s64 pPlayer; ///< 0x370
} appResrcMovie;
SIZE_ASSERT(appResrcMovie, 888);
OFFSET_ASSERT(appResrcMovie, resId, 0);
OFFSET_ASSERT(appResrcMovie, unk8, 8);
OFFSET_ASSERT(appResrcMovie, stat, 16);
OFFSET_ASSERT(appResrcMovie, unk11, 17);
OFFSET_ASSERT(appResrcMovie, pPlayer, 880);

/// Size 0x22.
typedef struct appResrcName_tag
{
    u8 unk0[32]; ///< 0x0
    s16 nameCount; ///< 0x20
} appResrcName;
SIZE_ASSERT(appResrcName, 34);
OFFSET_ASSERT(appResrcName, unk0, 0);
OFFSET_ASSERT(appResrcName, nameCount, 32);

/// Size 0x2F8.
typedef struct appResrcNodeHold_tag
{
    u8 unk0[16]; ///< 0x0
    s64 holdFlags; ///< 0x10
    u8 unk18[728]; ///< 0x18
    s64 pNode; ///< 0x2F0
} appResrcNodeHold;
SIZE_ASSERT(appResrcNodeHold, 760);
OFFSET_ASSERT(appResrcNodeHold, unk0, 0);
OFFSET_ASSERT(appResrcNodeHold, holdFlags, 16);
OFFSET_ASSERT(appResrcNodeHold, unk18, 24);
OFFSET_ASSERT(appResrcNodeHold, pNode, 752);

/// Size 0x7748.
typedef struct appResrcNpcArgs_tag
{
    s64 resType; ///< 0x0
    u8 unk8[30520]; ///< 0x8
    gfdTask *pNpc; ///< 0x7740
} appResrcNpcArgs;
SIZE_ASSERT(appResrcNpcArgs, 30536);
OFFSET_ASSERT(appResrcNpcArgs, resType, 0);
OFFSET_ASSERT(appResrcNpcArgs, unk8, 8);
OFFSET_ASSERT(appResrcNpcArgs, pNpc, 30528);

/// Size 0x448.
typedef struct appResrcNpcIdArgs_tag
{
    s64 resType; ///< 0x0
    u8 unk8[1080]; ///< 0x8
    s32 state; ///< 0x440
    s32 resId; ///< 0x444
} appResrcNpcIdArgs;
SIZE_ASSERT(appResrcNpcIdArgs, 1096);
OFFSET_ASSERT(appResrcNpcIdArgs, resType, 0);
OFFSET_ASSERT(appResrcNpcIdArgs, unk8, 8);
OFFSET_ASSERT(appResrcNpcIdArgs, state, 1088);
OFFSET_ASSERT(appResrcNpcIdArgs, resId, 1092);

/// Size 0x378.
typedef struct appResrcNpcModelSub_tag
{
    u8 unk0[784]; ///< 0x0
    appResrcItemArray2 *pItemArrays[12]; ///< 0x310
    u8 unk370[4]; ///< 0x370
    s16 subCount; ///< 0x374
    u8 unk376[2]; ///< 0x376
} appResrcNpcModelSub;
SIZE_ASSERT(appResrcNpcModelSub, 888);
OFFSET_ASSERT(appResrcNpcModelSub, unk0, 0);
OFFSET_ASSERT(appResrcNpcModelSub, pItemArrays, 784);
OFFSET_ASSERT(appResrcNpcModelSub, unk370, 880);
OFFSET_ASSERT(appResrcNpcModelSub, subCount, 884);
OFFSET_ASSERT(appResrcNpcModelSub, unk376, 886);

/// Size 0x460.
typedef struct appResrcNpcMoveArgs_tag
{
    s64 resType; ///< 0x0
    u8 unk8[1080]; ///< 0x8
    s32 state; ///< 0x440
    u8 unk444[12]; ///< 0x444
    s32 targetX; ///< 0x450
    s32 targetY; ///< 0x454
    s32 targetZ; ///< 0x458
    u8 pad_45c[4]; ///< 0x45C
} appResrcNpcMoveArgs;
SIZE_ASSERT(appResrcNpcMoveArgs, 1120);
OFFSET_ASSERT(appResrcNpcMoveArgs, resType, 0);
OFFSET_ASSERT(appResrcNpcMoveArgs, unk8, 8);
OFFSET_ASSERT(appResrcNpcMoveArgs, state, 1088);
OFFSET_ASSERT(appResrcNpcMoveArgs, unk444, 1092);
OFFSET_ASSERT(appResrcNpcMoveArgs, targetX, 1104);
OFFSET_ASSERT(appResrcNpcMoveArgs, targetY, 1108);
OFFSET_ASSERT(appResrcNpcMoveArgs, targetZ, 1112);

/// Size 0x2E0.
typedef struct appResrcNpcStateArgs_tag
{
    s64 resType; ///< 0x0
    u8 unk8[720]; ///< 0x8
    s16 state; ///< 0x2D8
    u8 unk2da[6]; ///< 0x2DA
} appResrcNpcStateArgs;
SIZE_ASSERT(appResrcNpcStateArgs, 736);
OFFSET_ASSERT(appResrcNpcStateArgs, resType, 0);
OFFSET_ASSERT(appResrcNpcStateArgs, unk8, 8);
OFFSET_ASSERT(appResrcNpcStateArgs, state, 728);
OFFSET_ASSERT(appResrcNpcStateArgs, unk2da, 730);

/// Size 0x7768.
typedef struct appResrcNpcTimeArgs_tag
{
    s64 resType; ///< 0x0
    u8 unk8[16]; ///< 0x8
    f32 timer; ///< 0x18
    u8 unk1c[30500]; ///< 0x1C
    s64 pNpc; ///< 0x7740
    void *pCrowdModel; ///< 0x7748
    s64 pField; ///< 0x7750
    s64 pCarCtrl; ///< 0x7758
    s64 pLocalObj; ///< 0x7760
} appResrcNpcTimeArgs;
SIZE_ASSERT(appResrcNpcTimeArgs, 30568);
OFFSET_ASSERT(appResrcNpcTimeArgs, resType, 0);
OFFSET_ASSERT(appResrcNpcTimeArgs, unk8, 8);
OFFSET_ASSERT(appResrcNpcTimeArgs, timer, 24);
OFFSET_ASSERT(appResrcNpcTimeArgs, unk1c, 28);
OFFSET_ASSERT(appResrcNpcTimeArgs, pNpc, 30528);
OFFSET_ASSERT(appResrcNpcTimeArgs, pCrowdModel, 30536);
OFFSET_ASSERT(appResrcNpcTimeArgs, pField, 30544);
OFFSET_ASSERT(appResrcNpcTimeArgs, pCarCtrl, 30552);
OFFSET_ASSERT(appResrcNpcTimeArgs, pLocalObj, 30560);

/// Size 0xA0.
typedef struct appResrcObbNode_tag
{
    u8 head[8]; ///< 0x0
    gfdNode *pNode; ///< 0x8
    u8 bounds[52]; ///< 0x10
    f32 minX; ///< 0x44
    f32 maxX; ///< 0x48
    u8 gapA[8]; ///< 0x4C
    f32 minY; ///< 0x54
    f32 maxY; ///< 0x58
    u8 gapB[8]; ///< 0x5C
    f32 minZ; ///< 0x64
    f32 maxZ; ///< 0x68
    u8 gapC[36]; ///< 0x6C
    appResrcObbNode *pNext; ///< 0x90
    appResrcObbNode *pChild; ///< 0x98
} appResrcObbNode;
SIZE_ASSERT(appResrcObbNode, 160);
OFFSET_ASSERT(appResrcObbNode, head, 0);
OFFSET_ASSERT(appResrcObbNode, pNode, 8);
OFFSET_ASSERT(appResrcObbNode, bounds, 16);
OFFSET_ASSERT(appResrcObbNode, minX, 68);
OFFSET_ASSERT(appResrcObbNode, maxX, 72);
OFFSET_ASSERT(appResrcObbNode, gapA, 76);
OFFSET_ASSERT(appResrcObbNode, minY, 84);
OFFSET_ASSERT(appResrcObbNode, maxY, 88);
OFFSET_ASSERT(appResrcObbNode, gapB, 92);
OFFSET_ASSERT(appResrcObbNode, minZ, 100);
OFFSET_ASSERT(appResrcObbNode, maxZ, 104);
OFFSET_ASSERT(appResrcObbNode, gapC, 108);
OFFSET_ASSERT(appResrcObbNode, pNext, 144);
OFFSET_ASSERT(appResrcObbNode, pChild, 152);

/// Size 0x2EC.
struct appResrcObjA_t
{
    u8 head[744]; ///< 0x0
    s32 reqFlags; ///< 0x2E8
};
SIZE_ASSERT(appResrcObjA_t, 748);
OFFSET_ASSERT(appResrcObjA_t, head, 0);
OFFSET_ASSERT(appResrcObjA_t, reqFlags, 744);

/// Size 0x2F0.
typedef struct appResrcObjBuf_tag
{
    u8 head[744]; ///< 0x0
    s64 pBuf; ///< 0x2E8
} appResrcObjBuf;
SIZE_ASSERT(appResrcObjBuf, 752);
OFFSET_ASSERT(appResrcObjBuf, head, 0);
OFFSET_ASSERT(appResrcObjBuf, pBuf, 744);

/// Size 0x2F8.
typedef struct appResrcObjList_tag
{
    u8 head[728]; ///< 0x0
    appResrcOwner_t *pOwner; ///< 0x2D8
    u8 unk2e0[16]; ///< 0x2E0
    s64 pNode; ///< 0x2F0
} appResrcObjList;
SIZE_ASSERT(appResrcObjList, 760);
OFFSET_ASSERT(appResrcObjList, head, 0);
OFFSET_ASSERT(appResrcObjList, pOwner, 728);
OFFSET_ASSERT(appResrcObjList, unk2e0, 736);
OFFSET_ASSERT(appResrcObjList, pNode, 752);

/// Size 0x2F0.
typedef struct appResrcObjPak_tag
{
    u8 head[728]; ///< 0x0
    PAK_FILE *pPakFile; ///< 0x2D8
    u8 unk2e0[8]; ///< 0x2E0
    void *pBuf; ///< 0x2E8
} appResrcObjPak;
SIZE_ASSERT(appResrcObjPak, 752);
OFFSET_ASSERT(appResrcObjPak, head, 0);
OFFSET_ASSERT(appResrcObjPak, pPakFile, 728);
OFFSET_ASSERT(appResrcObjPak, unk2e0, 736);
OFFSET_ASSERT(appResrcObjPak, pBuf, 744);

/// Size 0x77E0.
struct appResrcOwner_t
{
    u8 head[30680]; ///< 0x0
    s64 pObjList; ///< 0x77D8
};
SIZE_ASSERT(appResrcOwner_t, 30688);
OFFSET_ASSERT(appResrcOwner_t, head, 0);
OFFSET_ASSERT(appResrcOwner_t, pObjList, 30680);

/// Size 0x2C.
typedef struct appResrcParamHold_tag
{
    u8 unk0[40]; ///< 0x0
    s32 param; ///< 0x28
} appResrcParamHold;
SIZE_ASSERT(appResrcParamHold, 44);
OFFSET_ASSERT(appResrcParamHold, unk0, 0);
OFFSET_ASSERT(appResrcParamHold, param, 40);

/// Size 0x418.
typedef struct appResrcPauseArgs_tag
{
    s64 flags; ///< 0x0
    u8 unk8[792]; ///< 0x8
    s64 pArgs; ///< 0x320
    appResrcArgSlot *pArgSlot; ///< 0x328
    u8 unk330[65]; ///< 0x330
    u8 isPaused; ///< 0x371
    u8 unk372[30]; ///< 0x372
    s64 pQueueHead; ///< 0x390
    u8 unk398[16]; ///< 0x398
    s64 pQueueTail; ///< 0x3A8
    u8 unk3b0[96]; ///< 0x3B0
    s64 pPendingArgs; ///< 0x410
} appResrcPauseArgs;
SIZE_ASSERT(appResrcPauseArgs, 1048);
OFFSET_ASSERT(appResrcPauseArgs, flags, 0);
OFFSET_ASSERT(appResrcPauseArgs, unk8, 8);
OFFSET_ASSERT(appResrcPauseArgs, pArgs, 800);
OFFSET_ASSERT(appResrcPauseArgs, pArgSlot, 808);
OFFSET_ASSERT(appResrcPauseArgs, unk330, 816);
OFFSET_ASSERT(appResrcPauseArgs, isPaused, 881);
OFFSET_ASSERT(appResrcPauseArgs, unk372, 882);
OFFSET_ASSERT(appResrcPauseArgs, pQueueHead, 912);
OFFSET_ASSERT(appResrcPauseArgs, unk398, 920);
OFFSET_ASSERT(appResrcPauseArgs, pQueueTail, 936);
OFFSET_ASSERT(appResrcPauseArgs, unk3b0, 944);
OFFSET_ASSERT(appResrcPauseArgs, pPendingArgs, 1040);

/// Size 0x2F8.
typedef struct appResrcPendingHold_tag
{
    u8 unk0[696]; ///< 0x0
    s64 pending; ///< 0x2B8
    u8 unk2c0[48]; ///< 0x2C0
    s64 lastPending; ///< 0x2F0
} appResrcPendingHold;
SIZE_ASSERT(appResrcPendingHold, 760);
OFFSET_ASSERT(appResrcPendingHold, unk0, 0);
OFFSET_ASSERT(appResrcPendingHold, pending, 696);
OFFSET_ASSERT(appResrcPendingHold, unk2c0, 704);
OFFSET_ASSERT(appResrcPendingHold, lastPending, 752);

/// Size 0xC8.
typedef struct appResrcQueueEntry_tag
{
    s16 flags; ///< 0x0
    s16 index; ///< 0x2
    u8 filename[128]; ///< 0x4
    u8 unk84[4]; ///< 0x84
    void *init_func; ///< 0x88
    void *check_func; ///< 0x90
    void *exit_func; ///< 0x98
    appResrcQueue_tag_A0_t *pRes; ///< 0xA0
    appResrcQueue_tag_A8_t *pParent; ///< 0xA8
    void *usrdata; ///< 0xB0
    void *versatile; ///< 0xB8
    s32 signal; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
} appResrcQueueEntry;
SIZE_ASSERT(appResrcQueueEntry, 200);
OFFSET_ASSERT(appResrcQueueEntry, flags, 0);
OFFSET_ASSERT(appResrcQueueEntry, index, 2);
OFFSET_ASSERT(appResrcQueueEntry, filename, 4);
OFFSET_ASSERT(appResrcQueueEntry, unk84, 132);
OFFSET_ASSERT(appResrcQueueEntry, init_func, 136);
OFFSET_ASSERT(appResrcQueueEntry, check_func, 144);
OFFSET_ASSERT(appResrcQueueEntry, exit_func, 152);
OFFSET_ASSERT(appResrcQueueEntry, pRes, 160);
OFFSET_ASSERT(appResrcQueueEntry, pParent, 168);
OFFSET_ASSERT(appResrcQueueEntry, usrdata, 176);
OFFSET_ASSERT(appResrcQueueEntry, versatile, 184);
OFFSET_ASSERT(appResrcQueueEntry, signal, 192);
OFFSET_ASSERT(appResrcQueueEntry, unkc4, 196);

/// Size 0x400.
struct appResrcQueue_tag_A0_t
{
    u8 unk0[24]; ///< 0x0
    u8 flags; ///< 0x18
    u8 unk19[11]; ///< 0x19
    s32 meshId; ///< 0x24
    u8 unk28[576]; ///< 0x28
    s64 handle; ///< 0x268
    u8 unk270[120]; ///< 0x270
    s32 stateFlags; ///< 0x2E8
    u8 unk2ec[2]; ///< 0x2EC
    s16 refCount; ///< 0x2EE
    appResrcQueue_tag_A0_t_2F0_t *unk2f0; ///< 0x2F0
    s64 pFileRead; ///< 0x2F8
    u8 unk300[192]; ///< 0x300
    s64 pUserData[8]; ///< 0x3C0
};
SIZE_ASSERT(appResrcQueue_tag_A0_t, 1024);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, flags, 24);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk19, 25);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, meshId, 36);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk28, 40);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, handle, 616);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk270, 624);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, stateFlags, 744);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk2ec, 748);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, refCount, 750);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk2f0, 752);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, pFileRead, 760);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, unk300, 768);
OFFSET_ASSERT(appResrcQueue_tag_A0_t, pUserData, 960);

/// Size 0x2C4.
struct appResrcQueue_tag_A0_t_2F0_t
{
    u8 unk0[704]; ///< 0x0
    s32 unk2c0; ///< 0x2C0
};
SIZE_ASSERT(appResrcQueue_tag_A0_t_2F0_t, 708);
OFFSET_ASSERT(appResrcQueue_tag_A0_t_2F0_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A0_t_2F0_t, unk2c0, 704);

/// Size 0x2E0.
struct appResrcQueue_tag_A8_t
{
    u8 unk0[728]; ///< 0x0
    appResrcQueue_tag_A8_t_2D8_t *unk2d8; ///< 0x2D8
};
SIZE_ASSERT(appResrcQueue_tag_A8_t, 736);
OFFSET_ASSERT(appResrcQueue_tag_A8_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A8_t, unk2d8, 728);

/// Size 0x1474.
struct appResrcQueue_tag_A8_t_2D8_t
{
    u8 unk0[5232]; ///< 0x0
    s32 unk1470; ///< 0x1470
};
SIZE_ASSERT(appResrcQueue_tag_A8_t_2D8_t, 5236);
OFFSET_ASSERT(appResrcQueue_tag_A8_t_2D8_t, unk0, 0);
OFFSET_ASSERT(appResrcQueue_tag_A8_t_2D8_t, unk1470, 5232);

/// Size 0x3B0.
typedef struct appResrcRecord_tag
{
    s64 resId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[19]; ///< 0x11
    s32 sceneId; ///< 0x24
    u8 unk28[688]; ///< 0x28
    s64 pFieldObject; ///< 0x2D8
    u8 unk2e0[8]; ///< 0x2E0
    s64 pLightType10; ///< 0x2E8
    u8 unk2f0[32]; ///< 0x2F0
    s64 pLightModel; ///< 0x310
    u8 unk318[8]; ///< 0x318
    s64 pLightUnit; ///< 0x320
    u8 unk328[104]; ///< 0x328
    s64 pLightType5; ///< 0x390
    u8 unk398[16]; ///< 0x398
    s64 pLightType13; ///< 0x3A8
} appResrcRecord;
SIZE_ASSERT(appResrcRecord, 944);
OFFSET_ASSERT(appResrcRecord, resId, 0);
OFFSET_ASSERT(appResrcRecord, unk8, 8);
OFFSET_ASSERT(appResrcRecord, flags, 16);
OFFSET_ASSERT(appResrcRecord, unk11, 17);
OFFSET_ASSERT(appResrcRecord, sceneId, 36);
OFFSET_ASSERT(appResrcRecord, unk28, 40);
OFFSET_ASSERT(appResrcRecord, pFieldObject, 728);
OFFSET_ASSERT(appResrcRecord, unk2e0, 736);
OFFSET_ASSERT(appResrcRecord, pLightType10, 744);
OFFSET_ASSERT(appResrcRecord, unk2f0, 752);
OFFSET_ASSERT(appResrcRecord, pLightModel, 784);
OFFSET_ASSERT(appResrcRecord, unk318, 792);
OFFSET_ASSERT(appResrcRecord, pLightUnit, 800);
OFFSET_ASSERT(appResrcRecord, unk328, 808);
OFFSET_ASSERT(appResrcRecord, pLightType5, 912);
OFFSET_ASSERT(appResrcRecord, unk398, 920);
OFFSET_ASSERT(appResrcRecord, pLightType13, 936);

/// Size 0xC8.
typedef struct appResrcReqA_tag
{
    u8 head[160]; ///< 0x0
    appResrcObjA_t *pRes; ///< 0xA0
    u8 unka8[24]; ///< 0xA8
    s32 reqFlags; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
} appResrcReqA;
SIZE_ASSERT(appResrcReqA, 200);
OFFSET_ASSERT(appResrcReqA, head, 0);
OFFSET_ASSERT(appResrcReqA, pRes, 160);
OFFSET_ASSERT(appResrcReqA, unka8, 168);
OFFSET_ASSERT(appResrcReqA, reqFlags, 192);

/// Size 0x2EC.
struct appResrcReqFlagResA_t
{
    u8 head[744]; ///< 0x0
    s32 reqState; ///< 0x2E8
};
SIZE_ASSERT(appResrcReqFlagResA_t, 748);
OFFSET_ASSERT(appResrcReqFlagResA_t, head, 0);
OFFSET_ASSERT(appResrcReqFlagResA_t, reqState, 744);

/// Size 0x2EC.
struct appResrcReqFlagResB_t
{
    u8 head[744]; ///< 0x0
    s32 reqState; ///< 0x2E8
};
SIZE_ASSERT(appResrcReqFlagResB_t, 748);
OFFSET_ASSERT(appResrcReqFlagResB_t, head, 0);
OFFSET_ASSERT(appResrcReqFlagResB_t, reqState, 744);

/// Size 0xC8.
typedef struct appResrcReqFlag_tag
{
    u8 head[160]; ///< 0x0
    appResrcReqFlagResA_t *pResA; ///< 0xA0
    appResrcReqFlagResB_t *pResB; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    s32 reqFlags; ///< 0xC0
    u8 pad_c4[4]; ///< 0xC4
} appResrcReqFlag;
SIZE_ASSERT(appResrcReqFlag, 200);
OFFSET_ASSERT(appResrcReqFlag, head, 0);
OFFSET_ASSERT(appResrcReqFlag, pResA, 160);
OFFSET_ASSERT(appResrcReqFlag, pResB, 168);
OFFSET_ASSERT(appResrcReqFlag, unkb0, 176);
OFFSET_ASSERT(appResrcReqFlag, reqFlags, 192);

/// Size 0xB8.
typedef struct appResrcReqSlot_tag
{
    u8 head[160]; ///< 0x0
    appResrcItem_t *pItems; ///< 0xA0
    u8 unka8[8]; ///< 0xA8
    s64 slotIdx; ///< 0xB0
} appResrcReqSlot;
SIZE_ASSERT(appResrcReqSlot, 184);
OFFSET_ASSERT(appResrcReqSlot, head, 0);
OFFSET_ASSERT(appResrcReqSlot, pItems, 160);
OFFSET_ASSERT(appResrcReqSlot, unka8, 168);
OFFSET_ASSERT(appResrcReqSlot, slotIdx, 176);

/// Size 0x3C8.
typedef struct appResrcSceneObject_tag
{
    s64 stat; ///< 0x0
    u8 unk8[28]; ///< 0x8
    s32 stateId; ///< 0x24
    u8 unk28[688]; ///< 0x28
    gfdMesh *pObjRoot; ///< 0x2D8
    gfdNode *pObjBody; ///< 0x2E0
    gfdItemArray *pItemArray; ///< 0x2E8
    appResrcObjRef refMain; ///< 0x2F0
    appResrcObjRef refSub; ///< 0x2F8
    s64 pObjParts; ///< 0x300
    u8 unk308[24]; ///< 0x308
    s64 pSkinData; ///< 0x320
    u8 unk328[73]; ///< 0x328
    u8 needsUpdate; ///< 0x371
    u8 unk372[78]; ///< 0x372
    appResrcBltHold *pObjLast; ///< 0x3C0
} appResrcSceneObject;
SIZE_ASSERT(appResrcSceneObject, 968);
OFFSET_ASSERT(appResrcSceneObject, stat, 0);
OFFSET_ASSERT(appResrcSceneObject, unk8, 8);
OFFSET_ASSERT(appResrcSceneObject, stateId, 36);
OFFSET_ASSERT(appResrcSceneObject, unk28, 40);
OFFSET_ASSERT(appResrcSceneObject, pObjRoot, 728);
OFFSET_ASSERT(appResrcSceneObject, pObjBody, 736);
OFFSET_ASSERT(appResrcSceneObject, pItemArray, 744);
OFFSET_ASSERT(appResrcSceneObject, refMain, 752);
OFFSET_ASSERT(appResrcSceneObject, refSub, 760);
OFFSET_ASSERT(appResrcSceneObject, pObjParts, 768);
OFFSET_ASSERT(appResrcSceneObject, unk308, 776);
OFFSET_ASSERT(appResrcSceneObject, pSkinData, 800);
OFFSET_ASSERT(appResrcSceneObject, unk328, 808);
OFFSET_ASSERT(appResrcSceneObject, needsUpdate, 881);
OFFSET_ASSERT(appResrcSceneObject, unk372, 882);
OFFSET_ASSERT(appResrcSceneObject, pObjLast, 960);

/// Size 0x18.
typedef struct appResrcSlotReqEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} appResrcSlotReqEntry;
SIZE_ASSERT(appResrcSlotReqEntry, 24);
OFFSET_ASSERT(appResrcSlotReqEntry, unk0, 0);
OFFSET_ASSERT(appResrcSlotReqEntry, unk10, 16);

/// Size 0xC8.
typedef struct appResrcSlotReq_tag
{
    u8 head[160]; ///< 0x0
    s64 pItem; ///< 0xA0
    appResrcSlotReqEntry *pOwner; ///< 0xA8
    u8 unkb0[16]; ///< 0xB0
    u8 reqFlags; ///< 0xC0
    u8 pad_c1[7]; ///< 0xC1
} appResrcSlotReq;
SIZE_ASSERT(appResrcSlotReq, 200);
OFFSET_ASSERT(appResrcSlotReq, head, 0);
OFFSET_ASSERT(appResrcSlotReq, pItem, 160);
OFFSET_ASSERT(appResrcSlotReq, pOwner, 168);
OFFSET_ASSERT(appResrcSlotReq, unkb0, 176);
OFFSET_ASSERT(appResrcSlotReq, reqFlags, 192);

/// Size 0x6490.
typedef struct appResrcSlotTable_tag
{
    u8 head[25616]; ///< 0x0
    s64 pSlot0; ///< 0x6410
    s64 pSlot1; ///< 0x6418
    s64 pSlot2; ///< 0x6420
    s64 pSlot3; ///< 0x6428
    s64 pSlot4; ///< 0x6430
    s64 pSlot5; ///< 0x6438
    s64 pSlot6; ///< 0x6440
    s64 pSlot7; ///< 0x6448
    s64 pSlot8; ///< 0x6450
    s64 pSlot9; ///< 0x6458
    s64 pSlot10; ///< 0x6460
    s64 pSlot11; ///< 0x6468
    s64 pSlot12; ///< 0x6470
    s64 pSlot13; ///< 0x6478
    s64 pSlot14; ///< 0x6480
    s64 pSlot15; ///< 0x6488
} appResrcSlotTable;
SIZE_ASSERT(appResrcSlotTable, 25744);
OFFSET_ASSERT(appResrcSlotTable, head, 0);
OFFSET_ASSERT(appResrcSlotTable, pSlot0, 25616);
OFFSET_ASSERT(appResrcSlotTable, pSlot1, 25624);
OFFSET_ASSERT(appResrcSlotTable, pSlot2, 25632);
OFFSET_ASSERT(appResrcSlotTable, pSlot3, 25640);
OFFSET_ASSERT(appResrcSlotTable, pSlot4, 25648);
OFFSET_ASSERT(appResrcSlotTable, pSlot5, 25656);
OFFSET_ASSERT(appResrcSlotTable, pSlot6, 25664);
OFFSET_ASSERT(appResrcSlotTable, pSlot7, 25672);
OFFSET_ASSERT(appResrcSlotTable, pSlot8, 25680);
OFFSET_ASSERT(appResrcSlotTable, pSlot9, 25688);
OFFSET_ASSERT(appResrcSlotTable, pSlot10, 25696);
OFFSET_ASSERT(appResrcSlotTable, pSlot11, 25704);
OFFSET_ASSERT(appResrcSlotTable, pSlot12, 25712);
OFFSET_ASSERT(appResrcSlotTable, pSlot13, 25720);
OFFSET_ASSERT(appResrcSlotTable, pSlot14, 25728);
OFFSET_ASSERT(appResrcSlotTable, pSlot15, 25736);

/// Size 0x50.
typedef struct appResrcSoundState_tag
{
    u8 unk0[72]; ///< 0x0
    u8 *pFlags; ///< 0x48
} appResrcSoundState;
SIZE_ASSERT(appResrcSoundState, 80);
OFFSET_ASSERT(appResrcSoundState, unk0, 0);
OFFSET_ASSERT(appResrcSoundState, pFlags, 72);

/// Size 0x2E8.
typedef struct appResrcSpline_tag
{
    u8 head[736]; ///< 0x0
    fldCurve_t *pCurve; ///< 0x2E0
} appResrcSpline;
SIZE_ASSERT(appResrcSpline, 744);
OFFSET_ASSERT(appResrcSpline, head, 0);
OFFSET_ASSERT(appResrcSpline, pCurve, 736);

/// Size 0x50.
typedef struct appResrcTexReadRel_tag
{
    u8 head[72]; ///< 0x0
    s32 *pState; ///< 0x48
} appResrcTexReadRel;
SIZE_ASSERT(appResrcTexReadRel, 80);
OFFSET_ASSERT(appResrcTexReadRel, head, 0);
OFFSET_ASSERT(appResrcTexReadRel, pState, 72);

/// Size 0x50.
typedef struct appResrcTexRead_tag
{
    u8 head[72]; ///< 0x0
    s64 pState; ///< 0x48
} appResrcTexRead;
SIZE_ASSERT(appResrcTexRead, 80);
OFFSET_ASSERT(appResrcTexRead, head, 0);
OFFSET_ASSERT(appResrcTexRead, pState, 72);

/// Size 0x8.
typedef struct appResrcTimer_tag
{
    f32 time; ///< 0x0
    u8 unk4[4]; ///< 0x4
} appResrcTimer;
SIZE_ASSERT(appResrcTimer, 8);
OFFSET_ASSERT(appResrcTimer, time, 0);
OFFSET_ASSERT(appResrcTimer, unk4, 4);

/// Size 0x10.
typedef struct appResrcTranslationDelta_tag
{
    u8 unk0[4]; ///< 0x0
    f32 unk4; ///< 0x4
    f32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} appResrcTranslationDelta;
SIZE_ASSERT(appResrcTranslationDelta, 16);
OFFSET_ASSERT(appResrcTranslationDelta, unk0, 0);
OFFSET_ASSERT(appResrcTranslationDelta, unk4, 4);
OFFSET_ASSERT(appResrcTranslationDelta, unk8, 8);
OFFSET_ASSERT(appResrcTranslationDelta, unkc, 12);

/// Size 0x11.
struct appResrc_DF2770_ret_t
{
    u8 unk0[16]; ///< 0x0
    u8 flags; ///< 0x10
};
SIZE_ASSERT(appResrc_DF2770_ret_t, 17);
OFFSET_ASSERT(appResrc_DF2770_ret_t, unk0, 0);
OFFSET_ASSERT(appResrc_DF2770_ret_t, flags, 16);

/// Size 0x48.
struct appResrc_DF55C0_ret_t_C68_t
{
    appResrc_DF55C0_ret_t_C68_t_0_t *pList; ///< 0x0
    u8 unk8[56]; ///< 0x8
    s16 listNum; ///< 0x40
    u8 pad_42[6]; ///< 0x42
};
SIZE_ASSERT(appResrc_DF55C0_ret_t_C68_t, 72);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t, pList, 0);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t, unk8, 8);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t, listNum, 64);

/// Size 0x5.
struct appResrc_DF55C0_ret_t_C68_t_0_t
{
    u8 dataBytes; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u8 idx; ///< 0x4
};
SIZE_ASSERT(appResrc_DF55C0_ret_t_C68_t_0_t, 5);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t_0_t, dataBytes, 0);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t_0_t, unk1, 1);
OFFSET_ASSERT(appResrc_DF55C0_ret_t_C68_t_0_t, idx, 4);

/// Size 0x11.
struct appResrc_E081F0_ret_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(appResrc_E081F0_ret_t, 17);
OFFSET_ASSERT(appResrc_E081F0_ret_t, unk0, 0);
OFFSET_ASSERT(appResrc_E081F0_ret_t, unk10, 16);

/// Size 0xC.
struct appResrc_E0B1B0_ret_t
{
    u8 unk0[8]; ///< 0x0
    s32 value; ///< 0x8
};
SIZE_ASSERT(appResrc_E0B1B0_ret_t, 12);
OFFSET_ASSERT(appResrc_E0B1B0_ret_t, unk0, 0);
OFFSET_ASSERT(appResrc_E0B1B0_ret_t, value, 8);

/// Size 0x70.
typedef struct frFontResrc_tag
{
    s64 fileId; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[63]; ///< 0x11
    s32 width; ///< 0x50
    s32 size; ///< 0x54
    s32 count; ///< 0x58
    f32 scale; ///< 0x5C
    s32 index; ///< 0x60
    s32 mode; ///< 0x64
    u8 type; ///< 0x68
    u8 ready; ///< 0x69
    u8 loaded; ///< 0x6A
    u8 unk6b[1]; ///< 0x6B
    s32 slot; ///< 0x6C
} frFontResrc_t;
SIZE_ASSERT(frFontResrc_t, 112);
OFFSET_ASSERT(frFontResrc_t, fileId, 0);
OFFSET_ASSERT(frFontResrc_t, unk8, 8);
OFFSET_ASSERT(frFontResrc_t, flags, 16);
OFFSET_ASSERT(frFontResrc_t, unk11, 17);
OFFSET_ASSERT(frFontResrc_t, width, 80);
OFFSET_ASSERT(frFontResrc_t, size, 84);
OFFSET_ASSERT(frFontResrc_t, count, 88);
OFFSET_ASSERT(frFontResrc_t, scale, 92);
OFFSET_ASSERT(frFontResrc_t, index, 96);
OFFSET_ASSERT(frFontResrc_t, mode, 100);
OFFSET_ASSERT(frFontResrc_t, type, 104);
OFFSET_ASSERT(frFontResrc_t, ready, 105);
OFFSET_ASSERT(frFontResrc_t, loaded, 106);
OFFSET_ASSERT(frFontResrc_t, unk6b, 107);
OFFSET_ASSERT(frFontResrc_t, slot, 108);

/// Size 0x42.
typedef struct resrcFieldObjectTable_tag
{
    u8 entries[64]; ///< 0x0
    s16 count; ///< 0x40
} resrcFieldObjectTable;
SIZE_ASSERT(resrcFieldObjectTable, 66);
OFFSET_ASSERT(resrcFieldObjectTable, entries, 0);
OFFSET_ASSERT(resrcFieldObjectTable, count, 64);

/// Size 0x16F0.
typedef struct resrcFieldWork_tag
{
    s64 resId; ///< 0x0
    u8 header[64]; ///< 0x8
    s64 pFlag; ///< 0x48
    u8 objectData[5784]; ///< 0x50
    gfdTask *pSndMan; ///< 0x16E8
} resrcFieldWork;
SIZE_ASSERT(resrcFieldWork, 5872);
OFFSET_ASSERT(resrcFieldWork, resId, 0);
OFFSET_ASSERT(resrcFieldWork, header, 8);
OFFSET_ASSERT(resrcFieldWork, pFlag, 72);
OFFSET_ASSERT(resrcFieldWork, objectData, 80);
OFFSET_ASSERT(resrcFieldWork, pSndMan, 5864);

/// Size 0x308.
typedef struct resrcTaskWork_tag
{
    s64 resId; ///< 0x0
    u8 objectData[760]; ///< 0x8
    u8 execBusy; ///< 0x300
    u8 pad_301[7]; ///< 0x301
} resrcTaskWork;
SIZE_ASSERT(resrcTaskWork, 776);
OFFSET_ASSERT(resrcTaskWork, resId, 0);
OFFSET_ASSERT(resrcTaskWork, objectData, 8);
OFFSET_ASSERT(resrcTaskWork, execBusy, 768);

#ifdef __cplusplus
extern "C" {
#endif
s64 appResrcEplLoadAsync(void);
s32 appResrcLipsTableLoadUpdate(void);
s64 appResrcGetLipsTableEntry(s64 a1);
u32 appResrcAnimGetTrack_addId(u32 anim);
s32 appResrcModelEmoteAnimSet(appResrcUnit *pRes, u32 anim, f32 rate, f32 blend);
void appResrcUnitInitSoundPlayers(appResrcUnit *result);
void appResrcUnitSetSoundBank(appResrcUnit *pUnit, s32 bank);
void appResrcUnitCreateFootstepPlayers(appResrcUnit *result);
void appResrcUnitSetFootstepSeEnable(appResrcUnit *pUnit, bool bEnable);
void appResrcUnitSetFootstepEffectEnable(appResrcUnit *pUnit, bool bEnable);
void fldResrcSetScale(appResrcUnit *pRes, f32 scale);
appResrcUnit *fldResrcResetScale(appResrcUnit *pResrc);
void appResrcUnitSetFootstepEffect2Enable(appResrcUnit *pUnit, bool bEnable);
bool fldResrcIsReady(appResrcUnit *a0);
s32 fldResrcGetSlot(appResrcUnit *a0);
bool appResrcModelFootstepSetup(appResrcUnit *a0);
s64 appResrcAnimResetTrack(appResrcFieldObjectTrack *a0, s32 a1);
s64 appResrcModelFootstepUpdate(appResrcFootstep *a0);
s64 frFontResrcStartLipSync(frFontResrc_t *a0, char a1, long double a2);
s64 appResrcModelLipSyncStop(appResrcUnit *a0);
bool appResrcModelLipSyncCheckActive(appResrcUnit *a0);
s64 appResrcModelLipSyncUpdate(appResrcUnit *a0, long double a1);
void appResrcFieldSetPartsSync(bool enable);
u64 *appResrcFieldSetPartsFlag(appResrcUnit *a0, s32 a1, char a2);
bool appResrcFieldGetPartsFlag(appResrcUnit *a0, s32 a1);
s64 appResrcFieldCheckPartsMissing(appResrcField *a0);
gfdMesh *appResrcFieldGetPartsMesh(appResrcField *a0, s32 a1);
s64 appResrcFieldSetReadRange(appResrcUnit *a0, u16 a1, u16 a2);
s64 appResrcFieldClearReadRange(appResrcUnit *a0);
s64 appResrcFieldSetReadSize(appResrcUnit *a0, s32 a1, s32 a2);
void appResrcInitialze(void);
void appResrcUpdate(long double deltaTime);
bool appResrcAnimationCheckEnd(appResrcUnit *a0, u32 a1);
s64 appResrcAnimationSet(appResrcUnit *result, u32 a1, u32 a2, u32 a3, f32 a4, f32 a5);
gfdAnimController *appResrcAdditionalAnimationSetTrack(appResrcUnit *a0, u32 a1, u32 a2, u32 a3, f32 a4, f32 a5);
void appResrcAnimationSetSpeed(appResrcUnit *pRes, u32 track, f32 speed);
gfdMesh *appResrcGetMesh(appResrcUnit *a0);
appResrcUnit *appResrcRemove(appResrcUnit *pUnit);
appResrcHandle *appResrcGetFirstByType(s32 type);
s64 appResrcGetFirst(s64 a1);
appResrcUnit *appResrcSearchCustom(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
appResrcName *appResrcGetLast(s64 a1);
s32 appResrcGetHighFlag(appResrcHandleA *a0);
s32 appResrcCheckFieldTexFlagA(appResrcHandleB *a0);
appResrcUnit *appResrcSearchCustomEnabled(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 appResrcCountNotReady(s64 a1);
appResrcUnit *appResrcSearchSH(u32 sh);
s32 appResrcCheckAnyStat10(void);
s32 appResrcGetUID(u32 type, u32 major, u32 minor, u32 sub);
appResrc_DF2770_ret_t *appResrcModelReplace(appResrcUnit *a0, u8 a1);
_VmathVector3 *appResrcGetTranslateNode(appResrcUnit *pUnit);
_VmathQuat *appResrcGetRotateNode(appResrcUnit *pUnit);
void appResrcUpdate_modelNpc(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_modelParty(appResrcUnit *pRes, f32 deltaTime);
void appResrcSetTranslateNode(appResrcUnit *pRes, _VmathVector3 *pTranslate);
s64 appResrcSetRotateNode(appResrcUnit *a0, _VmathQuat *a1);
appResrcFieldMng *appResrcFieldMngGet(void);
void appResrcObjectRelease(appResrcUnit *result, char a1);
s64 appResrcModelKillTasks(appResrcModelWork *a0);
s64 appResrcDetachMesh(appResrcUnit *result);
u64 *appResrcObjectSetVisible(appResrcUnit *a0, u8 a1);
u64 *appResrcObjectResetColor(appResrcUnit *a0);
void appResrcModelSetColor(appResrcModelWorkColor *pResrc, f32 r, f32 g, f32 b, f32 a);
void appResrcSetFieldSoundPause(appResrcUnit *result, char a1);
u64 *appResrcObjectResetSpawn(appResrcUnit *a0);
void appResrcModelSetFlag(appResrcModelWorkFlag *a0, char a1);
s64 appResrcDetachNode(appResrcUnit *result);
s64 appResrcRemoveAsync(appResrcUnit *result);
s64 appResrcMarkRemove(appResrcUnit *a0);
void appResrcModelFlushPending(void);
void GetFadeState(void);
s64 appResrcRemovePending(void);
gfdItemArray *appResrcInitWork(appResrcUnit *result, char a1);
appResrcUnit *appResrcRequest(u16 type, u16 category, u16 uid, u16 major, u16 minor);
appResrcUnit *appResrcRequestBase(u32 a0, char a1, u16 a2, s64 a3, u32 a4, u32 a5, u16 a6, appResrcAnimSet *a7, u16 a8, u16 a9);
appResrcUnit *appResrcRequestForm(u16 type, u16 category, u16 uid, u16 major, u8 minor, u8 sub);
s64 appResrcRequestForm2(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormDirect(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormDirect2(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9);
appResrcUnit *appResrcRequestAwait(u16 type, u16 category, u16 uid, u16 major, u8 minor, u8 sub);
s64 appResrcAwait(appResrcUnit *result);
appResrcUnit *appResrcNpcListRequest2(u32 a0, char a1, u16 a2, u32 a3, u32 a4);
s64 appResrcNpcListRequest(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 gfdWidgetComponentListSearchByID(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 appResrcNpcListRequestDefault(void);
s64 appResrcNpcListRequestEvent(void);
s64 appResrcSetFlag4(appResrcUnit *a0);
appResrcUnit *appResrcRequestFormNpcModel(s32 resType, char category, u16 uid, u32 major, u32 minor, u32 sub);
s64 appResrcRequestFormDirectAsync(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormActorModel(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6);
s64 appResrcRequestFormDirectResrc(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormResrc(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6);
s64 appResrcRequestFormDirectObj(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8);
s64 appResrcRequestFormDirectObjEx(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, s64 a8, s64 a9);
appResrcUnit *appResrcRequestFormCrowdObject(s32 resType, char form, u16 uid, u32 modelId, u32 arg5, u32 arg6);
s64 appResrcRequestFormCrowdObjectEx(s32 resType, char arg2, u16 arg3, u32 arg4, u32 arg5, u32 arg6, appResrcAnimSet *pForm);
s64 appResrcIncRefCount(appResrcUnit *a0);
s64 appResrcAttachMeshDefault(s32 a0, appResrcUnit *a1, char a2);
s64 appResrcAttachMesh(u32 a0, appResrcUnit *a1, s32 a2, char a3);
void appResrcFieldSetWeatherVisible(appResrcUnit *pRes, bool bVisible);
char appResrcAttachNode(s32 sceneId, appResrcUnit *pRes);
s64 appResrcSetRotate(appResrcUnit *a0, f32 a1);
gfdNode *appResrcGetNode(appResrcUnit *pUnit);
s64 appResrcSetMeshNode(s64 a1, s64 a2);
s64 appResrcUpdateMeshNode(appResrcUnit *a0, char a1, f32 a2);
void appResrcSetVisible(appResrcUnit *pUnit, u8 visible);
bool appResrcGetVisible_1(appResrcUnit *pUnit);
void appResrcLightSetEnable(appResrcLightOwner *a0, char a1);
s64 appResrcGetPhysicsSystem(appResrcUnit *a0);
bltCollisionWeight *appResrcGetPhysicsCollision(appResrcUnit *pUnit, s32 index);
s64 appResrcGetPhysicsObject(appResrcUnit *a0, s64 a1);
s64 appResrcGetBulletSystemAdd(appResrcUnit *a0);
s64 appResrcSetBulletDataObj(appResrcUnit *a0, s64 a1);
gfdNode *appResrcFindHelperID(appResrcUnit *pRes, s32 helperID);
void appResrcMaterialFlagArrayCreate(appResrcMesh *a0);
void appResrcMaterialFlagClear(appResrcUnit *a0);
void appResrcClearMaterialFlag(appResrcModelWorkColor *pResrc);
s64 appResrcQueuePause(appResrcUnit *a0);
void appResrcMaterialUpdateFlags(appResrcPauseArgs *a0, u8 a1, char a2);
s64 appResrcQueueRequest(appResrcUnit *a0);
s32 appResrcGetVisible(appResrcUnit *a0);
appResrcAnimInfo *appResrcGetAnimInfoCurrent(appResrcUnit *pUnit);
gfdAnimController *appResrcGetAnimCtrl(appResrcUnit *a0);
s32 appResrcGetBaseAnimationCount(appResrcUnit *pRes);
s32 appResrcGetAdditionalAnimationCount(appResrcUnit *pRes);
void appResrcAnimationSetNext(appResrcUnit *pRes, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
s64 appResrcModelAnimNext(appResrcUnit *a0, u32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
void appResrcModelAnimSetBlendRate(s64 pResrc, u32 a1, f32 a2);
s64 appResrcWeaponAnimationLink(appResrcUnit *result, s32 a1);
gfdAnimController *appResrcAdditionalAnimationSet(appResrcUnit *a0, u32 a1, u32 a2, f32 a3, f32 a4);
void appResrcAdditionalAnimationSetTrackNext(appResrcUnit *pRes, u32 track, u32 anim, f32 blend, f32 weight, u32 flags);
gfdAnimController *appResrcAnimationClear(appResrcUnit *pRes, u32 a1, f32 time);
void appResrcAnimClearAll(appResrcUnit *result);
char appResrcAnimationGetTranslation(appResrcUnit *pRes, _VmathVector3 *pTranslate, _VmathQuat *pRotate, f32 deltaTime);
appResrcTranslationDelta *appResrcAnimationGetCurrentTranslationDelta(appResrcUnit *a0);
s32 appResrcAnimationGetNumber(appResrcUnit *pUnit, u32 track);
s32 appResrcAnimationGetType(appResrcUnit *pUnit, u32 track);
f32 appResrcAnimationGetSpeed(appResrcUnit *pRes, u32 track);
void appResrcAnimationSetWeight(appResrcUnit *pRes, u32 track, f32 weight);
f32 appResrcAnimationGetWeight(appResrcUnit *pRes, u32 track);
void appResrcAnimationSetCurrentTime(appResrcUnit *pRes, u32 track, f32 time);
f32 appResrcAnimationGetCurrentTime(appResrcUnit *pRes, u32 track);
f32 appResrcAnimationGetDuration(appResrcUnit *pRes, u32 track);
void appResrcAnimationSetLoop(appResrcUnit *a0, u32 a1, char a2);
bool appResrcAnimationCheckLoop(appResrcUnit *pUnit, u32 slot);
void appResrcAnimationPause(appResrcUnit *pUnit, bool bPause);
s32 appResrcAnimationCheckPause(appResrcUnit *pRes);
bool appResrcAnimationCheckBlend(appResrcUnit *pRes, u32 index);
bool appResrcAnimationCheckSame(appResrcUnit *pRes, u32 animId, s32 id, f32 frame);
void appResrcSetNpcMovePoints(appResrcNpcMoveArgs *a0, u32 *a1);
void appResrcSetNpcResId(appResrcNpcIdArgs *a0, s32 a1);
bool appResrcNpcIsStale(appResrcNpcStateArgs *a0);
bool appResrcNpcUpdate(appResrcNpcArgs *pResrc);
s64 appResrcFieldMngSyncNpcMesh(appResrcNpcArgs *pResrc);
s32 appResrcNpcSetParam(appResrcNpcArgs *pResrc, s32 value);
void appResrcNpcSetTimeScale(appResrcNpcTimeArgs *a0, f32 a1);
void appResrcFieldMngSetNpcRiskFlower(appResrcFieldMng *pMng, bool bEnable);
void appResrcFieldSetTimeScale(appResrcFieldObjArgs *pResrc, f32 timeScale);
s64 appResrcNpcPause(appResrcUnit *a0, char a1);
void appResrcNpcSetVisible(appResrcNpcArgs *a0, char a1);
void appResrcSetPauseFlag(appResrcModelWorkFlag *a0, char a1);
void appResrcCrowdPause(appResrcFieldMng *pMng, bool bPause);
s64 appResrcSetInterceptFlag(appResrcUnit *a0, char a1);
u64 *appResrcSyncCtrlPosition(appResrcUnit *a0);
u64 *appResrcFieldUnitSetState(appResrcUnit *a0, s64 a1, char a2);
s64 appResrcFieldSetCarIntercept(appResrcField_t *a1);
s64 appResrcFieldEnableMove(appResrcUnit *a0);
f32 appResrcFieldSetDispRange(appResrcUnit *a0);
s32 appResrcFieldGetDispRange(appResrcFieldObjArgs *pArgs);
u64 *appResrcFieldSetLookAtRate(appResrcUnit *a0, s32 a1);
s32 appResrcFieldCheckLookAtRate(appResrcUnit *pUnit);
void appResrcFieldSetResrcMan(appResrcUnit *pRes, bool bAttach);
s64 appResrcSetCarIntercept(appResrcUnit *a0, char a1);
appResrcUnit *appResrcModelNpcGetResrcFromFbnIdx(s32 fbnIndex);
appResrcUnit *appResrcSearchFieldNpc(s32 a1);
void appResrcFieldSetDataDivIndex(s32 div_idx);
s64 appResrcFieldUpdateDataDivIndex(appResrcUnit *result, char a1);
s32 appResrcFieldGetDataDivIndex(void);
void appResrcFieldMngDivReadEnable(appResrcField_t *a0, char a1);
s64 appResrcFieldMngRequestEditObject(appResrcUnit *result);
appResrcUnit *appResrcFieldEnclosePnt(appResrcUnit *pRes, _VmathVector3 *pPnt, s32 *pIndex, s32 *pMapIndex);
s32 appResrcFieldMngSyncEditObject(appResrcUnit *a0);
s64 appResrcFieldMngRequestStealsObject(appResrcUnit *result);
s32 appResrcFieldMngSyncStealsObject(appResrcUnit *a0);
s64 appResrcFieldObjAdjust(appResrcUnit *result);
s64 appResrcFieldMngRequestGimmickObject(appResrcUnit *result);
s32 appResrcFieldMngSyncGimmickObject(appResrcUnit *a0);
s64 appResrcFieldMngRequestCoverObject(appResrcUnit *result);
s32 appResrcFieldMngSyncCoverObject(appResrcUnit *a0);
u64 *appResrcFieldMngSeparateCoverpos(appResrcUnit *result);
u64 *appResrcFieldMngSeparateSteals(appResrcUnit *result);
s64 appResrcFieldMngRequestATDngTboxObject(appResrcUnit *result);
void request_tboxobj_init(appResrcQueueEntry *pQueue) HIDDEN;
s64 request_tboxobj_check(s64 a0, appResrcReqSlot *a1) HIDDEN;
s64 appResrcFieldMngTboxObjectExit(appResrcFieldAsmMapObject_t *a0) HIDDEN;
s64 appResrcFieldMngCollectEnemyPath(appResrcUnit *result);
void appResrcFieldMngCollectEnemySpawn(appResrcUnit *a0);
s64 appResrcFieldMngCollectLightPath(appResrcUnit *result);
void appResrcFieldUpdateHit(appResrcFieldHitObject_t *a1);
fldNpc_t *appResrcFieldSaveNpc(fldNpc_t *a1);
s64 appResrcDungeonCreateCoverMesh(appResrcDungeonObject_t *a0);
s64 appResrcBltModelSetup(appResrcBltModel *a0);
bool appResrcDungeonRemoveCoverMesh(appResrcDungeonCoverObject_t *pObj);
s64 appResrcFieldCreateBulletSystem(appResrcUnit *result);
void appResrcFieldRemoveBulletSystem(appResrcUnit *a0);
s64 appResrcFieldObjectCreateBulletObject(appResrcUnit *result);
void appResrcFieldObjectRemoveBulletObject(appResrcUnit *a0);
s64 appResrcFieldCreateCoverMesh(appResrcFieldCoverObject_t *a0);
s64 appResrcBltPropSetup(appResrcBltProp *a0);
s64 appResrcFieldRemoveCoverMesh(appResrcFieldCoverRemove_t *a0);
s64 appResrcFieldSetupBulletObject(appResrcUnit *result);
s64 appResrcFieldRemoveBulletObject(appResrcUnit *result);
char appResrcFieldSetGrassFunc(appResrcUnit *pRes, gfdNode *pNode);
char appResrcFieldSetCollideNode(appResrcUnit *pRes, gfdNode *pNode);
char appResrcFieldEraseCollideNode(appResrcUnit *pRes, gfdNode *pNode);
void appResrcFieldMngCreateBulletSystem(appResrcUnit *pRes);
void appResrcFieldMngRemoveBulletSystem(appResrcUnit *a0);
char appResrcFieldMngCheckRayHit(appResrcUnit *pRes, _VmathVector3 *pSPos, _VmathVector3 *pEPos, _VmathVector3 *pClsPos, _VmathVector3 *pNorm);
bool appResrcPartyCreateBulletSystem(appResrcUnit *pResrc, f32 a, f32 b, f32 c);
void appResrcPartyRemoveBulletSystem(appResrcUnit *a0);
bool appResrcSymbolCreateBulletSystem(appResrcBulletSystemWork *pResrc, f32 a, f32 b, f32 c);
void appResrcSymbolRemoveBulletSystem(appResrcUnit *a0);
s32 appResrcModelSetupMotionSE(appResrcUnit *pRes, s32 type);
s64 appResrcSetModelMotionSE(appResrcUnit *a0, char a1);
void appResrcSetLightContainer(gfdMeshLightContainer_t *a1);
s32 appResrcModelGetEquipWeaponID(appResrcModelRecord_t *a0);
void appResrcModelSetupWeapon(appResrcUnit *pRes, s32 weapon);
s64 appResrcModelSetupWeapon_modelID(appResrcUnit *result, u32 a1);
s64 appResrcModelRemoveWeapon(appResrcUnit *result);
s32 appResrcCheckFieldTexFlagB(appResrcHandleC *a0);
void appResrcModelWeaponVisible(appResrcUnit *pRes, bool bVisible);
s32 appResrcModelGetWeaponVisible(appResrcUnit *a0);
gfdMesh *appResrcModelGetGunMesh_0(appResrcUnit *pRes, s32 slot);
s32 appResrcModelGetItemId(appResrcModelId *a0);
void appResrcModelSetupGun(appResrcUnit *pRes, s32 weapon);
s64 appResrcModelSetupGun_modelID(appResrcUnit *result, u32 a1);
s64 appResrcModelRemoveGun(appResrcUnit *result);
void appResrcModelGunVisible(appResrcUnit *pRes, bool bVisible);
bool appResrcModelGetGunVisible(appResrcUnit *pRes);
appResrcBlockB *appResrcModelGetWeaponMesh(appResrcUnit *a0, s32 a1);
void appResrcModelSetupItem(appResrcUnit *pRes, s32 item, s32 item_minor);
void appResrcModelSetupItemSlot(appResrcUnit *pRes, s32 item, s32 item_minor, u8 left_right);
void appResrcNop(void);
appResrcUnit *appResrcModelGetItemSlot(appResrcUnit *a0, u8 a1);
s64 appResrcModelGetItemModelID(appResrcUnit *a0, u8 a1);
bool appResrcModelGetItemVisible(appResrcUnit *pModel, u8 index);
void appResrcModelItemVisible(appResrcUnit *pRes, s32 item, char visible);
s64 appResrcModelDetachHelperObject(appResrcUnit *a0, u8 a1);
s64 appResrcModelReplaceHelperObject(appResrcUnit *a0, appResrcUnit *a1);
s64 appResrcModelAttachHelperObject(appResrcModelSlots *a0, appResrcUnit *a1);
u64 *appResrcModelRemoveItemLR(appResrcUnit *result, u8 a1);
u64 *appResrcModelRemoveItem(appResrcUnit *result);
s64 appResrcModelSetLoadedFlag(appResrcUnit *a0);
void appResrcModelSetupAnimation(appResrcUnit *pRes, s32 base, s32 add, s32 addadd);
s64 appResrcModelSetupBaseAnimation(appResrcUnit *result, s32 a1);
s64 appResrcModelSetupEmoteAnimation(appResrcUnit *result, char a1);
s64 appResrcModelSetupAdditionalAnimation(appResrcUnit *result, s32 a1);
s64 appResrcModelSetupAdditionalAddAnimation(appResrcUnit *result, s32 a1);
s64 appResrcModelChangeAnimation(appResrcUnit *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s64 appResrcModelSetBaseAnimType(appResrcUnit *a0, char a1);
s64 appResrcModelSetAddAnimType(appResrcUnit *a0, char a1);
void appResrcModelSetupAnimation_overRideType2(appResrcUnit *pRes, s32 base_type, s32 base, s32 add_type, s32 add, s32 addadd_type, s32 addadd);
s64 appResrcModelSetupAnimation_commonFile(appResrcUnit *result, s32 a1, s32 a2, s32 a3);
bool appResrcModelCheckCurrentAnimation(appResrcUnit *a0, s32 a1, s16 a2, s16 a3, s16 a4);
void appResrcModelSetupAnimation_overRideType(appResrcUnit *pRes, s32 type, s32 base, s32 add, s32 addadd);
char appResrcModelGetBaseAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType);
char appResrcModelGetAdditionalAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType);
char appResrcModelGetAdditionalAddAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType);
s64 appResrcModelResetCurrentBaseType(appResrcUnit *a0);
bool appResrcModelCheckEmotion(appResrcUnit *a0);
void appResrcModelGetEmoteAnimationFileName(appResrcUnit *pRes, char *filename);
s32 appResrcModelGetCurrentBaseType(appResrcUnit *a0);
s32 appResrcModelGetCurrentBaseAnim(appResrcUnit *a0);
u64 *appResrcModelSetSwordTrack(appResrcUnit *a0, char a1);
s64 appResrcModelRemoveAdditionalAnimationAll(appResrcUnit *result, char a1);
void appResrcModelRemoveBaseAnimation(appResrcUnit *pRes, s32 start, char Async);
void appResrcModelRemoveAdditionalAnimation(appResrcUnit *pRes, s32 start, char Async);
mdlLookAtWork_s *appResrcModelGetLookAtHandle(appResrcUnit *pRes);
s64 appResrcModelStartLookAt(appResrcUnit *a0, mdlLookAtParam_t *a1);
void appResrcModelStartLookAtAngle(appResrcUnit *pRes, u32 a_Flags, u32 a_SpeedType, f32 a_UpDownAngleDeg, f32 a_LeftRightAngleDeg);
void appResrcModelResetLookAt(appResrcUnit *pRes, s32 param);
s64 appResrcModelResetLookAtEx(appResrcLookAtState *a0, s32 a1, s32 a2);
s64 appResrcModelResetLookAtDirectEx(appResrcLookAtState *a0, char a1, u32 a2);
void appResrcModelSetLookAtPos(appResrcUnit *pRes, f32 x, f32 y, f32 z);
void appResrcModelClearLookAt(appResrcUnit *pRes);
void appResrcModelSetLookAtFlag(appResrcUnit *pRes, bool bEnable);
s64 appResrcModelSetLookAtParentMatrix(appResrcUnit *a0);
s64 appResrcModelSetLookAtMotion(appResrcUnit *result, s32 a1, s32 a2, char a3);
s64 appResrcSetVisibleFlag(appResrcUnit *a0, char a1);
s64 appResrcBgEnvLinkAdd(appResrcUnit *a0, s32 a1, s32 a2);
void appResrcBgEnvAddLinkAnim(appResrcBgEnv *a0, s32 a1, s32 a2, s32 a3);
s64 appResrcBgEnvLinkClear(appResrcUnit *a0);
void appResrcFieldObjSetGimmickCameraEnable(appResrcFieldObj3 *a0, char a1);
bool appResrcFieldObjCheckGimmickCameraEnable(fldBGObj *a0);
void appResrcFieldObjUpdateNodeVisible(appResrcFieldObjFull *a0);
void appResrcFieldObjUpdateMissionNodeVisible(gfdNode *result);
void appResrcModelSetAttachModel(appResrcUnit *pModel, appResrcUnit *pAttach);
u64 *appResrcFieldRequestChildObj(appResrcUnit *a0, s32 a1);
s64 *appResrcFieldSetEnable(appResrcUnit *a0, char a1);
s64 *appResrcFieldObjectAnimResetAll(appResrcUnit *a0);
u64 *appResrcFieldRemoveAllConnectObj(appResrcUnit *result);
s64 appResrcFieldMngSetUseFlag(appResrcUnit *a0, char a1);
void appResrcSetEnable(s64 a0);
s32 appResrcIsFieldReady(void);
void appResrcFieldMngUpdateDngFilter(appResrcFieldMngDng *a0);
gfdItemArray *appResrcFieldMngGetResrcListByType(appResrcFieldMngObjs *a0, s32 a1);
appResrc_E081F0_ret_t *appResrcFieldMngRequestObj(appResrcUnit *a0, u16 a1);
s64 *appResrcNpcEntrySet(appResrcUnit *a0, u16 a1, appResrcUnit *a2);
s64 appResrcFieldConnectObj(appResrcUnit *a0, appResrcUnit *a1);
u64 *appResrcNpcResetObjs(appResrcUnit *a0);
s64 *appResrcNpcEntryFree(appResrcUnit *a0);
s32 appResrcFieldNpcCreate(appResrcUnit *a0);
s32 appResrcNpcEntrySetup(appResrcUnit *a0);
u32 *appResrcFieldNpcLoadData(appResrcUnit *a0);
bool appResrcFieldMngCheckUidReserved(appResrcFieldMngFlags *a0);
s64 appResrcFieldTransformFBN(appResrcUnit *result);
void appResrcFieldObjAdjustPosition(appResrcUnit *a0);
s64 appResrcFieldObjGetConnectIndex(appResrcFieldObjRef *a0);
void appResrcFieldUpdateObb(appResrcObbNode *a0);
s64 appResrcFieldObj_arrayRemove(appResrcUnit *result);
s64 appResrcFieldMngCollectConnectObjs(appResrcFieldMngConnect *a0);
bool appResrcFieldObjDisconnect(appResrcUnit *pUnit);
s64 appResrcFieldConnectNpc(appResrcUnit *a0, appResrcUnit *a1);
s64 appResrcFieldMngDisconnectObj(appResrcUnit *a0, s64 a1);
u64 *appResrcLinkProcSetInput(appResrcUnit *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, f32 a6);
s64 appResrcFieldObjectReload(appResrcUnit *a0);
s64 appResrcFieldObjectRemove(appResrcUnit *a0);
s64 readModel(appResrcUnit *a0);
s32 appResrcFieldObjectAttach(appResrcUnit *a0);
s64 appResrcFieldObjectSetup(appResrcUnit *a0);
void appResrcFieldObjectCreateBulletObjectArray(appResrcFieldMng2 *a0);
void appResrcFieldMngDebugRenderAtDngBox(appResrcUnit *pRes);
appResrc_E0B1B0_ret_t *appResrcFieldSearchResHandle(appResrcUnit *a0, u16 a1);
void appResrcLinkProcSetAnimStartTime(appResrcLinkProc *a0, s64 a1);
void appResrcLinkProcSetAnimEndTime(appResrcLinkAnimEndUnit *a0, s64 a1);
s32 appResrcFieldGetBoxDataNum(appResrcUnit *pFld);
u64 *appResrcFieldMngEnableSndEnv(resrcFieldWork *a1, char enable);
u64 *appResrcFieldSetVoiceBgmDisable(resrcFieldWork *a1, char disable);
gfdTask *appResrcFieldSoundSetup(gfdTask *pTask);
void appResrcFieldSetTaskObj(appResrcUnit *pRes, u8 bEnable);
void appResrcFieldSetObjAlpha(appResrcUnit *a0, s64 a1, s32 a2);
s32 appResrcFieldGetObjAlpha(appResrcUnit *a0);
u8 appResrcFieldObjGetDoorType(appResrcFieldObj *pObj);
u64 *appResrcFieldSetMaterialColor(appResrcUnit *result, u32 a1);
void appResrcFieldVisibleSetting(appResrcUnit *pRes, u8 mode, char param);
void appResrcFieldObjUpdateVisible(appResrcUnit *result, char a1);
gfdTask *appResrcFieldGetDngFilterTaskID(appResrcUnit *pRes);
u64 *appResrcFieldGetAttachedNode(appResrcUnit *a0);
s32 appResrcFieldCheckExitTimeDisp(void);
s32 appResrcFieldCheckSyncTimeDisp(void);
s64 appResrcFieldStartHitScript(appResrcUnit *a0, s64 a1, s32 a2);
s32 appResrcFieldCheckHitScriptDone(void);
s64 appResrcFieldFindAnyObject(appResrcFieldObjectKey *a0);
s32 appResrcFieldHitObb(appResrcUnit *a0, _VmathVector3 *a1);
u64 *collectHierarchyRecursive_0(gfdItemArray *result, appResrcCameraProperty *a1, char a3);
void appResrcCameraSetScene(appResrcUnit *pRes, s32 index, s32 sceneId);
void appResrcCameraReetSceneDeffault(s32 sceneId);
gfdNode *appResrcCameraSetPosHelperID(appResrcUnit *a0, appResrcUnit *a1, u32 a2);
s64 appResrcFieldApplyNodeTransform(appResrcUnit *a0, gfdNode *a1, f32 *a2);
s64 appResrcFieldSetNodeTransform(appResrcUnit *a0, gfdNode *a1);
s64 appResrcScriptExec(appResrcUnit *result, u32 a1);
bool appResrcScriptCheckExec(resrcTaskWork *pWork);
bool appResrcFieldCheckScriptExec(resrcTaskWork *a0);
void appResrcFieldClearScriptExec(resrcTaskWork *a0);
gfdLight *appResrcLightCreate(appResrcUnit *pRes, u32 type);
void appResrcLightDestroy(appResrcRecord *a0);
gfdLight *appResrcLightGet(appResrcUnit *a0);
void appResrcLightEnable(appResrcUnit *a0, char a1);
s64 appResrcMovieSetLoop(appResrcUnit *result, char a1);
void appResrcMovieSetABLoop(appResrcMovie *a0, s32 a1, s32 a2, char a3);
s64 appResrcMoviePlay(appResrcUnit *result);
s64 appResrcMovieStop(appResrcUnit *result);
s64 appResrcMovieReset(appResrcUnit *result);
s64 appResrcMoviePause(appResrcMovie *pMovie);
void appResrcMovieSetFlag(appResrcUnit *pUnit, char bFlag);
bool appResrcMovieGetSeekState(appResrcMovieSeek *pSeek);
bool appResrcMovieIsEnd(appResrcMovie *pMovie);
s32 appResrcMovieGetStateFlag(appResrcMovieState *pMovie);
bool appResrcMovieIsReady(appResrcUnit *a0);
void appResrcMovieSetupMovieTexture(appResrcUnit *pRes, s32 texIndex);
s64 appResrcMovieLinkField(appResrcUnit *a0, appResrcUnit *a1);
s32 appResrcMovieGetPlayerId(appResrcUnit *a0);
void appResrcMovieSeekStart(appResrcMovie *a0, s32 a1);
void appResrcMovieSetSpeed(appResrcUnit *a0, s32 a1, s32 a2);
void appResrcMovieSetStartFrame(appResrcMovie *a0, s32 a1);
s64 appResrcMovieGetFrame(appResrcMovie *a0);
s64 appResrcMovieGetFrameTotal(appResrcMovie *a0);
s64 appResrcMovieSeekPrepare(appResrcMovie *a0);
s64 appResrcMovieStart(appResrcMovie *a0);
void appResrcSetFlag4_0(appResrcFlags *a0, char a1);
s64 appResrcSetHold(appResrcUnit *a0, char a1);
s32 appResrcGetHold(appResrcUnit *a0);
s64 appResrcHoldSetFlag8(appResrcUnit *a0, char a1);
s32 appResrcHoldGetFlag8(appResrcHoldFlags *a0);
s64 appResrcHoldSetFlag80(appResrcUnit *a0, char a1);
s64 appResrcHoldSetFlag100(appResrcUnit *a0, char a1);
bool appResrcCheckSceneRegistered(appResrcSceneObject *a0);
s64 appResrcHoldSetParam(appResrcUnit *a0, s32 a1);
s32 appResrcGetParam(appResrcParamHold *pHold);
s64 appResrcUpdateTaskUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 appResrcUpdateTaskShutdown(gfdTask *a0) HIDDEN;
void appResrcUpdateTaskQueue(gfdTask *id);
s64 appResrcHoldPrepareLoad(appResrcUnit *a0);
appResrcUnit *appResrcRequest_modelPersona(appResrcUnit *a0);
appResrcUnit *appResrcRequest_modelNpc(appResrcUnit *a0);
appResrcUnit *appResrcRequest_modelEnemy(appResrcUnit *a0);
appResrcUnit *appResrcRequest_modelSym(appResrcUnit *a0);
appResrcUnit *appResrcRequest_effect(appResrcUnit *a0);
appResrcUnit *appResrcRequest_fieldMng(appResrcUnit *a0);
s64 appResrcMovePendingToActive(appResrcPendingHold *a0);
appResrcUnit *appResrcRequest_fieldObj(appResrcUnit *a0);
appResrcUnit *appResrcRequest_environment(appResrcUnit *a0);
appResrcUnit *appResrcRequest_weapon(appResrcUnit *a0);
appResrcUnit *appResrcRequest_item(appResrcUnit *a0);
appResrcUnit *appResrcRequest_texture(appResrcUnit *a0);
appResrcUnit *appResrcRequest_sprite(appResrcUnit *a0);
appResrcUnit *appResrcRequest_camera(appResrcUnit *a0);
appResrcUnit *appResrcRequest_eva(appResrcUnit *a0);
appResrcUnit *appResrcRequest_spline(appResrcUnit *a0);
appResrcUnit *appResrcRequest_movie(appResrcUnit *a0);
appResrcUnit *appResrcRequest_script(appResrcUnit *a0);
s64 appResrcHoldLoadPak(appResrcLoadHold *a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
s64 appResrcHoldCreateNode(appResrcNodeHold *a0);
appResrcUnit *appResrcRequest_modelParty(appResrcUnit *a0);
gfdItemArray *appResrcCopyItemArray(appResrcUnit *a0, appResrcItemArraySrc *a1);
u64 *appResrcGetLookAtWork(appResrcUnit *a0);
void modelUILoad(appResrcModelUi *a0);
void appResrcUpdate_modelPersona(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_modelEnemy(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_modelSym(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_effect(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_fieldMng(appResrcUnit *a0);
s64 appResrcUpdate_field(appResrcUnit *result);
void appResrcUpdate_fieldObj(appResrcUnit *a0, f32 a1);
void appResrcUpdate_environment(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_weapon(appResrcUnit *pRes, f32 deltaTime);
void appResrcMeshUpdateLoad(appResrcMesh *a0);
void appResrcUpdate_texture(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_sprite(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_camera(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_eva(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_spline(appResrcUnit *pRes, f32 deltaTime);
void appResrcUpdate_movie(appResrcUnit *pRes, f32 deltaTime);
s64 appResrcUpdate_script(appResrcUnit *result);
void appResrcUpdate_evtcmr(appResrcUnit *pRes, f32 deltaTime);
s64 appResrcFieldObjectSync(appResrcFieldObjectSource *a0);
gfdNode *appResrcStoreLookAtTranslate(gfdNode *result);
s64 appResrcApplyLookAtTranslate(appResrcUnit *a0);
void appResrcReleaseMeshAnim(appResrcMeshAnimRef *a0) HIDDEN;
void appMatrix4InvertCofactor(appResrcMatrix4Dst *a0, appResrcMatrix4Src *a1);
s32 appResrcGetFrameDiff(appResrcFrameSrcA *pA, appResrcFrameSrcB *pB) HIDDEN;
s64 appResrcFieldObjectCreate(appResrcMng *a0, s64 a1, void *a3, s64 a4);
void request_obj_init(appResrcUnit *result) HIDDEN;
s64 appResrcSlotSet(appResrcSlotTable *a0, appResrcSlotReq *a1) HIDDEN;
s64 appResrcReqFlagApplyB(appResrcReqFlag *a0) HIDDEN;
void appResrcFieldObjRandomEffect(gfdEPL *pEpl, appResrcTimer *a1) HIDDEN;
void appResrcFieldMngBoxObj_setupFlag(appResrcFieldObject *pObj);
appResrcQueueEntry *appResrcQueueRequestInsert(char *filename, void *init_func, void *check_func, void *exit_func, void *usrdata, s32 insert_idx);
void request_fbn_init(appResrcQueueEntry *pQueue) HIDDEN;
s64 request_fbn_check(s64 a0, appResrcSlotReq *a1, f64 a2) HIDDEN;
s64 appResrcReqFlagApplyExit(appResrcReqFlag *a0) HIDDEN;
s64 appResrcTexReadStart(appResrcReqSlot *a0) HIDDEN;
s64 appResrcTexReadFinish(s64 a0, appResrcReqSlot *a1) HIDDEN;
s64 appResrcReqFlagApplyA(appResrcReqA *a0) HIDDEN;
void request_field_init(appResrcQueueEntry *pQueue) HIDDEN;
s64 request_field_check(s64 a0, appResrcFieldCheckArg *a1) HIDDEN;
void request_field_exit(appResrcQueueEntry *pQueue) HIDDEN;
void request_disp_field_init(appResrcQueueEntry *pQueue) HIDDEN;
s64 request_disp_field_check(s64 a0, appResrcDispFieldCheckArg *a1) HIDDEN;
void request_disp_field_exit(appResrcQueueEntry *pQueue) HIDDEN;
void moviePlayerDrawCB(void *data, void *userdata) HIDDEN;
s64 appResrcRemoveModelParty(appResrcUnit *a0);
s64 appResrcDestroyModel(appResrcUnit *a0);
s64 appResrcDestroyFieldObject(appResrcUnit *a0);
s64 appResrcDestroyField(appResrcUnit *a0);
s64 appResrcDestroyFieldUnit(appResrcUnit *a0);
void appResrcRemove_effect(appResrcEffect *a0);
s64 appResrcRemove_fieldMng(appResrcUnit *a0);
gfdItemArray *appResrcRemove_field(appResrcUnit *a0);
s64 appResrcRemove_fieldObj(appResrcUnit *a0);
s64 appResrcRemove_environment(appResrcUnit *a0);
void appResrcRemove_weapon(appResrcUnit *pUnit);
s64 appResrcRemove_item(appResrcUnit *a0);
s64 appResrcRemove_texture(appResrcUnit *a0);
s64 appResrcRemove_sprite(appResrcUnit *a0);
void appResrcRemove_camera(appResrcUnit *pUnit);
gfdTask *appResrcRemove_eva(appResrcEvaRes *pRes);
fldCurve_t *appResrcRemove_spline(appResrcSpline *a0);
s64 appResrcRemove_movie(appResrcUnit *result);
void appFreeBuffer2E8(appResrcObjBuf *a0);
void appResrcPakFileFree(appResrcObjPak *pPak);
s64 appResrcObjListRemove(appResrcObjList *a0);
s64 removeLookatHandleDelayed(s64 a1) HIDDEN;
s64 appResrcMovieTaskUpdate(gfdTask *a0, f32 a1) HIDDEN;
s64 appResrcTaskWorkFree(gfdTask *a0) HIDDEN;
void appResrcFieldObjectAnimReset(appResrcFieldObjectAnim *a0);
s32 appResrcTableFind(s64 a1, s64 a2);
s32 appResrcReturnTrue(void);
void appResrcNop_0(s32 a0);
s64 appResrcTexReadTaskCreate(gfdTask *a0, s64 a1, s32 a2, s32 a3, s32 a4, char a5);
s64 appResrcFieldTexLoadUpdate(appResrcFieldTexTask *a0) HIDDEN;
s64 appFreeWorkDataB(gfdTask *a0) HIDDEN;
bool appResrcTexReadIsDone(appResrcTexRead *a0);
void appResrcTexReadRelease(appResrcTexReadRel *pRead);
gfdItemArray *appResrcClearTextureArray(s64 a1, s32 a2);
s64 appResrcTexturePakLoadJob(gfdJobWork *a0) HIDDEN;
extern appResrcMotionSERecord appResrcMotionSEInfo HIDDEN;
extern u64 s_ResrcPartyMotionTable0[2] HIDDEN;
extern u64 s_ResrcPartyMotionTable1[2] HIDDEN;
extern u64 s_ResrcPartyMotionTable2[2] HIDDEN;
extern u64 APPRESRC_DNG_FILTER_INDEX[12] HIDDEN;
extern u32 APPRESRC_FOOTSTEP_SE_IDS[15] HIDDEN;
extern u32 APPRESRC_EMOTE_ANIM_TRACKS[33] HIDDEN;
extern u16 APP_RESRC_REQUEST_TYPE_TABLE[4] HIDDEN;
extern u32 APP_RESRC_NPC_ANIM_TYPE_TABLE[5] HIDDEN;
extern u64 APP_RESRC_ITEM_STAT_MASK[3] HIDDEN;
extern s64(*appResrcHandlerTable[1])(s64) HIDDEN;
extern void(*update_func[1])(s64, long double) HIDDEN;
extern const char *appResrcNameFormat HIDDEN;
extern appResrcUnit *(*s_ResrcFieldObjectCreateFunc0)(u32, char, u16, u32, u32) HIDDEN;
extern void(*s_ResrcFieldObjectCreateFunc1)(s64, s64, s64, s32, s16) HIDDEN;
extern appResrcUnit *(*s_ResrcFieldObjectCreateFunc2)(u16, u16, u16, u16, u8, u8) HIDDEN;
extern appResrcUnit *(*s_ResrcFieldObjectCreateFunc3)(u32, char, u16, u32, u32, u32) HIDDEN;
extern void(*appResrcMeshCulled)(gfdMesh *, char) HIDDEN;
extern void(*appResrcEplCulled)(void *, char) HIDDEN;
extern void(*appResrcMeshVisible)(gfdMesh *, char) HIDDEN;
extern void(*appResrcEplVisible)(gfdEPL *, char) HIDDEN;
extern appStorageDevice_s *appResrcLipsTable HIDDEN;
extern void *appResrcLipsTable_0 HIDDEN;
extern gfdMesh *appResrcFootstepEpl HIDDEN;
extern void *appResrcMobRainFootEpl HIDDEN;
extern void *appResrcHeatIslandEpl HIDDEN;
extern void *appResrcSummerEpl HIDDEN;
extern char appResrcEmptyName[0] HIDDEN;
extern void *appResrcGameData HIDDEN;
extern u64 appResrcManager[40] HIDDEN;
#ifdef __cplusplus
}
#endif
