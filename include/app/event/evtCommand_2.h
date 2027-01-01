#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "target/core/src/graphics/gfdPrimitive.h"

/// Size 0x40.
typedef struct evtCommandArgEffect_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFileWork; ///< 0x10
    u8 unk18[8]; ///< 0x18
    evtCommandDataEffect *pData; ///< 0x20
    u8 unk28[16]; ///< 0x28
    s64 pWork; ///< 0x38
} evtCommandArgEffect;
SIZE_ASSERT(evtCommandArgEffect, 64);
OFFSET_ASSERT(evtCommandArgEffect, unk0, 0);
OFFSET_ASSERT(evtCommandArgEffect, pFileWork, 16);
OFFSET_ASSERT(evtCommandArgEffect, unk18, 24);
OFFSET_ASSERT(evtCommandArgEffect, pData, 32);
OFFSET_ASSERT(evtCommandArgEffect, unk28, 40);
OFFSET_ASSERT(evtCommandArgEffect, pWork, 56);

/// Size 0x40.
typedef struct evtCommandArgEnv_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFileWork; ///< 0x10
    u8 unk18[8]; ///< 0x18
    evtCommandDataEnv *pData; ///< 0x20
    evtCtrlWork *pCtrlWork; ///< 0x28
    u8 unk30[8]; ///< 0x30
    s64 pWork; ///< 0x38
} evtCommandArgEnv;
SIZE_ASSERT(evtCommandArgEnv, 64);
OFFSET_ASSERT(evtCommandArgEnv, unk0, 0);
OFFSET_ASSERT(evtCommandArgEnv, pFileWork, 16);
OFFSET_ASSERT(evtCommandArgEnv, unk18, 24);
OFFSET_ASSERT(evtCommandArgEnv, pData, 32);
OFFSET_ASSERT(evtCommandArgEnv, pCtrlWork, 40);
OFFSET_ASSERT(evtCommandArgEnv, unk30, 48);
OFFSET_ASSERT(evtCommandArgEnv, pWork, 56);

/// Size 0x18.
typedef struct evtCommandBoneSyncParam_tag
{
    s32 helperId; ///< 0x0
    u8 unk4[4]; ///< 0x4
    evtFileWork_s *pFileWork; ///< 0x8
    s32 assetId; ///< 0x10
    u8 unk14[4]; ///< 0x14
} evtCommandBoneSyncParam;
SIZE_ASSERT(evtCommandBoneSyncParam, 24);
OFFSET_ASSERT(evtCommandBoneSyncParam, helperId, 0);
OFFSET_ASSERT(evtCommandBoneSyncParam, unk4, 4);
OFFSET_ASSERT(evtCommandBoneSyncParam, pFileWork, 8);
OFFSET_ASSERT(evtCommandBoneSyncParam, assetId, 16);
OFFSET_ASSERT(evtCommandBoneSyncParam, unk14, 20);

/// Size 0x30.
typedef struct evtCommandBoneSync_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pNodeHierarchy; ///< 0x28
} evtCommandBoneSync;
SIZE_ASSERT(evtCommandBoneSync, 48);
OFFSET_ASSERT(evtCommandBoneSync, unk0, 0);
OFFSET_ASSERT(evtCommandBoneSync, pNodeHierarchy, 40);

/// Size 0x10.
typedef struct evtCommandCameraMoveAnim_tag
{
    s64 pAnimController; ///< 0x0
    s32 frame; ///< 0x8
    f32 duration; ///< 0xC
} evtCommandCameraMoveAnim;
SIZE_ASSERT(evtCommandCameraMoveAnim, 16);
OFFSET_ASSERT(evtCommandCameraMoveAnim, pAnimController, 0);
OFFSET_ASSERT(evtCommandCameraMoveAnim, frame, 8);
OFFSET_ASSERT(evtCommandCameraMoveAnim, duration, 12);

/// Size 0x10.
typedef struct evtCommandCameraMoveParam_tag
{
    u8 unk0[8]; ///< 0x0
    s32 assetId; ///< 0x8
    s32 paramId; ///< 0xC
} evtCommandCameraMoveParam;
SIZE_ASSERT(evtCommandCameraMoveParam, 16);
OFFSET_ASSERT(evtCommandCameraMoveParam, unk0, 0);
OFFSET_ASSERT(evtCommandCameraMoveParam, assetId, 8);
OFFSET_ASSERT(evtCommandCameraMoveParam, paramId, 12);

/// Size 0x18.
struct evtCommandCommonPfxListData_t
{
    u8 unk0[4]; ///< 0x0
    s32 commandId; ///< 0x4
    s32 commandType; ///< 0x8
    u8 unkc[4]; ///< 0xC
    evtLetterBoxMoverState *pPfxOut; ///< 0x10
};
SIZE_ASSERT(evtCommandCommonPfxListData_t, 24);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, unk0, 0);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, commandId, 4);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, commandType, 8);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, unkc, 12);
OFFSET_ASSERT(evtCommandCommonPfxListData_t, pPfxOut, 16);

/// Size 0x1E0.
typedef struct evtCommandCommonViewState_tag
{
    s32 unk0; ///< 0x0
    u8 unk4[260]; ///< 0x4
    s32 unk108; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    s32 unk110; ///< 0x110
    u8 unk114[159]; ///< 0x114
    u8 alpha; ///< 0x1B3
    u8 unk1b4[36]; ///< 0x1B4
    gfdTexture *pTexture; ///< 0x1D8
} evtCommandCommonViewState;
SIZE_ASSERT(evtCommandCommonViewState, 480);
OFFSET_ASSERT(evtCommandCommonViewState, unk0, 0);
OFFSET_ASSERT(evtCommandCommonViewState, unk4, 4);
OFFSET_ASSERT(evtCommandCommonViewState, unk108, 264);
OFFSET_ASSERT(evtCommandCommonViewState, unk10c, 268);
OFFSET_ASSERT(evtCommandCommonViewState, unk110, 272);
OFFSET_ASSERT(evtCommandCommonViewState, unk114, 276);
OFFSET_ASSERT(evtCommandCommonViewState, alpha, 435);
OFFSET_ASSERT(evtCommandCommonViewState, unk1b4, 436);
OFFSET_ASSERT(evtCommandCommonViewState, pTexture, 472);

