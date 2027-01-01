#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"
#include "app/battle/result/btlResultData.h"
#include "app/camp/cmpBG.h"
#include "app/camp/cmpDrawBuffers.h"
#include "app/camp/cmpUi.h"
#include "app/facility/combine/fclCmbRootHelp.h"
#include "app/field/debug/fldPrimitive.h"
#include "app/field/fldFSM.h"
#include "app/field/fldGallery.h"
#include "app/field/fldMisc.h"
#include "app/field/fldMission_3.h"
#include "app/field/fldParty.h"
#include "app/field/utlKey.h"
#include "app/shared/shdPersonaCamera.h"
#include "app/shared/shdSkill.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/utility/gfdName.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"

/// Size 0x20.
typedef struct cmpPersonaListSource_tag
{
    void **pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pDrawState; ///< 0x18
} cmpPersonaListSource;
SIZE_ASSERT(cmpPersonaListSource, 32);
OFFSET_ASSERT(cmpPersonaListSource, pVtbl, 0);
OFFSET_ASSERT(cmpPersonaListSource, unk8, 8);
OFFSET_ASSERT(cmpPersonaListSource, pDrawState, 24);

/// Size 0x38.
typedef struct fclCmbRootEffectHandle_tag
{
    u8 unk0[48]; ///< 0x0
    s64 effectId; ///< 0x30
} fclCmbRootEffectHandle;
SIZE_ASSERT(fclCmbRootEffectHandle, 56);
OFFSET_ASSERT(fclCmbRootEffectHandle, unk0, 0);
OFFSET_ASSERT(fclCmbRootEffectHandle, effectId, 48);

/// Size 0x38.
typedef struct fclCmbRootEffectObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    void *pValues; ///< 0x30
} fclCmbRootEffectObject;
SIZE_ASSERT(fclCmbRootEffectObject, 56);
OFFSET_ASSERT(fclCmbRootEffectObject, pVtbl, 0);
OFFSET_ASSERT(fclCmbRootEffectObject, unk8, 8);
OFFSET_ASSERT(fclCmbRootEffectObject, pValues, 48);

/// Size 0xE0.
typedef struct fclDrawButton_tag
{
    u8 unk0[192]; ///< 0x0
    s32 kind; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    fldButtonQueryState query; ///< 0xC8
} fclDrawButton;
SIZE_ASSERT(fclDrawButton, 224);
OFFSET_ASSERT(fclDrawButton, unk0, 0);
OFFSET_ASSERT(fclDrawButton, kind, 192);
OFFSET_ASSERT(fclDrawButton, unkc4, 196);
OFFSET_ASSERT(fclDrawButton, query, 200);

/// Size 0xA0.
typedef struct fclDrawKeyhelp_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pKeyIcon; ///< 0x38
    s64 pKeyLabel; ///< 0x40
    s64 pKeyFrame; ///< 0x48
    s64 pKeyCursor; ///< 0x50
    s64 pKeyHint; ///< 0x58
    s64 pKeyGuide; ///< 0x60
    s64 pKeyText; ///< 0x68
    s64 pKeyPad; ///< 0x70
    s64 pKeyBack; ///< 0x78
    s64 pKeySub; ///< 0x80
    s64 pKeyMark; ///< 0x88
    s64 pKeyEnd; ///< 0x90
    s64 pKeyRect; ///< 0x98
} fclDrawKeyhelp;
SIZE_ASSERT(fclDrawKeyhelp, 160);
OFFSET_ASSERT(fclDrawKeyhelp, unk0, 0);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyIcon, 56);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyLabel, 64);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyFrame, 72);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyCursor, 80);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyHint, 88);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyGuide, 96);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyText, 104);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyPad, 112);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyBack, 120);
OFFSET_ASSERT(fclDrawKeyhelp, pKeySub, 128);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyMark, 136);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyEnd, 144);
OFFSET_ASSERT(fclDrawKeyhelp, pKeyRect, 152);

/// Size 0x14.
typedef struct fclDrawMenuInput_tag
{
    u8 unk0[16]; ///< 0x0
    s32 flags; ///< 0x10
} fclDrawMenuInput;
SIZE_ASSERT(fclDrawMenuInput, 20);
OFFSET_ASSERT(fclDrawMenuInput, unk0, 0);
OFFSET_ASSERT(fclDrawMenuInput, flags, 16);

/// Size 0x20.
typedef struct fclDrawMenuItem_tag
{
    u8 unk0[24]; ///< 0x0
    fclDrawButton *pButton; ///< 0x18
} fclDrawMenuItem;
SIZE_ASSERT(fclDrawMenuItem, 32);
OFFSET_ASSERT(fclDrawMenuItem, unk0, 0);
OFFSET_ASSERT(fclDrawMenuItem, pButton, 24);

/// Size 0x30.
typedef struct fclInputPair_tag
{
    s64 pVtable; ///< 0x0
    u8 unk8[24]; ///< 0x8
    s64 pFirst; ///< 0x20
    s64 pSecond; ///< 0x28
} fclInputPair;
SIZE_ASSERT(fclInputPair, 48);
OFFSET_ASSERT(fclInputPair, pVtable, 0);
OFFSET_ASSERT(fclInputPair, unk8, 8);
OFFSET_ASSERT(fclInputPair, pFirst, 32);
OFFSET_ASSERT(fclInputPair, pSecond, 40);

/// Size 0x120.
typedef struct fclPersonaPanel_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s64 pDrawState; ///< 0x18
    u8 unk20[240]; ///< 0x20
    s64 pParent; ///< 0x110
    s64 pStatusPanel; ///< 0x118
} fclPersonaPanel;
SIZE_ASSERT(fclPersonaPanel, 288);
OFFSET_ASSERT(fclPersonaPanel, pVtbl, 0);
OFFSET_ASSERT(fclPersonaPanel, unk8, 8);
OFFSET_ASSERT(fclPersonaPanel, pDrawState, 24);
OFFSET_ASSERT(fclPersonaPanel, unk20, 32);
OFFSET_ASSERT(fclPersonaPanel, pParent, 272);
OFFSET_ASSERT(fclPersonaPanel, pStatusPanel, 280);

/// Size 0x120.
typedef struct fclPersonaStatusDraw_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    fldPersonaStatusPanelState *pState; ///< 0x18
    u8 unk20[240]; ///< 0x20
    s64 pParent; ///< 0x110
    fclPersonaStatusPanel *pPanel; ///< 0x118
} fclPersonaStatusDraw;
SIZE_ASSERT(fclPersonaStatusDraw, 288);
OFFSET_ASSERT(fclPersonaStatusDraw, pVtbl, 0);
OFFSET_ASSERT(fclPersonaStatusDraw, unk8, 8);
OFFSET_ASSERT(fclPersonaStatusDraw, pState, 24);
OFFSET_ASSERT(fclPersonaStatusDraw, unk20, 32);
OFFSET_ASSERT(fclPersonaStatusDraw, pParent, 272);
OFFSET_ASSERT(fclPersonaStatusDraw, pPanel, 280);

/// Size 0x8.
typedef struct fldMouseWorkAllocator_tag
{
    fldMouseWorkSlot *pSlot; ///< 0x0
} fldMouseWorkAllocator;
SIZE_ASSERT(fldMouseWorkAllocator, 8);
OFFSET_ASSERT(fldMouseWorkAllocator, pSlot, 0);

/// Size 0x18.
typedef struct fldMouseWorkSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pHandler; ///< 0x10
} fldMouseWorkSlot;
SIZE_ASSERT(fldMouseWorkSlot, 24);
OFFSET_ASSERT(fldMouseWorkSlot, unk0, 0);
OFFSET_ASSERT(fldMouseWorkSlot, pHandler, 16);

/// Size 0x20.
typedef struct fldPersonaStatusDrawOwner_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pOwner; ///< 0x10
    s64 pDrawState; ///< 0x18
} fldPersonaStatusDrawOwner;
SIZE_ASSERT(fldPersonaStatusDrawOwner, 32);
OFFSET_ASSERT(fldPersonaStatusDrawOwner, pVtbl, 0);
OFFSET_ASSERT(fldPersonaStatusDrawOwner, unk8, 8);
OFFSET_ASSERT(fldPersonaStatusDrawOwner, pOwner, 16);
OFFSET_ASSERT(fldPersonaStatusDrawOwner, pDrawState, 24);

#ifdef __cplusplus
/// Size 0x128.
class fldPersonaStatusSkillPanel_tag
{
public:
    fldMouseWorkAllocator *pInputRegistry; ///< 0x8
    s32 panelFlags; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pRefObject; ///< 0x18
    s64 mouseSwitchRefs[2]; ///< 0x20
    s64 pInputHandle; ///< 0x30
    u8 unk38[112]; ///< 0x38
    s64 pHandleUp; ///< 0xA8
    s64 pHandleDown; ///< 0xB0
    s64 pHandleLeft; ///< 0xB8
    s64 pHandleRight; ///< 0xC0
    s64 pHandleOk; ///< 0xC8
    s64 pHandleCancel; ///< 0xD0
    s64 pHandleSub; ///< 0xD8
    s64 pHandleTab; ///< 0xE0
    s64 pHandleSelect; ///< 0xE8
    s64 pHandleExtra; ///< 0xF0
    s64 pHandleLast; ///< 0xF8
    u8 unk100[8]; ///< 0x100
    fldInputHandle *pMouseInput; ///< 0x108
    s64 pTaskRef; ///< 0x110
    u8 unk118[8]; ///< 0x118
    s32 selectIndex; ///< 0x120
    u8 isActive; ///< 0x124
    u8 unk125[3]; ///< 0x125

    virtual ~fldPersonaStatusSkillPanel_tag();
};
SIZE_ASSERT(fldPersonaStatusSkillPanel, 296);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pInputRegistry, 8);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, panelFlags, 16);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, unk14, 20);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pRefObject, 24);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, mouseSwitchRefs, 32);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pInputHandle, 48);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, unk38, 56);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleUp, 168);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleDown, 176);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleLeft, 184);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleRight, 192);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleOk, 200);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleCancel, 208);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleSub, 216);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleTab, 224);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleSelect, 232);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleExtra, 240);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pHandleLast, 248);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, unk100, 256);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pMouseInput, 264);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, pTaskRef, 272);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, unk118, 280);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, selectIndex, 288);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, isActive, 292);
OFFSET_ASSERT(fldPersonaStatusSkillPanel, unk125, 293);
#endif

/// Size 0x18.
typedef struct gfdTaskLink_tag
{
    void *parent; ///< 0x0
    void *child; ///< 0x8
    gfdTask *next; ///< 0x10
} gfdTaskLink;
SIZE_ASSERT(gfdTaskLink, 24);
OFFSET_ASSERT(gfdTaskLink, parent, 0);
OFFSET_ASSERT(gfdTaskLink, child, 8);
OFFSET_ASSERT(gfdTaskLink, next, 16);

/// Size 0x10.
typedef struct gfdTaskList_tag
{
    void *prev; ///< 0x0
    void *next; ///< 0x8
} gfdTaskList;
SIZE_ASSERT(gfdTaskList, 16);
OFFSET_ASSERT(gfdTaskList, prev, 0);
OFFSET_ASSERT(gfdTaskList, next, 8);

/// Size 0xC0.
typedef struct gfdTask_tag
{
    s32 state; ///< 0x0
    s32 flags; ///< 0x4
    s32 updatePrio; ///< 0x8
    s32 renderPrio; ///< 0xC
    gfdName name; ///< 0x10
    s32 startTimer; ///< 0x28
    s32 shutdownTimer; ///< 0x2C
    s32(*updateFunc)(gfdTask *, f32); ///< 0x30
    s32(*renderFunc)(gfdTask *); ///< 0x38
    void(*shutdownFunc)(gfdTask *); ///< 0x40
    void *workData; ///< 0x48
    gfdTask_tag_50_t *pWork; ///< 0x50
    gfdTaskLink link; ///< 0x58
    gfdTaskList idle; ///< 0x70
    gfdTaskList update; ///< 0x80
    gfdTaskList render; ///< 0x90
    gfdTaskList pad; ///< 0xA0
    void *detach; ///< 0xB0
    s64 uid; ///< 0xB8
} gfdTask;
SIZE_ASSERT(gfdTask, 192);
OFFSET_ASSERT(gfdTask, state, 0);
OFFSET_ASSERT(gfdTask, flags, 4);
OFFSET_ASSERT(gfdTask, updatePrio, 8);
OFFSET_ASSERT(gfdTask, renderPrio, 12);
OFFSET_ASSERT(gfdTask, name, 16);
OFFSET_ASSERT(gfdTask, startTimer, 40);
OFFSET_ASSERT(gfdTask, shutdownTimer, 44);
OFFSET_ASSERT(gfdTask, updateFunc, 48);
OFFSET_ASSERT(gfdTask, renderFunc, 56);
OFFSET_ASSERT(gfdTask, shutdownFunc, 64);
OFFSET_ASSERT(gfdTask, workData, 72);
OFFSET_ASSERT(gfdTask, pWork, 80);
OFFSET_ASSERT(gfdTask, link, 88);
OFFSET_ASSERT(gfdTask, idle, 112);
OFFSET_ASSERT(gfdTask, update, 128);
OFFSET_ASSERT(gfdTask, render, 144);
OFFSET_ASSERT(gfdTask, pad, 160);
OFFSET_ASSERT(gfdTask, detach, 176);
OFFSET_ASSERT(gfdTask, uid, 184);

/// Size 0x7E60.
struct gfdTask_tag_48_t
{
    gfdTask_tag_48_t_0_t *flags; ///< 0x0
    gfdTaskWorkPart *pWorkPart; ///< 0x8
    gfdTask_tag_48_t_10_t *pRes; ///< 0x10
    gfdTask_tag_48_t_18_t *pNode; ///< 0x18
    gfdTask_tag_48_t_20_t *pMesh; ///< 0x20
    gfdTask *pTexture; ///< 0x28
    gfdTask_tag_48_t_30_t *pList; ///< 0x30
    gfdTask_tag_48_t_38_t *pAnim; ///< 0x38
    gfdTask_tag_48_t_40_t *pSprite; ///< 0x40
    gfdTask_tag_48_t_48_t *pModel; ///< 0x48
    gfdTask_tag_48_t_50_t *pCamera; ///< 0x50
    gfdTask_tag_48_t_58_t *pLight; ///< 0x58
    gfdTask_tag_48_t_60_t *pEffect; ///< 0x60
    gfdTask_tag_48_t_68_t *pBuffer; ///< 0x68
    gfdTask_tag_48_t_70_t *pSound; ///< 0x70
    gfdTask_tag_48_t_78_t *pName; ///< 0x78
    gfdTask_tag_48_t_80_t *pLink; ///< 0x80
    gfdTask_tag_48_t_88_t *pParent; ///< 0x88
    gfdTask_tag_48_t_90_t *pChild; ///< 0x90
    gfdTask_tag_48_t_98_t *pOwner; ///< 0x98
    gfdTask_tag_48_t_A0_t *pTarget; ///< 0xA0
    gfdTask_tag_48_t_A8_t *pNext; ///< 0xA8
    gfdTask_tag_48_t_B0_t *pPrev; ///< 0xB0
    gfdTask_tag_48_t_B8_t *pHead; ///< 0xB8
    gfdTask_tag_48_t_C0_t *pTail; ///< 0xC0
    gfdTask_tag_48_t_C8_t *pEntry; ///< 0xC8
    gfdTask *pTable; ///< 0xD0
    gfdTask_tag_48_t_D8_t *pParam; ///< 0xD8
    gfdTask_tag_48_t_E0_t *pInfo; ///< 0xE0
    gfdTask_tag_48_t_E8_t *pConfig; ///< 0xE8
    gfdTask_tag_48_t_F0_t *pHandle; ///< 0xF0
    gfdTask_tag_48_t_F8_t *pCallback; ///< 0xF8
    void *field_100; ///< 0x100
    void *field_108; ///< 0x108
    f32 posX; ///< 0x110
    f32 posY; ///< 0x114
    f32 field_118; ///< 0x118
    f32 blendTime; ///< 0x11C
    fldNpcFlagByte sprState_; ///< 0x120
    s16 index; ///< 0x128
    u8 unk12a[2]; ///< 0x12A
    f32 scaleRate; ///< 0x12C
    f32 scale; ///< 0x130
    u8 unk134[20]; ///< 0x134
    gfdTask_tag_48_t_148_t *pContext; ///< 0x148
    s32 state; ///< 0x150
    u8 unk154[12]; ///< 0x154
    gfdTask_tag_48_t_160_t *pWindow; ///< 0x160
    s32 field_168; ///< 0x168
    u8 unk16c[4]; ///< 0x16C
    s64 userData; ///< 0x170
    gfdTask_tag_48_t_178_t *pMenu; ///< 0x178
    gfdTask_tag_48_t_180_t *pItem; ///< 0x180
    f32 sizeW; ///< 0x188
    f32 sizeH; ///< 0x18C
    u8 enableFlag; ///< 0x190
    u8 unk191[1]; ///< 0x191
    s8 hideFlag; ///< 0x192
    u8 unk193[1]; ///< 0x193
    f32 accumY; ///< 0x194
    s32 count; ///< 0x198
    s32 maxCount; ///< 0x19C
    u8 unk1a0[4]; ///< 0x1A0
    f32 stepScale; ///< 0x1A4
    u32 pCursor; ///< 0x1A8
    u8 unk1ac[4]; ///< 0x1AC
    gfdTask_tag_48_t_1B0_t *pLayer; ///< 0x1B0
    gfdTask_tag_48_t_1B8_t *pScene; ///< 0x1B8
    fldNpcFlagByte field_1c0; ///< 0x1C0
    gfdTask_tag_48_t_1C8_t *pEvent; ///< 0x1C8
    s32 mode; ///< 0x1D0
    s32 subMode; ///< 0x1D4
    s32 step; ///< 0x1D8
    f32 seId; ///< 0x1DC
    u8 unk1e0[8]; ///< 0x1E0
    s64 handle; ///< 0x1E8
    s16 frame; ///< 0x1F0
    s16 frameMax; ///< 0x1F2
    u16 field_1f4; ///< 0x1F4
    s16 fontId; ///< 0x1F6
    f32 pCmpObj; ///< 0x1F8
    s16 rectX; ///< 0x1FC
    s16 rectY; ///< 0x1FE
    s16 rectW; ///< 0x200
    s16 rectH; ///< 0x202
    s16 field_204; ///< 0x204
    u16 paletteId; ///< 0x206
    fldNpcFlagByte field_208; ///< 0x208
    fldNpcFlagByte pPageWork; ///< 0x210
    fldNpcFlagByte pFunc; ///< 0x218
    gfdTask_tag_48_t_220_t *pFont; ///< 0x220
    gfdTask_tag_48_t_228_t *pPalette; ///< 0x228
    s32 timer; ///< 0x230
    s32 timerMax; ///< 0x234
    gfdTask_tag_48_t_238_t *pMotion; ///< 0x238
    gfdTask_tag_48_t_240_t *pShader; ///< 0x240
    gfdTask_tag_48_t_248_t *pStatus; ///< 0x248
    s32 type; ///< 0x250
    u8 unk254[4]; ///< 0x254
    gfdTask_tag_48_t_258_t *pCache; ///< 0x258
    u8 unk260[8]; ///< 0x260
    s32 id; ///< 0x268
    f32 cameraMove; ///< 0x26C
    f32 selRecordList; ///< 0x270
    f32 alpha; ///< 0x274
    void *taskFlags; ///< 0x278
    s32 phase; ///< 0x280
    f32 panelStamp; ///< 0x284
    f32 roadmapScatter; ///< 0x288
    s16 category; ///< 0x28C
    u8 unk28e[4]; ///< 0x28E
    s16 isFlagOn; ///< 0x292
    u16 blendFrom; ///< 0x294
    s16 paramA; ///< 0x296
    u16 pSprHandle; ///< 0x298
    s16 paramB; ///< 0x29A
    s16 field_29c; ///< 0x29C
    s16 paramC; ///< 0x29E
    gfdTask_tag_48_t_2A0_t *pQueue; ///< 0x2A0
    s32 field_2a8; ///< 0x2A8
    s16 blendTarget; ///< 0x2AC
    s16 paramE; ///< 0x2AE
    s16 pNeighborRes; ///< 0x2B0
    s16 paramF; ///< 0x2B2
    f32 elapsedTime; ///< 0x2B4
    f32 speed; ///< 0x2B8
    u8 unk2bc[12]; ///< 0x2BC
    s32 lifeTime; ///< 0x2C8
    f32 animWork; ///< 0x2CC
    f32 srcPos; ///< 0x2D0
    f32 curVal; ///< 0x2D4
    f32 rate; ///< 0x2D8
    f32 blendStart; ///< 0x2DC
    s64 tag; ///< 0x2E0
    gfdTask_tag_48_t_2E8_t *pStack; ///< 0x2E8
    f32 deltaTime; ///< 0x2F0
    f32 blendDst; ///< 0x2F4
    void *pSnapshot; ///< 0x2F8
    f32 rotX; ///< 0x300
    f32 rotY; ///< 0x304
    f32 rotZ; ///< 0x308
    u8 unk30c[4]; ///< 0x30C
    s32 result; ///< 0x310
    f32 blendAmt; ///< 0x314
    s64 param; ///< 0x318
    f32 eplTime; ///< 0x320
    f32 blendOut; ///< 0x324
    fclCmbCellFlagWord rotFlag; ///< 0x328
    gfdTask_tag_48_t_330_t *pPool; ///< 0x330
    fclCmbCellFlagWord fadeFlag; ///< 0x338
    f32 field_340; ///< 0x340
    f32 timeLeft; ///< 0x344
    f32 pPersona; ///< 0x348
    f32 stateFlags; ///< 0x34C
    gfdTask_tag_48_t_350_t *pSlot; ///< 0x350
    u8 unk358[16]; ///< 0x358
    gfdTask_tag_48_t_368_t *pRoot; ///< 0x368
    f32 fadeWork; ///< 0x370
    f32 limitVal; ///< 0x374
    fclCmbCellFlagWord limitFlag; ///< 0x378
    gfdTask_tag_48_t_380_t *pBase; ///< 0x380
    fclCmbCellFlagWord cellListFlag; ///< 0x388
    fldMiscPointResult pointResult; ///< 0x390
    f32 calcRate; ///< 0x39C
    s64 vec3Buf; ///< 0x3A0
    gfdMesh *field_3a8; ///< 0x3A8
    f32 blendSrc; ///< 0x3B0
    f32 blendIn; ///< 0x3B4
    f32 field_3b8; ///< 0x3B8
    s32 selectIndex; ///< 0x3BC
    sndAppPlayer *pSoundPlayer; ///< 0x3C0
    fclCmbCellFlagWord blendValue; ///< 0x3C8
    void *pAnimTrack; ///< 0x3D0
    fclCmbCellFlagWord blendAmount; ///< 0x3D8
    gfdEPL *field_3e0; ///< 0x3E0
    fclCmbCellFlagWord drawBlend; ///< 0x3E8
    u8 field_3f0; ///< 0x3F0
    u8 field_3f1; ///< 0x3F1
    u8 blendTo; ///< 0x3F2
    u8 unk3f3[1]; ///< 0x3F3
    f32 interpSpeed; ///< 0x3F4
    fclCmbCellFlagWord rotSpeed; ///< 0x3F8
    f32 pRoster; ///< 0x400
    s32 cursorIndex; ///< 0x404
    gfdTask_tag_48_t_408_t *pExt; ///< 0x408
    gfdTask_tag_48_t_410_t *pAux; ///< 0x410
    s16 assistSlot; ///< 0x418
    s16 lastKind; ///< 0x41A
    f32 startX; ///< 0x41C
    f32 pKindEntries; ///< 0x420
    f32 panY; ///< 0x424
    s16 meshRotZ; ///< 0x428
    s16 kind; ///< 0x42A
    f32 panX; ///< 0x42C
    f32 effectState; ///< 0x430
    u8 field_434; ///< 0x434
    u8 unk435[2]; ///< 0x435
    s8 isActive; ///< 0x437
    s16 missionTween; ///< 0x438
    s16 extKind; ///< 0x43A
    f32 endX; ///< 0x43C
    f32 resrcFlags; ///< 0x440
    f32 startY; ///< 0x444
    f32 pResrcUnit; ///< 0x448
    s32 pageNum; ///< 0x44C
    f32 offsetX; ///< 0x450
    f32 field_454; ///< 0x454
    f32 offsetY; ///< 0x458
    f32 calcVal; ///< 0x45C
    f32 field_460; ///< 0x460
    f32 cursorX; ///< 0x464
    f32 startFrame; ///< 0x468
    f32 cursorY; ///< 0x46C
    gfdTask_tag_48_t_470_t *pSub; ///< 0x470
    s16 weekLabelState; ///< 0x478
    s16 subIndex; ///< 0x47A
    s8 isOpen; ///< 0x47C
    u8 unk47d[3]; ///< 0x47D
    s32 itemNum; ///< 0x480
    u8 unk484[4]; ///< 0x484
    s32 pressFadeState; ///< 0x488
    u8 unk48c[2]; ///< 0x48C
    s8 isReady; ///< 0x48E
    u8 unk48f[1]; ///< 0x48F
    void *pRef; ///< 0x490
    s16 field_498; ///< 0x498
    s16 layoutIndex; ///< 0x49A
    u8 unk49c[4]; ///< 0x49C
    gfdTask_tag_48_t_4A0_t *pDst; ///< 0x4A0
    fclCmbCellFlagWord animState; ///< 0x4A8
    s32 startIndex; ///< 0x4B0
    s32 endIndex; ///< 0x4B4
    s16 attachFlags; ///< 0x4B8
    s16 layoutId; ///< 0x4BA
    u8 unk4bc[4]; ///< 0x4BC
    gfdTask_tag_48_t_4C0_t *pSrc; ///< 0x4C0
    void *field_4c8; ///< 0x4C8
    f32 moveSpd; ///< 0x4D0
    f32 moveRate; ///< 0x4D4
    fclCmbCellFlagWord pEnvironment; ///< 0x4D8
    void *pResUnit; ///< 0x4E0
    void *pNameRes; ///< 0x4E8
    s32 panelEffect; ///< 0x4F0
    f32 progress; ///< 0x4F4
    void *pEnvSource; ///< 0x4F8
    f32 uiPosX; ///< 0x500
    f32 uiPosY; ///< 0x504
    f32 uiScale; ///< 0x508
    f32 blendA; ///< 0x50C
    f32 zoomFrom; ///< 0x510
    f32 zoom; ///< 0x514
    gfdTask_tag_48_t_518_t *pKey; ///< 0x518
    gfdTask_tag_48_t_520_t *pValue; ///< 0x520
    s32 bufSize; ///< 0x528
    s32 bufUsed; ///< 0x52C
    f32 particleScale; ///< 0x530
    f32 particleRate; ///< 0x534
    gfdTask_tag_48_t_538_t *pPayload; ///< 0x538
    u16 fadeStart; ///< 0x540
    u8 unk542[2]; ///< 0x542
    f32 fadeDuration; ///< 0x544
    f32 fadeElapsed; ///< 0x548
    u8 unk54c[4]; ///< 0x54C
    void *pMessageRequest; ///< 0x550
    f32 tweenTimer; ///< 0x558
    f32 zeroTimer; ///< 0x55C
    gfdEPL *pEffectState; ///< 0x560
    f32 field_568; ///< 0x568
    f32 holdTime; ///< 0x56C
    f32 scaleTarget; ///< 0x570
    s32 field_574; ///< 0x574
    f32 delayTimer; ///< 0x578
    u8 unk57c[2]; ///< 0x57C
    s16 itemId; ///< 0x57E
    f32 calendarRecs; ///< 0x580
    f32 fadeRate; ///< 0x584
    f32 fadeTimer; ///< 0x588
    s32 entryCount; ///< 0x58C
    f32 fadeBlend; ///< 0x590
    fldCalendarRec8b calendarRec; ///< 0x594
    f32 blendRate; ///< 0x59C
    u16 field_5a0; ///< 0x5A0
    u8 unk5a2[2]; ///< 0x5A2
    f32 scaleIdx; ///< 0x5A4
    f32 posZ; ///< 0x5A8
    s32 waitTime; ///< 0x5AC
    f32 sceneEffect; ///< 0x5B0
    f32 startDelay; ///< 0x5B4
    f32 delaySpan; ///< 0x5B8
    f32 delay; ///< 0x5BC
    void *field_5c0; ///< 0x5C0
    s32 camFlag; ///< 0x5C8
    s32 camBase; ///< 0x5CC
    s32 camCopy; ///< 0x5D0
    s32 startPosX; ///< 0x5D4
    s64 startTime; ///< 0x5D8
    f32 accX; ///< 0x5E0
    f32 accY; ///< 0x5E4
    s32 retryCount; ///< 0x5E8
    f32 dirX; ///< 0x5EC
    s64 endTime; ///< 0x5F0
    s32 loopCount; ///< 0x5F8
    s32 selIdx; ///< 0x5FC
    s32 subState; ///< 0x600
    f32 moveDist; ///< 0x604
    f32 moveTime; ///< 0x608
    s32 animNo; ///< 0x60C
    f32 srcPosX; ///< 0x610
    f32 vecY; ///< 0x614
    f32 vecZ; ///< 0x618
    s32 vecX; ///< 0x61C
    f32 dstPosX; ///< 0x620
    f32 lerpY; ///< 0x624
    f32 dstPosZ; ///< 0x628
    f32 lerpVal; ///< 0x62C
    s64 ticket; ///< 0x630
    s64 cookie; ///< 0x638
    gfdTask_tag_48_t_640_t *pSet; ///< 0x640
    f32 delayTime; ///< 0x648
    f32 scaleY; ///< 0x64C
    u8 unk650[4]; ///< 0x650
    f32 field_654; ///< 0x654
    f32 field_658; ///< 0x658
    u8 unk65c[2]; ///< 0x65C
    u8 field_65e; ///< 0x65E
    u8 unk65f[1]; ///< 0x65F
    gfdTask_tag_48_t_660_t *pGroup; ///< 0x660
    u8 unk668[128]; ///< 0x668
    s64 bitMask; ///< 0x6E8
    s64 prevBitMask; ///< 0x6F0
    s64 mouseState; ///< 0x6F8
    u8 unk700[8]; ///< 0x700
    f32 stepCount; ///< 0x708
    u8 unk70c[12]; ///< 0x70C
    f32 pCmpState; ///< 0x718
    s16 cellX; ///< 0x71C
    s16 cellY; ///< 0x71E
    fldPanelState campPanel; ///< 0x720
    u8 unk728[4]; ///< 0x728
    fldPanelState accePanel; ///< 0x72C
    s32 panelAux; ///< 0x734
    s64 pRefs; ///< 0x738
    s64 refNum; ///< 0x740
    void *pSelEntry; ///< 0x748
    gfdTask_tag_48_t_750_t *pGrid; ///< 0x750
    s64 pDest; ///< 0x758
    f32 waitTimer; ///< 0x760
    u8 unk764[4]; ///< 0x764
    f32 tickCount; ///< 0x768
    f32 gridOffsetX; ///< 0x76C
    s32 subSlot; ///< 0x770
    u8 unk774[4]; ///< 0x774
    gfdTask_tag_48_t_778_t *pMap; ///< 0x778
    s64 keyFlags; ///< 0x780
    s64 prevKeyFlags; ///< 0x788
    gfdEPL *pEpl; ///< 0x790
    s64 inputBits; ///< 0x798
    u8 unk7a0[128]; ///< 0x7A0
    s64 seed; ///< 0x820
    f32 particleNum; ///< 0x828
    f32 cellW; ///< 0x82C
    f32 field_830; ///< 0x830
    f32 iconW; ///< 0x834
    f32 field_838; ///< 0x838
    f32 buttonW; ///< 0x83C
    f32 buttonH; ///< 0x840
    f32 buttonScale; ///< 0x844
    f32 frameCount; ///< 0x848
    f32 panelW; ///< 0x84C
    gfdTask_tag_48_t_850_t *pArray; ///< 0x850
    u8 unk858[4]; ///< 0x858
    f32 windowW; ///< 0x85C
    gfdEPL *pEplCur; ///< 0x860
    gfdTask_tag_48_t_868_t *pIndex; ///< 0x868
    gfdTask_tag_48_t_870_t *pVertex; ///< 0x870
    u8 unk878[4]; ///< 0x878
    f32 uvOrigin; ///< 0x87C
    f32 field_880; ///< 0x880
    u8 unk884[4]; ///< 0x884
    f32 lifeFrames; ///< 0x888
    f32 uvScale; ///< 0x88C
    f32 acceFade; ///< 0x890
    f32 uvSpan; ///< 0x894
    f32 field_898; ///< 0x898
    f32 uvBias; ///< 0x89C
    gfdTask_tag_48_t_8A0_t *unk8a0; ///< 0x8A0
    s64 callbackArg; ///< 0x8A8
    gfdMesh *field_8b0; ///< 0x8B0
    f32 field_8b8; ///< 0x8B8
    f32 uvFlip; ///< 0x8BC
    f32 field_8c0; ///< 0x8C0
    u8 unk8c4[4]; ///< 0x8C4
    f32 instNum; ///< 0x8C8
    u16 drawTaskId; ///< 0x8CC
    u8 unk8ce[10]; ///< 0x8CE
    cmpUiAnimObjectState *pUiAnim; ///< 0x8D8
    u8 visible; ///< 0x8E0
    u8 unk8e1[7]; ///< 0x8E1
    gfdTask_tag_48_t_8E8_t *pStrBuf; ///< 0x8E8
    u8 unk8f0[16]; ///< 0x8F0
    s16 wipeState; ///< 0x900
    s16 pageIdx; ///< 0x902
    s32 trailBuf; ///< 0x904
    f32 wipeTimer; ///< 0x908
    u8 unk90c[4]; ///< 0x90C
    s16 effectFlags; ///< 0x910
    u16 prevPage; ///< 0x912
    f32 field_914; ///< 0x914
    s64 pMsFlags; ///< 0x918
    void *pPanelMesh; ///< 0x920
    s64 meshId; ///< 0x928
    s16 meshFlags; ///< 0x930
    u8 dirty; ///< 0x932
    u8 unk933[1]; ///< 0x933
    u8 initDone; ///< 0x934
    u8 unk935[3]; ///< 0x935
    s64 pMsFlagRef; ///< 0x938
    s64 elapsedTicks; ///< 0x940
    s64 speedXY; ///< 0x948
    s16 panelFlags; ///< 0x950
    s16 stateId; ///< 0x952
    u8 unk954[4]; ///< 0x954
    s64 pMsFlag; ///< 0x958
    void *pHandler; ///< 0x960
    gfdTask_tag_48_t_968_t *pTask; ///< 0x968
    void *pTaskData; ///< 0x970
    s32 taskId; ///< 0x978
    f32 field_97c; ///< 0x97C
    fldCalendarRec8b msgRec; ///< 0x980
    u8 unk988[4]; ///< 0x988
    fldCalendarRec8b textureRec; ///< 0x98C
    s32 weatherId; ///< 0x994
    s32 taskState; ///< 0x998
    s32 taskSubState; ///< 0x99C
    u16 field_9a0; ///< 0x9A0
    u16 modeId; ///< 0x9A2
    s32 subPhaseId; ///< 0x9A4
    f32 animScale; ///< 0x9A8
    f32 scaleOfs; ///< 0x9AC
    f32 baseScale; ///< 0x9B0
    s8 field_9b4; ///< 0x9B4
    s8 isLocked; ///< 0x9B5
    s8 isHidden; ///< 0x9B6
    s8 isSet; ///< 0x9B7
    u8 pPakFile; ///< 0x9B8
    s8 isMatch; ///< 0x9B9
    s8 isDone; ///< 0x9BA
    u8 unk9bb[1]; ///< 0x9BB
    f32 animTimer; ///< 0x9BC
    f32 baseAlpha; ///< 0x9C0
    u8 unk9c4[300]; ///< 0x9C4
    u64 *userParam; ///< 0xAF0
    btlResultData_t btlResult; ///< 0xAF8
    u8 unkb50[4]; ///< 0xB50
    s32 a2aMode; ///< 0xB54
    u8 unkb58[16]; ///< 0xB58
    f32 field_b68; ///< 0xB68
    f32 field_b6c; ///< 0xB6C
    f32 field_b70; ///< 0xB70
    f32 field_b74; ///< 0xB74
    f32 field_b78; ///< 0xB78
    f32 personaRecs; ///< 0xB7C
    f32 field_b80; ///< 0xB80
    f32 dartsTrailArr; ///< 0xB84
    u8 audienceBuf; ///< 0xB88
    u8 unkb89[3]; ///< 0xB89
    s32 acceMode; ///< 0xB8C
    f32 acceFadeDelay; ///< 0xB90
    f32 field_b94; ///< 0xB94
    f32 field_b98; ///< 0xB98
    f32 field_b9c; ///< 0xB9C
    s32 stateFlag; ///< 0xBA0
    u8 unkba4[12]; ///< 0xBA4
    s32 field_bb0; ///< 0xBB0
    u8 unkbb4[4]; ///< 0xBB4
    gfdTask_tag_48_t_BB8_t *unkbb8; ///< 0xBB8
    u8 unkbc0[4]; ///< 0xBC0
    f32 modPosX; ///< 0xBC4
    f32 field_bc8; ///< 0xBC8
    f32 modPosY; ///< 0xBCC
    f32 acceFadeOut; ///< 0xBD0
    f32 modPosZ; ///< 0xBD4
    f32 field_bd8; ///< 0xBD8
    u8 unkbdc[4]; ///< 0xBDC
    f32 partNum; ///< 0xBE0
    f32 iconPosX; ///< 0xBE4
    f32 field_be8; ///< 0xBE8
    f32 iconPosY; ///< 0xBEC
    f32 field_bf0; ///< 0xBF0
    f32 iconPosZ; ///< 0xBF4
    f32 field_bf8; ///< 0xBF8
    u8 unkbfc[4]; ///< 0xBFC
    f32 altNum; ///< 0xC00
    s32 boxMinX; ///< 0xC04
    s32 boxMaxX; ///< 0xC08
    s32 boxMinY; ///< 0xC0C
    f32 forcePosX; ///< 0xC10
    f32 forcePosY; ///< 0xC14
    f32 forcePosZ; ///< 0xC18
    u8 unkc1c[4]; ///< 0xC1C
    f32 quatX; ///< 0xC20
    f32 quatY; ///< 0xC24
    f32 quatZ; ///< 0xC28
    f32 rotW; ///< 0xC2C
    f32 dstX; ///< 0xC30
    s32 lineNum; ///< 0xC34
    s16 dstZ; ///< 0xC38
    u8 unkc3a[6]; ///< 0xC3A
    _VmathQuat rotQuat; ///< 0xC40
    s32 resrcId; ///< 0xC50
    s16 field_c54; ///< 0xC54
    s16 poseState; ///< 0xC56
    u16 field_c58; ///< 0xC58
    u8 retryNum; ///< 0xC5A
    u8 field_c5b; ///< 0xC5B
    f32 field_c5c; ///< 0xC5C
    f32 acceFadeBg; ///< 0xC60
    f32 threshold; ///< 0xC64
    f32 animDuration; ///< 0xC68
    u8 unkc6c[4]; ///< 0xC6C
    _VmathVector3 offsetVec; ///< 0xC70
    f32 orientation; ///< 0xC80
    f32 field_c84; ///< 0xC84
    s32 columnNum; ///< 0xC88
    u8 unkc8c[4]; ///< 0xC8C
    shdPersonaStockAddArg personaStockAddArg; ///< 0xC90
    u8 unkd1a[6]; ///< 0xD1A
    s32 field_d20; ///< 0xD20
    f32 acceRate; ///< 0xD24
    f32 field_d28; ///< 0xD28
    s32 acceState; ///< 0xD2C
    fldMissionAcceFade iconFadeRect; ///< 0xD30
    u8 unkd68[8]; ///< 0xD68
    fldMissionAcceFade iconFadeSize; ///< 0xD70
    u8 unkda8[8]; ///< 0xDA8
    fldMissionAcceFade iconFadeText; ///< 0xDB0
    u8 unkde8[8]; ///< 0xDE8
    s16 targetId; ///< 0xDF0
    u8 unkdf2[2]; ///< 0xDF2
    f32 field_df4; ///< 0xDF4
    f32 fadeStep; ///< 0xDF8
    u8 field_dfc; ///< 0xDFC
    u8 isAlternate; ///< 0xDFD
    u8 unkdfe[2]; ///< 0xDFE
    fldMissionAcceFade iconFadeRect2; ///< 0xE00
    u8 unke38[4]; ///< 0xE38
    btlResultData_t field_e3c; ///< 0xE3C
    u8 unke94[16]; ///< 0xE94
    s16 resultNum; ///< 0xEA4
    u8 isResultSet; ///< 0xEA6
    u8 unkea7[1]; ///< 0xEA7
    sub_677AF0_ret_t *paramSlots[9]; ///< 0xEA8
    f32 field_ef0; ///< 0xEF0
    s32 rowNum; ///< 0xEF4
    f32 pTextureAsync; ///< 0xEF8
    f32 blendOutA; ///< 0xEFC
    f32 pTextureB; ///< 0xF00
    f32 blendFromVal; ///< 0xF04
    f32 pTextureC; ///< 0xF08
    f32 blendToVal; ///< 0xF0C
    gfdNode *pTexNodes[5]; ///< 0xF10
    s64 texColor; ///< 0xF38
    gfdNode *texMask; ///< 0xF40
    s64 texBack; ///< 0xF48
    gfdNode *acceTween; ///< 0xF50
    s64 blendVal; ///< 0xF58
    s64 rateTimer; ///< 0xF60
    s64 rateRange; ///< 0xF68
    s64 fadeTween; ///< 0xF70
    s32 valueSlots[28]; ///< 0xF78
    s64 offsetPos; ///< 0xFE8
    s64 taskUid; ///< 0xFF0
    s64 pLinkedTask; ///< 0xFF8
    s64 pScript; ///< 0x1000
    s64 scriptArg; ///< 0x1008
    s64 pAcceTween; ///< 0x1010
    s64 assistResult; ///< 0x1018
    cmpPanelSearchObjAnimHandle *pAssistHandle; ///< 0x1020
    u8 unk1028[56]; ///< 0x1028
    cmpPanelSearchObjAnimHandle *pSearchAnimHandle; ///< 0x1060
    u8 unk1068[36]; ///< 0x1068
    s32 audienceState; ///< 0x108C
    u8 unk1090[16]; ///< 0x1090
    s64 pAnimHandle; ///< 0x10A0
    u8 unk10a8[872]; ///< 0x10A8
    s64 scrollPos; ///< 0x1410
    s16 field_1418; ///< 0x1418
    u8 unk141a[2]; ///< 0x141A
    f32 driftX; ///< 0x141C
    f32 driftY; ///< 0x1420
    f32 driftZ; ///< 0x1424
    u8 driftFlags; ///< 0x1428
    u8 unk1429[3]; ///< 0x1429
    f32 offsetZ; ///< 0x142C
    f32 slideFromX; ///< 0x1430
    f32 slideFromY; ///< 0x1434
    f32 slideX; ///< 0x1438
    f32 slideY; ///< 0x143C
    f32 slideTargetX; ///< 0x1440
    f32 slideZ; ///< 0x1444
    f32 rateStart; ///< 0x1448
    f32 rateEnd; ///< 0x144C
    f32 timerLimit; ///< 0x1450
    f32 phaseLimit; ///< 0x1454
    f32 frameTimer; ///< 0x1458
    f32 phaseTimer; ///< 0x145C
    f32 scaleX; ///< 0x1460
    f32 field_1464; ///< 0x1464
    f32 scaleZ; ///< 0x1468
    u8 unk146c[4]; ///< 0x146C
    f32 field_1470; ///< 0x1470
    f32 blendB; ///< 0x1474
    f32 blendAxisZ; ///< 0x1478
    u8 unk147c[4]; ///< 0x147C
    f32 lerpX; ///< 0x1480
    f32 lerpScale; ///< 0x1484
    f32 lerpT; ///< 0x1488
    s32 stateNum; ///< 0x148C
    f32 cmdBits; ///< 0x1490
    f32 cmdMask; ///< 0x1494
    f32 cmdParam; ///< 0x1498
    f32 baseFps; ///< 0x149C
    f32 tweenTime; ///< 0x14A0
    f32 tweenLimit; ///< 0x14A4
    f32 fadeVal; ///< 0x14A8
    f32 fadeLimit; ///< 0x14AC
    f32 accTween; ///< 0x14B0
    f32 accSpd; ///< 0x14B4
    f32 angle; ///< 0x14B8
    f32 angleSpd; ///< 0x14BC
    f32 pSndPlayer; ///< 0x14C0
    f32 blendMix; ///< 0x14C4
    f32 blendOutB; ///< 0x14C8
    f32 blendFromA; ///< 0x14CC
    f32 blendFromB; ///< 0x14D0
    f32 blendToA; ///< 0x14D4
    f32 blendToB; ///< 0x14D8
    f32 blendC; ///< 0x14DC
    f32 blendD; ///< 0x14E0
    f32 blendFromC; ///< 0x14E4
    f32 blendFromD; ///< 0x14E8
    f32 blendToC; ///< 0x14EC
    f32 blendToD; ///< 0x14F0
    f32 anchorX; ///< 0x14F4
    f32 anchorY; ///< 0x14F8
    f32 anchorZ; ///< 0x14FC
    f32 baseX; ///< 0x1500
    f32 ofsX; ///< 0x1504
    f32 ofsY; ///< 0x1508
    f32 baseZ; ///< 0x150C
    f32 ofsZ; ///< 0x1510
    f32 screenX; ///< 0x1514
    f32 screenY; ///< 0x1518
    f32 originZ; ///< 0x151C
    f32 velX; ///< 0x1520
    f32 velY; ///< 0x1524
    f32 particlePos; ///< 0x1528
    f32 dirY; ///< 0x152C
    f32 statePos; ///< 0x1530
    f32 tickTimer; ///< 0x1534
    f32 blendTimer; ///< 0x1538
    f32 timeScale; ///< 0x153C
    f32 blendLimit; ///< 0x1540
    s8 isEnded; ///< 0x1544
    s8 isSkipped; ///< 0x1545
    u8 unk1546[2]; ///< 0x1546
    s32 pMessageData; ///< 0x1548
    s32 messageArg; ///< 0x154C
    s32 scriptId; ///< 0x1550
    s32 seqNo; ///< 0x1554
    s32 pScriptHandle; ///< 0x1558
    s32 seqArg; ///< 0x155C
    f32 colorR; ///< 0x1560
    f32 colorG; ///< 0x1564
    s32 colorB; ///< 0x1568
    s32 colorA; ///< 0x156C
    s32 pulseScale; ///< 0x1570
    s32 pulseVal; ///< 0x1574
    s32 gridX; ///< 0x1578
    u8 unk157c[4]; ///< 0x157C
    fldBGObjHitIconEntry hitIconEntry; ///< 0x1580
    s16 symbolIndex; ///< 0x1588
    u8 unk158a[6]; ///< 0x158A
    s64 scaleVec; ///< 0x1590
    s32 gridY; ///< 0x1598
    f32 fadeAmt; ///< 0x159C
    u8 unk15a0[24]; ///< 0x15A0
    s64 lastHandle; ///< 0x15B8
    s32 limitMin; ///< 0x15C0
    s32 baseSize; ///< 0x15C4
    s16 subIdx; ///< 0x15C8
    s8 subType; ///< 0x15CA
    u8 unk15cb[5]; ///< 0x15CB
    s64 packedLo; ///< 0x15D0
    s32 ofsYRaw; ///< 0x15D8
    u8 field_15dc; ///< 0x15DC
    u8 unk15dd[7]; ///< 0x15DD
    s32 posXRaw; ///< 0x15E4
    gfdTaskStateFlags *unk15e8; ///< 0x15E8
    gfdTaskStateMode *stateMode; ///< 0x15F0
    gfdTaskStateLatch *particleParam; ///< 0x15F8
    gfdTaskStateToggle *stateToggle; ///< 0x1600
    u8 unk1608[8]; ///< 0x1608
    s32 slotScale; ///< 0x1610
    s32 slotIdx; ///< 0x1614
    s32 payloadWord; ///< 0x1618
    u8 unk161c[8]; ///< 0x161C
    s32 seqNoLast; ///< 0x1624
    u8 unk1628[8]; ///< 0x1628
    s32 rotBits; ///< 0x1630
    s32 colorGBits; ///< 0x1634
    s32 colorBBits; ///< 0x1638
    f32 rotDeg; ///< 0x163C
    s64 initData; ///< 0x1640
    u8 unk1648[144]; ///< 0x1648
    s32 statusWord; ///< 0x16D8
    s16 statusLo; ///< 0x16DC
    u16 statusHi; ///< 0x16DE
    s32 panelScale; ///< 0x16E0
    u8 bgPanel; ///< 0x16E4
    u8 unk16e5[7]; ///< 0x16E5
    s32 entryHandle; ///< 0x16EC
    u8 unk16f0[12]; ///< 0x16F0
    u32 slotNum; ///< 0x16FC
    fldBGObjIconSlot iconSlots; ///< 0x1700
    u8 unk1708[24]; ///< 0x1708
    s32 field_1720; ///< 0x1720
    s32 drawColor; ///< 0x1724
    u8 unk1728[36]; ///< 0x1728
    s16 lineIdx; ///< 0x174C
    u8 lineFlag; ///< 0x174E
    u8 unk174f[1]; ///< 0x174F
    f32 swayAmp; ///< 0x1750
    s32 field_1754; ///< 0x1754
    s32 frameNum; ///< 0x1758
    u8 unk175c[8]; ///< 0x175C
    s32 field_1764; ///< 0x1764
    u8 unk1768[8]; ///< 0x1768
    gfdTexture *field_1770; ///< 0x1770
    u8 unk1778[8]; ///< 0x1778
    f32 field_1780; ///< 0x1780
    f32 field_1784; ///< 0x1784
    f32 field_1788; ///< 0x1788
    f32 endY; ///< 0x178C
    f32 curX; ///< 0x1790
    f32 curY; ///< 0x1794
    f32 field_1798; ///< 0x1798
    f32 moveDur; ///< 0x179C
    f32 camFromX; ///< 0x17A0
    f32 camFromY; ///< 0x17A4
    s64 camBlend; ///< 0x17A8
    f32 blend; ///< 0x17B0
    f32 blendAlpha; ///< 0x17B4
    gfdTaskExtBlock *limitRange; ///< 0x17B8
    u8 isMoving; ///< 0x17C0
    u8 isMovePrepared; ///< 0x17C1
    u8 isInited; ///< 0x17C2
    u8 unk17c3[1]; ///< 0x17C3
    s32 writeIdx; ///< 0x17C4
    s32 field_17c8; ///< 0x17C8
    s32 readIdx; ///< 0x17CC
    f32 pulseTimer; ///< 0x17D0
    u8 unk17d4[1]; ///< 0x17D4
    u8 field_17d5; ///< 0x17D5
    u8 isVariant; ///< 0x17D6
    u8 isSoundOn; ///< 0x17D7
    f32 field_17d8; ///< 0x17D8
    f32 blendTimeA; ///< 0x17DC
    u8 isBlendA; ///< 0x17E0
    u8 unk17e1[3]; ///< 0x17E1
    f32 field_17e4; ///< 0x17E4
    f32 blendTimeB; ///< 0x17E8
    u8 isBlendB; ///< 0x17EC
    u8 isProcessed; ///< 0x17ED
    u8 unk17ee[14]; ///< 0x17EE
    f32 slideTimer; ///< 0x17FC
    f32 slideTarget; ///< 0x1800
    u16 categoryId; ///< 0x1804
    u8 nameLen; ///< 0x1806
    u8 unk1807[37]; ///< 0x1807
    cmpParticleParam particleParamA; ///< 0x182C
    cmpParticleParam particleParamB; ///< 0x18E8
    u8 unk19a4[8]; ///< 0x19A4
    f32 field_19ac; ///< 0x19AC
    f32 field_19b0; ///< 0x19B0
    s32 rangeMin; ///< 0x19B4
    s32 rangeMax; ///< 0x19B8
    f32 emitKind0; ///< 0x19BC
    f32 field_19c0; ///< 0x19C0
    s32 lifeFrame0; ///< 0x19C4
    f32 sizeMin0; ///< 0x19C8
    s32 sizeMax0; ///< 0x19CC
    s32 rate0; ///< 0x19D0
    s32 emitKind1; ///< 0x19D4
    s32 emitNum1; ///< 0x19D8
    s32 lifeFrame1; ///< 0x19DC
    s32 sizeMin1; ///< 0x19E0
    s32 sizeMax1; ///< 0x19E4
    s32 rate1; ///< 0x19E8
    s32 emitKind2; ///< 0x19EC
    s32 emitNum2; ///< 0x19F0
    s32 lifeFrame2; ///< 0x19F4
    s32 sizeMin2; ///< 0x19F8
    s32 sizeMax2; ///< 0x19FC
    s32 rate2; ///< 0x1A00
    s32 emitKind3; ///< 0x1A04
    s32 emitNum3; ///< 0x1A08
    s32 lifeFrame3; ///< 0x1A0C
    f32 sizeMin3; ///< 0x1A10
    f32 sizeMax3; ///< 0x1A14
    f32 rate3; ///< 0x1A18
    f32 emitKind4; ///< 0x1A1C
    u8 unk1a20[4]; ///< 0x1A20
    f32 lifeFrame4; ///< 0x1A24
    f32 sizeMin4; ///< 0x1A28
    f32 sizeMax4; ///< 0x1A2C
    s64 pImageTable; ///< 0x1A30
    s64 field_1a38; ///< 0x1A38
    s64 field_1a40; ///< 0x1A40
    s32 cursorScale; ///< 0x1A48
    s32 particleFlags; ///< 0x1A4C
    s64 prevCursor; ///< 0x1A50
    s64 prevCursorPos; ///< 0x1A58
    s64 emitRate6; ///< 0x1A60
    u8 unk1a68[4]; ///< 0x1A68
    s32 numSlots; ///< 0x1A6C
    s64 sizeVec; ///< 0x1A70
    gfdPanelWindowSubWork *panelSubWork; ///< 0x1A78
    f32 particleParamC; ///< 0x1A80
    f32 field_1a84; ///< 0x1A84
    s32 point0X; ///< 0x1A88
    s32 point0Y; ///< 0x1A8C
    f32 point1X; ///< 0x1A90
    f32 field_1a94; ///< 0x1A94
    f32 field_1a98; ///< 0x1A98
    f32 field_1a9c; ///< 0x1A9C
    f32 field_1aa0; ///< 0x1AA0
    f32 field_1aa4; ///< 0x1AA4
    s32 field_1aa8; ///< 0x1AA8
    s32 field_1aac; ///< 0x1AAC
    u8 unk1ab0[24]; ///< 0x1AB0
    s16 field_1ac8; ///< 0x1AC8
    u8 unk1aca[2]; ///< 0x1ACA
    f32 angleX; ///< 0x1ACC
    f32 angleY; ///< 0x1AD0
    s32 coordX; ///< 0x1AD4
    s32 coordY; ///< 0x1AD8
    s32 textureId; ///< 0x1ADC
    u8 unk1ae0[16]; ///< 0x1AE0
    s32 field_1af0; ///< 0x1AF0
    u8 field_1af4; ///< 0x1AF4
    u8 unk1af5[43]; ///< 0x1AF5
    __int128 payloadVec; ///< 0x1B20
    s64 payloadArg; ///< 0x1B30
    s16 field_1b38; ///< 0x1B38
    u8 unk1b3a[2]; ///< 0x1B3A
    u8 isDispOn; ///< 0x1B3C
    u8 unk1b3d[3]; ///< 0x1B3D
    void *pMesInit; ///< 0x1B40
    s32 mesId; ///< 0x1B48
    u8 skipFlag; ///< 0x1B4C
    u8 unk1b4d[15]; ///< 0x1B4D
    fldEnemySearchEntry enemySearch; ///< 0x1B5C
    u8 unk1b64[4]; ///< 0x1B64
    fldTweenState tweenState; ///< 0x1B68
    u8 unk1c58[12]; ///< 0x1C58
    u32 subValueIndex; ///< 0x1C64
    appResrcUnit *field_1c68; ///< 0x1C68
    s16 lmapStation; ///< 0x1C70
    u8 unk1c72[10]; ///< 0x1C72
    s32 valueCount; ///< 0x1C7C
    f32 valueScale; ///< 0x1C80
    gfdRandState randState; ///< 0x1C84
    u8 unk1c94[4]; ///< 0x1C94
    void *field_1c98; ///< 0x1C98
    s32 animMessageId; ///< 0x1CA0
    s32 animId; ///< 0x1CA4
    u8 unk1ca8[4]; ///< 0x1CA8
    s32 prevValue; ///< 0x1CAC
    u8 unk1cb0[4]; ///< 0x1CB0
    f32 field_1cb4; ///< 0x1CB4
    s32 timerStep; ///< 0x1CB8
    u8 timerActive; ///< 0x1CBC
    u8 unk1cbd[3]; ///< 0x1CBD
    s32 npcIndex; ///< 0x1CC0
    u8 unk1cc4[4]; ///< 0x1CC4
    gfdTaskWorkBlock *pWorkBlock; ///< 0x1CC8
    u8 unk1cd0[4]; ///< 0x1CD0
    s32 hasTarget; ///< 0x1CD4
    u8 unk1cd8[4]; ///< 0x1CD8
    f32 elapsed; ///< 0x1CDC
    f32 blendT; ///< 0x1CE0
    f32 hitTimer; ///< 0x1CE4
    f32 hitFlash; ///< 0x1CE8
    f32 shakeTimer; ///< 0x1CEC
    f32 shakeLevel; ///< 0x1CF0
    f32 comboTimer; ///< 0x1CF4
    f32 comboLevel; ///< 0x1CF8
    f32 stunTimer; ///< 0x1CFC
    f32 stunLevel; ///< 0x1D00
    f32 bonusTimer; ///< 0x1D04
    u8 unk1d08[24]; ///< 0x1D08
    f32 targetX; ///< 0x1D20
    f32 targetY; ///< 0x1D24
    f32 targetZ; ///< 0x1D28
    u8 unk1d2c[52]; ///< 0x1D2C
    s32 savedVal; ///< 0x1D60
    u8 unk1d64[348]; ///< 0x1D64
    s32 reqNo; ///< 0x1EC0
    u8 unk1ec4[104]; ///< 0x1EC4
    f32 blendStartX; ///< 0x1F2C
    s32 blendScale; ///< 0x1F30
    f32 xBase; ///< 0x1F34
    f32 xLimit; ///< 0x1F38
    s32 xState; ///< 0x1F3C
    s32 xSpd; ///< 0x1F40
    f32 yBase; ///< 0x1F44
    f32 yLimit; ///< 0x1F48
    f32 blendStartY; ///< 0x1F4C
    s32 ySpd; ///< 0x1F50
    f32 zBase; ///< 0x1F54
    f32 zLimit; ///< 0x1F58
    s32 zState; ///< 0x1F5C
    f32 zSpd; ///< 0x1F60
    f32 zOffset; ///< 0x1F64
    f32 zMax; ///< 0x1F68
    f32 blendStartZ; ///< 0x1F6C
    s32 wSpd; ///< 0x1F70
    f32 wBase; ///< 0x1F74
    f32 wLimit; ///< 0x1F78
    s32 wState; ///< 0x1F7C
    s32 wLag; ///< 0x1F80
    f32 vBase; ///< 0x1F84
    f32 vLimit; ///< 0x1F88
    f32 blendStartW; ///< 0x1F8C
    s32 vSpd; ///< 0x1F90
    f32 uBase; ///< 0x1F94
    f32 uLimit; ///< 0x1F98
    s32 uState; ///< 0x1F9C
    f32 uOffset; ///< 0x1FA0
    f32 uTarget; ///< 0x1FA4
    f32 uMax; ///< 0x1FA8
    f32 blendStartU; ///< 0x1FAC
    f32 field_1fb0; ///< 0x1FB0
    s32 loadState; ///< 0x1FB4
    soundWidgetPakFile *pSoundPak; ///< 0x1FB8
    s64 scaleXY; ///< 0x1FC0
    s64 rateXY; ///< 0x1FC8
    s64 frameOffset; ///< 0x1FD0
    s64 sizeXY; ///< 0x1FD8
    s64 bounceXY; ///< 0x1FE0
    s32 stepTime; ///< 0x1FE8
    s32 stepIdx; ///< 0x1FEC
    s64 fallXY; ///< 0x1FF0
    s32 statusCode; ///< 0x1FF8
    s32 resultCode; ///< 0x1FFC
    f32 pReqPak; ///< 0x2000
    f32 scaleH; ///< 0x2004
    s64 posVec; ///< 0x2008
    s64 rotVec; ///< 0x2010
    s64 offsVec; ///< 0x2018
    s64 moveVec; ///< 0x2020
    s32 animRate; ///< 0x2028
    s32 animIdx; ///< 0x202C
    s64 scaleMax; ///< 0x2030
    u8 unk2038[4]; ///< 0x2038
    s32 stateNo; ///< 0x203C
    f32 tweenFrom; ///< 0x2040
    f32 tweenTo; ///< 0x2044
    s32 refWidth; ///< 0x2048
    f32 slotAX; ///< 0x204C
    f32 field_2050; ///< 0x2050
    s32 clearFlag; ///< 0x2054
    u8 unk2058[36]; ///< 0x2058
    s32 stepNum; ///< 0x207C
    f32 scaleFrom; ///< 0x2080
    f32 scaleTo; ///< 0x2084
    s32 refHeight; ///< 0x2088
    f32 slotBX; ///< 0x208C
    f32 field_2090; ///< 0x2090
    s32 lastStep; ///< 0x2094
    u8 unk2098[36]; ///< 0x2098
    s32 subStep; ///< 0x20BC
    f32 dirVecX; ///< 0x20C0
    f32 dirVecY; ///< 0x20C4
    s32 dropTime; ///< 0x20C8
    f32 slotCX; ///< 0x20CC
    f32 field_20d0; ///< 0x20D0
    s32 loopNum; ///< 0x20D4
    u8 unk20d8[208]; ///< 0x20D8
    s64 pSavedCtx; ///< 0x21A8
    u8 unk21b0[24]; ///< 0x21B0
    s64 pHideDone; ///< 0x21C8
    itfBustupTaskSlotSecond *pSlotSecond; ///< 0x21D0
    itfBustupTaskSlotThird *pSlotThird; ///< 0x21D8
    itfBustupSlotFlags slotFlags; ///< 0x21E0
    u8 unk2220[60]; ///< 0x2220
    s16 field_225c; ///< 0x225C
    u8 field_225e; ///< 0x225E
    u8 unk225f[125]; ///< 0x225F
    s32 counter; ///< 0x22DC
    f32 field_22e0; ///< 0x22E0
    f32 field_22e4; ///< 0x22E4
    s32 savedTime; ///< 0x22E8
    s32 savedDelay; ///< 0x22EC
    f32 refScale; ///< 0x22F0
    f32 field_22f4; ///< 0x22F4
    u8 unk22f8[36]; ///< 0x22F8
    u32 slotIndex; ///< 0x231C
    f32 field_2320; ///< 0x2320
    f32 field_2324; ///< 0x2324
    s32 savedScale; ///< 0x2328
    s32 stepIndex; ///< 0x232C
    f32 scrollMax; ///< 0x2330
    f32 field_2334; ///< 0x2334
    u8 unk2338[32]; ///< 0x2338
    s16 field_2358; ///< 0x2358
    u8 unk235a[2]; ///< 0x235A
    f32 field_235c; ///< 0x235C
    fldPartySlot partySlot; ///< 0x2360
    u8 unk2600[4]; ///< 0x2600
    s32 initSpeed; ///< 0x2604
    u8 unk2608[104]; ///< 0x2608
    gfdTaskWork *fieldUnit; ///< 0x2670
    u8 unk2678[96]; ///< 0x2678
    s64 defaultVal; ///< 0x26D8
    u8 unk26e0[8]; ///< 0x26E0
    s32 groupId; ///< 0x26E8
    u8 unk26ec[4]; ///< 0x26EC
    fldGalleryLoadState galleryLoadState; ///< 0x26F0
    u8 unk27c8[24]; ///< 0x27C8
    s16 openState; ///< 0x27E0
    u8 unk27e2[2]; ///< 0x27E2
    f32 openTime; ///< 0x27E4
    f32 field_27e8; ///< 0x27E8
    f32 slideOffset; ///< 0x27EC
    f32 field_27f0; ///< 0x27F0
    u8 unk27f4[180]; ///< 0x27F4
    s64 pMeshClone; ///< 0x28A8
    u8 unk28b0[16]; ///< 0x28B0
    f32 stepProgress; ///< 0x28C0
    f32 lastProgress; ///< 0x28C4
    f32 stepAccum; ///< 0x28C8
    f32 stepBase; ///< 0x28CC
    u8 unk28d0[8]; ///< 0x28D0
    s16 slotA; ///< 0x28D8
    s16 slotB; ///< 0x28DA
    s16 slotC; ///< 0x28DC
    s16 slotD; ///< 0x28DE
    s16 slotE; ///< 0x28E0
    s16 slotF; ///< 0x28E2
    s16 slotG; ///< 0x28E4
    s16 slotH; ///< 0x28E6
    s16 slotI; ///< 0x28E8
    s16 slotJ; ///< 0x28EA
    s16 slotK; ///< 0x28EC
    s16 slotL; ///< 0x28EE
    s16 slotM; ///< 0x28F0
    u8 unk28f2[106]; ///< 0x28F2
    s16 flagBits; ///< 0x295C
    u8 galleryFlags; ///< 0x295E
    u8 unk295f[69]; ///< 0x295F
    f32 smoothPosX; ///< 0x29A4
    f32 smoothScale; ///< 0x29A8
    f32 smoothPosY; ///< 0x29AC
    f32 smoothRotX; ///< 0x29B0
    f32 smoothRotY; ///< 0x29B4
    f32 smoothRotZ; ///< 0x29B8
    f32 lerpPosX; ///< 0x29BC
    f32 lerpPosY; ///< 0x29C0
    f32 lerpScaleX; ///< 0x29C4
    f32 lerpScaleY; ///< 0x29C8
    f32 lerpAlpha; ///< 0x29CC
    f32 lerpRot; ///< 0x29D0
    f32 lerpWidth; ///< 0x29D4
    f32 lerpHeight; ///< 0x29D8
    f32 lerpOffX; ///< 0x29DC
    f32 lerpOffY; ///< 0x29E0
    u8 unk29e4[44]; ///< 0x29E4
    _VmathVector3 maskPos; ///< 0x2A10
    u8 unk2a20[8]; ///< 0x2A20
    fldGalleryFade galleryFade; ///< 0x2A28
    u8 unk2a60[120]; ///< 0x2A60
    s16 textChar; ///< 0x2AD8
    u8 unk2ada[26]; ///< 0x2ADA
    s32 frameIdx; ///< 0x2AF4
    f32 frameSpeed; ///< 0x2AF8
    s32 subFlags; ///< 0x2AFC
    u8 unk2b00[2]; ///< 0x2B00
    s16 dispX; ///< 0x2B02
    u16 dispFlags; ///< 0x2B04
    s16 dispY; ///< 0x2B06
    s16 dispZ; ///< 0x2B08
    u8 unk2b0a[6]; ///< 0x2B0A
    s8 entryKind; ///< 0x2B10
    s8 entrySub; ///< 0x2B11
    s8 entryLayer; ///< 0x2B12
    s8 entryIconId; ///< 0x2B13
    s8 isVisible; ///< 0x2B14
    u8 unk2b15[3]; ///< 0x2B15
    s32 galleryIcon; ///< 0x2B18
    s32 entryParam; ///< 0x2B1C
    u8 unk2b20[28]; ///< 0x2B20
    fldGalleryLabel galleryLabel; ///< 0x2B3C
    fldGalleryIcon galleryIconMain; ///< 0x2B60
    u8 unk2b78[48]; ///< 0x2B78
    fldGalleryIcon galleryIconSub; ///< 0x2BA8
    u8 unk2bc0[84]; ///< 0x2BC0
    s8 isPlaying; ///< 0x2C14
    u8 unk2c15[3]; ///< 0x2C15
    s32 viewMode; ///< 0x2C18
    u8 unk2c1c[4]; ///< 0x2C1C
    f32 speedMul; ///< 0x2C20
    u8 unk2c24[4]; ///< 0x2C24
    s32 cursorIdx; ///< 0x2C28
    u8 unk2c2c[4]; ///< 0x2C2C
    s64 pItemEntry; ///< 0x2C30
    s16 recordValue; ///< 0x2C38
    s8 isDirty; ///< 0x2C3A
    u8 unk2c3b[1]; ///< 0x2C3B
    s32 frameMask; ///< 0x2C3C
    s32 frameMaskY; ///< 0x2C40
    s32 frameMaskZ; ///< 0x2C44
    u8 unk2c48[12]; ///< 0x2C48
    s32 unitFlags; ///< 0x2C54
    u8 unk2c58[4]; ///< 0x2C58
    u8 field_2c5c; ///< 0x2C5C
    u8 unk2c5d[27]; ///< 0x2C5D
    f32 panValue; ///< 0x2C78
    f32 panTime; ///< 0x2C7C
    u8 unk2c80[96]; ///< 0x2C80
    s32 entryIdx; ///< 0x2CE0
    u8 unk2ce4[8]; ///< 0x2CE4
    s32 field_2cec; ///< 0x2CEC
    u8 unk2cf0[16]; ///< 0x2CF0
    s16 curFrame; ///< 0x2D00
    u8 curStep; ///< 0x2D02
    u8 unk2d03[1]; ///< 0x2D03
    f32 frameRate; ///< 0x2D04
    u8 loopFlag; ///< 0x2D08
    u8 unk2d09[7]; ///< 0x2D09
    appResrcUnit *pAnimUnit; ///< 0x2D10
    u8 isTrackSet; ///< 0x2D18
    u8 unk2d19[3]; ///< 0x2D19
    s32 field_2d1c; ///< 0x2D1C
    u8 unk2d20[12]; ///< 0x2D20
    u8 field_2d2c; ///< 0x2D2C
    u8 unk2d2d[51]; ///< 0x2D2D
    s16 field_2d60; ///< 0x2D60
    u8 unk2d62[10]; ///< 0x2D62
    f32 field_2d6c; ///< 0x2D6C
    f32 field_2d70; ///< 0x2D70
    s32 field_2d74; ///< 0x2D74
    u8 unk2d78[16]; ///< 0x2D78
    f32 field_2d88; ///< 0x2D88
    f32 field_2d8c; ///< 0x2D8C
    f32 field_2d90; ///< 0x2D90
    f32 field_2d94; ///< 0x2D94
    s64 frameCounter; ///< 0x2D98
    f32 slideToX; ///< 0x2DA0
    f32 field_2da4; ///< 0x2DA4
    f32 slideToY; ///< 0x2DA8
    f32 field_2dac; ///< 0x2DAC
    s64 loopCounter; ///< 0x2DB0
    u8 unk2db8[184]; ///< 0x2DB8
    s64 pendingId; ///< 0x2E70
    s32 activeFlag; ///< 0x2E78
    u8 unk2e7c[44]; ///< 0x2E7C
    s64 scratchBuf; ///< 0x2EA8
    s32 slideTime; ///< 0x2EB0
    u8 unk2eb4[2]; ///< 0x2EB4
    s16 savedIndex; ///< 0x2EB6
    f32 field_2eb8; ///< 0x2EB8
    s32 field_2ebc; ///< 0x2EBC
    s64 moveOffset; ///< 0x2EC0
    f32 galleryOffsetX; ///< 0x2EC8
    s16 galleryOffsetY; ///< 0x2ECC
    u8 unk2ece[2]; ///< 0x2ECE
    s64 galleryPos; ///< 0x2ED0
    s32 field_2ed8; ///< 0x2ED8
    s32 gallerySpacing; ///< 0x2EDC
    s32 galleryData; ///< 0x2EE0
    s16 field_2ee4; ///< 0x2EE4
    u8 unk2ee6[2]; ///< 0x2EE6
    s64 galleryCounter; ///< 0x2EE8
    s32 galleryStep; ///< 0x2EF0
    s32 thumbScrollSync; ///< 0x2EF4
    fldGalleryThumbnail thumbFocused; ///< 0x2EF8
    fldGalleryThumbnail thumbPrev; ///< 0x2F10
    fldGalleryThumbnail thumbNext; ///< 0x2F28
    fldGalleryThumbnail thumbBlank; ///< 0x2F40
    fldGalleryThumbnail thumbSlotA; ///< 0x2F58
    fldGalleryThumbnail thumbSlotB; ///< 0x2F70
    fldGalleryThumbnail thumbSlotC; ///< 0x2F88
    fldGalleryThumbnail thumbSlotD; ///< 0x2FA0
    fldGalleryThumbnail thumbSlotE; ///< 0x2FB8
    fldGalleryThumbnail thumbSlotF; ///< 0x2FD0
    fldGalleryThumbnail thumbSlotG; ///< 0x2FE8
    u8 unk3000[3]; ///< 0x3000
    u8 field_3003; ///< 0x3003
    u8 unk3004[4]; ///< 0x3004
    gfdTask *pStaffRoll; ///< 0x3008
    s64 pImageEntries; ///< 0x3010
    fldGalleryCursor galleryCursorState; ///< 0x3018
    fldEnvStateSlot envTween; ///< 0x3060
    u8 unk3068[8]; ///< 0x3068
    u8 envScene[4]; ///< 0x3070
    u8 unk3074[252]; ///< 0x3074
    s16 envTimer; ///< 0x3170
    u8 unk3172[6]; ///< 0x3172
    f32 envPos; ///< 0x3178
    f32 field_317c; ///< 0x317C
    s16 envMode; ///< 0x3180
    u8 unk3182[158]; ///< 0x3182
    s64 pRingBuf; ///< 0x3220
    u8 pcFlags; ///< 0x3228
    u8 unk3229[31]; ///< 0x3229
    fldPCState pcState; ///< 0x3248
    u8 unk3250[32]; ///< 0x3250
    s16 isShown; ///< 0x3270
    u8 unk3272[42]; ///< 0x3272
    s32 animFlags; ///< 0x329C
    s32 animFrame; ///< 0x32A0
    u8 unk32a4[4]; ///< 0x32A4
    s32 animStep; ///< 0x32A8
    u8 unk32ac[12]; ///< 0x32AC
    s32 idleFrames; ///< 0x32B8
    u8 unk32bc[8]; ///< 0x32BC
    s32 holdTimer; ///< 0x32C4
    s64 posPivot; ///< 0x32C8
    s32 dirtyFlag; ///< 0x32D0
    u8 unk32d4[4]; ///< 0x32D4
    shdPersonaStatusSubState *pStatusSubState; ///< 0x32D8
    s64 frameDims; ///< 0x32E0
    s64 pSprWork; ///< 0x32E8
    s32 listCount; ///< 0x32F0
    u8 unk32f4[4]; ///< 0x32F4
    s32 listIdx; ///< 0x32F8
    u8 unk32fc[4]; ///< 0x32FC
    f32 rateFrom; ///< 0x3300
    f32 rateTo; ///< 0x3304
    s32 sizePivot; ///< 0x3308
    u8 unk330c[4]; ///< 0x330C
    u8 uiFlags; ///< 0x3310
    u8 unk3311[7]; ///< 0x3311
    s32 selectIdx; ///< 0x3318
    u8 unk331c[8]; ///< 0x331C
    s32 screenWidth; ///< 0x3324
    s64 screenSize; ///< 0x3328
    s32 scrollIdx; ///< 0x3330
    u8 unk3334[4]; ///< 0x3334
    s32 scrollNum; ///< 0x3338
    u8 unk333c[8]; ///< 0x333C
    s32 selectFlag; ///< 0x3344
    s64 posRange; ///< 0x3348
    s32 subPhase; ///< 0x3350
    u8 unk3354[4]; ///< 0x3354
    s32 subCount; ///< 0x3358
    u8 unk335c[8]; ///< 0x335C
    s32 baseW; ///< 0x3364
    s64 baseSizeXY; ///< 0x3368
    s32 baseMode; ///< 0x3370
    s32 stateBits; ///< 0x3374
    s32 galleryState; ///< 0x3378
    u8 unk337c[8]; ///< 0x337C
    s32 galleryCursor; ///< 0x3384
    s64 galleryRef; ///< 0x3388
    s32 galleryCount; ///< 0x3390
    u8 unk3394[4]; ///< 0x3394
    s32 galleryHold; ///< 0x3398
    u8 unk339c[8]; ///< 0x339C
    s32 zoomW; ///< 0x33A4
    f32 zoomX; ///< 0x33A8
    f32 zoomY; ///< 0x33AC
    s32 zoomFlag; ///< 0x33B0
    u8 unk33b4[4]; ///< 0x33B4
    s32 zoomStep; ///< 0x33B8
    u8 unk33bc[8]; ///< 0x33BC
    s32 panMode; ///< 0x33C4
    s64 galleryCtx; ///< 0x33C8
    s32 colorRes; ///< 0x33D0
    u8 unk33d4[4]; ///< 0x33D4
    s32 colorIdx; ///< 0x33D8
    u8 unk33dc[8]; ///< 0x33DC
    s32 viewW; ///< 0x33E4
    s64 viewH; ///< 0x33E8
    s32 ctrlMode; ///< 0x33F0
    u8 unk33f4[36]; ///< 0x33F4
    s16 activeBits; ///< 0x3418
    u8 unk341a[102]; ///< 0x341A
    s64 pNameStr; ///< 0x3480
    s64 bustupIdA; ///< 0x3488
    s64 bustupIdB; ///< 0x3490
    s64 bustupIdC; ///< 0x3498
    s64 bustupIdD; ///< 0x34A0
    s64 bustupIdE; ///< 0x34A8
    s64 bustupIdF; ///< 0x34B0
    s64 bustupIdG; ///< 0x34B8
    s64 bustupIdH; ///< 0x34C0
    s64 bustupIdI; ///< 0x34C8
    u8 unk34d0[48]; ///< 0x34D0
    u8 field_3500[80]; ///< 0x3500
    s64 pData; ///< 0x3550
    u8 unk3558[72]; ///< 0x3558
    fldPartySlot party; ///< 0x35A0
    u8 unk3840[24]; ///< 0x3840
    shdPersonaEffect personaEffect; ///< 0x3858
    u8 unk3914[20]; ///< 0x3914
    f32 field_3928; ///< 0x3928
    f32 field_392c; ///< 0x392C
    u8 unk3930[24]; ///< 0x3930
    shdPersonaTaskSub *pPersonaTask; ///< 0x3948
    s16 workType; ///< 0x3950
    u8 unk3952[18]; ///< 0x3952
    u8 savedParam[28]; ///< 0x3964
    u8 unk3980[144]; ///< 0x3980
    s64 pExtra; ///< 0x3A10
    u8 unk3a18[8]; ///< 0x3A18
    s64 bgValue; ///< 0x3A20
    u8 unk3a28[24]; ///< 0x3A28
    s32 subFlag; ///< 0x3A40
    u8 unk3a44[4]; ///< 0x3A44
    gfdTaskTailPayload *pTailPayload; ///< 0x3A48
    cmpBGEffect_t cmpBgEffect; ///< 0x3A50
    f32 blendResult; ///< 0x3AA0
    u8 unk3aa4[28]; ///< 0x3AA4
    s64 pParamTable; ///< 0x3AC0
    u8 unk3ac8[160]; ///< 0x3AC8
    s32 field_3b68; ///< 0x3B68
    s32 field_3b6c; ///< 0x3B6C
    s32 field_3b70; ///< 0x3B70
    s32 field_3b74; ///< 0x3B74
    u8 unk3b78[104]; ///< 0x3B78
    fldFSM_t mainFsm; ///< 0x3BE0
    u8 unk3c10[16]; ///< 0x3C10
    fldPartySlot partySlot0; ///< 0x3C20
    u8 unk3ec0[36]; ///< 0x3EC0
    f32 field_3ee4; ///< 0x3EE4
    f32 field_3ee8; ///< 0x3EE8
    f32 field_3eec; ///< 0x3EEC
    f32 field_3ef0; ///< 0x3EF0
    f32 scaleX2; ///< 0x3EF4
    f32 scale2; ///< 0x3EF8
    f32 posX2; ///< 0x3EFC
    f32 posY2; ///< 0x3F00
    f32 scaleX3; ///< 0x3F04
    f32 scale3; ///< 0x3F08
    f32 posX3; ///< 0x3F0C
    f32 posY3; ///< 0x3F10
    f32 scaleX4; ///< 0x3F14
    f32 scale4; ///< 0x3F18
    f32 posX4; ///< 0x3F1C
    f32 posY4; ///< 0x3F20
    u8 unk3f24[60]; ///< 0x3F24
    fldPartySlot partySlot1; ///< 0x3F60
    u8 unk4200[96]; ///< 0x4200
    fldFSM_t subFsm; ///< 0x4260
    u8 unk4290[16]; ///< 0x4290
    fldPartySlot partySlot2; ///< 0x42A0
    u8 unk4540[28]; ///< 0x4540
    fldEnemySearchEntry enemySearch1; ///< 0x455C
    u8 unk4564[252]; ///< 0x4564
    fldPartySlot partySlot3; ///< 0x4660
    u8 unk4900[32]; ///< 0x4900
    fldPartySlot partySlot4; ///< 0x4920
    u8 unk4bc0[156]; ///< 0x4BC0
    s16 busyFlag; ///< 0x4C5C
    u8 field_4c5e; ///< 0x4C5E
    u8 unk4c5f[257]; ///< 0x4C5F
    fldPartySlot partySlot5; ///< 0x4D60
    u8 unk5000[12]; ///< 0x5000
    u32 materialIndex; ///< 0x500C
    s32 areaId; ///< 0x5010
    u8 colorBuf[16]; ///< 0x5014
    u8 unk5024[12]; ///< 0x5024
    s64 pMaterialTable; ///< 0x5030
    fldLmapNodeSlot *pNodeSlots; ///< 0x5038
    gfdLmapWorkTail *pLmapTail; ///< 0x5040
    u8 unk5048[8]; ///< 0x5048
    void *pScriptData; ///< 0x5050
    u8 unk5058[16]; ///< 0x5058
    s32 field_5068; ///< 0x5068
    u8 unk506c[60]; ///< 0x506C
    u8 enabled; ///< 0x50A8
    u8 unk50a9[167]; ///< 0x50A9
    u8 field_5150; ///< 0x5150
    u8 unk5151[523]; ///< 0x5151
    s16 busyFlag2; ///< 0x535C
    u8 stateFlags2; ///< 0x535E
    u8 unk535f[257]; ///< 0x535F
    fldPartySlot partySlot6; ///< 0x5460
    u8 unk5700[860]; ///< 0x5700
    fldEnemySearchEntry enemySearch2; ///< 0x5A5C
    u8 unk5a64[252]; ///< 0x5A64
    fldPartySlot partySlot7; ///< 0x5B60
    u8 unk5e00[640]; ///< 0x5E00
    fldLmapAreaState lmapAreaState; ///< 0x6080
    u8 unk61b0[176]; ///< 0x61B0
    fldPartySlot partySlot8; ///< 0x6260
    u8 unk6500[184]; ///< 0x6500
    s32 field_65b8; ///< 0x65B8
    s16 cursorPos; ///< 0x65BC
    s16 field_65be; ///< 0x65BE
    s16 subCursorPos; ///< 0x65C0
    s16 isBlinkOn; ///< 0x65C2
    s16 prevBlinkOn; ///< 0x65C4
    s16 field_65c6; ///< 0x65C6
    s16 prevAnimState; ///< 0x65C8
    u8 field_65ca; ///< 0x65CA
    u8 unk65cb[1]; ///< 0x65CB
    s16 changeFlags; ///< 0x65CC
    u8 unk65ce[66]; ///< 0x65CE
    fclCmbMiscSortEntry *pMiscSortEntries; ///< 0x6610
    void *pWipeList0; ///< 0x6618
    void *pWipeList1; ///< 0x6620
    void *pWipeList2; ///< 0x6628
    void *pWipeList3; ///< 0x6630
    void *pWipeList4; ///< 0x6638
    void *pWipeList5; ///< 0x6640
    fclFadeWork *pFadeWork0; ///< 0x6648
    fclFadeWork *pFadeWork1; ///< 0x6650
    void *pWipeList6; ///< 0x6658
    void *pWipeList7; ///< 0x6660
    void *pWipeList8; ///< 0x6668
    void *pWipeList9; ///< 0x6670
    void *pWipeList10; ///< 0x6678
    void *pWipeList11; ///< 0x6680
    void *pWipeList12; ///< 0x6688
    void *pWipeList13; ///< 0x6690
    u8 unk6698[104]; ///< 0x6698
    s64 pPersonaWork; ///< 0x6700
    s32 entryNum; ///< 0x6708
    s32 entryFlags; ///< 0x670C
    s16 field_6710; ///< 0x6710
    s16 scrollIndex; ///< 0x6712
    u8 field_6714; ///< 0x6714
    u8 unk6715[3]; ///< 0x6715
    s16 field_6718; ///< 0x6718
    u8 unk671a[6]; ///< 0x671A
    fclCmbMiscSortEntry *pMiscSortEntriesSub; ///< 0x6720
    void *pWipeList14; ///< 0x6728
    void *pWipeList15; ///< 0x6730
    void *pWipeList16; ///< 0x6738
    void *pWipeList17; ///< 0x6740
    void *pWipeList18; ///< 0x6748
    void *pWipeList19; ///< 0x6750
    u8 unk6758[2]; ///< 0x6758
    u16 prevActiveValue; ///< 0x675A
    s32 field_675c; ///< 0x675C
    fclResrcTranslate resrcTranslate; ///< 0x6760
    u8 unk6770[208]; ///< 0x6770
    f32 field_6840; ///< 0x6840
    u8 unk6844[4]; ///< 0x6844
    s64 pUiList; ///< 0x6848
    void *pPageCounter; ///< 0x6850
    fclCmbRootLine *pRootLine; ///< 0x6858
    u8 unk6860[256]; ///< 0x6860
    fldPartySlot field_6960; ///< 0x6960
    u8 unk6c00[860]; ///< 0x6C00
    fldEnemySearchEntry enemySearchEntry; ///< 0x6F5C
    u8 unk6f64[88]; ///< 0x6F64
    fldEnemySearchEntry field_6fbc; ///< 0x6FBC
    u8 unk6fc4[148]; ///< 0x6FC4
    gfdTaskPackedHeader *unk7058; ///< 0x7058
    u8 unk7060[368]; ///< 0x7060
    s16 statusBits; ///< 0x71D0
    u8 unk71d2[2]; ///< 0x71D2
    s16 statusFlags; ///< 0x71D4
    u8 unk71d6[42]; ///< 0x71D6
    f32 fadeSpd; ///< 0x7200
    u8 unk7204[148]; ///< 0x7204
    s64 taskArg; ///< 0x7298
    gfdTask *pRunTask; ///< 0x72A0
    u8 unk72a8[168]; ///< 0x72A8
    gfdTask *pLinkTask; ///< 0x7350
    u8 unk7358[192]; ///< 0x7358
    f32 initTimer; ///< 0x7418
    s8 isInit; ///< 0x741C
    s8 isStarted; ///< 0x741D
    u8 unk741e[6]; ///< 0x741E
    u8 initFlags[4]; ///< 0x7424
    u8 unk7428[8]; ///< 0x7428
    gfdTask *pParentTask; ///< 0x7430
    u8 unk7438[8]; ///< 0x7438
    s32 cameraMode; ///< 0x7440
    s32 cameraKind; ///< 0x7444
    s32 frameTime; ///< 0x7448
    u8 unk744c[164]; ///< 0x744C
    s64 eplSet; ///< 0x74F0
    gfdEPL *pEplMain; ///< 0x74F8
    gfdEPL *pEplSide; ///< 0x7500
    gfdEPL *pEplExtra; ///< 0x7508
    u8 unk7510[24]; ///< 0x7510
    f32 npcCountRef; ///< 0x7528
    f32 frameAcc; ///< 0x752C
    f32 jitterX; ///< 0x7530
    f32 jitterY; ///< 0x7534
    s64 moveTimer; ///< 0x7538
    s32 moveState; ///< 0x7540
    s32 moveCount; ///< 0x7544
    s32 moveIdx; ///< 0x7548
    u8 unk754c[272]; ///< 0x754C
    s16 ctrlFlags; ///< 0x765C
    u8 ctrlState; ///< 0x765E
    u8 unk765f[93]; ///< 0x765F
    s16 drawFlags; ///< 0x76BC
    u8 drawState; ///< 0x76BE
    u8 unk76bf[153]; ///< 0x76BF
    gfdTaskPackedHeader *unk7758; ///< 0x7758
    u8 unk7760[24]; ///< 0x7760
    s32 unitWork; ///< 0x7778
    u8 unk777c[44]; ///< 0x777C
    s16 flashIdx; ///< 0x77A8
    u8 unk77aa[2]; ///< 0x77AA
    f32 field_77ac; ///< 0x77AC
    f32 field_77b0; ///< 0x77B0
    s32 subTimer; ///< 0x77B4
    u8 unk77b8[8]; ///< 0x77B8
    s64 unit; ///< 0x77C0
    s64 unitScale; ///< 0x77C8
    s32 unitHeight; ///< 0x77D0
    f32 fadeAlpha; ///< 0x77D4
    f32 field_77d8; ///< 0x77D8
    f32 fadeAlphaEnd; ///< 0x77DC
    f32 field_77e0; ///< 0x77E0
    u8 unk77e4[4]; ///< 0x77E4
    s64 pGameData; ///< 0x77E8
    u8 unk77f0[256]; ///< 0x77F0
    u8 workBuf[976]; ///< 0x78F0
    s16 field_7cc0; ///< 0x7CC0
    u8 unk7cc2[6]; ///< 0x7CC2
    f32 waitLeft; ///< 0x7CC8
    u8 unk7ccc[240]; ///< 0x7CCC
    s16 isEnabled; ///< 0x7DBC
    u8 enableState; ///< 0x7DBE
    u8 unk7dbf[153]; ///< 0x7DBF
    gfdTaskPackedHeader *unk7e58; ///< 0x7E58
};
SIZE_ASSERT(gfdTask_tag_48_t, 32352);
OFFSET_ASSERT(gfdTask_tag_48_t, flags, 0);
OFFSET_ASSERT(gfdTask_tag_48_t, pWorkPart, 8);
OFFSET_ASSERT(gfdTask_tag_48_t, pRes, 16);
OFFSET_ASSERT(gfdTask_tag_48_t, pNode, 24);
OFFSET_ASSERT(gfdTask_tag_48_t, pMesh, 32);
OFFSET_ASSERT(gfdTask_tag_48_t, pTexture, 40);
OFFSET_ASSERT(gfdTask_tag_48_t, pList, 48);
OFFSET_ASSERT(gfdTask_tag_48_t, pAnim, 56);
OFFSET_ASSERT(gfdTask_tag_48_t, pSprite, 64);
OFFSET_ASSERT(gfdTask_tag_48_t, pModel, 72);
OFFSET_ASSERT(gfdTask_tag_48_t, pCamera, 80);
OFFSET_ASSERT(gfdTask_tag_48_t, pLight, 88);
OFFSET_ASSERT(gfdTask_tag_48_t, pEffect, 96);
OFFSET_ASSERT(gfdTask_tag_48_t, pBuffer, 104);
OFFSET_ASSERT(gfdTask_tag_48_t, pSound, 112);
OFFSET_ASSERT(gfdTask_tag_48_t, pName, 120);
OFFSET_ASSERT(gfdTask_tag_48_t, pLink, 128);
OFFSET_ASSERT(gfdTask_tag_48_t, pParent, 136);
OFFSET_ASSERT(gfdTask_tag_48_t, pChild, 144);
OFFSET_ASSERT(gfdTask_tag_48_t, pOwner, 152);
OFFSET_ASSERT(gfdTask_tag_48_t, pTarget, 160);
OFFSET_ASSERT(gfdTask_tag_48_t, pNext, 168);
OFFSET_ASSERT(gfdTask_tag_48_t, pPrev, 176);
OFFSET_ASSERT(gfdTask_tag_48_t, pHead, 184);
OFFSET_ASSERT(gfdTask_tag_48_t, pTail, 192);
OFFSET_ASSERT(gfdTask_tag_48_t, pEntry, 200);
OFFSET_ASSERT(gfdTask_tag_48_t, pTable, 208);
OFFSET_ASSERT(gfdTask_tag_48_t, pParam, 216);
OFFSET_ASSERT(gfdTask_tag_48_t, pInfo, 224);
OFFSET_ASSERT(gfdTask_tag_48_t, pConfig, 232);
OFFSET_ASSERT(gfdTask_tag_48_t, pHandle, 240);
OFFSET_ASSERT(gfdTask_tag_48_t, pCallback, 248);
OFFSET_ASSERT(gfdTask_tag_48_t, field_100, 256);
OFFSET_ASSERT(gfdTask_tag_48_t, field_108, 264);
OFFSET_ASSERT(gfdTask_tag_48_t, posX, 272);
OFFSET_ASSERT(gfdTask_tag_48_t, posY, 276);
OFFSET_ASSERT(gfdTask_tag_48_t, field_118, 280);
OFFSET_ASSERT(gfdTask_tag_48_t, blendTime, 284);
OFFSET_ASSERT(gfdTask_tag_48_t, sprState_, 288);
OFFSET_ASSERT(gfdTask_tag_48_t, index, 296);
OFFSET_ASSERT(gfdTask_tag_48_t, unk12a, 298);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleRate, 300);
OFFSET_ASSERT(gfdTask_tag_48_t, scale, 304);
OFFSET_ASSERT(gfdTask_tag_48_t, unk134, 308);
OFFSET_ASSERT(gfdTask_tag_48_t, pContext, 328);
OFFSET_ASSERT(gfdTask_tag_48_t, state, 336);
OFFSET_ASSERT(gfdTask_tag_48_t, unk154, 340);
OFFSET_ASSERT(gfdTask_tag_48_t, pWindow, 352);
OFFSET_ASSERT(gfdTask_tag_48_t, field_168, 360);
OFFSET_ASSERT(gfdTask_tag_48_t, unk16c, 364);
OFFSET_ASSERT(gfdTask_tag_48_t, userData, 368);
OFFSET_ASSERT(gfdTask_tag_48_t, pMenu, 376);
OFFSET_ASSERT(gfdTask_tag_48_t, pItem, 384);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeW, 392);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeH, 396);
OFFSET_ASSERT(gfdTask_tag_48_t, enableFlag, 400);
OFFSET_ASSERT(gfdTask_tag_48_t, unk191, 401);
OFFSET_ASSERT(gfdTask_tag_48_t, hideFlag, 402);
OFFSET_ASSERT(gfdTask_tag_48_t, unk193, 403);
OFFSET_ASSERT(gfdTask_tag_48_t, accumY, 404);
OFFSET_ASSERT(gfdTask_tag_48_t, count, 408);
OFFSET_ASSERT(gfdTask_tag_48_t, maxCount, 412);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1a0, 416);
OFFSET_ASSERT(gfdTask_tag_48_t, stepScale, 420);
OFFSET_ASSERT(gfdTask_tag_48_t, pCursor, 424);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1ac, 428);
OFFSET_ASSERT(gfdTask_tag_48_t, pLayer, 432);
OFFSET_ASSERT(gfdTask_tag_48_t, pScene, 440);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1c0, 448);
OFFSET_ASSERT(gfdTask_tag_48_t, pEvent, 456);
OFFSET_ASSERT(gfdTask_tag_48_t, mode, 464);
OFFSET_ASSERT(gfdTask_tag_48_t, subMode, 468);
OFFSET_ASSERT(gfdTask_tag_48_t, step, 472);
OFFSET_ASSERT(gfdTask_tag_48_t, seId, 476);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1e0, 480);
OFFSET_ASSERT(gfdTask_tag_48_t, handle, 488);
OFFSET_ASSERT(gfdTask_tag_48_t, frame, 496);
OFFSET_ASSERT(gfdTask_tag_48_t, frameMax, 498);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1f4, 500);
OFFSET_ASSERT(gfdTask_tag_48_t, fontId, 502);
OFFSET_ASSERT(gfdTask_tag_48_t, pCmpObj, 504);
OFFSET_ASSERT(gfdTask_tag_48_t, rectX, 508);
OFFSET_ASSERT(gfdTask_tag_48_t, rectY, 510);
OFFSET_ASSERT(gfdTask_tag_48_t, rectW, 512);
OFFSET_ASSERT(gfdTask_tag_48_t, rectH, 514);
OFFSET_ASSERT(gfdTask_tag_48_t, field_204, 516);
OFFSET_ASSERT(gfdTask_tag_48_t, paletteId, 518);
OFFSET_ASSERT(gfdTask_tag_48_t, field_208, 520);
OFFSET_ASSERT(gfdTask_tag_48_t, pPageWork, 528);
OFFSET_ASSERT(gfdTask_tag_48_t, pFunc, 536);
OFFSET_ASSERT(gfdTask_tag_48_t, pFont, 544);
OFFSET_ASSERT(gfdTask_tag_48_t, pPalette, 552);
OFFSET_ASSERT(gfdTask_tag_48_t, timer, 560);
OFFSET_ASSERT(gfdTask_tag_48_t, timerMax, 564);
OFFSET_ASSERT(gfdTask_tag_48_t, pMotion, 568);
OFFSET_ASSERT(gfdTask_tag_48_t, pShader, 576);
OFFSET_ASSERT(gfdTask_tag_48_t, pStatus, 584);
OFFSET_ASSERT(gfdTask_tag_48_t, type, 592);
OFFSET_ASSERT(gfdTask_tag_48_t, unk254, 596);
OFFSET_ASSERT(gfdTask_tag_48_t, pCache, 600);
OFFSET_ASSERT(gfdTask_tag_48_t, unk260, 608);
OFFSET_ASSERT(gfdTask_tag_48_t, id, 616);
OFFSET_ASSERT(gfdTask_tag_48_t, cameraMove, 620);
OFFSET_ASSERT(gfdTask_tag_48_t, selRecordList, 624);
OFFSET_ASSERT(gfdTask_tag_48_t, alpha, 628);
OFFSET_ASSERT(gfdTask_tag_48_t, taskFlags, 632);
OFFSET_ASSERT(gfdTask_tag_48_t, phase, 640);
OFFSET_ASSERT(gfdTask_tag_48_t, panelStamp, 644);
OFFSET_ASSERT(gfdTask_tag_48_t, roadmapScatter, 648);
OFFSET_ASSERT(gfdTask_tag_48_t, category, 652);
OFFSET_ASSERT(gfdTask_tag_48_t, unk28e, 654);
OFFSET_ASSERT(gfdTask_tag_48_t, isFlagOn, 658);
OFFSET_ASSERT(gfdTask_tag_48_t, blendFrom, 660);
OFFSET_ASSERT(gfdTask_tag_48_t, paramA, 662);
OFFSET_ASSERT(gfdTask_tag_48_t, pSprHandle, 664);
OFFSET_ASSERT(gfdTask_tag_48_t, paramB, 666);
OFFSET_ASSERT(gfdTask_tag_48_t, field_29c, 668);
OFFSET_ASSERT(gfdTask_tag_48_t, paramC, 670);
OFFSET_ASSERT(gfdTask_tag_48_t, pQueue, 672);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2a8, 680);
OFFSET_ASSERT(gfdTask_tag_48_t, blendTarget, 684);
OFFSET_ASSERT(gfdTask_tag_48_t, paramE, 686);
OFFSET_ASSERT(gfdTask_tag_48_t, pNeighborRes, 688);
OFFSET_ASSERT(gfdTask_tag_48_t, paramF, 690);
OFFSET_ASSERT(gfdTask_tag_48_t, elapsedTime, 692);
OFFSET_ASSERT(gfdTask_tag_48_t, speed, 696);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2bc, 700);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeTime, 712);
OFFSET_ASSERT(gfdTask_tag_48_t, animWork, 716);
OFFSET_ASSERT(gfdTask_tag_48_t, srcPos, 720);
OFFSET_ASSERT(gfdTask_tag_48_t, curVal, 724);
OFFSET_ASSERT(gfdTask_tag_48_t, rate, 728);
OFFSET_ASSERT(gfdTask_tag_48_t, blendStart, 732);
OFFSET_ASSERT(gfdTask_tag_48_t, tag, 736);
OFFSET_ASSERT(gfdTask_tag_48_t, pStack, 744);
OFFSET_ASSERT(gfdTask_tag_48_t, deltaTime, 752);
OFFSET_ASSERT(gfdTask_tag_48_t, blendDst, 756);
OFFSET_ASSERT(gfdTask_tag_48_t, pSnapshot, 760);
OFFSET_ASSERT(gfdTask_tag_48_t, rotX, 768);
OFFSET_ASSERT(gfdTask_tag_48_t, rotY, 772);
OFFSET_ASSERT(gfdTask_tag_48_t, rotZ, 776);
OFFSET_ASSERT(gfdTask_tag_48_t, unk30c, 780);
OFFSET_ASSERT(gfdTask_tag_48_t, result, 784);
OFFSET_ASSERT(gfdTask_tag_48_t, blendAmt, 788);
OFFSET_ASSERT(gfdTask_tag_48_t, param, 792);
OFFSET_ASSERT(gfdTask_tag_48_t, eplTime, 800);
OFFSET_ASSERT(gfdTask_tag_48_t, blendOut, 804);
OFFSET_ASSERT(gfdTask_tag_48_t, rotFlag, 808);
OFFSET_ASSERT(gfdTask_tag_48_t, pPool, 816);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeFlag, 824);
OFFSET_ASSERT(gfdTask_tag_48_t, field_340, 832);
OFFSET_ASSERT(gfdTask_tag_48_t, timeLeft, 836);
OFFSET_ASSERT(gfdTask_tag_48_t, pPersona, 840);
OFFSET_ASSERT(gfdTask_tag_48_t, stateFlags, 844);
OFFSET_ASSERT(gfdTask_tag_48_t, pSlot, 848);
OFFSET_ASSERT(gfdTask_tag_48_t, unk358, 856);
OFFSET_ASSERT(gfdTask_tag_48_t, pRoot, 872);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeWork, 880);
OFFSET_ASSERT(gfdTask_tag_48_t, limitVal, 884);
OFFSET_ASSERT(gfdTask_tag_48_t, limitFlag, 888);
OFFSET_ASSERT(gfdTask_tag_48_t, pBase, 896);
OFFSET_ASSERT(gfdTask_tag_48_t, cellListFlag, 904);
OFFSET_ASSERT(gfdTask_tag_48_t, pointResult, 912);
OFFSET_ASSERT(gfdTask_tag_48_t, calcRate, 924);
OFFSET_ASSERT(gfdTask_tag_48_t, vec3Buf, 928);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3a8, 936);
OFFSET_ASSERT(gfdTask_tag_48_t, blendSrc, 944);
OFFSET_ASSERT(gfdTask_tag_48_t, blendIn, 948);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3b8, 952);
OFFSET_ASSERT(gfdTask_tag_48_t, selectIndex, 956);
OFFSET_ASSERT(gfdTask_tag_48_t, pSoundPlayer, 960);
OFFSET_ASSERT(gfdTask_tag_48_t, blendValue, 968);
OFFSET_ASSERT(gfdTask_tag_48_t, pAnimTrack, 976);
OFFSET_ASSERT(gfdTask_tag_48_t, blendAmount, 984);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3e0, 992);
OFFSET_ASSERT(gfdTask_tag_48_t, drawBlend, 1000);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3f0, 1008);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3f1, 1009);
OFFSET_ASSERT(gfdTask_tag_48_t, blendTo, 1010);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3f3, 1011);
OFFSET_ASSERT(gfdTask_tag_48_t, interpSpeed, 1012);
OFFSET_ASSERT(gfdTask_tag_48_t, rotSpeed, 1016);
OFFSET_ASSERT(gfdTask_tag_48_t, pRoster, 1024);
OFFSET_ASSERT(gfdTask_tag_48_t, cursorIndex, 1028);
OFFSET_ASSERT(gfdTask_tag_48_t, pExt, 1032);
OFFSET_ASSERT(gfdTask_tag_48_t, pAux, 1040);
OFFSET_ASSERT(gfdTask_tag_48_t, assistSlot, 1048);
OFFSET_ASSERT(gfdTask_tag_48_t, lastKind, 1050);
OFFSET_ASSERT(gfdTask_tag_48_t, startX, 1052);
OFFSET_ASSERT(gfdTask_tag_48_t, pKindEntries, 1056);
OFFSET_ASSERT(gfdTask_tag_48_t, panY, 1060);
OFFSET_ASSERT(gfdTask_tag_48_t, meshRotZ, 1064);
OFFSET_ASSERT(gfdTask_tag_48_t, kind, 1066);
OFFSET_ASSERT(gfdTask_tag_48_t, panX, 1068);
OFFSET_ASSERT(gfdTask_tag_48_t, effectState, 1072);
OFFSET_ASSERT(gfdTask_tag_48_t, field_434, 1076);
OFFSET_ASSERT(gfdTask_tag_48_t, unk435, 1077);
OFFSET_ASSERT(gfdTask_tag_48_t, isActive, 1079);
OFFSET_ASSERT(gfdTask_tag_48_t, missionTween, 1080);
OFFSET_ASSERT(gfdTask_tag_48_t, extKind, 1082);
OFFSET_ASSERT(gfdTask_tag_48_t, endX, 1084);
OFFSET_ASSERT(gfdTask_tag_48_t, resrcFlags, 1088);
OFFSET_ASSERT(gfdTask_tag_48_t, startY, 1092);
OFFSET_ASSERT(gfdTask_tag_48_t, pResrcUnit, 1096);
OFFSET_ASSERT(gfdTask_tag_48_t, pageNum, 1100);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetX, 1104);
OFFSET_ASSERT(gfdTask_tag_48_t, field_454, 1108);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetY, 1112);
OFFSET_ASSERT(gfdTask_tag_48_t, calcVal, 1116);
OFFSET_ASSERT(gfdTask_tag_48_t, field_460, 1120);
OFFSET_ASSERT(gfdTask_tag_48_t, cursorX, 1124);
OFFSET_ASSERT(gfdTask_tag_48_t, startFrame, 1128);
OFFSET_ASSERT(gfdTask_tag_48_t, cursorY, 1132);
OFFSET_ASSERT(gfdTask_tag_48_t, pSub, 1136);
OFFSET_ASSERT(gfdTask_tag_48_t, weekLabelState, 1144);
OFFSET_ASSERT(gfdTask_tag_48_t, subIndex, 1146);
OFFSET_ASSERT(gfdTask_tag_48_t, isOpen, 1148);
OFFSET_ASSERT(gfdTask_tag_48_t, unk47d, 1149);
OFFSET_ASSERT(gfdTask_tag_48_t, itemNum, 1152);
OFFSET_ASSERT(gfdTask_tag_48_t, unk484, 1156);
OFFSET_ASSERT(gfdTask_tag_48_t, pressFadeState, 1160);
OFFSET_ASSERT(gfdTask_tag_48_t, unk48c, 1164);
OFFSET_ASSERT(gfdTask_tag_48_t, isReady, 1166);
OFFSET_ASSERT(gfdTask_tag_48_t, unk48f, 1167);
OFFSET_ASSERT(gfdTask_tag_48_t, pRef, 1168);
OFFSET_ASSERT(gfdTask_tag_48_t, field_498, 1176);
OFFSET_ASSERT(gfdTask_tag_48_t, layoutIndex, 1178);
OFFSET_ASSERT(gfdTask_tag_48_t, unk49c, 1180);
OFFSET_ASSERT(gfdTask_tag_48_t, pDst, 1184);
OFFSET_ASSERT(gfdTask_tag_48_t, animState, 1192);
OFFSET_ASSERT(gfdTask_tag_48_t, startIndex, 1200);
OFFSET_ASSERT(gfdTask_tag_48_t, endIndex, 1204);
OFFSET_ASSERT(gfdTask_tag_48_t, attachFlags, 1208);
OFFSET_ASSERT(gfdTask_tag_48_t, layoutId, 1210);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4bc, 1212);
OFFSET_ASSERT(gfdTask_tag_48_t, pSrc, 1216);
OFFSET_ASSERT(gfdTask_tag_48_t, field_4c8, 1224);
OFFSET_ASSERT(gfdTask_tag_48_t, moveSpd, 1232);
OFFSET_ASSERT(gfdTask_tag_48_t, moveRate, 1236);
OFFSET_ASSERT(gfdTask_tag_48_t, pEnvironment, 1240);
OFFSET_ASSERT(gfdTask_tag_48_t, pResUnit, 1248);
OFFSET_ASSERT(gfdTask_tag_48_t, pNameRes, 1256);
OFFSET_ASSERT(gfdTask_tag_48_t, panelEffect, 1264);
OFFSET_ASSERT(gfdTask_tag_48_t, progress, 1268);
OFFSET_ASSERT(gfdTask_tag_48_t, pEnvSource, 1272);
OFFSET_ASSERT(gfdTask_tag_48_t, uiPosX, 1280);
OFFSET_ASSERT(gfdTask_tag_48_t, uiPosY, 1284);
OFFSET_ASSERT(gfdTask_tag_48_t, uiScale, 1288);
OFFSET_ASSERT(gfdTask_tag_48_t, blendA, 1292);
OFFSET_ASSERT(gfdTask_tag_48_t, zoomFrom, 1296);
OFFSET_ASSERT(gfdTask_tag_48_t, zoom, 1300);
OFFSET_ASSERT(gfdTask_tag_48_t, pKey, 1304);
OFFSET_ASSERT(gfdTask_tag_48_t, pValue, 1312);
OFFSET_ASSERT(gfdTask_tag_48_t, bufSize, 1320);
OFFSET_ASSERT(gfdTask_tag_48_t, bufUsed, 1324);
OFFSET_ASSERT(gfdTask_tag_48_t, particleScale, 1328);
OFFSET_ASSERT(gfdTask_tag_48_t, particleRate, 1332);
OFFSET_ASSERT(gfdTask_tag_48_t, pPayload, 1336);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeStart, 1344);
OFFSET_ASSERT(gfdTask_tag_48_t, unk542, 1346);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeDuration, 1348);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeElapsed, 1352);
OFFSET_ASSERT(gfdTask_tag_48_t, unk54c, 1356);
OFFSET_ASSERT(gfdTask_tag_48_t, pMessageRequest, 1360);
OFFSET_ASSERT(gfdTask_tag_48_t, tweenTimer, 1368);
OFFSET_ASSERT(gfdTask_tag_48_t, zeroTimer, 1372);
OFFSET_ASSERT(gfdTask_tag_48_t, pEffectState, 1376);
OFFSET_ASSERT(gfdTask_tag_48_t, field_568, 1384);
OFFSET_ASSERT(gfdTask_tag_48_t, holdTime, 1388);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleTarget, 1392);
OFFSET_ASSERT(gfdTask_tag_48_t, field_574, 1396);
OFFSET_ASSERT(gfdTask_tag_48_t, delayTimer, 1400);
OFFSET_ASSERT(gfdTask_tag_48_t, unk57c, 1404);
OFFSET_ASSERT(gfdTask_tag_48_t, itemId, 1406);
OFFSET_ASSERT(gfdTask_tag_48_t, calendarRecs, 1408);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeRate, 1412);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeTimer, 1416);
OFFSET_ASSERT(gfdTask_tag_48_t, entryCount, 1420);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeBlend, 1424);
OFFSET_ASSERT(gfdTask_tag_48_t, calendarRec, 1428);
OFFSET_ASSERT(gfdTask_tag_48_t, blendRate, 1436);
OFFSET_ASSERT(gfdTask_tag_48_t, field_5a0, 1440);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5a2, 1442);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleIdx, 1444);
OFFSET_ASSERT(gfdTask_tag_48_t, posZ, 1448);
OFFSET_ASSERT(gfdTask_tag_48_t, waitTime, 1452);
OFFSET_ASSERT(gfdTask_tag_48_t, sceneEffect, 1456);
OFFSET_ASSERT(gfdTask_tag_48_t, startDelay, 1460);
OFFSET_ASSERT(gfdTask_tag_48_t, delaySpan, 1464);
OFFSET_ASSERT(gfdTask_tag_48_t, delay, 1468);
OFFSET_ASSERT(gfdTask_tag_48_t, field_5c0, 1472);
OFFSET_ASSERT(gfdTask_tag_48_t, camFlag, 1480);
OFFSET_ASSERT(gfdTask_tag_48_t, camBase, 1484);
OFFSET_ASSERT(gfdTask_tag_48_t, camCopy, 1488);
OFFSET_ASSERT(gfdTask_tag_48_t, startPosX, 1492);
OFFSET_ASSERT(gfdTask_tag_48_t, startTime, 1496);
OFFSET_ASSERT(gfdTask_tag_48_t, accX, 1504);
OFFSET_ASSERT(gfdTask_tag_48_t, accY, 1508);
OFFSET_ASSERT(gfdTask_tag_48_t, retryCount, 1512);
OFFSET_ASSERT(gfdTask_tag_48_t, dirX, 1516);
OFFSET_ASSERT(gfdTask_tag_48_t, endTime, 1520);
OFFSET_ASSERT(gfdTask_tag_48_t, loopCount, 1528);
OFFSET_ASSERT(gfdTask_tag_48_t, selIdx, 1532);
OFFSET_ASSERT(gfdTask_tag_48_t, subState, 1536);
OFFSET_ASSERT(gfdTask_tag_48_t, moveDist, 1540);
OFFSET_ASSERT(gfdTask_tag_48_t, moveTime, 1544);
OFFSET_ASSERT(gfdTask_tag_48_t, animNo, 1548);
OFFSET_ASSERT(gfdTask_tag_48_t, srcPosX, 1552);
OFFSET_ASSERT(gfdTask_tag_48_t, vecY, 1556);
OFFSET_ASSERT(gfdTask_tag_48_t, vecZ, 1560);
OFFSET_ASSERT(gfdTask_tag_48_t, vecX, 1564);
OFFSET_ASSERT(gfdTask_tag_48_t, dstPosX, 1568);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpY, 1572);
OFFSET_ASSERT(gfdTask_tag_48_t, dstPosZ, 1576);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpVal, 1580);
OFFSET_ASSERT(gfdTask_tag_48_t, ticket, 1584);
OFFSET_ASSERT(gfdTask_tag_48_t, cookie, 1592);
OFFSET_ASSERT(gfdTask_tag_48_t, pSet, 1600);
OFFSET_ASSERT(gfdTask_tag_48_t, delayTime, 1608);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleY, 1612);
OFFSET_ASSERT(gfdTask_tag_48_t, unk650, 1616);
OFFSET_ASSERT(gfdTask_tag_48_t, field_654, 1620);
OFFSET_ASSERT(gfdTask_tag_48_t, field_658, 1624);
OFFSET_ASSERT(gfdTask_tag_48_t, unk65c, 1628);
OFFSET_ASSERT(gfdTask_tag_48_t, field_65e, 1630);
OFFSET_ASSERT(gfdTask_tag_48_t, unk65f, 1631);
OFFSET_ASSERT(gfdTask_tag_48_t, pGroup, 1632);
OFFSET_ASSERT(gfdTask_tag_48_t, unk668, 1640);
OFFSET_ASSERT(gfdTask_tag_48_t, bitMask, 1768);
OFFSET_ASSERT(gfdTask_tag_48_t, prevBitMask, 1776);
OFFSET_ASSERT(gfdTask_tag_48_t, mouseState, 1784);
OFFSET_ASSERT(gfdTask_tag_48_t, unk700, 1792);
OFFSET_ASSERT(gfdTask_tag_48_t, stepCount, 1800);
OFFSET_ASSERT(gfdTask_tag_48_t, unk70c, 1804);
OFFSET_ASSERT(gfdTask_tag_48_t, pCmpState, 1816);
OFFSET_ASSERT(gfdTask_tag_48_t, cellX, 1820);
OFFSET_ASSERT(gfdTask_tag_48_t, cellY, 1822);
OFFSET_ASSERT(gfdTask_tag_48_t, campPanel, 1824);
OFFSET_ASSERT(gfdTask_tag_48_t, unk728, 1832);
OFFSET_ASSERT(gfdTask_tag_48_t, accePanel, 1836);
OFFSET_ASSERT(gfdTask_tag_48_t, panelAux, 1844);
OFFSET_ASSERT(gfdTask_tag_48_t, pRefs, 1848);
OFFSET_ASSERT(gfdTask_tag_48_t, refNum, 1856);
OFFSET_ASSERT(gfdTask_tag_48_t, pSelEntry, 1864);
OFFSET_ASSERT(gfdTask_tag_48_t, pGrid, 1872);
OFFSET_ASSERT(gfdTask_tag_48_t, pDest, 1880);
OFFSET_ASSERT(gfdTask_tag_48_t, waitTimer, 1888);
OFFSET_ASSERT(gfdTask_tag_48_t, unk764, 1892);
OFFSET_ASSERT(gfdTask_tag_48_t, tickCount, 1896);
OFFSET_ASSERT(gfdTask_tag_48_t, gridOffsetX, 1900);
OFFSET_ASSERT(gfdTask_tag_48_t, subSlot, 1904);
OFFSET_ASSERT(gfdTask_tag_48_t, unk774, 1908);
OFFSET_ASSERT(gfdTask_tag_48_t, pMap, 1912);
OFFSET_ASSERT(gfdTask_tag_48_t, keyFlags, 1920);
OFFSET_ASSERT(gfdTask_tag_48_t, prevKeyFlags, 1928);
OFFSET_ASSERT(gfdTask_tag_48_t, pEpl, 1936);
OFFSET_ASSERT(gfdTask_tag_48_t, inputBits, 1944);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7a0, 1952);
OFFSET_ASSERT(gfdTask_tag_48_t, seed, 2080);
OFFSET_ASSERT(gfdTask_tag_48_t, particleNum, 2088);
OFFSET_ASSERT(gfdTask_tag_48_t, cellW, 2092);
OFFSET_ASSERT(gfdTask_tag_48_t, field_830, 2096);
OFFSET_ASSERT(gfdTask_tag_48_t, iconW, 2100);
OFFSET_ASSERT(gfdTask_tag_48_t, field_838, 2104);
OFFSET_ASSERT(gfdTask_tag_48_t, buttonW, 2108);
OFFSET_ASSERT(gfdTask_tag_48_t, buttonH, 2112);
OFFSET_ASSERT(gfdTask_tag_48_t, buttonScale, 2116);
OFFSET_ASSERT(gfdTask_tag_48_t, frameCount, 2120);
OFFSET_ASSERT(gfdTask_tag_48_t, panelW, 2124);
OFFSET_ASSERT(gfdTask_tag_48_t, pArray, 2128);
OFFSET_ASSERT(gfdTask_tag_48_t, unk858, 2136);
OFFSET_ASSERT(gfdTask_tag_48_t, windowW, 2140);
OFFSET_ASSERT(gfdTask_tag_48_t, pEplCur, 2144);
OFFSET_ASSERT(gfdTask_tag_48_t, pIndex, 2152);
OFFSET_ASSERT(gfdTask_tag_48_t, pVertex, 2160);
OFFSET_ASSERT(gfdTask_tag_48_t, unk878, 2168);
OFFSET_ASSERT(gfdTask_tag_48_t, uvOrigin, 2172);
OFFSET_ASSERT(gfdTask_tag_48_t, field_880, 2176);
OFFSET_ASSERT(gfdTask_tag_48_t, unk884, 2180);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeFrames, 2184);
OFFSET_ASSERT(gfdTask_tag_48_t, uvScale, 2188);
OFFSET_ASSERT(gfdTask_tag_48_t, acceFade, 2192);
OFFSET_ASSERT(gfdTask_tag_48_t, uvSpan, 2196);
OFFSET_ASSERT(gfdTask_tag_48_t, field_898, 2200);
OFFSET_ASSERT(gfdTask_tag_48_t, uvBias, 2204);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8a0, 2208);
OFFSET_ASSERT(gfdTask_tag_48_t, callbackArg, 2216);
OFFSET_ASSERT(gfdTask_tag_48_t, field_8b0, 2224);
OFFSET_ASSERT(gfdTask_tag_48_t, field_8b8, 2232);
OFFSET_ASSERT(gfdTask_tag_48_t, uvFlip, 2236);
OFFSET_ASSERT(gfdTask_tag_48_t, field_8c0, 2240);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8c4, 2244);
OFFSET_ASSERT(gfdTask_tag_48_t, instNum, 2248);
OFFSET_ASSERT(gfdTask_tag_48_t, drawTaskId, 2252);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8ce, 2254);
OFFSET_ASSERT(gfdTask_tag_48_t, pUiAnim, 2264);
OFFSET_ASSERT(gfdTask_tag_48_t, visible, 2272);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8e1, 2273);
OFFSET_ASSERT(gfdTask_tag_48_t, pStrBuf, 2280);
OFFSET_ASSERT(gfdTask_tag_48_t, unk8f0, 2288);
OFFSET_ASSERT(gfdTask_tag_48_t, wipeState, 2304);
OFFSET_ASSERT(gfdTask_tag_48_t, pageIdx, 2306);
OFFSET_ASSERT(gfdTask_tag_48_t, trailBuf, 2308);
OFFSET_ASSERT(gfdTask_tag_48_t, wipeTimer, 2312);
OFFSET_ASSERT(gfdTask_tag_48_t, unk90c, 2316);
OFFSET_ASSERT(gfdTask_tag_48_t, effectFlags, 2320);
OFFSET_ASSERT(gfdTask_tag_48_t, prevPage, 2322);
OFFSET_ASSERT(gfdTask_tag_48_t, field_914, 2324);
OFFSET_ASSERT(gfdTask_tag_48_t, pMsFlags, 2328);
OFFSET_ASSERT(gfdTask_tag_48_t, pPanelMesh, 2336);
OFFSET_ASSERT(gfdTask_tag_48_t, meshId, 2344);
OFFSET_ASSERT(gfdTask_tag_48_t, meshFlags, 2352);
OFFSET_ASSERT(gfdTask_tag_48_t, dirty, 2354);
OFFSET_ASSERT(gfdTask_tag_48_t, unk933, 2355);
OFFSET_ASSERT(gfdTask_tag_48_t, initDone, 2356);
OFFSET_ASSERT(gfdTask_tag_48_t, unk935, 2357);
OFFSET_ASSERT(gfdTask_tag_48_t, pMsFlagRef, 2360);
OFFSET_ASSERT(gfdTask_tag_48_t, elapsedTicks, 2368);
OFFSET_ASSERT(gfdTask_tag_48_t, speedXY, 2376);
OFFSET_ASSERT(gfdTask_tag_48_t, panelFlags, 2384);
OFFSET_ASSERT(gfdTask_tag_48_t, stateId, 2386);
OFFSET_ASSERT(gfdTask_tag_48_t, unk954, 2388);
OFFSET_ASSERT(gfdTask_tag_48_t, pMsFlag, 2392);
OFFSET_ASSERT(gfdTask_tag_48_t, pHandler, 2400);
OFFSET_ASSERT(gfdTask_tag_48_t, pTask, 2408);
OFFSET_ASSERT(gfdTask_tag_48_t, pTaskData, 2416);
OFFSET_ASSERT(gfdTask_tag_48_t, taskId, 2424);
OFFSET_ASSERT(gfdTask_tag_48_t, field_97c, 2428);
OFFSET_ASSERT(gfdTask_tag_48_t, msgRec, 2432);
OFFSET_ASSERT(gfdTask_tag_48_t, unk988, 2440);
OFFSET_ASSERT(gfdTask_tag_48_t, textureRec, 2444);
OFFSET_ASSERT(gfdTask_tag_48_t, weatherId, 2452);
OFFSET_ASSERT(gfdTask_tag_48_t, taskState, 2456);
OFFSET_ASSERT(gfdTask_tag_48_t, taskSubState, 2460);
OFFSET_ASSERT(gfdTask_tag_48_t, field_9a0, 2464);
OFFSET_ASSERT(gfdTask_tag_48_t, modeId, 2466);
OFFSET_ASSERT(gfdTask_tag_48_t, subPhaseId, 2468);
OFFSET_ASSERT(gfdTask_tag_48_t, animScale, 2472);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleOfs, 2476);
OFFSET_ASSERT(gfdTask_tag_48_t, baseScale, 2480);
OFFSET_ASSERT(gfdTask_tag_48_t, field_9b4, 2484);
OFFSET_ASSERT(gfdTask_tag_48_t, isLocked, 2485);
OFFSET_ASSERT(gfdTask_tag_48_t, isHidden, 2486);
OFFSET_ASSERT(gfdTask_tag_48_t, isSet, 2487);
OFFSET_ASSERT(gfdTask_tag_48_t, pPakFile, 2488);
OFFSET_ASSERT(gfdTask_tag_48_t, isMatch, 2489);
OFFSET_ASSERT(gfdTask_tag_48_t, isDone, 2490);
OFFSET_ASSERT(gfdTask_tag_48_t, unk9bb, 2491);
OFFSET_ASSERT(gfdTask_tag_48_t, animTimer, 2492);
OFFSET_ASSERT(gfdTask_tag_48_t, baseAlpha, 2496);
OFFSET_ASSERT(gfdTask_tag_48_t, unk9c4, 2500);
OFFSET_ASSERT(gfdTask_tag_48_t, userParam, 2800);
OFFSET_ASSERT(gfdTask_tag_48_t, btlResult, 2808);
OFFSET_ASSERT(gfdTask_tag_48_t, unkb50, 2896);
OFFSET_ASSERT(gfdTask_tag_48_t, a2aMode, 2900);
OFFSET_ASSERT(gfdTask_tag_48_t, unkb58, 2904);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b68, 2920);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b6c, 2924);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b70, 2928);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b74, 2932);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b78, 2936);
OFFSET_ASSERT(gfdTask_tag_48_t, personaRecs, 2940);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b80, 2944);
OFFSET_ASSERT(gfdTask_tag_48_t, dartsTrailArr, 2948);
OFFSET_ASSERT(gfdTask_tag_48_t, audienceBuf, 2952);
OFFSET_ASSERT(gfdTask_tag_48_t, unkb89, 2953);
OFFSET_ASSERT(gfdTask_tag_48_t, acceMode, 2956);
OFFSET_ASSERT(gfdTask_tag_48_t, acceFadeDelay, 2960);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b94, 2964);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b98, 2968);
OFFSET_ASSERT(gfdTask_tag_48_t, field_b9c, 2972);
OFFSET_ASSERT(gfdTask_tag_48_t, stateFlag, 2976);
OFFSET_ASSERT(gfdTask_tag_48_t, unkba4, 2980);
OFFSET_ASSERT(gfdTask_tag_48_t, field_bb0, 2992);
OFFSET_ASSERT(gfdTask_tag_48_t, unkbb4, 2996);
OFFSET_ASSERT(gfdTask_tag_48_t, unkbb8, 3000);
OFFSET_ASSERT(gfdTask_tag_48_t, unkbc0, 3008);
OFFSET_ASSERT(gfdTask_tag_48_t, modPosX, 3012);
OFFSET_ASSERT(gfdTask_tag_48_t, field_bc8, 3016);
OFFSET_ASSERT(gfdTask_tag_48_t, modPosY, 3020);
OFFSET_ASSERT(gfdTask_tag_48_t, acceFadeOut, 3024);
OFFSET_ASSERT(gfdTask_tag_48_t, modPosZ, 3028);
OFFSET_ASSERT(gfdTask_tag_48_t, field_bd8, 3032);
OFFSET_ASSERT(gfdTask_tag_48_t, unkbdc, 3036);
OFFSET_ASSERT(gfdTask_tag_48_t, partNum, 3040);
OFFSET_ASSERT(gfdTask_tag_48_t, iconPosX, 3044);
OFFSET_ASSERT(gfdTask_tag_48_t, field_be8, 3048);
OFFSET_ASSERT(gfdTask_tag_48_t, iconPosY, 3052);
OFFSET_ASSERT(gfdTask_tag_48_t, field_bf0, 3056);
OFFSET_ASSERT(gfdTask_tag_48_t, iconPosZ, 3060);
OFFSET_ASSERT(gfdTask_tag_48_t, field_bf8, 3064);
OFFSET_ASSERT(gfdTask_tag_48_t, unkbfc, 3068);
OFFSET_ASSERT(gfdTask_tag_48_t, altNum, 3072);
OFFSET_ASSERT(gfdTask_tag_48_t, boxMinX, 3076);
OFFSET_ASSERT(gfdTask_tag_48_t, boxMaxX, 3080);
OFFSET_ASSERT(gfdTask_tag_48_t, boxMinY, 3084);
OFFSET_ASSERT(gfdTask_tag_48_t, forcePosX, 3088);
OFFSET_ASSERT(gfdTask_tag_48_t, forcePosY, 3092);
OFFSET_ASSERT(gfdTask_tag_48_t, forcePosZ, 3096);
OFFSET_ASSERT(gfdTask_tag_48_t, unkc1c, 3100);
OFFSET_ASSERT(gfdTask_tag_48_t, quatX, 3104);
OFFSET_ASSERT(gfdTask_tag_48_t, quatY, 3108);
OFFSET_ASSERT(gfdTask_tag_48_t, quatZ, 3112);
OFFSET_ASSERT(gfdTask_tag_48_t, rotW, 3116);
OFFSET_ASSERT(gfdTask_tag_48_t, dstX, 3120);
OFFSET_ASSERT(gfdTask_tag_48_t, lineNum, 3124);
OFFSET_ASSERT(gfdTask_tag_48_t, dstZ, 3128);
OFFSET_ASSERT(gfdTask_tag_48_t, unkc3a, 3130);
OFFSET_ASSERT(gfdTask_tag_48_t, rotQuat, 3136);
OFFSET_ASSERT(gfdTask_tag_48_t, resrcId, 3152);
OFFSET_ASSERT(gfdTask_tag_48_t, field_c54, 3156);
OFFSET_ASSERT(gfdTask_tag_48_t, poseState, 3158);
OFFSET_ASSERT(gfdTask_tag_48_t, field_c58, 3160);
OFFSET_ASSERT(gfdTask_tag_48_t, retryNum, 3162);
OFFSET_ASSERT(gfdTask_tag_48_t, field_c5b, 3163);
OFFSET_ASSERT(gfdTask_tag_48_t, field_c5c, 3164);
OFFSET_ASSERT(gfdTask_tag_48_t, acceFadeBg, 3168);
OFFSET_ASSERT(gfdTask_tag_48_t, threshold, 3172);
OFFSET_ASSERT(gfdTask_tag_48_t, animDuration, 3176);
OFFSET_ASSERT(gfdTask_tag_48_t, unkc6c, 3180);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetVec, 3184);
OFFSET_ASSERT(gfdTask_tag_48_t, orientation, 3200);
OFFSET_ASSERT(gfdTask_tag_48_t, field_c84, 3204);
OFFSET_ASSERT(gfdTask_tag_48_t, columnNum, 3208);
OFFSET_ASSERT(gfdTask_tag_48_t, unkc8c, 3212);
OFFSET_ASSERT(gfdTask_tag_48_t, personaStockAddArg, 3216);
OFFSET_ASSERT(gfdTask_tag_48_t, unkd1a, 3354);
OFFSET_ASSERT(gfdTask_tag_48_t, field_d20, 3360);
OFFSET_ASSERT(gfdTask_tag_48_t, acceRate, 3364);
OFFSET_ASSERT(gfdTask_tag_48_t, field_d28, 3368);
OFFSET_ASSERT(gfdTask_tag_48_t, acceState, 3372);
OFFSET_ASSERT(gfdTask_tag_48_t, iconFadeRect, 3376);
OFFSET_ASSERT(gfdTask_tag_48_t, unkd68, 3432);
OFFSET_ASSERT(gfdTask_tag_48_t, iconFadeSize, 3440);
OFFSET_ASSERT(gfdTask_tag_48_t, unkda8, 3496);
OFFSET_ASSERT(gfdTask_tag_48_t, iconFadeText, 3504);
OFFSET_ASSERT(gfdTask_tag_48_t, unkde8, 3560);
OFFSET_ASSERT(gfdTask_tag_48_t, targetId, 3568);
OFFSET_ASSERT(gfdTask_tag_48_t, unkdf2, 3570);
OFFSET_ASSERT(gfdTask_tag_48_t, field_df4, 3572);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeStep, 3576);
OFFSET_ASSERT(gfdTask_tag_48_t, field_dfc, 3580);
OFFSET_ASSERT(gfdTask_tag_48_t, isAlternate, 3581);
OFFSET_ASSERT(gfdTask_tag_48_t, unkdfe, 3582);
OFFSET_ASSERT(gfdTask_tag_48_t, iconFadeRect2, 3584);
OFFSET_ASSERT(gfdTask_tag_48_t, unke38, 3640);
OFFSET_ASSERT(gfdTask_tag_48_t, field_e3c, 3644);
OFFSET_ASSERT(gfdTask_tag_48_t, unke94, 3732);
OFFSET_ASSERT(gfdTask_tag_48_t, resultNum, 3748);
OFFSET_ASSERT(gfdTask_tag_48_t, isResultSet, 3750);
OFFSET_ASSERT(gfdTask_tag_48_t, unkea7, 3751);
OFFSET_ASSERT(gfdTask_tag_48_t, paramSlots, 3752);
OFFSET_ASSERT(gfdTask_tag_48_t, field_ef0, 3824);
OFFSET_ASSERT(gfdTask_tag_48_t, rowNum, 3828);
OFFSET_ASSERT(gfdTask_tag_48_t, pTextureAsync, 3832);
OFFSET_ASSERT(gfdTask_tag_48_t, blendOutA, 3836);
OFFSET_ASSERT(gfdTask_tag_48_t, pTextureB, 3840);
OFFSET_ASSERT(gfdTask_tag_48_t, blendFromVal, 3844);
OFFSET_ASSERT(gfdTask_tag_48_t, pTextureC, 3848);
OFFSET_ASSERT(gfdTask_tag_48_t, blendToVal, 3852);
OFFSET_ASSERT(gfdTask_tag_48_t, pTexNodes, 3856);
OFFSET_ASSERT(gfdTask_tag_48_t, texColor, 3896);
OFFSET_ASSERT(gfdTask_tag_48_t, texMask, 3904);
OFFSET_ASSERT(gfdTask_tag_48_t, texBack, 3912);
OFFSET_ASSERT(gfdTask_tag_48_t, acceTween, 3920);
OFFSET_ASSERT(gfdTask_tag_48_t, blendVal, 3928);
OFFSET_ASSERT(gfdTask_tag_48_t, rateTimer, 3936);
OFFSET_ASSERT(gfdTask_tag_48_t, rateRange, 3944);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeTween, 3952);
OFFSET_ASSERT(gfdTask_tag_48_t, valueSlots, 3960);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetPos, 4072);
OFFSET_ASSERT(gfdTask_tag_48_t, taskUid, 4080);
OFFSET_ASSERT(gfdTask_tag_48_t, pLinkedTask, 4088);
OFFSET_ASSERT(gfdTask_tag_48_t, pScript, 4096);
OFFSET_ASSERT(gfdTask_tag_48_t, scriptArg, 4104);
OFFSET_ASSERT(gfdTask_tag_48_t, pAcceTween, 4112);
OFFSET_ASSERT(gfdTask_tag_48_t, assistResult, 4120);
OFFSET_ASSERT(gfdTask_tag_48_t, pAssistHandle, 4128);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1028, 4136);
OFFSET_ASSERT(gfdTask_tag_48_t, pSearchAnimHandle, 4192);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1068, 4200);
OFFSET_ASSERT(gfdTask_tag_48_t, audienceState, 4236);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1090, 4240);
OFFSET_ASSERT(gfdTask_tag_48_t, pAnimHandle, 4256);
OFFSET_ASSERT(gfdTask_tag_48_t, unk10a8, 4264);
OFFSET_ASSERT(gfdTask_tag_48_t, scrollPos, 5136);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1418, 5144);
OFFSET_ASSERT(gfdTask_tag_48_t, unk141a, 5146);
OFFSET_ASSERT(gfdTask_tag_48_t, driftX, 5148);
OFFSET_ASSERT(gfdTask_tag_48_t, driftY, 5152);
OFFSET_ASSERT(gfdTask_tag_48_t, driftZ, 5156);
OFFSET_ASSERT(gfdTask_tag_48_t, driftFlags, 5160);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1429, 5161);
OFFSET_ASSERT(gfdTask_tag_48_t, offsetZ, 5164);
OFFSET_ASSERT(gfdTask_tag_48_t, slideFromX, 5168);
OFFSET_ASSERT(gfdTask_tag_48_t, slideFromY, 5172);
OFFSET_ASSERT(gfdTask_tag_48_t, slideX, 5176);
OFFSET_ASSERT(gfdTask_tag_48_t, slideY, 5180);
OFFSET_ASSERT(gfdTask_tag_48_t, slideTargetX, 5184);
OFFSET_ASSERT(gfdTask_tag_48_t, slideZ, 5188);
OFFSET_ASSERT(gfdTask_tag_48_t, rateStart, 5192);
OFFSET_ASSERT(gfdTask_tag_48_t, rateEnd, 5196);
OFFSET_ASSERT(gfdTask_tag_48_t, timerLimit, 5200);
OFFSET_ASSERT(gfdTask_tag_48_t, phaseLimit, 5204);
OFFSET_ASSERT(gfdTask_tag_48_t, frameTimer, 5208);
OFFSET_ASSERT(gfdTask_tag_48_t, phaseTimer, 5212);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleX, 5216);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1464, 5220);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleZ, 5224);
OFFSET_ASSERT(gfdTask_tag_48_t, unk146c, 5228);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1470, 5232);
OFFSET_ASSERT(gfdTask_tag_48_t, blendB, 5236);
OFFSET_ASSERT(gfdTask_tag_48_t, blendAxisZ, 5240);
OFFSET_ASSERT(gfdTask_tag_48_t, unk147c, 5244);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpX, 5248);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpScale, 5252);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpT, 5256);
OFFSET_ASSERT(gfdTask_tag_48_t, stateNum, 5260);
OFFSET_ASSERT(gfdTask_tag_48_t, cmdBits, 5264);
OFFSET_ASSERT(gfdTask_tag_48_t, cmdMask, 5268);
OFFSET_ASSERT(gfdTask_tag_48_t, cmdParam, 5272);
OFFSET_ASSERT(gfdTask_tag_48_t, baseFps, 5276);
OFFSET_ASSERT(gfdTask_tag_48_t, tweenTime, 5280);
OFFSET_ASSERT(gfdTask_tag_48_t, tweenLimit, 5284);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeVal, 5288);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeLimit, 5292);
OFFSET_ASSERT(gfdTask_tag_48_t, accTween, 5296);
OFFSET_ASSERT(gfdTask_tag_48_t, accSpd, 5300);
OFFSET_ASSERT(gfdTask_tag_48_t, angle, 5304);
OFFSET_ASSERT(gfdTask_tag_48_t, angleSpd, 5308);
OFFSET_ASSERT(gfdTask_tag_48_t, pSndPlayer, 5312);
OFFSET_ASSERT(gfdTask_tag_48_t, blendMix, 5316);
OFFSET_ASSERT(gfdTask_tag_48_t, blendOutB, 5320);
OFFSET_ASSERT(gfdTask_tag_48_t, blendFromA, 5324);
OFFSET_ASSERT(gfdTask_tag_48_t, blendFromB, 5328);
OFFSET_ASSERT(gfdTask_tag_48_t, blendToA, 5332);
OFFSET_ASSERT(gfdTask_tag_48_t, blendToB, 5336);
OFFSET_ASSERT(gfdTask_tag_48_t, blendC, 5340);
OFFSET_ASSERT(gfdTask_tag_48_t, blendD, 5344);
OFFSET_ASSERT(gfdTask_tag_48_t, blendFromC, 5348);
OFFSET_ASSERT(gfdTask_tag_48_t, blendFromD, 5352);
OFFSET_ASSERT(gfdTask_tag_48_t, blendToC, 5356);
OFFSET_ASSERT(gfdTask_tag_48_t, blendToD, 5360);
OFFSET_ASSERT(gfdTask_tag_48_t, anchorX, 5364);
OFFSET_ASSERT(gfdTask_tag_48_t, anchorY, 5368);
OFFSET_ASSERT(gfdTask_tag_48_t, anchorZ, 5372);
OFFSET_ASSERT(gfdTask_tag_48_t, baseX, 5376);
OFFSET_ASSERT(gfdTask_tag_48_t, ofsX, 5380);
OFFSET_ASSERT(gfdTask_tag_48_t, ofsY, 5384);
OFFSET_ASSERT(gfdTask_tag_48_t, baseZ, 5388);
OFFSET_ASSERT(gfdTask_tag_48_t, ofsZ, 5392);
OFFSET_ASSERT(gfdTask_tag_48_t, screenX, 5396);
OFFSET_ASSERT(gfdTask_tag_48_t, screenY, 5400);
OFFSET_ASSERT(gfdTask_tag_48_t, originZ, 5404);
OFFSET_ASSERT(gfdTask_tag_48_t, velX, 5408);
OFFSET_ASSERT(gfdTask_tag_48_t, velY, 5412);
OFFSET_ASSERT(gfdTask_tag_48_t, particlePos, 5416);
OFFSET_ASSERT(gfdTask_tag_48_t, dirY, 5420);
OFFSET_ASSERT(gfdTask_tag_48_t, statePos, 5424);
OFFSET_ASSERT(gfdTask_tag_48_t, tickTimer, 5428);
OFFSET_ASSERT(gfdTask_tag_48_t, blendTimer, 5432);
OFFSET_ASSERT(gfdTask_tag_48_t, timeScale, 5436);
OFFSET_ASSERT(gfdTask_tag_48_t, blendLimit, 5440);
OFFSET_ASSERT(gfdTask_tag_48_t, isEnded, 5444);
OFFSET_ASSERT(gfdTask_tag_48_t, isSkipped, 5445);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1546, 5446);
OFFSET_ASSERT(gfdTask_tag_48_t, pMessageData, 5448);
OFFSET_ASSERT(gfdTask_tag_48_t, messageArg, 5452);
OFFSET_ASSERT(gfdTask_tag_48_t, scriptId, 5456);
OFFSET_ASSERT(gfdTask_tag_48_t, seqNo, 5460);
OFFSET_ASSERT(gfdTask_tag_48_t, pScriptHandle, 5464);
OFFSET_ASSERT(gfdTask_tag_48_t, seqArg, 5468);
OFFSET_ASSERT(gfdTask_tag_48_t, colorR, 5472);
OFFSET_ASSERT(gfdTask_tag_48_t, colorG, 5476);
OFFSET_ASSERT(gfdTask_tag_48_t, colorB, 5480);
OFFSET_ASSERT(gfdTask_tag_48_t, colorA, 5484);
OFFSET_ASSERT(gfdTask_tag_48_t, pulseScale, 5488);
OFFSET_ASSERT(gfdTask_tag_48_t, pulseVal, 5492);
OFFSET_ASSERT(gfdTask_tag_48_t, gridX, 5496);
OFFSET_ASSERT(gfdTask_tag_48_t, unk157c, 5500);
OFFSET_ASSERT(gfdTask_tag_48_t, hitIconEntry, 5504);
OFFSET_ASSERT(gfdTask_tag_48_t, symbolIndex, 5512);
OFFSET_ASSERT(gfdTask_tag_48_t, unk158a, 5514);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleVec, 5520);
OFFSET_ASSERT(gfdTask_tag_48_t, gridY, 5528);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeAmt, 5532);
OFFSET_ASSERT(gfdTask_tag_48_t, unk15a0, 5536);
OFFSET_ASSERT(gfdTask_tag_48_t, lastHandle, 5560);
OFFSET_ASSERT(gfdTask_tag_48_t, limitMin, 5568);
OFFSET_ASSERT(gfdTask_tag_48_t, baseSize, 5572);
OFFSET_ASSERT(gfdTask_tag_48_t, subIdx, 5576);
OFFSET_ASSERT(gfdTask_tag_48_t, subType, 5578);
OFFSET_ASSERT(gfdTask_tag_48_t, unk15cb, 5579);
OFFSET_ASSERT(gfdTask_tag_48_t, packedLo, 5584);
OFFSET_ASSERT(gfdTask_tag_48_t, ofsYRaw, 5592);
OFFSET_ASSERT(gfdTask_tag_48_t, field_15dc, 5596);
OFFSET_ASSERT(gfdTask_tag_48_t, unk15dd, 5597);
OFFSET_ASSERT(gfdTask_tag_48_t, posXRaw, 5604);
OFFSET_ASSERT(gfdTask_tag_48_t, unk15e8, 5608);
OFFSET_ASSERT(gfdTask_tag_48_t, stateMode, 5616);
OFFSET_ASSERT(gfdTask_tag_48_t, particleParam, 5624);
OFFSET_ASSERT(gfdTask_tag_48_t, stateToggle, 5632);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1608, 5640);
OFFSET_ASSERT(gfdTask_tag_48_t, slotScale, 5648);
OFFSET_ASSERT(gfdTask_tag_48_t, slotIdx, 5652);
OFFSET_ASSERT(gfdTask_tag_48_t, payloadWord, 5656);
OFFSET_ASSERT(gfdTask_tag_48_t, unk161c, 5660);
OFFSET_ASSERT(gfdTask_tag_48_t, seqNoLast, 5668);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1628, 5672);
OFFSET_ASSERT(gfdTask_tag_48_t, rotBits, 5680);
OFFSET_ASSERT(gfdTask_tag_48_t, colorGBits, 5684);
OFFSET_ASSERT(gfdTask_tag_48_t, colorBBits, 5688);
OFFSET_ASSERT(gfdTask_tag_48_t, rotDeg, 5692);
OFFSET_ASSERT(gfdTask_tag_48_t, initData, 5696);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1648, 5704);
OFFSET_ASSERT(gfdTask_tag_48_t, statusWord, 5848);
OFFSET_ASSERT(gfdTask_tag_48_t, statusLo, 5852);
OFFSET_ASSERT(gfdTask_tag_48_t, statusHi, 5854);
OFFSET_ASSERT(gfdTask_tag_48_t, panelScale, 5856);
OFFSET_ASSERT(gfdTask_tag_48_t, bgPanel, 5860);
OFFSET_ASSERT(gfdTask_tag_48_t, unk16e5, 5861);
OFFSET_ASSERT(gfdTask_tag_48_t, entryHandle, 5868);
OFFSET_ASSERT(gfdTask_tag_48_t, unk16f0, 5872);
OFFSET_ASSERT(gfdTask_tag_48_t, slotNum, 5884);
OFFSET_ASSERT(gfdTask_tag_48_t, iconSlots, 5888);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1708, 5896);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1720, 5920);
OFFSET_ASSERT(gfdTask_tag_48_t, drawColor, 5924);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1728, 5928);
OFFSET_ASSERT(gfdTask_tag_48_t, lineIdx, 5964);
OFFSET_ASSERT(gfdTask_tag_48_t, lineFlag, 5966);
OFFSET_ASSERT(gfdTask_tag_48_t, unk174f, 5967);
OFFSET_ASSERT(gfdTask_tag_48_t, swayAmp, 5968);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1754, 5972);
OFFSET_ASSERT(gfdTask_tag_48_t, frameNum, 5976);
OFFSET_ASSERT(gfdTask_tag_48_t, unk175c, 5980);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1764, 5988);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1768, 5992);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1770, 6000);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1778, 6008);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1780, 6016);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1784, 6020);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1788, 6024);
OFFSET_ASSERT(gfdTask_tag_48_t, endY, 6028);
OFFSET_ASSERT(gfdTask_tag_48_t, curX, 6032);
OFFSET_ASSERT(gfdTask_tag_48_t, curY, 6036);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1798, 6040);
OFFSET_ASSERT(gfdTask_tag_48_t, moveDur, 6044);
OFFSET_ASSERT(gfdTask_tag_48_t, camFromX, 6048);
OFFSET_ASSERT(gfdTask_tag_48_t, camFromY, 6052);
OFFSET_ASSERT(gfdTask_tag_48_t, camBlend, 6056);
OFFSET_ASSERT(gfdTask_tag_48_t, blend, 6064);
OFFSET_ASSERT(gfdTask_tag_48_t, blendAlpha, 6068);
OFFSET_ASSERT(gfdTask_tag_48_t, limitRange, 6072);
OFFSET_ASSERT(gfdTask_tag_48_t, isMoving, 6080);
OFFSET_ASSERT(gfdTask_tag_48_t, isMovePrepared, 6081);
OFFSET_ASSERT(gfdTask_tag_48_t, isInited, 6082);
OFFSET_ASSERT(gfdTask_tag_48_t, unk17c3, 6083);
OFFSET_ASSERT(gfdTask_tag_48_t, writeIdx, 6084);
OFFSET_ASSERT(gfdTask_tag_48_t, field_17c8, 6088);
OFFSET_ASSERT(gfdTask_tag_48_t, readIdx, 6092);
OFFSET_ASSERT(gfdTask_tag_48_t, pulseTimer, 6096);
OFFSET_ASSERT(gfdTask_tag_48_t, unk17d4, 6100);
OFFSET_ASSERT(gfdTask_tag_48_t, field_17d5, 6101);
OFFSET_ASSERT(gfdTask_tag_48_t, isVariant, 6102);
OFFSET_ASSERT(gfdTask_tag_48_t, isSoundOn, 6103);
OFFSET_ASSERT(gfdTask_tag_48_t, field_17d8, 6104);
OFFSET_ASSERT(gfdTask_tag_48_t, blendTimeA, 6108);
OFFSET_ASSERT(gfdTask_tag_48_t, isBlendA, 6112);
OFFSET_ASSERT(gfdTask_tag_48_t, unk17e1, 6113);
OFFSET_ASSERT(gfdTask_tag_48_t, field_17e4, 6116);
OFFSET_ASSERT(gfdTask_tag_48_t, blendTimeB, 6120);
OFFSET_ASSERT(gfdTask_tag_48_t, isBlendB, 6124);
OFFSET_ASSERT(gfdTask_tag_48_t, isProcessed, 6125);
OFFSET_ASSERT(gfdTask_tag_48_t, unk17ee, 6126);
OFFSET_ASSERT(gfdTask_tag_48_t, slideTimer, 6140);
OFFSET_ASSERT(gfdTask_tag_48_t, slideTarget, 6144);
OFFSET_ASSERT(gfdTask_tag_48_t, categoryId, 6148);
OFFSET_ASSERT(gfdTask_tag_48_t, nameLen, 6150);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1807, 6151);
OFFSET_ASSERT(gfdTask_tag_48_t, particleParamA, 6188);
OFFSET_ASSERT(gfdTask_tag_48_t, particleParamB, 6376);
OFFSET_ASSERT(gfdTask_tag_48_t, unk19a4, 6564);
OFFSET_ASSERT(gfdTask_tag_48_t, field_19ac, 6572);
OFFSET_ASSERT(gfdTask_tag_48_t, field_19b0, 6576);
OFFSET_ASSERT(gfdTask_tag_48_t, rangeMin, 6580);
OFFSET_ASSERT(gfdTask_tag_48_t, rangeMax, 6584);
OFFSET_ASSERT(gfdTask_tag_48_t, emitKind0, 6588);
OFFSET_ASSERT(gfdTask_tag_48_t, field_19c0, 6592);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeFrame0, 6596);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMin0, 6600);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMax0, 6604);
OFFSET_ASSERT(gfdTask_tag_48_t, rate0, 6608);
OFFSET_ASSERT(gfdTask_tag_48_t, emitKind1, 6612);
OFFSET_ASSERT(gfdTask_tag_48_t, emitNum1, 6616);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeFrame1, 6620);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMin1, 6624);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMax1, 6628);
OFFSET_ASSERT(gfdTask_tag_48_t, rate1, 6632);
OFFSET_ASSERT(gfdTask_tag_48_t, emitKind2, 6636);
OFFSET_ASSERT(gfdTask_tag_48_t, emitNum2, 6640);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeFrame2, 6644);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMin2, 6648);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMax2, 6652);
OFFSET_ASSERT(gfdTask_tag_48_t, rate2, 6656);
OFFSET_ASSERT(gfdTask_tag_48_t, emitKind3, 6660);
OFFSET_ASSERT(gfdTask_tag_48_t, emitNum3, 6664);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeFrame3, 6668);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMin3, 6672);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMax3, 6676);
OFFSET_ASSERT(gfdTask_tag_48_t, rate3, 6680);
OFFSET_ASSERT(gfdTask_tag_48_t, emitKind4, 6684);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1a20, 6688);
OFFSET_ASSERT(gfdTask_tag_48_t, lifeFrame4, 6692);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMin4, 6696);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeMax4, 6700);
OFFSET_ASSERT(gfdTask_tag_48_t, pImageTable, 6704);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1a38, 6712);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1a40, 6720);
OFFSET_ASSERT(gfdTask_tag_48_t, cursorScale, 6728);
OFFSET_ASSERT(gfdTask_tag_48_t, particleFlags, 6732);
OFFSET_ASSERT(gfdTask_tag_48_t, prevCursor, 6736);
OFFSET_ASSERT(gfdTask_tag_48_t, prevCursorPos, 6744);
OFFSET_ASSERT(gfdTask_tag_48_t, emitRate6, 6752);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1a68, 6760);
OFFSET_ASSERT(gfdTask_tag_48_t, numSlots, 6764);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeVec, 6768);
OFFSET_ASSERT(gfdTask_tag_48_t, panelSubWork, 6776);
OFFSET_ASSERT(gfdTask_tag_48_t, particleParamC, 6784);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1a84, 6788);
OFFSET_ASSERT(gfdTask_tag_48_t, point0X, 6792);
OFFSET_ASSERT(gfdTask_tag_48_t, point0Y, 6796);
OFFSET_ASSERT(gfdTask_tag_48_t, point1X, 6800);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1a94, 6804);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1a98, 6808);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1a9c, 6812);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1aa0, 6816);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1aa4, 6820);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1aa8, 6824);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1aac, 6828);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1ab0, 6832);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1ac8, 6856);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1aca, 6858);
OFFSET_ASSERT(gfdTask_tag_48_t, angleX, 6860);
OFFSET_ASSERT(gfdTask_tag_48_t, angleY, 6864);
OFFSET_ASSERT(gfdTask_tag_48_t, coordX, 6868);
OFFSET_ASSERT(gfdTask_tag_48_t, coordY, 6872);
OFFSET_ASSERT(gfdTask_tag_48_t, textureId, 6876);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1ae0, 6880);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1af0, 6896);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1af4, 6900);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1af5, 6901);
OFFSET_ASSERT(gfdTask_tag_48_t, payloadVec, 6944);
OFFSET_ASSERT(gfdTask_tag_48_t, payloadArg, 6960);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1b38, 6968);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1b3a, 6970);
OFFSET_ASSERT(gfdTask_tag_48_t, isDispOn, 6972);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1b3d, 6973);
OFFSET_ASSERT(gfdTask_tag_48_t, pMesInit, 6976);
OFFSET_ASSERT(gfdTask_tag_48_t, mesId, 6984);
OFFSET_ASSERT(gfdTask_tag_48_t, skipFlag, 6988);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1b4d, 6989);
OFFSET_ASSERT(gfdTask_tag_48_t, enemySearch, 7004);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1b64, 7012);
OFFSET_ASSERT(gfdTask_tag_48_t, tweenState, 7016);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1c58, 7256);
OFFSET_ASSERT(gfdTask_tag_48_t, subValueIndex, 7268);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1c68, 7272);
OFFSET_ASSERT(gfdTask_tag_48_t, lmapStation, 7280);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1c72, 7282);
OFFSET_ASSERT(gfdTask_tag_48_t, valueCount, 7292);
OFFSET_ASSERT(gfdTask_tag_48_t, valueScale, 7296);
OFFSET_ASSERT(gfdTask_tag_48_t, randState, 7300);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1c94, 7316);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1c98, 7320);
OFFSET_ASSERT(gfdTask_tag_48_t, animMessageId, 7328);
OFFSET_ASSERT(gfdTask_tag_48_t, animId, 7332);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1ca8, 7336);
OFFSET_ASSERT(gfdTask_tag_48_t, prevValue, 7340);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1cb0, 7344);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1cb4, 7348);
OFFSET_ASSERT(gfdTask_tag_48_t, timerStep, 7352);
OFFSET_ASSERT(gfdTask_tag_48_t, timerActive, 7356);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1cbd, 7357);
OFFSET_ASSERT(gfdTask_tag_48_t, npcIndex, 7360);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1cc4, 7364);
OFFSET_ASSERT(gfdTask_tag_48_t, pWorkBlock, 7368);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1cd0, 7376);
OFFSET_ASSERT(gfdTask_tag_48_t, hasTarget, 7380);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1cd8, 7384);
OFFSET_ASSERT(gfdTask_tag_48_t, elapsed, 7388);
OFFSET_ASSERT(gfdTask_tag_48_t, blendT, 7392);
OFFSET_ASSERT(gfdTask_tag_48_t, hitTimer, 7396);
OFFSET_ASSERT(gfdTask_tag_48_t, hitFlash, 7400);
OFFSET_ASSERT(gfdTask_tag_48_t, shakeTimer, 7404);
OFFSET_ASSERT(gfdTask_tag_48_t, shakeLevel, 7408);
OFFSET_ASSERT(gfdTask_tag_48_t, comboTimer, 7412);
OFFSET_ASSERT(gfdTask_tag_48_t, comboLevel, 7416);
OFFSET_ASSERT(gfdTask_tag_48_t, stunTimer, 7420);
OFFSET_ASSERT(gfdTask_tag_48_t, stunLevel, 7424);
OFFSET_ASSERT(gfdTask_tag_48_t, bonusTimer, 7428);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1d08, 7432);
OFFSET_ASSERT(gfdTask_tag_48_t, targetX, 7456);
OFFSET_ASSERT(gfdTask_tag_48_t, targetY, 7460);
OFFSET_ASSERT(gfdTask_tag_48_t, targetZ, 7464);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1d2c, 7468);
OFFSET_ASSERT(gfdTask_tag_48_t, savedVal, 7520);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1d64, 7524);
OFFSET_ASSERT(gfdTask_tag_48_t, reqNo, 7872);
OFFSET_ASSERT(gfdTask_tag_48_t, unk1ec4, 7876);
OFFSET_ASSERT(gfdTask_tag_48_t, blendStartX, 7980);
OFFSET_ASSERT(gfdTask_tag_48_t, blendScale, 7984);
OFFSET_ASSERT(gfdTask_tag_48_t, xBase, 7988);
OFFSET_ASSERT(gfdTask_tag_48_t, xLimit, 7992);
OFFSET_ASSERT(gfdTask_tag_48_t, xState, 7996);
OFFSET_ASSERT(gfdTask_tag_48_t, xSpd, 8000);
OFFSET_ASSERT(gfdTask_tag_48_t, yBase, 8004);
OFFSET_ASSERT(gfdTask_tag_48_t, yLimit, 8008);
OFFSET_ASSERT(gfdTask_tag_48_t, blendStartY, 8012);
OFFSET_ASSERT(gfdTask_tag_48_t, ySpd, 8016);
OFFSET_ASSERT(gfdTask_tag_48_t, zBase, 8020);
OFFSET_ASSERT(gfdTask_tag_48_t, zLimit, 8024);
OFFSET_ASSERT(gfdTask_tag_48_t, zState, 8028);
OFFSET_ASSERT(gfdTask_tag_48_t, zSpd, 8032);
OFFSET_ASSERT(gfdTask_tag_48_t, zOffset, 8036);
OFFSET_ASSERT(gfdTask_tag_48_t, zMax, 8040);
OFFSET_ASSERT(gfdTask_tag_48_t, blendStartZ, 8044);
OFFSET_ASSERT(gfdTask_tag_48_t, wSpd, 8048);
OFFSET_ASSERT(gfdTask_tag_48_t, wBase, 8052);
OFFSET_ASSERT(gfdTask_tag_48_t, wLimit, 8056);
OFFSET_ASSERT(gfdTask_tag_48_t, wState, 8060);
OFFSET_ASSERT(gfdTask_tag_48_t, wLag, 8064);
OFFSET_ASSERT(gfdTask_tag_48_t, vBase, 8068);
OFFSET_ASSERT(gfdTask_tag_48_t, vLimit, 8072);
OFFSET_ASSERT(gfdTask_tag_48_t, blendStartW, 8076);
OFFSET_ASSERT(gfdTask_tag_48_t, vSpd, 8080);
OFFSET_ASSERT(gfdTask_tag_48_t, uBase, 8084);
OFFSET_ASSERT(gfdTask_tag_48_t, uLimit, 8088);
OFFSET_ASSERT(gfdTask_tag_48_t, uState, 8092);
OFFSET_ASSERT(gfdTask_tag_48_t, uOffset, 8096);
OFFSET_ASSERT(gfdTask_tag_48_t, uTarget, 8100);
OFFSET_ASSERT(gfdTask_tag_48_t, uMax, 8104);
OFFSET_ASSERT(gfdTask_tag_48_t, blendStartU, 8108);
OFFSET_ASSERT(gfdTask_tag_48_t, field_1fb0, 8112);
OFFSET_ASSERT(gfdTask_tag_48_t, loadState, 8116);
OFFSET_ASSERT(gfdTask_tag_48_t, pSoundPak, 8120);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleXY, 8128);
OFFSET_ASSERT(gfdTask_tag_48_t, rateXY, 8136);
OFFSET_ASSERT(gfdTask_tag_48_t, frameOffset, 8144);
OFFSET_ASSERT(gfdTask_tag_48_t, sizeXY, 8152);
OFFSET_ASSERT(gfdTask_tag_48_t, bounceXY, 8160);
OFFSET_ASSERT(gfdTask_tag_48_t, stepTime, 8168);
OFFSET_ASSERT(gfdTask_tag_48_t, stepIdx, 8172);
OFFSET_ASSERT(gfdTask_tag_48_t, fallXY, 8176);
OFFSET_ASSERT(gfdTask_tag_48_t, statusCode, 8184);
OFFSET_ASSERT(gfdTask_tag_48_t, resultCode, 8188);
OFFSET_ASSERT(gfdTask_tag_48_t, pReqPak, 8192);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleH, 8196);
OFFSET_ASSERT(gfdTask_tag_48_t, posVec, 8200);
OFFSET_ASSERT(gfdTask_tag_48_t, rotVec, 8208);
OFFSET_ASSERT(gfdTask_tag_48_t, offsVec, 8216);
OFFSET_ASSERT(gfdTask_tag_48_t, moveVec, 8224);
OFFSET_ASSERT(gfdTask_tag_48_t, animRate, 8232);
OFFSET_ASSERT(gfdTask_tag_48_t, animIdx, 8236);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleMax, 8240);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2038, 8248);
OFFSET_ASSERT(gfdTask_tag_48_t, stateNo, 8252);
OFFSET_ASSERT(gfdTask_tag_48_t, tweenFrom, 8256);
OFFSET_ASSERT(gfdTask_tag_48_t, tweenTo, 8260);
OFFSET_ASSERT(gfdTask_tag_48_t, refWidth, 8264);
OFFSET_ASSERT(gfdTask_tag_48_t, slotAX, 8268);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2050, 8272);
OFFSET_ASSERT(gfdTask_tag_48_t, clearFlag, 8276);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2058, 8280);
OFFSET_ASSERT(gfdTask_tag_48_t, stepNum, 8316);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleFrom, 8320);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleTo, 8324);
OFFSET_ASSERT(gfdTask_tag_48_t, refHeight, 8328);
OFFSET_ASSERT(gfdTask_tag_48_t, slotBX, 8332);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2090, 8336);
OFFSET_ASSERT(gfdTask_tag_48_t, lastStep, 8340);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2098, 8344);
OFFSET_ASSERT(gfdTask_tag_48_t, subStep, 8380);
OFFSET_ASSERT(gfdTask_tag_48_t, dirVecX, 8384);
OFFSET_ASSERT(gfdTask_tag_48_t, dirVecY, 8388);
OFFSET_ASSERT(gfdTask_tag_48_t, dropTime, 8392);
OFFSET_ASSERT(gfdTask_tag_48_t, slotCX, 8396);
OFFSET_ASSERT(gfdTask_tag_48_t, field_20d0, 8400);
OFFSET_ASSERT(gfdTask_tag_48_t, loopNum, 8404);
OFFSET_ASSERT(gfdTask_tag_48_t, unk20d8, 8408);
OFFSET_ASSERT(gfdTask_tag_48_t, pSavedCtx, 8616);
OFFSET_ASSERT(gfdTask_tag_48_t, unk21b0, 8624);
OFFSET_ASSERT(gfdTask_tag_48_t, pHideDone, 8648);
OFFSET_ASSERT(gfdTask_tag_48_t, pSlotSecond, 8656);
OFFSET_ASSERT(gfdTask_tag_48_t, pSlotThird, 8664);
OFFSET_ASSERT(gfdTask_tag_48_t, slotFlags, 8672);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2220, 8736);
OFFSET_ASSERT(gfdTask_tag_48_t, field_225c, 8796);
OFFSET_ASSERT(gfdTask_tag_48_t, field_225e, 8798);
OFFSET_ASSERT(gfdTask_tag_48_t, unk225f, 8799);
OFFSET_ASSERT(gfdTask_tag_48_t, counter, 8924);
OFFSET_ASSERT(gfdTask_tag_48_t, field_22e0, 8928);
OFFSET_ASSERT(gfdTask_tag_48_t, field_22e4, 8932);
OFFSET_ASSERT(gfdTask_tag_48_t, savedTime, 8936);
OFFSET_ASSERT(gfdTask_tag_48_t, savedDelay, 8940);
OFFSET_ASSERT(gfdTask_tag_48_t, refScale, 8944);
OFFSET_ASSERT(gfdTask_tag_48_t, field_22f4, 8948);
OFFSET_ASSERT(gfdTask_tag_48_t, unk22f8, 8952);
OFFSET_ASSERT(gfdTask_tag_48_t, slotIndex, 8988);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2320, 8992);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2324, 8996);
OFFSET_ASSERT(gfdTask_tag_48_t, savedScale, 9000);
OFFSET_ASSERT(gfdTask_tag_48_t, stepIndex, 9004);
OFFSET_ASSERT(gfdTask_tag_48_t, scrollMax, 9008);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2334, 9012);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2338, 9016);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2358, 9048);
OFFSET_ASSERT(gfdTask_tag_48_t, unk235a, 9050);
OFFSET_ASSERT(gfdTask_tag_48_t, field_235c, 9052);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot, 9056);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2600, 9728);
OFFSET_ASSERT(gfdTask_tag_48_t, initSpeed, 9732);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2608, 9736);
OFFSET_ASSERT(gfdTask_tag_48_t, fieldUnit, 9840);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2678, 9848);
OFFSET_ASSERT(gfdTask_tag_48_t, defaultVal, 9944);
OFFSET_ASSERT(gfdTask_tag_48_t, unk26e0, 9952);
OFFSET_ASSERT(gfdTask_tag_48_t, groupId, 9960);
OFFSET_ASSERT(gfdTask_tag_48_t, unk26ec, 9964);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryLoadState, 9968);
OFFSET_ASSERT(gfdTask_tag_48_t, unk27c8, 10184);
OFFSET_ASSERT(gfdTask_tag_48_t, openState, 10208);
OFFSET_ASSERT(gfdTask_tag_48_t, unk27e2, 10210);
OFFSET_ASSERT(gfdTask_tag_48_t, openTime, 10212);
OFFSET_ASSERT(gfdTask_tag_48_t, field_27e8, 10216);
OFFSET_ASSERT(gfdTask_tag_48_t, slideOffset, 10220);
OFFSET_ASSERT(gfdTask_tag_48_t, field_27f0, 10224);
OFFSET_ASSERT(gfdTask_tag_48_t, unk27f4, 10228);
OFFSET_ASSERT(gfdTask_tag_48_t, pMeshClone, 10408);
OFFSET_ASSERT(gfdTask_tag_48_t, unk28b0, 10416);
OFFSET_ASSERT(gfdTask_tag_48_t, stepProgress, 10432);
OFFSET_ASSERT(gfdTask_tag_48_t, lastProgress, 10436);
OFFSET_ASSERT(gfdTask_tag_48_t, stepAccum, 10440);
OFFSET_ASSERT(gfdTask_tag_48_t, stepBase, 10444);
OFFSET_ASSERT(gfdTask_tag_48_t, unk28d0, 10448);
OFFSET_ASSERT(gfdTask_tag_48_t, slotA, 10456);
OFFSET_ASSERT(gfdTask_tag_48_t, slotB, 10458);
OFFSET_ASSERT(gfdTask_tag_48_t, slotC, 10460);
OFFSET_ASSERT(gfdTask_tag_48_t, slotD, 10462);
OFFSET_ASSERT(gfdTask_tag_48_t, slotE, 10464);
OFFSET_ASSERT(gfdTask_tag_48_t, slotF, 10466);
OFFSET_ASSERT(gfdTask_tag_48_t, slotG, 10468);
OFFSET_ASSERT(gfdTask_tag_48_t, slotH, 10470);
OFFSET_ASSERT(gfdTask_tag_48_t, slotI, 10472);
OFFSET_ASSERT(gfdTask_tag_48_t, slotJ, 10474);
OFFSET_ASSERT(gfdTask_tag_48_t, slotK, 10476);
OFFSET_ASSERT(gfdTask_tag_48_t, slotL, 10478);
OFFSET_ASSERT(gfdTask_tag_48_t, slotM, 10480);
OFFSET_ASSERT(gfdTask_tag_48_t, unk28f2, 10482);
OFFSET_ASSERT(gfdTask_tag_48_t, flagBits, 10588);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryFlags, 10590);
OFFSET_ASSERT(gfdTask_tag_48_t, unk295f, 10591);
OFFSET_ASSERT(gfdTask_tag_48_t, smoothPosX, 10660);
OFFSET_ASSERT(gfdTask_tag_48_t, smoothScale, 10664);
OFFSET_ASSERT(gfdTask_tag_48_t, smoothPosY, 10668);
OFFSET_ASSERT(gfdTask_tag_48_t, smoothRotX, 10672);
OFFSET_ASSERT(gfdTask_tag_48_t, smoothRotY, 10676);
OFFSET_ASSERT(gfdTask_tag_48_t, smoothRotZ, 10680);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpPosX, 10684);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpPosY, 10688);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpScaleX, 10692);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpScaleY, 10696);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpAlpha, 10700);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpRot, 10704);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpWidth, 10708);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpHeight, 10712);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpOffX, 10716);
OFFSET_ASSERT(gfdTask_tag_48_t, lerpOffY, 10720);
OFFSET_ASSERT(gfdTask_tag_48_t, unk29e4, 10724);
OFFSET_ASSERT(gfdTask_tag_48_t, maskPos, 10768);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2a20, 10784);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryFade, 10792);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2a60, 10848);
OFFSET_ASSERT(gfdTask_tag_48_t, textChar, 10968);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2ada, 10970);
OFFSET_ASSERT(gfdTask_tag_48_t, frameIdx, 10996);
OFFSET_ASSERT(gfdTask_tag_48_t, frameSpeed, 11000);
OFFSET_ASSERT(gfdTask_tag_48_t, subFlags, 11004);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2b00, 11008);
OFFSET_ASSERT(gfdTask_tag_48_t, dispX, 11010);
OFFSET_ASSERT(gfdTask_tag_48_t, dispFlags, 11012);
OFFSET_ASSERT(gfdTask_tag_48_t, dispY, 11014);
OFFSET_ASSERT(gfdTask_tag_48_t, dispZ, 11016);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2b0a, 11018);
OFFSET_ASSERT(gfdTask_tag_48_t, entryKind, 11024);
OFFSET_ASSERT(gfdTask_tag_48_t, entrySub, 11025);
OFFSET_ASSERT(gfdTask_tag_48_t, entryLayer, 11026);
OFFSET_ASSERT(gfdTask_tag_48_t, entryIconId, 11027);
OFFSET_ASSERT(gfdTask_tag_48_t, isVisible, 11028);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2b15, 11029);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryIcon, 11032);
OFFSET_ASSERT(gfdTask_tag_48_t, entryParam, 11036);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2b20, 11040);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryLabel, 11068);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryIconMain, 11104);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2b78, 11128);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryIconSub, 11176);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2bc0, 11200);
OFFSET_ASSERT(gfdTask_tag_48_t, isPlaying, 11284);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c15, 11285);
OFFSET_ASSERT(gfdTask_tag_48_t, viewMode, 11288);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c1c, 11292);
OFFSET_ASSERT(gfdTask_tag_48_t, speedMul, 11296);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c24, 11300);
OFFSET_ASSERT(gfdTask_tag_48_t, cursorIdx, 11304);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c2c, 11308);
OFFSET_ASSERT(gfdTask_tag_48_t, pItemEntry, 11312);
OFFSET_ASSERT(gfdTask_tag_48_t, recordValue, 11320);
OFFSET_ASSERT(gfdTask_tag_48_t, isDirty, 11322);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c3b, 11323);
OFFSET_ASSERT(gfdTask_tag_48_t, frameMask, 11324);
OFFSET_ASSERT(gfdTask_tag_48_t, frameMaskY, 11328);
OFFSET_ASSERT(gfdTask_tag_48_t, frameMaskZ, 11332);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c48, 11336);
OFFSET_ASSERT(gfdTask_tag_48_t, unitFlags, 11348);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c58, 11352);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2c5c, 11356);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c5d, 11357);
OFFSET_ASSERT(gfdTask_tag_48_t, panValue, 11384);
OFFSET_ASSERT(gfdTask_tag_48_t, panTime, 11388);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2c80, 11392);
OFFSET_ASSERT(gfdTask_tag_48_t, entryIdx, 11488);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2ce4, 11492);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2cec, 11500);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2cf0, 11504);
OFFSET_ASSERT(gfdTask_tag_48_t, curFrame, 11520);
OFFSET_ASSERT(gfdTask_tag_48_t, curStep, 11522);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2d03, 11523);
OFFSET_ASSERT(gfdTask_tag_48_t, frameRate, 11524);
OFFSET_ASSERT(gfdTask_tag_48_t, loopFlag, 11528);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2d09, 11529);
OFFSET_ASSERT(gfdTask_tag_48_t, pAnimUnit, 11536);
OFFSET_ASSERT(gfdTask_tag_48_t, isTrackSet, 11544);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2d19, 11545);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d1c, 11548);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2d20, 11552);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d2c, 11564);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2d2d, 11565);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d60, 11616);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2d62, 11618);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d6c, 11628);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d70, 11632);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d74, 11636);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2d78, 11640);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d88, 11656);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d8c, 11660);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d90, 11664);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2d94, 11668);
OFFSET_ASSERT(gfdTask_tag_48_t, frameCounter, 11672);
OFFSET_ASSERT(gfdTask_tag_48_t, slideToX, 11680);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2da4, 11684);
OFFSET_ASSERT(gfdTask_tag_48_t, slideToY, 11688);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2dac, 11692);
OFFSET_ASSERT(gfdTask_tag_48_t, loopCounter, 11696);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2db8, 11704);
OFFSET_ASSERT(gfdTask_tag_48_t, pendingId, 11888);
OFFSET_ASSERT(gfdTask_tag_48_t, activeFlag, 11896);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2e7c, 11900);
OFFSET_ASSERT(gfdTask_tag_48_t, scratchBuf, 11944);
OFFSET_ASSERT(gfdTask_tag_48_t, slideTime, 11952);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2eb4, 11956);
OFFSET_ASSERT(gfdTask_tag_48_t, savedIndex, 11958);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2eb8, 11960);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2ebc, 11964);
OFFSET_ASSERT(gfdTask_tag_48_t, moveOffset, 11968);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryOffsetX, 11976);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryOffsetY, 11980);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2ece, 11982);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryPos, 11984);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2ed8, 11992);
OFFSET_ASSERT(gfdTask_tag_48_t, gallerySpacing, 11996);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryData, 12000);
OFFSET_ASSERT(gfdTask_tag_48_t, field_2ee4, 12004);
OFFSET_ASSERT(gfdTask_tag_48_t, unk2ee6, 12006);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryCounter, 12008);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryStep, 12016);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbScrollSync, 12020);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbFocused, 12024);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbPrev, 12048);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbNext, 12072);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbBlank, 12096);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbSlotA, 12120);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbSlotB, 12144);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbSlotC, 12168);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbSlotD, 12192);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbSlotE, 12216);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbSlotF, 12240);
OFFSET_ASSERT(gfdTask_tag_48_t, thumbSlotG, 12264);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3000, 12288);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3003, 12291);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3004, 12292);
OFFSET_ASSERT(gfdTask_tag_48_t, pStaffRoll, 12296);
OFFSET_ASSERT(gfdTask_tag_48_t, pImageEntries, 12304);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryCursorState, 12312);
OFFSET_ASSERT(gfdTask_tag_48_t, envTween, 12384);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3068, 12392);
OFFSET_ASSERT(gfdTask_tag_48_t, envScene, 12400);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3074, 12404);
OFFSET_ASSERT(gfdTask_tag_48_t, envTimer, 12656);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3172, 12658);
OFFSET_ASSERT(gfdTask_tag_48_t, envPos, 12664);
OFFSET_ASSERT(gfdTask_tag_48_t, field_317c, 12668);
OFFSET_ASSERT(gfdTask_tag_48_t, envMode, 12672);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3182, 12674);
OFFSET_ASSERT(gfdTask_tag_48_t, pRingBuf, 12832);
OFFSET_ASSERT(gfdTask_tag_48_t, pcFlags, 12840);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3229, 12841);
OFFSET_ASSERT(gfdTask_tag_48_t, pcState, 12872);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3250, 12880);
OFFSET_ASSERT(gfdTask_tag_48_t, isShown, 12912);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3272, 12914);
OFFSET_ASSERT(gfdTask_tag_48_t, animFlags, 12956);
OFFSET_ASSERT(gfdTask_tag_48_t, animFrame, 12960);
OFFSET_ASSERT(gfdTask_tag_48_t, unk32a4, 12964);
OFFSET_ASSERT(gfdTask_tag_48_t, animStep, 12968);
OFFSET_ASSERT(gfdTask_tag_48_t, unk32ac, 12972);
OFFSET_ASSERT(gfdTask_tag_48_t, idleFrames, 12984);
OFFSET_ASSERT(gfdTask_tag_48_t, unk32bc, 12988);
OFFSET_ASSERT(gfdTask_tag_48_t, holdTimer, 12996);
OFFSET_ASSERT(gfdTask_tag_48_t, posPivot, 13000);
OFFSET_ASSERT(gfdTask_tag_48_t, dirtyFlag, 13008);
OFFSET_ASSERT(gfdTask_tag_48_t, unk32d4, 13012);
OFFSET_ASSERT(gfdTask_tag_48_t, pStatusSubState, 13016);
OFFSET_ASSERT(gfdTask_tag_48_t, frameDims, 13024);
OFFSET_ASSERT(gfdTask_tag_48_t, pSprWork, 13032);
OFFSET_ASSERT(gfdTask_tag_48_t, listCount, 13040);
OFFSET_ASSERT(gfdTask_tag_48_t, unk32f4, 13044);
OFFSET_ASSERT(gfdTask_tag_48_t, listIdx, 13048);
OFFSET_ASSERT(gfdTask_tag_48_t, unk32fc, 13052);
OFFSET_ASSERT(gfdTask_tag_48_t, rateFrom, 13056);
OFFSET_ASSERT(gfdTask_tag_48_t, rateTo, 13060);
OFFSET_ASSERT(gfdTask_tag_48_t, sizePivot, 13064);
OFFSET_ASSERT(gfdTask_tag_48_t, unk330c, 13068);
OFFSET_ASSERT(gfdTask_tag_48_t, uiFlags, 13072);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3311, 13073);
OFFSET_ASSERT(gfdTask_tag_48_t, selectIdx, 13080);
OFFSET_ASSERT(gfdTask_tag_48_t, unk331c, 13084);
OFFSET_ASSERT(gfdTask_tag_48_t, screenWidth, 13092);
OFFSET_ASSERT(gfdTask_tag_48_t, screenSize, 13096);
OFFSET_ASSERT(gfdTask_tag_48_t, scrollIdx, 13104);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3334, 13108);
OFFSET_ASSERT(gfdTask_tag_48_t, scrollNum, 13112);
OFFSET_ASSERT(gfdTask_tag_48_t, unk333c, 13116);
OFFSET_ASSERT(gfdTask_tag_48_t, selectFlag, 13124);
OFFSET_ASSERT(gfdTask_tag_48_t, posRange, 13128);
OFFSET_ASSERT(gfdTask_tag_48_t, subPhase, 13136);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3354, 13140);
OFFSET_ASSERT(gfdTask_tag_48_t, subCount, 13144);
OFFSET_ASSERT(gfdTask_tag_48_t, unk335c, 13148);
OFFSET_ASSERT(gfdTask_tag_48_t, baseW, 13156);
OFFSET_ASSERT(gfdTask_tag_48_t, baseSizeXY, 13160);
OFFSET_ASSERT(gfdTask_tag_48_t, baseMode, 13168);
OFFSET_ASSERT(gfdTask_tag_48_t, stateBits, 13172);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryState, 13176);
OFFSET_ASSERT(gfdTask_tag_48_t, unk337c, 13180);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryCursor, 13188);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryRef, 13192);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryCount, 13200);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3394, 13204);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryHold, 13208);
OFFSET_ASSERT(gfdTask_tag_48_t, unk339c, 13212);
OFFSET_ASSERT(gfdTask_tag_48_t, zoomW, 13220);
OFFSET_ASSERT(gfdTask_tag_48_t, zoomX, 13224);
OFFSET_ASSERT(gfdTask_tag_48_t, zoomY, 13228);
OFFSET_ASSERT(gfdTask_tag_48_t, zoomFlag, 13232);
OFFSET_ASSERT(gfdTask_tag_48_t, unk33b4, 13236);
OFFSET_ASSERT(gfdTask_tag_48_t, zoomStep, 13240);
OFFSET_ASSERT(gfdTask_tag_48_t, unk33bc, 13244);
OFFSET_ASSERT(gfdTask_tag_48_t, panMode, 13252);
OFFSET_ASSERT(gfdTask_tag_48_t, galleryCtx, 13256);
OFFSET_ASSERT(gfdTask_tag_48_t, colorRes, 13264);
OFFSET_ASSERT(gfdTask_tag_48_t, unk33d4, 13268);
OFFSET_ASSERT(gfdTask_tag_48_t, colorIdx, 13272);
OFFSET_ASSERT(gfdTask_tag_48_t, unk33dc, 13276);
OFFSET_ASSERT(gfdTask_tag_48_t, viewW, 13284);
OFFSET_ASSERT(gfdTask_tag_48_t, viewH, 13288);
OFFSET_ASSERT(gfdTask_tag_48_t, ctrlMode, 13296);
OFFSET_ASSERT(gfdTask_tag_48_t, unk33f4, 13300);
OFFSET_ASSERT(gfdTask_tag_48_t, activeBits, 13336);
OFFSET_ASSERT(gfdTask_tag_48_t, unk341a, 13338);
OFFSET_ASSERT(gfdTask_tag_48_t, pNameStr, 13440);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdA, 13448);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdB, 13456);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdC, 13464);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdD, 13472);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdE, 13480);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdF, 13488);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdG, 13496);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdH, 13504);
OFFSET_ASSERT(gfdTask_tag_48_t, bustupIdI, 13512);
OFFSET_ASSERT(gfdTask_tag_48_t, unk34d0, 13520);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3500, 13568);
OFFSET_ASSERT(gfdTask_tag_48_t, pData, 13648);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3558, 13656);
OFFSET_ASSERT(gfdTask_tag_48_t, party, 13728);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3840, 14400);
OFFSET_ASSERT(gfdTask_tag_48_t, personaEffect, 14424);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3914, 14612);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3928, 14632);
OFFSET_ASSERT(gfdTask_tag_48_t, field_392c, 14636);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3930, 14640);
OFFSET_ASSERT(gfdTask_tag_48_t, pPersonaTask, 14664);
OFFSET_ASSERT(gfdTask_tag_48_t, workType, 14672);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3952, 14674);
OFFSET_ASSERT(gfdTask_tag_48_t, savedParam, 14692);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3980, 14720);
OFFSET_ASSERT(gfdTask_tag_48_t, pExtra, 14864);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3a18, 14872);
OFFSET_ASSERT(gfdTask_tag_48_t, bgValue, 14880);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3a28, 14888);
OFFSET_ASSERT(gfdTask_tag_48_t, subFlag, 14912);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3a44, 14916);
OFFSET_ASSERT(gfdTask_tag_48_t, pTailPayload, 14920);
OFFSET_ASSERT(gfdTask_tag_48_t, cmpBgEffect, 14928);
OFFSET_ASSERT(gfdTask_tag_48_t, blendResult, 15008);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3aa4, 15012);
OFFSET_ASSERT(gfdTask_tag_48_t, pParamTable, 15040);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3ac8, 15048);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3b68, 15208);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3b6c, 15212);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3b70, 15216);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3b74, 15220);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3b78, 15224);
OFFSET_ASSERT(gfdTask_tag_48_t, mainFsm, 15328);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3c10, 15376);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot0, 15392);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3ec0, 16064);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3ee4, 16100);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3ee8, 16104);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3eec, 16108);
OFFSET_ASSERT(gfdTask_tag_48_t, field_3ef0, 16112);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleX2, 16116);
OFFSET_ASSERT(gfdTask_tag_48_t, scale2, 16120);
OFFSET_ASSERT(gfdTask_tag_48_t, posX2, 16124);
OFFSET_ASSERT(gfdTask_tag_48_t, posY2, 16128);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleX3, 16132);
OFFSET_ASSERT(gfdTask_tag_48_t, scale3, 16136);
OFFSET_ASSERT(gfdTask_tag_48_t, posX3, 16140);
OFFSET_ASSERT(gfdTask_tag_48_t, posY3, 16144);
OFFSET_ASSERT(gfdTask_tag_48_t, scaleX4, 16148);
OFFSET_ASSERT(gfdTask_tag_48_t, scale4, 16152);
OFFSET_ASSERT(gfdTask_tag_48_t, posX4, 16156);
OFFSET_ASSERT(gfdTask_tag_48_t, posY4, 16160);
OFFSET_ASSERT(gfdTask_tag_48_t, unk3f24, 16164);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot1, 16224);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4200, 16896);
OFFSET_ASSERT(gfdTask_tag_48_t, subFsm, 16992);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4290, 17040);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot2, 17056);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4540, 17728);
OFFSET_ASSERT(gfdTask_tag_48_t, enemySearch1, 17756);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4564, 17764);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot3, 18016);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4900, 18688);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot4, 18720);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4bc0, 19392);
OFFSET_ASSERT(gfdTask_tag_48_t, busyFlag, 19548);
OFFSET_ASSERT(gfdTask_tag_48_t, field_4c5e, 19550);
OFFSET_ASSERT(gfdTask_tag_48_t, unk4c5f, 19551);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot5, 19808);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5000, 20480);
OFFSET_ASSERT(gfdTask_tag_48_t, materialIndex, 20492);
OFFSET_ASSERT(gfdTask_tag_48_t, areaId, 20496);
OFFSET_ASSERT(gfdTask_tag_48_t, colorBuf, 20500);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5024, 20516);
OFFSET_ASSERT(gfdTask_tag_48_t, pMaterialTable, 20528);
OFFSET_ASSERT(gfdTask_tag_48_t, pNodeSlots, 20536);
OFFSET_ASSERT(gfdTask_tag_48_t, pLmapTail, 20544);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5048, 20552);
OFFSET_ASSERT(gfdTask_tag_48_t, pScriptData, 20560);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5058, 20568);
OFFSET_ASSERT(gfdTask_tag_48_t, field_5068, 20584);
OFFSET_ASSERT(gfdTask_tag_48_t, unk506c, 20588);
OFFSET_ASSERT(gfdTask_tag_48_t, enabled, 20648);
OFFSET_ASSERT(gfdTask_tag_48_t, unk50a9, 20649);
OFFSET_ASSERT(gfdTask_tag_48_t, field_5150, 20816);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5151, 20817);
OFFSET_ASSERT(gfdTask_tag_48_t, busyFlag2, 21340);
OFFSET_ASSERT(gfdTask_tag_48_t, stateFlags2, 21342);
OFFSET_ASSERT(gfdTask_tag_48_t, unk535f, 21343);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot6, 21600);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5700, 22272);
OFFSET_ASSERT(gfdTask_tag_48_t, enemySearch2, 23132);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5a64, 23140);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot7, 23392);
OFFSET_ASSERT(gfdTask_tag_48_t, unk5e00, 24064);
OFFSET_ASSERT(gfdTask_tag_48_t, lmapAreaState, 24704);
OFFSET_ASSERT(gfdTask_tag_48_t, unk61b0, 25008);
OFFSET_ASSERT(gfdTask_tag_48_t, partySlot8, 25184);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6500, 25856);
OFFSET_ASSERT(gfdTask_tag_48_t, field_65b8, 26040);
OFFSET_ASSERT(gfdTask_tag_48_t, cursorPos, 26044);
OFFSET_ASSERT(gfdTask_tag_48_t, field_65be, 26046);
OFFSET_ASSERT(gfdTask_tag_48_t, subCursorPos, 26048);
OFFSET_ASSERT(gfdTask_tag_48_t, isBlinkOn, 26050);
OFFSET_ASSERT(gfdTask_tag_48_t, prevBlinkOn, 26052);
OFFSET_ASSERT(gfdTask_tag_48_t, field_65c6, 26054);
OFFSET_ASSERT(gfdTask_tag_48_t, prevAnimState, 26056);
OFFSET_ASSERT(gfdTask_tag_48_t, field_65ca, 26058);
OFFSET_ASSERT(gfdTask_tag_48_t, unk65cb, 26059);
OFFSET_ASSERT(gfdTask_tag_48_t, changeFlags, 26060);
OFFSET_ASSERT(gfdTask_tag_48_t, unk65ce, 26062);
OFFSET_ASSERT(gfdTask_tag_48_t, pMiscSortEntries, 26128);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList0, 26136);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList1, 26144);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList2, 26152);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList3, 26160);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList4, 26168);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList5, 26176);
OFFSET_ASSERT(gfdTask_tag_48_t, pFadeWork0, 26184);
OFFSET_ASSERT(gfdTask_tag_48_t, pFadeWork1, 26192);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList6, 26200);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList7, 26208);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList8, 26216);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList9, 26224);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList10, 26232);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList11, 26240);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList12, 26248);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList13, 26256);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6698, 26264);
OFFSET_ASSERT(gfdTask_tag_48_t, pPersonaWork, 26368);
OFFSET_ASSERT(gfdTask_tag_48_t, entryNum, 26376);
OFFSET_ASSERT(gfdTask_tag_48_t, entryFlags, 26380);
OFFSET_ASSERT(gfdTask_tag_48_t, field_6710, 26384);
OFFSET_ASSERT(gfdTask_tag_48_t, scrollIndex, 26386);
OFFSET_ASSERT(gfdTask_tag_48_t, field_6714, 26388);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6715, 26389);
OFFSET_ASSERT(gfdTask_tag_48_t, field_6718, 26392);
OFFSET_ASSERT(gfdTask_tag_48_t, unk671a, 26394);
OFFSET_ASSERT(gfdTask_tag_48_t, pMiscSortEntriesSub, 26400);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList14, 26408);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList15, 26416);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList16, 26424);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList17, 26432);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList18, 26440);
OFFSET_ASSERT(gfdTask_tag_48_t, pWipeList19, 26448);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6758, 26456);
OFFSET_ASSERT(gfdTask_tag_48_t, prevActiveValue, 26458);
OFFSET_ASSERT(gfdTask_tag_48_t, field_675c, 26460);
OFFSET_ASSERT(gfdTask_tag_48_t, resrcTranslate, 26464);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6770, 26480);
OFFSET_ASSERT(gfdTask_tag_48_t, field_6840, 26688);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6844, 26692);
OFFSET_ASSERT(gfdTask_tag_48_t, pUiList, 26696);
OFFSET_ASSERT(gfdTask_tag_48_t, pPageCounter, 26704);
OFFSET_ASSERT(gfdTask_tag_48_t, pRootLine, 26712);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6860, 26720);
OFFSET_ASSERT(gfdTask_tag_48_t, field_6960, 26976);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6c00, 27648);
OFFSET_ASSERT(gfdTask_tag_48_t, enemySearchEntry, 28508);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6f64, 28516);
OFFSET_ASSERT(gfdTask_tag_48_t, field_6fbc, 28604);
OFFSET_ASSERT(gfdTask_tag_48_t, unk6fc4, 28612);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7058, 28760);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7060, 28768);
OFFSET_ASSERT(gfdTask_tag_48_t, statusBits, 29136);
OFFSET_ASSERT(gfdTask_tag_48_t, unk71d2, 29138);
OFFSET_ASSERT(gfdTask_tag_48_t, statusFlags, 29140);
OFFSET_ASSERT(gfdTask_tag_48_t, unk71d6, 29142);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeSpd, 29184);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7204, 29188);
OFFSET_ASSERT(gfdTask_tag_48_t, taskArg, 29336);
OFFSET_ASSERT(gfdTask_tag_48_t, pRunTask, 29344);
OFFSET_ASSERT(gfdTask_tag_48_t, unk72a8, 29352);
OFFSET_ASSERT(gfdTask_tag_48_t, pLinkTask, 29520);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7358, 29528);
OFFSET_ASSERT(gfdTask_tag_48_t, initTimer, 29720);
OFFSET_ASSERT(gfdTask_tag_48_t, isInit, 29724);
OFFSET_ASSERT(gfdTask_tag_48_t, isStarted, 29725);
OFFSET_ASSERT(gfdTask_tag_48_t, unk741e, 29726);
OFFSET_ASSERT(gfdTask_tag_48_t, initFlags, 29732);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7428, 29736);
OFFSET_ASSERT(gfdTask_tag_48_t, pParentTask, 29744);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7438, 29752);
OFFSET_ASSERT(gfdTask_tag_48_t, cameraMode, 29760);
OFFSET_ASSERT(gfdTask_tag_48_t, cameraKind, 29764);
OFFSET_ASSERT(gfdTask_tag_48_t, frameTime, 29768);
OFFSET_ASSERT(gfdTask_tag_48_t, unk744c, 29772);
OFFSET_ASSERT(gfdTask_tag_48_t, eplSet, 29936);
OFFSET_ASSERT(gfdTask_tag_48_t, pEplMain, 29944);
OFFSET_ASSERT(gfdTask_tag_48_t, pEplSide, 29952);
OFFSET_ASSERT(gfdTask_tag_48_t, pEplExtra, 29960);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7510, 29968);
OFFSET_ASSERT(gfdTask_tag_48_t, npcCountRef, 29992);
OFFSET_ASSERT(gfdTask_tag_48_t, frameAcc, 29996);
OFFSET_ASSERT(gfdTask_tag_48_t, jitterX, 30000);
OFFSET_ASSERT(gfdTask_tag_48_t, jitterY, 30004);
OFFSET_ASSERT(gfdTask_tag_48_t, moveTimer, 30008);
OFFSET_ASSERT(gfdTask_tag_48_t, moveState, 30016);
OFFSET_ASSERT(gfdTask_tag_48_t, moveCount, 30020);
OFFSET_ASSERT(gfdTask_tag_48_t, moveIdx, 30024);
OFFSET_ASSERT(gfdTask_tag_48_t, unk754c, 30028);
OFFSET_ASSERT(gfdTask_tag_48_t, ctrlFlags, 30300);
OFFSET_ASSERT(gfdTask_tag_48_t, ctrlState, 30302);
OFFSET_ASSERT(gfdTask_tag_48_t, unk765f, 30303);
OFFSET_ASSERT(gfdTask_tag_48_t, drawFlags, 30396);
OFFSET_ASSERT(gfdTask_tag_48_t, drawState, 30398);
OFFSET_ASSERT(gfdTask_tag_48_t, unk76bf, 30399);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7758, 30552);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7760, 30560);
OFFSET_ASSERT(gfdTask_tag_48_t, unitWork, 30584);
OFFSET_ASSERT(gfdTask_tag_48_t, unk777c, 30588);
OFFSET_ASSERT(gfdTask_tag_48_t, flashIdx, 30632);
OFFSET_ASSERT(gfdTask_tag_48_t, unk77aa, 30634);
OFFSET_ASSERT(gfdTask_tag_48_t, field_77ac, 30636);
OFFSET_ASSERT(gfdTask_tag_48_t, field_77b0, 30640);
OFFSET_ASSERT(gfdTask_tag_48_t, subTimer, 30644);
OFFSET_ASSERT(gfdTask_tag_48_t, unk77b8, 30648);
OFFSET_ASSERT(gfdTask_tag_48_t, unit, 30656);
OFFSET_ASSERT(gfdTask_tag_48_t, unitScale, 30664);
OFFSET_ASSERT(gfdTask_tag_48_t, unitHeight, 30672);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeAlpha, 30676);
OFFSET_ASSERT(gfdTask_tag_48_t, field_77d8, 30680);
OFFSET_ASSERT(gfdTask_tag_48_t, fadeAlphaEnd, 30684);
OFFSET_ASSERT(gfdTask_tag_48_t, field_77e0, 30688);
OFFSET_ASSERT(gfdTask_tag_48_t, unk77e4, 30692);
OFFSET_ASSERT(gfdTask_tag_48_t, pGameData, 30696);
OFFSET_ASSERT(gfdTask_tag_48_t, unk77f0, 30704);
OFFSET_ASSERT(gfdTask_tag_48_t, workBuf, 30960);
OFFSET_ASSERT(gfdTask_tag_48_t, field_7cc0, 31936);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7cc2, 31938);
OFFSET_ASSERT(gfdTask_tag_48_t, waitLeft, 31944);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7ccc, 31948);
OFFSET_ASSERT(gfdTask_tag_48_t, isEnabled, 32188);
OFFSET_ASSERT(gfdTask_tag_48_t, enableState, 32190);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7dbf, 32191);
OFFSET_ASSERT(gfdTask_tag_48_t, unk7e58, 32344);

/// Size 0x160.
struct gfdTask_tag_50_t
{
    gfdTask_tag_50_t_0_t *pVtbl; ///< 0x0
    gfdTask_tag_50_t_8_t *pUpdate; ///< 0x8
    gfdTask_tag_50_t_10_t *pDraw; ///< 0x10
    fldPersonaStatusDrawState *pIcon; ///< 0x18
    fldPersonaStatusDrawState *pCursor; ///< 0x20
    gfdTask_tag_50_t_28_t *pParent; ///< 0x28
    fldInputHandle *active; ///< 0x30
    gfdTask_tag_50_t_38_t *pOwner; ///< 0x38
    s32 pRequest; ///< 0x40
    u8 unk44; ///< 0x44
    u8 unk45[3]; ///< 0x45
    s64 pTimer; ///< 0x48
    void *pContext; ///< 0x50
    u8 curState; ///< 0x58
    u8 unk59[7]; ///< 0x59
    gfdTask_tag_50_t_60_t *pInputHandle; ///< 0x60
    s64 pQuestState; ///< 0x68
    s64 pTaskContext; ///< 0x70
    s64 pRefs[2]; ///< 0x78
    s64 isReady; ///< 0x88
    s32 pSelectSprite; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s64 isOpen; ///< 0x98
    s8 isRunning; ///< 0xA0
    u8 unka1[7]; ///< 0xA1
    s64 pSelectRect; ///< 0xA8
    s8 isCancel; ///< 0xB0
    u8 unkb1[7]; ///< 0xB1
    s64 stateValue; ///< 0xB8
    void *pState; ///< 0xC0
    void *pWorkState; ///< 0xC8
    void *pListQuery; ///< 0xD0
    s8 isDone; ///< 0xD8
    u8 unkd9[3]; ///< 0xD9
    s32 stepCount; ///< 0xDC
    s32 lastState; ///< 0xE0
    u8 unke4[28]; ///< 0xE4
    s32 curIdx; ///< 0x100
    u8 unk104[12]; ///< 0x104
    s64 pSavedContext; ///< 0x110
    u8 unk118[56]; ///< 0x118
    fldPanelStampCursor *pStampCursor; ///< 0x150
    s64 pValue; ///< 0x158
};
SIZE_ASSERT(gfdTask_tag_50_t, 352);
OFFSET_ASSERT(gfdTask_tag_50_t, pVtbl, 0);
OFFSET_ASSERT(gfdTask_tag_50_t, pUpdate, 8);
OFFSET_ASSERT(gfdTask_tag_50_t, pDraw, 16);
OFFSET_ASSERT(gfdTask_tag_50_t, pIcon, 24);
OFFSET_ASSERT(gfdTask_tag_50_t, pCursor, 32);
OFFSET_ASSERT(gfdTask_tag_50_t, pParent, 40);
OFFSET_ASSERT(gfdTask_tag_50_t, active, 48);
OFFSET_ASSERT(gfdTask_tag_50_t, pOwner, 56);
OFFSET_ASSERT(gfdTask_tag_50_t, pRequest, 64);
OFFSET_ASSERT(gfdTask_tag_50_t, unk44, 68);
OFFSET_ASSERT(gfdTask_tag_50_t, unk45, 69);
OFFSET_ASSERT(gfdTask_tag_50_t, pTimer, 72);
OFFSET_ASSERT(gfdTask_tag_50_t, pContext, 80);
OFFSET_ASSERT(gfdTask_tag_50_t, curState, 88);
OFFSET_ASSERT(gfdTask_tag_50_t, unk59, 89);
OFFSET_ASSERT(gfdTask_tag_50_t, pInputHandle, 96);
OFFSET_ASSERT(gfdTask_tag_50_t, pQuestState, 104);
OFFSET_ASSERT(gfdTask_tag_50_t, pTaskContext, 112);
OFFSET_ASSERT(gfdTask_tag_50_t, pRefs, 120);
OFFSET_ASSERT(gfdTask_tag_50_t, isReady, 136);
OFFSET_ASSERT(gfdTask_tag_50_t, pSelectSprite, 144);
OFFSET_ASSERT(gfdTask_tag_50_t, unk94, 148);
OFFSET_ASSERT(gfdTask_tag_50_t, isOpen, 152);
OFFSET_ASSERT(gfdTask_tag_50_t, isRunning, 160);
OFFSET_ASSERT(gfdTask_tag_50_t, unka1, 161);
OFFSET_ASSERT(gfdTask_tag_50_t, pSelectRect, 168);
OFFSET_ASSERT(gfdTask_tag_50_t, isCancel, 176);
OFFSET_ASSERT(gfdTask_tag_50_t, unkb1, 177);
OFFSET_ASSERT(gfdTask_tag_50_t, stateValue, 184);
OFFSET_ASSERT(gfdTask_tag_50_t, pState, 192);
OFFSET_ASSERT(gfdTask_tag_50_t, pWorkState, 200);
OFFSET_ASSERT(gfdTask_tag_50_t, pListQuery, 208);
OFFSET_ASSERT(gfdTask_tag_50_t, isDone, 216);
OFFSET_ASSERT(gfdTask_tag_50_t, unkd9, 217);
OFFSET_ASSERT(gfdTask_tag_50_t, stepCount, 220);
OFFSET_ASSERT(gfdTask_tag_50_t, lastState, 224);
OFFSET_ASSERT(gfdTask_tag_50_t, unke4, 228);
OFFSET_ASSERT(gfdTask_tag_50_t, curIdx, 256);
OFFSET_ASSERT(gfdTask_tag_50_t, unk104, 260);
OFFSET_ASSERT(gfdTask_tag_50_t, pSavedContext, 272);
OFFSET_ASSERT(gfdTask_tag_50_t, unk118, 280);
OFFSET_ASSERT(gfdTask_tag_50_t, pStampCursor, 336);
OFFSET_ASSERT(gfdTask_tag_50_t, pValue, 344);

/// Size 0x18.
struct gfdTask_tag_50_t_0_t
{
    u8 unk0[8]; ///< 0x0
    void(*pRun)(gfdTask_tag_50_t *); ///< 0x8
    void **(*pGet)(gfdTask_tag_50_t *); ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_50_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_50_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_0_t, pRun, 8);
OFFSET_ASSERT(gfdTask_tag_50_t_0_t, pGet, 16);

/// Size 0xC4.
struct gfdTask_tag_50_t_10_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[15]; ///< 0x11
    s8 isBlocked; ///< 0x20
    u8 unk21[159]; ///< 0x21
    s32 mode; ///< 0xC0
};
SIZE_ASSERT(gfdTask_tag_50_t_10_t, 196);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, isBlocked, 32);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, unk21, 33);
OFFSET_ASSERT(gfdTask_tag_50_t_10_t, mode, 192);

/// Size 0x11.
struct gfdTask_tag_50_t_28_t
{
    u8 unk0[16]; ///< 0x0
    u8 isOpen; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_50_t_28_t, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_28_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_28_t, isOpen, 16);

/// Size 0xD0.
struct gfdTask_tag_50_t_38_t
{
    u8 unk0[16]; ///< 0x0
    s8 isActive; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 ownerWorkRef; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s64 pSub; ///< 0x20
    u8 unk28[152]; ///< 0x28
    u32 state; ///< 0xC0
    u8 unkc4[4]; ///< 0xC4
    gfdTask_tag_50_t_38_t_C8_t *pButtonQuery; ///< 0xC8
};
SIZE_ASSERT(gfdTask_tag_50_t_38_t, 208);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, isActive, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, ownerWorkRef, 20);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, unk18, 24);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, pSub, 32);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, unk28, 40);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, state, 192);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, unkc4, 196);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t, pButtonQuery, 200);

/// Size 0x40.
struct gfdTask_tag_50_t_38_t_C8_t
{
    u8 unk0[60]; ///< 0x0
    s32 mask; ///< 0x3C
};
SIZE_ASSERT(gfdTask_tag_50_t_38_t_C8_t, 64);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t_C8_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_38_t_C8_t, mask, 60);

/// Size 0x10.
struct gfdTask_tag_50_t_60_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
SIZE_ASSERT(gfdTask_tag_50_t_60_t, 16);
OFFSET_ASSERT(gfdTask_tag_50_t_60_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_60_t, unk8, 8);

/// Size 0x8.
struct gfdTask_tag_50_t_8_t
{
    gfdTask_tag_50_t_8_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(gfdTask_tag_50_t_8_t, 8);
OFFSET_ASSERT(gfdTask_tag_50_t_8_t, unk0, 0);

/// Size 0x18.
struct gfdTask_tag_50_t_8_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
};
SIZE_ASSERT(gfdTask_tag_50_t_8_t_0_t, 24);
OFFSET_ASSERT(gfdTask_tag_50_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_50_t_8_t_0_t, unk10, 16);

/// Size 0xC.
typedef struct shdEquipIconDrawParam1_tag
{
    s32 flags; ///< 0x0
    s16 kind; ///< 0x4
    u8 unk6[2]; ///< 0x6
    s16 index; ///< 0x8
    u8 pad_a[2]; ///< 0xA
} shdEquipIconDrawParam1;
SIZE_ASSERT(shdEquipIconDrawParam1, 12);
OFFSET_ASSERT(shdEquipIconDrawParam1, flags, 0);
OFFSET_ASSERT(shdEquipIconDrawParam1, kind, 4);
OFFSET_ASSERT(shdEquipIconDrawParam1, unk6, 6);
OFFSET_ASSERT(shdEquipIconDrawParam1, index, 8);

/// Size 0x160.
typedef struct shdEquipIconDrawParam5_tag
{
    s16 flags; ///< 0x0
    s16 skillId; ///< 0x2
    s16 iconId; ///< 0x4
    u8 unk6[322]; ///< 0x6
    f32 alpha; ///< 0x148
    f32 scale; ///< 0x14C
    f32 posX; ///< 0x150
    f32 posY; ///< 0x154
    f32 width; ///< 0x158
    f32 height; ///< 0x15C
} shdEquipIconDrawParam5;
SIZE_ASSERT(shdEquipIconDrawParam5, 352);
OFFSET_ASSERT(shdEquipIconDrawParam5, flags, 0);
OFFSET_ASSERT(shdEquipIconDrawParam5, skillId, 2);
OFFSET_ASSERT(shdEquipIconDrawParam5, iconId, 4);
OFFSET_ASSERT(shdEquipIconDrawParam5, unk6, 6);
OFFSET_ASSERT(shdEquipIconDrawParam5, alpha, 328);
OFFSET_ASSERT(shdEquipIconDrawParam5, scale, 332);
OFFSET_ASSERT(shdEquipIconDrawParam5, posX, 336);
OFFSET_ASSERT(shdEquipIconDrawParam5, posY, 340);
OFFSET_ASSERT(shdEquipIconDrawParam5, width, 344);
OFFSET_ASSERT(shdEquipIconDrawParam5, height, 348);

/// Size 0x3.
typedef struct shdFadeState_tag
{
    u8 unk0[2]; ///< 0x0
    u8 state; ///< 0x2
} shdFadeState;
SIZE_ASSERT(shdFadeState, 3);
OFFSET_ASSERT(shdFadeState, unk0, 0);
OFFSET_ASSERT(shdFadeState, state, 2);

/// Size 0x40.
typedef struct shdLineParamSet_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
    s64 unk28; ///< 0x28
    s64 unk30; ///< 0x30
    s32 unk38; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} shdLineParamSet;
SIZE_ASSERT(shdLineParamSet, 64);
OFFSET_ASSERT(shdLineParamSet, unk0, 0);
OFFSET_ASSERT(shdLineParamSet, unk8, 8);
OFFSET_ASSERT(shdLineParamSet, unk10, 16);
OFFSET_ASSERT(shdLineParamSet, unk18, 24);
OFFSET_ASSERT(shdLineParamSet, unk20, 32);
OFFSET_ASSERT(shdLineParamSet, unk28, 40);
OFFSET_ASSERT(shdLineParamSet, unk30, 48);
OFFSET_ASSERT(shdLineParamSet, unk38, 56);
OFFSET_ASSERT(shdLineParamSet, unk3c, 60);

/// Size 0x28.
typedef struct shdMouseSwitchSet_tag
{
    u8 isEnabled; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
} shdMouseSwitchSet;
SIZE_ASSERT(shdMouseSwitchSet, 40);
OFFSET_ASSERT(shdMouseSwitchSet, isEnabled, 0);
OFFSET_ASSERT(shdMouseSwitchSet, unk1, 1);
OFFSET_ASSERT(shdMouseSwitchSet, unk8, 8);
OFFSET_ASSERT(shdMouseSwitchSet, unk10, 16);
OFFSET_ASSERT(shdMouseSwitchSet, unk18, 24);
OFFSET_ASSERT(shdMouseSwitchSet, unk20, 32);

/// Size 0x2C.
typedef struct shdPanelDrawParam0_tag
{
    u8 unk0[14]; ///< 0x0
    u8 barFillA; ///< 0xE
    u8 barFillB; ///< 0xF
    u8 barFillC; ///< 0x10
    u8 barFillD; ///< 0x11
    u8 barFillE; ///< 0x12
    u8 gaugeCurA; ///< 0x13
    u8 gaugeCurB; ///< 0x14
    u8 gaugeCurC; ///< 0x15
    u8 gaugeCurD; ///< 0x16
    u8 gaugeCurE; ///< 0x17
    u8 gaugeOnA; ///< 0x18
    u8 gaugeOnB; ///< 0x19
    u8 gaugeOnC; ///< 0x1A
    u8 gaugeOnD; ///< 0x1B
    u8 gaugeOnE; ///< 0x1C
    u8 gaugeAltA; ///< 0x1D
    u8 gaugeAltB; ///< 0x1E
    u8 gaugeAltC; ///< 0x1F
    u8 gaugeAltD; ///< 0x20
    u8 gaugeAltE; ///< 0x21
    u8 gaugeMaxA; ///< 0x22
    u8 gaugeMaxB; ///< 0x23
    u8 gaugeMaxC; ///< 0x24
    u8 gaugeMaxD; ///< 0x25
    u8 gaugeMaxE; ///< 0x26
    u8 gaugeAuxA; ///< 0x27
    u8 gaugeAuxB; ///< 0x28
    u8 gaugeAuxC; ///< 0x29
    u8 gaugeAuxD; ///< 0x2A
    u8 gaugeAuxE; ///< 0x2B
} shdPanelDrawParam0;
SIZE_ASSERT(shdPanelDrawParam0, 44);
OFFSET_ASSERT(shdPanelDrawParam0, unk0, 0);
OFFSET_ASSERT(shdPanelDrawParam0, barFillA, 14);
OFFSET_ASSERT(shdPanelDrawParam0, barFillB, 15);
OFFSET_ASSERT(shdPanelDrawParam0, barFillC, 16);
OFFSET_ASSERT(shdPanelDrawParam0, barFillD, 17);
OFFSET_ASSERT(shdPanelDrawParam0, barFillE, 18);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeCurA, 19);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeCurB, 20);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeCurC, 21);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeCurD, 22);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeCurE, 23);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeOnA, 24);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeOnB, 25);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeOnC, 26);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeOnD, 27);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeOnE, 28);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAltA, 29);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAltB, 30);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAltC, 31);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAltD, 32);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAltE, 33);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeMaxA, 34);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeMaxB, 35);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeMaxC, 36);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeMaxD, 37);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeMaxE, 38);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAuxA, 39);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAuxB, 40);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAuxC, 41);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAuxD, 42);
OFFSET_ASSERT(shdPanelDrawParam0, gaugeAuxE, 43);

/// Size 0x8.
typedef struct shdPanelDrawParam10_tag
{
    u8 gaugeSlotE; ///< 0x0
    u8 gaugeSlotA; ///< 0x1
    u8 gaugeSlotB; ///< 0x2
    u8 gaugeSlotC; ///< 0x3
    u8 gaugeSlotD; ///< 0x4
    u8 unk5[3]; ///< 0x5
} shdPanelDrawParam10;
SIZE_ASSERT(shdPanelDrawParam10, 8);
OFFSET_ASSERT(shdPanelDrawParam10, gaugeSlotE, 0);
OFFSET_ASSERT(shdPanelDrawParam10, gaugeSlotA, 1);
OFFSET_ASSERT(shdPanelDrawParam10, gaugeSlotB, 2);
OFFSET_ASSERT(shdPanelDrawParam10, gaugeSlotC, 3);
OFFSET_ASSERT(shdPanelDrawParam10, gaugeSlotD, 4);
OFFSET_ASSERT(shdPanelDrawParam10, unk5, 5);

/// Size 0x90.
typedef struct shdPanelDrawParam13_tag
{
    u8 unk0[132]; ///< 0x0
    u8 barEnA; ///< 0x84
    u8 barEnB; ///< 0x85
    u8 barEnC; ///< 0x86
    u8 barEnD; ///< 0x87
    u8 barEnE; ///< 0x88
    u8 unk89[7]; ///< 0x89
} shdPanelDrawParam13;
SIZE_ASSERT(shdPanelDrawParam13, 144);
OFFSET_ASSERT(shdPanelDrawParam13, unk0, 0);
OFFSET_ASSERT(shdPanelDrawParam13, barEnA, 132);
OFFSET_ASSERT(shdPanelDrawParam13, barEnB, 133);
OFFSET_ASSERT(shdPanelDrawParam13, barEnC, 134);
OFFSET_ASSERT(shdPanelDrawParam13, barEnD, 135);
OFFSET_ASSERT(shdPanelDrawParam13, barEnE, 136);
OFFSET_ASSERT(shdPanelDrawParam13, unk89, 137);

/// Size 0x5.
typedef struct shdPanelDrawParam6_tag
{
    u8 gaugeLevelA; ///< 0x0
    u8 gaugeLevelB; ///< 0x1
    u8 gaugeLevelC; ///< 0x2
    u8 gaugeLevelD; ///< 0x3
    u8 gaugeLevelE; ///< 0x4
} shdPanelDrawParam6;
SIZE_ASSERT(shdPanelDrawParam6, 5);
OFFSET_ASSERT(shdPanelDrawParam6, gaugeLevelA, 0);
OFFSET_ASSERT(shdPanelDrawParam6, gaugeLevelB, 1);
OFFSET_ASSERT(shdPanelDrawParam6, gaugeLevelC, 2);
OFFSET_ASSERT(shdPanelDrawParam6, gaugeLevelD, 3);
OFFSET_ASSERT(shdPanelDrawParam6, gaugeLevelE, 4);

/// Size 0x8.
typedef struct shdPanelParam0V2_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 rate; ///< 0x4
} shdPanelParam0V2;
SIZE_ASSERT(shdPanelParam0V2, 8);
OFFSET_ASSERT(shdPanelParam0V2, flags, 0);
OFFSET_ASSERT(shdPanelParam0V2, unk1, 1);
OFFSET_ASSERT(shdPanelParam0V2, rate, 4);

/// Size 0x1A80.
typedef struct shdPanelParam0V3_tag
{
    u8 unk0[896]; ///< 0x0
    s8 drawFlags; ///< 0x380
    u8 unk381[5863]; ///< 0x381
    s64 pPrimHead; ///< 0x1A68
    s64 pPrimMid; ///< 0x1A70
    s64 pPrimTail; ///< 0x1A78
} shdPanelParam0V3;
SIZE_ASSERT(shdPanelParam0V3, 6784);
OFFSET_ASSERT(shdPanelParam0V3, unk0, 0);
OFFSET_ASSERT(shdPanelParam0V3, drawFlags, 896);
OFFSET_ASSERT(shdPanelParam0V3, unk381, 897);
OFFSET_ASSERT(shdPanelParam0V3, pPrimHead, 6760);
OFFSET_ASSERT(shdPanelParam0V3, pPrimMid, 6768);
OFFSET_ASSERT(shdPanelParam0V3, pPrimTail, 6776);

/// Size 0x238.
typedef struct shdPanelParam0_tag
{
    u8 unk0[552]; ///< 0x0
    gfdTexture *pTexture; ///< 0x228
    f32 scaleX; ///< 0x230
    f32 scaleY; ///< 0x234
} shdPanelParam0;
SIZE_ASSERT(shdPanelParam0, 568);
OFFSET_ASSERT(shdPanelParam0, unk0, 0);
OFFSET_ASSERT(shdPanelParam0, pTexture, 552);
OFFSET_ASSERT(shdPanelParam0, scaleX, 560);
OFFSET_ASSERT(shdPanelParam0, scaleY, 564);

/// Size 0x50.
typedef struct shdPersonaAnimNoneTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} shdPersonaAnimNoneTask;
SIZE_ASSERT(shdPersonaAnimNoneTask, 80);
OFFSET_ASSERT(shdPersonaAnimNoneTask, unk0, 0);
OFFSET_ASSERT(shdPersonaAnimNoneTask, pWork, 72);

/// Size 0x50.
typedef struct shdPersonaAnimRightTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
} shdPersonaAnimRightTask;
SIZE_ASSERT(shdPersonaAnimRightTask, 80);
OFFSET_ASSERT(shdPersonaAnimRightTask, unk0, 0);
OFFSET_ASSERT(shdPersonaAnimRightTask, pWork, 72);

/// Size 0x10.
typedef struct shdPersonaBgTexture_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTexture; ///< 0x8
} shdPersonaBgTexture;
SIZE_ASSERT(shdPersonaBgTexture, 16);
OFFSET_ASSERT(shdPersonaBgTexture, unk0, 0);
OFFSET_ASSERT(shdPersonaBgTexture, pTexture, 8);

/// Size 0x1D70.
typedef struct shdPersonaBgWork_tag
{
    s8 isBloom; ///< 0x0
    u8 unk1[3]; ///< 0x1
    gfdDeviceDofGetParams dofParams; ///< 0x4
    u8 unk1c[6940]; ///< 0x1C
    s16 flags; ///< 0x1B38
    u8 unk1b3a[550]; ///< 0x1B3A
    shdPersonaBgTexture *pBgTexture; ///< 0x1D60
    f32 screenWidth; ///< 0x1D68
    f32 screenHeight; ///< 0x1D6C
} shdPersonaBgWork;
SIZE_ASSERT(shdPersonaBgWork, 7536);
OFFSET_ASSERT(shdPersonaBgWork, isBloom, 0);
OFFSET_ASSERT(shdPersonaBgWork, unk1, 1);
OFFSET_ASSERT(shdPersonaBgWork, dofParams, 4);
OFFSET_ASSERT(shdPersonaBgWork, unk1c, 28);
OFFSET_ASSERT(shdPersonaBgWork, flags, 6968);
OFFSET_ASSERT(shdPersonaBgWork, unk1b3a, 6970);
OFFSET_ASSERT(shdPersonaBgWork, pBgTexture, 7520);
OFFSET_ASSERT(shdPersonaBgWork, screenWidth, 7528);
OFFSET_ASSERT(shdPersonaBgWork, screenHeight, 7532);

/// Size 0xB0.
typedef struct shdPersonaBonusApplyEntry_tag
{
    s32 flags; ///< 0x0
    u8 unk4[44]; ///< 0x4
    datPersonaWork *pPersona; ///< 0x30
    u8 unk38[116]; ///< 0x38
    s32 unkac; ///< 0xAC
} shdPersonaBonusApplyEntry;
SIZE_ASSERT(shdPersonaBonusApplyEntry, 176);
OFFSET_ASSERT(shdPersonaBonusApplyEntry, flags, 0);
OFFSET_ASSERT(shdPersonaBonusApplyEntry, unk4, 4);
OFFSET_ASSERT(shdPersonaBonusApplyEntry, pPersona, 48);
OFFSET_ASSERT(shdPersonaBonusApplyEntry, unk38, 56);
OFFSET_ASSERT(shdPersonaBonusApplyEntry, unkac, 172);

/// Size 0x40.
typedef struct shdPersonaBonusApply_tag
{
    u8 unk0[48]; ///< 0x0
    gfdTask *pWork; ///< 0x30
    shdPersonaBonusParams *pParams; ///< 0x38
} shdPersonaBonusApply;
SIZE_ASSERT(shdPersonaBonusApply, 64);
OFFSET_ASSERT(shdPersonaBonusApply, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusApply, pWork, 48);
OFFSET_ASSERT(shdPersonaBonusApply, pParams, 56);

/// Size 0x89.
typedef struct shdPersonaBonusParams_tag
{
    s8 levelDelta; ///< 0x0
    u8 unk1[131]; ///< 0x1
    u8 paramsUp[5]; ///< 0x84
} shdPersonaBonusParams;
SIZE_ASSERT(shdPersonaBonusParams, 137);
OFFSET_ASSERT(shdPersonaBonusParams, levelDelta, 0);
OFFSET_ASSERT(shdPersonaBonusParams, unk1, 1);
OFFSET_ASSERT(shdPersonaBonusParams, paramsUp, 132);

/// Size 0x8A.
typedef struct shdPersonaBonusSkillList_tag
{
    u16 head; ///< 0x0
    u16 list[32]; ///< 0x2
    u8 tail[72]; ///< 0x42
} shdPersonaBonusSkillList;
SIZE_ASSERT(shdPersonaBonusSkillList, 138);
OFFSET_ASSERT(shdPersonaBonusSkillList, head, 0);
OFFSET_ASSERT(shdPersonaBonusSkillList, list, 2);
OFFSET_ASSERT(shdPersonaBonusSkillList, tail, 66);

/// Size 0x1A40.
typedef struct shdPersonaBonusSkillWork_tag
{
    u8 unk0[48]; ///< 0x0
    datPersonaWork *pPersona; ///< 0x30
    u8 unk38[236]; ///< 0x38
    shdPersonaPanelWorkEx panel; ///< 0x124
    u8 unk356[5584]; ///< 0x356
    shdPersonaBonusSkillList skills; ///< 0x1926
    shdPersonaBonusSkillList skillsBackup; ///< 0x19B0
    u8 unk1a3a[6]; ///< 0x1A3A
} shdPersonaBonusSkillWork;
SIZE_ASSERT(shdPersonaBonusSkillWork, 6720);
OFFSET_ASSERT(shdPersonaBonusSkillWork, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusSkillWork, pPersona, 48);
OFFSET_ASSERT(shdPersonaBonusSkillWork, unk38, 56);
OFFSET_ASSERT(shdPersonaBonusSkillWork, panel, 292);
OFFSET_ASSERT(shdPersonaBonusSkillWork, unk356, 854);
OFFSET_ASSERT(shdPersonaBonusSkillWork, skills, 6438);
OFFSET_ASSERT(shdPersonaBonusSkillWork, skillsBackup, 6576);
OFFSET_ASSERT(shdPersonaBonusSkillWork, unk1a3a, 6714);

/// Size 0x10.
typedef struct shdPersonaBonusStateEntry_tag
{
    u8 unk0[12]; ///< 0x0
    s32 state; ///< 0xC
} shdPersonaBonusStateEntry;
SIZE_ASSERT(shdPersonaBonusStateEntry, 16);
OFFSET_ASSERT(shdPersonaBonusStateEntry, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusStateEntry, state, 12);

/// Size 0x50.
typedef struct shdPersonaBonusState_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaBonusStateEntry *pEntry; ///< 0x48
} shdPersonaBonusState;
SIZE_ASSERT(shdPersonaBonusState, 80);
OFFSET_ASSERT(shdPersonaBonusState, unk0, 0);
OFFSET_ASSERT(shdPersonaBonusState, pEntry, 72);

/// Size 0x8.
typedef struct shdPersonaStripeValue_tag
{
    f32 value; ///< 0x0
    f32 target; ///< 0x4
} shdPersonaStripeValue;
SIZE_ASSERT(shdPersonaStripeValue, 8);
OFFSET_ASSERT(shdPersonaStripeValue, value, 0);
OFFSET_ASSERT(shdPersonaStripeValue, target, 4);

/// Size 0x29A0.
typedef struct shdPersonaBurstEffectHandle_tag
{
    u8 unk0[4]; ///< 0x0
    s8 flags; ///< 0x4
    u8 unk5[7]; ///< 0x5
    f32 sizeKeyA; ///< 0xC
    f32 field_10; ///< 0x10
    f32 sizeKeyB; ///< 0x14
    f32 field_18; ///< 0x18
    f32 sizeKeyC; ///< 0x1C
    f32 field_20; ///< 0x20
    f32 sizeKeyD; ///< 0x24
    f32 field_28; ///< 0x28
    f32 sizeKeyE; ///< 0x2C
    f32 field_30; ///< 0x30
    f32 sizeKeyF; ///< 0x34
    f32 field_38; ///< 0x38
    f32 sizeKeyG; ///< 0x3C
    f32 field_40; ///< 0x40
    f32 sizeKeyH; ///< 0x44
    f32 field_48; ///< 0x48
    u8 unk4c[10152]; ///< 0x4C
    s16 state; ///< 0x27F4
    u8 unk27f6[2]; ///< 0x27F6
    s32 count; ///< 0x27F8
    u8 unk27fc[16]; ///< 0x27FC
    shdPersonaStripeValue stripeValue; ///< 0x280C
    u8 unk2814[92]; ///< 0x2814
    f32 fadeScale; ///< 0x2870
    u8 unk2874[252]; ///< 0x2874
    s64 startSize; ///< 0x2970
    s64 endSize; ///< 0x2978
    s64 curSize; ///< 0x2980
    s64 minSize; ///< 0x2988
    s64 maxSize; ///< 0x2990
    s32 duration; ///< 0x2998
    u8 pad_299c[4]; ///< 0x299C
} shdPersonaBurstEffectHandle;
SIZE_ASSERT(shdPersonaBurstEffectHandle, 10656);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, flags, 4);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, unk5, 5);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyA, 12);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_10, 16);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyB, 20);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_18, 24);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyC, 28);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_20, 32);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyD, 36);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_28, 40);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyE, 44);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_30, 48);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyF, 52);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_38, 56);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyG, 60);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_40, 64);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, sizeKeyH, 68);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, field_48, 72);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, unk4c, 76);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, state, 10228);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, unk27f6, 10230);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, count, 10232);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, unk27fc, 10236);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, stripeValue, 10252);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, unk2814, 10260);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, fadeScale, 10352);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, unk2874, 10356);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, startSize, 10608);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, endSize, 10616);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, curSize, 10624);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, minSize, 10632);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, maxSize, 10640);
OFFSET_ASSERT(shdPersonaBurstEffectHandle, duration, 10648);

/// Size 0x18.
typedef struct shdPersonaCardPathEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} shdPersonaCardPathEntry;
SIZE_ASSERT(shdPersonaCardPathEntry, 24);
OFFSET_ASSERT(shdPersonaCardPathEntry, unk0, 0);
OFFSET_ASSERT(shdPersonaCardPathEntry, unk8, 8);
OFFSET_ASSERT(shdPersonaCardPathEntry, unk10, 16);

/// Size 0x20.
typedef struct shdPersonaCardPathSpec_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18; ///< 0x18
    u8 unk19[7]; ///< 0x19
} shdPersonaCardPathSpec;
SIZE_ASSERT(shdPersonaCardPathSpec, 32);
OFFSET_ASSERT(shdPersonaCardPathSpec, unk0, 0);
OFFSET_ASSERT(shdPersonaCardPathSpec, unk8, 8);
OFFSET_ASSERT(shdPersonaCardPathSpec, unk10, 16);
OFFSET_ASSERT(shdPersonaCardPathSpec, unk18, 24);
OFFSET_ASSERT(shdPersonaCardPathSpec, unk19, 25);

/// Size 0x50.
typedef struct shdPersonaCardSeqArgA_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaCardSeqParamA *pParam; ///< 0x48
} shdPersonaCardSeqArgA;
SIZE_ASSERT(shdPersonaCardSeqArgA, 80);
OFFSET_ASSERT(shdPersonaCardSeqArgA, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqArgA, pParam, 72);

/// Size 0x50.
typedef struct shdPersonaCardSeqArgB_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaCardSeqParamB *pParam; ///< 0x48
} shdPersonaCardSeqArgB;
SIZE_ASSERT(shdPersonaCardSeqArgB, 80);
OFFSET_ASSERT(shdPersonaCardSeqArgB, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqArgB, pParam, 72);

/// Size 0x50.
typedef struct shdPersonaCardSeqArgC_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaCardSeqParamC *pParam; ///< 0x48
} shdPersonaCardSeqArgC;
SIZE_ASSERT(shdPersonaCardSeqArgC, 80);
OFFSET_ASSERT(shdPersonaCardSeqArgC, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqArgC, pParam, 72);

/// Size 0x8.
typedef struct shdPersonaCardSeqParamA_tag
{
    u8 unk0[4]; ///< 0x0
    s32 id; ///< 0x4
} shdPersonaCardSeqParamA;
SIZE_ASSERT(shdPersonaCardSeqParamA, 8);
OFFSET_ASSERT(shdPersonaCardSeqParamA, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqParamA, id, 4);

/// Size 0x8.
typedef struct shdPersonaCardSeqParamB_tag
{
    u8 unk0[4]; ///< 0x0
    s32 id; ///< 0x4
} shdPersonaCardSeqParamB;
SIZE_ASSERT(shdPersonaCardSeqParamB, 8);
OFFSET_ASSERT(shdPersonaCardSeqParamB, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqParamB, id, 4);

/// Size 0xD.
typedef struct shdPersonaCardSeqParamC_tag
{
    u8 unk0[12]; ///< 0x0
    u8 kind; ///< 0xC
} shdPersonaCardSeqParamC;
SIZE_ASSERT(shdPersonaCardSeqParamC, 13);
OFFSET_ASSERT(shdPersonaCardSeqParamC, unk0, 0);
OFFSET_ASSERT(shdPersonaCardSeqParamC, kind, 12);

/// Size 0x8.
typedef struct shdPersonaCopyTarget_tag
{
    u8 unk0[6]; ///< 0x0
    s16 targetId; ///< 0x6
} shdPersonaCopyTarget;
SIZE_ASSERT(shdPersonaCopyTarget, 8);
OFFSET_ASSERT(shdPersonaCopyTarget, unk0, 0);
OFFSET_ASSERT(shdPersonaCopyTarget, targetId, 6);

/// Size 0x10.
typedef struct shdPersonaDataFileRef_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} shdPersonaDataFileRef;
SIZE_ASSERT(shdPersonaDataFileRef, 16);
OFFSET_ASSERT(shdPersonaDataFileRef, unk0, 0);
OFFSET_ASSERT(shdPersonaDataFileRef, unk8, 8);

/// Size 0x20.
typedef struct shdPersonaDispControlHandle_tag
{
    s64 pType; ///< 0x0
    shdPersonaDispCtlHandleOwner *pOwner; ///< 0x8
    s64 pRefCounted; ///< 0x10
    s64 pRefOwner; ///< 0x18
} shdPersonaDispControlHandle;
SIZE_ASSERT(shdPersonaDispControlHandle, 32);
OFFSET_ASSERT(shdPersonaDispControlHandle, pType, 0);
OFFSET_ASSERT(shdPersonaDispControlHandle, pOwner, 8);
OFFSET_ASSERT(shdPersonaDispControlHandle, pRefCounted, 16);
OFFSET_ASSERT(shdPersonaDispControlHandle, pRefOwner, 24);

/// Size 0x20.
typedef struct shdPersonaDispCtlHandleBody_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pVtable; ///< 0x18
} shdPersonaDispCtlHandleBody;
SIZE_ASSERT(shdPersonaDispCtlHandleBody, 32);
OFFSET_ASSERT(shdPersonaDispCtlHandleBody, unk0, 0);
OFFSET_ASSERT(shdPersonaDispCtlHandleBody, pVtable, 24);

/// Size 0x8.
typedef struct shdPersonaDispCtlHandleOwner_tag
{
    shdPersonaDispCtlHandleBody *pBody; ///< 0x0
} shdPersonaDispCtlHandleOwner;
SIZE_ASSERT(shdPersonaDispCtlHandleOwner, 8);
OFFSET_ASSERT(shdPersonaDispCtlHandleOwner, pBody, 0);

/// Size 0x20.
typedef struct shdPersonaDispObject_tag
{
    u8 unk0[8]; ///< 0x0
    shdPersonaDispSlot *pSlot; ///< 0x8
    s64 pRefCounted; ///< 0x10
    s64 pRefHolder; ///< 0x18
} shdPersonaDispObject;
SIZE_ASSERT(shdPersonaDispObject, 32);
OFFSET_ASSERT(shdPersonaDispObject, unk0, 0);
OFFSET_ASSERT(shdPersonaDispObject, pSlot, 8);
OFFSET_ASSERT(shdPersonaDispObject, pRefCounted, 16);
OFFSET_ASSERT(shdPersonaDispObject, pRefHolder, 24);

/// Size 0x3568.
typedef struct shdPersonaDispParticle_tag
{
    s32 flags; ///< 0x0
    u8 unk4[12952]; ///< 0x4
    s32 stateFlags; ///< 0x329C
    u8 unk32a0[24]; ///< 0x32A0
    s64 pNodeHead; ///< 0x32B8
    s64 pNodeTail; ///< 0x32C0
    s64 pDrawNode; ///< 0x32C8
    u8 unk32d0[8]; ///< 0x32D0
    s64 pEmitNode; ///< 0x32D8
    s64 pEmitParent; ///< 0x32E0
    s64 pEmitNext; ///< 0x32E8
    u8 unk32f0[8]; ///< 0x32F0
    s64 pTexA; ///< 0x32F8
    s64 pTexB; ///< 0x3300
    s64 pTexC; ///< 0x3308
    u8 unk3310[8]; ///< 0x3310
    s64 pMatA; ///< 0x3318
    s64 pMatB; ///< 0x3320
    s64 pMatC; ///< 0x3328
    u8 unk3330[8]; ///< 0x3330
    s64 pMeshA; ///< 0x3338
    s64 pMeshB; ///< 0x3340
    s64 pMeshC; ///< 0x3348
    u8 unk3350[8]; ///< 0x3350
    s64 pSubA; ///< 0x3358
    s64 pSubB; ///< 0x3360
    s64 pSubC; ///< 0x3368
    u8 unk3370[8]; ///< 0x3370
    s64 pAnimA; ///< 0x3378
    s64 pAnimB; ///< 0x3380
    s64 pAnimC; ///< 0x3388
    u8 unk3390[8]; ///< 0x3390
    s64 pCtrlA; ///< 0x3398
    s64 pCtrlB; ///< 0x33A0
    s64 pCtrlC; ///< 0x33A8
    u8 unk33b0[8]; ///< 0x33B0
    s64 pLightA; ///< 0x33B8
    s64 pLightB; ///< 0x33C0
    s64 pLightC; ///< 0x33C8
    u8 unk33d0[8]; ///< 0x33D0
    s64 pFxA; ///< 0x33D8
    s64 pFxB; ///< 0x33E0
    s64 pFxC; ///< 0x33E8
    s32 count; ///< 0x33F0
    u8 unk33f4[4]; ///< 0x33F4
    s64 pExtra; ///< 0x33F8
    s8 isEmitting; ///< 0x3400
    u8 unk3401[135]; ///< 0x3401
    s64 pEmitter; ///< 0x3488
    s32 emitMode; ///< 0x3490
    u8 unk3494[4]; ///< 0x3494
    cmpParticleParam particleParam; ///< 0x3498
    u8 unk3554[8]; ///< 0x3554
    f32 lifeTime; ///< 0x355C
    f32 lifeLimit; ///< 0x3560
    u8 pad_3564[4]; ///< 0x3564
} shdPersonaDispParticle;
SIZE_ASSERT(shdPersonaDispParticle, 13672);
OFFSET_ASSERT(shdPersonaDispParticle, flags, 0);
OFFSET_ASSERT(shdPersonaDispParticle, unk4, 4);
OFFSET_ASSERT(shdPersonaDispParticle, stateFlags, 12956);
OFFSET_ASSERT(shdPersonaDispParticle, unk32a0, 12960);
OFFSET_ASSERT(shdPersonaDispParticle, pNodeHead, 12984);
OFFSET_ASSERT(shdPersonaDispParticle, pNodeTail, 12992);
OFFSET_ASSERT(shdPersonaDispParticle, pDrawNode, 13000);
OFFSET_ASSERT(shdPersonaDispParticle, unk32d0, 13008);
OFFSET_ASSERT(shdPersonaDispParticle, pEmitNode, 13016);
OFFSET_ASSERT(shdPersonaDispParticle, pEmitParent, 13024);
OFFSET_ASSERT(shdPersonaDispParticle, pEmitNext, 13032);
OFFSET_ASSERT(shdPersonaDispParticle, unk32f0, 13040);
OFFSET_ASSERT(shdPersonaDispParticle, pTexA, 13048);
OFFSET_ASSERT(shdPersonaDispParticle, pTexB, 13056);
OFFSET_ASSERT(shdPersonaDispParticle, pTexC, 13064);
OFFSET_ASSERT(shdPersonaDispParticle, unk3310, 13072);
OFFSET_ASSERT(shdPersonaDispParticle, pMatA, 13080);
OFFSET_ASSERT(shdPersonaDispParticle, pMatB, 13088);
OFFSET_ASSERT(shdPersonaDispParticle, pMatC, 13096);
OFFSET_ASSERT(shdPersonaDispParticle, unk3330, 13104);
OFFSET_ASSERT(shdPersonaDispParticle, pMeshA, 13112);
OFFSET_ASSERT(shdPersonaDispParticle, pMeshB, 13120);
OFFSET_ASSERT(shdPersonaDispParticle, pMeshC, 13128);
OFFSET_ASSERT(shdPersonaDispParticle, unk3350, 13136);
OFFSET_ASSERT(shdPersonaDispParticle, pSubA, 13144);
OFFSET_ASSERT(shdPersonaDispParticle, pSubB, 13152);
OFFSET_ASSERT(shdPersonaDispParticle, pSubC, 13160);
OFFSET_ASSERT(shdPersonaDispParticle, unk3370, 13168);
OFFSET_ASSERT(shdPersonaDispParticle, pAnimA, 13176);
OFFSET_ASSERT(shdPersonaDispParticle, pAnimB, 13184);
OFFSET_ASSERT(shdPersonaDispParticle, pAnimC, 13192);
OFFSET_ASSERT(shdPersonaDispParticle, unk3390, 13200);
OFFSET_ASSERT(shdPersonaDispParticle, pCtrlA, 13208);
OFFSET_ASSERT(shdPersonaDispParticle, pCtrlB, 13216);
OFFSET_ASSERT(shdPersonaDispParticle, pCtrlC, 13224);
OFFSET_ASSERT(shdPersonaDispParticle, unk33b0, 13232);
OFFSET_ASSERT(shdPersonaDispParticle, pLightA, 13240);
OFFSET_ASSERT(shdPersonaDispParticle, pLightB, 13248);
OFFSET_ASSERT(shdPersonaDispParticle, pLightC, 13256);
OFFSET_ASSERT(shdPersonaDispParticle, unk33d0, 13264);
OFFSET_ASSERT(shdPersonaDispParticle, pFxA, 13272);
OFFSET_ASSERT(shdPersonaDispParticle, pFxB, 13280);
OFFSET_ASSERT(shdPersonaDispParticle, pFxC, 13288);
OFFSET_ASSERT(shdPersonaDispParticle, count, 13296);
OFFSET_ASSERT(shdPersonaDispParticle, unk33f4, 13300);
OFFSET_ASSERT(shdPersonaDispParticle, pExtra, 13304);
OFFSET_ASSERT(shdPersonaDispParticle, isEmitting, 13312);
OFFSET_ASSERT(shdPersonaDispParticle, unk3401, 13313);
OFFSET_ASSERT(shdPersonaDispParticle, pEmitter, 13448);
OFFSET_ASSERT(shdPersonaDispParticle, emitMode, 13456);
OFFSET_ASSERT(shdPersonaDispParticle, unk3494, 13460);
OFFSET_ASSERT(shdPersonaDispParticle, particleParam, 13464);
OFFSET_ASSERT(shdPersonaDispParticle, unk3554, 13652);
OFFSET_ASSERT(shdPersonaDispParticle, lifeTime, 13660);
OFFSET_ASSERT(shdPersonaDispParticle, lifeLimit, 13664);

/// Size 0x18.
typedef struct shdPersonaDispSlotEntry_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} shdPersonaDispSlotEntry;
SIZE_ASSERT(shdPersonaDispSlotEntry, 24);
OFFSET_ASSERT(shdPersonaDispSlotEntry, unk0, 0);
OFFSET_ASSERT(shdPersonaDispSlotEntry, unk10, 16);

/// Size 0x8.
typedef struct shdPersonaDispSlot_tag
{
    shdPersonaDispSlotEntry *unk0; ///< 0x0
} shdPersonaDispSlot;
SIZE_ASSERT(shdPersonaDispSlot, 8);
OFFSET_ASSERT(shdPersonaDispSlot, unk0, 0);

/// Size 0x558.
typedef struct shdPersonaEffect2_tag
{
    u8 unk0[48]; ///< 0x0
    appResrcUnit *pResUnit; ///< 0x30
    u8 unk38[1296]; ///< 0x38
    gfdEPL *pEpl; ///< 0x548
    gfdNode *pNode; ///< 0x550
} shdPersonaEffect2;
SIZE_ASSERT(shdPersonaEffect2, 1368);
OFFSET_ASSERT(shdPersonaEffect2, unk0, 0);
OFFSET_ASSERT(shdPersonaEffect2, pResUnit, 48);
OFFSET_ASSERT(shdPersonaEffect2, unk38, 56);
OFFSET_ASSERT(shdPersonaEffect2, pEpl, 1352);
OFFSET_ASSERT(shdPersonaEffect2, pNode, 1360);

/// Size 0x8.
typedef struct shdPersonaEffectIndex_tag
{
    s16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s16 attr; ///< 0x4
    u8 unk6[2]; ///< 0x6
} shdPersonaEffectIndex;
SIZE_ASSERT(shdPersonaEffectIndex, 8);
OFFSET_ASSERT(shdPersonaEffectIndex, flags, 0);
OFFSET_ASSERT(shdPersonaEffectIndex, unk2, 2);
OFFSET_ASSERT(shdPersonaEffectIndex, attr, 4);
OFFSET_ASSERT(shdPersonaEffectIndex, unk6, 6);

/// Size 0x3568.
typedef struct shdPersonaEffectUpdateParam0_tag
{
    s32 workFlags; ///< 0x0
    s32 modeFlags; ///< 0x4
    s32 state; ///< 0x8
    u8 unkc[8]; ///< 0xC
    f32 rate; ///< 0x14
    u8 hideFlags; ///< 0x18
    u8 unk19[19]; ///< 0x19
    u8 isHorz; ///< 0x2C
    u8 unk2d[15]; ///< 0x2D
    u8 isActive; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    u16 kind; ///< 0x40
    s16 equipId; ///< 0x42
    u16 skillId; ///< 0x44
    u8 unk46[4]; ///< 0x46
    u8 barHp; ///< 0x4A
    u8 barSp; ///< 0x4B
    u8 barAtk; ///< 0x4C
    u8 barDef; ///< 0x4D
    u8 barExp; ///< 0x4E
    u8 unk4f[5]; ///< 0x4F
    u8 slotA; ///< 0x54
    u8 slotB; ///< 0x55
    u8 slotC; ///< 0x56
    u8 slotD; ///< 0x57
    u8 slotE; ///< 0x58
    u8 unk59[3]; ///< 0x59
    u8 isVert; ///< 0x5C
    u8 unk5d[1]; ///< 0x5D
    u8 subSlotA; ///< 0x5E
    u8 subSlotB; ///< 0x5F
    u8 subSlotC; ///< 0x60
    u8 subSlotD; ///< 0x61
    u8 subSlotE; ///< 0x62
    u8 markerA; ///< 0x63
    u8 markerB; ///< 0x64
    u8 markerC; ///< 0x65
    u8 markerD; ///< 0x66
    u8 markerE; ///< 0x67
    u8 unk68[12]; ///< 0x68
    u8 isMirror; ///< 0x74
    u8 unk75[27]; ///< 0x75
    f32 waveTime; ///< 0x90
    u8 unk94[18]; ///< 0x94
    s16 textA; ///< 0xA6
    u8 unka8[2]; ///< 0xA8
    s16 textB; ///< 0xAA
    s32 textC; ///< 0xAC
    u8 unkb0[116]; ///< 0xB0
    shdSkillIconSpriteDrawParam3 skillIconDraw; ///< 0x124
    u8 unk360[5574]; ///< 0x360
    shdPanelDrawParam13 panelDraw; ///< 0x1926
    u8 unk19b6[138]; ///< 0x19B6
    sprWork_s *pSprMain; ///< 0x1A40
    s64 pSprWork; ///< 0x1A48
    sprWork_s *pSprSub; ///< 0x1A50
    u8 unk1a58[40]; ///< 0x1A58
    plgPrim_t *pPrimA; ///< 0x1A80
    plgPrim_t *pPrimB; ///< 0x1A88
    u8 unk1a90[80]; ///< 0x1A90
    plgPrim_t *pPrimC; ///< 0x1AE0
    plgPrim_t *pPrimD; ///< 0x1AE8
    u8 unk1af0[48]; ///< 0x1AF0
    s64 pRectColor; ///< 0x1B20
    u8 unk1b28[616]; ///< 0x1B28
    s8 drawFlags; ///< 0x1D90
    u8 unk1d91[111]; ///< 0x1D91
    s16 drawMode; ///< 0x1E00
    u8 unk1e02[62]; ///< 0x1E02
    f32 posX; ///< 0x1E40
    f32 posY; ///< 0x1E44
    u8 unk1e48[400]; ///< 0x1E48
    f32 fanA; ///< 0x1FD8
    u8 unk1fdc[124]; ///< 0x1FDC
    f32 fanB; ///< 0x2058
    u8 unk205c[508]; ///< 0x205C
    f32 fanC; ///< 0x2258
    u8 unk225c[124]; ///< 0x225C
    f32 fanD; ///< 0x22D8
    u8 unk22dc[140]; ///< 0x22DC
    f32 rangeLo; ///< 0x2368
    f32 rangeHi; ///< 0x236C
    u8 unk2370[60]; ///< 0x2370
    f32 texOffX; ///< 0x23AC
    f32 texOffY; ///< 0x23B0
    u8 unk23b4[152]; ///< 0x23B4
    u32 stripVtxNum; ///< 0x244C
    u32 stripPrimNum; ///< 0x2450
    u8 unk2454[1828]; ///< 0x2454
    f32 alpha; ///< 0x2B78
    u8 unk2b7c[20]; ///< 0x2B7C
    shdPanelDrawParam6 panelDrawA; ///< 0x2B90
    u8 unk2b95[5]; ///< 0x2B95
    shdPanelDrawParam6 panelDrawB; ///< 0x2B9A
    u8 unk2b9f[5]; ///< 0x2B9F
    shdPanelDrawParam10 panelDrawC; ///< 0x2BA4
    u8 unk2bac[364]; ///< 0x2BAC
    f32 dstX; ///< 0x2D18
    f32 dstY; ///< 0x2D1C
    f32 dstRot; ///< 0x2D20
    u8 unk2d24[1016]; ///< 0x2D24
    f32 baseX; ///< 0x311C
    f32 baseY; ///< 0x3120
    u8 unk3124[16]; ///< 0x3124
    f32 offsetX; ///< 0x3134
    f32 offsetY; ///< 0x3138
    u8 unk313c[216]; ///< 0x313C
    f32 keyAX; ///< 0x3214
    u8 unk3218[28]; ///< 0x3218
    f32 keyBX; ///< 0x3234
    u8 unk3238[28]; ///< 0x3238
    f32 keyCX; ///< 0x3254
    u8 unk3258[28]; ///< 0x3258
    f32 keyDX; ///< 0x3274
    u8 unk3278[24]; ///< 0x3278
    f32 scaleX; ///< 0x3290
    f32 scaleY; ///< 0x3294
    u8 unk3298[4]; ///< 0x3298
    s32 flags; ///< 0x329C
    f32 timeStart; ///< 0x32A0
    f32 timeEnd; ///< 0x32A4
    u8 unk32a8[220]; ///< 0x32A8
    f32 trailA; ///< 0x3384
    u8 unk3388[28]; ///< 0x3388
    f32 trailB; ///< 0x33A4
    u8 unk33a8[28]; ///< 0x33A8
    f32 trailC; ///< 0x33C4
    u8 unk33c8[28]; ///< 0x33C8
    f32 trailD; ///< 0x33E4
    u8 unk33e8[32]; ///< 0x33E8
    s8 isVtxA; ///< 0x3408
    u8 unk3409[23]; ///< 0x3409
    s8 isVtxB; ///< 0x3420
    u8 unk3421[23]; ///< 0x3421
    s8 isVtxC; ///< 0x3438
    u8 unk3439[23]; ///< 0x3439
    s8 isVtxD; ///< 0x3450
    u8 unk3451[23]; ///< 0x3451
    s8 isVtxE; ///< 0x3468
    u8 unk3469[235]; ///< 0x3469
    f32 loopTime; ///< 0x3554
    f32 pulseTime; ///< 0x3558
    f32 sinTime; ///< 0x355C
    f32 blinkTime; ///< 0x3560
    u8 pad_3564[4]; ///< 0x3564
} shdPersonaEffectUpdateParam0;
SIZE_ASSERT(shdPersonaEffectUpdateParam0, 13672);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, workFlags, 0);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, modeFlags, 4);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, state, 8);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unkc, 12);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, rate, 20);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, hideFlags, 24);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk19, 25);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isHorz, 44);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2d, 45);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isActive, 60);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3d, 61);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, kind, 64);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, equipId, 66);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, skillId, 68);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk46, 70);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, barHp, 74);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, barSp, 75);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, barAtk, 76);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, barDef, 77);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, barExp, 78);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk4f, 79);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, slotA, 84);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, slotB, 85);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, slotC, 86);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, slotD, 87);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, slotE, 88);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk59, 89);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isVert, 92);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk5d, 93);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, subSlotA, 94);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, subSlotB, 95);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, subSlotC, 96);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, subSlotD, 97);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, subSlotE, 98);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, markerA, 99);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, markerB, 100);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, markerC, 101);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, markerD, 102);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, markerE, 103);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk68, 104);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isMirror, 116);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk75, 117);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, waveTime, 144);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk94, 148);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, textA, 166);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unka8, 168);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, textB, 170);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, textC, 172);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unkb0, 176);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, skillIconDraw, 292);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk360, 864);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, panelDraw, 6438);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk19b6, 6582);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pSprMain, 6720);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pSprWork, 6728);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pSprSub, 6736);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1a58, 6744);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pPrimA, 6784);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pPrimB, 6792);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1a90, 6800);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pPrimC, 6880);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pPrimD, 6888);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1af0, 6896);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pRectColor, 6944);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1b28, 6952);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, drawFlags, 7568);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1d91, 7569);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, drawMode, 7680);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1e02, 7682);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, posX, 7744);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, posY, 7748);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1e48, 7752);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, fanA, 8152);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk1fdc, 8156);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, fanB, 8280);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk205c, 8284);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, fanC, 8792);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk225c, 8796);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, fanD, 8920);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk22dc, 8924);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, rangeLo, 9064);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, rangeHi, 9068);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2370, 9072);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, texOffX, 9132);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, texOffY, 9136);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk23b4, 9140);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, stripVtxNum, 9292);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, stripPrimNum, 9296);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2454, 9300);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, alpha, 11128);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2b7c, 11132);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, panelDrawA, 11152);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2b95, 11157);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, panelDrawB, 11162);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2b9f, 11167);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, panelDrawC, 11172);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2bac, 11180);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, dstX, 11544);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, dstY, 11548);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, dstRot, 11552);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk2d24, 11556);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, baseX, 12572);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, baseY, 12576);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3124, 12580);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, offsetX, 12596);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, offsetY, 12600);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk313c, 12604);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, keyAX, 12820);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3218, 12824);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, keyBX, 12852);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3238, 12856);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, keyCX, 12884);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3258, 12888);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, keyDX, 12916);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3278, 12920);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, scaleX, 12944);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, scaleY, 12948);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3298, 12952);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, flags, 12956);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, timeStart, 12960);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, timeEnd, 12964);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk32a8, 12968);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, trailA, 13188);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3388, 13192);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, trailB, 13220);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk33a8, 13224);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, trailC, 13252);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk33c8, 13256);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, trailD, 13284);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk33e8, 13288);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isVtxA, 13320);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3409, 13321);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isVtxB, 13344);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3421, 13345);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isVtxC, 13368);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3439, 13369);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isVtxD, 13392);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3451, 13393);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, isVtxE, 13416);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, unk3469, 13417);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, loopTime, 13652);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, pulseTime, 13656);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, sinTime, 13660);
OFFSET_ASSERT(shdPersonaEffectUpdateParam0, blinkTime, 13664);

/// Size 0x18.
typedef struct shdPersonaEnemyDataPathEntry_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
    s64 unk10; ///< 0x10
} shdPersonaEnemyDataPathEntry;
SIZE_ASSERT(shdPersonaEnemyDataPathEntry, 24);
OFFSET_ASSERT(shdPersonaEnemyDataPathEntry, unk0, 0);
OFFSET_ASSERT(shdPersonaEnemyDataPathEntry, unk8, 8);
OFFSET_ASSERT(shdPersonaEnemyDataPathEntry, unk10, 16);

/// Size 0x3E68.
typedef struct shdPersonaFadeAnimData_tag
{
    u8 unk0[15968]; ///< 0x0
    s64 pEntryList; ///< 0x3E60
} shdPersonaFadeAnimData;
SIZE_ASSERT(shdPersonaFadeAnimData, 15976);
OFFSET_ASSERT(shdPersonaFadeAnimData, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeAnimData, pEntryList, 15968);

/// Size 0x50.
typedef struct shdPersonaFadeHandle_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaFadeWork *pWork; ///< 0x48
} shdPersonaFadeHandle;
SIZE_ASSERT(shdPersonaFadeHandle, 80);
OFFSET_ASSERT(shdPersonaFadeHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeHandle, pWork, 72);

/// Size 0x3950.
typedef struct shdPersonaFadeOutBuffer_tag
{
    u8 unk0[12]; ///< 0x0
    s32 unkc; ///< 0xC
    u8 unk10[14648]; ///< 0x10
    shdPersonaFadeOutLink *unk3948; ///< 0x3948
} shdPersonaFadeOutBuffer;
SIZE_ASSERT(shdPersonaFadeOutBuffer, 14672);
OFFSET_ASSERT(shdPersonaFadeOutBuffer, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutBuffer, unkc, 12);
OFFSET_ASSERT(shdPersonaFadeOutBuffer, unk10, 16);
OFFSET_ASSERT(shdPersonaFadeOutBuffer, unk3948, 14664);

/// Size 0x50.
typedef struct shdPersonaFadeOutEntry_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaFadeOutBuffer *pBuffer; ///< 0x48
} shdPersonaFadeOutEntry;
SIZE_ASSERT(shdPersonaFadeOutEntry, 80);
OFFSET_ASSERT(shdPersonaFadeOutEntry, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutEntry, pBuffer, 72);

/// Size 0x50.
typedef struct shdPersonaFadeOutLink_tag
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
} shdPersonaFadeOutLink;
SIZE_ASSERT(shdPersonaFadeOutLink, 80);
OFFSET_ASSERT(shdPersonaFadeOutLink, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutLink, unk48, 72);

/// Size 0x3950.
typedef struct shdPersonaFadeOutRightBuffer_tag
{
    u8 unk0[12]; ///< 0x0
    s32 unkc; ///< 0xC
    u8 unk10[14648]; ///< 0x10
    shdPersonaFadeOutRightLink *unk3948; ///< 0x3948
} shdPersonaFadeOutRightBuffer;
SIZE_ASSERT(shdPersonaFadeOutRightBuffer, 14672);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer, unkc, 12);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer, unk10, 16);
OFFSET_ASSERT(shdPersonaFadeOutRightBuffer, unk3948, 14664);

/// Size 0x50.
typedef struct shdPersonaFadeOutRightEntry_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaFadeOutRightBuffer *pBuffer; ///< 0x48
} shdPersonaFadeOutRightEntry;
SIZE_ASSERT(shdPersonaFadeOutRightEntry, 80);
OFFSET_ASSERT(shdPersonaFadeOutRightEntry, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightEntry, pBuffer, 72);

/// Size 0x50.
typedef struct shdPersonaFadeOutRightLink_tag
{
    u8 unk0[72]; ///< 0x0
    s64 unk48; ///< 0x48
} shdPersonaFadeOutRightLink;
SIZE_ASSERT(shdPersonaFadeOutRightLink, 80);
OFFSET_ASSERT(shdPersonaFadeOutRightLink, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightLink, unk48, 72);

/// Size 0x50.
typedef struct shdPersonaFadeOutRightTask_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaFadeOutRightWork *pWork; ///< 0x48
} shdPersonaFadeOutRightTask;
SIZE_ASSERT(shdPersonaFadeOutRightTask, 80);
OFFSET_ASSERT(shdPersonaFadeOutRightTask, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightTask, pWork, 72);

/// Size 0x28.
typedef struct shdPersonaFadeOutRightWork_tag
{
    shdPersonaTaskFlags *pTaskFlags; ///< 0x0
    u8 unk8[24]; ///< 0x8
    shdPersonaFadeOutRightEntry *pEntry; ///< 0x20
} shdPersonaFadeOutRightWork;
SIZE_ASSERT(shdPersonaFadeOutRightWork, 40);
OFFSET_ASSERT(shdPersonaFadeOutRightWork, pTaskFlags, 0);
OFFSET_ASSERT(shdPersonaFadeOutRightWork, unk8, 8);
OFFSET_ASSERT(shdPersonaFadeOutRightWork, pEntry, 32);

/// Size 0x50.
typedef struct shdPersonaFadeOutTask_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaFadeOutWork *pWork; ///< 0x48
} shdPersonaFadeOutTask;
SIZE_ASSERT(shdPersonaFadeOutTask, 80);
OFFSET_ASSERT(shdPersonaFadeOutTask, unk0, 0);
OFFSET_ASSERT(shdPersonaFadeOutTask, pWork, 72);

/// Size 0x28.
typedef struct shdPersonaFadeOutWork_tag
{
    shdPersonaTaskFlags *pTaskFlags; ///< 0x0
    u8 unk8[24]; ///< 0x8
    shdPersonaFadeOutEntry *pEntry; ///< 0x20
} shdPersonaFadeOutWork;
SIZE_ASSERT(shdPersonaFadeOutWork, 40);
OFFSET_ASSERT(shdPersonaFadeOutWork, pTaskFlags, 0);
OFFSET_ASSERT(shdPersonaFadeOutWork, unk8, 8);
OFFSET_ASSERT(shdPersonaFadeOutWork, pEntry, 32);

/// Size 0x528.
typedef struct shdPersonaFadeWork_tag
{
    u32 pHandle; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s32 state; ///< 0x18
    s32 flags; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    appResrcUnit *pResUnit; ///< 0x30
    u8 unk38[1248]; ///< 0x38
    s64 pAnimSrc; ///< 0x518
    shdPersonaFadeAnimData *pAnimData; ///< 0x520
} shdPersonaFadeWork;
SIZE_ASSERT(shdPersonaFadeWork, 1320);
OFFSET_ASSERT(shdPersonaFadeWork, pHandle, 0);
OFFSET_ASSERT(shdPersonaFadeWork, unk4, 4);
OFFSET_ASSERT(shdPersonaFadeWork, state, 24);
OFFSET_ASSERT(shdPersonaFadeWork, flags, 28);
OFFSET_ASSERT(shdPersonaFadeWork, unk20, 32);
OFFSET_ASSERT(shdPersonaFadeWork, pResUnit, 48);
OFFSET_ASSERT(shdPersonaFadeWork, unk38, 56);
OFFSET_ASSERT(shdPersonaFadeWork, pAnimSrc, 1304);
OFFSET_ASSERT(shdPersonaFadeWork, pAnimData, 1312);

/// Size 0x2F04.
typedef struct shdPersonaFanEffectHandle_tag
{
    u8 unk0[12004]; ///< 0x0
    s8 flags; ///< 0x2EE4
    u8 unk2ee5[3]; ///< 0x2EE5
    s32 state; ///< 0x2EE8
    f32 posX; ///< 0x2EEC
    f32 posY; ///< 0x2EF0
    s32 speedYCopy; ///< 0x2EF4
    f32 speedX; ///< 0x2EF8
    f32 speedY; ///< 0x2EFC
    f32 speedZ; ///< 0x2F00
} shdPersonaFanEffectHandle;
SIZE_ASSERT(shdPersonaFanEffectHandle, 12036);
OFFSET_ASSERT(shdPersonaFanEffectHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaFanEffectHandle, flags, 12004);
OFFSET_ASSERT(shdPersonaFanEffectHandle, unk2ee5, 12005);
OFFSET_ASSERT(shdPersonaFanEffectHandle, state, 12008);
OFFSET_ASSERT(shdPersonaFanEffectHandle, posX, 12012);
OFFSET_ASSERT(shdPersonaFanEffectHandle, posY, 12016);
OFFSET_ASSERT(shdPersonaFanEffectHandle, speedYCopy, 12020);
OFFSET_ASSERT(shdPersonaFanEffectHandle, speedX, 12024);
OFFSET_ASSERT(shdPersonaFanEffectHandle, speedY, 12028);
OFFSET_ASSERT(shdPersonaFanEffectHandle, speedZ, 12032);

/// Size 0x40.
typedef struct shdPersonaListMenuItem_tag
{
    s64 pVtbl; ///< 0x0
    shdPersonaListMenuParent *pParent; ///< 0x8
    s64 pPrev; ///< 0x10
    s64 pRefA; ///< 0x18
    s64 pRefB; ///< 0x20
    s64 pRefC; ///< 0x28
    s64 pRefD; ///< 0x30
    s64 pRefE; ///< 0x38
} shdPersonaListMenuItem;
SIZE_ASSERT(shdPersonaListMenuItem, 64);
OFFSET_ASSERT(shdPersonaListMenuItem, pVtbl, 0);
OFFSET_ASSERT(shdPersonaListMenuItem, pParent, 8);
OFFSET_ASSERT(shdPersonaListMenuItem, pPrev, 16);
OFFSET_ASSERT(shdPersonaListMenuItem, pRefA, 24);
OFFSET_ASSERT(shdPersonaListMenuItem, pRefB, 32);
OFFSET_ASSERT(shdPersonaListMenuItem, pRefC, 40);
OFFSET_ASSERT(shdPersonaListMenuItem, pRefD, 48);
OFFSET_ASSERT(shdPersonaListMenuItem, pRefE, 56);

/// Size 0x20.
typedef struct shdPersonaListMenuParentLink_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pLink; ///< 0x18
} shdPersonaListMenuParentLink;
SIZE_ASSERT(shdPersonaListMenuParentLink, 32);
OFFSET_ASSERT(shdPersonaListMenuParentLink, unk0, 0);
OFFSET_ASSERT(shdPersonaListMenuParentLink, pLink, 24);

/// Size 0x8.
typedef struct shdPersonaListMenuParent_tag
{
    shdPersonaListMenuParentLink *pVtbl; ///< 0x0
} shdPersonaListMenuParent;
SIZE_ASSERT(shdPersonaListMenuParent, 8);
OFFSET_ASSERT(shdPersonaListMenuParent, pVtbl, 0);

/// Size 0xB8.
typedef struct shdPersonaLvUpTaskExitWork_tag
{
    u8 unk0[40]; ///< 0x0
    gfdTask *pSubTask; ///< 0x28
    u8 unk30[128]; ///< 0x30
    gfdName *pTexture; ///< 0xB0
} shdPersonaLvUpTaskExitWork;
SIZE_ASSERT(shdPersonaLvUpTaskExitWork, 184);
OFFSET_ASSERT(shdPersonaLvUpTaskExitWork, unk0, 0);
OFFSET_ASSERT(shdPersonaLvUpTaskExitWork, pSubTask, 40);
OFFSET_ASSERT(shdPersonaLvUpTaskExitWork, unk30, 48);
OFFSET_ASSERT(shdPersonaLvUpTaskExitWork, pTexture, 176);

/// Size 0xA0.
typedef struct shdPersonaLvUpTaskWork_tag
{
    u8 endFlags; ///< 0x0
    u8 unk1[17]; ///< 0x1
    s16 personaId; ///< 0x12
    u8 unk14[12]; ///< 0x14
    s32 seqState; ///< 0x20
    s16 state; ///< 0x24
    u8 unk26[10]; ///< 0x26
    s64 menuId; ///< 0x30
    s64 cursorId; ///< 0x38
    s64 posId; ///< 0x40
    s64 rankId; ///< 0x48
    s32 hp; ///< 0x50
    s32 sp; ///< 0x54
    s32 str; ///< 0x58
    s32 mag; ///< 0x5C
    s32 end; ///< 0x60
    s32 agi; ///< 0x64
    s32 luk; ///< 0x68
    s32 hpMax; ///< 0x6C
    s32 spMax; ///< 0x70
    s32 strGain; ///< 0x74
    s32 magGain; ///< 0x78
    s32 endGain; ///< 0x7C
    s32 agiGain; ///< 0x80
    s32 lukGain; ///< 0x84
    s32 lvExp; ///< 0x88
    s32 lvBase; ///< 0x8C
    s32 rank; ///< 0x90
    s32 bonus; ///< 0x94
    s32 bonusFlag; ///< 0x98
    s32 bonusMax; ///< 0x9C
} shdPersonaLvUpTaskWork;
SIZE_ASSERT(shdPersonaLvUpTaskWork, 160);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, endFlags, 0);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, unk1, 1);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, personaId, 18);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, unk14, 20);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, seqState, 32);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, state, 36);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, unk26, 38);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, menuId, 48);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, cursorId, 56);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, posId, 64);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, rankId, 72);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, hp, 80);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, sp, 84);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, str, 88);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, mag, 92);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, end, 96);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, agi, 100);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, luk, 104);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, hpMax, 108);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, spMax, 112);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, strGain, 116);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, magGain, 120);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, endGain, 124);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, agiGain, 128);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, lukGain, 132);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, lvExp, 136);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, lvBase, 140);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, rank, 144);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, bonus, 148);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, bonusFlag, 152);
OFFSET_ASSERT(shdPersonaLvUpTaskWork, bonusMax, 156);

/// Size 0x3E68.
typedef struct shdPersonaModelAnimTable_tag
{
    u8 unk0[15968]; ///< 0x0
    s64 pEntries; ///< 0x3E60
} shdPersonaModelAnimTable;
SIZE_ASSERT(shdPersonaModelAnimTable, 15976);
OFFSET_ASSERT(shdPersonaModelAnimTable, unk0, 0);
OFFSET_ASSERT(shdPersonaModelAnimTable, pEntries, 15968);

/// Size 0x528.
typedef struct shdPersonaModelData_tag
{
    u32 modelIdx; ///< 0x0
    u8 unk4[20]; ///< 0x4
    s32 state; ///< 0x18
    s32 flags; ///< 0x1C
    u8 unk20[12]; ///< 0x20
    s32 counter; ///< 0x2C
    appResrcUnit *pResrc; ///< 0x30
    u8 unk38[1248]; ///< 0x38
    s64 pHandle; ///< 0x518
    shdPersonaModelAnimTable *pAnimTable; ///< 0x520
} shdPersonaModelData;
SIZE_ASSERT(shdPersonaModelData, 1320);
OFFSET_ASSERT(shdPersonaModelData, modelIdx, 0);
OFFSET_ASSERT(shdPersonaModelData, unk4, 4);
OFFSET_ASSERT(shdPersonaModelData, state, 24);
OFFSET_ASSERT(shdPersonaModelData, flags, 28);
OFFSET_ASSERT(shdPersonaModelData, unk20, 32);
OFFSET_ASSERT(shdPersonaModelData, counter, 44);
OFFSET_ASSERT(shdPersonaModelData, pResrc, 48);
OFFSET_ASSERT(shdPersonaModelData, unk38, 56);
OFFSET_ASSERT(shdPersonaModelData, pHandle, 1304);
OFFSET_ASSERT(shdPersonaModelData, pAnimTable, 1312);

/// Size 0x50.
typedef struct shdPersonaModelHolder_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaModelData *pModelData; ///< 0x48
} shdPersonaModelHolder;
SIZE_ASSERT(shdPersonaModelHolder, 80);
OFFSET_ASSERT(shdPersonaModelHolder, unk0, 0);
OFFSET_ASSERT(shdPersonaModelHolder, pModelData, 72);

/// Size 0x118.
typedef struct shdPersonaMouseOwner_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 state; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pHandle; ///< 0x18
    s64 pRefBase; ///< 0x20
    s64 pRefTex; ///< 0x28
    s64 pRefMesh; ///< 0x30
    s64 pRefSprite; ///< 0x38
    s64 pRefFont; ///< 0x40
    s64 pRefSound; ///< 0x48
    s64 pRefMotion; ///< 0x50
    s64 pRefModel; ///< 0x58
    s64 pRefEffect; ///< 0x60
    s64 pRefCamera; ///< 0x68
    s64 pRefLight; ///< 0x70
    s64 pRefAnim; ///< 0x78
    s64 pRefCell; ///< 0x80
    s64 pRefLayer; ///< 0x88
    s64 pRefPanel; ///< 0x90
    s64 pRefButton; ///< 0x98
    s64 pRefIcon; ///< 0xA0
    s64 pRefText; ///< 0xA8
    s64 pRefFrame; ///< 0xB0
    s64 pRefBox; ///< 0xB8
    s64 pRefPoint; ///< 0xC0
    s64 pRefEdge; ///< 0xC8
    s64 pRefLine; ///< 0xD0
    s64 pRefTrack; ///< 0xD8
    s64 pRefTimer; ///< 0xE0
    s64 pRefEvent; ///< 0xE8
    s64 pRefInput; ///< 0xF0
    s64 pRefOutput; ///< 0xF8
    s64 pRefSlot; ///< 0x100
    s64 pRefHold; ///< 0x108
    s64 pRefLast; ///< 0x110
} shdPersonaMouseOwner;
SIZE_ASSERT(shdPersonaMouseOwner, 280);
OFFSET_ASSERT(shdPersonaMouseOwner, pVtbl, 0);
OFFSET_ASSERT(shdPersonaMouseOwner, unk8, 8);
OFFSET_ASSERT(shdPersonaMouseOwner, state, 16);
OFFSET_ASSERT(shdPersonaMouseOwner, unk14, 20);
OFFSET_ASSERT(shdPersonaMouseOwner, pHandle, 24);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefBase, 32);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefTex, 40);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefMesh, 48);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefSprite, 56);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefFont, 64);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefSound, 72);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefMotion, 80);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefModel, 88);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefEffect, 96);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefCamera, 104);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefLight, 112);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefAnim, 120);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefCell, 128);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefLayer, 136);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefPanel, 144);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefButton, 152);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefIcon, 160);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefText, 168);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefFrame, 176);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefBox, 184);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefPoint, 192);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefEdge, 200);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefLine, 208);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefTrack, 216);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefTimer, 224);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefEvent, 232);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefInput, 240);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefOutput, 248);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefSlot, 256);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefHold, 264);
OFFSET_ASSERT(shdPersonaMouseOwner, pRefLast, 272);

/// Size 0x20.
typedef struct shdPersonaMouseWork_tag
{
    s64 pVtbl; ///< 0x0
    s64 pAllocator; ///< 0x8
    s32 flags; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 pData; ///< 0x18
} shdPersonaMouseWork;
SIZE_ASSERT(shdPersonaMouseWork, 32);
OFFSET_ASSERT(shdPersonaMouseWork, pVtbl, 0);
OFFSET_ASSERT(shdPersonaMouseWork, pAllocator, 8);
OFFSET_ASSERT(shdPersonaMouseWork, flags, 16);
OFFSET_ASSERT(shdPersonaMouseWork, unk14, 20);
OFFSET_ASSERT(shdPersonaMouseWork, pData, 24);

/// Size 0x64C.
typedef struct shdPersonaPanelData_tag
{
    u8 unk0[4]; ///< 0x0
    s16 curIndex; ///< 0x4
    s16 prevIndex; ///< 0x6
    s16 mode; ///< 0x8
    u8 unka[98]; ///< 0xA
    s16 level; ///< 0x6C
    u8 unk6e[450]; ///< 0x6E
    s16 listNum; ///< 0x230
    u8 unk232[8]; ///< 0x232
    s16 active; ///< 0x23A
    u8 unk23c[784]; ///< 0x23C
    u8 flags; ///< 0x54C
    u8 unk54d[191]; ///< 0x54D
    f32 unk60c; ///< 0x60C
    f32 unk610; ///< 0x610
    f32 unk614; ///< 0x614
    f32 unk618; ///< 0x618
    f32 unk61c; ///< 0x61C
    f32 unk620; ///< 0x620
    f32 unk624; ///< 0x624
    f32 unk628; ///< 0x628
    f32 unk62c; ///< 0x62C
    f32 unk630; ///< 0x630
    f32 unk634; ///< 0x634
    f32 unk638; ///< 0x638
    f32 unk63c; ///< 0x63C
    f32 unk640; ///< 0x640
    f32 unk644; ///< 0x644
    f32 unk648; ///< 0x648
} shdPersonaPanelData;
SIZE_ASSERT(shdPersonaPanelData, 1612);
OFFSET_ASSERT(shdPersonaPanelData, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelData, curIndex, 4);
OFFSET_ASSERT(shdPersonaPanelData, prevIndex, 6);
OFFSET_ASSERT(shdPersonaPanelData, mode, 8);
OFFSET_ASSERT(shdPersonaPanelData, unka, 10);
OFFSET_ASSERT(shdPersonaPanelData, level, 108);
OFFSET_ASSERT(shdPersonaPanelData, unk6e, 110);
OFFSET_ASSERT(shdPersonaPanelData, listNum, 560);
OFFSET_ASSERT(shdPersonaPanelData, unk232, 562);
OFFSET_ASSERT(shdPersonaPanelData, active, 570);
OFFSET_ASSERT(shdPersonaPanelData, unk23c, 572);
OFFSET_ASSERT(shdPersonaPanelData, flags, 1356);
OFFSET_ASSERT(shdPersonaPanelData, unk54d, 1357);
OFFSET_ASSERT(shdPersonaPanelData, unk60c, 1548);
OFFSET_ASSERT(shdPersonaPanelData, unk610, 1552);
OFFSET_ASSERT(shdPersonaPanelData, unk614, 1556);
OFFSET_ASSERT(shdPersonaPanelData, unk618, 1560);
OFFSET_ASSERT(shdPersonaPanelData, unk61c, 1564);
OFFSET_ASSERT(shdPersonaPanelData, unk620, 1568);
OFFSET_ASSERT(shdPersonaPanelData, unk624, 1572);
OFFSET_ASSERT(shdPersonaPanelData, unk628, 1576);
OFFSET_ASSERT(shdPersonaPanelData, unk62c, 1580);
OFFSET_ASSERT(shdPersonaPanelData, unk630, 1584);
OFFSET_ASSERT(shdPersonaPanelData, unk634, 1588);
OFFSET_ASSERT(shdPersonaPanelData, unk638, 1592);
OFFSET_ASSERT(shdPersonaPanelData, unk63c, 1596);
OFFSET_ASSERT(shdPersonaPanelData, unk640, 1600);
OFFSET_ASSERT(shdPersonaPanelData, unk644, 1604);
OFFSET_ASSERT(shdPersonaPanelData, unk648, 1608);

/// Size 0x1A0.
typedef struct shdPersonaPanelFade_tag
{
    u8 unk0[312]; ///< 0x0
    f32 alpha; ///< 0x138
    f32 alphaTarget; ///< 0x13C
    u8 unk140[16]; ///< 0x140
    f32 offsetX; ///< 0x150
    f32 offsetY; ///< 0x154
    s16 flags; ///< 0x158
    u8 unk15a[2]; ///< 0x15A
    f32 moveCur; ///< 0x15C
    f32 moveRate; ///< 0x160
    f32 moveTarget; ///< 0x164
    f32 moveX; ///< 0x168
    f32 moveY; ///< 0x16C
    u8 unk170[24]; ///< 0x170
    s16 stateFlags; ///< 0x188
    u8 unk18a[2]; ///< 0x18A
    f32 sizeCur; ///< 0x18C
    f32 sizeRate; ///< 0x190
    f32 sizeTarget; ///< 0x194
    f32 slideX; ///< 0x198
    f32 slideY; ///< 0x19C
} shdPersonaPanelFade;
SIZE_ASSERT(shdPersonaPanelFade, 416);
OFFSET_ASSERT(shdPersonaPanelFade, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelFade, alpha, 312);
OFFSET_ASSERT(shdPersonaPanelFade, alphaTarget, 316);
OFFSET_ASSERT(shdPersonaPanelFade, unk140, 320);
OFFSET_ASSERT(shdPersonaPanelFade, offsetX, 336);
OFFSET_ASSERT(shdPersonaPanelFade, offsetY, 340);
OFFSET_ASSERT(shdPersonaPanelFade, flags, 344);
OFFSET_ASSERT(shdPersonaPanelFade, unk15a, 346);
OFFSET_ASSERT(shdPersonaPanelFade, moveCur, 348);
OFFSET_ASSERT(shdPersonaPanelFade, moveRate, 352);
OFFSET_ASSERT(shdPersonaPanelFade, moveTarget, 356);
OFFSET_ASSERT(shdPersonaPanelFade, moveX, 360);
OFFSET_ASSERT(shdPersonaPanelFade, moveY, 364);
OFFSET_ASSERT(shdPersonaPanelFade, unk170, 368);
OFFSET_ASSERT(shdPersonaPanelFade, stateFlags, 392);
OFFSET_ASSERT(shdPersonaPanelFade, unk18a, 394);
OFFSET_ASSERT(shdPersonaPanelFade, sizeCur, 396);
OFFSET_ASSERT(shdPersonaPanelFade, sizeRate, 400);
OFFSET_ASSERT(shdPersonaPanelFade, sizeTarget, 404);
OFFSET_ASSERT(shdPersonaPanelFade, slideX, 408);
OFFSET_ASSERT(shdPersonaPanelFade, slideY, 412);

/// Size 0x60.
typedef struct shdPersonaPanelState_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTask; ///< 0x8
    u8 unk10[58]; ///< 0x10
    s16 idList[9]; ///< 0x4A
    s32 count; ///< 0x5C
} shdPersonaPanelState;
SIZE_ASSERT(shdPersonaPanelState, 96);
OFFSET_ASSERT(shdPersonaPanelState, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelState, pTask, 8);
OFFSET_ASSERT(shdPersonaPanelState, unk10, 16);
OFFSET_ASSERT(shdPersonaPanelState, idList, 74);
OFFSET_ASSERT(shdPersonaPanelState, count, 92);

/// Size 0x128.
typedef struct shdPersonaPanelStatus_tag
{
    u8 unk0[72]; ///< 0x0
    s32 unk48; ///< 0x48
    u8 unk4c[212]; ///< 0x4C
    s32 selIdx; ///< 0x120
    u8 visible; ///< 0x124
    u8 unk125[3]; ///< 0x125
} shdPersonaPanelStatus;
SIZE_ASSERT(shdPersonaPanelStatus, 296);
OFFSET_ASSERT(shdPersonaPanelStatus, unk0, 0);
OFFSET_ASSERT(shdPersonaPanelStatus, unk48, 72);
OFFSET_ASSERT(shdPersonaPanelStatus, unk4c, 76);
OFFSET_ASSERT(shdPersonaPanelStatus, selIdx, 288);
OFFSET_ASSERT(shdPersonaPanelStatus, visible, 292);
OFFSET_ASSERT(shdPersonaPanelStatus, unk125, 293);

/// Size 0x50.
typedef struct shdPersonaParamReachEntry_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pPersonaWork; ///< 0x48
} shdPersonaParamReachEntry;
SIZE_ASSERT(shdPersonaParamReachEntry, 80);
OFFSET_ASSERT(shdPersonaParamReachEntry, unk0, 0);
OFFSET_ASSERT(shdPersonaParamReachEntry, pPersonaWork, 72);

/// Size 0x48.
typedef struct shdPersonaParamReach_tag
{
    u8 unk0[12]; ///< 0x0
    s16 baseA; ///< 0xC
    s16 baseB; ///< 0xE
    s16 baseC; ///< 0x10
    s16 baseD; ///< 0x12
    s16 baseE; ///< 0x14
    u8 reachA; ///< 0x16
    u8 reachB; ///< 0x17
    u8 reachC; ///< 0x18
    u8 reachD; ///< 0x19
    u8 reachE; ///< 0x1A
    u8 unk1b[13]; ///< 0x1B
    shdPersonaParamReachEntry *pEntry; ///< 0x28
    u8 unk30[7]; ///< 0x30
    u8 limitA; ///< 0x37
    u8 limitB; ///< 0x38
    u8 limitC; ///< 0x39
    u8 limitD; ///< 0x3A
    u8 limitE; ///< 0x3B
    s16 enableA; ///< 0x3C
    s16 enableB; ///< 0x3E
    s16 enableC; ///< 0x40
    s16 enableD; ///< 0x42
    s16 enableE; ///< 0x44
    u8 pad_46[2]; ///< 0x46
} shdPersonaParamReach;
SIZE_ASSERT(shdPersonaParamReach, 72);
OFFSET_ASSERT(shdPersonaParamReach, unk0, 0);
OFFSET_ASSERT(shdPersonaParamReach, baseA, 12);
OFFSET_ASSERT(shdPersonaParamReach, baseB, 14);
OFFSET_ASSERT(shdPersonaParamReach, baseC, 16);
OFFSET_ASSERT(shdPersonaParamReach, baseD, 18);
OFFSET_ASSERT(shdPersonaParamReach, baseE, 20);
OFFSET_ASSERT(shdPersonaParamReach, reachA, 22);
OFFSET_ASSERT(shdPersonaParamReach, reachB, 23);
OFFSET_ASSERT(shdPersonaParamReach, reachC, 24);
OFFSET_ASSERT(shdPersonaParamReach, reachD, 25);
OFFSET_ASSERT(shdPersonaParamReach, reachE, 26);
OFFSET_ASSERT(shdPersonaParamReach, unk1b, 27);
OFFSET_ASSERT(shdPersonaParamReach, pEntry, 40);
OFFSET_ASSERT(shdPersonaParamReach, unk30, 48);
OFFSET_ASSERT(shdPersonaParamReach, limitA, 55);
OFFSET_ASSERT(shdPersonaParamReach, limitB, 56);
OFFSET_ASSERT(shdPersonaParamReach, limitC, 57);
OFFSET_ASSERT(shdPersonaParamReach, limitD, 58);
OFFSET_ASSERT(shdPersonaParamReach, limitE, 59);
OFFSET_ASSERT(shdPersonaParamReach, enableA, 60);
OFFSET_ASSERT(shdPersonaParamReach, enableB, 62);
OFFSET_ASSERT(shdPersonaParamReach, enableC, 64);
OFFSET_ASSERT(shdPersonaParamReach, enableD, 66);
OFFSET_ASSERT(shdPersonaParamReach, enableE, 68);

/// Size 0x5.
typedef struct shdPersonaParamUp_tag
{
    u8 paramKind; ///< 0x0
    u8 upA; ///< 0x1
    u8 upB; ///< 0x2
    u8 upC; ///< 0x3
    u8 upD; ///< 0x4
} shdPersonaParamUp;
SIZE_ASSERT(shdPersonaParamUp, 5);
OFFSET_ASSERT(shdPersonaParamUp, paramKind, 0);
OFFSET_ASSERT(shdPersonaParamUp, upA, 1);
OFFSET_ASSERT(shdPersonaParamUp, upB, 2);
OFFSET_ASSERT(shdPersonaParamUp, upC, 3);
OFFSET_ASSERT(shdPersonaParamUp, upD, 4);

/// Size 0x189A8.
typedef struct shdPersonaRingEffectHandle_tag
{
    u8 unk0[12404]; ///< 0x0
    s32 frame; ///< 0x3074
    f32 scaleX; ///< 0x3078
    f32 scaleY; ///< 0x307C
    s64 pulseRate; ///< 0x3080
    s32 pulseSpd; ///< 0x3088
    f32 orbitX; ///< 0x308C
    f32 field_3090; ///< 0x3090
    f32 orbitY; ///< 0x3094
    f32 field_3098; ///< 0x3098
    s32 activeNum; ///< 0x309C
    u8 unk30a0[8]; ///< 0x30A0
    s32 step; ///< 0x30A8
    f32 offsetX; ///< 0x30AC
    f32 offsetY; ///< 0x30B0
    f32 speedX; ///< 0x30B4
    f32 field_30b8; ///< 0x30B8
    s32 timeScale; ///< 0x30BC
    s64 timeBase; ///< 0x30C0
    s64 alpha; ///< 0x30C8
    s32 flags; ///< 0x30D0
    u8 unk30d4[8]; ///< 0x30D4
    s32 startFrame; ///< 0x30DC
    f32 posX; ///< 0x30E0
    f32 posY; ///< 0x30E4
    s64 startAngle; ///< 0x30E8
    s32 endAngle; ///< 0x30F0
    f32 speedY; ///< 0x30F4
    f32 field_30f8; ///< 0x30F8
    f32 accelX; ///< 0x30FC
    f32 field_3100; ///< 0x3100
    s32 hidden; ///< 0x3104
    u8 unk3108[8]; ///< 0x3108
    s32 state; ///< 0x3110
    f32 radius; ///< 0x3114
    f32 radiusEnd; ///< 0x3118
    u8 unk311c[16]; ///< 0x311C
    s32 lifeNum; ///< 0x312C
    u8 unk3130[4]; ///< 0x3130
    f32 fadeRate; ///< 0x3134
    f32 field_3138; ///< 0x3138
    u8 unk313c[86820]; ///< 0x313C
    s64 unk18460; ///< 0x18460
    u8 unk18468[56]; ///< 0x18468
    s64 unk184a0; ///< 0x184A0
    u8 unk184a8[248]; ///< 0x184A8
    s64 unk185a0; ///< 0x185A0
    u8 unk185a8[504]; ///< 0x185A8
    s64 unk187a0; ///< 0x187A0
    u8 unk187a8[56]; ///< 0x187A8
    s64 unk187e0; ///< 0x187E0
    u8 unk187e8[248]; ///< 0x187E8
    s64 unk188e0; ///< 0x188E0
    u8 unk188e8[56]; ///< 0x188E8
    s64 unk18920; ///< 0x18920
    u8 unk18928[120]; ///< 0x18928
    s64 unk189a0; ///< 0x189A0
} shdPersonaRingEffectHandle;
SIZE_ASSERT(shdPersonaRingEffectHandle, 100776);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaRingEffectHandle, frame, 12404);
OFFSET_ASSERT(shdPersonaRingEffectHandle, scaleX, 12408);
OFFSET_ASSERT(shdPersonaRingEffectHandle, scaleY, 12412);
OFFSET_ASSERT(shdPersonaRingEffectHandle, pulseRate, 12416);
OFFSET_ASSERT(shdPersonaRingEffectHandle, pulseSpd, 12424);
OFFSET_ASSERT(shdPersonaRingEffectHandle, orbitX, 12428);
OFFSET_ASSERT(shdPersonaRingEffectHandle, field_3090, 12432);
OFFSET_ASSERT(shdPersonaRingEffectHandle, orbitY, 12436);
OFFSET_ASSERT(shdPersonaRingEffectHandle, field_3098, 12440);
OFFSET_ASSERT(shdPersonaRingEffectHandle, activeNum, 12444);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk30a0, 12448);
OFFSET_ASSERT(shdPersonaRingEffectHandle, step, 12456);
OFFSET_ASSERT(shdPersonaRingEffectHandle, offsetX, 12460);
OFFSET_ASSERT(shdPersonaRingEffectHandle, offsetY, 12464);
OFFSET_ASSERT(shdPersonaRingEffectHandle, speedX, 12468);
OFFSET_ASSERT(shdPersonaRingEffectHandle, field_30b8, 12472);
OFFSET_ASSERT(shdPersonaRingEffectHandle, timeScale, 12476);
OFFSET_ASSERT(shdPersonaRingEffectHandle, timeBase, 12480);
OFFSET_ASSERT(shdPersonaRingEffectHandle, alpha, 12488);
OFFSET_ASSERT(shdPersonaRingEffectHandle, flags, 12496);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk30d4, 12500);
OFFSET_ASSERT(shdPersonaRingEffectHandle, startFrame, 12508);
OFFSET_ASSERT(shdPersonaRingEffectHandle, posX, 12512);
OFFSET_ASSERT(shdPersonaRingEffectHandle, posY, 12516);
OFFSET_ASSERT(shdPersonaRingEffectHandle, startAngle, 12520);
OFFSET_ASSERT(shdPersonaRingEffectHandle, endAngle, 12528);
OFFSET_ASSERT(shdPersonaRingEffectHandle, speedY, 12532);
OFFSET_ASSERT(shdPersonaRingEffectHandle, field_30f8, 12536);
OFFSET_ASSERT(shdPersonaRingEffectHandle, accelX, 12540);
OFFSET_ASSERT(shdPersonaRingEffectHandle, field_3100, 12544);
OFFSET_ASSERT(shdPersonaRingEffectHandle, hidden, 12548);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk3108, 12552);
OFFSET_ASSERT(shdPersonaRingEffectHandle, state, 12560);
OFFSET_ASSERT(shdPersonaRingEffectHandle, radius, 12564);
OFFSET_ASSERT(shdPersonaRingEffectHandle, radiusEnd, 12568);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk311c, 12572);
OFFSET_ASSERT(shdPersonaRingEffectHandle, lifeNum, 12588);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk3130, 12592);
OFFSET_ASSERT(shdPersonaRingEffectHandle, fadeRate, 12596);
OFFSET_ASSERT(shdPersonaRingEffectHandle, field_3138, 12600);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk313c, 12604);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk18460, 99424);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk18468, 99432);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk184a0, 99488);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk184a8, 99496);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk185a0, 99744);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk185a8, 99752);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk187a0, 100256);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk187a8, 100264);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk187e0, 100320);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk187e8, 100328);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk188e0, 100576);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk188e8, 100584);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk18920, 100640);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk18928, 100648);
OFFSET_ASSERT(shdPersonaRingEffectHandle, unk189a0, 100768);

/// Size 0x8.
typedef struct shdPersonaSeqLRStateArg_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
} shdPersonaSeqLRStateArg;
SIZE_ASSERT(shdPersonaSeqLRStateArg, 8);
OFFSET_ASSERT(shdPersonaSeqLRStateArg, unk0, 0);
OFFSET_ASSERT(shdPersonaSeqLRStateArg, state, 4);

/// Size 0x50.
typedef struct shdPersonaSeqLRState_tag
{
    u8 data[72]; ///< 0x0
    shdPersonaSeqLRStateArg *pWork; ///< 0x48
} shdPersonaSeqLRState;
SIZE_ASSERT(shdPersonaSeqLRState, 80);
OFFSET_ASSERT(shdPersonaSeqLRState, data, 0);
OFFSET_ASSERT(shdPersonaSeqLRState, pWork, 72);

/// Size 0xD.
typedef struct shdPersonaSeqResultItem_tag
{
    u8 unk0[12]; ///< 0x0
    u8 result; ///< 0xC
} shdPersonaSeqResultItem;
SIZE_ASSERT(shdPersonaSeqResultItem, 13);
OFFSET_ASSERT(shdPersonaSeqResultItem, unk0, 0);
OFFSET_ASSERT(shdPersonaSeqResultItem, result, 12);

/// Size 0x50.
typedef struct shdPersonaSeqResult_tag
{
    u8 data[72]; ///< 0x0
    shdPersonaSeqResultItem *pWork; ///< 0x48
} shdPersonaSeqResult;
SIZE_ASSERT(shdPersonaSeqResult, 80);
OFFSET_ASSERT(shdPersonaSeqResult, data, 0);
OFFSET_ASSERT(shdPersonaSeqResult, pWork, 72);

/// Size 0x8.
typedef struct shdPersonaSeqStateArg_tag
{
    u8 unk0[4]; ///< 0x0
    s32 state; ///< 0x4
} shdPersonaSeqStateArg;
SIZE_ASSERT(shdPersonaSeqStateArg, 8);
OFFSET_ASSERT(shdPersonaSeqStateArg, unk0, 0);
OFFSET_ASSERT(shdPersonaSeqStateArg, state, 4);

/// Size 0x50.
typedef struct shdPersonaSeqState_tag
{
    u8 data[72]; ///< 0x0
    shdPersonaSeqStateArg *pWork; ///< 0x48
} shdPersonaSeqState;
SIZE_ASSERT(shdPersonaSeqState, 80);
OFFSET_ASSERT(shdPersonaSeqState, data, 0);
OFFSET_ASSERT(shdPersonaSeqState, pWork, 72);

/// Size 0x20.
typedef struct shdPersonaShadowHandleState_tag
{
    u8 unk0[28]; ///< 0x0
    s32 flags; ///< 0x1C
} shdPersonaShadowHandleState;
SIZE_ASSERT(shdPersonaShadowHandleState, 32);
OFFSET_ASSERT(shdPersonaShadowHandleState, unk0, 0);
OFFSET_ASSERT(shdPersonaShadowHandleState, flags, 28);

/// Size 0x50.
typedef struct shdPersonaShadowHandle_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaShadowHandleState *pState; ///< 0x48
} shdPersonaShadowHandle;
SIZE_ASSERT(shdPersonaShadowHandle, 80);
OFFSET_ASSERT(shdPersonaShadowHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaShadowHandle, pState, 72);

/// Size 0x20.
typedef struct shdPersonaSkillAddSelInit_tag
{
    s64 pTask; ///< 0x0
    s64 flags; ///< 0x8
    s64 unk10; ///< 0x10
    s64 unk18; ///< 0x18
} shdPersonaSkillAddSelInit_t;
SIZE_ASSERT(shdPersonaSkillAddSelInit_t, 32);
OFFSET_ASSERT(shdPersonaSkillAddSelInit_t, pTask, 0);
OFFSET_ASSERT(shdPersonaSkillAddSelInit_t, flags, 8);
OFFSET_ASSERT(shdPersonaSkillAddSelInit_t, unk10, 16);
OFFSET_ASSERT(shdPersonaSkillAddSelInit_t, unk18, 24);

/// Size 0x10.
typedef struct shdPersonaSkillAddSelParam_tag
{
    u32 selIdx; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pSelObj; ///< 0x8
} shdPersonaSkillAddSelParam;
SIZE_ASSERT(shdPersonaSkillAddSelParam, 16);
OFFSET_ASSERT(shdPersonaSkillAddSelParam, selIdx, 0);
OFFSET_ASSERT(shdPersonaSkillAddSelParam, unk4, 4);
OFFSET_ASSERT(shdPersonaSkillAddSelParam, pSelObj, 8);

/// Size 0x20.
typedef struct shdPersonaSkillCardParam_tag
{
    u8 unk0[4]; ///< 0x0
    s32 unk4; ///< 0x4
    s32 paramA; ///< 0x8
    s32 unkc; ///< 0xC
    s32 paramB; ///< 0x10
    s32 unk14; ///< 0x14
    s32 paramC; ///< 0x18
    s32 unk1c; ///< 0x1C
} shdPersonaSkillCardParam;
SIZE_ASSERT(shdPersonaSkillCardParam, 32);
OFFSET_ASSERT(shdPersonaSkillCardParam, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillCardParam, unk4, 4);
OFFSET_ASSERT(shdPersonaSkillCardParam, paramA, 8);
OFFSET_ASSERT(shdPersonaSkillCardParam, unkc, 12);
OFFSET_ASSERT(shdPersonaSkillCardParam, paramB, 16);
OFFSET_ASSERT(shdPersonaSkillCardParam, unk14, 20);
OFFSET_ASSERT(shdPersonaSkillCardParam, paramC, 24);
OFFSET_ASSERT(shdPersonaSkillCardParam, unk1c, 28);

/// Size 0x3B8.
typedef struct shdPersonaSkillCostPanel_tag
{
    u8 unk0[8]; ///< 0x0
    gfdTask *pEntry; ///< 0x8
    u8 unk10[8]; ///< 0x10
    shdPersonaSkillCostRec *pCosts; ///< 0x18
    u8 unk20[92]; ///< 0x20
    s32 unk7c; ///< 0x7C
    f32 unk80; ///< 0x80
    u8 unk84[160]; ///< 0x84
    s32 unk124; ///< 0x124
    s32 unk128; ///< 0x128
    f32 unk12c; ///< 0x12C
    f32 unk130; ///< 0x130
    f32 unk134; ///< 0x134
    u8 unk138[112]; ///< 0x138
    s32 unk1a8; ///< 0x1A8
    s32 unk1ac; ///< 0x1AC
    u8 unk1b0[160]; ///< 0x1B0
    s32 unk250; ///< 0x250
    s32 unk254; ///< 0x254
    f32 unk258; ///< 0x258
    f32 unk25c; ///< 0x25C
    f32 unk260; ///< 0x260
    u8 unk264[112]; ///< 0x264
    s32 unk2d4; ///< 0x2D4
    s32 unk2d8; ///< 0x2D8
    u8 unk2dc[160]; ///< 0x2DC
    s32 unk37c; ///< 0x37C
    s32 unk380; ///< 0x380
    f32 unk384; ///< 0x384
    f32 unk388; ///< 0x388
    f32 unk38c; ///< 0x38C
    u8 unk390[40]; ///< 0x390
} shdPersonaSkillCostPanel;
SIZE_ASSERT(shdPersonaSkillCostPanel, 952);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillCostPanel, pEntry, 8);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk10, 16);
OFFSET_ASSERT(shdPersonaSkillCostPanel, pCosts, 24);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk20, 32);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk7c, 124);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk80, 128);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk84, 132);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk124, 292);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk128, 296);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk12c, 300);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk130, 304);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk134, 308);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk138, 312);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk1a8, 424);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk1ac, 428);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk1b0, 432);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk250, 592);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk254, 596);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk258, 600);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk25c, 604);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk260, 608);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk264, 612);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk2d4, 724);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk2d8, 728);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk2dc, 732);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk37c, 892);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk380, 896);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk384, 900);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk388, 904);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk38c, 908);
OFFSET_ASSERT(shdPersonaSkillCostPanel, unk390, 912);

/// Size 0xC.
typedef struct shdPersonaSkillCostRec_tag
{
    s16 state; ///< 0x0
    u16 skillId; ///< 0x2
    s32 costHp; ///< 0x4
    s32 costSp; ///< 0x8
} shdPersonaSkillCostRec;
SIZE_ASSERT(shdPersonaSkillCostRec, 12);
OFFSET_ASSERT(shdPersonaSkillCostRec, state, 0);
OFFSET_ASSERT(shdPersonaSkillCostRec, skillId, 2);
OFFSET_ASSERT(shdPersonaSkillCostRec, costHp, 4);
OFFSET_ASSERT(shdPersonaSkillCostRec, costSp, 8);

/// Size 0x8.
typedef struct shdPersonaSkillEffectType_tag
{
    s64 effectType; ///< 0x0
} shdPersonaSkillEffectType;
SIZE_ASSERT(shdPersonaSkillEffectType, 8);
OFFSET_ASSERT(shdPersonaSkillEffectType, effectType, 0);

/// Size 0x50.
typedef struct shdPersonaSkillFlagTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pFlags; ///< 0x48
} shdPersonaSkillFlagTask;
SIZE_ASSERT(shdPersonaSkillFlagTask, 80);
OFFSET_ASSERT(shdPersonaSkillFlagTask, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillFlagTask, pFlags, 72);

/// Size 0x10.
typedef struct shdPersonaSkillIdSet_tag
{
    u8 skillId0[2]; ///< 0x0
    s16 skillId1; ///< 0x2
    s16 skillId2; ///< 0x4
    s16 skillId3; ///< 0x6
    s16 skillId4; ///< 0x8
    s16 skillId5; ///< 0xA
    s16 skillId6; ///< 0xC
    s16 skillId7; ///< 0xE
} shdPersonaSkillIdSet;
SIZE_ASSERT(shdPersonaSkillIdSet, 16);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId0, 0);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId1, 2);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId2, 4);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId3, 6);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId4, 8);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId5, 10);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId6, 12);
OFFSET_ASSERT(shdPersonaSkillIdSet, skillId7, 14);

/// Size 0x157E8.
typedef struct shdPersonaSkillList3_tag
{
    s64 selIdx; ///< 0x0
    u8 unk8[4]; ///< 0x8
    u8 listBuf[568]; ///< 0xC
    u8 unk244[776]; ///< 0x244
    u8 updateFlag; ///< 0x54C
    u8 unk54d[3]; ///< 0x54D
    shdPersonaEffect effectMain; ///< 0x550
    u8 unk60c[64]; ///< 0x60C
    shdPersonaEffect effectSub; ///< 0x64C
    u8 unk708[8428]; ///< 0x708
    s16 flags; ///< 0x27F4
    u8 unk27f6[422]; ///< 0x27F6
    s32 baseVal; ///< 0x299C
    s32 baseMin; ///< 0x29A0
    s32 baseMax; ///< 0x29A4
    s32 growRate; ///< 0x29A8
    s32 growMin; ///< 0x29AC
    s32 growMax; ///< 0x29B0
    s32 lvBonus; ///< 0x29B4
    s32 lvBonusMax; ///< 0x29B8
    s32 cmdPow; ///< 0x29BC
    s32 cmdRange; ///< 0x29C0
    s32 cmdCost; ///< 0x29C4
    s32 cmdTime; ///< 0x29C8
    s32 hitRate; ///< 0x29CC
    s32 critRate; ///< 0x29D0
    s32 evadeRate; ///< 0x29D4
    s32 guardRate; ///< 0x29D8
    s32 dmgMin; ///< 0x29DC
    s32 dmgMax; ///< 0x29E0
    s32 effectVal; ///< 0x29E4
    s32 effectTime; ///< 0x29E8
    u8 unk29ec[8]; ///< 0x29EC
    s32 scaleA; ///< 0x29F4
    s32 lastBaseVal; ///< 0x29F8
    s32 lastBaseMin; ///< 0x29FC
    s64 pSkillNext; ///< 0x2A00
    s64 pSkillPrev; ///< 0x2A08
    s32 scaleB; ///< 0x2A10
    s32 curBaseMax; ///< 0x2A14
    s32 curGrowRate; ///< 0x2A18
    u8 unk2a1c[16]; ///< 0x2A1C
    s32 scaleC; ///< 0x2A2C
    s32 curGrowMin; ///< 0x2A30
    s32 curGrowMax; ///< 0x2A34
    s64 pUnit; ///< 0x2A38
    s64 pTarget; ///< 0x2A40
    s32 scaleD; ///< 0x2A48
    s32 curLvBonus; ///< 0x2A4C
    s32 curLvBonusMax; ///< 0x2A50
    u8 unk2a54[16]; ///< 0x2A54
    s32 scaleE; ///< 0x2A64
    s32 curCmdPow; ///< 0x2A68
    s32 curCmdRange; ///< 0x2A6C
    s64 pItem; ///< 0x2A70
    s64 pIcon; ///< 0x2A78
    s32 scaleF; ///< 0x2A80
    s32 curCmdCost; ///< 0x2A84
    s32 curCmdTime; ///< 0x2A88
    u8 unk2a8c[16]; ///< 0x2A8C
    s32 scaleG; ///< 0x2A9C
    s32 curHitRate; ///< 0x2AA0
    s32 curCritRate; ///< 0x2AA4
    s64 pPanel; ///< 0x2AA8
    s64 pCursor; ///< 0x2AB0
    s32 scaleH; ///< 0x2AB8
    s32 curEvadeRate; ///< 0x2ABC
    s32 curGuardRate; ///< 0x2AC0
    u8 unk2ac4[16]; ///< 0x2AC4
    s32 scaleI; ///< 0x2AD4
    s32 curDmgMin; ///< 0x2AD8
    s32 curDmgMax; ///< 0x2ADC
    s64 pEffectSrc; ///< 0x2AE0
    s64 pEffectDst; ///< 0x2AE8
    s32 scaleJ; ///< 0x2AF0
    s32 curEffectVal; ///< 0x2AF4
    s32 curEffectTime; ///< 0x2AF8
    u8 unk2afc[74852]; ///< 0x2AFC
    s64 unk14f60; ///< 0x14F60
    u8 unk14f68[376]; ///< 0x14F68
    s64 unk150e0; ///< 0x150E0
    u8 unk150e8[56]; ///< 0x150E8
    s64 unk15120; ///< 0x15120
    u8 unk15128[376]; ///< 0x15128
    s64 unk152a0; ///< 0x152A0
    u8 unk152a8[56]; ///< 0x152A8
    s64 unk152e0; ///< 0x152E0
    u8 unk152e8[376]; ///< 0x152E8
    s64 unk15460; ///< 0x15460
    u8 unk15468[56]; ///< 0x15468
    s64 unk154a0; ///< 0x154A0
    u8 unk154a8[376]; ///< 0x154A8
    s64 unk15620; ///< 0x15620
    u8 unk15628[56]; ///< 0x15628
    s64 unk15660; ///< 0x15660
    u8 unk15668[376]; ///< 0x15668
    s64 unk157e0; ///< 0x157E0
} shdPersonaSkillList3;
SIZE_ASSERT(shdPersonaSkillList3, 88040);
OFFSET_ASSERT(shdPersonaSkillList3, selIdx, 0);
OFFSET_ASSERT(shdPersonaSkillList3, unk8, 8);
OFFSET_ASSERT(shdPersonaSkillList3, listBuf, 12);
OFFSET_ASSERT(shdPersonaSkillList3, unk244, 580);
OFFSET_ASSERT(shdPersonaSkillList3, updateFlag, 1356);
OFFSET_ASSERT(shdPersonaSkillList3, unk54d, 1357);
OFFSET_ASSERT(shdPersonaSkillList3, effectMain, 1360);
OFFSET_ASSERT(shdPersonaSkillList3, unk60c, 1548);
OFFSET_ASSERT(shdPersonaSkillList3, effectSub, 1612);
OFFSET_ASSERT(shdPersonaSkillList3, unk708, 1800);
OFFSET_ASSERT(shdPersonaSkillList3, flags, 10228);
OFFSET_ASSERT(shdPersonaSkillList3, unk27f6, 10230);
OFFSET_ASSERT(shdPersonaSkillList3, baseVal, 10652);
OFFSET_ASSERT(shdPersonaSkillList3, baseMin, 10656);
OFFSET_ASSERT(shdPersonaSkillList3, baseMax, 10660);
OFFSET_ASSERT(shdPersonaSkillList3, growRate, 10664);
OFFSET_ASSERT(shdPersonaSkillList3, growMin, 10668);
OFFSET_ASSERT(shdPersonaSkillList3, growMax, 10672);
OFFSET_ASSERT(shdPersonaSkillList3, lvBonus, 10676);
OFFSET_ASSERT(shdPersonaSkillList3, lvBonusMax, 10680);
OFFSET_ASSERT(shdPersonaSkillList3, cmdPow, 10684);
OFFSET_ASSERT(shdPersonaSkillList3, cmdRange, 10688);
OFFSET_ASSERT(shdPersonaSkillList3, cmdCost, 10692);
OFFSET_ASSERT(shdPersonaSkillList3, cmdTime, 10696);
OFFSET_ASSERT(shdPersonaSkillList3, hitRate, 10700);
OFFSET_ASSERT(shdPersonaSkillList3, critRate, 10704);
OFFSET_ASSERT(shdPersonaSkillList3, evadeRate, 10708);
OFFSET_ASSERT(shdPersonaSkillList3, guardRate, 10712);
OFFSET_ASSERT(shdPersonaSkillList3, dmgMin, 10716);
OFFSET_ASSERT(shdPersonaSkillList3, dmgMax, 10720);
OFFSET_ASSERT(shdPersonaSkillList3, effectVal, 10724);
OFFSET_ASSERT(shdPersonaSkillList3, effectTime, 10728);
OFFSET_ASSERT(shdPersonaSkillList3, unk29ec, 10732);
OFFSET_ASSERT(shdPersonaSkillList3, scaleA, 10740);
OFFSET_ASSERT(shdPersonaSkillList3, lastBaseVal, 10744);
OFFSET_ASSERT(shdPersonaSkillList3, lastBaseMin, 10748);
OFFSET_ASSERT(shdPersonaSkillList3, pSkillNext, 10752);
OFFSET_ASSERT(shdPersonaSkillList3, pSkillPrev, 10760);
OFFSET_ASSERT(shdPersonaSkillList3, scaleB, 10768);
OFFSET_ASSERT(shdPersonaSkillList3, curBaseMax, 10772);
OFFSET_ASSERT(shdPersonaSkillList3, curGrowRate, 10776);
OFFSET_ASSERT(shdPersonaSkillList3, unk2a1c, 10780);
OFFSET_ASSERT(shdPersonaSkillList3, scaleC, 10796);
OFFSET_ASSERT(shdPersonaSkillList3, curGrowMin, 10800);
OFFSET_ASSERT(shdPersonaSkillList3, curGrowMax, 10804);
OFFSET_ASSERT(shdPersonaSkillList3, pUnit, 10808);
OFFSET_ASSERT(shdPersonaSkillList3, pTarget, 10816);
OFFSET_ASSERT(shdPersonaSkillList3, scaleD, 10824);
OFFSET_ASSERT(shdPersonaSkillList3, curLvBonus, 10828);
OFFSET_ASSERT(shdPersonaSkillList3, curLvBonusMax, 10832);
OFFSET_ASSERT(shdPersonaSkillList3, unk2a54, 10836);
OFFSET_ASSERT(shdPersonaSkillList3, scaleE, 10852);
OFFSET_ASSERT(shdPersonaSkillList3, curCmdPow, 10856);
OFFSET_ASSERT(shdPersonaSkillList3, curCmdRange, 10860);
OFFSET_ASSERT(shdPersonaSkillList3, pItem, 10864);
OFFSET_ASSERT(shdPersonaSkillList3, pIcon, 10872);
OFFSET_ASSERT(shdPersonaSkillList3, scaleF, 10880);
OFFSET_ASSERT(shdPersonaSkillList3, curCmdCost, 10884);
OFFSET_ASSERT(shdPersonaSkillList3, curCmdTime, 10888);
OFFSET_ASSERT(shdPersonaSkillList3, unk2a8c, 10892);
OFFSET_ASSERT(shdPersonaSkillList3, scaleG, 10908);
OFFSET_ASSERT(shdPersonaSkillList3, curHitRate, 10912);
OFFSET_ASSERT(shdPersonaSkillList3, curCritRate, 10916);
OFFSET_ASSERT(shdPersonaSkillList3, pPanel, 10920);
OFFSET_ASSERT(shdPersonaSkillList3, pCursor, 10928);
OFFSET_ASSERT(shdPersonaSkillList3, scaleH, 10936);
OFFSET_ASSERT(shdPersonaSkillList3, curEvadeRate, 10940);
OFFSET_ASSERT(shdPersonaSkillList3, curGuardRate, 10944);
OFFSET_ASSERT(shdPersonaSkillList3, unk2ac4, 10948);
OFFSET_ASSERT(shdPersonaSkillList3, scaleI, 10964);
OFFSET_ASSERT(shdPersonaSkillList3, curDmgMin, 10968);
OFFSET_ASSERT(shdPersonaSkillList3, curDmgMax, 10972);
OFFSET_ASSERT(shdPersonaSkillList3, pEffectSrc, 10976);
OFFSET_ASSERT(shdPersonaSkillList3, pEffectDst, 10984);
OFFSET_ASSERT(shdPersonaSkillList3, scaleJ, 10992);
OFFSET_ASSERT(shdPersonaSkillList3, curEffectVal, 10996);
OFFSET_ASSERT(shdPersonaSkillList3, curEffectTime, 11000);
OFFSET_ASSERT(shdPersonaSkillList3, unk2afc, 11004);
OFFSET_ASSERT(shdPersonaSkillList3, unk14f60, 85856);
OFFSET_ASSERT(shdPersonaSkillList3, unk14f68, 85864);
OFFSET_ASSERT(shdPersonaSkillList3, unk150e0, 86240);
OFFSET_ASSERT(shdPersonaSkillList3, unk150e8, 86248);
OFFSET_ASSERT(shdPersonaSkillList3, unk15120, 86304);
OFFSET_ASSERT(shdPersonaSkillList3, unk15128, 86312);
OFFSET_ASSERT(shdPersonaSkillList3, unk152a0, 86688);
OFFSET_ASSERT(shdPersonaSkillList3, unk152a8, 86696);
OFFSET_ASSERT(shdPersonaSkillList3, unk152e0, 86752);
OFFSET_ASSERT(shdPersonaSkillList3, unk152e8, 86760);
OFFSET_ASSERT(shdPersonaSkillList3, unk15460, 87136);
OFFSET_ASSERT(shdPersonaSkillList3, unk15468, 87144);
OFFSET_ASSERT(shdPersonaSkillList3, unk154a0, 87200);
OFFSET_ASSERT(shdPersonaSkillList3, unk154a8, 87208);
OFFSET_ASSERT(shdPersonaSkillList3, unk15620, 87584);
OFFSET_ASSERT(shdPersonaSkillList3, unk15628, 87592);
OFFSET_ASSERT(shdPersonaSkillList3, unk15660, 87648);
OFFSET_ASSERT(shdPersonaSkillList3, unk15668, 87656);
OFFSET_ASSERT(shdPersonaSkillList3, unk157e0, 88032);

/// Size 0x20.
typedef struct shdPersonaSkillSlideEntry_tag
{
    f32 timer; ///< 0x0
    f32 elapsed; ///< 0x4
    _C3AD596546F8B2B617B3DDAC6587CCD2 value; ///< 0x8
    f32 blendFrom; ///< 0xC
    f32 alphaFrom; ///< 0x10
    f32 blendTo; ///< 0x14
    f32 alphaTo; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
} shdPersonaSkillSlideEntry;
SIZE_ASSERT(shdPersonaSkillSlideEntry, 32);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, timer, 0);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, elapsed, 4);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, value, 8);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, blendFrom, 12);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, alphaFrom, 16);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, blendTo, 20);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, alphaTo, 24);
OFFSET_ASSERT(shdPersonaSkillSlideEntry, unk1c, 28);

/// Size 0x38.
typedef struct shdPersonaSkillSlotInfo_tag
{
    s32 flags; ///< 0x0
    u8 unk4[20]; ///< 0x4
    u8 isOpen; ///< 0x18
    u8 unk19[3]; ///< 0x19
    u8 attr; ///< 0x1C
    u8 unk1d[19]; ///< 0x1D
    s64 pNext; ///< 0x30
} shdPersonaSkillSlotInfo;
SIZE_ASSERT(shdPersonaSkillSlotInfo, 56);
OFFSET_ASSERT(shdPersonaSkillSlotInfo, flags, 0);
OFFSET_ASSERT(shdPersonaSkillSlotInfo, unk4, 4);
OFFSET_ASSERT(shdPersonaSkillSlotInfo, isOpen, 24);
OFFSET_ASSERT(shdPersonaSkillSlotInfo, unk19, 25);
OFFSET_ASSERT(shdPersonaSkillSlotInfo, attr, 28);
OFFSET_ASSERT(shdPersonaSkillSlotInfo, unk1d, 29);
OFFSET_ASSERT(shdPersonaSkillSlotInfo, pNext, 48);

/// Size 0x3950.
typedef struct shdPersonaSkillSlotState_tag
{
    u8 unk0[14664]; ///< 0x0
    s64 pStatus; ///< 0x3948
} shdPersonaSkillSlotState;
SIZE_ASSERT(shdPersonaSkillSlotState, 14672);
OFFSET_ASSERT(shdPersonaSkillSlotState, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillSlotState, pStatus, 14664);

/// Size 0x50.
typedef struct shdPersonaSkillSlotTask_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaSkillSlotState *pState; ///< 0x48
} shdPersonaSkillSlotTask;
SIZE_ASSERT(shdPersonaSkillSlotTask, 80);
OFFSET_ASSERT(shdPersonaSkillSlotTask, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillSlotTask, pState, 72);

/// Size 0x74.
typedef struct shdPersonaSkillSwapCursorView_tag
{
    u8 unk0[12]; ///< 0x0
    shdSkillCursorList cursors; ///< 0xC
} shdPersonaSkillSwapCursorView;
SIZE_ASSERT(shdPersonaSkillSwapCursorView, 116);
OFFSET_ASSERT(shdPersonaSkillSwapCursorView, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillSwapCursorView, cursors, 12);

/// Size 0x18.
typedef struct shdPersonaSkillSwapSeq_tag
{
    u8 data[8]; ///< 0x0
    gfdTask *pOwner; ///< 0x8
    s32 state; ///< 0x10
    s16 skillId; ///< 0x14
    u8 unk16[2]; ///< 0x16
} shdPersonaSkillSwapSeq;
SIZE_ASSERT(shdPersonaSkillSwapSeq, 24);
OFFSET_ASSERT(shdPersonaSkillSwapSeq, data, 0);
OFFSET_ASSERT(shdPersonaSkillSwapSeq, pOwner, 8);
OFFSET_ASSERT(shdPersonaSkillSwapSeq, state, 16);
OFFSET_ASSERT(shdPersonaSkillSwapSeq, skillId, 20);
OFFSET_ASSERT(shdPersonaSkillSwapSeq, unk16, 22);

/// Size 0x74.
union shdPersonaSkillSwapWork_tag_124_u
{
    shdSkillListSlots slots; ///< 0x0
    shdPersonaSkillSwapCursorView cursorView; ///< 0x0
};
SIZE_ASSERT(shdPersonaSkillSwapWork_tag_124_u, 116);
OFFSET_ASSERT(shdPersonaSkillSwapWork_tag_124_u, slots, 0);
OFFSET_ASSERT(shdPersonaSkillSwapWork_tag_124_u, cursorView, 0);

/// Size 0x198.
typedef struct shdPersonaSkillSwapWork_tag
{
    u8 unk0[292]; ///< 0x0
    shdPersonaSkillSwapWork_tag_124_u slotList; ///< 0x124
} shdPersonaSkillSwapWork;
SIZE_ASSERT(shdPersonaSkillSwapWork, 408);
OFFSET_ASSERT(shdPersonaSkillSwapWork, unk0, 0);
OFFSET_ASSERT(shdPersonaSkillSwapWork, slotList, 292);

/// Size 0x2.
typedef struct shdPersonaSparkleFlagEx_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
} shdPersonaSparkleFlagEx;
SIZE_ASSERT(shdPersonaSparkleFlagEx, 2);
OFFSET_ASSERT(shdPersonaSparkleFlagEx, unk0, 0);
OFFSET_ASSERT(shdPersonaSparkleFlagEx, flags, 1);

/// Size 0x1.
typedef struct shdPersonaSparkleFlagRight_tag
{
    u8 flags; ///< 0x0
} shdPersonaSparkleFlagRight;
SIZE_ASSERT(shdPersonaSparkleFlagRight, 1);
OFFSET_ASSERT(shdPersonaSparkleFlagRight, flags, 0);

/// Size 0x1.
typedef struct shdPersonaSparkleFlag_tag
{
    u8 flags; ///< 0x0
} shdPersonaSparkleFlag;
SIZE_ASSERT(shdPersonaSparkleFlag, 1);
OFFSET_ASSERT(shdPersonaSparkleFlag, flags, 0);

/// Size 0x10.
typedef struct shdPersonaSparkleRowEx_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} shdPersonaSparkleRowEx;
SIZE_ASSERT(shdPersonaSparkleRowEx, 16);
OFFSET_ASSERT(shdPersonaSparkleRowEx, unk0, 0);
OFFSET_ASSERT(shdPersonaSparkleRowEx, unk8, 8);
OFFSET_ASSERT(shdPersonaSparkleRowEx, unkc, 12);

/// Size 0x10.
typedef struct shdPersonaSparkleRow_tag
{
    s64 unk0; ///< 0x0
    s32 unk8; ///< 0x8
    u8 unkc[4]; ///< 0xC
} shdPersonaSparkleRow;
SIZE_ASSERT(shdPersonaSparkleRow, 16);
OFFSET_ASSERT(shdPersonaSparkleRow, unk0, 0);
OFFSET_ASSERT(shdPersonaSparkleRow, unk8, 8);
OFFSET_ASSERT(shdPersonaSparkleRow, unkc, 12);

/// Size 0x158.
typedef struct shdPersonaSpiralParticle_tag
{
    s16 state; ///< 0x0
    u8 unk2[334]; ///< 0x2
    s16 particleFlags; ///< 0x150
    u8 unk152[6]; ///< 0x152
} shdPersonaSpiralParticle;
SIZE_ASSERT(shdPersonaSpiralParticle, 344);
OFFSET_ASSERT(shdPersonaSpiralParticle, state, 0);
OFFSET_ASSERT(shdPersonaSpiralParticle, unk2, 2);
OFFSET_ASSERT(shdPersonaSpiralParticle, particleFlags, 336);
OFFSET_ASSERT(shdPersonaSpiralParticle, unk152, 338);

/// Size 0x2D30.
typedef struct shdPersonaSpiralEffectHandle_tag
{
    u8 unk0[11192]; ///< 0x0
    shdPersonaSpiralParticle particle; ///< 0x2BB8
    f32 field_2d10; ///< 0x2D10
    f32 spiralX; ///< 0x2D14
    f32 field_2d18; ///< 0x2D18
    s32 spiralRadius; ///< 0x2D1C
    s64 spiralAngle; ///< 0x2D20
    s32 spiralHeight; ///< 0x2D28
    u8 unk2d2c[4]; ///< 0x2D2C
} shdPersonaSpiralEffectHandle;
SIZE_ASSERT(shdPersonaSpiralEffectHandle, 11568);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, particle, 11192);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, field_2d10, 11536);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, spiralX, 11540);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, field_2d18, 11544);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, spiralRadius, 11548);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, spiralAngle, 11552);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, spiralHeight, 11560);
OFFSET_ASSERT(shdPersonaSpiralEffectHandle, unk2d2c, 11564);

/// Size 0x10.
typedef struct shdPersonaStatusArea_tag
{
    s64 model; ///< 0x0
    s64 area; ///< 0x8
} shdPersonaStatusArea;
SIZE_ASSERT(shdPersonaStatusArea, 16);
OFFSET_ASSERT(shdPersonaStatusArea, model, 0);
OFFSET_ASSERT(shdPersonaStatusArea, area, 8);

/// Size 0x2B90.
typedef struct shdPersonaStatusDispWork_tag
{
    s8 loA; ///< 0x0
    u8 flags; ///< 0x1
    s8 loB; ///< 0x2
    s8 loC; ///< 0x3
    s8 loD; ///< 0x4
    s8 loE; ///< 0x5
    s8 loF; ///< 0x6
    s8 loG; ///< 0x7
    s8 loH; ///< 0x8
    s8 loI; ///< 0x9
    s8 midA; ///< 0xA
    s8 midB; ///< 0xB
    s8 midC; ///< 0xC
    s8 midD; ///< 0xD
    s8 midE; ///< 0xE
    s8 midF; ///< 0xF
    s8 midG; ///< 0x10
    s8 midH; ///< 0x11
    s8 midI; ///< 0x12
    s8 midJ; ///< 0x13
    s8 hiA; ///< 0x14
    s8 hiB; ///< 0x15
    s8 hiC; ///< 0x16
    s8 hiD; ///< 0x17
    s8 hiE; ///< 0x18
    s8 hiF; ///< 0x19
    s8 hiG; ///< 0x1A
    s8 hiH; ///< 0x1B
    s8 hiI; ///< 0x1C
    s8 hiJ; ///< 0x1D
    s8 topA; ///< 0x1E
    s8 topB; ///< 0x1F
    s8 topC; ///< 0x20
    s8 topD; ///< 0x21
    s8 topE; ///< 0x22
    s8 topF; ///< 0x23
    s8 topG; ///< 0x24
    s8 topH; ///< 0x25
    s8 topI; ///< 0x26
    s8 topJ; ///< 0x27
    u8 unk28[34]; ///< 0x28
    u8 saveA; ///< 0x4A
    u8 saveB; ///< 0x4B
    u8 saveC; ///< 0x4C
    u8 saveD; ///< 0x4D
    u8 saveE; ///< 0x4E
    u8 saveF; ///< 0x4F
    u8 saveG; ///< 0x50
    u8 saveH; ///< 0x51
    u8 saveI; ///< 0x52
    u8 saveJ; ///< 0x53
    u8 unk54[5]; ///< 0x54
    u8 saveK; ///< 0x59
    u8 saveL; ///< 0x5A
    u8 saveM; ///< 0x5B
    u8 saveN; ///< 0x5C
    u8 saveO; ///< 0x5D
    u8 unk5e[5]; ///< 0x5E
    u8 saveP; ///< 0x63
    u8 saveQ; ///< 0x64
    u8 saveR; ///< 0x65
    u8 saveS; ///< 0x66
    u8 saveT; ///< 0x67
    u8 unk68[10908]; ///< 0x68
    s16 ctrlFlags; ///< 0x2B04
    u8 unk2b06[134]; ///< 0x2B06
    s32 scale; ///< 0x2B8C
} shdPersonaStatusDispWork;
SIZE_ASSERT(shdPersonaStatusDispWork, 11152);
OFFSET_ASSERT(shdPersonaStatusDispWork, loA, 0);
OFFSET_ASSERT(shdPersonaStatusDispWork, flags, 1);
OFFSET_ASSERT(shdPersonaStatusDispWork, loB, 2);
OFFSET_ASSERT(shdPersonaStatusDispWork, loC, 3);
OFFSET_ASSERT(shdPersonaStatusDispWork, loD, 4);
OFFSET_ASSERT(shdPersonaStatusDispWork, loE, 5);
OFFSET_ASSERT(shdPersonaStatusDispWork, loF, 6);
OFFSET_ASSERT(shdPersonaStatusDispWork, loG, 7);
OFFSET_ASSERT(shdPersonaStatusDispWork, loH, 8);
OFFSET_ASSERT(shdPersonaStatusDispWork, loI, 9);
OFFSET_ASSERT(shdPersonaStatusDispWork, midA, 10);
OFFSET_ASSERT(shdPersonaStatusDispWork, midB, 11);
OFFSET_ASSERT(shdPersonaStatusDispWork, midC, 12);
OFFSET_ASSERT(shdPersonaStatusDispWork, midD, 13);
OFFSET_ASSERT(shdPersonaStatusDispWork, midE, 14);
OFFSET_ASSERT(shdPersonaStatusDispWork, midF, 15);
OFFSET_ASSERT(shdPersonaStatusDispWork, midG, 16);
OFFSET_ASSERT(shdPersonaStatusDispWork, midH, 17);
OFFSET_ASSERT(shdPersonaStatusDispWork, midI, 18);
OFFSET_ASSERT(shdPersonaStatusDispWork, midJ, 19);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiA, 20);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiB, 21);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiC, 22);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiD, 23);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiE, 24);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiF, 25);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiG, 26);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiH, 27);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiI, 28);
OFFSET_ASSERT(shdPersonaStatusDispWork, hiJ, 29);
OFFSET_ASSERT(shdPersonaStatusDispWork, topA, 30);
OFFSET_ASSERT(shdPersonaStatusDispWork, topB, 31);
OFFSET_ASSERT(shdPersonaStatusDispWork, topC, 32);
OFFSET_ASSERT(shdPersonaStatusDispWork, topD, 33);
OFFSET_ASSERT(shdPersonaStatusDispWork, topE, 34);
OFFSET_ASSERT(shdPersonaStatusDispWork, topF, 35);
OFFSET_ASSERT(shdPersonaStatusDispWork, topG, 36);
OFFSET_ASSERT(shdPersonaStatusDispWork, topH, 37);
OFFSET_ASSERT(shdPersonaStatusDispWork, topI, 38);
OFFSET_ASSERT(shdPersonaStatusDispWork, topJ, 39);
OFFSET_ASSERT(shdPersonaStatusDispWork, unk28, 40);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveA, 74);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveB, 75);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveC, 76);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveD, 77);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveE, 78);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveF, 79);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveG, 80);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveH, 81);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveI, 82);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveJ, 83);
OFFSET_ASSERT(shdPersonaStatusDispWork, unk54, 84);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveK, 89);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveL, 90);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveM, 91);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveN, 92);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveO, 93);
OFFSET_ASSERT(shdPersonaStatusDispWork, unk5e, 94);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveP, 99);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveQ, 100);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveR, 101);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveS, 102);
OFFSET_ASSERT(shdPersonaStatusDispWork, saveT, 103);
OFFSET_ASSERT(shdPersonaStatusDispWork, unk68, 104);
OFFSET_ASSERT(shdPersonaStatusDispWork, ctrlFlags, 11012);
OFFSET_ASSERT(shdPersonaStatusDispWork, unk2b06, 11014);
OFFSET_ASSERT(shdPersonaStatusDispWork, scale, 11148);

/// Size 0x10.
typedef struct shdPersonaStatusDrawArgs_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} shdPersonaStatusDrawArgs;
SIZE_ASSERT(shdPersonaStatusDrawArgs, 16);
OFFSET_ASSERT(shdPersonaStatusDrawArgs, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusDrawArgs, unk8, 8);

/// Size 0x158.
typedef struct shdSlotDrawParam5_tag
{
    u8 flags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 index; ///< 0x2
    u8 unk4[332]; ///< 0x4
    f32 posX; ///< 0x150
    f32 posY; ///< 0x154
} shdSlotDrawParam5;
SIZE_ASSERT(shdSlotDrawParam5, 344);
OFFSET_ASSERT(shdSlotDrawParam5, flags, 0);
OFFSET_ASSERT(shdSlotDrawParam5, unk1, 1);
OFFSET_ASSERT(shdSlotDrawParam5, index, 2);
OFFSET_ASSERT(shdSlotDrawParam5, unk4, 4);
OFFSET_ASSERT(shdSlotDrawParam5, posX, 336);
OFFSET_ASSERT(shdSlotDrawParam5, posY, 340);

/// Size 0x25D0.
typedef struct shdPersonaStatusDrawParam0_tag
{
    s32 dispFlags; ///< 0x0
    u8 flags; ///< 0x4
    u8 unk5[3]; ///< 0x5
    s32 mode; ///< 0x8
    u8 unkc[12]; ///< 0xC
    u8 extFlags; ///< 0x18
    u8 unk19[33]; ///< 0x19
    s16 state; ///< 0x3A
    u8 slot; ///< 0x3C
    u8 unk3d[5]; ///< 0x3D
    s16 personaId; ///< 0x42
    s16 subId; ///< 0x44
    u8 unk46[7498]; ///< 0x46
    s8 drawFlags; ///< 0x1D90
    u8 unk1d91[15]; ///< 0x1D91
    gfdCommonVec2 offsetVec; ///< 0x1DA0
    u8 unk1da8[1540]; ///< 0x1DA8
    f32 posX; ///< 0x23AC
    f32 posY; ///< 0x23B0
    u8 unk23b4[24]; ///< 0x23B4
    f32 offX; ///< 0x23CC
    f32 offY; ///< 0x23D0
    f32 scale; ///< 0x23D4
    u8 unk23d8[80]; ///< 0x23D8
    f32 alpha; ///< 0x2428
    f32 timer; ///< 0x242C
    u8 unk2430[56]; ///< 0x2430
    shdSlotDrawParam5 slotDraw; ///< 0x2468
    u8 unk25c0[8]; ///< 0x25C0
    f32 cosVal; ///< 0x25C8
    f32 sinVal; ///< 0x25CC
} shdPersonaStatusDrawParam0;
SIZE_ASSERT(shdPersonaStatusDrawParam0, 9680);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, dispFlags, 0);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, flags, 4);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk5, 5);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, mode, 8);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unkc, 12);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, extFlags, 24);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk19, 25);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, state, 58);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, slot, 60);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, personaId, 66);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, subId, 68);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk46, 70);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, drawFlags, 7568);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk1d91, 7569);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, offsetVec, 7584);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk1da8, 7592);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, posX, 9132);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, posY, 9136);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk23b4, 9140);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, offX, 9164);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, offY, 9168);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, scale, 9172);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk23d8, 9176);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, alpha, 9256);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, timer, 9260);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk2430, 9264);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, slotDraw, 9320);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, unk25c0, 9664);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, cosVal, 9672);
OFFSET_ASSERT(shdPersonaStatusDrawParam0, sinVal, 9676);

/// Size 0x10.
typedef struct shdPersonaStatusDrawSlot_tag
{
    s64 unk0; ///< 0x0
    s64 unk8; ///< 0x8
} shdPersonaStatusDrawSlot;
SIZE_ASSERT(shdPersonaStatusDrawSlot, 16);
OFFSET_ASSERT(shdPersonaStatusDrawSlot, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusDrawSlot, unk8, 8);

/// Size 0x3858.
typedef struct shdPersonaStatusDrawWork_tag
{
    u8 unk0[1]; ///< 0x0
    u8 stateBits; ///< 0x1
    u8 mode; ///< 0x2
    u8 unk3[1]; ///< 0x3
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x4
    s32 phase; ///< 0x8
    u8 optFlags; ///< 0xC
    u8 unkd[7]; ///< 0xD
    f32 timer; ///< 0x14
    _B6733AC314D88DA0C444A622E59D68DE stateFlags; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s64 pCallback; ///< 0x20
    s64 pCallbackArg; ///< 0x28
    s64 pPersona; ///< 0x30
    u8 unk38[2]; ///< 0x38
    s16 slotId; ///< 0x3A
    _B6733AC314D88DA0C444A622E59D68DE equipIconFlags; ///< 0x3C
    s16 kind; ///< 0x40
    s16 equipId; ///< 0x42
    s16 enabled; ///< 0x44
    u8 itemRow; ///< 0x46
    u8 unk47[3]; ///< 0x47
    u8 barValue; ///< 0x4A
    u8 barLevel; ///< 0x4B
    u8 barStep; ///< 0x4C
    u8 barFrame; ///< 0x4D
    u8 barPart; ///< 0x4E
    u8 unk4f[215]; ///< 0x4F
    s16 drawId; ///< 0x126
    s16 subMode; ///< 0x128
    u8 unk12a[6422]; ///< 0x12A
    s64 pSpriteWork; ///< 0x1A40
    s64 pSpriteIcon; ///< 0x1A48
    s64 pSpriteBg; ///< 0x1A50
    u8 unk1a58[64]; ///< 0x1A58
    s64 pPrimFrame; ///< 0x1A98
    s64 pPrimLine; ///< 0x1AA0
    s64 pPrimBar; ///< 0x1AA8
    s64 pPrimGlow; ///< 0x1AB0
    u8 unk1ab8[56]; ///< 0x1AB8
    s64 pPrimIcon; ///< 0x1AF0
    s64 pPrimText; ///< 0x1AF8
    s64 pPrimBack; ///< 0x1B00
    s64 pPrimFill; ///< 0x1B08
    s64 pPrimEdge; ///< 0x1B10
    s64 pPrimTail; ///< 0x1B18
    u8 unk1b20[16]; ///< 0x1B20
    s64 pTexture; ///< 0x1B30
    _F0855C99630D73C444EE8FFB262EB1AC hideFlags; ///< 0x1B38
    u8 unk1b3c[564]; ///< 0x1B3C
    u8 dofEnable; ///< 0x1D70
    u8 unk1d71[3]; ///< 0x1D71
    gfdDeviceDofSetParams dofParams; ///< 0x1D74
    u8 unk1d8c[1524]; ///< 0x1D8C
    f32 posX; ///< 0x2380
    f32 posY; ///< 0x2384
    u8 unk2388[12]; ///< 0x2388
    f32 offX; ///< 0x2394
    f32 offY; ///< 0x2398
    u8 unk239c[16]; ///< 0x239C
    f32 initX; ///< 0x23AC
    f32 initY; ///< 0x23B0
    u8 unk23b4[16]; ///< 0x23B4
    f32 subPosX; ///< 0x23C4
    f32 subPosY; ///< 0x23C8
    u8 unk23cc[92]; ///< 0x23CC
    f32 baseX; ///< 0x2428
    f32 baseY; ///< 0x242C
    u8 unk2430[48]; ///< 0x2430
    s32 seq; ///< 0x2460
    u8 unk2464[4]; ///< 0x2464
    shdEquipIconDrawParam5 iconParam; ///< 0x2468
    u8 unk25c8[548]; ///< 0x25C8
    f32 iconOffX; ///< 0x27EC
    f32 iconOffY; ///< 0x27F0
    u8 unk27f4[4]; ///< 0x27F4
    f32 fadeRate; ///< 0x27F8
    u8 unk27fc[12]; ///< 0x27FC
    f32 tipX; ///< 0x2808
    f32 tipY; ///< 0x280C
    f32 tipZ; ///< 0x2810
    f32 tipW; ///< 0x2814
    f32 edgeX; ///< 0x2818
    f32 edgeY; ///< 0x281C
    f32 edgeZ; ///< 0x2820
    f32 edgeW; ///< 0x2824
    f32 cornerX; ///< 0x2828
    f32 cornerY; ///< 0x282C
    f32 cornerZ; ///< 0x2830
    f32 cornerW; ///< 0x2834
    f32 rimX; ///< 0x2838
    f32 rimY; ///< 0x283C
    f32 rimZ; ///< 0x2840
    f32 rimW; ///< 0x2844
    f32 capX; ///< 0x2848
    f32 capY; ///< 0x284C
    f32 capZ; ///< 0x2850
    f32 capW; ///< 0x2854
    u8 unk2858[280]; ///< 0x2858
    f32 rateCur; ///< 0x2970
    f32 rateMax; ///< 0x2974
    f32 rateEnd; ///< 0x2978
    f32 rateCap; ///< 0x297C
    f32 rateLimit; ///< 0x2980
    f32 rateSpan; ///< 0x2984
    f32 rateTop; ///< 0x2988
    f32 rateBase; ///< 0x298C
    f32 rateStop; ///< 0x2990
    f32 rateHold; ///< 0x2994
    f32 rateFinal; ///< 0x2998
    f32 addX; ///< 0x299C
    f32 addY; ///< 0x29A0
    f32 addZ; ///< 0x29A4
    f32 addW; ///< 0x29A8
    f32 shiftX; ///< 0x29AC
    f32 shiftY; ///< 0x29B0
    f32 shiftZ; ///< 0x29B4
    f32 shiftW; ///< 0x29B8
    f32 tiltX; ///< 0x29BC
    f32 tiltY; ///< 0x29C0
    f32 tiltZ; ///< 0x29C4
    f32 tiltW; ///< 0x29C8
    f32 skewX; ///< 0x29CC
    f32 skewY; ///< 0x29D0
    f32 skewZ; ///< 0x29D4
    f32 skewW; ///< 0x29D8
    f32 warpX; ///< 0x29DC
    f32 warpY; ///< 0x29E0
    f32 warpZ; ///< 0x29E4
    f32 warpW; ///< 0x29E8
    u8 unk29ec[396]; ///< 0x29EC
    f32 fillScale; ///< 0x2B78
    u8 unk2b7c[60]; ///< 0x2B7C
    u8 isShown; ///< 0x2BB8
    u8 unk2bb9[335]; ///< 0x2BB9
    u8 isSelected; ///< 0x2D08
    u8 unk2d09[15]; ///< 0x2D09
    f32 scrollX; ///< 0x2D18
    f32 scrollY; ///< 0x2D1C
    u8 unk2d20[28]; ///< 0x2D20
    f32 colorR; ///< 0x2D3C
    f32 colorG; ///< 0x2D40
    u8 unk2d44[16]; ///< 0x2D44
    f32 colorB; ///< 0x2D54
    u8 unk2d58[24]; ///< 0x2D58
    f32 slotX; ///< 0x2D70
    f32 slotY; ///< 0x2D74
    u8 unk2d78[16]; ///< 0x2D78
    f32 snapX; ///< 0x2D88
    f32 snapY; ///< 0x2D8C
    u8 unk2d90[16]; ///< 0x2D90
    _C3AD596546F8B2B617B3DDAC6587CCD2 slotValue; ///< 0x2DA0
    f32 slotAlpha; ///< 0x2DA4
    u8 unk2da8[16]; ///< 0x2DA8
    cmpDrawQuadParamSet quadParams; ///< 0x2DB8
    u8 unk2e50[44]; ///< 0x2E50
    f32 labelX; ///< 0x2E7C
    f32 labelY; ///< 0x2E80
    u8 unk2e84[24]; ///< 0x2E84
    f32 labelW; ///< 0x2E9C
    u8 unk2ea0[20]; ///< 0x2EA0
    f32 slotOffX; ///< 0x2EB4
    f32 slotOffY; ///< 0x2EB8
    u8 unk2ebc[8]; ///< 0x2EBC
    f32 ringX; ///< 0x2EC4
    f32 ringY; ///< 0x2EC8
    u8 unk2ecc[8]; ///< 0x2ECC
    f32 ringOffX; ///< 0x2ED4
    f32 ringOffY; ///< 0x2ED8
    u8 unk2edc[24]; ///< 0x2EDC
    f32 prevX; ///< 0x2EF4
    f32 prevY; ///< 0x2EF8
    u8 unk2efc[916]; ///< 0x2EFC
    f32 gaugeX; ///< 0x3290
    f32 gaugeY; ///< 0x3294
    u8 unk3298[4]; ///< 0x3298
    s32 particleFlags; ///< 0x329C
    u8 unk32a0[360]; ///< 0x32A0
    s32 barVisible; ///< 0x3408
    u8 unk340c[8]; ///< 0x340C
    f32 barX; ///< 0x3414
    f32 barY; ///< 0x3418
    f32 barTextY; ///< 0x341C
    s32 barShown; ///< 0x3420
    u8 unk3424[8]; ///< 0x3424
    f32 altBarX; ///< 0x342C
    f32 altBarY; ///< 0x3430
    f32 altTextY; ///< 0x3434
    s32 barActive; ///< 0x3438
    u8 unk343c[8]; ///< 0x343C
    f32 dockBarX; ///< 0x3444
    f32 dockBarY; ///< 0x3448
    f32 dockTextY; ///< 0x344C
    s32 barOn; ///< 0x3450
    u8 unk3454[8]; ///< 0x3454
    f32 sideBarX; ///< 0x345C
    f32 sideBarY; ///< 0x3460
    f32 sideTextY; ///< 0x3464
    s32 barEnabled; ///< 0x3468
    u8 unk346c[8]; ///< 0x346C
    f32 footBarX; ///< 0x3474
    f32 footBarY; ///< 0x3478
    f32 footBarOff; ///< 0x347C
    u8 unk3480[24]; ///< 0x3480
    cmpParticleParam particleParam; ///< 0x3498
    u8 unk3554[16]; ///< 0x3554
    s32 barFlags; ///< 0x3564
    u8 unk3568[40]; ///< 0x3568
    f32 alpha; ///< 0x3590
    u8 unk3594[684]; ///< 0x3594
    f32 tgtX; ///< 0x3840
    f32 tgtY; ///< 0x3844
    f32 rot; ///< 0x3848
    f32 ofsY; ///< 0x384C
    f32 dstX; ///< 0x3850
    f32 dstY; ///< 0x3854
} shdPersonaStatusDrawWork;
SIZE_ASSERT(shdPersonaStatusDrawWork, 14424);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusDrawWork, stateBits, 1);
OFFSET_ASSERT(shdPersonaStatusDrawWork, mode, 2);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3, 3);
OFFSET_ASSERT(shdPersonaStatusDrawWork, flags, 4);
OFFSET_ASSERT(shdPersonaStatusDrawWork, phase, 8);
OFFSET_ASSERT(shdPersonaStatusDrawWork, optFlags, 12);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unkd, 13);
OFFSET_ASSERT(shdPersonaStatusDrawWork, timer, 20);
OFFSET_ASSERT(shdPersonaStatusDrawWork, stateFlags, 24);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk1c, 28);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pCallback, 32);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pCallbackArg, 40);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPersona, 48);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk38, 56);
OFFSET_ASSERT(shdPersonaStatusDrawWork, slotId, 58);
OFFSET_ASSERT(shdPersonaStatusDrawWork, equipIconFlags, 60);
OFFSET_ASSERT(shdPersonaStatusDrawWork, kind, 64);
OFFSET_ASSERT(shdPersonaStatusDrawWork, equipId, 66);
OFFSET_ASSERT(shdPersonaStatusDrawWork, enabled, 68);
OFFSET_ASSERT(shdPersonaStatusDrawWork, itemRow, 70);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk47, 71);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barValue, 74);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barLevel, 75);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barStep, 76);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barFrame, 77);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barPart, 78);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk4f, 79);
OFFSET_ASSERT(shdPersonaStatusDrawWork, drawId, 294);
OFFSET_ASSERT(shdPersonaStatusDrawWork, subMode, 296);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk12a, 298);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pSpriteWork, 6720);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pSpriteIcon, 6728);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pSpriteBg, 6736);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk1a58, 6744);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimFrame, 6808);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimLine, 6816);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimBar, 6824);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimGlow, 6832);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk1ab8, 6840);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimIcon, 6896);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimText, 6904);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimBack, 6912);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimFill, 6920);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimEdge, 6928);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pPrimTail, 6936);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk1b20, 6944);
OFFSET_ASSERT(shdPersonaStatusDrawWork, pTexture, 6960);
OFFSET_ASSERT(shdPersonaStatusDrawWork, hideFlags, 6968);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk1b3c, 6972);
OFFSET_ASSERT(shdPersonaStatusDrawWork, dofEnable, 7536);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk1d71, 7537);
OFFSET_ASSERT(shdPersonaStatusDrawWork, dofParams, 7540);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk1d8c, 7564);
OFFSET_ASSERT(shdPersonaStatusDrawWork, posX, 9088);
OFFSET_ASSERT(shdPersonaStatusDrawWork, posY, 9092);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2388, 9096);
OFFSET_ASSERT(shdPersonaStatusDrawWork, offX, 9108);
OFFSET_ASSERT(shdPersonaStatusDrawWork, offY, 9112);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk239c, 9116);
OFFSET_ASSERT(shdPersonaStatusDrawWork, initX, 9132);
OFFSET_ASSERT(shdPersonaStatusDrawWork, initY, 9136);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk23b4, 9140);
OFFSET_ASSERT(shdPersonaStatusDrawWork, subPosX, 9156);
OFFSET_ASSERT(shdPersonaStatusDrawWork, subPosY, 9160);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk23cc, 9164);
OFFSET_ASSERT(shdPersonaStatusDrawWork, baseX, 9256);
OFFSET_ASSERT(shdPersonaStatusDrawWork, baseY, 9260);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2430, 9264);
OFFSET_ASSERT(shdPersonaStatusDrawWork, seq, 9312);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2464, 9316);
OFFSET_ASSERT(shdPersonaStatusDrawWork, iconParam, 9320);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk25c8, 9672);
OFFSET_ASSERT(shdPersonaStatusDrawWork, iconOffX, 10220);
OFFSET_ASSERT(shdPersonaStatusDrawWork, iconOffY, 10224);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk27f4, 10228);
OFFSET_ASSERT(shdPersonaStatusDrawWork, fadeRate, 10232);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk27fc, 10236);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tipX, 10248);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tipY, 10252);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tipZ, 10256);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tipW, 10260);
OFFSET_ASSERT(shdPersonaStatusDrawWork, edgeX, 10264);
OFFSET_ASSERT(shdPersonaStatusDrawWork, edgeY, 10268);
OFFSET_ASSERT(shdPersonaStatusDrawWork, edgeZ, 10272);
OFFSET_ASSERT(shdPersonaStatusDrawWork, edgeW, 10276);
OFFSET_ASSERT(shdPersonaStatusDrawWork, cornerX, 10280);
OFFSET_ASSERT(shdPersonaStatusDrawWork, cornerY, 10284);
OFFSET_ASSERT(shdPersonaStatusDrawWork, cornerZ, 10288);
OFFSET_ASSERT(shdPersonaStatusDrawWork, cornerW, 10292);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rimX, 10296);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rimY, 10300);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rimZ, 10304);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rimW, 10308);
OFFSET_ASSERT(shdPersonaStatusDrawWork, capX, 10312);
OFFSET_ASSERT(shdPersonaStatusDrawWork, capY, 10316);
OFFSET_ASSERT(shdPersonaStatusDrawWork, capZ, 10320);
OFFSET_ASSERT(shdPersonaStatusDrawWork, capW, 10324);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2858, 10328);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateCur, 10608);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateMax, 10612);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateEnd, 10616);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateCap, 10620);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateLimit, 10624);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateSpan, 10628);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateTop, 10632);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateBase, 10636);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateStop, 10640);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateHold, 10644);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rateFinal, 10648);
OFFSET_ASSERT(shdPersonaStatusDrawWork, addX, 10652);
OFFSET_ASSERT(shdPersonaStatusDrawWork, addY, 10656);
OFFSET_ASSERT(shdPersonaStatusDrawWork, addZ, 10660);
OFFSET_ASSERT(shdPersonaStatusDrawWork, addW, 10664);
OFFSET_ASSERT(shdPersonaStatusDrawWork, shiftX, 10668);
OFFSET_ASSERT(shdPersonaStatusDrawWork, shiftY, 10672);
OFFSET_ASSERT(shdPersonaStatusDrawWork, shiftZ, 10676);
OFFSET_ASSERT(shdPersonaStatusDrawWork, shiftW, 10680);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tiltX, 10684);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tiltY, 10688);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tiltZ, 10692);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tiltW, 10696);
OFFSET_ASSERT(shdPersonaStatusDrawWork, skewX, 10700);
OFFSET_ASSERT(shdPersonaStatusDrawWork, skewY, 10704);
OFFSET_ASSERT(shdPersonaStatusDrawWork, skewZ, 10708);
OFFSET_ASSERT(shdPersonaStatusDrawWork, skewW, 10712);
OFFSET_ASSERT(shdPersonaStatusDrawWork, warpX, 10716);
OFFSET_ASSERT(shdPersonaStatusDrawWork, warpY, 10720);
OFFSET_ASSERT(shdPersonaStatusDrawWork, warpZ, 10724);
OFFSET_ASSERT(shdPersonaStatusDrawWork, warpW, 10728);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk29ec, 10732);
OFFSET_ASSERT(shdPersonaStatusDrawWork, fillScale, 11128);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2b7c, 11132);
OFFSET_ASSERT(shdPersonaStatusDrawWork, isShown, 11192);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2bb9, 11193);
OFFSET_ASSERT(shdPersonaStatusDrawWork, isSelected, 11528);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2d09, 11529);
OFFSET_ASSERT(shdPersonaStatusDrawWork, scrollX, 11544);
OFFSET_ASSERT(shdPersonaStatusDrawWork, scrollY, 11548);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2d20, 11552);
OFFSET_ASSERT(shdPersonaStatusDrawWork, colorR, 11580);
OFFSET_ASSERT(shdPersonaStatusDrawWork, colorG, 11584);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2d44, 11588);
OFFSET_ASSERT(shdPersonaStatusDrawWork, colorB, 11604);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2d58, 11608);
OFFSET_ASSERT(shdPersonaStatusDrawWork, slotX, 11632);
OFFSET_ASSERT(shdPersonaStatusDrawWork, slotY, 11636);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2d78, 11640);
OFFSET_ASSERT(shdPersonaStatusDrawWork, snapX, 11656);
OFFSET_ASSERT(shdPersonaStatusDrawWork, snapY, 11660);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2d90, 11664);
OFFSET_ASSERT(shdPersonaStatusDrawWork, slotValue, 11680);
OFFSET_ASSERT(shdPersonaStatusDrawWork, slotAlpha, 11684);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2da8, 11688);
OFFSET_ASSERT(shdPersonaStatusDrawWork, quadParams, 11704);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2e50, 11856);
OFFSET_ASSERT(shdPersonaStatusDrawWork, labelX, 11900);
OFFSET_ASSERT(shdPersonaStatusDrawWork, labelY, 11904);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2e84, 11908);
OFFSET_ASSERT(shdPersonaStatusDrawWork, labelW, 11932);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2ea0, 11936);
OFFSET_ASSERT(shdPersonaStatusDrawWork, slotOffX, 11956);
OFFSET_ASSERT(shdPersonaStatusDrawWork, slotOffY, 11960);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2ebc, 11964);
OFFSET_ASSERT(shdPersonaStatusDrawWork, ringX, 11972);
OFFSET_ASSERT(shdPersonaStatusDrawWork, ringY, 11976);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2ecc, 11980);
OFFSET_ASSERT(shdPersonaStatusDrawWork, ringOffX, 11988);
OFFSET_ASSERT(shdPersonaStatusDrawWork, ringOffY, 11992);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2edc, 11996);
OFFSET_ASSERT(shdPersonaStatusDrawWork, prevX, 12020);
OFFSET_ASSERT(shdPersonaStatusDrawWork, prevY, 12024);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk2efc, 12028);
OFFSET_ASSERT(shdPersonaStatusDrawWork, gaugeX, 12944);
OFFSET_ASSERT(shdPersonaStatusDrawWork, gaugeY, 12948);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3298, 12952);
OFFSET_ASSERT(shdPersonaStatusDrawWork, particleFlags, 12956);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk32a0, 12960);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barVisible, 13320);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk340c, 13324);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barX, 13332);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barY, 13336);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barTextY, 13340);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barShown, 13344);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3424, 13348);
OFFSET_ASSERT(shdPersonaStatusDrawWork, altBarX, 13356);
OFFSET_ASSERT(shdPersonaStatusDrawWork, altBarY, 13360);
OFFSET_ASSERT(shdPersonaStatusDrawWork, altTextY, 13364);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barActive, 13368);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk343c, 13372);
OFFSET_ASSERT(shdPersonaStatusDrawWork, dockBarX, 13380);
OFFSET_ASSERT(shdPersonaStatusDrawWork, dockBarY, 13384);
OFFSET_ASSERT(shdPersonaStatusDrawWork, dockTextY, 13388);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barOn, 13392);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3454, 13396);
OFFSET_ASSERT(shdPersonaStatusDrawWork, sideBarX, 13404);
OFFSET_ASSERT(shdPersonaStatusDrawWork, sideBarY, 13408);
OFFSET_ASSERT(shdPersonaStatusDrawWork, sideTextY, 13412);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barEnabled, 13416);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk346c, 13420);
OFFSET_ASSERT(shdPersonaStatusDrawWork, footBarX, 13428);
OFFSET_ASSERT(shdPersonaStatusDrawWork, footBarY, 13432);
OFFSET_ASSERT(shdPersonaStatusDrawWork, footBarOff, 13436);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3480, 13440);
OFFSET_ASSERT(shdPersonaStatusDrawWork, particleParam, 13464);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3554, 13652);
OFFSET_ASSERT(shdPersonaStatusDrawWork, barFlags, 13668);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3568, 13672);
OFFSET_ASSERT(shdPersonaStatusDrawWork, alpha, 13712);
OFFSET_ASSERT(shdPersonaStatusDrawWork, unk3594, 13716);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tgtX, 14400);
OFFSET_ASSERT(shdPersonaStatusDrawWork, tgtY, 14404);
OFFSET_ASSERT(shdPersonaStatusDrawWork, rot, 14408);
OFFSET_ASSERT(shdPersonaStatusDrawWork, ofsY, 14412);
OFFSET_ASSERT(shdPersonaStatusDrawWork, dstX, 14416);
OFFSET_ASSERT(shdPersonaStatusDrawWork, dstY, 14420);

/// Size 0x25B8.
typedef struct shdPersonaStatusEffectWork_tag
{
    u8 unk0[28]; ///< 0x0
    f32 startX; ///< 0x1C
    f32 field_20; ///< 0x20
    f32 startY; ///< 0x24
    f32 field_28; ///< 0x28
    u8 unk2c[480]; ///< 0x2C
    f32 sizeX; ///< 0x20C
    f32 field_210; ///< 0x210
    f32 sizeY; ///< 0x214
    f32 field_218; ///< 0x218
    u8 unk21c[8776]; ///< 0x21C
    shdPersonaEffectIndex effectIndex; ///< 0x2464
    s16 effectId; ///< 0x246C
    u8 unk246e[322]; ///< 0x246E
    s64 scale; ///< 0x25B0
} shdPersonaStatusEffectWork;
SIZE_ASSERT(shdPersonaStatusEffectWork, 9656);
OFFSET_ASSERT(shdPersonaStatusEffectWork, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusEffectWork, startX, 28);
OFFSET_ASSERT(shdPersonaStatusEffectWork, field_20, 32);
OFFSET_ASSERT(shdPersonaStatusEffectWork, startY, 36);
OFFSET_ASSERT(shdPersonaStatusEffectWork, field_28, 40);
OFFSET_ASSERT(shdPersonaStatusEffectWork, unk2c, 44);
OFFSET_ASSERT(shdPersonaStatusEffectWork, sizeX, 524);
OFFSET_ASSERT(shdPersonaStatusEffectWork, field_210, 528);
OFFSET_ASSERT(shdPersonaStatusEffectWork, sizeY, 532);
OFFSET_ASSERT(shdPersonaStatusEffectWork, field_218, 536);
OFFSET_ASSERT(shdPersonaStatusEffectWork, unk21c, 540);
OFFSET_ASSERT(shdPersonaStatusEffectWork, effectIndex, 9316);
OFFSET_ASSERT(shdPersonaStatusEffectWork, effectId, 9324);
OFFSET_ASSERT(shdPersonaStatusEffectWork, unk246e, 9326);
OFFSET_ASSERT(shdPersonaStatusEffectWork, scale, 9648);

/// Size 0x2358.
typedef struct shdPersonaStatusEquipWorkRight_tag
{
    u8 flags; ///< 0x0
    u8 unk1[59]; ///< 0x1
    u8 dispMode; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    s16 stateFlag; ///< 0x40
    s16 equipId; ///< 0x42
    u8 unk44[7612]; ///< 0x44
    s16 statusFlags; ///< 0x1E00
    u8 unk1e02[474]; ///< 0x1E02
    s32 dirtyFlag; ///< 0x1FDC
    s32 anchorX; ///< 0x1FE0
    s32 anchorY; ///< 0x1FE4
    s32 anchorW; ///< 0x1FE8
    s32 anchorH; ///< 0x1FEC
    s32 orgX; ///< 0x1FF0
    s32 orgY; ///< 0x1FF4
    u8 unk1ff8[4]; ///< 0x1FF8
    s32 animTimer; ///< 0x1FFC
    s64 animFrame; ///< 0x2000
    s32 animSpd; ///< 0x2008
    f32 sizeX; ///< 0x200C
    f32 field_2010; ///< 0x2010
    s32 hideFlag; ///< 0x2014
    u8 unk2018[4]; ///< 0x2018
    s32 slotAIdx; ///< 0x201C
    s32 slotAVal; ///< 0x2020
    s32 slotAPosX; ///< 0x2024
    s32 slotAW; ///< 0x2028
    s32 slotAH; ///< 0x202C
    s32 slotBIdx; ///< 0x2030
    s32 slotBPosX; ///< 0x2034
    u8 unk2038[4]; ///< 0x2038
    s32 slotBFlag; ///< 0x203C
    s64 slotBExt; ///< 0x2040
    s32 slotBW; ///< 0x2048
    f32 clipX; ///< 0x204C
    f32 field_2050; ///< 0x2050
    s32 slotCFlag; ///< 0x2054
    u8 unk2058[4]; ///< 0x2058
    s32 slotCHide; ///< 0x205C
    s32 slotCVal; ///< 0x2060
    s32 slotCPosX; ///< 0x2064
    s32 slotCW; ///< 0x2068
    s32 slotCH; ///< 0x206C
    s32 slotDIdx; ///< 0x2070
    s32 slotDPosX; ///< 0x2074
    u8 unk2078[4]; ///< 0x2078
    s32 slotDFlag; ///< 0x207C
    s64 slotDExt; ///< 0x2080
    s32 slotDW; ///< 0x2088
    f32 maxX; ///< 0x208C
    f32 field_2090; ///< 0x2090
    s32 slotEFlag; ///< 0x2094
    u8 unk2098[4]; ///< 0x2098
    s32 slotEHide; ///< 0x209C
    s32 slotEVal; ///< 0x20A0
    s32 slotEPosX; ///< 0x20A4
    s32 slotEW; ///< 0x20A8
    s32 slotEH; ///< 0x20AC
    s32 slotFVal; ///< 0x20B0
    s32 slotFPosX; ///< 0x20B4
    u8 unk20b8[4]; ///< 0x20B8
    s32 slotFFlag; ///< 0x20BC
    s64 slotFExt; ///< 0x20C0
    s32 slotFW; ///< 0x20C8
    f32 tileX; ///< 0x20CC
    f32 field_20d0; ///< 0x20D0
    s32 slotFHide; ///< 0x20D4
    u8 unk20d8[388]; ///< 0x20D8
    s32 sideAFlag; ///< 0x225C
    s32 sideAX; ///< 0x2260
    s32 sideAY; ///< 0x2264
    s32 sideAW; ///< 0x2268
    s32 sideAH; ///< 0x226C
    s64 sideAScale; ///< 0x2270
    u8 unk2278[4]; ///< 0x2278
    s32 sideAHide; ///< 0x227C
    s32 sideAOrgX; ///< 0x2280
    s32 sideAOrgY; ///< 0x2284
    s32 sideAAlpha; ///< 0x2288
    f32 hideX; ///< 0x228C
    f32 field_2290; ///< 0x2290
    s32 sideAMode; ///< 0x2294
    u8 unk2298[4]; ///< 0x2298
    s32 sideAReset; ///< 0x229C
    s32 sideAPosA; ///< 0x22A0
    s32 sideAPosB; ///< 0x22A4
    s32 sideAPosC; ///< 0x22A8
    s32 sideAPosD; ///< 0x22AC
    s64 sideAScale2; ///< 0x22B0
    u8 unk22b8[4]; ///< 0x22B8
    s32 sideAHideB; ///< 0x22BC
    s32 sideAVal; ///< 0x22C0
    s32 sideAEquip; ///< 0x22C4
    s32 sideAAlphaB; ///< 0x22C8
    f32 fadeX; ///< 0x22CC
    f32 field_22d0; ///< 0x22D0
    s32 sideAFlagB; ///< 0x22D4
    u8 unk22d8[4]; ///< 0x22D8
    s32 sideBFlag; ///< 0x22DC
    s32 sideBX; ///< 0x22E0
    s32 sideBY; ///< 0x22E4
    s32 sideBW; ///< 0x22E8
    s32 sideBH; ///< 0x22EC
    s64 sideBScale; ///< 0x22F0
    u8 unk22f8[4]; ///< 0x22F8
    s32 sideBHide; ///< 0x22FC
    s32 sideBVal; ///< 0x2300
    s32 sideBPosX; ///< 0x2304
    s32 sideBAlpha; ///< 0x2308
    f32 beamX; ///< 0x230C
    f32 field_2310; ///< 0x2310
    s32 sideBMode; ///< 0x2314
    u8 unk2318[4]; ///< 0x2318
    s32 sideBReset; ///< 0x231C
    s32 sideBPosA; ///< 0x2320
    s32 sideBPosB; ///< 0x2324
    s32 sideBPosC; ///< 0x2328
    s32 sideBPosD; ///< 0x232C
    s64 sideBScale2; ///< 0x2330
    u8 unk2338[4]; ///< 0x2338
    s32 sideBHideB; ///< 0x233C
    s32 sideBPosX2; ///< 0x2340
    s32 sideBVal2; ///< 0x2344
    s32 sideBAlphaB; ///< 0x2348
    f32 pivotX; ///< 0x234C
    f32 field_2350; ///< 0x2350
    s32 sideBFlagB; ///< 0x2354
} shdPersonaStatusEquipWorkRight;
SIZE_ASSERT(shdPersonaStatusEquipWorkRight, 9048);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, flags, 0);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk1, 1);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, dispMode, 60);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, stateFlag, 64);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, equipId, 66);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk44, 68);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, statusFlags, 7680);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk1e02, 7682);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, dirtyFlag, 8156);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, anchorX, 8160);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, anchorY, 8164);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, anchorW, 8168);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, anchorH, 8172);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, orgX, 8176);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, orgY, 8180);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk1ff8, 8184);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, animTimer, 8188);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, animFrame, 8192);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, animSpd, 8200);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sizeX, 8204);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_2010, 8208);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, hideFlag, 8212);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2018, 8216);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotAIdx, 8220);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotAVal, 8224);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotAPosX, 8228);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotAW, 8232);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotAH, 8236);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotBIdx, 8240);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotBPosX, 8244);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2038, 8248);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotBFlag, 8252);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotBExt, 8256);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotBW, 8264);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, clipX, 8268);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_2050, 8272);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotCFlag, 8276);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2058, 8280);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotCHide, 8284);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotCVal, 8288);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotCPosX, 8292);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotCW, 8296);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotCH, 8300);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotDIdx, 8304);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotDPosX, 8308);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2078, 8312);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotDFlag, 8316);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotDExt, 8320);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotDW, 8328);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, maxX, 8332);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_2090, 8336);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotEFlag, 8340);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2098, 8344);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotEHide, 8348);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotEVal, 8352);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotEPosX, 8356);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotEW, 8360);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotEH, 8364);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotFVal, 8368);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotFPosX, 8372);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk20b8, 8376);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotFFlag, 8380);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotFExt, 8384);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotFW, 8392);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, tileX, 8396);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_20d0, 8400);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, slotFHide, 8404);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk20d8, 8408);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAFlag, 8796);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAX, 8800);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAY, 8804);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAW, 8808);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAH, 8812);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAScale, 8816);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2278, 8824);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAHide, 8828);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAOrgX, 8832);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAOrgY, 8836);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAAlpha, 8840);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, hideX, 8844);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_2290, 8848);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAMode, 8852);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2298, 8856);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAReset, 8860);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAPosA, 8864);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAPosB, 8868);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAPosC, 8872);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAPosD, 8876);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAScale2, 8880);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk22b8, 8888);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAHideB, 8892);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAVal, 8896);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAEquip, 8900);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAAlphaB, 8904);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, fadeX, 8908);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_22d0, 8912);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideAFlagB, 8916);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk22d8, 8920);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBFlag, 8924);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBX, 8928);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBY, 8932);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBW, 8936);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBH, 8940);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBScale, 8944);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk22f8, 8952);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBHide, 8956);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBVal, 8960);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBPosX, 8964);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBAlpha, 8968);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, beamX, 8972);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_2310, 8976);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBMode, 8980);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2318, 8984);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBReset, 8988);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBPosA, 8992);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBPosB, 8996);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBPosC, 9000);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBPosD, 9004);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBScale2, 9008);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, unk2338, 9016);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBHideB, 9020);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBPosX2, 9024);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBVal2, 9028);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBAlphaB, 9032);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, pivotX, 9036);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, field_2350, 9040);
OFFSET_ASSERT(shdPersonaStatusEquipWorkRight, sideBFlagB, 9044);

/// Size 0x2358.
typedef struct shdPersonaStatusEquipWork_tag
{
    u8 flags; ///< 0x0
    u8 unk1[59]; ///< 0x1
    u8 equipState; ///< 0x3C
    u8 unk3d[3]; ///< 0x3D
    s16 equipMode; ///< 0x40
    s16 equipId; ///< 0x42
    u8 unk44[7612]; ///< 0x44
    s16 equipFlags; ///< 0x1E00
    u8 unk1e02[474]; ///< 0x1E02
    s32 cursorPos; ///< 0x1FDC
    s32 barValue; ///< 0x1FE0
    s32 barStart; ///< 0x1FE4
    s32 barScale; ///< 0x1FE8
    s32 barMax; ///< 0x1FEC
    s32 barEnd; ///< 0x1FF0
    s32 barTimer; ///< 0x1FF4
    u8 unk1ff8[4]; ///< 0x1FF8
    s32 alphaTimer; ///< 0x1FFC
    s32 alphaStart; ///< 0x2000
    s32 alphaSpd; ///< 0x2004
    s32 alphaMax; ///< 0x2008
    f32 slotX; ///< 0x200C
    f32 field_2010; ///< 0x2010
    s32 slotId; ///< 0x2014
    u8 unk2018[4]; ///< 0x2018
    s32 iconAlpha; ///< 0x201C
    s32 iconPosX; ///< 0x2020
    s32 iconPosY; ///< 0x2024
    s32 iconScaleX; ///< 0x2028
    s32 iconScaleY; ///< 0x202C
    s32 iconColor; ///< 0x2030
    s32 unk2034; ///< 0x2034
    u8 unk2038[4]; ///< 0x2038
    s32 stripPosX; ///< 0x203C
    s32 stripPosY; ///< 0x2040
    s32 stripPosZ; ///< 0x2044
    s32 stripScale; ///< 0x2048
    f32 stripX; ///< 0x204C
    f32 field_2050; ///< 0x2050
    s32 stripAlpha; ///< 0x2054
    u8 unk2058[4]; ///< 0x2058
    s32 labelTimer; ///< 0x205C
    s32 labelPosX; ///< 0x2060
    s32 labelPosY; ///< 0x2064
    s32 labelScale; ///< 0x2068
    s32 labelMax; ///< 0x206C
    s32 labelOffset; ///< 0x2070
    s32 labelFlags; ///< 0x2074
    u8 unk2078[4]; ///< 0x2078
    s32 textTimer; ///< 0x207C
    s32 textPosX; ///< 0x2080
    s32 textScale; ///< 0x2084
    s32 textMax; ///< 0x2088
    f32 textX; ///< 0x208C
    f32 field_2090; ///< 0x2090
    s32 textSlot; ///< 0x2094
    u8 unk2098[4]; ///< 0x2098
    s32 frameTimer; ///< 0x209C
    s32 frameStart; ///< 0x20A0
    s32 frameEnd; ///< 0x20A4
    s32 frameScale; ///< 0x20A8
    s32 frameMax; ///< 0x20AC
    s32 frameColor; ///< 0x20B0
    s32 unk20b4; ///< 0x20B4
    u8 unk20b8[4]; ///< 0x20B8
    s32 frameIndex; ///< 0x20BC
    s32 frameStep; ///< 0x20C0
    s32 frameStepY; ///< 0x20C4
    s32 frameMaxScale; ///< 0x20C8
    f32 frameX; ///< 0x20CC
    f32 field_20d0; ///< 0x20D0
    s32 frameAlpha; ///< 0x20D4
    u8 unk20d8[388]; ///< 0x20D8
    s32 hideTimer; ///< 0x225C
    s32 hidePosX; ///< 0x2260
    s32 hidePosY; ///< 0x2264
    s32 hideWidth; ///< 0x2268
    s32 hideHeight; ///< 0x226C
    s64 hideLimitX; ///< 0x2270
    u8 unk2278[4]; ///< 0x2278
    s32 hideFlags; ///< 0x227C
    s64 hideSeq; ///< 0x2280
    s32 hideLimitY; ///< 0x2288
    f32 hideX; ///< 0x228C
    f32 field_2290; ///< 0x2290
    s32 hideAlpha; ///< 0x2294
    u8 unk2298[4]; ///< 0x2298
    s32 hideIndex; ///< 0x229C
    s32 hideStartX; ///< 0x22A0
    s32 hideStartY; ///< 0x22A4
    s32 hideEndX; ///< 0x22A8
    s32 hideEndY; ///< 0x22AC
    s64 hideRangeX; ///< 0x22B0
    u8 unk22b8[4]; ///< 0x22B8
    s32 hideCount; ///< 0x22BC
    s64 hideSeqEnd; ///< 0x22C0
    s32 hideRangeY; ///< 0x22C8
    f32 fadeX; ///< 0x22CC
    f32 field_22d0; ///< 0x22D0
    s32 hideDelay; ///< 0x22D4
    u8 unk22d8[4]; ///< 0x22D8
    s32 fadeTimer; ///< 0x22DC
    s32 fadeStart; ///< 0x22E0
    s32 fadeEnd; ///< 0x22E4
    s32 fadeLeft; ///< 0x22E8
    s32 fadeRight; ///< 0x22EC
    s64 fadeRangeX; ///< 0x22F0
    u8 unk22f8[4]; ///< 0x22F8
    s32 fadeIndex; ///< 0x22FC
    s64 fadeSeq; ///< 0x2300
    s32 fadeRangeY; ///< 0x2308
    f32 beamX; ///< 0x230C
    f32 field_2310; ///< 0x2310
    s32 fadeMode; ///< 0x2314
    u8 unk2318[4]; ///< 0x2318
    s32 beamTimer; ///< 0x231C
    s32 beamStart; ///< 0x2320
    s32 beamPos; ///< 0x2324
    s32 beamLeft; ///< 0x2328
    s32 beamRight; ///< 0x232C
    s64 beamRangeX; ///< 0x2330
    u8 unk2338[4]; ///< 0x2338
    s32 beamIndex; ///< 0x233C
    s64 beamSeq; ///< 0x2340
    s32 beamRangeY; ///< 0x2348
    f32 pivotX; ///< 0x234C
    f32 field_2350; ///< 0x2350
    s32 beamMode; ///< 0x2354
} shdPersonaStatusEquipWork;
SIZE_ASSERT(shdPersonaStatusEquipWork, 9048);
OFFSET_ASSERT(shdPersonaStatusEquipWork, flags, 0);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk1, 1);
OFFSET_ASSERT(shdPersonaStatusEquipWork, equipState, 60);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusEquipWork, equipMode, 64);
OFFSET_ASSERT(shdPersonaStatusEquipWork, equipId, 66);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk44, 68);
OFFSET_ASSERT(shdPersonaStatusEquipWork, equipFlags, 7680);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk1e02, 7682);
OFFSET_ASSERT(shdPersonaStatusEquipWork, cursorPos, 8156);
OFFSET_ASSERT(shdPersonaStatusEquipWork, barValue, 8160);
OFFSET_ASSERT(shdPersonaStatusEquipWork, barStart, 8164);
OFFSET_ASSERT(shdPersonaStatusEquipWork, barScale, 8168);
OFFSET_ASSERT(shdPersonaStatusEquipWork, barMax, 8172);
OFFSET_ASSERT(shdPersonaStatusEquipWork, barEnd, 8176);
OFFSET_ASSERT(shdPersonaStatusEquipWork, barTimer, 8180);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk1ff8, 8184);
OFFSET_ASSERT(shdPersonaStatusEquipWork, alphaTimer, 8188);
OFFSET_ASSERT(shdPersonaStatusEquipWork, alphaStart, 8192);
OFFSET_ASSERT(shdPersonaStatusEquipWork, alphaSpd, 8196);
OFFSET_ASSERT(shdPersonaStatusEquipWork, alphaMax, 8200);
OFFSET_ASSERT(shdPersonaStatusEquipWork, slotX, 8204);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_2010, 8208);
OFFSET_ASSERT(shdPersonaStatusEquipWork, slotId, 8212);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2018, 8216);
OFFSET_ASSERT(shdPersonaStatusEquipWork, iconAlpha, 8220);
OFFSET_ASSERT(shdPersonaStatusEquipWork, iconPosX, 8224);
OFFSET_ASSERT(shdPersonaStatusEquipWork, iconPosY, 8228);
OFFSET_ASSERT(shdPersonaStatusEquipWork, iconScaleX, 8232);
OFFSET_ASSERT(shdPersonaStatusEquipWork, iconScaleY, 8236);
OFFSET_ASSERT(shdPersonaStatusEquipWork, iconColor, 8240);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2034, 8244);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2038, 8248);
OFFSET_ASSERT(shdPersonaStatusEquipWork, stripPosX, 8252);
OFFSET_ASSERT(shdPersonaStatusEquipWork, stripPosY, 8256);
OFFSET_ASSERT(shdPersonaStatusEquipWork, stripPosZ, 8260);
OFFSET_ASSERT(shdPersonaStatusEquipWork, stripScale, 8264);
OFFSET_ASSERT(shdPersonaStatusEquipWork, stripX, 8268);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_2050, 8272);
OFFSET_ASSERT(shdPersonaStatusEquipWork, stripAlpha, 8276);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2058, 8280);
OFFSET_ASSERT(shdPersonaStatusEquipWork, labelTimer, 8284);
OFFSET_ASSERT(shdPersonaStatusEquipWork, labelPosX, 8288);
OFFSET_ASSERT(shdPersonaStatusEquipWork, labelPosY, 8292);
OFFSET_ASSERT(shdPersonaStatusEquipWork, labelScale, 8296);
OFFSET_ASSERT(shdPersonaStatusEquipWork, labelMax, 8300);
OFFSET_ASSERT(shdPersonaStatusEquipWork, labelOffset, 8304);
OFFSET_ASSERT(shdPersonaStatusEquipWork, labelFlags, 8308);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2078, 8312);
OFFSET_ASSERT(shdPersonaStatusEquipWork, textTimer, 8316);
OFFSET_ASSERT(shdPersonaStatusEquipWork, textPosX, 8320);
OFFSET_ASSERT(shdPersonaStatusEquipWork, textScale, 8324);
OFFSET_ASSERT(shdPersonaStatusEquipWork, textMax, 8328);
OFFSET_ASSERT(shdPersonaStatusEquipWork, textX, 8332);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_2090, 8336);
OFFSET_ASSERT(shdPersonaStatusEquipWork, textSlot, 8340);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2098, 8344);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameTimer, 8348);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameStart, 8352);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameEnd, 8356);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameScale, 8360);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameMax, 8364);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameColor, 8368);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk20b4, 8372);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk20b8, 8376);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameIndex, 8380);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameStep, 8384);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameStepY, 8388);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameMaxScale, 8392);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameX, 8396);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_20d0, 8400);
OFFSET_ASSERT(shdPersonaStatusEquipWork, frameAlpha, 8404);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk20d8, 8408);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideTimer, 8796);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hidePosX, 8800);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hidePosY, 8804);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideWidth, 8808);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideHeight, 8812);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideLimitX, 8816);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2278, 8824);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideFlags, 8828);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideSeq, 8832);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideLimitY, 8840);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideX, 8844);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_2290, 8848);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideAlpha, 8852);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2298, 8856);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideIndex, 8860);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideStartX, 8864);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideStartY, 8868);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideEndX, 8872);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideEndY, 8876);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideRangeX, 8880);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk22b8, 8888);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideCount, 8892);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideSeqEnd, 8896);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideRangeY, 8904);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeX, 8908);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_22d0, 8912);
OFFSET_ASSERT(shdPersonaStatusEquipWork, hideDelay, 8916);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk22d8, 8920);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeTimer, 8924);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeStart, 8928);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeEnd, 8932);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeLeft, 8936);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeRight, 8940);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeRangeX, 8944);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk22f8, 8952);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeIndex, 8956);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeSeq, 8960);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeRangeY, 8968);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamX, 8972);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_2310, 8976);
OFFSET_ASSERT(shdPersonaStatusEquipWork, fadeMode, 8980);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2318, 8984);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamTimer, 8988);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamStart, 8992);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamPos, 8996);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamLeft, 9000);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamRight, 9004);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamRangeX, 9008);
OFFSET_ASSERT(shdPersonaStatusEquipWork, unk2338, 9016);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamIndex, 9020);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamSeq, 9024);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamRangeY, 9032);
OFFSET_ASSERT(shdPersonaStatusEquipWork, pivotX, 9036);
OFFSET_ASSERT(shdPersonaStatusEquipWork, field_2350, 9040);
OFFSET_ASSERT(shdPersonaStatusEquipWork, beamMode, 9044);

/// Size 0xC4.
typedef struct shdPersonaStatusFlashData_tag
{
    u8 unk0[192]; ///< 0x0
    s32 flashState; ///< 0xC0
} shdPersonaStatusFlashData;
SIZE_ASSERT(shdPersonaStatusFlashData, 196);
OFFSET_ASSERT(shdPersonaStatusFlashData, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusFlashData, flashState, 192);

/// Size 0x128.
typedef struct shdPersonaStatusFlashState_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    u8 flags; ///< 0x10
    u8 unk11[7]; ///< 0x11
    shdPersonaStatusFlashData *pData; ///< 0x18
    u8 unk20[136]; ///< 0x20
    s64 pInput; ///< 0xA8
    s64 unkb0; ///< 0xB0
    s64 unkb8; ///< 0xB8
    s64 unkc0; ///< 0xC0
    s64 unkc8; ///< 0xC8
    s64 unkd0; ///< 0xD0
    s64 unkd8; ///< 0xD8
    s64 unke0; ///< 0xE0
    s64 unke8; ///< 0xE8
    s64 unkf0; ///< 0xF0
    s64 unkf8; ///< 0xF8
    u8 unk100[32]; ///< 0x100
    s32 flashIndex; ///< 0x120
    u8 flashMode; ///< 0x124
    u8 pad_125[3]; ///< 0x125
} shdPersonaStatusFlashState;
SIZE_ASSERT(shdPersonaStatusFlashState, 296);
OFFSET_ASSERT(shdPersonaStatusFlashState, pVtbl, 0);
OFFSET_ASSERT(shdPersonaStatusFlashState, unk8, 8);
OFFSET_ASSERT(shdPersonaStatusFlashState, flags, 16);
OFFSET_ASSERT(shdPersonaStatusFlashState, unk11, 17);
OFFSET_ASSERT(shdPersonaStatusFlashState, pData, 24);
OFFSET_ASSERT(shdPersonaStatusFlashState, unk20, 32);
OFFSET_ASSERT(shdPersonaStatusFlashState, pInput, 168);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkb0, 176);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkb8, 184);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkc0, 192);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkc8, 200);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkd0, 208);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkd8, 216);
OFFSET_ASSERT(shdPersonaStatusFlashState, unke0, 224);
OFFSET_ASSERT(shdPersonaStatusFlashState, unke8, 232);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkf0, 240);
OFFSET_ASSERT(shdPersonaStatusFlashState, unkf8, 248);
OFFSET_ASSERT(shdPersonaStatusFlashState, unk100, 256);
OFFSET_ASSERT(shdPersonaStatusFlashState, flashIndex, 288);
OFFSET_ASSERT(shdPersonaStatusFlashState, flashMode, 292);

/// Size 0x50.
typedef struct shdPersonaStatusHandle_tag
{
    u8 unk0[72]; ///< 0x0
    shdPersonaSkillSlotInfo *pOwner; ///< 0x48
} shdPersonaStatusHandle;
SIZE_ASSERT(shdPersonaStatusHandle, 80);
OFFSET_ASSERT(shdPersonaStatusHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusHandle, pOwner, 72);

/// Size 0x2D60.
typedef struct shdPersonaStatusInitWork_tag
{
    s32 initFlags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s32 mode; ///< 0x8
    u8 unkc[52]; ///< 0xC
    s16 stockId; ///< 0x40
    s16 stockSlot; ///< 0x42
    s16 skillId; ///< 0x44
    u8 unk46[222]; ///< 0x46
    shdPersonaPanelData panelData; ///< 0x124
    u8 unk770[5664]; ///< 0x770
    s16 flags; ///< 0x1D90
    s16 kind; ///< 0x1D92
    u8 unk1d94[8]; ///< 0x1D94
    s32 speed; ///< 0x1D9C
    s32 srcAttr; ///< 0x1DA0
    s32 srcTimer; ///< 0x1DA4
    s64 srcHandle; ///< 0x1DA8
    s32 srcBaseX; ///< 0x1DB0
    s32 srcBaseY; ///< 0x1DB4
    s32 srcBaseZ; ///< 0x1DB8
    s32 srcBaseW; ///< 0x1DBC
    s32 dstAttr; ///< 0x1DC0
    s32 dstTimer; ///< 0x1DC4
    s64 dstHandle; ///< 0x1DC8
    s32 dstBaseX; ///< 0x1DD0
    s32 dstBaseY; ///< 0x1DD4
    s32 dstBaseZ; ///< 0x1DD8
    s32 dstBaseW; ///< 0x1DDC
    s64 rangeLimit; ///< 0x1DE0
    s32 gainA; ///< 0x1DE8
    s32 gainB; ///< 0x1DEC
    s32 gainC; ///< 0x1DF0
    s32 gainD; ///< 0x1DF4
    s32 gainE; ///< 0x1DF8
    s32 gainF; ///< 0x1DFC
    u8 unk1e00[2548]; ///< 0x1E00
    s16 ctrlFlags; ///< 0x27F4
    u8 unk27f6[422]; ///< 0x27F6
    s32 cfgBase; ///< 0x299C
    s32 cfgSpeed; ///< 0x29A0
    s32 cfgDelay; ///< 0x29A4
    s32 cfgRange; ///< 0x29A8
    s32 cfgOffX; ///< 0x29AC
    s32 cfgOffY; ///< 0x29B0
    s32 cfgTimeA; ///< 0x29B4
    s32 cfgTimeB; ///< 0x29B8
    s32 cfgAccA; ///< 0x29BC
    s32 cfgAccB; ///< 0x29C0
    s32 cfgAlphaA; ///< 0x29C4
    s32 cfgAlphaB; ///< 0x29C8
    s32 cfgRadA; ///< 0x29CC
    s32 cfgRadB; ///< 0x29D0
    s32 cfgRadC; ///< 0x29D4
    s32 cfgRadD; ///< 0x29D8
    s32 cfgLimA; ///< 0x29DC
    s32 cfgLimB; ///< 0x29E0
    s32 cfgWeight; ///< 0x29E4
    s32 cfgMix; ///< 0x29E8
    f32 ratioA; ///< 0x29EC
    f32 field_29f0; ///< 0x29F0
    s32 cfgScale; ///< 0x29F4
    s32 curBase; ///< 0x29F8
    s32 curSpeed; ///< 0x29FC
    s64 limitA; ///< 0x2A00
    s64 limitB; ///< 0x2A08
    s32 curPower; ///< 0x2A10
    s32 curDelay; ///< 0x2A14
    s32 curRange; ///< 0x2A18
    f32 sizeA; ///< 0x2A1C
    f32 field_2a20; ///< 0x2A20
    f32 sizeB; ///< 0x2A24
    f32 field_2a28; ///< 0x2A28
    s32 curFactor; ///< 0x2A2C
    s32 curOffX; ///< 0x2A30
    s32 curOffY; ///< 0x2A34
    s64 limitC; ///< 0x2A38
    s64 limitD; ///< 0x2A40
    s32 curScale; ///< 0x2A48
    s32 curTimeA; ///< 0x2A4C
    s32 curTimeB; ///< 0x2A50
    f32 sizeC; ///< 0x2A54
    f32 field_2a58; ///< 0x2A58
    f32 sizeD; ///< 0x2A5C
    f32 field_2a60; ///< 0x2A60
    s32 curStretch; ///< 0x2A64
    s32 curAccA; ///< 0x2A68
    s32 curAccB; ///< 0x2A6C
    s64 limitE; ///< 0x2A70
    s64 limitF; ///< 0x2A78
    s32 curGlow; ///< 0x2A80
    s32 curAlphaA; ///< 0x2A84
    s32 curAlphaB; ///< 0x2A88
    f32 sizeE; ///< 0x2A8C
    f32 field_2a90; ///< 0x2A90
    f32 sizeF; ///< 0x2A94
    f32 field_2a98; ///< 0x2A98
    s32 curHue; ///< 0x2A9C
    s32 curRadA; ///< 0x2AA0
    s32 curRadB; ///< 0x2AA4
    s64 limitG; ///< 0x2AA8
    s64 limitH; ///< 0x2AB0
    s32 curLevel; ///< 0x2AB8
    s32 curRadC; ///< 0x2ABC
    s32 curRadD; ///< 0x2AC0
    f32 sizeG; ///< 0x2AC4
    f32 field_2ac8; ///< 0x2AC8
    f32 sizeH; ///< 0x2ACC
    f32 field_2ad0; ///< 0x2AD0
    s32 curSize; ///< 0x2AD4
    s32 curLimA; ///< 0x2AD8
    s32 curLimB; ///< 0x2ADC
    s64 limitI; ///< 0x2AE0
    s64 limitJ; ///< 0x2AE8
    s32 curGain; ///< 0x2AF0
    s32 curWeight; ///< 0x2AF4
    s32 curMix; ///< 0x2AF8
    f32 sizeI; ///< 0x2AFC
    f32 field_2b00; ///< 0x2B00
    u8 unk2b04[552]; ///< 0x2B04
    s16 subFlags; ///< 0x2D2C
    u8 unk2d2e[2]; ///< 0x2D2E
    s64 curHandle; ///< 0x2D30
    s32 curRatio; ///< 0x2D38
    u8 unk2d3c[24]; ///< 0x2D3C
    f32 stepSpeed; ///< 0x2D54
    f32 field_2d58; ///< 0x2D58
    s32 curSpeedMul; ///< 0x2D5C
} shdPersonaStatusInitWork_t;
SIZE_ASSERT(shdPersonaStatusInitWork_t, 11616);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, initFlags, 0);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk4, 4);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, mode, 8);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unkc, 12);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, stockId, 64);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, stockSlot, 66);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, skillId, 68);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk46, 70);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, panelData, 292);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk770, 1904);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, flags, 7568);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, kind, 7570);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk1d94, 7572);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, speed, 7580);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, srcAttr, 7584);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, srcTimer, 7588);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, srcHandle, 7592);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, srcBaseX, 7600);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, srcBaseY, 7604);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, srcBaseZ, 7608);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, srcBaseW, 7612);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, dstAttr, 7616);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, dstTimer, 7620);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, dstHandle, 7624);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, dstBaseX, 7632);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, dstBaseY, 7636);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, dstBaseZ, 7640);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, dstBaseW, 7644);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, rangeLimit, 7648);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, gainA, 7656);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, gainB, 7660);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, gainC, 7664);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, gainD, 7668);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, gainE, 7672);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, gainF, 7676);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk1e00, 7680);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, ctrlFlags, 10228);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk27f6, 10230);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgBase, 10652);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgSpeed, 10656);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgDelay, 10660);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgRange, 10664);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgOffX, 10668);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgOffY, 10672);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgTimeA, 10676);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgTimeB, 10680);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgAccA, 10684);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgAccB, 10688);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgAlphaA, 10692);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgAlphaB, 10696);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgRadA, 10700);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgRadB, 10704);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgRadC, 10708);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgRadD, 10712);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgLimA, 10716);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgLimB, 10720);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgWeight, 10724);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgMix, 10728);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, ratioA, 10732);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_29f0, 10736);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, cfgScale, 10740);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curBase, 10744);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curSpeed, 10748);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitA, 10752);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitB, 10760);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curPower, 10768);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curDelay, 10772);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curRange, 10776);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeA, 10780);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2a20, 10784);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeB, 10788);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2a28, 10792);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curFactor, 10796);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curOffX, 10800);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curOffY, 10804);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitC, 10808);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitD, 10816);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curScale, 10824);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curTimeA, 10828);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curTimeB, 10832);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeC, 10836);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2a58, 10840);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeD, 10844);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2a60, 10848);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curStretch, 10852);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curAccA, 10856);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curAccB, 10860);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitE, 10864);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitF, 10872);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curGlow, 10880);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curAlphaA, 10884);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curAlphaB, 10888);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeE, 10892);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2a90, 10896);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeF, 10900);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2a98, 10904);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curHue, 10908);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curRadA, 10912);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curRadB, 10916);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitG, 10920);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitH, 10928);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curLevel, 10936);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curRadC, 10940);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curRadD, 10944);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeG, 10948);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2ac8, 10952);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeH, 10956);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2ad0, 10960);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curSize, 10964);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curLimA, 10968);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curLimB, 10972);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitI, 10976);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, limitJ, 10984);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curGain, 10992);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curWeight, 10996);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curMix, 11000);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, sizeI, 11004);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2b00, 11008);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk2b04, 11012);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, subFlags, 11564);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk2d2e, 11566);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curHandle, 11568);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curRatio, 11576);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, unk2d3c, 11580);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, stepSpeed, 11604);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, field_2d58, 11608);
OFFSET_ASSERT(shdPersonaStatusInitWork_t, curSpeedMul, 11612);

/// Size 0x3740.
typedef struct shdPersonaStatusMainWork2_tag
{
    u8 unk0[3]; ///< 0x0
    u8 flags; ///< 0x3
    u8 unk4[13664]; ///< 0x4
    s32 statusFlags; ///< 0x3564
    s32 subState; ///< 0x3568
    u8 unk356c[4]; ///< 0x356C
    s32 subTimer; ///< 0x3570
    u8 unk3574[136]; ///< 0x3574
    s8 anmActive; ///< 0x35FC
    u8 unk35fd[3]; ///< 0x35FD
    s32 anmState; ///< 0x3600
    u8 unk3604[8]; ///< 0x3604
    s32 anmTimer; ///< 0x360C
    s64 anmPos; ///< 0x3610
    s32 anmMode; ///< 0x3618
    s8 dispActive; ///< 0x361C
    u8 unk361d[3]; ///< 0x361D
    s32 dispState; ///< 0x3620
    u8 unk3624[8]; ///< 0x3624
    s32 dispTimer; ///< 0x362C
    s64 dispPos; ///< 0x3630
    s32 dispMode; ///< 0x3638
    s8 sprActive; ///< 0x363C
    u8 unk363d[3]; ///< 0x363D
    s32 sprState_; ///< 0x3640
    u8 unk3644[8]; ///< 0x3644
    s32 sprTimer; ///< 0x364C
    s64 sprPos; ///< 0x3650
    s32 sprMode; ///< 0x3658
    s8 cmdActive; ///< 0x365C
    u8 unk365d[3]; ///< 0x365D
    s32 cmdState; ///< 0x3660
    u8 unk3664[8]; ///< 0x3664
    s32 cmdTimer; ///< 0x366C
    s64 cmdPos; ///< 0x3670
    s32 cmdMode; ///< 0x3678
    s8 faceActive; ///< 0x367C
    u8 unk367d[3]; ///< 0x367D
    s32 faceState; ///< 0x3680
    u8 unk3684[8]; ///< 0x3684
    s32 faceTimer; ///< 0x368C
    s64 facePos; ///< 0x3690
    s32 faceMode; ///< 0x3698
    s8 iconActive; ///< 0x369C
    u8 unk369d[3]; ///< 0x369D
    s32 iconState; ///< 0x36A0
    u8 unk36a4[8]; ///< 0x36A4
    s32 iconTimer; ///< 0x36AC
    s64 iconPos; ///< 0x36B0
    s32 iconMode; ///< 0x36B8
    s8 hudActive; ///< 0x36BC
    u8 unk36bd[3]; ///< 0x36BD
    s32 hudState; ///< 0x36C0
    u8 unk36c4[8]; ///< 0x36C4
    s32 hudTimer; ///< 0x36CC
    s64 hudPos; ///< 0x36D0
    s32 hudMode; ///< 0x36D8
    s8 barActive; ///< 0x36DC
    u8 unk36dd[3]; ///< 0x36DD
    s32 barState; ///< 0x36E0
    u8 unk36e4[8]; ///< 0x36E4
    s32 barTimer; ///< 0x36EC
    s64 barPos; ///< 0x36F0
    s32 barMode; ///< 0x36F8
    s8 listActive; ///< 0x36FC
    u8 unk36fd[3]; ///< 0x36FD
    s32 listState; ///< 0x3700
    u8 unk3704[8]; ///< 0x3704
    s32 listTimer; ///< 0x370C
    s64 listPos; ///< 0x3710
    s32 listMode; ///< 0x3718
    s8 pageActive; ///< 0x371C
    u8 unk371d[3]; ///< 0x371D
    s32 pageState; ///< 0x3720
    u8 unk3724[8]; ///< 0x3724
    s32 pageTimer; ///< 0x372C
    s64 pagePos; ///< 0x3730
    s32 pageMode; ///< 0x3738
    u8 pad_373c[4]; ///< 0x373C
} shdPersonaStatusMainWork2;
SIZE_ASSERT(shdPersonaStatusMainWork2, 14144);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusMainWork2, flags, 3);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk4, 4);
OFFSET_ASSERT(shdPersonaStatusMainWork2, statusFlags, 13668);
OFFSET_ASSERT(shdPersonaStatusMainWork2, subState, 13672);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk356c, 13676);
OFFSET_ASSERT(shdPersonaStatusMainWork2, subTimer, 13680);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3574, 13684);
OFFSET_ASSERT(shdPersonaStatusMainWork2, anmActive, 13820);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk35fd, 13821);
OFFSET_ASSERT(shdPersonaStatusMainWork2, anmState, 13824);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3604, 13828);
OFFSET_ASSERT(shdPersonaStatusMainWork2, anmTimer, 13836);
OFFSET_ASSERT(shdPersonaStatusMainWork2, anmPos, 13840);
OFFSET_ASSERT(shdPersonaStatusMainWork2, anmMode, 13848);
OFFSET_ASSERT(shdPersonaStatusMainWork2, dispActive, 13852);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk361d, 13853);
OFFSET_ASSERT(shdPersonaStatusMainWork2, dispState, 13856);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3624, 13860);
OFFSET_ASSERT(shdPersonaStatusMainWork2, dispTimer, 13868);
OFFSET_ASSERT(shdPersonaStatusMainWork2, dispPos, 13872);
OFFSET_ASSERT(shdPersonaStatusMainWork2, dispMode, 13880);
OFFSET_ASSERT(shdPersonaStatusMainWork2, sprActive, 13884);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk363d, 13885);
OFFSET_ASSERT(shdPersonaStatusMainWork2, sprState_, 13888);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3644, 13892);
OFFSET_ASSERT(shdPersonaStatusMainWork2, sprTimer, 13900);
OFFSET_ASSERT(shdPersonaStatusMainWork2, sprPos, 13904);
OFFSET_ASSERT(shdPersonaStatusMainWork2, sprMode, 13912);
OFFSET_ASSERT(shdPersonaStatusMainWork2, cmdActive, 13916);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk365d, 13917);
OFFSET_ASSERT(shdPersonaStatusMainWork2, cmdState, 13920);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3664, 13924);
OFFSET_ASSERT(shdPersonaStatusMainWork2, cmdTimer, 13932);
OFFSET_ASSERT(shdPersonaStatusMainWork2, cmdPos, 13936);
OFFSET_ASSERT(shdPersonaStatusMainWork2, cmdMode, 13944);
OFFSET_ASSERT(shdPersonaStatusMainWork2, faceActive, 13948);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk367d, 13949);
OFFSET_ASSERT(shdPersonaStatusMainWork2, faceState, 13952);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3684, 13956);
OFFSET_ASSERT(shdPersonaStatusMainWork2, faceTimer, 13964);
OFFSET_ASSERT(shdPersonaStatusMainWork2, facePos, 13968);
OFFSET_ASSERT(shdPersonaStatusMainWork2, faceMode, 13976);
OFFSET_ASSERT(shdPersonaStatusMainWork2, iconActive, 13980);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk369d, 13981);
OFFSET_ASSERT(shdPersonaStatusMainWork2, iconState, 13984);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk36a4, 13988);
OFFSET_ASSERT(shdPersonaStatusMainWork2, iconTimer, 13996);
OFFSET_ASSERT(shdPersonaStatusMainWork2, iconPos, 14000);
OFFSET_ASSERT(shdPersonaStatusMainWork2, iconMode, 14008);
OFFSET_ASSERT(shdPersonaStatusMainWork2, hudActive, 14012);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk36bd, 14013);
OFFSET_ASSERT(shdPersonaStatusMainWork2, hudState, 14016);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk36c4, 14020);
OFFSET_ASSERT(shdPersonaStatusMainWork2, hudTimer, 14028);
OFFSET_ASSERT(shdPersonaStatusMainWork2, hudPos, 14032);
OFFSET_ASSERT(shdPersonaStatusMainWork2, hudMode, 14040);
OFFSET_ASSERT(shdPersonaStatusMainWork2, barActive, 14044);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk36dd, 14045);
OFFSET_ASSERT(shdPersonaStatusMainWork2, barState, 14048);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk36e4, 14052);
OFFSET_ASSERT(shdPersonaStatusMainWork2, barTimer, 14060);
OFFSET_ASSERT(shdPersonaStatusMainWork2, barPos, 14064);
OFFSET_ASSERT(shdPersonaStatusMainWork2, barMode, 14072);
OFFSET_ASSERT(shdPersonaStatusMainWork2, listActive, 14076);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk36fd, 14077);
OFFSET_ASSERT(shdPersonaStatusMainWork2, listState, 14080);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3704, 14084);
OFFSET_ASSERT(shdPersonaStatusMainWork2, listTimer, 14092);
OFFSET_ASSERT(shdPersonaStatusMainWork2, listPos, 14096);
OFFSET_ASSERT(shdPersonaStatusMainWork2, listMode, 14104);
OFFSET_ASSERT(shdPersonaStatusMainWork2, pageActive, 14108);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk371d, 14109);
OFFSET_ASSERT(shdPersonaStatusMainWork2, pageState, 14112);
OFFSET_ASSERT(shdPersonaStatusMainWork2, unk3724, 14116);
OFFSET_ASSERT(shdPersonaStatusMainWork2, pageTimer, 14124);
OFFSET_ASSERT(shdPersonaStatusMainWork2, pagePos, 14128);
OFFSET_ASSERT(shdPersonaStatusMainWork2, pageMode, 14136);

/// Size 0x20.
typedef struct shdPersonaStatusRect_tag
{
    s64 animHandle; ///< 0x0
    s64 sprite; ///< 0x8
    s64 rect; ///< 0x10
    s64 spriteSub; ///< 0x18
} shdPersonaStatusRect;
SIZE_ASSERT(shdPersonaStatusRect, 32);
OFFSET_ASSERT(shdPersonaStatusRect, animHandle, 0);
OFFSET_ASSERT(shdPersonaStatusRect, sprite, 8);
OFFSET_ASSERT(shdPersonaStatusRect, rect, 16);
OFFSET_ASSERT(shdPersonaStatusRect, spriteSub, 24);

/// Size 0x20.
typedef struct shdPersonaStatusTaskExtBody_tag
{
    u8 unk0[24]; ///< 0x0
    s64 fnCall; ///< 0x18
} shdPersonaStatusTaskExtBody;
SIZE_ASSERT(shdPersonaStatusTaskExtBody, 32);
OFFSET_ASSERT(shdPersonaStatusTaskExtBody, unk0, 0);
OFFSET_ASSERT(shdPersonaStatusTaskExtBody, fnCall, 24);

/// Size 0x8.
typedef struct shdPersonaStatusTaskExtOwner_tag
{
    shdPersonaStatusTaskExtBody *pBody; ///< 0x0
} shdPersonaStatusTaskExtOwner;
SIZE_ASSERT(shdPersonaStatusTaskExtOwner, 8);
OFFSET_ASSERT(shdPersonaStatusTaskExtOwner, pBody, 0);

/// Size 0x128.
typedef struct shdPersonaStatusTaskExt_tag
{
    s64 pVtbl; ///< 0x0
    shdPersonaStatusTaskExtOwner *pOwner; ///< 0x8
    s32 state; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s64 refBuf; ///< 0x18
    u8 unk20[232]; ///< 0x20
    s64 pRef; ///< 0x108
    u8 unk110[16]; ///< 0x110
    s32 index; ///< 0x120
    u8 isReady; ///< 0x124
    u8 pad_125[3]; ///< 0x125
} shdPersonaStatusTaskExt;
SIZE_ASSERT(shdPersonaStatusTaskExt, 296);
OFFSET_ASSERT(shdPersonaStatusTaskExt, pVtbl, 0);
OFFSET_ASSERT(shdPersonaStatusTaskExt, pOwner, 8);
OFFSET_ASSERT(shdPersonaStatusTaskExt, state, 16);
OFFSET_ASSERT(shdPersonaStatusTaskExt, unk14, 20);
OFFSET_ASSERT(shdPersonaStatusTaskExt, refBuf, 24);
OFFSET_ASSERT(shdPersonaStatusTaskExt, unk20, 32);
OFFSET_ASSERT(shdPersonaStatusTaskExt, pRef, 264);
OFFSET_ASSERT(shdPersonaStatusTaskExt, unk110, 272);
OFFSET_ASSERT(shdPersonaStatusTaskExt, index, 288);
OFFSET_ASSERT(shdPersonaStatusTaskExt, isReady, 292);

/// Size 0x40.
typedef struct shdTweenPair_tag
{
    u8 isActive; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 curValue; ///< 0x4
    f32 minValue; ///< 0x8
    f32 maxValue; ///< 0xC
    f32 outValue; ///< 0x10
    f32 blendFrom; ///< 0x14
    f32 blendTo; ///< 0x18
    f32 offset; ///< 0x1C
    u8 isLoop; ///< 0x20
    u8 unk21[3]; ///< 0x21
    f32 curValue2; ///< 0x24
    f32 minValue2; ///< 0x28
    f32 maxValue2; ///< 0x2C
    f32 outValue2; ///< 0x30
    f32 blendFrom2; ///< 0x34
    f32 blendTo2; ///< 0x38
    f32 offset2; ///< 0x3C
} shdTweenPair;
SIZE_ASSERT(shdTweenPair, 64);
OFFSET_ASSERT(shdTweenPair, isActive, 0);
OFFSET_ASSERT(shdTweenPair, unk1, 1);
OFFSET_ASSERT(shdTweenPair, curValue, 4);
OFFSET_ASSERT(shdTweenPair, minValue, 8);
OFFSET_ASSERT(shdTweenPair, maxValue, 12);
OFFSET_ASSERT(shdTweenPair, outValue, 16);
OFFSET_ASSERT(shdTweenPair, blendFrom, 20);
OFFSET_ASSERT(shdTweenPair, blendTo, 24);
OFFSET_ASSERT(shdTweenPair, offset, 28);
OFFSET_ASSERT(shdTweenPair, isLoop, 32);
OFFSET_ASSERT(shdTweenPair, unk21, 33);
OFFSET_ASSERT(shdTweenPair, curValue2, 36);
OFFSET_ASSERT(shdTweenPair, minValue2, 40);
OFFSET_ASSERT(shdTweenPair, maxValue2, 44);
OFFSET_ASSERT(shdTweenPair, outValue2, 48);
OFFSET_ASSERT(shdTweenPair, blendFrom2, 52);
OFFSET_ASSERT(shdTweenPair, blendTo2, 56);
OFFSET_ASSERT(shdTweenPair, offset2, 60);

/// Size 0x8.
typedef struct shdSelectColor_tag
{
    u8 flags; ///< 0x0
    u8 unk1[3]; ///< 0x1
    f32 blend; ///< 0x4
} shdSelectColor;
SIZE_ASSERT(shdSelectColor, 8);
OFFSET_ASSERT(shdSelectColor, flags, 0);
OFFSET_ASSERT(shdSelectColor, unk1, 1);
OFFSET_ASSERT(shdSelectColor, blend, 4);

/// Size 0x14.
typedef struct shdSlideOffset_tag
{
    s32 flags; ///< 0x0
    f32 offset; ///< 0x4
    f32 range; ///< 0x8
    f32 blendPos; ///< 0xC
    f32 blendSpd; ///< 0x10
} shdSlideOffset;
SIZE_ASSERT(shdSlideOffset, 20);
OFFSET_ASSERT(shdSlideOffset, flags, 0);
OFFSET_ASSERT(shdSlideOffset, offset, 4);
OFFSET_ASSERT(shdSlideOffset, range, 8);
OFFSET_ASSERT(shdSlideOffset, blendPos, 12);
OFFSET_ASSERT(shdSlideOffset, blendSpd, 16);

/// Size 0x7250.
typedef struct shdPersonaStatusTaskWork_tag
{
    u32 flags; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE blendOut; ///< 0x4
    s32 state; ///< 0x8
    s32 animFlags; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 timer; ///< 0x14
    u8 dispFlags; ///< 0x18
    u8 unk19[35]; ///< 0x19
    u8 visFlags; ///< 0x3C
    u8 unk3d[5]; ///< 0x3D
    u16 slotId; ///< 0x42
    u8 unk44[6]; ///< 0x44
    u8 slotKind; ///< 0x4A
    u8 slotIndex; ///< 0x4B
    u8 slotMode; ///< 0x4C
    u8 slotState; ///< 0x4D
    u8 slotLevel; ///< 0x4E
    u8 slotCount; ///< 0x4F
    u8 slotType; ///< 0x50
    u8 slotRank; ///< 0x51
    u8 slotGroup; ///< 0x52
    u8 slotTier; ///< 0x53
    u8 unk54[5]; ///< 0x54
    u8 slotLayer; ///< 0x59
    u8 slotStyle; ///< 0x5A
    u8 slotFlag; ///< 0x5B
    u8 slotMark; ///< 0x5C
    u8 slotSort; ///< 0x5D
    u8 unk5e[5]; ///< 0x5E
    u8 slotPrio; ///< 0x63
    u8 slotSelect; ///< 0x64
    u8 slotSpan; ///< 0x65
    u8 slotHint; ///< 0x66
    u8 slotLink; ///< 0x67
    u8 unk68[6864]; ///< 0x68
    s16 ctrlFlags; ///< 0x1B38
    u8 unk1b3a[2]; ///< 0x1B3A
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenValue; ///< 0x1B3C
    f32 tweenTime; ///< 0x1B40
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenTarget; ///< 0x1B44
    _7A729F41986D5A20E2F0944D97588777 panelPos; ///< 0x1B48
    _4E71D63C2E7C212AB9418F9925A6CB5A panelSize; ///< 0x1B50
    _7A729F41986D5A20E2F0944D97588777 panelOffset; ///< 0x1B58
    _C3AD596546F8B2B617B3DDAC6587CCD2 panelScale; ///< 0x1B60
    u8 unk1b64[368]; ///< 0x1B64
    f32 prevTween; ///< 0x1CD4
    u8 unk1cd8[116]; ///< 0x1CD8
    s32 animTime; ///< 0x1D4C
    f32 animLen; ///< 0x1D50
    s32 holdTime; ///< 0x1D54
    f32 holdLen; ///< 0x1D58
    u8 unk1d5c[4]; ///< 0x1D5C
    s64 pTexture; ///< 0x1D60
    u8 unk1d68[12]; ///< 0x1D68
    gfdDeviceDofSetParams dofParams; ///< 0x1D74
    u8 unk1d8c[4]; ///< 0x1D8C
    s16 viewFlags; ///< 0x1D90
    u8 unk1d92[2]; ///< 0x1D92
    _C3AD596546F8B2B617B3DDAC6587CCD2 altTweenValue; ///< 0x1D94
    f32 altTweenTime; ///< 0x1D98
    _C3AD596546F8B2B617B3DDAC6587CCD2 altTweenTarget; ///< 0x1D9C
    _C3AD596546F8B2B617B3DDAC6587CCD2 altX; ///< 0x1DA0
    _C3AD596546F8B2B617B3DDAC6587CCD2 altY; ///< 0x1DA4
    _7A729F41986D5A20E2F0944D97588777 altPos; ///< 0x1DA8
    _C3AD596546F8B2B617B3DDAC6587CCD2 altDepth; ///< 0x1DB0
    f32 altHeight; ///< 0x1DB4
    f32 altSpan; ///< 0x1DB8
    _C3AD596546F8B2B617B3DDAC6587CCD2 altAngle; ///< 0x1DBC
    f32 altXFrom; ///< 0x1DC0
    f32 altYFrom; ///< 0x1DC4
    f32 altPosFromX; ///< 0x1DC8
    f32 altPosFromY; ///< 0x1DCC
    f32 altDepthFrom; ///< 0x1DD0
    f32 altHeightFrom; ///< 0x1DD4
    f32 altSpanFrom; ///< 0x1DD8
    f32 altAngleFrom; ///< 0x1DDC
    _C3AD596546F8B2B617B3DDAC6587CCD2 altXTo; ///< 0x1DE0
    _C3AD596546F8B2B617B3DDAC6587CCD2 altYTo; ///< 0x1DE4
    _7A729F41986D5A20E2F0944D97588777 altPosTo; ///< 0x1DE8
    _C3AD596546F8B2B617B3DDAC6587CCD2 altDepthTo; ///< 0x1DF0
    f32 altHeightTo; ///< 0x1DF4
    f32 altSpanTo; ///< 0x1DF8
    _C3AD596546F8B2B617B3DDAC6587CCD2 altAngleTo; ///< 0x1DFC
    _F0855C99630D73C444EE8FFB262EB1AC pageFlags; ///< 0x1E00
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeValue; ///< 0x1E04
    f32 fadeTime; ///< 0x1E08
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTarget; ///< 0x1E0C
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeOut; ///< 0x1E10
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeIn; ///< 0x1E14
    f32 fadeOutFrom; ///< 0x1E18
    f32 fadeInFrom; ///< 0x1E1C
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeOutTo; ///< 0x1E20
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeInTo; ///< 0x1E24
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeMid; ///< 0x1E28
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeEnd; ///< 0x1E2C
    f32 fadeMidFrom; ///< 0x1E30
    f32 fadeEndFrom; ///< 0x1E34
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeMidTo; ///< 0x1E38
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeEndTo; ///< 0x1E3C
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTint; ///< 0x1E40
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlpha; ///< 0x1E44
    f32 fadeTintFrom; ///< 0x1E48
    f32 fadeAlphaFrom; ///< 0x1E4C
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTintTo; ///< 0x1E50
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlphaTo; ///< 0x1E54
    shdTweenPair tweenPairA; ///< 0x1E58
    shdTweenPair tweenPairB; ///< 0x1E98
    shdTweenPair tweenPairC; ///< 0x1ED8
    shdTweenPair tweenPairD; ///< 0x1F18
    shdTweenPair tweenPairE; ///< 0x1F58
    shdTweenPair tweenPairF; ///< 0x1F98
    shdTweenPair tweenPairG; ///< 0x1FD8
    shdTweenPair tweenPairH; ///< 0x2018
    shdTweenPair tweenPairI; ///< 0x2058
    shdTweenPair tweenPairJ; ///< 0x2098
    shdTweenPair tweenPairK; ///< 0x20D8
    shdTweenPair tweenPairL; ///< 0x2118
    shdTweenPair tweenPairM; ///< 0x2158
    shdTweenPair tweenPairN; ///< 0x2198
    shdTweenPair tweenPairO; ///< 0x21D8
    shdTweenPair tweenPairP; ///< 0x2218
    shdTweenPair tweenPairQ; ///< 0x2258
    shdTweenPair tweenPairR; ///< 0x2298
    shdTweenPair tweenPairS; ///< 0x22D8
    shdTweenPair tweenPairT; ///< 0x2318
    u8 unk2358[4]; ///< 0x2358
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideValue; ///< 0x235C
    f32 slideTime; ///< 0x2360
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideTarget; ///< 0x2364
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideX; ///< 0x2368
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideY; ///< 0x236C
    f32 slideXFrom; ///< 0x2370
    f32 slideYFrom; ///< 0x2374
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideXTo; ///< 0x2378
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideYTo; ///< 0x237C
    s32 slideXPrev; ///< 0x2380
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideYPrev; ///< 0x2384
    u8 unk2388[4]; ///< 0x2388
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeValue; ///< 0x238C
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeTarget; ///< 0x2390
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLow; ///< 0x2394
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeHigh; ///< 0x2398
    u8 unk239c[4]; ///< 0x239C
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollValue; ///< 0x23A0
    f32 scrollTime; ///< 0x23A4
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollTarget; ///< 0x23A8
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollPos; ///< 0x23AC
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollSpan; ///< 0x23B0
    f32 scrollPosFrom; ///< 0x23B4
    f32 scrollSpanFrom; ///< 0x23B8
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollPosTo; ///< 0x23BC
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollSpanTo; ///< 0x23C0
    s32 scrollPosPrev; ///< 0x23C4
    _C3AD596546F8B2B617B3DDAC6587CCD2 scrollSpanPrev; ///< 0x23C8
    u8 unk23cc[16]; ///< 0x23CC
    _C3AD596546F8B2B617B3DDAC6587CCD2 sinePhase; ///< 0x23DC
    f32 sineLoX; ///< 0x23E0
    f32 sineHiX; ///< 0x23E4
    u8 unk23e8[4]; ///< 0x23E8
    f32 sineLoY; ///< 0x23EC
    f32 sineHiY; ///< 0x23F0
    u8 unk23f4[4]; ///< 0x23F4
    f32 sineLoZ; ///< 0x23F8
    f32 sineHiZ; ///< 0x23FC
    u8 unk2400[4]; ///< 0x2400
    f32 sineLoW; ///< 0x2404
    f32 sineHiW; ///< 0x2408
    u8 unk240c[4]; ///< 0x240C
    _7A729F41986D5A20E2F0944D97588777 pulseTime; ///< 0x2410
    u8 pulseOn; ///< 0x2418
    u8 unk2419[3]; ///< 0x2419
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseValue; ///< 0x241C
    _7A729F41986D5A20E2F0944D97588777 pulseRange; ///< 0x2420
    _4E71D63C2E7C212AB9418F9925A6CB5A pulseOffset; ///< 0x2428
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseOffsetPrevX; ///< 0x2430
    _C3AD596546F8B2B617B3DDAC6587CCD2 pulseOffsetPrevY; ///< 0x2434
    _4E71D63C2E7C212AB9418F9925A6CB5A pulseVel; ///< 0x2438
    _C3AD596546F8B2B617B3DDAC6587CCD2 settleTime; ///< 0x2440
    _C3AD596546F8B2B617B3DDAC6587CCD2 settleLen; ///< 0x2444
    _055B979D277805594691668546E814ED colorPair; ///< 0x2448
    s32 colorAccent; ///< 0x2450
    u8 unk2454[4]; ///< 0x2454
    _4E71D63C2E7C212AB9418F9925A6CB5A blinkTime; ///< 0x2458
    s32 blinkColor; ///< 0x2460
    u8 unk2464[332]; ///< 0x2464
    _C3AD596546F8B2B617B3DDAC6587CCD2 dimAlpha; ///< 0x25B0
    _C3AD596546F8B2B617B3DDAC6587CCD2 glowScale; ///< 0x25B4
    _4E71D63C2E7C212AB9418F9925A6CB5A shakeX; ///< 0x25B8
    _4E71D63C2E7C212AB9418F9925A6CB5A shakeY; ///< 0x25C0
    _4E71D63C2E7C212AB9418F9925A6CB5A shakeAmp; ///< 0x25C8
    u8 unk25d0[4]; ///< 0x25D0
    f32 waitTime; ///< 0x25D4
    f32 waitLen; ///< 0x25D8
    f32 doneTime; ///< 0x25DC
    f32 doneLen; ///< 0x25E0
    u8 unk25e4[480]; ///< 0x25E4
    f32 loopRate; ///< 0x27C4
    f32 loopBase; ///< 0x27C8
    f32 slideVal; ///< 0x27CC
    f32 slideGoal; ///< 0x27D0
    f32 fadeVal; ///< 0x27D4
    f32 fadeBase; ///< 0x27D8
    _C3AD596546F8B2B617B3DDAC6587CCD2 sinPhase; ///< 0x27DC
    u8 unk27e0[4]; ///< 0x27E0
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendVal; ///< 0x27E4
    _C3AD596546F8B2B617B3DDAC6587CCD2 blendGoal; ///< 0x27E8
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetLeft; ///< 0x27EC
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetRight; ///< 0x27F0
    u8 unk27f4[4]; ///< 0x27F4
    s32 holdTimer; ///< 0x27F8
    shdSelectColor selectColor; ///< 0x27FC
    u8 unk2804[84]; ///< 0x2804
    shdPersonaSkillSlideEntry skillSlideEntry; ///< 0x2858
    u8 unk2878[248]; ///< 0x2878
    s32 blinkTimer; ///< 0x2970
    u8 unk2974[124]; ///< 0x2974
    u8 tweenTable[280]; ///< 0x29F0
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenVal; ///< 0x2B08
    f32 tweenFrom; ///< 0x2B0C
    f32 tweenTo; ///< 0x2B10
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenGoal; ///< 0x2B14
    _C3AD596546F8B2B617B3DDAC6587CCD2 warpVal; ///< 0x2B18
    f32 warpFrom; ///< 0x2B1C
    f32 warpTo; ///< 0x2B20
    _C3AD596546F8B2B617B3DDAC6587CCD2 warpGoal; ///< 0x2B24
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleVal; ///< 0x2B28
    f32 scaleFrom; ///< 0x2B2C
    f32 scaleTo; ///< 0x2B30
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleGoal; ///< 0x2B34
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaVal; ///< 0x2B38
    f32 alphaFrom; ///< 0x2B3C
    f32 alphaTo; ///< 0x2B40
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaGoal; ///< 0x2B44
    _C3AD596546F8B2B617B3DDAC6587CCD2 posVal; ///< 0x2B48
    f32 posFrom; ///< 0x2B4C
    f32 posTo; ///< 0x2B50
    _C3AD596546F8B2B617B3DDAC6587CCD2 posGoal; ///< 0x2B54
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenOut; ///< 0x2B58
    _C3AD596546F8B2B617B3DDAC6587CCD2 warpOut; ///< 0x2B5C
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleOut; ///< 0x2B60
    _C3AD596546F8B2B617B3DDAC6587CCD2 alphaOut; ///< 0x2B64
    _C3AD596546F8B2B617B3DDAC6587CCD2 posOut; ///< 0x2B68
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotVal; ///< 0x2B6C
    f32 pivotFrom; ///< 0x2B70
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotTo; ///< 0x2B74
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotOut; ///< 0x2B78
    f32 pivotOutFrom; ///< 0x2B7C
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotOutTo; ///< 0x2B80
    _C3AD596546F8B2B617B3DDAC6587CCD2 glowVal; ///< 0x2B84
    f32 glowFrom; ///< 0x2B88
    _C3AD596546F8B2B617B3DDAC6587CCD2 glowTo; ///< 0x2B8C
    u8 unk2b90[380]; ///< 0x2B90
    f32 trailVal; ///< 0x2D0C
    f32 trailLast; ///< 0x2D10
    f32 trailGoal; ///< 0x2D14
    f32 popupPosX; ///< 0x2D18
    f32 popupPosY; ///< 0x2D1C
    f32 popupRotZ; ///< 0x2D20
    f32 popupRotY; ///< 0x2D24
    _C3AD596546F8B2B617B3DDAC6587CCD2 popupAlpha; ///< 0x2D28
    u8 unk2d2c[4]; ///< 0x2D2C
    f32 cardVal; ///< 0x2D30
    f32 cardFrom; ///< 0x2D34
    f32 cardTo; ///< 0x2D38
    f32 cardX; ///< 0x2D3C
    f32 cardY; ///< 0x2D40
    f32 cardXFrom; ///< 0x2D44
    f32 cardYFrom; ///< 0x2D48
    f32 cardXTo; ///< 0x2D4C
    f32 cardYTo; ///< 0x2D50
    _C3AD596546F8B2B617B3DDAC6587CCD2 cardScale; ///< 0x2D54
    f32 cardScaleFrom; ///< 0x2D58
    f32 cardScaleTo; ///< 0x2D5C
    u8 unk2d60[4]; ///< 0x2D60
    f32 wipeVal; ///< 0x2D64
    f32 wipeFrom; ///< 0x2D68
    f32 wipeTo; ///< 0x2D6C
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLeft; ///< 0x2D70
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeRight; ///< 0x2D74
    f32 wipeLeftFrom; ///< 0x2D78
    f32 wipeRightFrom; ///< 0x2D7C
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLeftTo; ///< 0x2D80
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeRightTo; ///< 0x2D84
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeTop; ///< 0x2D88
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeBottom; ///< 0x2D8C
    f32 wipeTopFrom; ///< 0x2D90
    f32 wipeBottomFrom; ///< 0x2D94
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeTopTo; ///< 0x2D98
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeBottomTo; ///< 0x2D9C
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideA; ///< 0x2DA0
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideB; ///< 0x2DA4
    f32 wipeSideAFrom; ///< 0x2DA8
    f32 wipeSideBFrom; ///< 0x2DAC
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideATo; ///< 0x2DB0
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeSideBTo; ///< 0x2DB4
    cmpParticleParam particleParam; ///< 0x2DB8
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollVal; ///< 0x2E74
    f32 rollGoal; ///< 0x2E78
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollOutX; ///< 0x2E7C
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollOutY; ///< 0x2E80
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollFromX; ///< 0x2E84
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollFromY; ///< 0x2E88
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollToX; ///< 0x2E8C
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollToY; ///< 0x2E90
    _C3AD596546F8B2B617B3DDAC6587CCD2 tiltVal; ///< 0x2E94
    f32 tiltGoal; ///< 0x2E98
    f32 tiltOut; ///< 0x2E9C
    f32 tiltFrom; ///< 0x2EA0
    f32 tiltTo; ///< 0x2EA4
    _C3AD596546F8B2B617B3DDAC6587CCD2 dropVal; ///< 0x2EA8
    f32 dropFrom; ///< 0x2EAC
    _C3AD596546F8B2B617B3DDAC6587CCD2 dropGoal; ///< 0x2EB0
    f32 dropOutX; ///< 0x2EB4
    f32 dropOutY; ///< 0x2EB8
    f32 dropFromX; ///< 0x2EBC
    f32 dropFromY; ///< 0x2EC0
    f32 dropOutZ; ///< 0x2EC4
    f32 dropOutW; ///< 0x2EC8
    f32 dropFromZ; ///< 0x2ECC
    f32 dropFromW; ///< 0x2ED0
    _C3AD596546F8B2B617B3DDAC6587CCD2 dropOutU; ///< 0x2ED4
    f32 dropOutV; ///< 0x2ED8
    f32 dropFromU; ///< 0x2EDC
    f32 dropFromV; ///< 0x2EE0
    u8 unk2ee4[4]; ///< 0x2EE4
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftVal; ///< 0x2EE8
    f32 shiftFrom; ///< 0x2EEC
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftTo; ///< 0x2EF0
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftOutX; ///< 0x2EF4
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftOutY; ///< 0x2EF8
    f32 shiftFromX; ///< 0x2EFC
    f32 shiftFromY; ///< 0x2F00
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftToX; ///< 0x2F04
    _C3AD596546F8B2B617B3DDAC6587CCD2 shiftToY; ///< 0x2F08
    u8 unk2f0c[4]; ///< 0x2F0C
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveVal; ///< 0x2F10
    f32 moveFrom; ///< 0x2F14
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveTo; ///< 0x2F18
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveOutX; ///< 0x2F1C
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveOutY; ///< 0x2F20
    f32 moveFromX; ///< 0x2F24
    f32 moveFromY; ///< 0x2F28
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveToX; ///< 0x2F2C
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveToY; ///< 0x2F30
    _C3AD596546F8B2B617B3DDAC6587CCD2 moveOutZ; ///< 0x2F34
    u8 unk2f38[8]; ///< 0x2F38
    u8 cmpDrawParams[464]; ///< 0x2F40
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitVal; ///< 0x3110
    f32 orbitFrom; ///< 0x3114
    _C3AD596546F8B2B617B3DDAC6587CCD2 orbitGoal; ///< 0x3118
    f32 orbitOutX; ///< 0x311C
    f32 orbitOutY; ///< 0x3120
    f32 orbitFromX; ///< 0x3124
    f32 orbitFromY; ///< 0x3128
    f32 orbitToX; ///< 0x312C
    f32 orbitToY; ///< 0x3130
    f32 orbitZoom; ///< 0x3134
    f32 orbitTilt; ///< 0x3138
    u8 unk313c[8]; ///< 0x313C
    shdTweenPair orbitTweenA; ///< 0x3144
    shdTweenPair orbitTweenB; ///< 0x3184
    shdTweenPair orbitTweenC; ///< 0x31C4
    shdTweenPair orbitTweenD; ///< 0x3204
    shdTweenPair orbitTweenE; ///< 0x3244
    _C3AD596546F8B2B617B3DDAC6587CCD2 dimVal; ///< 0x3284
    f32 dimLimit; ///< 0x3288
    _C3AD596546F8B2B617B3DDAC6587CCD2 dimGoal; ///< 0x328C
    _4E71D63C2E7C212AB9418F9925A6CB5A dimPos; ///< 0x3290
    s32 advTimer; ///< 0x3298
    _B6733AC314D88DA0C444A622E59D68DE panelFlags; ///< 0x329C
    f32 targetTweenVal; ///< 0x32A0
    f32 timeBase; ///< 0x32A4
    f32 targetVal; ///< 0x32A8
    u16 index; ///< 0x32AC
    u8 prevInputA; ///< 0x32AE
    u8 prevInputB; ///< 0x32AF
    u8 prevInputC; ///< 0x32B0
    u8 prevInputD; ///< 0x32B1
    u8 prevInputE; ///< 0x32B2
    u8 unk32b3[1]; ///< 0x32B3
    shdTweenPair targetTweenA; ///< 0x32B4
    shdTweenPair targetTweenB; ///< 0x32F4
    shdTweenPair targetTweenC; ///< 0x3334
    shdTweenPair targetTweenD; ///< 0x3374
    shdTweenPair targetTweenE; ///< 0x33B4
    u8 unk33f4[4]; ///< 0x33F4
    f32 curPos; ///< 0x33F8
    f32 basePos; ///< 0x33FC
    u8 unk3400[8]; ///< 0x3400
    shdSlideOffset slideOffsetA; ///< 0x3408
    u8 unk341c[4]; ///< 0x341C
    shdSlideOffset slideOffsetB; ///< 0x3420
    u8 unk3434[4]; ///< 0x3434
    shdSlideOffset slideOffsetC; ///< 0x3438
    u8 unk344c[4]; ///< 0x344C
    shdSlideOffset slideOffsetD; ///< 0x3450
    u8 unk3464[4]; ///< 0x3464
    shdSlideOffset slideOffsetE; ///< 0x3468
    u8 unk347c[12]; ///< 0x347C
    f32 fadeT; ///< 0x3488
    f32 offX; ///< 0x348C
    f32 offY; ///< 0x3490
    s16 targetId; ///< 0x3494
    u8 unk3496[206]; ///< 0x3496
    s32 ctrlBits; ///< 0x3564
    f32 advTweenVal; ///< 0x3568
    u8 unk356c[4]; ///< 0x356C
    f32 advLen; ///< 0x3570
    u8 unk3574[8]; ///< 0x3574
    shdSlideOffset slideOffsetF; ///< 0x357C
    u8 unk3590[4]; ///< 0x3590
    shdSlideOffset slideOffsetG; ///< 0x3594
    u8 unk35a8[4]; ///< 0x35A8
    shdSlideOffset slideOffsetH; ///< 0x35AC
    u8 unk35c0[4]; ///< 0x35C0
    shdSlideOffset slideOffsetI; ///< 0x35C4
    u8 unk35d8[4]; ///< 0x35D8
    shdSlideOffset slideOffsetJ; ///< 0x35DC
    u8 unk35f0[12]; ///< 0x35F0
    shdTweenPair slideTweenA; ///< 0x35FC
    shdTweenPair slideTweenB; ///< 0x363C
    shdTweenPair tweenIn; ///< 0x367C
    shdTweenPair tweenMid; ///< 0x36BC
    shdTweenPair field_36fc; ///< 0x36FC
    u8 unk373c[4]; ///< 0x373C
    f32 slidePos; ///< 0x3740
    f32 slideBase; ///< 0x3744
    u8 alpha; ///< 0x3748
    u8 unk3749[3]; ///< 0x3749
    f32 delayTimer; ///< 0x374C
    f32 delayTime; ///< 0x3750
    f32 pauseTimer; ///< 0x3754
    f32 pauseTime; ///< 0x3758
    s16 modeFlags; ///< 0x375C
    u8 unk375e[2]; ///< 0x375E
    f32 lerpVal; ///< 0x3760
    f32 lerpTarget; ///< 0x3764
    _7A729F41986D5A20E2F0944D97588777 anchorPos; ///< 0x3768
    _C3AD596546F8B2B617B3DDAC6587CCD2 anchorH; ///< 0x3770
    s32 resetVal; ///< 0x3774
    s64 posA; ///< 0x3778
    s64 posB; ///< 0x3780
    s64 posC; ///< 0x3788
    s64 posD; ///< 0x3790
    s64 posE; ///< 0x3798
    s64 posF; ///< 0x37A0
    s64 posG; ///< 0x37A8
    s64 posH; ///< 0x37B0
    s64 posI; ///< 0x37B8
    s64 posJ; ///< 0x37C0
    s32 initScale; ///< 0x37C8
    f32 initValA; ///< 0x37CC
    f32 field_37d0; ///< 0x37D0
    f32 initValB; ///< 0x37D4
    f32 field_37d8; ///< 0x37D8
    f32 initValC; ///< 0x37DC
    f32 field_37e0; ///< 0x37E0
    f32 initValD; ///< 0x37E4
    f32 field_37e8; ///< 0x37E8
    f32 initValE; ///< 0x37EC
    f32 field_37f0; ///< 0x37F0
    f32 initValF; ///< 0x37F4
    f32 field_37f8; ///< 0x37F8
    f32 initValG; ///< 0x37FC
    f32 field_3800; ///< 0x3800
    f32 initValH; ///< 0x3804
    f32 field_3808; ///< 0x3808
    f32 initValI; ///< 0x380C
    f32 field_3810; ///< 0x3810
    f32 initValJ; ///< 0x3814
    f32 field_3818; ///< 0x3818
    s32 initFade; ///< 0x381C
    s32 initDelay; ///< 0x3820
    _C3AD596546F8B2B617B3DDAC6587CCD2 slideLen; ///< 0x3824
    f32 slideOff; ///< 0x3828
    f32 blendA; ///< 0x382C
    f32 blendB; ///< 0x3830
    f32 scaleX; ///< 0x3834
    f32 scaleY; ///< 0x3838
    f32 scaleAmt; ///< 0x383C
    _7A729F41986D5A20E2F0944D97588777 offPos; ///< 0x3840
    _C3AD596546F8B2B617B3DDAC6587CCD2 startFade; ///< 0x3848
    f32 endFade; ///< 0x384C
    _C3AD596546F8B2B617B3DDAC6587CCD2 rotAmt; ///< 0x3850
    _C3AD596546F8B2B617B3DDAC6587CCD2 rotStep; ///< 0x3854
    shdParticleUpdateParam0 field_3858; ///< 0x3858
    u8 unk3914[8]; ///< 0x3914
    f32 phase; ///< 0x391C
    f32 phaseLen; ///< 0x3920
    f32 easeVal; ///< 0x3924
    f32 easeAlt; ///< 0x3928
    f32 easeFrom; ///< 0x392C
    f32 easeAltFrom; ///< 0x3930
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAltOut; ///< 0x3934
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAlt; ///< 0x3938
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAltBase; ///< 0x393C
    _C3AD596546F8B2B617B3DDAC6587CCD2 tweenAltFrom; ///< 0x3940
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleMul; ///< 0x3944
    shdPersonaModelHolder *pModelRef; ///< 0x3948
    u8 unk3950[536]; ///< 0x3950
    s64 unk3b68; ///< 0x3B68
    u8 unk3b70[120]; ///< 0x3B70
    s64 unk3be8; ///< 0x3BE8
    u8 unk3bf0[2872]; ///< 0x3BF0
    s64 unk4728; ///< 0x4728
    u8 unk4730[264]; ///< 0x4730
    s64 unk4838; ///< 0x4838
    u8 unk4840[8]; ///< 0x4840
    s64 unk4848; ///< 0x4848
    u8 unk4850[8]; ///< 0x4850
    s64 unk4858; ///< 0x4858
    u8 unk4860[8]; ///< 0x4860
    s64 unk4868; ///< 0x4868
    u8 unk4870[8]; ///< 0x4870
    s64 unk4878; ///< 0x4878
    u8 unk4880[808]; ///< 0x4880
    s64 unk4ba8; ///< 0x4BA8
    u8 unk4bb0[984]; ///< 0x4BB0
    s64 unk4f88; ///< 0x4F88
    u8 unk4f90[72]; ///< 0x4F90
    s64 unk4fd8; ///< 0x4FD8
    u8 unk4fe0[2712]; ///< 0x4FE0
    s64 unk5a78; ///< 0x5A78
    u8 unk5a80[744]; ///< 0x5A80
    s64 unk5d68; ///< 0x5D68
    u8 unk5d70[24]; ///< 0x5D70
    s64 unk5d88; ///< 0x5D88
    u8 unk5d90[1240]; ///< 0x5D90
    s64 unk6268; ///< 0x6268
    u8 unk6270[1704]; ///< 0x6270
    s64 unk6918; ///< 0x6918
    u8 unk6920[1656]; ///< 0x6920
    s64 unk6f98; ///< 0x6F98
    u8 unk6fa0[8]; ///< 0x6FA0
    s64 unk6fa8; ///< 0x6FA8
    u8 unk6fb0[8]; ///< 0x6FB0
    s64 unk6fb8; ///< 0x6FB8
    u8 unk6fc0[8]; ///< 0x6FC0
    s64 unk6fc8; ///< 0x6FC8
    u8 unk6fd0[8]; ///< 0x6FD0
    s64 unk6fd8; ///< 0x6FD8
    u8 unk6fe0[8]; ///< 0x6FE0
    s64 unk6fe8; ///< 0x6FE8
    u8 unk6ff0[8]; ///< 0x6FF0
    s64 unk6ff8; ///< 0x6FF8
    u8 unk7000[8]; ///< 0x7000
    s64 unk7008; ///< 0x7008
    u8 unk7010[8]; ///< 0x7010
    s64 unk7018; ///< 0x7018
    u8 unk7020[8]; ///< 0x7020
    s64 unk7028; ///< 0x7028
    u8 unk7030[40]; ///< 0x7030
    s64 unk7058; ///< 0x7058
    u8 unk7060[8]; ///< 0x7060
    s64 unk7068; ///< 0x7068
    u8 unk7070[8]; ///< 0x7070
    s64 unk7078; ///< 0x7078
    u8 unk7080[8]; ///< 0x7080
    s64 unk7088; ///< 0x7088
    u8 unk7090[8]; ///< 0x7090
    s64 unk7098; ///< 0x7098
    u8 unk70a0[424]; ///< 0x70A0
    s64 unk7248; ///< 0x7248
} shdPersonaStatusTaskWork;
SIZE_ASSERT(shdPersonaStatusTaskWork, 29264);
OFFSET_ASSERT(shdPersonaStatusTaskWork, flags, 0);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blendOut, 4);
OFFSET_ASSERT(shdPersonaStatusTaskWork, state, 8);
OFFSET_ASSERT(shdPersonaStatusTaskWork, animFlags, 12);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk10, 16);
OFFSET_ASSERT(shdPersonaStatusTaskWork, timer, 20);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dispFlags, 24);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk19, 25);
OFFSET_ASSERT(shdPersonaStatusTaskWork, visFlags, 60);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3d, 61);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotId, 66);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk44, 68);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotKind, 74);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotIndex, 75);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotMode, 76);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotState, 77);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotLevel, 78);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotCount, 79);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotType, 80);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotRank, 81);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotGroup, 82);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotTier, 83);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk54, 84);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotLayer, 89);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotStyle, 90);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotFlag, 91);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotMark, 92);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotSort, 93);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk5e, 94);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotPrio, 99);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotSelect, 100);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotSpan, 101);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotHint, 102);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slotLink, 103);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk68, 104);
OFFSET_ASSERT(shdPersonaStatusTaskWork, ctrlFlags, 6968);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk1b3a, 6970);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenValue, 6972);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenTime, 6976);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenTarget, 6980);
OFFSET_ASSERT(shdPersonaStatusTaskWork, panelPos, 6984);
OFFSET_ASSERT(shdPersonaStatusTaskWork, panelSize, 6992);
OFFSET_ASSERT(shdPersonaStatusTaskWork, panelOffset, 7000);
OFFSET_ASSERT(shdPersonaStatusTaskWork, panelScale, 7008);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk1b64, 7012);
OFFSET_ASSERT(shdPersonaStatusTaskWork, prevTween, 7380);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk1cd8, 7384);
OFFSET_ASSERT(shdPersonaStatusTaskWork, animTime, 7500);
OFFSET_ASSERT(shdPersonaStatusTaskWork, animLen, 7504);
OFFSET_ASSERT(shdPersonaStatusTaskWork, holdTime, 7508);
OFFSET_ASSERT(shdPersonaStatusTaskWork, holdLen, 7512);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk1d5c, 7516);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pTexture, 7520);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk1d68, 7528);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dofParams, 7540);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk1d8c, 7564);
OFFSET_ASSERT(shdPersonaStatusTaskWork, viewFlags, 7568);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk1d92, 7570);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altTweenValue, 7572);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altTweenTime, 7576);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altTweenTarget, 7580);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altX, 7584);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altY, 7588);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altPos, 7592);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altDepth, 7600);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altHeight, 7604);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altSpan, 7608);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altAngle, 7612);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altXFrom, 7616);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altYFrom, 7620);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altPosFromX, 7624);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altPosFromY, 7628);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altDepthFrom, 7632);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altHeightFrom, 7636);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altSpanFrom, 7640);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altAngleFrom, 7644);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altXTo, 7648);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altYTo, 7652);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altPosTo, 7656);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altDepthTo, 7664);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altHeightTo, 7668);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altSpanTo, 7672);
OFFSET_ASSERT(shdPersonaStatusTaskWork, altAngleTo, 7676);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pageFlags, 7680);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeValue, 7684);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeTime, 7688);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeTarget, 7692);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeOut, 7696);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeIn, 7700);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeOutFrom, 7704);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeInFrom, 7708);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeOutTo, 7712);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeInTo, 7716);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeMid, 7720);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeEnd, 7724);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeMidFrom, 7728);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeEndFrom, 7732);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeMidTo, 7736);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeEndTo, 7740);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeTint, 7744);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeAlpha, 7748);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeTintFrom, 7752);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeAlphaFrom, 7756);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeTintTo, 7760);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeAlphaTo, 7764);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairA, 7768);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairB, 7832);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairC, 7896);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairD, 7960);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairE, 8024);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairF, 8088);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairG, 8152);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairH, 8216);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairI, 8280);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairJ, 8344);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairK, 8408);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairL, 8472);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairM, 8536);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairN, 8600);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairO, 8664);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairP, 8728);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairQ, 8792);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairR, 8856);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairS, 8920);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenPairT, 8984);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2358, 9048);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideValue, 9052);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideTime, 9056);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideTarget, 9060);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideX, 9064);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideY, 9068);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideXFrom, 9072);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideYFrom, 9076);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideXTo, 9080);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideYTo, 9084);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideXPrev, 9088);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideYPrev, 9092);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2388, 9096);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeValue, 9100);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeTarget, 9104);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeLow, 9108);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeHigh, 9112);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk239c, 9116);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollValue, 9120);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollTime, 9124);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollTarget, 9128);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollPos, 9132);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollSpan, 9136);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollPosFrom, 9140);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollSpanFrom, 9144);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollPosTo, 9148);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollSpanTo, 9152);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollPosPrev, 9156);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scrollSpanPrev, 9160);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk23cc, 9164);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sinePhase, 9180);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineLoX, 9184);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineHiX, 9188);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk23e8, 9192);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineLoY, 9196);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineHiY, 9200);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk23f4, 9204);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineLoZ, 9208);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineHiZ, 9212);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2400, 9216);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineLoW, 9220);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sineHiW, 9224);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk240c, 9228);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseTime, 9232);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseOn, 9240);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2419, 9241);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseValue, 9244);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseRange, 9248);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseOffset, 9256);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseOffsetPrevX, 9264);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseOffsetPrevY, 9268);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pulseVel, 9272);
OFFSET_ASSERT(shdPersonaStatusTaskWork, settleTime, 9280);
OFFSET_ASSERT(shdPersonaStatusTaskWork, settleLen, 9284);
OFFSET_ASSERT(shdPersonaStatusTaskWork, colorPair, 9288);
OFFSET_ASSERT(shdPersonaStatusTaskWork, colorAccent, 9296);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2454, 9300);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blinkTime, 9304);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blinkColor, 9312);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2464, 9316);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dimAlpha, 9648);
OFFSET_ASSERT(shdPersonaStatusTaskWork, glowScale, 9652);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shakeX, 9656);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shakeY, 9664);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shakeAmp, 9672);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk25d0, 9680);
OFFSET_ASSERT(shdPersonaStatusTaskWork, waitTime, 9684);
OFFSET_ASSERT(shdPersonaStatusTaskWork, waitLen, 9688);
OFFSET_ASSERT(shdPersonaStatusTaskWork, doneTime, 9692);
OFFSET_ASSERT(shdPersonaStatusTaskWork, doneLen, 9696);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk25e4, 9700);
OFFSET_ASSERT(shdPersonaStatusTaskWork, loopRate, 10180);
OFFSET_ASSERT(shdPersonaStatusTaskWork, loopBase, 10184);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideVal, 10188);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideGoal, 10192);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeVal, 10196);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeBase, 10200);
OFFSET_ASSERT(shdPersonaStatusTaskWork, sinPhase, 10204);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk27e0, 10208);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blendVal, 10212);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blendGoal, 10216);
OFFSET_ASSERT(shdPersonaStatusTaskWork, offsetLeft, 10220);
OFFSET_ASSERT(shdPersonaStatusTaskWork, offsetRight, 10224);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk27f4, 10228);
OFFSET_ASSERT(shdPersonaStatusTaskWork, holdTimer, 10232);
OFFSET_ASSERT(shdPersonaStatusTaskWork, selectColor, 10236);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2804, 10244);
OFFSET_ASSERT(shdPersonaStatusTaskWork, skillSlideEntry, 10328);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2878, 10360);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blinkTimer, 10608);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2974, 10612);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenTable, 10736);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenVal, 11016);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenFrom, 11020);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenTo, 11024);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenGoal, 11028);
OFFSET_ASSERT(shdPersonaStatusTaskWork, warpVal, 11032);
OFFSET_ASSERT(shdPersonaStatusTaskWork, warpFrom, 11036);
OFFSET_ASSERT(shdPersonaStatusTaskWork, warpTo, 11040);
OFFSET_ASSERT(shdPersonaStatusTaskWork, warpGoal, 11044);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleVal, 11048);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleFrom, 11052);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleTo, 11056);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleGoal, 11060);
OFFSET_ASSERT(shdPersonaStatusTaskWork, alphaVal, 11064);
OFFSET_ASSERT(shdPersonaStatusTaskWork, alphaFrom, 11068);
OFFSET_ASSERT(shdPersonaStatusTaskWork, alphaTo, 11072);
OFFSET_ASSERT(shdPersonaStatusTaskWork, alphaGoal, 11076);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posVal, 11080);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posFrom, 11084);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posTo, 11088);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posGoal, 11092);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenOut, 11096);
OFFSET_ASSERT(shdPersonaStatusTaskWork, warpOut, 11100);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleOut, 11104);
OFFSET_ASSERT(shdPersonaStatusTaskWork, alphaOut, 11108);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posOut, 11112);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pivotVal, 11116);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pivotFrom, 11120);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pivotTo, 11124);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pivotOut, 11128);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pivotOutFrom, 11132);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pivotOutTo, 11136);
OFFSET_ASSERT(shdPersonaStatusTaskWork, glowVal, 11140);
OFFSET_ASSERT(shdPersonaStatusTaskWork, glowFrom, 11144);
OFFSET_ASSERT(shdPersonaStatusTaskWork, glowTo, 11148);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2b90, 11152);
OFFSET_ASSERT(shdPersonaStatusTaskWork, trailVal, 11532);
OFFSET_ASSERT(shdPersonaStatusTaskWork, trailLast, 11536);
OFFSET_ASSERT(shdPersonaStatusTaskWork, trailGoal, 11540);
OFFSET_ASSERT(shdPersonaStatusTaskWork, popupPosX, 11544);
OFFSET_ASSERT(shdPersonaStatusTaskWork, popupPosY, 11548);
OFFSET_ASSERT(shdPersonaStatusTaskWork, popupRotZ, 11552);
OFFSET_ASSERT(shdPersonaStatusTaskWork, popupRotY, 11556);
OFFSET_ASSERT(shdPersonaStatusTaskWork, popupAlpha, 11560);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2d2c, 11564);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardVal, 11568);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardFrom, 11572);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardTo, 11576);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardX, 11580);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardY, 11584);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardXFrom, 11588);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardYFrom, 11592);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardXTo, 11596);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardYTo, 11600);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardScale, 11604);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardScaleFrom, 11608);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cardScaleTo, 11612);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2d60, 11616);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeVal, 11620);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeFrom, 11624);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeTo, 11628);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeLeft, 11632);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeRight, 11636);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeLeftFrom, 11640);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeRightFrom, 11644);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeLeftTo, 11648);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeRightTo, 11652);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeTop, 11656);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeBottom, 11660);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeTopFrom, 11664);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeBottomFrom, 11668);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeTopTo, 11672);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeBottomTo, 11676);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeSideA, 11680);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeSideB, 11684);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeSideAFrom, 11688);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeSideBFrom, 11692);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeSideATo, 11696);
OFFSET_ASSERT(shdPersonaStatusTaskWork, wipeSideBTo, 11700);
OFFSET_ASSERT(shdPersonaStatusTaskWork, particleParam, 11704);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollVal, 11892);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollGoal, 11896);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollOutX, 11900);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollOutY, 11904);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollFromX, 11908);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollFromY, 11912);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollToX, 11916);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rollToY, 11920);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tiltVal, 11924);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tiltGoal, 11928);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tiltOut, 11932);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tiltFrom, 11936);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tiltTo, 11940);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropVal, 11944);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropFrom, 11948);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropGoal, 11952);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropOutX, 11956);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropOutY, 11960);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropFromX, 11964);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropFromY, 11968);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropOutZ, 11972);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropOutW, 11976);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropFromZ, 11980);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropFromW, 11984);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropOutU, 11988);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropOutV, 11992);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropFromU, 11996);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dropFromV, 12000);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2ee4, 12004);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftVal, 12008);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftFrom, 12012);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftTo, 12016);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftOutX, 12020);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftOutY, 12024);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftFromX, 12028);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftFromY, 12032);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftToX, 12036);
OFFSET_ASSERT(shdPersonaStatusTaskWork, shiftToY, 12040);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2f0c, 12044);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveVal, 12048);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveFrom, 12052);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveTo, 12056);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveOutX, 12060);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveOutY, 12064);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveFromX, 12068);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveFromY, 12072);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveToX, 12076);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveToY, 12080);
OFFSET_ASSERT(shdPersonaStatusTaskWork, moveOutZ, 12084);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk2f38, 12088);
OFFSET_ASSERT(shdPersonaStatusTaskWork, cmpDrawParams, 12096);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitVal, 12560);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitFrom, 12564);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitGoal, 12568);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitOutX, 12572);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitOutY, 12576);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitFromX, 12580);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitFromY, 12584);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitToX, 12588);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitToY, 12592);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitZoom, 12596);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitTilt, 12600);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk313c, 12604);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitTweenA, 12612);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitTweenB, 12676);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitTweenC, 12740);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitTweenD, 12804);
OFFSET_ASSERT(shdPersonaStatusTaskWork, orbitTweenE, 12868);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dimVal, 12932);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dimLimit, 12936);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dimGoal, 12940);
OFFSET_ASSERT(shdPersonaStatusTaskWork, dimPos, 12944);
OFFSET_ASSERT(shdPersonaStatusTaskWork, advTimer, 12952);
OFFSET_ASSERT(shdPersonaStatusTaskWork, panelFlags, 12956);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetTweenVal, 12960);
OFFSET_ASSERT(shdPersonaStatusTaskWork, timeBase, 12964);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetVal, 12968);
OFFSET_ASSERT(shdPersonaStatusTaskWork, index, 12972);
OFFSET_ASSERT(shdPersonaStatusTaskWork, prevInputA, 12974);
OFFSET_ASSERT(shdPersonaStatusTaskWork, prevInputB, 12975);
OFFSET_ASSERT(shdPersonaStatusTaskWork, prevInputC, 12976);
OFFSET_ASSERT(shdPersonaStatusTaskWork, prevInputD, 12977);
OFFSET_ASSERT(shdPersonaStatusTaskWork, prevInputE, 12978);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk32b3, 12979);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetTweenA, 12980);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetTweenB, 13044);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetTweenC, 13108);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetTweenD, 13172);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetTweenE, 13236);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk33f4, 13300);
OFFSET_ASSERT(shdPersonaStatusTaskWork, curPos, 13304);
OFFSET_ASSERT(shdPersonaStatusTaskWork, basePos, 13308);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3400, 13312);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetA, 13320);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk341c, 13340);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetB, 13344);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3434, 13364);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetC, 13368);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk344c, 13388);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetD, 13392);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3464, 13412);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetE, 13416);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk347c, 13436);
OFFSET_ASSERT(shdPersonaStatusTaskWork, fadeT, 13448);
OFFSET_ASSERT(shdPersonaStatusTaskWork, offX, 13452);
OFFSET_ASSERT(shdPersonaStatusTaskWork, offY, 13456);
OFFSET_ASSERT(shdPersonaStatusTaskWork, targetId, 13460);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3496, 13462);
OFFSET_ASSERT(shdPersonaStatusTaskWork, ctrlBits, 13668);
OFFSET_ASSERT(shdPersonaStatusTaskWork, advTweenVal, 13672);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk356c, 13676);
OFFSET_ASSERT(shdPersonaStatusTaskWork, advLen, 13680);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3574, 13684);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetF, 13692);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3590, 13712);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetG, 13716);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk35a8, 13736);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetH, 13740);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk35c0, 13760);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetI, 13764);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk35d8, 13784);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOffsetJ, 13788);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk35f0, 13808);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideTweenA, 13820);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideTweenB, 13884);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenIn, 13948);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenMid, 14012);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_36fc, 14076);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk373c, 14140);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slidePos, 14144);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideBase, 14148);
OFFSET_ASSERT(shdPersonaStatusTaskWork, alpha, 14152);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3749, 14153);
OFFSET_ASSERT(shdPersonaStatusTaskWork, delayTimer, 14156);
OFFSET_ASSERT(shdPersonaStatusTaskWork, delayTime, 14160);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pauseTimer, 14164);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pauseTime, 14168);
OFFSET_ASSERT(shdPersonaStatusTaskWork, modeFlags, 14172);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk375e, 14174);
OFFSET_ASSERT(shdPersonaStatusTaskWork, lerpVal, 14176);
OFFSET_ASSERT(shdPersonaStatusTaskWork, lerpTarget, 14180);
OFFSET_ASSERT(shdPersonaStatusTaskWork, anchorPos, 14184);
OFFSET_ASSERT(shdPersonaStatusTaskWork, anchorH, 14192);
OFFSET_ASSERT(shdPersonaStatusTaskWork, resetVal, 14196);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posA, 14200);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posB, 14208);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posC, 14216);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posD, 14224);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posE, 14232);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posF, 14240);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posG, 14248);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posH, 14256);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posI, 14264);
OFFSET_ASSERT(shdPersonaStatusTaskWork, posJ, 14272);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initScale, 14280);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValA, 14284);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_37d0, 14288);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValB, 14292);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_37d8, 14296);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValC, 14300);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_37e0, 14304);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValD, 14308);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_37e8, 14312);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValE, 14316);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_37f0, 14320);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValF, 14324);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_37f8, 14328);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValG, 14332);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_3800, 14336);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValH, 14340);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_3808, 14344);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValI, 14348);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_3810, 14352);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initValJ, 14356);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_3818, 14360);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initFade, 14364);
OFFSET_ASSERT(shdPersonaStatusTaskWork, initDelay, 14368);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideLen, 14372);
OFFSET_ASSERT(shdPersonaStatusTaskWork, slideOff, 14376);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blendA, 14380);
OFFSET_ASSERT(shdPersonaStatusTaskWork, blendB, 14384);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleX, 14388);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleY, 14392);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleAmt, 14396);
OFFSET_ASSERT(shdPersonaStatusTaskWork, offPos, 14400);
OFFSET_ASSERT(shdPersonaStatusTaskWork, startFade, 14408);
OFFSET_ASSERT(shdPersonaStatusTaskWork, endFade, 14412);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rotAmt, 14416);
OFFSET_ASSERT(shdPersonaStatusTaskWork, rotStep, 14420);
OFFSET_ASSERT(shdPersonaStatusTaskWork, field_3858, 14424);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3914, 14612);
OFFSET_ASSERT(shdPersonaStatusTaskWork, phase, 14620);
OFFSET_ASSERT(shdPersonaStatusTaskWork, phaseLen, 14624);
OFFSET_ASSERT(shdPersonaStatusTaskWork, easeVal, 14628);
OFFSET_ASSERT(shdPersonaStatusTaskWork, easeAlt, 14632);
OFFSET_ASSERT(shdPersonaStatusTaskWork, easeFrom, 14636);
OFFSET_ASSERT(shdPersonaStatusTaskWork, easeAltFrom, 14640);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenAltOut, 14644);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenAlt, 14648);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenAltBase, 14652);
OFFSET_ASSERT(shdPersonaStatusTaskWork, tweenAltFrom, 14656);
OFFSET_ASSERT(shdPersonaStatusTaskWork, scaleMul, 14660);
OFFSET_ASSERT(shdPersonaStatusTaskWork, pModelRef, 14664);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3950, 14672);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3b68, 15208);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3b70, 15216);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3be8, 15336);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk3bf0, 15344);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4728, 18216);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4730, 18224);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4838, 18488);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4840, 18496);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4848, 18504);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4850, 18512);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4858, 18520);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4860, 18528);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4868, 18536);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4870, 18544);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4878, 18552);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4880, 18560);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4ba8, 19368);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4bb0, 19376);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4f88, 20360);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4f90, 20368);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4fd8, 20440);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk4fe0, 20448);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk5a78, 23160);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk5a80, 23168);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk5d68, 23912);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk5d70, 23920);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk5d88, 23944);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk5d90, 23952);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6268, 25192);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6270, 25200);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6918, 26904);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6920, 26912);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6f98, 28568);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fa0, 28576);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fa8, 28584);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fb0, 28592);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fb8, 28600);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fc0, 28608);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fc8, 28616);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fd0, 28624);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fd8, 28632);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fe0, 28640);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6fe8, 28648);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6ff0, 28656);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk6ff8, 28664);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7000, 28672);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7008, 28680);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7010, 28688);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7018, 28696);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7020, 28704);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7028, 28712);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7030, 28720);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7058, 28760);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7060, 28768);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7068, 28776);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7070, 28784);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7078, 28792);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7080, 28800);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7088, 28808);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7090, 28816);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7098, 28824);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk70a0, 28832);
OFFSET_ASSERT(shdPersonaStatusTaskWork, unk7248, 29256);

/// Size 0x50.
typedef struct shdPersonaTaskArgEx_tag
{
    s16 personaIds[2]; ///< 0x0
    s32 posX; ///< 0x4
    s32 sizeX; ///< 0x8
    s32 sizeY; ///< 0xC
    s32 paramA; ///< 0x10
    s32 paramB; ///< 0x14
    s32 paramC; ///< 0x18
    s32 paramD; ///< 0x1C
    s32 paramE; ///< 0x20
    s32 paramF; ///< 0x24
    s32 paramG; ///< 0x28
    s32 paramH; ///< 0x2C
    s32 paramI; ///< 0x30
    s32 paramJ; ///< 0x34
    s32 paramK; ///< 0x38
    s32 paramL; ///< 0x3C
    s32 paramM; ///< 0x40
    s32 paramN; ///< 0x44
    s32 paramO; ///< 0x48
    s32 paramP; ///< 0x4C
} shdPersonaTaskArgEx;
SIZE_ASSERT(shdPersonaTaskArgEx, 80);
OFFSET_ASSERT(shdPersonaTaskArgEx, personaIds, 0);
OFFSET_ASSERT(shdPersonaTaskArgEx, posX, 4);
OFFSET_ASSERT(shdPersonaTaskArgEx, sizeX, 8);
OFFSET_ASSERT(shdPersonaTaskArgEx, sizeY, 12);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramA, 16);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramB, 20);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramC, 24);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramD, 28);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramE, 32);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramF, 36);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramG, 40);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramH, 44);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramI, 48);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramJ, 52);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramK, 56);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramL, 60);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramM, 64);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramN, 68);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramO, 72);
OFFSET_ASSERT(shdPersonaTaskArgEx, paramP, 76);

/// Size 0x50.
typedef struct shdPersonaTaskHandle_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pCursor; ///< 0x48
} shdPersonaTaskHandle;
SIZE_ASSERT(shdPersonaTaskHandle, 80);
OFFSET_ASSERT(shdPersonaTaskHandle, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskHandle, pCursor, 72);

/// Size 0x40.
typedef struct shdPersonaTaskWork_tag
{
    u8 unk0[2]; ///< 0x0
    u8 step; ///< 0x2
    u8 unk3[21]; ///< 0x3
    s64 pBuf0; ///< 0x18
    s64 pBuf1; ///< 0x20
    s64 pBuf2; ///< 0x28
    u8 data2[8]; ///< 0x30
    s64 pBuf3; ///< 0x38
} shdPersonaTaskWork;
SIZE_ASSERT(shdPersonaTaskWork, 64);
OFFSET_ASSERT(shdPersonaTaskWork, unk0, 0);
OFFSET_ASSERT(shdPersonaTaskWork, step, 2);
OFFSET_ASSERT(shdPersonaTaskWork, unk3, 3);
OFFSET_ASSERT(shdPersonaTaskWork, pBuf0, 24);
OFFSET_ASSERT(shdPersonaTaskWork, pBuf1, 32);
OFFSET_ASSERT(shdPersonaTaskWork, pBuf2, 40);
OFFSET_ASSERT(shdPersonaTaskWork, data2, 48);
OFFSET_ASSERT(shdPersonaTaskWork, pBuf3, 56);

/// Size 0x1E48.
typedef struct shdPrimBuffer_tag
{
    u8 unk0[6760]; ///< 0x0
    s64 pPrimFirst; ///< 0x1A68
    s64 pPrimSecond; ///< 0x1A70
    s64 pPrimThird; ///< 0x1A78
    s64 pPrimFourth; ///< 0x1A80
    s64 pPrimFifth; ///< 0x1A88
    u8 unk1a90[880]; ///< 0x1A90
    s8 flags; ///< 0x1E00
    u8 unk1e01[15]; ///< 0x1E01
    f32 posX; ///< 0x1E10
    f32 posY; ///< 0x1E14
    u8 unk1e18[16]; ///< 0x1E18
    f32 scaleX; ///< 0x1E28
    f32 scaleY; ///< 0x1E2C
    u8 unk1e30[16]; ///< 0x1E30
    f32 unk1e40; ///< 0x1E40
    f32 unk1e44; ///< 0x1E44
} shdPrimBuffer;
SIZE_ASSERT(shdPrimBuffer, 7752);
OFFSET_ASSERT(shdPrimBuffer, unk0, 0);
OFFSET_ASSERT(shdPrimBuffer, pPrimFirst, 6760);
OFFSET_ASSERT(shdPrimBuffer, pPrimSecond, 6768);
OFFSET_ASSERT(shdPrimBuffer, pPrimThird, 6776);
OFFSET_ASSERT(shdPrimBuffer, pPrimFourth, 6784);
OFFSET_ASSERT(shdPrimBuffer, pPrimFifth, 6792);
OFFSET_ASSERT(shdPrimBuffer, unk1a90, 6800);
OFFSET_ASSERT(shdPrimBuffer, flags, 7680);
OFFSET_ASSERT(shdPrimBuffer, unk1e01, 7681);
OFFSET_ASSERT(shdPrimBuffer, posX, 7696);
OFFSET_ASSERT(shdPrimBuffer, posY, 7700);
OFFSET_ASSERT(shdPrimBuffer, unk1e18, 7704);
OFFSET_ASSERT(shdPrimBuffer, scaleX, 7720);
OFFSET_ASSERT(shdPrimBuffer, scaleY, 7724);
OFFSET_ASSERT(shdPrimBuffer, unk1e30, 7728);
OFFSET_ASSERT(shdPrimBuffer, unk1e40, 7744);
OFFSET_ASSERT(shdPrimBuffer, unk1e44, 7748);

/// Size 0x20.
typedef struct shdRectCorners_tag
{
    f32 rectX0; ///< 0x0
    f32 rectY0; ///< 0x4
    f32 rectX1; ///< 0x8
    f32 rectY1; ///< 0xC
    f32 rectX2; ///< 0x10
    f32 rectY2; ///< 0x14
    f32 rectX3; ///< 0x18
    f32 rectY3; ///< 0x1C
} shdRectCorners;
SIZE_ASSERT(shdRectCorners, 32);
OFFSET_ASSERT(shdRectCorners, rectX0, 0);
OFFSET_ASSERT(shdRectCorners, rectY0, 4);
OFFSET_ASSERT(shdRectCorners, rectX1, 8);
OFFSET_ASSERT(shdRectCorners, rectY1, 12);
OFFSET_ASSERT(shdRectCorners, rectX2, 16);
OFFSET_ASSERT(shdRectCorners, rectY2, 20);
OFFSET_ASSERT(shdRectCorners, rectX3, 24);
OFFSET_ASSERT(shdRectCorners, rectY3, 28);

/// Size 0x1368.
typedef struct shdSkillDetailDrawParam1_tag
{
    u8 flags; ///< 0x0
    u8 unk1[2]; ///< 0x1
    u8 mode; ///< 0x3
    u8 unk4[4]; ///< 0x4
    s64 pPrimList; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pEntries; ///< 0x18
    s64 pVisibleFlags; ///< 0x20
    s64 ownerId; ///< 0x28
    s32 entryCount; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 pIndexTable; ///< 0x38
    s32 lineCount; ///< 0x40
    u8 unk44[36]; ///< 0x44
    u8 particleMode; ///< 0x68
    u8 unk69[1]; ///< 0x69
    s16 barIndex; ///< 0x6A
    s16 cursorIndex; ///< 0x6C
    s16 itemIndex; ///< 0x6E
    s16 cursor; ///< 0x70
    s16 iconIndex; ///< 0x72
    u8 unk74[2]; ///< 0x74
    s16 textIndex; ///< 0x76
    u8 unk78[4]; ///< 0x78
    cmpParticleParam particleParam; ///< 0x7C
    u8 unk138[8]; ///< 0x138
    f32 circleX; ///< 0x140
    f32 circleY; ///< 0x144
    f32 circleRadius; ///< 0x148
    f32 circleInner; ///< 0x14C
    f32 circleStart; ///< 0x150
    f32 circleEnd; ///< 0x154
    u8 isActive; ///< 0x158
    u8 unk159[15]; ///< 0x159
    f32 posX; ///< 0x168
    f32 posY; ///< 0x16C
    s16 slot; ///< 0x170
    u8 unk172[2]; ///< 0x172
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeValue; ///< 0x174
    f32 fadeRate; ///< 0x178
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeTarget; ///< 0x17C
    _C3AD596546F8B2B617B3DDAC6587CCD2 fadeAlpha; ///< 0x180
    f32 fadeOffset; ///< 0x184
    u8 isHidden; ///< 0x188
    u8 unk189[15]; ///< 0x189
    f32 baseX; ///< 0x198
    f32 baseY; ///< 0x19C
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetX; ///< 0x1A0
    _C3AD596546F8B2B617B3DDAC6587CCD2 offsetY; ///< 0x1A4
    cmpDrawQuadParamSet bodyQuad; ///< 0x1A8
    u8 unk240[36]; ///< 0x240
    _C3AD596546F8B2B617B3DDAC6587CCD2 blinkValue; ///< 0x264
    _C3AD596546F8B2B617B3DDAC6587CCD2 blinkTarget; ///< 0x268
    f32 drawX; ///< 0x26C
    f32 drawY; ///< 0x270
    f32 startX; ///< 0x274
    f32 startY; ///< 0x278
    u8 unk27c[8]; ///< 0x27C
    f32 ringX; ///< 0x284
    f32 ringY; ///< 0x288
    f32 ringRadius; ///< 0x28C
    f32 ringInner; ///< 0x290
    f32 ringStart; ///< 0x294
    f32 ringEnd; ///< 0x298
    u8 isFilled; ///< 0x29C
    u8 unk29d[15]; ///< 0x29D
    f32 bodyX; ///< 0x2AC
    f32 bodyY; ///< 0x2B0
    u8 isSelected; ///< 0x2B4
    u8 unk2b5[15]; ///< 0x2B5
    f32 labelX; ///< 0x2C4
    f32 labelY; ///< 0x2C8
    _C3AD596546F8B2B617B3DDAC6587CCD2 bodyOffsetX; ///< 0x2CC
    _C3AD596546F8B2B617B3DDAC6587CCD2 bodyOffsetY; ///< 0x2D0
    cmpDrawQuadParamSet scaleQuad; ///< 0x2D4
    u8 unk36c[36]; ///< 0x36C
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleValue; ///< 0x390
    _C3AD596546F8B2B617B3DDAC6587CCD2 scaleTarget; ///< 0x394
    _7A729F41986D5A20E2F0944D97588777 scaleOut; ///< 0x398
    f32 scaleStartX; ///< 0x3A0
    f32 scaleStartY; ///< 0x3A4
    s16 tableIndex; ///< 0x3A8
    u8 unk3aa[2]; ///< 0x3AA
    _C3AD596546F8B2B617B3DDAC6587CCD2 rateValue; ///< 0x3AC
    f32 rateTarget; ///< 0x3B0
    s32 color; ///< 0x3B4
    u8 unk3b8[4008]; ///< 0x3B8
    s64 unk1360; ///< 0x1360
} shdSkillDetailDrawParam1;
SIZE_ASSERT(shdSkillDetailDrawParam1, 4968);
OFFSET_ASSERT(shdSkillDetailDrawParam1, flags, 0);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk1, 1);
OFFSET_ASSERT(shdSkillDetailDrawParam1, mode, 3);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk4, 4);
OFFSET_ASSERT(shdSkillDetailDrawParam1, pPrimList, 8);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk10, 16);
OFFSET_ASSERT(shdSkillDetailDrawParam1, pEntries, 24);
OFFSET_ASSERT(shdSkillDetailDrawParam1, pVisibleFlags, 32);
OFFSET_ASSERT(shdSkillDetailDrawParam1, ownerId, 40);
OFFSET_ASSERT(shdSkillDetailDrawParam1, entryCount, 48);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk34, 52);
OFFSET_ASSERT(shdSkillDetailDrawParam1, pIndexTable, 56);
OFFSET_ASSERT(shdSkillDetailDrawParam1, lineCount, 64);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk44, 68);
OFFSET_ASSERT(shdSkillDetailDrawParam1, particleMode, 104);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk69, 105);
OFFSET_ASSERT(shdSkillDetailDrawParam1, barIndex, 106);
OFFSET_ASSERT(shdSkillDetailDrawParam1, cursorIndex, 108);
OFFSET_ASSERT(shdSkillDetailDrawParam1, itemIndex, 110);
OFFSET_ASSERT(shdSkillDetailDrawParam1, cursor, 112);
OFFSET_ASSERT(shdSkillDetailDrawParam1, iconIndex, 114);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk74, 116);
OFFSET_ASSERT(shdSkillDetailDrawParam1, textIndex, 118);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk78, 120);
OFFSET_ASSERT(shdSkillDetailDrawParam1, particleParam, 124);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk138, 312);
OFFSET_ASSERT(shdSkillDetailDrawParam1, circleX, 320);
OFFSET_ASSERT(shdSkillDetailDrawParam1, circleY, 324);
OFFSET_ASSERT(shdSkillDetailDrawParam1, circleRadius, 328);
OFFSET_ASSERT(shdSkillDetailDrawParam1, circleInner, 332);
OFFSET_ASSERT(shdSkillDetailDrawParam1, circleStart, 336);
OFFSET_ASSERT(shdSkillDetailDrawParam1, circleEnd, 340);
OFFSET_ASSERT(shdSkillDetailDrawParam1, isActive, 344);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk159, 345);
OFFSET_ASSERT(shdSkillDetailDrawParam1, posX, 360);
OFFSET_ASSERT(shdSkillDetailDrawParam1, posY, 364);
OFFSET_ASSERT(shdSkillDetailDrawParam1, slot, 368);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk172, 370);
OFFSET_ASSERT(shdSkillDetailDrawParam1, fadeValue, 372);
OFFSET_ASSERT(shdSkillDetailDrawParam1, fadeRate, 376);
OFFSET_ASSERT(shdSkillDetailDrawParam1, fadeTarget, 380);
OFFSET_ASSERT(shdSkillDetailDrawParam1, fadeAlpha, 384);
OFFSET_ASSERT(shdSkillDetailDrawParam1, fadeOffset, 388);
OFFSET_ASSERT(shdSkillDetailDrawParam1, isHidden, 392);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk189, 393);
OFFSET_ASSERT(shdSkillDetailDrawParam1, baseX, 408);
OFFSET_ASSERT(shdSkillDetailDrawParam1, baseY, 412);
OFFSET_ASSERT(shdSkillDetailDrawParam1, offsetX, 416);
OFFSET_ASSERT(shdSkillDetailDrawParam1, offsetY, 420);
OFFSET_ASSERT(shdSkillDetailDrawParam1, bodyQuad, 424);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk240, 576);
OFFSET_ASSERT(shdSkillDetailDrawParam1, blinkValue, 612);
OFFSET_ASSERT(shdSkillDetailDrawParam1, blinkTarget, 616);
OFFSET_ASSERT(shdSkillDetailDrawParam1, drawX, 620);
OFFSET_ASSERT(shdSkillDetailDrawParam1, drawY, 624);
OFFSET_ASSERT(shdSkillDetailDrawParam1, startX, 628);
OFFSET_ASSERT(shdSkillDetailDrawParam1, startY, 632);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk27c, 636);
OFFSET_ASSERT(shdSkillDetailDrawParam1, ringX, 644);
OFFSET_ASSERT(shdSkillDetailDrawParam1, ringY, 648);
OFFSET_ASSERT(shdSkillDetailDrawParam1, ringRadius, 652);
OFFSET_ASSERT(shdSkillDetailDrawParam1, ringInner, 656);
OFFSET_ASSERT(shdSkillDetailDrawParam1, ringStart, 660);
OFFSET_ASSERT(shdSkillDetailDrawParam1, ringEnd, 664);
OFFSET_ASSERT(shdSkillDetailDrawParam1, isFilled, 668);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk29d, 669);
OFFSET_ASSERT(shdSkillDetailDrawParam1, bodyX, 684);
OFFSET_ASSERT(shdSkillDetailDrawParam1, bodyY, 688);
OFFSET_ASSERT(shdSkillDetailDrawParam1, isSelected, 692);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk2b5, 693);
OFFSET_ASSERT(shdSkillDetailDrawParam1, labelX, 708);
OFFSET_ASSERT(shdSkillDetailDrawParam1, labelY, 712);
OFFSET_ASSERT(shdSkillDetailDrawParam1, bodyOffsetX, 716);
OFFSET_ASSERT(shdSkillDetailDrawParam1, bodyOffsetY, 720);
OFFSET_ASSERT(shdSkillDetailDrawParam1, scaleQuad, 724);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk36c, 876);
OFFSET_ASSERT(shdSkillDetailDrawParam1, scaleValue, 912);
OFFSET_ASSERT(shdSkillDetailDrawParam1, scaleTarget, 916);
OFFSET_ASSERT(shdSkillDetailDrawParam1, scaleOut, 920);
OFFSET_ASSERT(shdSkillDetailDrawParam1, scaleStartX, 928);
OFFSET_ASSERT(shdSkillDetailDrawParam1, scaleStartY, 932);
OFFSET_ASSERT(shdSkillDetailDrawParam1, tableIndex, 936);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk3aa, 938);
OFFSET_ASSERT(shdSkillDetailDrawParam1, rateValue, 940);
OFFSET_ASSERT(shdSkillDetailDrawParam1, rateTarget, 944);
OFFSET_ASSERT(shdSkillDetailDrawParam1, color, 948);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk3b8, 952);
OFFSET_ASSERT(shdSkillDetailDrawParam1, unk1360, 4960);

/// Size 0x3948.
typedef struct shdSkillMenuDrawParam1_tag
{
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0x0
    _B6733AC314D88DA0C444A622E59D68DE flagsEx; ///< 0x4
    s32 mode; ///< 0x8
    s32 bits; ///< 0xC
    u8 unk10[44]; ///< 0x10
    shdEquipIconDrawParam1 equipIcon; ///< 0x3C
    u8 unk48[6648]; ///< 0x48
    s64 pSprWork; ///< 0x1A40
    u8 unk1a48[240]; ///< 0x1A48
    u8 enabled; ///< 0x1B38
    u8 unk1b39[539]; ///< 0x1B39
    f32 sinTime; ///< 0x1D54
    f32 sinRange; ///< 0x1D58
    u8 unk1d5c[4900]; ///< 0x1D5C
    f32 posX; ///< 0x3080
    f32 posY; ///< 0x3084
    u8 unk3088[44]; ///< 0x3088
    f32 subPosX; ///< 0x30B4
    f32 subPosY; ///< 0x30B8
    u8 unk30bc[2152]; ///< 0x30BC
    f32 rowPosX; ///< 0x3924
    f32 rowPosY; ///< 0x3928
    u8 unk392c[8]; ///< 0x392C
    f32 colPosX; ///< 0x3934
    f32 colPosY; ///< 0x3938
    u8 unk393c[8]; ///< 0x393C
    f32 spacing; ///< 0x3944
} shdSkillMenuDrawParam1;
SIZE_ASSERT(shdSkillMenuDrawParam1, 14664);
OFFSET_ASSERT(shdSkillMenuDrawParam1, flags, 0);
OFFSET_ASSERT(shdSkillMenuDrawParam1, flagsEx, 4);
OFFSET_ASSERT(shdSkillMenuDrawParam1, mode, 8);
OFFSET_ASSERT(shdSkillMenuDrawParam1, bits, 12);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk10, 16);
OFFSET_ASSERT(shdSkillMenuDrawParam1, equipIcon, 60);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk48, 72);
OFFSET_ASSERT(shdSkillMenuDrawParam1, pSprWork, 6720);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk1a48, 6728);
OFFSET_ASSERT(shdSkillMenuDrawParam1, enabled, 6968);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk1b39, 6969);
OFFSET_ASSERT(shdSkillMenuDrawParam1, sinTime, 7508);
OFFSET_ASSERT(shdSkillMenuDrawParam1, sinRange, 7512);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk1d5c, 7516);
OFFSET_ASSERT(shdSkillMenuDrawParam1, posX, 12416);
OFFSET_ASSERT(shdSkillMenuDrawParam1, posY, 12420);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk3088, 12424);
OFFSET_ASSERT(shdSkillMenuDrawParam1, subPosX, 12468);
OFFSET_ASSERT(shdSkillMenuDrawParam1, subPosY, 12472);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk30bc, 12476);
OFFSET_ASSERT(shdSkillMenuDrawParam1, rowPosX, 14628);
OFFSET_ASSERT(shdSkillMenuDrawParam1, rowPosY, 14632);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk392c, 14636);
OFFSET_ASSERT(shdSkillMenuDrawParam1, colPosX, 14644);
OFFSET_ASSERT(shdSkillMenuDrawParam1, colPosY, 14648);
OFFSET_ASSERT(shdSkillMenuDrawParam1, unk393c, 14652);
OFFSET_ASSERT(shdSkillMenuDrawParam1, spacing, 14660);

/// Size 0xA.
typedef struct shdSlotDrawParam2_tag
{
    u8 unk0[8]; ///< 0x0
    s16 mode; ///< 0x8
} shdSlotDrawParam2;
SIZE_ASSERT(shdSlotDrawParam2, 10);
OFFSET_ASSERT(shdSlotDrawParam2, unk0, 0);
OFFSET_ASSERT(shdSlotDrawParam2, mode, 8);

/// Size 0xD0.
typedef struct shdTexturePulse_tag
{
    u8 unk0[176]; ///< 0x0
    s64 pTexture; ///< 0xB0
    u8 enabled; ///< 0xB8
    u8 unkb9[7]; ///< 0xB9
    f32 posX; ///< 0xC0
    f32 posY; ///< 0xC4
    u8 alpha; ///< 0xC8
    u8 unkc9[3]; ///< 0xC9
    f32 timer; ///< 0xCC
} shdTexturePulse;
SIZE_ASSERT(shdTexturePulse, 208);
OFFSET_ASSERT(shdTexturePulse, unk0, 0);
OFFSET_ASSERT(shdTexturePulse, pTexture, 176);
OFFSET_ASSERT(shdTexturePulse, enabled, 184);
OFFSET_ASSERT(shdTexturePulse, unkb9, 185);
OFFSET_ASSERT(shdTexturePulse, posX, 192);
OFFSET_ASSERT(shdTexturePulse, posY, 196);
OFFSET_ASSERT(shdTexturePulse, alpha, 200);
OFFSET_ASSERT(shdTexturePulse, unkc9, 201);
OFFSET_ASSERT(shdTexturePulse, timer, 204);

#ifdef __cplusplus
extern "C" {
#endif
void shdPersonaStatusNoop(void);
bool shdResultChkReady(void);
gfdTask *shdPersonaStatusTaskStart(gfdTask *a0, u64 a1, u64 a2, u64 a3, u64 a4);
s64 shdPersonaStatusTaskUpdate(gfdTask *a0) HIDDEN;
s64 shdPersonaStatusTaskDestroy(gfdTask *a0) HIDDEN;
void shdPersonaStatusEnd(gfdTask *pTask);
gfdTask *shdPersonaStatusUpdate(gfdTask *pTask, s32 flag);
s32 shdPersonaStatusChkEnd(gfdTask *a0);
s64 shdPersonaStatusSetOtPriority(gfdTask *a0, u64 a1, datPersonaWork *a2, u64 a3);
s64 shdPersonaStatusSetPersonaWork(gfdTask *a0, u32 a1, datPersonaWork *a2, char a3, u32 a4);
s64 shdPersonaStatusSetParam(gfdTask *result, u32 *a1);
s64 shdPersonaWorkCopyDefault(gfdTask *a1, s64 a2, s64 a3);
s64 shdPersonaWorkCopy(gfdTask *a0, shdPersonaCopyTarget *a1, u64 a2, u64 a3);
s64 shdPersonaStatusGetWorkData(gfdTask *a0);
s64 shdPersonaStatusInitDispRight(gfdTask *a0, u64 a1, datPersonaWork *a2, u64 a3);
s64 shdPersonaStatusSetDispData(gfdTask *a0, u64 a1);
s64 shdPersonaStatusCalcParamDiff(gfdTask *a0);
s64 shdPersonaStatusSetDispFlag(gfdTask *result, char a1);
s64 shdPersonaStatusSetRect(gfdTask *result, shdPersonaStatusRect *a1);
s64 shdPersonaStatusSetArea(gfdTask *result, shdPersonaStatusArea *a1);
s64 shdPersonaStatusSetUserData(gfdTask *result, s64 a1);
s64 shdPersonaStatusChgType(gfdTask *pPanel, s32 type);
s64 shdPersonaStatusSetCursor(gfdTask *a0, u64 a1);
s64 shdPersonaStatusMoveCursor(gfdTask *a0, u64 a1);
s32 shdPersonaStatusGetCursor(gfdTask *a0);
void shdPersonaStatusSetAddParams(gfdTask *id, u8 *paramsUp);
void shdPersonaStatusNop(void);
void shdPersonaStatusStartEffect(gfdTask *pTask, s32 effectId);
bool shdPersonaStatusChkEnabled(gfdTask *pTask);
void shdPersonaStatusClearParamDiff(shdPersonaStatusMainWork2 *a0);
s64 shdPersonaStatusClearBonusWork(gfdTask *a1);
s64 shdPersonaSkillShuffleSelectTask(gfdTask *a1, void *a2, void *a3);
u32 *shdPersonaStatusClearSkillSlotFlags(gfdTask *a1);
s64 shdPersonaStatusSetSkillSlotIds(gfdTask *result, u8 *a1);
s32 shdPersonaStatusChkFade(gfdTask *a0);
s64 shdPersonaStatusOpen(gfdTask *a0, u64 a1, u64 a2);
s64 shdPersonaStatusResetCursor(gfdTask *a0, u64 a1);
s64 shdPersonaStatusCommonFadeIn(shdPersonaFadeHandle *a0);
void shdPersonaEffectInitRing(shdPersonaRingEffectHandle *a0);
void shdPersonaStatusSetShadowFlag(shdPersonaShadowHandle *a0, char a1);
void shdPersonaStatusEndBackground(shdPersonaStatusHandle *a0);
s64 shdPersonaStatusUpdateEffects(gfdTask *a0);
void shdPersonaEffectInitBurst(shdPersonaBurstEffectHandle *a0);
void shdPersonaEffectInitScatter(s64 a0);
void shdPersonaEffectInitSpiral(shdPersonaSpiralEffectHandle *a0);
void shdPersonaEffectInitFan(shdPersonaFanEffectHandle *a0);
s64 shdPersonaStatusUpdate_0(gfdTask *a0);
s64 shdPersonaTaskSetScreenTexture(gfdTask *a0);
bool shdPersonaChkSkillSlotValid(shdPersonaSkillSlotTask *pTask);
s32 shdPersonaGetSkillSlotFlag(shdPersonaSkillFlagTask *a0, s16 a1);
s32 shdPersonaStatusChkAnim(gfdTask *a0);
s64 shdPersonaStatusInitDisp(gfdTask *a0, u64 a1, datPersonaWork *a2, u64 a3);
bool shdPersonaChkSkillSelectActive(gfdTask *a1);
s64 shdPersonaStatusUpdateEquip(shdPersonaStatusEquipWork *a0);
void shdPersonaStatusUpdateSparkle(shdPersonaSparkleFlag *a0);
void shdPersonaStatusUpdateDisp(shdPersonaStatusDispWork *a0);
void shdPersonaStatusUpdateSparkleEx(shdPersonaSparkleFlagEx *a0, char a1);
s64 shdPersonaStatusSklHelpCursorUpdate(gfdTask *a0, u64 a1);
s64 shdPersonaStatusPlaySe(gfdTask *a0, u64 a1);
s64 shdPersonaStatusUpdateEquipRight(shdPersonaStatusEquipWorkRight *a0);
void shdPersonaStatusUpdateSparkleRight(shdPersonaSparkleFlagRight *a0);
s64 shdPersonaStatusSetParamRight(gfdTask *a0, u64 a1, datPersonaWork *a2, u64 a3);
s64 shdPersonaTaskStartParticle(gfdTask *a0);
void shdPersonaStatusClearEffect(shdPersonaStatusEffectWork *a0, s16 a1);
bool shdPersonaChkDispEnable(gfdTask *a1);
s64 shdPersonaStatusMainRight(gfdTask *a0);
s64 shdPersonaStatusMainLeft(gfdTask *a0);
void shdPersonaDrawStarShape(s32 a1, s64 a2, u16 *a3, s64 a4, u16 *a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10);
void shdPersonaDrawGradientBand(u32 a1, s32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 shdPersonaSetDefaultRange(s64 a1, s64 a2, f64 a3, f64 a4);
s64 shdPersonaStatusStartLeft(gfdTask *a0);
void shdPersonaStatusInitWork(shdPersonaStatusInitWork_t *a0);
s64 shdPersonaStatusStartRight(gfdTask *a0);
char shdSkillListCursorUpdate(shdPersonaSkillList3 *skill_list, char bonusSkill, char skillCard, char nextDisp);
s32 shdPersonaStockSearchWork(shdPersonaStatusInitWork_t *a0);
s64 shdPersonaStatusSklHelpCursorUpdateEx(gfdTask *a0, u64 a1);
s64 shdPersonaSetSkillSelectIndex(gfdTask *result, s16 a1);
s64 shdPersonaSkillSelectEnter(gfdTask *a0);
s64 shdPersonaStatusAddSkillList(gfdTask *a0, u64 a1, u64 a2);
s32 shdPersonaStatusSetSkill(gfdTask *task, u16 skill);
s32 shdPersonaStatusSetBonusSkillData(gfdTask *pTask, s16 slot, s16 skillId, char bFlag);
s64 shdPersonaReplaceSkills(gfdTask *a0, shdPersonaSkillIdSet *a1, shdPersonaSkillIdSet *a2);
s64 shdPersonaSkillSwapSlots(gfdTask *a0, u32 a1, u32 a2);
s64 shdPersonaStatusPlayCancelSe(gfdTask *a0);
s64 shdPersonaSkillEffectStart(gfdTask *a1, s16 a2);
s64 shdPersonaSkillEffectStartEx(gfdTask *a1, s16 a2);
s32 shdPersonaStatusChkSklEffect(gfdTask *pTask);
s64 shdPersonaStatusResetSklCursor(gfdTask *result);
void shdPersonaStatusNop_0(void);
s64 shdPersonaStatusSetStatusFlags(gfdTask *a1, s16 a2, char a3);
s64 shdPersonaStatusInitBonusEffect(gfdTask *a1, char a2);
bool shdPersonaStatusChkFlag27(gfdTask *pTask);
s64 shdPersonaSkillSwapSeqEnd(gfdTask *a0, u64 a1);
s64 shdPersonaStatusRestartEffects(gfdTask *a0, u64 a1);
s64 shdPersonaStatusInitStripeA(gfdTask *a0);
s64 shdPersonaStatusInitStripeB(gfdTask *a0);
s64 shdPersonaStatusBonusSkillOff(gfdTask *result);
s64 shdPersonaStatusClearSkillCardSel(gfdTask *result);
s64 shdPersonaStatusRandomizeParams(gfdTask *a0);
s32 shdPersonaStatusGetModelByte(gfdTask *a1);
s64 shdPersonaStatusUpdateModelAnim(gfdTask *a0);
s64 shdPersonaModelAnimSet(shdPersonaModelHolder *a0);
s32 shdPersonaStatusGetFlag(gfdTask *a0);
s64 shdPersonaStatusFlagOn(gfdTask *a0, s32 flags);
gfdTask *shdPersonaStatusFlagOff(gfdTask *pTask, s32 flags);
s64 shdPersonaStatusFlagHiOn(gfdTask *a0, s32 flags);
s64 shdPersonaStatusFlagHiOff(gfdTask *a0, s32 flags);
s64 shdPersonaStatusFlag2On(gfdTask *result, s32 a1);
s64 shdPersonaStatusFlag2Off(gfdTask *result, s32 a1);
s64 shdPersonaStatusResetModelParam(gfdTask *result);
void shdPersonaModelResetParam(shdPersonaShadowHandle *a0);
void shdPersonaStatusSetPos(gfdTask *id, gfdCommonVec2 *pPos);
void shdPersonaStatusSyncNoop(void);
s64 shdPersonaInitDispColor(gfdTask *a0, u64 a1);
f32 shdPersonaGetCameraDistScale(gfdTask *pTask);
s64 shdPersonaSetOwnerArgs(gfdTask *a0, s64 a1, s64 a2);
s64 shdPersonaStatusGetDispCtlProc(gfdTask *a1);
#ifdef __cplusplus
s64 shdPersonaMouseWorkCreate(shdPersonaMouseWork *a0, fldPersonaStatusSkillPanel *a1);
#else
s64 shdPersonaMouseWorkCreate(shdPersonaMouseWork *a0, void *a1);
#endif
void shdPersonaMouseWorkDestroy(shdPersonaMouseWork *pWork, shdPersonaMouseOwner *pOwner);
void shdPersonaApplyBonusParam(shdPersonaBonusApply *a0);
gfdTaskHandle *shdPersonaLvUpSeqStartEx(void *pParent, s64 a1, s64 a3, s64 a4, s64 a5, shdPersonaTaskArgEx *pParam, s16 personaId);
s64 shdPersonaLvUpSeqMain(gfdTask *a0, long double a1) HIDDEN;
void shdPersonaLvUpSeqDell(gfdTask *id) HIDDEN;
bool shdPersonaStatusIsEnd(gfdTask *a0);
void shdPersonaLvUpSeqEnd(gfdTask *id);
s64 shdPersonaGetPersonaId(gfdTask *a1);
gfdTask *shdPersonaLvUpStart(gfdTask *pParent);
s64 shdPersonaLvUpUpdate(gfdTask *a0) HIDDEN;
s64 shdPersonaLvUpFree(gfdTask *a0) HIDDEN;
s32 shdPersonaLvUpChkEnd(void);
s64 shdPersonaSkillSelectSeqStart(gfdTask *a0, gfdTask *a1, s64 a2, s64 a3, char a4, s16 a5);
void *shdPersonaSkillSelectSeqMain(gfdTask *id, f32 deltaTime) HIDDEN;
s64 shdPersonaSkillSelectSeqDell(gfdTask *a0) HIDDEN;
char shdPersonaSkillSelectSeqCheckEnd(gfdTask *id);
s32 shdPersonaSkillSelectSeqEnd(gfdTask *id);
s64 shdPersonaSetWorkId(gfdTask *a0, s16 a1);
gfdTaskHandle *shdPersonaParamUpSeqStart(void *a0, s64 a1, shdPersonaParamUp *a2, void *a3, shdPersonaTaskArgEx *a4);
void *shdPersonaParamUpMain(gfdTask *proc, f32 deltaTime) HIDDEN;
void shdPersonaParamUpDell(gfdTask *proc) HIDDEN;
bool shdPersonaChkBonusState(shdPersonaBonusState *a0);
s64 shdPersonaParamBonusStart(gfdTask *a0, gfdTask *a1, s64 a2);
s64 shdPersonaSkillSelectSeqUpdate(gfdTask *a0) HIDDEN;
s64 shdPersonaParamBonusFree(gfdTask *a0) HIDDEN;
bool shdPersonaParamBonusChkEnd(gfdTask *pTask);
s64 shdPersonaTaskSetModeOne(gfdTask *a0);
s64 shdPersonaTaskSetModeTwo(gfdTask *a0);
s64 j_gfdTaskKill_3(s64 a1);
void shdPersonaSwapDispDataEndian(u32 *a0);
void shdPMDDGetFileName(char *pFileName);
void shdPersonaLoadDispData(s64 a1, s32 a2);
s64 shdPersonaDispModelRotateCreate(shdPersonaDispObject *a0);
s64 shdPersonaDispObjectCreate(shdPersonaDispObject *a0);
s64 shdPersonaGetSkillEffectType(s32 a0, s32 a1, shdPersonaSkillEffectType *a2);
s64 startShdPersonaDispCtlDraw(gfdTask *a0, s32 a1, s32 a2, s32 a3, s32 a4, f32 a5);
s64 shdPersonaTaskSetSkillFlag(gfdTask *result);
s64 shdPersonaStatusSetCursorTarget(shdPersonaTaskHandle *a0, s32 a1, s32 a2, char a3);
void shdPersonaGetEnemyDataPath(char *a0);
s64 shdPersonaCreateDispTable(gfdTask *a0, u64 a1, u64 a2);
gfdTaskHandle *shdPersonaSkillCardSeqStartEx(void *a0, s64 a1, void *a2, shdPersonaSkillCardParam *a3, s16 a4);
void *shdPersonaSkillCardSeqMain(gfdTask *id, f32 deltaTime) HIDDEN;
void shdPersonaSkillCardSeqDell(gfdTask *id) HIDDEN;
bool shdPersonaSeqChkStateEnd(shdPersonaSeqState *a0);
bool shdPersonaSeqChkStateLeftRight(shdPersonaSeqLRState *a0);
s64 shdPersonaStatusAnimNone(shdPersonaAnimNoneTask *a0, s64 a1, datPersonaWork *a3);
s64 shdPersonaStatusAnim_RIGHT(shdPersonaAnimRightTask *a0, s64 a1, datPersonaWork *a3);
s32 shdPersonaSeqGetResult(shdPersonaSeqResult *a0);
s64 j_gfdTaskKill_4(gfdTask *a1);
s64 shdPersonaSkillSwapSeqStart(gfdTask *a0, gfdTask *a1, char a2, char a3);
s64 shdPersonaSkillSwapSeqMain(gfdTask *a0) HIDDEN;
s64 shdPersonaSkillSwapSeqDell(gfdTask *a0) HIDDEN;
bool shdPersonaTaskChkEnd(gfdTask *a1);
void shdPersonaTaskKill(gfdTask *a0);
void shdPersonaSkillSwapSeqSetCursor(gfdTask *pTask);
s64 shdPersonaSetStatusFlag(shdPersonaStatusHandle *a0, char a1);
u32 *shdPersonaListMenuRelease(shdPersonaListMenuItem *a0);
u32 *shdPersonaListMenuDelete(shdPersonaListMenuItem *a0);
u32 *shdPersonaSkillAddSelCreate(shdPersonaSkillAddSelParam *a0, u32 **a1, s32 a2);
s64 shdPersonaSkillAddSelStart(gfdTask *a0, gfdTask *a1, char a2, s64 *a3, s32 a4);
s64 shdPersonaSkillAddSelUpdate(gfdTask *a0) HIDDEN;
bool shdPersonaTaskChkStepEnd(gfdTask *a0);
s32 shdPersonaTaskGetResult(gfdTask *a0, s64 a1);
s64 shdPersonaCombineSetModeA(gfdTask *a0);
s64 shdPersonaCombineSetModeB(gfdTask *a0);
s64 shdPersonaBurstSkillAddTaskStart(gfdTask *a0, gfdTask *a1, s16 a2, s16 a3);
s64 shdPersonaSkillSelectSeqMember(gfdTask *a0) HIDDEN;
s64 shdPersonaBurstSkillAddTaskEnd(gfdTask *a0) HIDDEN;
s64 shdPersonaBurstSkillAddTaskStartNoSlot(gfdTask *a0, gfdTask *a1, s16 a2);
bool shdPersonaBurstSkillAddTaskIsEnd(gfdTask *a0);
s64 j_gfdTaskKill_5(s64 a1);
s64 shdPersonaSkillChangeTaskStart(gfdTask *a0, gfdTask *a1, s16 a2, s16 a3, char a4);
s64 shdPersonaSkillChangeTaskUpdate(gfdTask *a0) HIDDEN;
s64 shdPersonaSkillChangeTaskEnd(gfdTask *a0) HIDDEN;
bool shdPersonaSkillChangeTaskIsEnd(gfdTask *a0);
s64 j_gfdTaskKill_6(s64 a1);
s64 shdPersonaCharaCardSeqStart(gfdTask *a0, s64 a1, s16 a2);
s64 shdPersonaSkillSelUpdate(gfdTask *a0) HIDDEN;
s64 shdPersonaCharaCardSeqEnd(gfdTask *a0) HIDDEN;
bool shdPersonaCardIsStateAbove12(shdPersonaCardSeqArgA *a0);
bool shdPersonaCardIsState1Or4(shdPersonaCardSeqArgB *a0);
void shdPersonaStatusFadeOutStart(shdPersonaFadeOutTask *a0, s64 a1, datPersonaWork *a2);
void shdPersonaStatusFadeOutStartRight(shdPersonaFadeOutRightTask *a0, s64 a1, datPersonaWork *a2);
s32 shdPersonaCardGetStateC(shdPersonaCardSeqArgC *a0);
s64 j_gfdTaskKill_7(gfdTask *a1);
char *shdPersonaGetPersonaFileName(s32 personaID);
void shdPersonaRecordLevelAndMaxParams(datPersonaWork *a0);
s64 shdPersonaStatusGetZero(void);
s64 shdPersonaGetGameData(void);
u32 *shdPersonaDispCtlHandleRelease(shdPersonaDispControlHandle *a0);
void shdPersonaDispCtlHandleDestroy(shdPersonaDispControlHandle *pHandle);
void shdParticleInit(u32 *a0);
void shdPersonaDispInitParticle(shdPersonaDispParticle *a0);
bool shdPersonaStatusTaskUpdateAnim(shdPersonaStatusTaskWork *a0);
s64 shdMenuMainDraw(s64 result, shdSlotDrawParam2 *a1) HIDDEN;
s64 shdSkillMenuDraw(s64 a0, shdSkillMenuDrawParam1 *a1) HIDDEN;
void shdPersonaStatusTaskDraw(s64 a0, shdPersonaStatusDrawWork *a1) HIDDEN;
s32 shdTweenPairUpdate(shdTweenPair *a0);
void shdSlideOffsetUpdate(shdSlideOffset *a0);
void shdPersonaStatusDraw(shdPersonaStatusDrawParam0 *a0);
void shdPanelDrawTextureOverlay(shdPanelParam0 *a0, u16 a1, u8 a2, f32 a3);
void shdPanelDrawStarBurst(shdPanelParam0V2 *a0, s32 a1, f32 a2, f32 a3, f32 a4, f32 a5);
void shdSlotDraw(s64 a0, char *a1, shdSlotDrawParam2 *a2, char a3, char a4, shdSlotDrawParam5 *a5, sprWork_s **a6, __n128 a7, long double a8, long double a9, long double a10);
void shdPersonaDrawMaskedParamPanels(shdPanelParam0V3 *a0, f32 *a1, char a2, f32 a3, f32 a4, f32 a5, f32 a6);
void shdMenuDrawIconRow(s64 a0, u32 a1, u8 a2, void *a3, void *a4, u8 *a5, s64 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11);
s64 shdLineDraw(s64 a0, u32 a1, u8 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdPersonaEffectUpdate(shdPersonaEffectUpdateParam0 *a0);
void shdPrimDrawStrip(s64 a1, s64 a2, s64 a3, s64 a4, f32 a5, f32 a6);
void shdPrimDrawFan(shdPrimBuffer *a0, u32 a1, f32 *a2, long double a3, f32 a4, f32 a5);
void shdPrimDrawFadeStrip(u8 a1, u8 a2, u8 a3, u8 a4, f32 a5, f32 a6, f32 a7, f32 a8);
void shdEquipIconDraw(char *a0, shdEquipIconDrawParam1 *a1, char a2, char a3, u8 a4, shdEquipIconDrawParam5 *a5, s32 a6, sprWork_s *a7, f32 a8, f32 a9, long double a10, f32 a11, f32 a12);
void shdFrameDraw(s64 a0, s32 a1, u32 a2, u32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdPanelDraw(shdPanelDrawParam0 *a0, s64 a1, u8 a2, char a3, s64 a4, char a5, shdPanelDrawParam6 *a6, shdPanelDrawParam6 *a7, long double a8, f32 a9, shdPanelDrawParam10 *a10, s64 a11, char a12, shdPanelDrawParam13 *a13, s32 a14);
void shdCurveDraw(void *a0, char a1, void *a2, f32 a3, f32 a4);
void shdGaugeDraw(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, s64 a7, f32 a8, f32 a9, f32 a10, f32 a11);
void shdBarDraw(sprWork_s *a1, u32 a2, u32 a3, s32 a4, u8 a5, char a6, char a7, char a8, f32 a9, f32 a10, f32 a11, long double a12, char a13, s16 a14, char a15);
void shdMarkerDraw(sprWork_s *a1, s32 a2, u8 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdMenuDraw(sprWork_s *a1, u8 a2, s64 a3, s64 a4, s64 a5, u8 *a6, s64 a7, s64 a8, long double a9, f32 a10, long double a11, long double a12, f32 a13, f32 a14);
void shdSpriteDrawRotated(s64 a0, u16 a1, s16 a2, s32 a3, u8 a4, u8 a5, u8 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12);
void shdPersonaBgCreate(shdPersonaBgWork *a0);
void shdTexturePulseDraw(s64 a0, shdTexturePulse *a1) HIDDEN;
s64 shdScreenClear(s64 a1) HIDDEN;
void shdCursorDraw(s64 a1, s64 a2) HIDDEN;
s64 cmpModelViewReset(s64 a1) HIDDEN;
void shdPersonaUpdateParamReach(shdPersonaParamReach *a0);
s64 fldPersonaModelViewUpdate(gfdTask *a0) HIDDEN;
void shdPersonaDispCtlDrawDell(gfdTask *id) HIDDEN;
gfdNode *shdPersonaEffectFree(shdPersonaEffect2 *a0);
s64 shdModelUIUpdateCameraClip(appResrcUnit *a0);
s64 shdPersonaEffectFreeTask(gfdTask *a1) HIDDEN;
void shdPersonaPanelSetVisible(shdPersonaPanelState *a0, s64 a1, char a2);
s32 shdPersonaPanelFadeUpdate(shdPersonaPanelFade *a0);
s64 shdSkillDetailDraw(s64 a0, shdSkillDetailDrawParam1 *a1) HIDDEN;
void shdFadeDraw(s64 a0, shdFadeState *a1) HIDDEN;
void shdPersonaSkillSetCostType(shdPersonaSkillCostPanel *pPanel, u16 slot, u16 skillId);
s64 shdCircleDraw(s64 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7);
void shdPrimBufferFlush(shdPrimBuffer *a0, s32 a1);
s64 shdPersonaStatusTaskExtInit(shdPersonaStatusTaskExt *a0, s64 a1);
#ifdef __cplusplus
void shdPersonaMouseWorkSetup(fldPersonaStatusSkillPanel *a0);
#else
void shdPersonaMouseWorkSetup(void *a0);
#endif
#ifdef __cplusplus
s64 fldPersonaStatusSkillPanelSetHandlesEnable(fldPersonaStatusSkillPanel *a0, s64 a1);
#else
s64 fldPersonaStatusSkillPanelSetHandlesEnable(void *a0, s64 a1);
#endif
#ifdef __cplusplus
s32 shdPersonaMouseWorkInit(fldPersonaStatusSkillPanel *a0);
#else
s32 shdPersonaMouseWorkInit(void *a0);
#endif
u32 *shdPersonaMouseOwnerReleaseAll(shdPersonaMouseOwner *a0);
#ifdef __cplusplus
void shdPersonaStatusAnim_LEFT(fldPersonaStatusSkillPanel *pPanel, u16 dir);
#else
void shdPersonaStatusAnim_LEFT(void *pPanel, u16 dir);
#endif
s64 fclCmbRootSetSlotEnable(s64 a1, s64 a2, s64 a3);
s64 fldPersonaStatusArgCheckFlag(fldPersonaStatusDrawOwner *a0, s32 a1);
s32 fclPersonaPanelCheckInput(fclPersonaPanel *a0);
bool fclPersonaStatusDrawCheckCancel(fclPersonaStatusDraw *pDraw);
s64 fclInputPairSetEnabled(fclInputPair *a0, char a1);
s64 fclDrawMenuSetActiveCount(fclDrawMenuInput *a0, s32 a1);
s64 fclCmbMeshHandleCalcBounds(s64 a1, s64 a2, s64 a3);
f32 *fclDrawKeyhelpClear(fclDrawKeyhelp *a0);
s32 fclDrawMenuGetButtonIndex(fclDrawMenuItem *a0);
f32 *fclCmbRootEffectSetKeyHelp(fclCmbRootEffectObject *a0);
s64 fclCmbRootEffectHandleCalcBounds(fclCmbRootEffectHandle *a0);
s32 fclPersonaStatusDrawGetInput(fclPersonaStatusDraw *a0, s64 a1);
s32 cmpPersonaListSourceUpdate(cmpPersonaListSource *a0, utlListCtrlWork_s *a1);
#ifdef __cplusplus
s64 fldPersonaStatusSkillPanelActivate(fldPersonaStatusSkillPanel *a0);
#else
s64 fldPersonaStatusSkillPanelActivate(void *a0);
#endif
#ifdef __cplusplus
s64 fldPersonaStatusSkillPanelDeactivate(fldPersonaStatusSkillPanel *a0);
#else
s64 fldPersonaStatusSkillPanelDeactivate(void *a0);
#endif
s64 shdIconSetVisible(shdPersonaStatusFlashState *a0, shdPersonaPanelData *a1, char a2, char a3, char a4, char a5);
u64 shdButtonGetIndex(shdPersonaStatusFlashState *a0, shdPersonaPanelData *a1, char a2, char a3, char a4, char a5);
s64 shdPersonaPanelGetState(shdPersonaPanelStatus *a0);
void shdFlagClear(void);
void shdPersonaStatusPanelDestruct(u32 **a1);
s64 shdPersonaStatusPanelDestroy(shdPersonaStatusTaskExt *a0);
s64 shdPersonaStatusPanelGetTypeData(void);
extern char shdSlotLabel[11] HIDDEN;
extern shdPersonaCardPathEntry shdPersonaCardPathDefault HIDDEN;
extern shdPersonaDataFileRef shdPersonaDataFileName HIDDEN;
extern shdPersonaEnemyDataPathEntry shdPersonaEnemyDataPath HIDDEN;
extern shdPersonaStatusDrawSlot shdPersonaStatusDrawData HIDDEN;
extern shdPersonaStatusDrawArgs shdPersonaStatusDrawParam HIDDEN;
extern u32 shdMenuPosTable[2] HIDDEN;
extern f32 SHD_PERSONA_PARAM_SCALES[8] HIDDEN;
extern shdPersonaSparkleRow shdPersonaSparkleTable HIDDEN;
extern shdPersonaSparkleRowEx shdPersonaSparkleTableEx HIDDEN;
extern u32 shdMenuMainParamTable[54] HIDDEN;
extern u32 SHD_MENU_ICON_SPRITE_TABLE[35] HIDDEN;
extern shdLineParamSet shdLineParam HIDDEN;
extern f32 SHD_ITEM_ICON_OFFSET_TABLE[9] HIDDEN;
extern u32 SHD_SKILL_SLOT_COLOR_TABLE[5] HIDDEN;
extern shdMenuRect SHD_MENU_RECT_TABLE HIDDEN;
extern f32 SHD_EQUIP_ICON_OFFSET_TABLE[9] HIDDEN;
extern f32 SHD_EQUIP_MARK_PARAM_TABLE[12] HIDDEN;
extern u32 shdPersonaStatusModeTableA[9] HIDDEN;
extern u32 shdPersonaStatusModeTableB[9] HIDDEN;
extern u32 shdPersonaStatusModeTableC[9] HIDDEN;
extern u16 fldPersonaViewModelKindTable[3] HIDDEN;
extern char fldPersonaViewAnimIdTable[6] HIDDEN;
extern u32 shdSkillDetailParamTable[3] HIDDEN;
extern u32 shdPersonaStatusModeParamTable[9] HIDDEN;
extern u32 shdPersonaMouseKeyIds[6] HIDDEN;
extern s64 shdPersonaDispCtlHandleVtbl[2];
extern s64 shdPersonaListMenuVtbl[2];
extern shdPersonaSkillAddSelInit_t shdPersonaSkillAddSelInit HIDDEN;
extern f32 shdSkillDetailPosTable[8] HIDDEN;
extern f32 SHD_PERSONA_GLOW_QUAD_UV[8] HIDDEN;
extern f32 SHD_SKILL_BAR_QUAD_UV[8] HIDDEN;
extern const char *cmpMiscSkillAddTaskName;
extern s64 shdPersonaStatusPanelVtable[2];
extern void *cmpMiscPersonaStatusPanelType HIDDEN;
extern void *shdPersonaGameData HIDDEN;
extern void *g_pPMDDHandle HIDDEN;
extern shdPersonaCardPathSpec shdPersonaCardPath HIDDEN;
extern void *s_ModelRotateArg2 HIDDEN;
extern shdMouseSwitchSet s_PersonaMouseSwitchSet HIDDEN;
extern shdRectCorners s_PersonaMouseSwitchTable HIDDEN;
extern void *s_PersonaMouseSwitch0Name HIDDEN;
extern void *s_PersonaMouseSwitch0Keys HIDDEN;
extern void *s_PersonaMouseSwitch1Name HIDDEN;
extern void *s_PersonaMouseSwitch1Keys HIDDEN;
extern void *s_PersonaMouseSwitch2Name HIDDEN;
extern void *s_PersonaMouseSwitch2Keys HIDDEN;
extern void *s_PersonaMouseSwitch3Name HIDDEN;
extern void *s_PersonaMouseSwitch3Keys HIDDEN;
extern void *s_PersonaMouseSwitch4Name HIDDEN;
extern void *s_PersonaMouseSwitch4Keys HIDDEN;
#ifdef __cplusplus
}
#endif