/// Size 0xE68.
struct evtCommandCommonWork_t
{
    s32 flags; ///< 0x0
    u8 unk4[8]; ///< 0x4
    s32 assetId; ///< 0xC
    u8 unk10[4]; ///< 0x10
    u32 startFrame; ///< 0x14
    u32 frameSpan; ///< 0x18
    u8 unk1c[20]; ///< 0x1C
    s32 commandMode; ///< 0x30
    u8 unk34[4]; ///< 0x34
    void *pParam; ///< 0x38
    u8 unk40[200]; ///< 0x40
    s64 pCameraHandle; ///< 0x108
    s64 pCameraView; ///< 0x110
    u8 unk118[12]; ///< 0x118
    s32 commandIndex; ///< 0x124
    s64 taskId; ///< 0x128
    u8 unk130[32]; ///< 0x130
    s64 pEffectHandle; ///< 0x150
    utlListWork_s *pPfxList; ///< 0x158
    u8 unk160[4]; ///< 0x160
    s32 enabled; ///< 0x164
    u8 unk168[64]; ///< 0x168
    s64 pMover; ///< 0x1A8
    s16 slotId; ///< 0x1B0
    u8 layer; ///< 0x1B2
    u8 unk1b3[8]; ///< 0x1B3
    u8 mode; ///< 0x1BB
    f32 screenWidth; ///< 0x1BC
    f32 screenHeight; ///< 0x1C0
    u8 unk1c4[8]; ///< 0x1C4
    f32 scaleXY; ///< 0x1CC
    f32 field_1d0; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
    s64 pTexture; ///< 0x1D8
    s64 pendingTaskId; ///< 0x1E0
    s64 handle; ///< 0x1E8
    s64 pFadeWork; ///< 0x1F0
    s64 pFilterWork; ///< 0x1F8
    s64 pHdrWork; ///< 0x200
    s64 pSkyWork; ///< 0x208
    gfdEnvironment environment; ///< 0x210
    s64 pBlankTexture; ///< 0x670
    u8 unk678[1824]; ///< 0x678
    s64 unkd98; ///< 0xD98
    u8 unkda0[128]; ///< 0xDA0
    s64 unke20; ///< 0xE20
    u8 unke28[56]; ///< 0xE28
    s64 unke60; ///< 0xE60
};
SIZE_ASSERT(evtCommandCommonWork_t, 3688);
OFFSET_ASSERT(evtCommandCommonWork_t, flags, 0);
OFFSET_ASSERT(evtCommandCommonWork_t, unk4, 4);
OFFSET_ASSERT(evtCommandCommonWork_t, assetId, 12);
OFFSET_ASSERT(evtCommandCommonWork_t, unk10, 16);
OFFSET_ASSERT(evtCommandCommonWork_t, startFrame, 20);
OFFSET_ASSERT(evtCommandCommonWork_t, frameSpan, 24);
OFFSET_ASSERT(evtCommandCommonWork_t, unk1c, 28);
OFFSET_ASSERT(evtCommandCommonWork_t, commandMode, 48);
OFFSET_ASSERT(evtCommandCommonWork_t, unk34, 52);
OFFSET_ASSERT(evtCommandCommonWork_t, pParam, 56);
OFFSET_ASSERT(evtCommandCommonWork_t, unk40, 64);
OFFSET_ASSERT(evtCommandCommonWork_t, pCameraHandle, 264);
OFFSET_ASSERT(evtCommandCommonWork_t, pCameraView, 272);
OFFSET_ASSERT(evtCommandCommonWork_t, unk118, 280);
OFFSET_ASSERT(evtCommandCommonWork_t, commandIndex, 292);
OFFSET_ASSERT(evtCommandCommonWork_t, taskId, 296);
OFFSET_ASSERT(evtCommandCommonWork_t, unk130, 304);
OFFSET_ASSERT(evtCommandCommonWork_t, pEffectHandle, 336);
OFFSET_ASSERT(evtCommandCommonWork_t, pPfxList, 344);
OFFSET_ASSERT(evtCommandCommonWork_t, unk160, 352);
OFFSET_ASSERT(evtCommandCommonWork_t, enabled, 356);
OFFSET_ASSERT(evtCommandCommonWork_t, unk168, 360);
OFFSET_ASSERT(evtCommandCommonWork_t, pMover, 424);
OFFSET_ASSERT(evtCommandCommonWork_t, slotId, 432);
OFFSET_ASSERT(evtCommandCommonWork_t, layer, 434);
OFFSET_ASSERT(evtCommandCommonWork_t, unk1b3, 435);
OFFSET_ASSERT(evtCommandCommonWork_t, mode, 443);
OFFSET_ASSERT(evtCommandCommonWork_t, screenWidth, 444);
OFFSET_ASSERT(evtCommandCommonWork_t, screenHeight, 448);
OFFSET_ASSERT(evtCommandCommonWork_t, unk1c4, 452);
OFFSET_ASSERT(evtCommandCommonWork_t, scaleXY, 460);
OFFSET_ASSERT(evtCommandCommonWork_t, field_1d0, 464);
OFFSET_ASSERT(evtCommandCommonWork_t, unk1d4, 468);
OFFSET_ASSERT(evtCommandCommonWork_t, pTexture, 472);
OFFSET_ASSERT(evtCommandCommonWork_t, pendingTaskId, 480);
OFFSET_ASSERT(evtCommandCommonWork_t, handle, 488);
OFFSET_ASSERT(evtCommandCommonWork_t, pFadeWork, 496);
OFFSET_ASSERT(evtCommandCommonWork_t, pFilterWork, 504);
OFFSET_ASSERT(evtCommandCommonWork_t, pHdrWork, 512);
OFFSET_ASSERT(evtCommandCommonWork_t, pSkyWork, 520);
OFFSET_ASSERT(evtCommandCommonWork_t, environment, 528);
OFFSET_ASSERT(evtCommandCommonWork_t, pBlankTexture, 1648);
OFFSET_ASSERT(evtCommandCommonWork_t, unk678, 1656);
OFFSET_ASSERT(evtCommandCommonWork_t, unkd98, 3480);
OFFSET_ASSERT(evtCommandCommonWork_t, unkda0, 3488);
OFFSET_ASSERT(evtCommandCommonWork_t, unke20, 3616);
OFFSET_ASSERT(evtCommandCommonWork_t, unke28, 3624);
OFFSET_ASSERT(evtCommandCommonWork_t, unke60, 3680);

/// Size 0x108.
typedef struct evtCommandCommonWork_tag
{
    u8 unk0[4]; ///< 0x0
    s32 intParams[64]; ///< 0x4
    u8 visible; ///< 0x104
    u8 enabled; ///< 0x105
    u8 active; ///< 0x106
    u8 locked; ///< 0x107
} evtCommandCommonWork;
SIZE_ASSERT(evtCommandCommonWork, 264);
OFFSET_ASSERT(evtCommandCommonWork, unk0, 0);
OFFSET_ASSERT(evtCommandCommonWork, intParams, 4);
OFFSET_ASSERT(evtCommandCommonWork, visible, 260);
OFFSET_ASSERT(evtCommandCommonWork, enabled, 261);
OFFSET_ASSERT(evtCommandCommonWork, active, 262);
OFFSET_ASSERT(evtCommandCommonWork, locked, 263);

/// Size 0x40.
typedef struct evtCommandDataEffect_tag
{
    u8 unk0[12]; ///< 0x0
    s32 assetId; ///< 0xC
    u8 unk10[8]; ///< 0x10
    s32 frameEnd; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    s64 pParam; ///< 0x38
} evtCommandDataEffect;
SIZE_ASSERT(evtCommandDataEffect, 64);
OFFSET_ASSERT(evtCommandDataEffect, unk0, 0);
OFFSET_ASSERT(evtCommandDataEffect, assetId, 12);
OFFSET_ASSERT(evtCommandDataEffect, unk10, 16);
OFFSET_ASSERT(evtCommandDataEffect, frameEnd, 24);
OFFSET_ASSERT(evtCommandDataEffect, unk1c, 28);
OFFSET_ASSERT(evtCommandDataEffect, pParam, 56);

/// Size 0x40.
typedef struct evtCommandDataEnv_tag
{
    u8 unk0[12]; ///< 0x0
    s32 assetId; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 startFrame; ///< 0x14
    s32 duration; ///< 0x18
    u8 unk1c[28]; ///< 0x1C
    evtCommandParamEnvFade *pParam; ///< 0x38
} evtCommandDataEnv;
SIZE_ASSERT(evtCommandDataEnv, 64);
OFFSET_ASSERT(evtCommandDataEnv, unk0, 0);
OFFSET_ASSERT(evtCommandDataEnv, assetId, 12);
OFFSET_ASSERT(evtCommandDataEnv, unk10, 16);
OFFSET_ASSERT(evtCommandDataEnv, startFrame, 20);
OFFSET_ASSERT(evtCommandDataEnv, duration, 24);
OFFSET_ASSERT(evtCommandDataEnv, unk1c, 28);
OFFSET_ASSERT(evtCommandDataEnv, pParam, 56);

/// Size 0x3C0.
typedef struct evtCommandEnvironmentSceneState_tag
{
    u8 unk0[588]; ///< 0x0
    gfdEnvironmentHDR hdrState; ///< 0x24C
    gfdEnvironmentDOF dofState; ///< 0x2E8
    shdPersonaStatusFlagSet personaStatus; ///< 0x304
    gfdEnvironmentShadow shadowState; ///< 0x31C
    gfdEnvironmentColorCorrect colorCorrectState; ///< 0x350
    gfdLightMapSceneState lightMapState; ///< 0x368
    shdPersonaStatusFlagSet statusFlags; ///< 0x378
    s32 envParam; ///< 0x390
    gfdEnvironmentPhysics physicsState; ///< 0x394
    s32 clearColor; ///< 0x3BC
} evtCommandEnvironmentSceneState;
SIZE_ASSERT(evtCommandEnvironmentSceneState, 960);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, unk0, 0);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, hdrState, 588);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, dofState, 744);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, personaStatus, 772);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, shadowState, 796);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, colorCorrectState, 848);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, lightMapState, 872);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, statusFlags, 888);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, envParam, 912);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, physicsState, 916);
OFFSET_ASSERT(evtCommandEnvironmentSceneState, clearColor, 956);

/// Size 0x30.
typedef struct evtCommandEnvironmentSetupContext_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pFile; ///< 0x10
    u8 unk18[8]; ///< 0x18
    evtCommandSetupAsset *pAsset; ///< 0x20
    s64 pLightBuf; ///< 0x28
} evtCommandEnvironmentSetupContext;
SIZE_ASSERT(evtCommandEnvironmentSetupContext, 48);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext, unk0, 0);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext, pFile, 16);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext, unk18, 24);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext, pAsset, 32);
OFFSET_ASSERT(evtCommandEnvironmentSetupContext, pLightBuf, 40);

/// Size 0x30.
typedef struct evtCommandFrameJumpContext_tag
{
    u8 unk0[32]; ///< 0x0
    evtCommandFrameJumpSrc *pSrc; ///< 0x20
    evtCommandFrameJumpDst *pDst; ///< 0x28
} evtCommandFrameJumpContext;
SIZE_ASSERT(evtCommandFrameJumpContext, 48);
OFFSET_ASSERT(evtCommandFrameJumpContext, unk0, 0);
OFFSET_ASSERT(evtCommandFrameJumpContext, pSrc, 32);
OFFSET_ASSERT(evtCommandFrameJumpContext, pDst, 40);

/// Size 0x128.
typedef struct evtCommandFrameJumpDst_tag
{
    u8 unk0[292]; ///< 0x0
    s32 jumpFrame; ///< 0x124
} evtCommandFrameJumpDst;
SIZE_ASSERT(evtCommandFrameJumpDst, 296);
OFFSET_ASSERT(evtCommandFrameJumpDst, unk0, 0);
OFFSET_ASSERT(evtCommandFrameJumpDst, jumpFrame, 292);

/// Size 0x40.
typedef struct evtCommandFrameJumpSrc_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pFrame; ///< 0x38
} evtCommandFrameJumpSrc;
SIZE_ASSERT(evtCommandFrameJumpSrc, 64);
OFFSET_ASSERT(evtCommandFrameJumpSrc, unk0, 0);
OFFSET_ASSERT(evtCommandFrameJumpSrc, pFrame, 56);

/// Size 0x28.
typedef struct evtCommandHelperState_tag
{
    u8 unk0[24]; ///< 0x0
    utlMoverWork_s *pFirstMover; ///< 0x18
    utlMoverWork_s *pSecondMover; ///< 0x20
} evtCommandHelperState;
SIZE_ASSERT(evtCommandHelperState, 40);
OFFSET_ASSERT(evtCommandHelperState, unk0, 0);
OFFSET_ASSERT(evtCommandHelperState, pFirstMover, 24);
OFFSET_ASSERT(evtCommandHelperState, pSecondMover, 32);

/// Size 0x30.
typedef struct evtCommandHelperSync_tag
{
    u8 unk0[40]; ///< 0x0
    gfdNodeHierarchy *pNodeHierarchy; ///< 0x28
} evtCommandHelperSync;
SIZE_ASSERT(evtCommandHelperSync, 48);
OFFSET_ASSERT(evtCommandHelperSync, unk0, 0);
OFFSET_ASSERT(evtCommandHelperSync, pNodeHierarchy, 40);

/// Size 0x40.
typedef struct evtCommandHelperWork_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandHelperState *pState; ///< 0x38
} evtCommandHelperWork;
SIZE_ASSERT(evtCommandHelperWork, 64);
OFFSET_ASSERT(evtCommandHelperWork, unk0, 0);
OFFSET_ASSERT(evtCommandHelperWork, pState, 56);

/// Size 0x18.
typedef struct evtCommandInitBuffer_tag
{
    u8 unk0[20]; ///< 0x0
    s32 flags; ///< 0x14
} evtCommandInitBuffer;
SIZE_ASSERT(evtCommandInitBuffer, 24);
OFFSET_ASSERT(evtCommandInitBuffer, unk0, 0);
OFFSET_ASSERT(evtCommandInitBuffer, flags, 20);

/// Size 0x40.
typedef struct evtCommandInitContext_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandInitBuffer *pState; ///< 0x38
} evtCommandInitContext;
SIZE_ASSERT(evtCommandInitContext, 64);
OFFSET_ASSERT(evtCommandInitContext, unk0, 0);
OFFSET_ASSERT(evtCommandInitContext, pState, 56);

/// Size 0x40.
typedef struct evtCommandInstance_tag
{
    s64 pSelf; ///< 0x0
    u8 unk8[4]; ///< 0x8
    s32 flags; ///< 0xC
    u8 unk10[12]; ///< 0x10
    s32 commandIndex; ///< 0x1C
    u8 unk20[24]; ///< 0x20
    void *pWork; ///< 0x38
} evtCommandInstance;
SIZE_ASSERT(evtCommandInstance, 64);
OFFSET_ASSERT(evtCommandInstance, pSelf, 0);
OFFSET_ASSERT(evtCommandInstance, unk8, 8);
OFFSET_ASSERT(evtCommandInstance, flags, 12);
OFFSET_ASSERT(evtCommandInstance, unk10, 16);
OFFSET_ASSERT(evtCommandInstance, commandIndex, 28);
OFFSET_ASSERT(evtCommandInstance, unk20, 32);
OFFSET_ASSERT(evtCommandInstance, pWork, 56);

/// Size 0x40.
typedef struct evtCommandMatrix_tag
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
} evtCommandMatrix;
SIZE_ASSERT(evtCommandMatrix, 64);
OFFSET_ASSERT(evtCommandMatrix, m00, 0);
OFFSET_ASSERT(evtCommandMatrix, m01, 4);
OFFSET_ASSERT(evtCommandMatrix, m02, 8);
OFFSET_ASSERT(evtCommandMatrix, m03, 12);
OFFSET_ASSERT(evtCommandMatrix, m10, 16);
OFFSET_ASSERT(evtCommandMatrix, m11, 20);
OFFSET_ASSERT(evtCommandMatrix, m12, 24);
OFFSET_ASSERT(evtCommandMatrix, m13, 28);
OFFSET_ASSERT(evtCommandMatrix, m20, 32);
OFFSET_ASSERT(evtCommandMatrix, m21, 36);
OFFSET_ASSERT(evtCommandMatrix, m22, 40);
OFFSET_ASSERT(evtCommandMatrix, m23, 44);
OFFSET_ASSERT(evtCommandMatrix, m30, 48);
OFFSET_ASSERT(evtCommandMatrix, m31, 52);
OFFSET_ASSERT(evtCommandMatrix, m32, 56);
OFFSET_ASSERT(evtCommandMatrix, m33, 60);

/// Size 0x40.
typedef struct evtCommandMoverHandle_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverHandle; ///< 0x38
} evtCommandMoverHandle;
SIZE_ASSERT(evtCommandMoverHandle, 64);
OFFSET_ASSERT(evtCommandMoverHandle, unk0, 0);
OFFSET_ASSERT(evtCommandMoverHandle, pMoverHandle, 56);

/// Size 0x28.
typedef struct evtCommandMoverPairState_tag
{
    u8 unk0[24]; ///< 0x0
    utlMoverWork_s *pFirstMover; ///< 0x18
    utlMoverWork_s *pSecondMover; ///< 0x20
} evtCommandMoverPairState;
SIZE_ASSERT(evtCommandMoverPairState, 40);
OFFSET_ASSERT(evtCommandMoverPairState, unk0, 0);
OFFSET_ASSERT(evtCommandMoverPairState, pFirstMover, 24);
OFFSET_ASSERT(evtCommandMoverPairState, pSecondMover, 32);

/// Size 0x40.
typedef struct evtCommandMoverPair_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandMoverPairState *pState; ///< 0x38
} evtCommandMoverPair;
SIZE_ASSERT(evtCommandMoverPair, 64);
OFFSET_ASSERT(evtCommandMoverPair, unk0, 0);
OFFSET_ASSERT(evtCommandMoverPair, pState, 56);

/// Size 0x40.
typedef struct evtCommandMoverSlot_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverHandle; ///< 0x38
} evtCommandMoverSlot;
SIZE_ASSERT(evtCommandMoverSlot, 64);
OFFSET_ASSERT(evtCommandMoverSlot, unk0, 0);
OFFSET_ASSERT(evtCommandMoverSlot, pMoverHandle, 56);

/// Size 0x10.
typedef struct evtCommandParamEnvFade_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    u16 moverParam; ///< 0x4
    s16 fadeKind; ///< 0x6
    s32 paramId; ///< 0x8
    s32 color; ///< 0xC
} evtCommandParamEnvFade;
SIZE_ASSERT(evtCommandParamEnvFade, 16);
OFFSET_ASSERT(evtCommandParamEnvFade, flags, 0);
OFFSET_ASSERT(evtCommandParamEnvFade, unk1, 1);
OFFSET_ASSERT(evtCommandParamEnvFade, moverParam, 4);
OFFSET_ASSERT(evtCommandParamEnvFade, fadeKind, 6);
OFFSET_ASSERT(evtCommandParamEnvFade, paramId, 8);
OFFSET_ASSERT(evtCommandParamEnvFade, color, 12);

/// Size 0x40.
typedef struct evtCommandParseState_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pValues; ///< 0x38
} evtCommandParseState;
SIZE_ASSERT(evtCommandParseState, 64);
OFFSET_ASSERT(evtCommandParseState, unk0, 0);
OFFSET_ASSERT(evtCommandParseState, pValues, 56);

/// Size 0x18.
typedef struct evtCommandPfxList_tag
{
    u8 unk0[16]; ///< 0x0
    void *pPfxList; ///< 0x10
} evtCommandPfxList;
SIZE_ASSERT(evtCommandPfxList, 24);
OFFSET_ASSERT(evtCommandPfxList, unk0, 0);
OFFSET_ASSERT(evtCommandPfxList, pPfxList, 16);

/// Size 0x40.
typedef struct evtCommandReleaseTextureContext_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandReleaseTextureSlots *pSlots; ///< 0x38
} evtCommandReleaseTextureContext;
SIZE_ASSERT(evtCommandReleaseTextureContext, 64);
OFFSET_ASSERT(evtCommandReleaseTextureContext, unk0, 0);
OFFSET_ASSERT(evtCommandReleaseTextureContext, pSlots, 56);

/// Size 0x10.
typedef struct evtCommandReleaseTextureSlots_tag
{
    utlMoverWork_s *pMoverWork; ///< 0x0
    utlMoverWork_s *pMover; ///< 0x8
} evtCommandReleaseTextureSlots;
SIZE_ASSERT(evtCommandReleaseTextureSlots, 16);
OFFSET_ASSERT(evtCommandReleaseTextureSlots, pMoverWork, 0);
OFFSET_ASSERT(evtCommandReleaseTextureSlots, pMover, 8);

/// Size 0x20.
typedef struct evtCommandRequestWork_tag
{
    evtCommandRequestWork *pSelf; ///< 0x0
    u8 unk8[4]; ///< 0x8
    s32 flags; ///< 0xC
    u8 unk10[12]; ///< 0x10
    s32 commandIndex; ///< 0x1C
} evtCommandRequestWork;
SIZE_ASSERT(evtCommandRequestWork, 32);
OFFSET_ASSERT(evtCommandRequestWork, pSelf, 0);
OFFSET_ASSERT(evtCommandRequestWork, unk8, 8);
OFFSET_ASSERT(evtCommandRequestWork, flags, 12);
OFFSET_ASSERT(evtCommandRequestWork, unk10, 16);
OFFSET_ASSERT(evtCommandRequestWork, commandIndex, 28);

/// Size 0x40.
typedef struct evtCommandSetupAsset_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pData; ///< 0x38
} evtCommandSetupAsset;
SIZE_ASSERT(evtCommandSetupAsset, 64);
OFFSET_ASSERT(evtCommandSetupAsset, unk0, 0);
OFFSET_ASSERT(evtCommandSetupAsset, pData, 56);

/// Size 0x40.
typedef struct evtCommandStateRecordCmd_tag
{
    u8 unk0[56]; ///< 0x0
    evtCommandStateRecord *pRecord; ///< 0x38
} evtCommandStateRecordCmd;
SIZE_ASSERT(evtCommandStateRecordCmd, 64);
OFFSET_ASSERT(evtCommandStateRecordCmd, unk0, 0);
OFFSET_ASSERT(evtCommandStateRecordCmd, pRecord, 56);

/// Size 0x18.
typedef struct evtCommandStateRecord_tag
{
    s32 id; ///< 0x0
    s16 count; ///< 0x4
    u8 pad_6[2]; ///< 0x6
    s32 initial; ///< 0x8
    s32 minimum; ///< 0xC
    s32 maximum; ///< 0x10
    s32 current; ///< 0x14
} evtCommandStateRecord;
SIZE_ASSERT(evtCommandStateRecord, 24);
OFFSET_ASSERT(evtCommandStateRecord, id, 0);
OFFSET_ASSERT(evtCommandStateRecord, count, 4);
OFFSET_ASSERT(evtCommandStateRecord, pad_6, 6);
OFFSET_ASSERT(evtCommandStateRecord, initial, 8);
OFFSET_ASSERT(evtCommandStateRecord, minimum, 12);
OFFSET_ASSERT(evtCommandStateRecord, maximum, 16);
OFFSET_ASSERT(evtCommandStateRecord, current, 20);

/// Size 0x28.
typedef struct evtCommandTextureAnim_tag
{
    utlMoverWork_s *pMover; ///< 0x0
    utlMoverWork_s *pMoverAlt; ///< 0x8
    s32 frame; ///< 0x10
    s32 frameStart; ///< 0x14
    s32 frameEnd; ///< 0x18
    u8 unk1c[3]; ///< 0x1C
    u8 ratio; ///< 0x1F
    f32 speed; ///< 0x20
    u8 unk24[4]; ///< 0x24
} evtCommandTextureAnim;
SIZE_ASSERT(evtCommandTextureAnim, 40);
OFFSET_ASSERT(evtCommandTextureAnim, pMover, 0);
OFFSET_ASSERT(evtCommandTextureAnim, pMoverAlt, 8);
OFFSET_ASSERT(evtCommandTextureAnim, frame, 16);
OFFSET_ASSERT(evtCommandTextureAnim, frameStart, 20);
OFFSET_ASSERT(evtCommandTextureAnim, frameEnd, 24);
OFFSET_ASSERT(evtCommandTextureAnim, unk1c, 28);
OFFSET_ASSERT(evtCommandTextureAnim, ratio, 31);
OFFSET_ASSERT(evtCommandTextureAnim, speed, 32);
OFFSET_ASSERT(evtCommandTextureAnim, unk24, 36);

/// Size 0x40.
typedef struct evtCommandTransform_tag
{
    f32 xAxisX; ///< 0x0
    f32 xAxisY; ///< 0x4
    f32 xAxisZ; ///< 0x8
    f32 xAxisW; ///< 0xC
    f32 yAxisX; ///< 0x10
    f32 yAxisY; ///< 0x14
    f32 yAxisZ; ///< 0x18
    f32 yAxisW; ///< 0x1C
    f32 zAxisX; ///< 0x20
    f32 zAxisY; ///< 0x24
    f32 zAxisZ; ///< 0x28
    f32 zAxisW; ///< 0x2C
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    f32 posW; ///< 0x3C
} evtCommandTransform;
SIZE_ASSERT(evtCommandTransform, 64);
OFFSET_ASSERT(evtCommandTransform, xAxisX, 0);
OFFSET_ASSERT(evtCommandTransform, xAxisY, 4);
OFFSET_ASSERT(evtCommandTransform, xAxisZ, 8);
OFFSET_ASSERT(evtCommandTransform, xAxisW, 12);
OFFSET_ASSERT(evtCommandTransform, yAxisX, 16);
OFFSET_ASSERT(evtCommandTransform, yAxisY, 20);
OFFSET_ASSERT(evtCommandTransform, yAxisZ, 24);
OFFSET_ASSERT(evtCommandTransform, yAxisW, 28);
OFFSET_ASSERT(evtCommandTransform, zAxisX, 32);
OFFSET_ASSERT(evtCommandTransform, zAxisY, 36);
OFFSET_ASSERT(evtCommandTransform, zAxisZ, 40);
OFFSET_ASSERT(evtCommandTransform, zAxisW, 44);
OFFSET_ASSERT(evtCommandTransform, posX, 48);
OFFSET_ASSERT(evtCommandTransform, posY, 52);
OFFSET_ASSERT(evtCommandTransform, posZ, 56);
OFFSET_ASSERT(evtCommandTransform, posW, 60);

/// Size 0x40.
struct evtCommandWork_s
{
    evtCommandWork_s *pSelf; ///< 0x0
    u8 unk8[8]; ///< 0x8
    evtFileWork_s *hFile; ///< 0x10
    s32 commandIndex; ///< 0x18
    s32 commandType; ///< 0x1C
    evtCommandCommonWork_t *pCommonWork; ///< 0x20
    evtCommandWork_s_28_t *pCamera; ///< 0x28
    evtInterventionState *pUpdateWork; ///< 0x30
    void *pWork; ///< 0x38
};
SIZE_ASSERT(evtCommandWork_s, 64);
OFFSET_ASSERT(evtCommandWork_s, pSelf, 0);
OFFSET_ASSERT(evtCommandWork_s, unk8, 8);
OFFSET_ASSERT(evtCommandWork_s, hFile, 16);
OFFSET_ASSERT(evtCommandWork_s, commandIndex, 24);
OFFSET_ASSERT(evtCommandWork_s, commandType, 28);
OFFSET_ASSERT(evtCommandWork_s, pCommonWork, 32);
OFFSET_ASSERT(evtCommandWork_s, pCamera, 40);
OFFSET_ASSERT(evtCommandWork_s, pUpdateWork, 48);
OFFSET_ASSERT(evtCommandWork_s, pWork, 56);

/// Size 0x1B8.
struct evtCommandWork_s_28_t
{
    s32 camFlags; ///< 0x0
    s32 slotValues[64]; ///< 0x4
    u8 eventCount; ///< 0x104
    u8 callCount; ///< 0x105
    u8 loopCount; ///< 0x106
    u8 retryCount; ///< 0x107
    s32 moveCmdId; ///< 0x108
    s32 animCmdId; ///< 0x10C
    s32 rotCmdId; ///< 0x110
    u8 unk114[4]; ///< 0x114
    s32 frame; ///< 0x118
    u8 unk11c[8]; ///< 0x11C
    s32 cameraId; ///< 0x124
    s64 pScriptData; ///< 0x128
    u8 unk130[32]; ///< 0x130
    s32 flags; ///< 0x150
    u32 fadeColor; ///< 0x154
    u8 unk158[12]; ///< 0x158
    s32 rawValue; ///< 0x164
    u8 unk168[75]; ///< 0x168
    u8 alpha; ///< 0x1B3
    u8 unk1b4[4]; ///< 0x1B4
};
SIZE_ASSERT(evtCommandWork_s_28_t, 440);
OFFSET_ASSERT(evtCommandWork_s_28_t, camFlags, 0);
OFFSET_ASSERT(evtCommandWork_s_28_t, slotValues, 4);
OFFSET_ASSERT(evtCommandWork_s_28_t, eventCount, 260);
OFFSET_ASSERT(evtCommandWork_s_28_t, callCount, 261);
OFFSET_ASSERT(evtCommandWork_s_28_t, loopCount, 262);
OFFSET_ASSERT(evtCommandWork_s_28_t, retryCount, 263);
OFFSET_ASSERT(evtCommandWork_s_28_t, moveCmdId, 264);
OFFSET_ASSERT(evtCommandWork_s_28_t, animCmdId, 268);
OFFSET_ASSERT(evtCommandWork_s_28_t, rotCmdId, 272);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk114, 276);
OFFSET_ASSERT(evtCommandWork_s_28_t, frame, 280);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk11c, 284);
OFFSET_ASSERT(evtCommandWork_s_28_t, cameraId, 292);
OFFSET_ASSERT(evtCommandWork_s_28_t, pScriptData, 296);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk130, 304);
OFFSET_ASSERT(evtCommandWork_s_28_t, flags, 336);
OFFSET_ASSERT(evtCommandWork_s_28_t, fadeColor, 340);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk158, 344);
OFFSET_ASSERT(evtCommandWork_s_28_t, rawValue, 356);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk168, 360);
OFFSET_ASSERT(evtCommandWork_s_28_t, alpha, 435);
OFFSET_ASSERT(evtCommandWork_s_28_t, unk1b4, 436);

/// Size 0x678.
typedef struct evtCtrlWork_tag
{
    u8 unk0[2]; ///< 0x0
    u8 flags; ///< 0x2
    u8 unk3[1]; ///< 0x3
    u8 soundParamBuf[272]; ///< 0x4
    s32 handleNum; ///< 0x114
    s32 frame; ///< 0x118
    u8 unk11c[1016]; ///< 0x11C
    u8 ctrlStateBufA[24]; ///< 0x514
    u8 unk52c[52]; ///< 0x52C
    u8 ctrlStateBufB[24]; ///< 0x560
    u8 unk578[84]; ///< 0x578
    s32 index; ///< 0x5CC
    u8 unk5d0[160]; ///< 0x5D0
    s64 pTexture; ///< 0x670
} evtCtrlWork;
SIZE_ASSERT(evtCtrlWork, 1656);
OFFSET_ASSERT(evtCtrlWork, unk0, 0);
OFFSET_ASSERT(evtCtrlWork, flags, 2);
OFFSET_ASSERT(evtCtrlWork, unk3, 3);
OFFSET_ASSERT(evtCtrlWork, soundParamBuf, 4);
OFFSET_ASSERT(evtCtrlWork, handleNum, 276);
OFFSET_ASSERT(evtCtrlWork, frame, 280);
OFFSET_ASSERT(evtCtrlWork, unk11c, 284);
OFFSET_ASSERT(evtCtrlWork, ctrlStateBufA, 1300);
OFFSET_ASSERT(evtCtrlWork, unk52c, 1324);
OFFSET_ASSERT(evtCtrlWork, ctrlStateBufB, 1376);
OFFSET_ASSERT(evtCtrlWork, unk578, 1400);
OFFSET_ASSERT(evtCtrlWork, index, 1484);
OFFSET_ASSERT(evtCtrlWork, unk5d0, 1488);
OFFSET_ASSERT(evtCtrlWork, pTexture, 1648);

/// Size 0x1B4.
typedef struct evtFadeObj_tag
{
    s32 flags; ///< 0x0
    u8 unk4[64]; ///< 0x4
    u8 modeBuf[24]; ///< 0x44
    u8 unk5c[124]; ///< 0x5C
    u8 fadeBuf[28]; ///< 0xD8
    u8 unkf4[191]; ///< 0xF4
    u8 status; ///< 0x1B3
} evtFadeObj;
SIZE_ASSERT(evtFadeObj, 436);
OFFSET_ASSERT(evtFadeObj, flags, 0);
OFFSET_ASSERT(evtFadeObj, unk4, 4);
OFFSET_ASSERT(evtFadeObj, modeBuf, 68);
OFFSET_ASSERT(evtFadeObj, unk5c, 92);
OFFSET_ASSERT(evtFadeObj, fadeBuf, 216);
OFFSET_ASSERT(evtFadeObj, unkf4, 244);
OFFSET_ASSERT(evtFadeObj, status, 435);

/// Size 0x10.
typedef struct evtFadeSimpleMover_tag
{
    utlMoverWork_s *pMover; ///< 0x0
    gfdRGBA color; ///< 0x8
    u8 fadeB; ///< 0xC
    s8 fadeR; ///< 0xD
    s8 fadeG; ///< 0xE
    s8 fadeA; ///< 0xF
} evtFadeSimpleMover;
SIZE_ASSERT(evtFadeSimpleMover, 16);
OFFSET_ASSERT(evtFadeSimpleMover, pMover, 0);
OFFSET_ASSERT(evtFadeSimpleMover, color, 8);
OFFSET_ASSERT(evtFadeSimpleMover, fadeB, 12);
OFFSET_ASSERT(evtFadeSimpleMover, fadeR, 13);
OFFSET_ASSERT(evtFadeSimpleMover, fadeG, 14);
OFFSET_ASSERT(evtFadeSimpleMover, fadeA, 15);

/// Size 0x18.
typedef struct evtInterventionState_tag
{
    s32 state; ///< 0x0
    s32 lastState; ///< 0x4
    s32 count; ///< 0x8
    u8 isSet; ///< 0xC
    u8 unkd[3]; ///< 0xD
    f32 timeLeft; ///< 0x10
    u8 unk14[4]; ///< 0x14
} evtInterventionState;
SIZE_ASSERT(evtInterventionState, 24);
OFFSET_ASSERT(evtInterventionState, state, 0);
OFFSET_ASSERT(evtInterventionState, lastState, 4);
OFFSET_ASSERT(evtInterventionState, count, 8);
OFFSET_ASSERT(evtInterventionState, isSet, 12);
OFFSET_ASSERT(evtInterventionState, unkd, 13);
OFFSET_ASSERT(evtInterventionState, timeLeft, 16);
OFFSET_ASSERT(evtInterventionState, unk14, 20);

/// Size 0x28.
typedef struct evtLetterBoxMoverState_tag
{
    u8 unk0[36]; ///< 0x0
    f32 calcRatio; ///< 0x24
} evtLetterBoxMoverState;
SIZE_ASSERT(evtLetterBoxMoverState, 40);
OFFSET_ASSERT(evtLetterBoxMoverState, unk0, 0);
OFFSET_ASSERT(evtLetterBoxMoverState, calcRatio, 36);

/// Size 0x40.
typedef struct evtMoverTaskContext_tag
{
    u8 unk0[40]; ///< 0x0
    evtFadeObj *pFadeObj; ///< 0x28
    u8 unk30[8]; ///< 0x30
    utlMoverWork_s **pWork; ///< 0x38
} evtMoverTaskContext;
SIZE_ASSERT(evtMoverTaskContext, 64);
OFFSET_ASSERT(evtMoverTaskContext, unk0, 0);
OFFSET_ASSERT(evtMoverTaskContext, pFadeObj, 40);
OFFSET_ASSERT(evtMoverTaskContext, unk30, 48);
OFFSET_ASSERT(evtMoverTaskContext, pWork, 56);

/// Size 0x160.
typedef struct evtPfxCommandState_tag
{
    u8 unk0[344]; ///< 0x0
    s64 pNodeList; ///< 0x158
} evtPfxCommandState;
SIZE_ASSERT(evtPfxCommandState, 352);
OFFSET_ASSERT(evtPfxCommandState, unk0, 0);
OFFSET_ASSERT(evtPfxCommandState, pNodeList, 344);

/// Size 0x40.
typedef struct evtReleaseMoverCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtReleaseMoverCmdWork;
SIZE_ASSERT(evtReleaseMoverCmdWork, 64);
OFFSET_ASSERT(evtReleaseMoverCmdWork, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverCmdWork, pMoverWork, 56);

/// Size 0x40.
typedef struct evtReleaseMoverEntryCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtReleaseMoverEntryCmdWork;
SIZE_ASSERT(evtReleaseMoverEntryCmdWork, 64);
OFFSET_ASSERT(evtReleaseMoverEntryCmdWork, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverEntryCmdWork, pMoverWork, 56);

/// Size 0x40.
typedef struct evtReleaseMoverItemCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtReleaseMoverItemCmdWork;
SIZE_ASSERT(evtReleaseMoverItemCmdWork, 64);
OFFSET_ASSERT(evtReleaseMoverItemCmdWork, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverItemCmdWork, pMoverWork, 56);

/// Size 0x40.
typedef struct evtReleaseMoverPairCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtReleaseMoverPairCmdWork;
SIZE_ASSERT(evtReleaseMoverPairCmdWork, 64);
OFFSET_ASSERT(evtReleaseMoverPairCmdWork, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverPairCmdWork, pMoverWork, 56);

/// Size 0x40.
typedef struct evtReleaseMoverSlotCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtReleaseMoverSlotCmdWork;
SIZE_ASSERT(evtReleaseMoverSlotCmdWork, 64);
OFFSET_ASSERT(evtReleaseMoverSlotCmdWork, unk0, 0);
OFFSET_ASSERT(evtReleaseMoverSlotCmdWork, pMoverWork, 56);

/// Size 0x40.
typedef struct evtReleaseTexColorCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtReleaseTexColorCmdWork;
SIZE_ASSERT(evtReleaseTexColorCmdWork, 64);
OFFSET_ASSERT(evtReleaseTexColorCmdWork, unk0, 0);
OFFSET_ASSERT(evtReleaseTexColorCmdWork, pMoverWork, 56);

/// Size 0x40.
typedef struct evtReleaseTexScaleCmdWork_tag
{
    u8 unk0[56]; ///< 0x0
    utlMoverWork_s **pMoverWork; ///< 0x38
} evtReleaseTexScaleCmdWork;
SIZE_ASSERT(evtReleaseTexScaleCmdWork, 64);
OFFSET_ASSERT(evtReleaseTexScaleCmdWork, unk0, 0);
OFFSET_ASSERT(evtReleaseTexScaleCmdWork, pMoverWork, 56);

/// Size 0x678.
typedef struct evtSceneWork_tag
{
    u32 flags; ///< 0x0
    u8 unk4[256]; ///< 0x4
    u8 isHidden; ///< 0x104
    u8 isPaused; ///< 0x105
    u8 isDone; ///< 0x106
    u8 isLocked; ///< 0x107
    u8 unk108[12]; ///< 0x108
    s32 lastId; ///< 0x114
    s32 frame; ///< 0x118
    u8 unk11c[151]; ///< 0x11C
    u8 isReset; ///< 0x1B3
    u8 unk1b4[36]; ///< 0x1B4
    gfdTexture *pSceneTexture; ///< 0x1D8
    u8 unk1e0[896]; ///< 0x1E0
    u8 stateBuf[24]; ///< 0x560
    u8 unk578[84]; ///< 0x578
    s32 value; ///< 0x5CC
    u8 unk5d0[160]; ///< 0x5D0
    s64 pTexture; ///< 0x670
} evtSceneWork;
SIZE_ASSERT(evtSceneWork, 1656);
OFFSET_ASSERT(evtSceneWork, flags, 0);
OFFSET_ASSERT(evtSceneWork, unk4, 4);
OFFSET_ASSERT(evtSceneWork, isHidden, 260);
OFFSET_ASSERT(evtSceneWork, isPaused, 261);
OFFSET_ASSERT(evtSceneWork, isDone, 262);
OFFSET_ASSERT(evtSceneWork, isLocked, 263);
OFFSET_ASSERT(evtSceneWork, unk108, 264);
OFFSET_ASSERT(evtSceneWork, lastId, 276);
OFFSET_ASSERT(evtSceneWork, frame, 280);
OFFSET_ASSERT(evtSceneWork, unk11c, 284);
OFFSET_ASSERT(evtSceneWork, isReset, 435);
OFFSET_ASSERT(evtSceneWork, unk1b4, 436);
OFFSET_ASSERT(evtSceneWork, pSceneTexture, 472);
OFFSET_ASSERT(evtSceneWork, unk1e0, 480);
OFFSET_ASSERT(evtSceneWork, stateBuf, 1376);
OFFSET_ASSERT(evtSceneWork, unk578, 1400);
OFFSET_ASSERT(evtSceneWork, value, 1484);
OFFSET_ASSERT(evtSceneWork, unk5d0, 1488);
OFFSET_ASSERT(evtSceneWork, pTexture, 1648);

#ifdef __cplusplus
extern "C" {
#endif
void evtCommandCommonSetCurrentWork(evtCommandCommonWork_t *a_pCommonWork);
evtCommandCommonWork *evtCommandGetCommonWork(void);
evtCommandCommonWork_t *evtCommandCommonCreateWork(void);
void evtCommandCommonResetWork(evtCommandCommonWork_t *a_pCommonWork);
void evtCommandCommonDestroyWork(evtCommandCommonWork_t *a_pCommonWork);
evtCommandCommonPfxListData_t *evtCommandCommonGetPfxListData(evtCommandCommonWork_t *a_pCommonWork, u32 a_CommandID, u32 a_CommandType);
void evtCommandCommonAddPfx(evtCommandCommonWork_t *a_pCommonWork, u32 a_CommandID, u32 a_CommandType, void *a_pParams, u32 a_ParamsSize);
void evtCommandCommonPfxListDestructor(evtCommandPfxList *pPfxList) HIDDEN;
utlListNodeWork_s *evtCommandDestroy_PFX_COLORCORRECT(evtPfxCommandState *pState, s32 commandId, s32 commandType);
void evtMoverReleaseTexture(evtSceneWork *work);
void evtCommandViewCaptureScreenshot(evtCommandCommonViewState *pView, bool bBeforeFrame);
s64 evtCommandGetTableA(void);
s64 evtCommandGetTableB(void);
s64 evtCommandGetTableC(void);
s64 evtCommandGetTableD(void);
s64 evtCommandGetTableE(void);
s64 evtCommandGetTableF(void);
s64 evtCommandGetTableG(void);
evtCommandInfo_t *evtGetCommandInfo_TRIGGER_MOTION(void);
s64 evtCommandGetDataFirst(void);
s64 evtCommandGetDataSecond(void);
s64 evtCommandGetDataThird(void);
s64 evtCommandGetDataFourth(void);
s64 evtCommandGetDataFifth(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_REGISTER(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_ALPHA(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_SET_DIRECT(void);
evtCommandInfo_t *evtGetCommandInfo_EFFECT_SCALE(void);
evtCommandInfo_t *evtGetCommandInfo_TEXTURE(void);
evtCommandInfo_t *evtGetCommandInfo_TEX_MOVE(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_SET_EVTCMR(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_MOVE_DIRECT(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_MOVE_CHARA(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_MOVE_ASSET(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_SHAKE(void);
evtCommandInfo_t *evtGetCommandInfo_CAMERA_ADD_RESET(void);
evtCommandInfo_t *evtGetCommandInfo_FRAME_MARKER(void);
evtCommandInfo_t *evtGetCommandInfo_MESSAGE_REF(void);
evtCommandInstance *evtCommandCreateHandle(evtFileWork_s *pFile, u32 index, gfdCamera *pCamera, evtCommandCommonWork_t *pCommon);
void evtCommandFreeInstance(evtCommandInstance *pCommand);
void evtCommandReset(evtCommandWork_s *a_hCommand);
char evtCommandRequest(evtCommandWork_s *a_hCommand);
s32 evtCommandTryRequest(evtCommandRequestWork *pWork);
s32 evtCommandTryRequestWork(evtCommandRequestWork *pWork);
u32 evtCommandUpdate(evtCommandWork_s *a_hCommand);
void evtCommandRender(evtCommandWork_s *pCommand);
void evtCommandDestroyIfActive(evtCommandWork_s *pCommand);
char evtCommandRequest_MODEL_REGISTER(evtCommandWork_s *work);
char evtCommandRequest_MODEL_SCALE(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_SCALE(evtCommandWork_s *work);
void evtCommandDestroy_MODEL_SCALE(evtCommandWork_s *work);
char evtCommandRequest_MODEL_ATTACH_OFFSET(evtCommandWork_s *work);
u32 evtCommandUpdate_MODEL_ATTACH_OFFSET(evtCommandWork_s *work);
void evtCommandDestroyMoverHandle(evtCommandMoverHandle *pMoverHandle);
char evtCommandRequest_EFFECT_REGISTER(evtCommandWork_s *work);
char evtCommandRequest_EFFECT_ALPHA(evtCommandWork_s *work);
u32 evtCommandUpdate_EFFECT_ALPHA(evtCommandWork_s *work);
void evtCommandDestroyMoverSlot(evtCommandMoverSlot *pMoverSlot);
s64 evtCommandRequestEffectSetMesh(evtCommandArgEffect *a0);
s64 evtCommandUpdateAlpha(evtCommandArgEffect *a0);
void evtCommandDestroyMoverPair(evtCommandMoverPair *pPair);
void evtCommandSyncHelperCallback(evtCommandHelperSync *a0, evtFileWork_s **a1) HIDDEN;
f32 evtCommandMatrix4Inverse(f32 *a1, _VmathMatrix4 *a2);
void evtCommandMatrix4Multiply(evtCommandMatrix *a0, evtCommandMatrix *a1, evtCommandTransform *a2);
gfdMesh *evtCommandRequest_EFFECT_SET_HELPER(evtCommandArgEffect *a0);
s64 evtCommandUpdateHelperAlpha(evtCommandArgEffect *a0);
void evtCommandDestroyHelperMovers(evtCommandHelperWork *pWork);
void evtCommandSyncBoneHeadCallback(evtCommandBoneSync *a0, evtCommandBoneSyncParam *a1) HIDDEN;
void evtCommandInitArg(s64 a0, evtCommandInitContext *a1);
s64 evtCommandParseArgs(evtCommandParseState *a0, void *a1, s64 a2);
void evtCommandWriteStateRecord(void *pBuffer, evtCommandStateRecordCmd *pCmd, char bBigEndian);
char evtCommandRequest_EFFECT_SCALE(evtCommandWork_s *work);
u32 evtCommandUpdate_EFFECT_SCALE(evtCommandWork_s *work);
void evtCommandReleaseMover(evtReleaseMoverCmdWork *a0);
char evtCommandRequest_TEXTURE(evtCommandWork_s *work);
u32 evtCommandUpdate_TEXTURE(evtCommandWork_s *work);
void evtCommandRender_TEXTURE(evtCommandWork_s *work);
void evtCommandReleaseTexture(evtCommandReleaseTextureContext *a0);
char evtCommandRequest_TEX_REGISTER(evtCommandWork_s *work);
char evtCommandRequest_TEX_COLOR(evtCommandWork_s *work);
u32 evtCommandUpdate_TEX_COLOR(evtCommandWork_s *work);
void evtCommandReleaseTexColor(evtReleaseTexColorCmdWork *a0);
char evtCommandRequest_TEX_SCALE(evtCommandWork_s *work);
u32 evtCommandUpdate_TEX_SCALE(evtCommandWork_s *work);
void evtCommandReleaseTexScale(evtReleaseTexScaleCmdWork *a0);
char evtCommandRequest_CAMERA_MOVE_ASSET(evtCommandWork_s *work);
u32 evtCommandUpdate_CAMERA_MOVE_ASSET(evtCommandWork_s *work);
void evtCommandDestroy_CAMERA_MOVE_ASSET(evtCommandWork_s *work);
char evtCommandRequest_CAMERA_SHAKE(evtCommandWork_s *work);
char evtCommandRequest_CAMERA_CLIPPLANE(evtCommandWork_s *work);
s64 evtCommandFrameJump(evtCommandFrameJumpContext *a0);
char evtCommandRequest_CHAT(evtCommandWork_s *work);
s64 evtCommandEnvironmentSetup(evtCommandEnvironmentSetupContext *a0);
void evtCommandEnvironmentRender(s64 a0, evtCommandEnvironmentSceneState *a1) HIDDEN;
char evtCommandRequest_ENV_LIGHT_0(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_LIGHT_0(evtCommandWork_s *work);
void evtCommandDestroy_ENV_LIGHT_0(evtCommandWork_s *work);
char evtCommandRequest_ENV_LIGHT_INDEP(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_LIGHT_INDEP(evtCommandWork_s *work);
void evtCommandDestroy_ENV_LIGHT_INDEP(evtCommandWork_s *work);
char evtCommandRequest_ENV_FOG_DIST(evtCommandWork_s *work);
u32 evtCommandUpdate_ENV_FOG_DIST(evtCommandWork_s *work);
void evtCommandDestroy_ENV_FOG_DIST(evtCommandWork_s *work);
char evtCommandRequest_ENV_FOG_HEIGHT(evtCommandWork_s *work);
s64 evtCommandUpdateHeightFog(evtMoverTaskContext *a0);
void evtCommandReleaseMoverSlot(evtReleaseMoverSlotCmdWork *a0);
s64 evtCommandRequestEnvBloom(evtCommandArgEnv *a0);
s64 evtCommandUpdatePersonaStatus(evtMoverTaskContext *a0);
void evtCommandReleaseMoverItem(evtReleaseMoverItemCmdWork *a0);
s64 evtCommandRenderPersonaStatus(s64 a1, s64 a2) HIDDEN;
s64 evtCommandRequestEnvBloomAdd(evtCommandArgEnv *a0);
s64 evtCommandUpdateColorCorrect(evtMoverTaskContext *a0);
void evtCommandReleaseMoverEntry(evtReleaseMoverEntryCmdWork *pWork);
void evtCommandRenderColorCorrect(s64 a1, s64 a2) HIDDEN;
s64 evtCommandRequestEnvToneColor(evtCommandArgEnv *a0);
s64 evtCommandUpdateClearColor(evtTask *a0);
void evtCommandReleaseMoverPair(evtReleaseMoverPairCmdWork *pWork);
void evtCommandRenderClearColor(s64 a1, u32 *a2) HIDDEN;
extern evtCommandInfo_t s_CommandInfo_TRIGGER_MOTION HIDDEN;
extern evtCommandInfo_t s_CommandInfo_EFFECT_REGISTER HIDDEN;
extern evtCommandInfo_t s_CommandInfo_EFFECT_ALPHA HIDDEN;
extern evtCommandInfo_t s_CommandInfo_EFFECT_SET_DIRECT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_EFFECT_SCALE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_TEXTURE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_TEX_MOVE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_SET_EVTCMR HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_MOVE_DIRECT HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_MOVE_CHARA HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_MOVE_ASSET HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_SHAKE HIDDEN;
extern evtCommandInfo_t s_CommandInfo_CAMERA_ADD_RESET HIDDEN;
extern evtCommandInfo_t s_CommandInfo_FRAME_MARKER HIDDEN;
extern evtCommandInfo_t s_CommandInfo_MESSAGE_REF HIDDEN;
extern void *s_pCommonWork HIDDEN;
#ifdef __cplusplus
}
#endif
