#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x1618.
typedef struct fldCalendarPak_tag
{
    s32 flags; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s32 cursor; ///< 0x10
    u8 unk14[5620]; ///< 0x14
    s64 pFirst; ///< 0x1608
    s64 pLast; ///< 0x1610
} fldCalendarPak;
SIZE_ASSERT(fldCalendarPak, 5656);
OFFSET_ASSERT(fldCalendarPak, flags, 0);
OFFSET_ASSERT(fldCalendarPak, mode, 4);
OFFSET_ASSERT(fldCalendarPak, unk8, 8);
OFFSET_ASSERT(fldCalendarPak, cursor, 16);
OFFSET_ASSERT(fldCalendarPak, unk14, 20);
OFFSET_ASSERT(fldCalendarPak, pFirst, 5640);
OFFSET_ASSERT(fldCalendarPak, pLast, 5648);

/// Size 0x68.
typedef struct fldCaptureBuffer_tag
{
    u16 flags; ///< 0x0
    u8 unk2[94]; ///< 0x2
    gfdTexture *pTexture; ///< 0x60
} fldCaptureBuffer;
SIZE_ASSERT(fldCaptureBuffer, 104);
OFFSET_ASSERT(fldCaptureBuffer, flags, 0);
OFFSET_ASSERT(fldCaptureBuffer, unk2, 2);
OFFSET_ASSERT(fldCaptureBuffer, pTexture, 96);

/// Size 0x44.
typedef struct fldClearState_tag
{
    u8 unk0[64]; ///< 0x0
    s32 clearColor; ///< 0x40
} fldClearState;
SIZE_ASSERT(fldClearState, 68);
OFFSET_ASSERT(fldClearState, unk0, 0);
OFFSET_ASSERT(fldClearState, clearColor, 64);

/// Size 0xBC.
typedef struct fldDrawSubmitTask_tag
{
    u8 unk0[184]; ///< 0x0
    f32 time; ///< 0xB8
} fldDrawSubmitTask;
SIZE_ASSERT(fldDrawSubmitTask, 188);
OFFSET_ASSERT(fldDrawSubmitTask, unk0, 0);
OFFSET_ASSERT(fldDrawSubmitTask, time, 184);

/// Size 0xCA.
typedef struct PACKED fldMenuCapture_tag
{
    u8 unk0[16]; ///< 0x0
    gfdTexture *pTexture; ///< 0x10
    u8 unk18[176]; ///< 0x18
    s16 flags; ///< 0xC8
} fldMenuCapture;
SIZE_ASSERT(fldMenuCapture, 202);
OFFSET_ASSERT(fldMenuCapture, unk0, 0);
OFFSET_ASSERT(fldMenuCapture, pTexture, 16);
OFFSET_ASSERT(fldMenuCapture, unk18, 24);
OFFSET_ASSERT(fldMenuCapture, flags, 200);

/// Size 0x18.
typedef struct fldMenuTexture_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pTexture; ///< 0x10
} fldMenuTexture;
SIZE_ASSERT(fldMenuTexture, 24);
OFFSET_ASSERT(fldMenuTexture, unk0, 0);
OFFSET_ASSERT(fldMenuTexture, pTexture, 16);

/// Size 0x1618.
typedef struct fldPakSlotPair_tag
{
    u8 unk0[5640]; ///< 0x0
    s64 pPrev; ///< 0x1608
    s64 pNext; ///< 0x1610
} fldPakSlotPair;
SIZE_ASSERT(fldPakSlotPair, 5656);
OFFSET_ASSERT(fldPakSlotPair, unk0, 0);
OFFSET_ASSERT(fldPakSlotPair, pPrev, 5640);
OFFSET_ASSERT(fldPakSlotPair, pNext, 5648);

/// Size 0x1610.
typedef struct fldPakSlot_tag
{
    s32 flags; ///< 0x0
    s32 slotKind; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s32 dataSize; ///< 0x10
    u8 unk14[5620]; ///< 0x14
    s64 pNext; ///< 0x1608
} fldPakSlot;
SIZE_ASSERT(fldPakSlot, 5648);
OFFSET_ASSERT(fldPakSlot, flags, 0);
OFFSET_ASSERT(fldPakSlot, slotKind, 4);
OFFSET_ASSERT(fldPakSlot, unk8, 8);
OFFSET_ASSERT(fldPakSlot, dataSize, 16);
OFFSET_ASSERT(fldPakSlot, unk14, 20);
OFFSET_ASSERT(fldPakSlot, pNext, 5640);

/// Size 0x68.
typedef struct fldPanelDraw_tag
{
    u8 unk0[96]; ///< 0x0
    s64 pTexture; ///< 0x60
} fldPanelDraw_t;
SIZE_ASSERT(fldPanelDraw_t, 104);
OFFSET_ASSERT(fldPanelDraw_t, unk0, 0);
OFFSET_ASSERT(fldPanelDraw_t, pTexture, 96);

/// Size 0x1630.
typedef struct fldPanelFixedState_tag
{
    s32 flags; ///< 0x0
    s32 mode; ///< 0x4
    u8 unk8[5624]; ///< 0x8
    s64 pBuffer; ///< 0x1600
    s64 pLoadReq; ///< 0x1608
    u8 unk1610[24]; ///< 0x1610
    s64 pBlankTexture; ///< 0x1628
} fldPanelFixedState;
SIZE_ASSERT(fldPanelFixedState, 5680);
OFFSET_ASSERT(fldPanelFixedState, flags, 0);
OFFSET_ASSERT(fldPanelFixedState, mode, 4);
OFFSET_ASSERT(fldPanelFixedState, unk8, 8);
OFFSET_ASSERT(fldPanelFixedState, pBuffer, 5632);
OFFSET_ASSERT(fldPanelFixedState, pLoadReq, 5640);
OFFSET_ASSERT(fldPanelFixedState, unk1610, 5648);
OFFSET_ASSERT(fldPanelFixedState, pBlankTexture, 5672);

/// Size 0x1638.
typedef struct fldPanelLoadWork_tag
{
    u8 flags[4]; ///< 0x0
    s32 loadIndex; ///< 0x4
    u8 unk8[8]; ///< 0x8
    s32 dayState; ///< 0x10
    u8 unk14[16]; ///< 0x14
    s32 unk24; ///< 0x24
    u8 unk28[8]; ///< 0x28
    s32 unk30; ///< 0x30
    u8 unk34[3208]; ///< 0x34
    s32 unkcbc; ///< 0xCBC
    u8 unkcc0[2368]; ///< 0xCC0
    s64 pCmpBuffers; ///< 0x1600
    s64 pLoadReq; ///< 0x1608
    s64 unk1610; ///< 0x1610
    u8 unk1618[16]; ///< 0x1618
    s64 pBlankTexture; ///< 0x1628
    s32 loadStep; ///< 0x1630
    s32 subStep; ///< 0x1634
} fldPanelLoadWork;
SIZE_ASSERT(fldPanelLoadWork, 5688);
OFFSET_ASSERT(fldPanelLoadWork, flags, 0);
OFFSET_ASSERT(fldPanelLoadWork, loadIndex, 4);
OFFSET_ASSERT(fldPanelLoadWork, unk8, 8);
OFFSET_ASSERT(fldPanelLoadWork, dayState, 16);
OFFSET_ASSERT(fldPanelLoadWork, unk14, 20);
OFFSET_ASSERT(fldPanelLoadWork, unk24, 36);
OFFSET_ASSERT(fldPanelLoadWork, unk28, 40);
OFFSET_ASSERT(fldPanelLoadWork, unk30, 48);
OFFSET_ASSERT(fldPanelLoadWork, unk34, 52);
OFFSET_ASSERT(fldPanelLoadWork, unkcbc, 3260);
OFFSET_ASSERT(fldPanelLoadWork, unkcc0, 3264);
OFFSET_ASSERT(fldPanelLoadWork, pCmpBuffers, 5632);
OFFSET_ASSERT(fldPanelLoadWork, pLoadReq, 5640);
OFFSET_ASSERT(fldPanelLoadWork, unk1610, 5648);
OFFSET_ASSERT(fldPanelLoadWork, unk1618, 5656);
OFFSET_ASSERT(fldPanelLoadWork, pBlankTexture, 5672);
OFFSET_ASSERT(fldPanelLoadWork, loadStep, 5680);
OFFSET_ASSERT(fldPanelLoadWork, subStep, 5684);

/// Size 0x18.
typedef struct fldPanelMeshSlot_tag
{
    u8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    gfdMesh *pMesh; ///< 0x8
    gfdNode *pNode; ///< 0x10
} fldPanelMeshSlot;
SIZE_ASSERT(fldPanelMeshSlot, 24);
OFFSET_ASSERT(fldPanelMeshSlot, flags, 0);
OFFSET_ASSERT(fldPanelMeshSlot, unk1, 1);
OFFSET_ASSERT(fldPanelMeshSlot, pMesh, 8);
OFFSET_ASSERT(fldPanelMeshSlot, pNode, 16);

/// Size 0x68.
typedef struct fldPanelMeshTextureSet_tag
{
    u8 unk0[32]; ///< 0x0
    fldPanelMeshSlot slotA; ///< 0x20
    u8 unk38[8]; ///< 0x38
    fldPanelMeshSlot slotB; ///< 0x40
    u8 unk58[8]; ///< 0x58
    gfdTexture *pTexture; ///< 0x60
} fldPanelMeshTextureSet;
SIZE_ASSERT(fldPanelMeshTextureSet, 104);
OFFSET_ASSERT(fldPanelMeshTextureSet, unk0, 0);
OFFSET_ASSERT(fldPanelMeshTextureSet, slotA, 32);
OFFSET_ASSERT(fldPanelMeshTextureSet, unk38, 56);
OFFSET_ASSERT(fldPanelMeshTextureSet, slotB, 64);
OFFSET_ASSERT(fldPanelMeshTextureSet, unk58, 88);
OFFSET_ASSERT(fldPanelMeshTextureSet, pTexture, 96);

/// Size 0xC.
typedef struct fldPanelQueue_tag
{
    u8 unk0[8]; ///< 0x0
    f32 timer; ///< 0x8
} fldPanelQueue;
SIZE_ASSERT(fldPanelQueue, 12);
OFFSET_ASSERT(fldPanelQueue, unk0, 0);
OFFSET_ASSERT(fldPanelQueue, timer, 8);

/// Size 0x68.
typedef struct fldPanelWipeWork_tag
{
    u8 flags[2]; ///< 0x0
    s16 step; ///< 0x2
    s16 mode; ///< 0x4
    s16 phase; ///< 0x6
    f32 frameTime; ///< 0x8
    f32 timer; ///< 0xC
    f32 scrollX; ///< 0x10
    f32 scrollY; ///< 0x14
    u8 unk18[16]; ///< 0x18
    s64 pMesh; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s64 pMaskMesh; ///< 0x48
    u8 unk50[16]; ///< 0x50
    s64 pTexture; ///< 0x60
} fldPanelWipeWork;
SIZE_ASSERT(fldPanelWipeWork, 104);
OFFSET_ASSERT(fldPanelWipeWork, flags, 0);
OFFSET_ASSERT(fldPanelWipeWork, step, 2);
OFFSET_ASSERT(fldPanelWipeWork, mode, 4);
OFFSET_ASSERT(fldPanelWipeWork, phase, 6);
OFFSET_ASSERT(fldPanelWipeWork, frameTime, 8);
OFFSET_ASSERT(fldPanelWipeWork, timer, 12);
OFFSET_ASSERT(fldPanelWipeWork, scrollX, 16);
OFFSET_ASSERT(fldPanelWipeWork, scrollY, 20);
OFFSET_ASSERT(fldPanelWipeWork, unk18, 24);
OFFSET_ASSERT(fldPanelWipeWork, pMesh, 40);
OFFSET_ASSERT(fldPanelWipeWork, unk30, 48);
OFFSET_ASSERT(fldPanelWipeWork, pMaskMesh, 72);
OFFSET_ASSERT(fldPanelWipeWork, unk50, 80);
OFFSET_ASSERT(fldPanelWipeWork, pTexture, 96);

/// Size 0xCA.
typedef struct PACKED fldPanelWipe_tag
{
    fldWipeTexture *pWipeTexture; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pBlankTexture; ///< 0x10
    u8 unk18[88]; ///< 0x18
    s64 pBgMesh; ///< 0x70
    s64 pNode; ///< 0x78
    u8 unk80[32]; ///< 0x80
    s64 pWipeAux; ///< 0xA0
    u8 unka8[32]; ///< 0xA8
    s16 flags; ///< 0xC8
} fldPanelWipe;
SIZE_ASSERT(fldPanelWipe, 202);
OFFSET_ASSERT(fldPanelWipe, pWipeTexture, 0);
OFFSET_ASSERT(fldPanelWipe, unk8, 8);
OFFSET_ASSERT(fldPanelWipe, pBlankTexture, 16);
OFFSET_ASSERT(fldPanelWipe, unk18, 24);
OFFSET_ASSERT(fldPanelWipe, pBgMesh, 112);
OFFSET_ASSERT(fldPanelWipe, pNode, 120);
OFFSET_ASSERT(fldPanelWipe, unk80, 128);
OFFSET_ASSERT(fldPanelWipe, pWipeAux, 160);
OFFSET_ASSERT(fldPanelWipe, unka8, 168);
OFFSET_ASSERT(fldPanelWipe, flags, 200);

/// Size 0x18.
typedef struct fldRotSprite_tag
{
    f32 alpha; ///< 0x0
    f32 scale; ///< 0x4
    u8 unk8[8]; ///< 0x8
    f32 angle; ///< 0x10
    f32 posY; ///< 0x14
} fldRotSprite;
SIZE_ASSERT(fldRotSprite, 24);
OFFSET_ASSERT(fldRotSprite, alpha, 0);
OFFSET_ASSERT(fldRotSprite, scale, 4);
OFFSET_ASSERT(fldRotSprite, unk8, 8);
OFFSET_ASSERT(fldRotSprite, angle, 16);
OFFSET_ASSERT(fldRotSprite, posY, 20);

/// Size 0x70.
typedef struct fldSccNeonWork_tag
{
    f32 randValue; ///< 0x0
    f32 randRange; ///< 0x4
    s16 kind; ///< 0x8
    s16 subKind; ///< 0xA
    f32 scaleX; ///< 0xC
    f32 scaleY; ///< 0x10
    f32 range; ///< 0x14
    f32 jitter; ///< 0x18
    s32 state; ///< 0x1C
    f32 speed; ///< 0x20
    f32 bandData; ///< 0x24
    f32 timer; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    s16 variant; ///< 0x30
    u8 unk32[2]; ///< 0x32
    f32 posX; ///< 0x34
    s64 scale; ///< 0x38
    f32 scaleZ; ///< 0x40
    s32 brightness; ///< 0x44
    f32 lifeTime; ///< 0x48
    f32 spin; ///< 0x4C
    s16 spinRange; ///< 0x50
    s16 shape; ///< 0x52
    s32 handle; ///< 0x54
    f32 rate; ///< 0x58
    u8 unk5c[8]; ///< 0x5C
    s32 flags; ///< 0x64
    f32 depth; ///< 0x68
    u8 pad_6c[4]; ///< 0x6C
} fldSccNeonWork;
SIZE_ASSERT(fldSccNeonWork, 112);
OFFSET_ASSERT(fldSccNeonWork, randValue, 0);
OFFSET_ASSERT(fldSccNeonWork, randRange, 4);
OFFSET_ASSERT(fldSccNeonWork, kind, 8);
OFFSET_ASSERT(fldSccNeonWork, subKind, 10);
OFFSET_ASSERT(fldSccNeonWork, scaleX, 12);
OFFSET_ASSERT(fldSccNeonWork, scaleY, 16);
OFFSET_ASSERT(fldSccNeonWork, range, 20);
OFFSET_ASSERT(fldSccNeonWork, jitter, 24);
OFFSET_ASSERT(fldSccNeonWork, state, 28);
OFFSET_ASSERT(fldSccNeonWork, speed, 32);
OFFSET_ASSERT(fldSccNeonWork, bandData, 36);
OFFSET_ASSERT(fldSccNeonWork, timer, 40);
OFFSET_ASSERT(fldSccNeonWork, unk2c, 44);
OFFSET_ASSERT(fldSccNeonWork, variant, 48);
OFFSET_ASSERT(fldSccNeonWork, unk32, 50);
OFFSET_ASSERT(fldSccNeonWork, posX, 52);
OFFSET_ASSERT(fldSccNeonWork, scale, 56);
OFFSET_ASSERT(fldSccNeonWork, scaleZ, 64);
OFFSET_ASSERT(fldSccNeonWork, brightness, 68);
OFFSET_ASSERT(fldSccNeonWork, lifeTime, 72);
OFFSET_ASSERT(fldSccNeonWork, spin, 76);
OFFSET_ASSERT(fldSccNeonWork, spinRange, 80);
OFFSET_ASSERT(fldSccNeonWork, shape, 82);
OFFSET_ASSERT(fldSccNeonWork, handle, 84);
OFFSET_ASSERT(fldSccNeonWork, rate, 88);
OFFSET_ASSERT(fldSccNeonWork, unk5c, 92);
OFFSET_ASSERT(fldSccNeonWork, flags, 100);
OFFSET_ASSERT(fldSccNeonWork, depth, 104);

/// Size 0x48.
typedef struct fldScnChangeWipeMesh_tag
{
    u8 unk0[64]; ///< 0x0
    s64 pMesh; ///< 0x40
} fldScnChangeWipeMesh;
SIZE_ASSERT(fldScnChangeWipeMesh, 72);
OFFSET_ASSERT(fldScnChangeWipeMesh, unk0, 0);
OFFSET_ASSERT(fldScnChangeWipeMesh, pMesh, 64);

/// Size 0x68.
typedef struct fldScnChangeWipe_tag
{
    s16 flags; ///< 0x0
    s16 state; ///< 0x2
    u8 unk4[8]; ///< 0x4
    s32 timer; ///< 0xC
    u8 unk10[4]; ///< 0x10
    s32 count; ///< 0x14
    s16 kind; ///< 0x18
    u8 unk1a[6]; ///< 0x1A
    u8 enabled; ///< 0x20
    u8 unk21[7]; ///< 0x21
    fldScnChangeWipeMesh *pMesh; ///< 0x28
    s64 pNode; ///< 0x30
    u8 unk38[8]; ///< 0x38
    u8 visible; ///< 0x40
    u8 unk41[7]; ///< 0x41
    s64 pSubMesh; ///< 0x48
    s64 pSubNode; ///< 0x50
    u8 unk58[8]; ///< 0x58
    s64 pTexture; ///< 0x60
} fldScnChangeWipe;
SIZE_ASSERT(fldScnChangeWipe, 104);
OFFSET_ASSERT(fldScnChangeWipe, flags, 0);
OFFSET_ASSERT(fldScnChangeWipe, state, 2);
OFFSET_ASSERT(fldScnChangeWipe, unk4, 4);
OFFSET_ASSERT(fldScnChangeWipe, timer, 12);
OFFSET_ASSERT(fldScnChangeWipe, unk10, 16);
OFFSET_ASSERT(fldScnChangeWipe, count, 20);
OFFSET_ASSERT(fldScnChangeWipe, kind, 24);
OFFSET_ASSERT(fldScnChangeWipe, unk1a, 26);
OFFSET_ASSERT(fldScnChangeWipe, enabled, 32);
OFFSET_ASSERT(fldScnChangeWipe, unk21, 33);
OFFSET_ASSERT(fldScnChangeWipe, pMesh, 40);
OFFSET_ASSERT(fldScnChangeWipe, pNode, 48);
OFFSET_ASSERT(fldScnChangeWipe, unk38, 56);
OFFSET_ASSERT(fldScnChangeWipe, visible, 64);
OFFSET_ASSERT(fldScnChangeWipe, unk41, 65);
OFFSET_ASSERT(fldScnChangeWipe, pSubMesh, 72);
OFFSET_ASSERT(fldScnChangeWipe, pSubNode, 80);
OFFSET_ASSERT(fldScnChangeWipe, unk58, 88);
OFFSET_ASSERT(fldScnChangeWipe, pTexture, 96);

/// Size 0x1.
typedef struct fldScnChgResourceExtra_tag
{
    u8 unk0; ///< 0x0
} fldScnChgResourceExtra;
SIZE_ASSERT(fldScnChgResourceExtra, 1);
OFFSET_ASSERT(fldScnChgResourceExtra, unk0, 0);

/// Size 0x1630.
typedef struct fldScnChgResource_tag
{
    u8 unk0[3656]; ///< 0x0
    s64 pName; ///< 0xE48
    u8 unke50[1968]; ///< 0xE50
    s64 pBuffers; ///< 0x1600
    s64 pTexResCp; ///< 0x1608
    s64 pTexRes; ///< 0x1610
    fldScnChgResourceExtra *pExtra; ///< 0x1618
    s64 pTexResSub; ///< 0x1620
    s64 pNameExtra; ///< 0x1628
} fldScnChgResource;
SIZE_ASSERT(fldScnChgResource, 5680);
OFFSET_ASSERT(fldScnChgResource, unk0, 0);
OFFSET_ASSERT(fldScnChgResource, pName, 3656);
OFFSET_ASSERT(fldScnChgResource, unke50, 3664);
OFFSET_ASSERT(fldScnChgResource, pBuffers, 5632);
OFFSET_ASSERT(fldScnChgResource, pTexResCp, 5640);
OFFSET_ASSERT(fldScnChgResource, pTexRes, 5648);
OFFSET_ASSERT(fldScnChgResource, pExtra, 5656);
OFFSET_ASSERT(fldScnChgResource, pTexResSub, 5664);
OFFSET_ASSERT(fldScnChgResource, pNameExtra, 5672);

/// Size 0x1638.
typedef struct fldScnChgWork_tag
{
    s32 flags; ///< 0x0
    s32 state; ///< 0x4
    s16 sceneIndex; ///< 0x8
    s16 subIndex; ///< 0xA
    u8 unkc[14]; ///< 0xC
    s16 unk1a; ///< 0x1A
    f32 unk1c; ///< 0x1C
    f32 unk20; ///< 0x20
    f32 slidePos; ///< 0x24
    u8 unk28[4]; ///< 0x28
    f32 slideGoal; ///< 0x2C
    f32 unk30; ///< 0x30
    f32 unk34; ///< 0x34
    f32 unk38; ///< 0x38
    f32 unk3c; ///< 0x3C
    u8 unk40[4]; ///< 0x40
    f32 unk44; ///< 0x44
    f32 unk48; ///< 0x48
    u8 unk4c[8]; ///< 0x4C
    f32 unk54; ///< 0x54
    f32 unk58; ///< 0x58
    u8 unk5c[8]; ///< 0x5C
    f32 unk64; ///< 0x64
    f32 unk68; ///< 0x68
    u8 unk6c[1928]; ///< 0x6C
    f32 unk7f4; ///< 0x7F4
    f32 unk7f8; ///< 0x7F8
    f32 unk7fc; ///< 0x7FC
    u8 unk800[8]; ///< 0x800
    s32 unk808; ///< 0x808
    u8 unk80c[32]; ///< 0x80C
    u8 unk82c; ///< 0x82C
    u8 unk82d[2]; ///< 0x82D
    u8 unk82f; ///< 0x82F
    u8 unk830[8]; ///< 0x830
    f32 unk838; ///< 0x838
    u8 unk83c[8]; ///< 0x83C
    s32 unk844; ///< 0x844
    u8 unk848[32]; ///< 0x848
    u8 unk868; ///< 0x868
    u8 unk869[2]; ///< 0x869
    u8 unk86b; ///< 0x86B
    u8 unk86c[59]; ///< 0x86C
    u8 unk8a7; ///< 0x8A7
    u8 unk8a8[59]; ///< 0x8A8
    u8 unk8e3; ///< 0x8E3
    u8 unk8e4[59]; ///< 0x8E4
    u8 unk91f; ///< 0x91F
    u8 unk920[59]; ///< 0x920
    u8 unk95b; ///< 0x95B
    u8 unk95c[59]; ///< 0x95C
    u8 unk997; ///< 0x997
    u8 unk998[59]; ///< 0x998
    u8 unk9d3; ///< 0x9D3
    u8 unk9d4[59]; ///< 0x9D4
    u8 unka0f; ///< 0xA0F
    u8 unka10[59]; ///< 0xA10
    u8 unka4b; ///< 0xA4B
    u8 unka4c[59]; ///< 0xA4C
    u8 unka87; ///< 0xA87
    u8 unka88[59]; ///< 0xA88
    u8 unkac3; ///< 0xAC3
    u8 unkac4[59]; ///< 0xAC4
    u8 unkaff; ///< 0xAFF
    u8 unkb00[59]; ///< 0xB00
    u8 unkb3b; ///< 0xB3B
    u8 unkb3c[59]; ///< 0xB3C
    u8 unkb77; ///< 0xB77
    u8 unkb78[59]; ///< 0xB78
    u8 unkbb3; ///< 0xBB3
    u8 unkbb4[59]; ///< 0xBB4
    u8 unkbef; ///< 0xBEF
    u8 unkbf0[59]; ///< 0xBF0
    u8 unkc2b; ///< 0xC2B
    u8 unkc2c[59]; ///< 0xC2C
    u8 unkc67; ///< 0xC67
    u8 unkc68[8]; ///< 0xC68
    s16 frameCount; ///< 0xC70
    s16 frameStart; ///< 0xC72
    s16 frameEnd; ///< 0xC74
    s16 frameStep; ///< 0xC76
    s16 layerX; ///< 0xC78
    s16 layerY; ///< 0xC7A
    s16 layerW; ///< 0xC7C
    s16 layerH; ///< 0xC7E
    s16 layerZ; ///< 0xC80
    u8 unkc82[17]; ///< 0xC82
    u8 dirSign; ///< 0xC93
    u8 unkc94[17]; ///< 0xC94
    u8 delta; ///< 0xCA5
    u8 flipFlag; ///< 0xCA6
    u8 active; ///< 0xCA7
    s16 retryCount; ///< 0xCA8
    u8 unkcaa[2]; ///< 0xCAA
    s32 cycleIndex; ///< 0xCAC
    f64 cycleStep; ///< 0xCB0
    u8 unkcb2[10]; ///< 0xCB8
    u8 pad_cc2[2]; ///< 0xCC2
    f32 unkcbc; ///< 0xCC4
    f32 unkcc0; ///< 0xCC8
    f32 unkcc4; ///< 0xCCC
    u8 unkcc8[20]; ///< 0xCD0
    f32 unkcdc; ///< 0xCE4
    f32 unkce0; ///< 0xCE8
    u8 unkce4[4]; ///< 0xCEC
    f32 unkce8; ///< 0xCF0
    f32 unkcec; ///< 0xCF4
    f32 unkcf0; ///< 0xCF8
    f32 unkcf4; ///< 0xCFC
    f32 unkcf8; ///< 0xD00
    f32 unkcfc; ///< 0xD04
    f32 unkd00; ///< 0xD08
    u8 unkd04[16]; ///< 0xD0C
    f32 unkd14; ///< 0xD1C
    f32 unkd18; ///< 0xD20
    u8 unkd1c[4]; ///< 0xD24
    f32 unkd20; ///< 0xD28
    f32 unkd24; ///< 0xD2C
    f32 unkd28; ///< 0xD30
    f32 unkd2c; ///< 0xD34
    f32 unkd30; ///< 0xD38
    f32 unkd34; ///< 0xD3C
    f32 unkd38; ///< 0xD40
    u8 unkd3c[16]; ///< 0xD44
    f32 unkd4c; ///< 0xD54
    f32 unkd50; ///< 0xD58
    u8 unkd54[4]; ///< 0xD5C
    f32 unkd58; ///< 0xD60
    f32 unkd5c; ///< 0xD64
    f32 unkd60; ///< 0xD68
    f32 unkd64; ///< 0xD6C
    f32 unkd68; ///< 0xD70
    f32 unkd6c; ///< 0xD74
    f32 unkd70; ///< 0xD78
    u8 unkd74[16]; ///< 0xD7C
    f32 unkd84; ///< 0xD8C
    f32 unkd88; ///< 0xD90
    u8 unkd8c[4]; ///< 0xD94
    f32 unkd90; ///< 0xD98
    f32 unkd94; ///< 0xD9C
    f32 unkd98; ///< 0xDA0
    f32 unkd9c; ///< 0xDA4
    f32 unkda0; ///< 0xDA8
    f32 unkda4; ///< 0xDAC
    f32 unkda8; ///< 0xDB0
    u8 unkdac[16]; ///< 0xDB4
    f32 unkdbc; ///< 0xDC4
    f32 unkdc0; ///< 0xDC8
    u8 unkdc4[4]; ///< 0xDCC
    f32 unkdc8; ///< 0xDD0
    f32 unkdcc; ///< 0xDD4
    f32 unkdd0; ///< 0xDD8
    f32 unkdd4; ///< 0xDDC
    f32 unkdd8; ///< 0xDE0
    f32 unkddc; ///< 0xDE4
    f32 unkde0; ///< 0xDE8
    u8 unkde4[12]; ///< 0xDEC
    f32 unkdf0; ///< 0xDF8
    f32 unkdf4; ///< 0xDFC
    f32 unkdf8; ///< 0xE00
    f32 unkdfc; ///< 0xE04
    f32 unke00; ///< 0xE08
    u8 unke04[12]; ///< 0xE0C
    f32 unke10; ///< 0xE18
    f32 unke14; ///< 0xE1C
    f32 unke18; ///< 0xE20
    f32 unke1c; ///< 0xE24
    f32 unke20; ///< 0xE28
    u8 unke24[12]; ///< 0xE2C
    f32 unke30; ///< 0xE38
    f32 unke34; ///< 0xE3C
    f32 unke38; ///< 0xE40
    f32 unke3c; ///< 0xE44
    f32 pCapture; ///< 0xE48
    u8 unke44[4]; ///< 0xE4C
    s64 texOffset; ///< 0xE50
    s16 unke50; ///< 0xE58
    s16 unke52; ///< 0xE5A
    u8 unke54[22]; ///< 0xE5C
    s8 phase; ///< 0xE72
    u8 unke73_[7]; ///< 0xE73
    u8 unke72; ///< 0xE7A
    u8 unke73[1]; ///< 0xE7B
    f32 unke74; ///< 0xE7C
    f32 unke78; ///< 0xE80
    u8 unke7c[1924]; ///< 0xE84
    s64 pBuffer; ///< 0x1608
    s64 pSrcBuf; ///< 0x1610
    s64 pDstBuf; ///< 0x1618
    s64 pExtraBuf; ///< 0x1620
    s64 unk1620; ///< 0x1628
    s64 unk1628; ///< 0x1630
} fldScnChgWork;
SIZE_ASSERT(fldScnChgWork, 5688);
OFFSET_ASSERT(fldScnChgWork, flags, 0);
OFFSET_ASSERT(fldScnChgWork, state, 4);
OFFSET_ASSERT(fldScnChgWork, sceneIndex, 8);
OFFSET_ASSERT(fldScnChgWork, subIndex, 10);
OFFSET_ASSERT(fldScnChgWork, unkc, 12);
OFFSET_ASSERT(fldScnChgWork, unk1a, 26);
OFFSET_ASSERT(fldScnChgWork, unk1c, 28);
OFFSET_ASSERT(fldScnChgWork, unk20, 32);
OFFSET_ASSERT(fldScnChgWork, slidePos, 36);
OFFSET_ASSERT(fldScnChgWork, unk28, 40);
OFFSET_ASSERT(fldScnChgWork, slideGoal, 44);
OFFSET_ASSERT(fldScnChgWork, unk30, 48);
OFFSET_ASSERT(fldScnChgWork, unk34, 52);
OFFSET_ASSERT(fldScnChgWork, unk38, 56);
OFFSET_ASSERT(fldScnChgWork, unk3c, 60);
OFFSET_ASSERT(fldScnChgWork, unk40, 64);
OFFSET_ASSERT(fldScnChgWork, unk44, 68);
OFFSET_ASSERT(fldScnChgWork, unk48, 72);
OFFSET_ASSERT(fldScnChgWork, unk4c, 76);
OFFSET_ASSERT(fldScnChgWork, unk54, 84);
OFFSET_ASSERT(fldScnChgWork, unk58, 88);
OFFSET_ASSERT(fldScnChgWork, unk5c, 92);
OFFSET_ASSERT(fldScnChgWork, unk64, 100);
OFFSET_ASSERT(fldScnChgWork, unk68, 104);
OFFSET_ASSERT(fldScnChgWork, unk6c, 108);
OFFSET_ASSERT(fldScnChgWork, unk7f4, 2036);
OFFSET_ASSERT(fldScnChgWork, unk7f8, 2040);
OFFSET_ASSERT(fldScnChgWork, unk7fc, 2044);
OFFSET_ASSERT(fldScnChgWork, unk800, 2048);
OFFSET_ASSERT(fldScnChgWork, unk808, 2056);
OFFSET_ASSERT(fldScnChgWork, unk80c, 2060);
OFFSET_ASSERT(fldScnChgWork, unk82c, 2092);
OFFSET_ASSERT(fldScnChgWork, unk82d, 2093);
OFFSET_ASSERT(fldScnChgWork, unk82f, 2095);
OFFSET_ASSERT(fldScnChgWork, unk830, 2096);
OFFSET_ASSERT(fldScnChgWork, unk838, 2104);
OFFSET_ASSERT(fldScnChgWork, unk83c, 2108);
OFFSET_ASSERT(fldScnChgWork, unk844, 2116);
OFFSET_ASSERT(fldScnChgWork, unk848, 2120);
OFFSET_ASSERT(fldScnChgWork, unk868, 2152);
OFFSET_ASSERT(fldScnChgWork, unk869, 2153);
OFFSET_ASSERT(fldScnChgWork, unk86b, 2155);
OFFSET_ASSERT(fldScnChgWork, unk86c, 2156);
OFFSET_ASSERT(fldScnChgWork, unk8a7, 2215);
OFFSET_ASSERT(fldScnChgWork, unk8a8, 2216);
OFFSET_ASSERT(fldScnChgWork, unk8e3, 2275);
OFFSET_ASSERT(fldScnChgWork, unk8e4, 2276);
OFFSET_ASSERT(fldScnChgWork, unk91f, 2335);
OFFSET_ASSERT(fldScnChgWork, unk920, 2336);
OFFSET_ASSERT(fldScnChgWork, unk95b, 2395);
OFFSET_ASSERT(fldScnChgWork, unk95c, 2396);
OFFSET_ASSERT(fldScnChgWork, unk997, 2455);
OFFSET_ASSERT(fldScnChgWork, unk998, 2456);
OFFSET_ASSERT(fldScnChgWork, unk9d3, 2515);
OFFSET_ASSERT(fldScnChgWork, unk9d4, 2516);
OFFSET_ASSERT(fldScnChgWork, unka0f, 2575);
OFFSET_ASSERT(fldScnChgWork, unka10, 2576);
OFFSET_ASSERT(fldScnChgWork, unka4b, 2635);
OFFSET_ASSERT(fldScnChgWork, unka4c, 2636);
OFFSET_ASSERT(fldScnChgWork, unka87, 2695);
OFFSET_ASSERT(fldScnChgWork, unka88, 2696);
OFFSET_ASSERT(fldScnChgWork, unkac3, 2755);
OFFSET_ASSERT(fldScnChgWork, unkac4, 2756);
OFFSET_ASSERT(fldScnChgWork, unkaff, 2815);
OFFSET_ASSERT(fldScnChgWork, unkb00, 2816);
OFFSET_ASSERT(fldScnChgWork, unkb3b, 2875);
OFFSET_ASSERT(fldScnChgWork, unkb3c, 2876);
OFFSET_ASSERT(fldScnChgWork, unkb77, 2935);
OFFSET_ASSERT(fldScnChgWork, unkb78, 2936);
OFFSET_ASSERT(fldScnChgWork, unkbb3, 2995);
OFFSET_ASSERT(fldScnChgWork, unkbb4, 2996);
OFFSET_ASSERT(fldScnChgWork, unkbef, 3055);
OFFSET_ASSERT(fldScnChgWork, unkbf0, 3056);
OFFSET_ASSERT(fldScnChgWork, unkc2b, 3115);
OFFSET_ASSERT(fldScnChgWork, unkc2c, 3116);
OFFSET_ASSERT(fldScnChgWork, unkc67, 3175);
OFFSET_ASSERT(fldScnChgWork, unkc68, 3176);
OFFSET_ASSERT(fldScnChgWork, frameCount, 3184);
OFFSET_ASSERT(fldScnChgWork, frameStart, 3186);
OFFSET_ASSERT(fldScnChgWork, frameEnd, 3188);
OFFSET_ASSERT(fldScnChgWork, frameStep, 3190);
OFFSET_ASSERT(fldScnChgWork, layerX, 3192);
OFFSET_ASSERT(fldScnChgWork, layerY, 3194);
OFFSET_ASSERT(fldScnChgWork, layerW, 3196);
OFFSET_ASSERT(fldScnChgWork, layerH, 3198);
OFFSET_ASSERT(fldScnChgWork, layerZ, 3200);
OFFSET_ASSERT(fldScnChgWork, unkc82, 3202);
OFFSET_ASSERT(fldScnChgWork, dirSign, 3219);
OFFSET_ASSERT(fldScnChgWork, unkc94, 3220);
OFFSET_ASSERT(fldScnChgWork, delta, 3237);
OFFSET_ASSERT(fldScnChgWork, flipFlag, 3238);
OFFSET_ASSERT(fldScnChgWork, active, 3239);
OFFSET_ASSERT(fldScnChgWork, retryCount, 3240);
OFFSET_ASSERT(fldScnChgWork, unkcaa, 3242);
OFFSET_ASSERT(fldScnChgWork, cycleIndex, 3244);
OFFSET_ASSERT(fldScnChgWork, cycleStep, 3248);
OFFSET_ASSERT(fldScnChgWork, unkcb2, 3256);
OFFSET_ASSERT(fldScnChgWork, unkcbc, 3268);
OFFSET_ASSERT(fldScnChgWork, unkcc0, 3272);
OFFSET_ASSERT(fldScnChgWork, unkcc4, 3276);
OFFSET_ASSERT(fldScnChgWork, unkcc8, 3280);
OFFSET_ASSERT(fldScnChgWork, unkcdc, 3300);
OFFSET_ASSERT(fldScnChgWork, unkce0, 3304);
OFFSET_ASSERT(fldScnChgWork, unkce4, 3308);
OFFSET_ASSERT(fldScnChgWork, unkce8, 3312);
OFFSET_ASSERT(fldScnChgWork, unkcec, 3316);
OFFSET_ASSERT(fldScnChgWork, unkcf0, 3320);
OFFSET_ASSERT(fldScnChgWork, unkcf4, 3324);
OFFSET_ASSERT(fldScnChgWork, unkcf8, 3328);
OFFSET_ASSERT(fldScnChgWork, unkcfc, 3332);
OFFSET_ASSERT(fldScnChgWork, unkd00, 3336);
OFFSET_ASSERT(fldScnChgWork, unkd04, 3340);
OFFSET_ASSERT(fldScnChgWork, unkd14, 3356);
OFFSET_ASSERT(fldScnChgWork, unkd18, 3360);
OFFSET_ASSERT(fldScnChgWork, unkd1c, 3364);
OFFSET_ASSERT(fldScnChgWork, unkd20, 3368);
OFFSET_ASSERT(fldScnChgWork, unkd24, 3372);
OFFSET_ASSERT(fldScnChgWork, unkd28, 3376);
OFFSET_ASSERT(fldScnChgWork, unkd2c, 3380);
OFFSET_ASSERT(fldScnChgWork, unkd30, 3384);
OFFSET_ASSERT(fldScnChgWork, unkd34, 3388);
OFFSET_ASSERT(fldScnChgWork, unkd38, 3392);
OFFSET_ASSERT(fldScnChgWork, unkd3c, 3396);
OFFSET_ASSERT(fldScnChgWork, unkd4c, 3412);
OFFSET_ASSERT(fldScnChgWork, unkd50, 3416);
OFFSET_ASSERT(fldScnChgWork, unkd54, 3420);
OFFSET_ASSERT(fldScnChgWork, unkd58, 3424);
OFFSET_ASSERT(fldScnChgWork, unkd5c, 3428);
OFFSET_ASSERT(fldScnChgWork, unkd60, 3432);
OFFSET_ASSERT(fldScnChgWork, unkd64, 3436);
OFFSET_ASSERT(fldScnChgWork, unkd68, 3440);
OFFSET_ASSERT(fldScnChgWork, unkd6c, 3444);
OFFSET_ASSERT(fldScnChgWork, unkd70, 3448);
OFFSET_ASSERT(fldScnChgWork, unkd74, 3452);
OFFSET_ASSERT(fldScnChgWork, unkd84, 3468);
OFFSET_ASSERT(fldScnChgWork, unkd88, 3472);
OFFSET_ASSERT(fldScnChgWork, unkd8c, 3476);
OFFSET_ASSERT(fldScnChgWork, unkd90, 3480);
OFFSET_ASSERT(fldScnChgWork, unkd94, 3484);
OFFSET_ASSERT(fldScnChgWork, unkd98, 3488);
OFFSET_ASSERT(fldScnChgWork, unkd9c, 3492);
OFFSET_ASSERT(fldScnChgWork, unkda0, 3496);
OFFSET_ASSERT(fldScnChgWork, unkda4, 3500);
OFFSET_ASSERT(fldScnChgWork, unkda8, 3504);
OFFSET_ASSERT(fldScnChgWork, unkdac, 3508);
OFFSET_ASSERT(fldScnChgWork, unkdbc, 3524);
OFFSET_ASSERT(fldScnChgWork, unkdc0, 3528);
OFFSET_ASSERT(fldScnChgWork, unkdc4, 3532);
OFFSET_ASSERT(fldScnChgWork, unkdc8, 3536);
OFFSET_ASSERT(fldScnChgWork, unkdcc, 3540);
OFFSET_ASSERT(fldScnChgWork, unkdd0, 3544);
OFFSET_ASSERT(fldScnChgWork, unkdd4, 3548);
OFFSET_ASSERT(fldScnChgWork, unkdd8, 3552);
OFFSET_ASSERT(fldScnChgWork, unkddc, 3556);
OFFSET_ASSERT(fldScnChgWork, unkde0, 3560);
OFFSET_ASSERT(fldScnChgWork, unkde4, 3564);
OFFSET_ASSERT(fldScnChgWork, unkdf0, 3576);
OFFSET_ASSERT(fldScnChgWork, unkdf4, 3580);
OFFSET_ASSERT(fldScnChgWork, unkdf8, 3584);
OFFSET_ASSERT(fldScnChgWork, unkdfc, 3588);
OFFSET_ASSERT(fldScnChgWork, unke00, 3592);
OFFSET_ASSERT(fldScnChgWork, unke04, 3596);
OFFSET_ASSERT(fldScnChgWork, unke10, 3608);
OFFSET_ASSERT(fldScnChgWork, unke14, 3612);
OFFSET_ASSERT(fldScnChgWork, unke18, 3616);
OFFSET_ASSERT(fldScnChgWork, unke1c, 3620);
OFFSET_ASSERT(fldScnChgWork, unke20, 3624);
OFFSET_ASSERT(fldScnChgWork, unke24, 3628);
OFFSET_ASSERT(fldScnChgWork, unke30, 3640);
OFFSET_ASSERT(fldScnChgWork, unke34, 3644);
OFFSET_ASSERT(fldScnChgWork, unke38, 3648);
OFFSET_ASSERT(fldScnChgWork, unke3c, 3652);
OFFSET_ASSERT(fldScnChgWork, pCapture, 3656);
OFFSET_ASSERT(fldScnChgWork, unke44, 3660);
OFFSET_ASSERT(fldScnChgWork, texOffset, 3664);
OFFSET_ASSERT(fldScnChgWork, unke50, 3672);
OFFSET_ASSERT(fldScnChgWork, unke52, 3674);
OFFSET_ASSERT(fldScnChgWork, unke54, 3676);
OFFSET_ASSERT(fldScnChgWork, phase, 3698);
OFFSET_ASSERT(fldScnChgWork, unke73_, 3699);
OFFSET_ASSERT(fldScnChgWork, unke72, 3706);
OFFSET_ASSERT(fldScnChgWork, unke73, 3707);
OFFSET_ASSERT(fldScnChgWork, unke74, 3708);
OFFSET_ASSERT(fldScnChgWork, unke78, 3712);
OFFSET_ASSERT(fldScnChgWork, unke7c, 3716);
OFFSET_ASSERT(fldScnChgWork, pBuffer, 5640);
OFFSET_ASSERT(fldScnChgWork, pSrcBuf, 5648);
OFFSET_ASSERT(fldScnChgWork, pDstBuf, 5656);
OFFSET_ASSERT(fldScnChgWork, pExtraBuf, 5664);
OFFSET_ASSERT(fldScnChgWork, unk1620, 5672);
OFFSET_ASSERT(fldScnChgWork, unk1628, 5680);

/// Size 0x86C.
typedef struct fldSeqCtrl_tag
{
    s32 flags; ///< 0x0
    u8 unk4[24]; ///< 0x4
    s32 stepIndex; ///< 0x1C
    u8 unk20[2063]; ///< 0x20
    u8 isBlocked; ///< 0x82F
    u8 unk830[59]; ///< 0x830
    u8 isPaused; ///< 0x86B
} fldSeqCtrl;
SIZE_ASSERT(fldSeqCtrl, 2156);
OFFSET_ASSERT(fldSeqCtrl, flags, 0);
OFFSET_ASSERT(fldSeqCtrl, unk4, 4);
OFFSET_ASSERT(fldSeqCtrl, stepIndex, 28);
OFFSET_ASSERT(fldSeqCtrl, unk20, 32);
OFFSET_ASSERT(fldSeqCtrl, isBlocked, 2095);
OFFSET_ASSERT(fldSeqCtrl, unk830, 2096);
OFFSET_ASSERT(fldSeqCtrl, isPaused, 2155);

/// Size 0x870.
typedef struct fldSeq_tag
{
    s32 flags; ///< 0x0
    u8 unk4[24]; ///< 0x4
    s32 curStep; ///< 0x1C
    u8 unk20[8]; ///< 0x20
    f32 curTime; ///< 0x28
    u8 unk2c[2051]; ///< 0x2C
    u8 isBlocked; ///< 0x82F
    u8 unk830[59]; ///< 0x830
    u8 isPaused; ///< 0x86B
    u8 unk86c[4]; ///< 0x86C
} fldSeq;
SIZE_ASSERT(fldSeq, 2160);
OFFSET_ASSERT(fldSeq, flags, 0);
OFFSET_ASSERT(fldSeq, unk4, 4);
OFFSET_ASSERT(fldSeq, curStep, 28);
OFFSET_ASSERT(fldSeq, unk20, 32);
OFFSET_ASSERT(fldSeq, curTime, 40);
OFFSET_ASSERT(fldSeq, unk2c, 44);
OFFSET_ASSERT(fldSeq, isBlocked, 2095);
OFFSET_ASSERT(fldSeq, unk830, 2096);
OFFSET_ASSERT(fldSeq, isPaused, 2155);
OFFSET_ASSERT(fldSeq, unk86c, 2156);

/// Size 0x1630.
typedef struct fldSlideBandWork_tag
{
    u8 flags; ///< 0x0
    u8 ctrl; ///< 0x1
    u8 ctrlExt; ///< 0x2
    u8 unk3[1]; ///< 0x3
    s32 step; ///< 0x4
    s16 sceneId; ///< 0x8
    s16 sceneIdNext; ///< 0xA
    u8 unkc[14]; ///< 0xC
    s16 state; ///< 0x1A
    f32 timer; ///< 0x1C
    f32 timerStep; ///< 0x20
    f32 pos; ///< 0x24
    u8 unk28[4]; ///< 0x28
    f32 prevPos; ///< 0x2C
    f32 lastPos; ///< 0x30
    f32 speedX; ///< 0x34
    f32 rate; ///< 0x38
    f32 blend; ///< 0x3C
    u8 unk40[4]; ///< 0x40
    f32 offX; ///< 0x44
    f32 offXPrev; ///< 0x48
    f32 offXAcc; ///< 0x4C
    u8 unk50[4]; ///< 0x50
    f32 offY; ///< 0x54
    f32 offYPrev; ///< 0x58
    f32 offYAcc; ///< 0x5C
    u8 unk60[4]; ///< 0x60
    f32 offA; ///< 0x64
    f32 offAPrev; ///< 0x68
    f32 offAAcc; ///< 0x6C
    u8 unk70[40]; ///< 0x70
    s64 unk98; ///< 0x98
    u8 unka0[24]; ///< 0xA0
    s64 unkb8; ///< 0xB8
    u8 unkc0[24]; ///< 0xC0
    s64 unkd8; ///< 0xD8
    u8 unke0[1812]; ///< 0xE0
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLeftOff; ///< 0x7F4
    f32 wipeLeftRate; ///< 0x7F8
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeLeft; ///< 0x7FC
    u8 unk800[8]; ///< 0x800
    s32 wipeLeftIndex; ///< 0x808
    u8 unk80c[32]; ///< 0x80C
    u8 bandMode; ///< 0x82C
    u8 unk82d[2]; ///< 0x82D
    u8 npcFlags; ///< 0x82F
    u8 unk830[8]; ///< 0x830
    _C3AD596546F8B2B617B3DDAC6587CCD2 wipeRight; ///< 0x838
    u8 unk83c[8]; ///< 0x83C
    s32 wipeRightIndex; ///< 0x844
    u8 unk848[32]; ///< 0x848
    u8 bandSide; ///< 0x868
    u8 unk869[2]; ///< 0x869
    u8 bandFlags; ///< 0x86B
    u8 unk86c[59]; ///< 0x86C
    u8 slotActive; ///< 0x8A7
    u8 unk8a8[59]; ///< 0x8A8
    u8 slotReady; ///< 0x8E3
    u8 unk8e4[59]; ///< 0x8E4
    u8 slotHidden; ///< 0x91F
    u8 unk920[59]; ///< 0x920
    u8 slotLocked; ///< 0x95B
    u8 unk95c[59]; ///< 0x95C
    u8 slotBusy; ///< 0x997
    u8 unk998[59]; ///< 0x998
    u8 slotFree; ///< 0x9D3
    u8 unk9d4[59]; ///< 0x9D4
    u8 slotDirty; ///< 0xA0F
    u8 unka10[59]; ///< 0xA10
    u8 slotOpen; ///< 0xA4B
    u8 unka4c[59]; ///< 0xA4C
    u8 slotShown; ///< 0xA87
    u8 unka88[59]; ///< 0xA88
    u8 slotLoaded; ///< 0xAC3
    u8 unkac4[59]; ///< 0xAC4
    u8 slotPaused; ///< 0xAFF
    u8 unkb00[59]; ///< 0xB00
    u8 slotSeen; ///< 0xB3B
    u8 unkb3c[59]; ///< 0xB3C
    u8 slotDone; ///< 0xB77
    u8 unkb78[59]; ///< 0xB78
    u8 slotQueued; ///< 0xBB3
    u8 unkbb4[59]; ///< 0xBB4
    u8 slotPending; ///< 0xBEF
    u8 unkbf0[59]; ///< 0xBF0
    u8 slotStale; ///< 0xC2B
    u8 unkc2c[59]; ///< 0xC2C
    u8 slotValid; ///< 0xC67
    u8 unkc68[84]; ///< 0xC68
    f32 lerpValue; ///< 0xCBC
    f32 lerpFrom; ///< 0xCC0
    f32 lerpTo; ///< 0xCC4
    u8 unkcc8[20]; ///< 0xCC8
    f32 amp; ///< 0xCDC
    f32 span; ///< 0xCE0
    u8 unkce4[4]; ///< 0xCE4
    f32 elapsed; ///< 0xCE8
    f32 wobbleValue; ///< 0xCEC
    f32 wobbleTo; ///< 0xCF0
    f32 wobbleFrom; ///< 0xCF4
    f32 baseX; ///< 0xCF8
    f32 curX; ///< 0xCFC
    f32 shiftX; ///< 0xD00
    u8 unkd04[16]; ///< 0xD04
    f32 ampY; ///< 0xD14
    f32 spanY; ///< 0xD18
    u8 unkd1c[4]; ///< 0xD1C
    f32 elapsedY; ///< 0xD20
    f32 wobbleY; ///< 0xD24
    f32 wobbleYTo; ///< 0xD28
    f32 wobbleYFrom; ///< 0xD2C
    f32 biasY; ///< 0xD30
    f32 posY; ///< 0xD34
    f32 shiftY; ///< 0xD38
    u8 unkd3c[16]; ///< 0xD3C
    f32 ampZ; ///< 0xD4C
    f32 spanZ; ///< 0xD50
    u8 unkd54[4]; ///< 0xD54
    f32 elapsedZ; ///< 0xD58
    f32 wobbleZ; ///< 0xD5C
    f32 wobbleZTo; ///< 0xD60
    f32 wobbleZFrom; ///< 0xD64
    f32 biasZ; ///< 0xD68
    f32 posZ; ///< 0xD6C
    f32 shiftZ; ///< 0xD70
    u8 unkd74[16]; ///< 0xD74
    f32 ampW; ///< 0xD84
    f32 spanW; ///< 0xD88
    u8 unkd8c[4]; ///< 0xD8C
    f32 elapsedW; ///< 0xD90
    f32 wobbleW; ///< 0xD94
    f32 wobbleWTo; ///< 0xD98
    f32 wobbleWFrom; ///< 0xD9C
    f32 biasW; ///< 0xDA0
    f32 posW; ///< 0xDA4
    f32 shiftW; ///< 0xDA8
    u8 unkdac[16]; ///< 0xDAC
    f32 ampV; ///< 0xDBC
    f32 spanV; ///< 0xDC0
    u8 unkdc4[4]; ///< 0xDC4
    f32 elapsedV; ///< 0xDC8
    f32 wobbleV; ///< 0xDCC
    f32 wobbleVTo; ///< 0xDD0
    f32 wobbleVFrom; ///< 0xDD4
    f32 biasV; ///< 0xDD8
    f32 posV; ///< 0xDDC
    f32 shiftV; ///< 0xDE0
    u8 unkde4[12]; ///< 0xDE4
    f32 elapsedU; ///< 0xDF0
    f32 wobbleU; ///< 0xDF4
    f32 wobbleUTo; ///< 0xDF8
    f32 wobbleUFrom; ///< 0xDFC
    f32 biasU; ///< 0xE00
    u8 unke04[12]; ///< 0xE04
    f32 elapsedT; ///< 0xE10
    f32 wobbleT; ///< 0xE14
    f32 wobbleTTo; ///< 0xE18
    f32 wobbleTFrom; ///< 0xE1C
    f32 biasT; ///< 0xE20
    u8 unke24[12]; ///< 0xE24
    f32 posT; ///< 0xE30
    f32 wobbleS; ///< 0xE34
    f32 wobbleSTo; ///< 0xE38
    f32 wobbleSFrom; ///< 0xE3C
    f32 biasS; ///< 0xE40
    u8 unke44[12]; ///< 0xE44
    s16 spawnId; ///< 0xE50
    u8 unke52[34]; ///< 0xE52
    _C3AD596546F8B2B617B3DDAC6587CCD2 spawnOff; ///< 0xE74
    f32 spawnRate; ///< 0xE78
    u8 unke7c[4]; ///< 0xE7C
    u8 slotFlags[1920]; ///< 0xE80
    s64 drawRef; ///< 0x1600
    s64 npcRefA; ///< 0x1608
    s64 npcRefB; ///< 0x1610
    s64 spriteRef; ///< 0x1618
    u8 unk1620[8]; ///< 0x1620
    s64 nameRef; ///< 0x1628
} fldSlideBandWork;
SIZE_ASSERT(fldSlideBandWork, 5680);
OFFSET_ASSERT(fldSlideBandWork, flags, 0);
OFFSET_ASSERT(fldSlideBandWork, ctrl, 1);
OFFSET_ASSERT(fldSlideBandWork, ctrlExt, 2);
OFFSET_ASSERT(fldSlideBandWork, unk3, 3);
OFFSET_ASSERT(fldSlideBandWork, step, 4);
OFFSET_ASSERT(fldSlideBandWork, sceneId, 8);
OFFSET_ASSERT(fldSlideBandWork, sceneIdNext, 10);
OFFSET_ASSERT(fldSlideBandWork, unkc, 12);
OFFSET_ASSERT(fldSlideBandWork, state, 26);
OFFSET_ASSERT(fldSlideBandWork, timer, 28);
OFFSET_ASSERT(fldSlideBandWork, timerStep, 32);
OFFSET_ASSERT(fldSlideBandWork, pos, 36);
OFFSET_ASSERT(fldSlideBandWork, unk28, 40);
OFFSET_ASSERT(fldSlideBandWork, prevPos, 44);
OFFSET_ASSERT(fldSlideBandWork, lastPos, 48);
OFFSET_ASSERT(fldSlideBandWork, speedX, 52);
OFFSET_ASSERT(fldSlideBandWork, rate, 56);
OFFSET_ASSERT(fldSlideBandWork, blend, 60);
OFFSET_ASSERT(fldSlideBandWork, unk40, 64);
OFFSET_ASSERT(fldSlideBandWork, offX, 68);
OFFSET_ASSERT(fldSlideBandWork, offXPrev, 72);
OFFSET_ASSERT(fldSlideBandWork, offXAcc, 76);
OFFSET_ASSERT(fldSlideBandWork, unk50, 80);
OFFSET_ASSERT(fldSlideBandWork, offY, 84);
OFFSET_ASSERT(fldSlideBandWork, offYPrev, 88);
OFFSET_ASSERT(fldSlideBandWork, offYAcc, 92);
OFFSET_ASSERT(fldSlideBandWork, unk60, 96);
OFFSET_ASSERT(fldSlideBandWork, offA, 100);
OFFSET_ASSERT(fldSlideBandWork, offAPrev, 104);
OFFSET_ASSERT(fldSlideBandWork, offAAcc, 108);
OFFSET_ASSERT(fldSlideBandWork, unk70, 112);
OFFSET_ASSERT(fldSlideBandWork, unk98, 152);
OFFSET_ASSERT(fldSlideBandWork, unka0, 160);
OFFSET_ASSERT(fldSlideBandWork, unkb8, 184);
OFFSET_ASSERT(fldSlideBandWork, unkc0, 192);
OFFSET_ASSERT(fldSlideBandWork, unkd8, 216);
OFFSET_ASSERT(fldSlideBandWork, unke0, 224);
OFFSET_ASSERT(fldSlideBandWork, wipeLeftOff, 2036);
OFFSET_ASSERT(fldSlideBandWork, wipeLeftRate, 2040);
OFFSET_ASSERT(fldSlideBandWork, wipeLeft, 2044);
OFFSET_ASSERT(fldSlideBandWork, unk800, 2048);
OFFSET_ASSERT(fldSlideBandWork, wipeLeftIndex, 2056);
OFFSET_ASSERT(fldSlideBandWork, unk80c, 2060);
OFFSET_ASSERT(fldSlideBandWork, bandMode, 2092);
OFFSET_ASSERT(fldSlideBandWork, unk82d, 2093);
OFFSET_ASSERT(fldSlideBandWork, npcFlags, 2095);
OFFSET_ASSERT(fldSlideBandWork, unk830, 2096);
OFFSET_ASSERT(fldSlideBandWork, wipeRight, 2104);
OFFSET_ASSERT(fldSlideBandWork, unk83c, 2108);
OFFSET_ASSERT(fldSlideBandWork, wipeRightIndex, 2116);
OFFSET_ASSERT(fldSlideBandWork, unk848, 2120);
OFFSET_ASSERT(fldSlideBandWork, bandSide, 2152);
OFFSET_ASSERT(fldSlideBandWork, unk869, 2153);
OFFSET_ASSERT(fldSlideBandWork, bandFlags, 2155);
OFFSET_ASSERT(fldSlideBandWork, unk86c, 2156);
OFFSET_ASSERT(fldSlideBandWork, slotActive, 2215);
OFFSET_ASSERT(fldSlideBandWork, unk8a8, 2216);
OFFSET_ASSERT(fldSlideBandWork, slotReady, 2275);
OFFSET_ASSERT(fldSlideBandWork, unk8e4, 2276);
OFFSET_ASSERT(fldSlideBandWork, slotHidden, 2335);
OFFSET_ASSERT(fldSlideBandWork, unk920, 2336);
OFFSET_ASSERT(fldSlideBandWork, slotLocked, 2395);
OFFSET_ASSERT(fldSlideBandWork, unk95c, 2396);
OFFSET_ASSERT(fldSlideBandWork, slotBusy, 2455);
OFFSET_ASSERT(fldSlideBandWork, unk998, 2456);
OFFSET_ASSERT(fldSlideBandWork, slotFree, 2515);
OFFSET_ASSERT(fldSlideBandWork, unk9d4, 2516);
OFFSET_ASSERT(fldSlideBandWork, slotDirty, 2575);
OFFSET_ASSERT(fldSlideBandWork, unka10, 2576);
OFFSET_ASSERT(fldSlideBandWork, slotOpen, 2635);
OFFSET_ASSERT(fldSlideBandWork, unka4c, 2636);
OFFSET_ASSERT(fldSlideBandWork, slotShown, 2695);
OFFSET_ASSERT(fldSlideBandWork, unka88, 2696);
OFFSET_ASSERT(fldSlideBandWork, slotLoaded, 2755);
OFFSET_ASSERT(fldSlideBandWork, unkac4, 2756);
OFFSET_ASSERT(fldSlideBandWork, slotPaused, 2815);
OFFSET_ASSERT(fldSlideBandWork, unkb00, 2816);
OFFSET_ASSERT(fldSlideBandWork, slotSeen, 2875);
OFFSET_ASSERT(fldSlideBandWork, unkb3c, 2876);
OFFSET_ASSERT(fldSlideBandWork, slotDone, 2935);
OFFSET_ASSERT(fldSlideBandWork, unkb78, 2936);
OFFSET_ASSERT(fldSlideBandWork, slotQueued, 2995);
OFFSET_ASSERT(fldSlideBandWork, unkbb4, 2996);
OFFSET_ASSERT(fldSlideBandWork, slotPending, 3055);
OFFSET_ASSERT(fldSlideBandWork, unkbf0, 3056);
OFFSET_ASSERT(fldSlideBandWork, slotStale, 3115);
OFFSET_ASSERT(fldSlideBandWork, unkc2c, 3116);
OFFSET_ASSERT(fldSlideBandWork, slotValid, 3175);
OFFSET_ASSERT(fldSlideBandWork, unkc68, 3176);
OFFSET_ASSERT(fldSlideBandWork, lerpValue, 3260);
OFFSET_ASSERT(fldSlideBandWork, lerpFrom, 3264);
OFFSET_ASSERT(fldSlideBandWork, lerpTo, 3268);
OFFSET_ASSERT(fldSlideBandWork, unkcc8, 3272);
OFFSET_ASSERT(fldSlideBandWork, amp, 3292);
OFFSET_ASSERT(fldSlideBandWork, span, 3296);
OFFSET_ASSERT(fldSlideBandWork, unkce4, 3300);
OFFSET_ASSERT(fldSlideBandWork, elapsed, 3304);
OFFSET_ASSERT(fldSlideBandWork, wobbleValue, 3308);
OFFSET_ASSERT(fldSlideBandWork, wobbleTo, 3312);
OFFSET_ASSERT(fldSlideBandWork, wobbleFrom, 3316);
OFFSET_ASSERT(fldSlideBandWork, baseX, 3320);
OFFSET_ASSERT(fldSlideBandWork, curX, 3324);
OFFSET_ASSERT(fldSlideBandWork, shiftX, 3328);
OFFSET_ASSERT(fldSlideBandWork, unkd04, 3332);
OFFSET_ASSERT(fldSlideBandWork, ampY, 3348);
OFFSET_ASSERT(fldSlideBandWork, spanY, 3352);
OFFSET_ASSERT(fldSlideBandWork, unkd1c, 3356);
OFFSET_ASSERT(fldSlideBandWork, elapsedY, 3360);
OFFSET_ASSERT(fldSlideBandWork, wobbleY, 3364);
OFFSET_ASSERT(fldSlideBandWork, wobbleYTo, 3368);
OFFSET_ASSERT(fldSlideBandWork, wobbleYFrom, 3372);
OFFSET_ASSERT(fldSlideBandWork, biasY, 3376);
OFFSET_ASSERT(fldSlideBandWork, posY, 3380);
OFFSET_ASSERT(fldSlideBandWork, shiftY, 3384);
OFFSET_ASSERT(fldSlideBandWork, unkd3c, 3388);
OFFSET_ASSERT(fldSlideBandWork, ampZ, 3404);
OFFSET_ASSERT(fldSlideBandWork, spanZ, 3408);
OFFSET_ASSERT(fldSlideBandWork, unkd54, 3412);
OFFSET_ASSERT(fldSlideBandWork, elapsedZ, 3416);
OFFSET_ASSERT(fldSlideBandWork, wobbleZ, 3420);
OFFSET_ASSERT(fldSlideBandWork, wobbleZTo, 3424);
OFFSET_ASSERT(fldSlideBandWork, wobbleZFrom, 3428);
OFFSET_ASSERT(fldSlideBandWork, biasZ, 3432);
OFFSET_ASSERT(fldSlideBandWork, posZ, 3436);
OFFSET_ASSERT(fldSlideBandWork, shiftZ, 3440);
OFFSET_ASSERT(fldSlideBandWork, unkd74, 3444);
OFFSET_ASSERT(fldSlideBandWork, ampW, 3460);
OFFSET_ASSERT(fldSlideBandWork, spanW, 3464);
OFFSET_ASSERT(fldSlideBandWork, unkd8c, 3468);
OFFSET_ASSERT(fldSlideBandWork, elapsedW, 3472);
OFFSET_ASSERT(fldSlideBandWork, wobbleW, 3476);
OFFSET_ASSERT(fldSlideBandWork, wobbleWTo, 3480);
OFFSET_ASSERT(fldSlideBandWork, wobbleWFrom, 3484);
OFFSET_ASSERT(fldSlideBandWork, biasW, 3488);
OFFSET_ASSERT(fldSlideBandWork, posW, 3492);
OFFSET_ASSERT(fldSlideBandWork, shiftW, 3496);
OFFSET_ASSERT(fldSlideBandWork, unkdac, 3500);
OFFSET_ASSERT(fldSlideBandWork, ampV, 3516);
OFFSET_ASSERT(fldSlideBandWork, spanV, 3520);
OFFSET_ASSERT(fldSlideBandWork, unkdc4, 3524);
OFFSET_ASSERT(fldSlideBandWork, elapsedV, 3528);
OFFSET_ASSERT(fldSlideBandWork, wobbleV, 3532);
OFFSET_ASSERT(fldSlideBandWork, wobbleVTo, 3536);
OFFSET_ASSERT(fldSlideBandWork, wobbleVFrom, 3540);
OFFSET_ASSERT(fldSlideBandWork, biasV, 3544);
OFFSET_ASSERT(fldSlideBandWork, posV, 3548);
OFFSET_ASSERT(fldSlideBandWork, shiftV, 3552);
OFFSET_ASSERT(fldSlideBandWork, unkde4, 3556);
OFFSET_ASSERT(fldSlideBandWork, elapsedU, 3568);
OFFSET_ASSERT(fldSlideBandWork, wobbleU, 3572);
OFFSET_ASSERT(fldSlideBandWork, wobbleUTo, 3576);
OFFSET_ASSERT(fldSlideBandWork, wobbleUFrom, 3580);
OFFSET_ASSERT(fldSlideBandWork, biasU, 3584);
OFFSET_ASSERT(fldSlideBandWork, unke04, 3588);
OFFSET_ASSERT(fldSlideBandWork, elapsedT, 3600);
OFFSET_ASSERT(fldSlideBandWork, wobbleT, 3604);
OFFSET_ASSERT(fldSlideBandWork, wobbleTTo, 3608);
OFFSET_ASSERT(fldSlideBandWork, wobbleTFrom, 3612);
OFFSET_ASSERT(fldSlideBandWork, biasT, 3616);
OFFSET_ASSERT(fldSlideBandWork, unke24, 3620);
OFFSET_ASSERT(fldSlideBandWork, posT, 3632);
OFFSET_ASSERT(fldSlideBandWork, wobbleS, 3636);
OFFSET_ASSERT(fldSlideBandWork, wobbleSTo, 3640);
OFFSET_ASSERT(fldSlideBandWork, wobbleSFrom, 3644);
OFFSET_ASSERT(fldSlideBandWork, biasS, 3648);
OFFSET_ASSERT(fldSlideBandWork, unke44, 3652);
OFFSET_ASSERT(fldSlideBandWork, spawnId, 3664);
OFFSET_ASSERT(fldSlideBandWork, unke52, 3666);
OFFSET_ASSERT(fldSlideBandWork, spawnOff, 3700);
OFFSET_ASSERT(fldSlideBandWork, spawnRate, 3704);
OFFSET_ASSERT(fldSlideBandWork, unke7c, 3708);
OFFSET_ASSERT(fldSlideBandWork, slotFlags, 3712);
OFFSET_ASSERT(fldSlideBandWork, drawRef, 5632);
OFFSET_ASSERT(fldSlideBandWork, npcRefA, 5640);
OFFSET_ASSERT(fldSlideBandWork, npcRefB, 5648);
OFFSET_ASSERT(fldSlideBandWork, spriteRef, 5656);
OFFSET_ASSERT(fldSlideBandWork, unk1620, 5664);
OFFSET_ASSERT(fldSlideBandWork, nameRef, 5672);

/// Size 0x40.
typedef struct fldSlideBand_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 lerpY; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 time; ///< 0x10
    f32 duration; ///< 0x14
    f32 phase; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 startTime; ///< 0x20
    f32 period; ///< 0x24
    u8 unk28[9]; ///< 0x28
    u8 slotIndex; ///< 0x31
    u8 unk32[1]; ///< 0x32
    u8 flags; ///< 0x33
    u8 unk34[4]; ///< 0x34
    s32 strIndex; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
} fldSlideBand;
SIZE_ASSERT(fldSlideBand, 64);
OFFSET_ASSERT(fldSlideBand, posX, 0);
OFFSET_ASSERT(fldSlideBand, posY, 4);
OFFSET_ASSERT(fldSlideBand, lerpY, 8);
OFFSET_ASSERT(fldSlideBand, unkc, 12);
OFFSET_ASSERT(fldSlideBand, time, 16);
OFFSET_ASSERT(fldSlideBand, duration, 20);
OFFSET_ASSERT(fldSlideBand, phase, 24);
OFFSET_ASSERT(fldSlideBand, unk1c, 28);
OFFSET_ASSERT(fldSlideBand, startTime, 32);
OFFSET_ASSERT(fldSlideBand, period, 36);
OFFSET_ASSERT(fldSlideBand, unk28, 40);
OFFSET_ASSERT(fldSlideBand, slotIndex, 49);
OFFSET_ASSERT(fldSlideBand, unk32, 50);
OFFSET_ASSERT(fldSlideBand, flags, 51);
OFFSET_ASSERT(fldSlideBand, unk34, 52);
OFFSET_ASSERT(fldSlideBand, strIndex, 56);
OFFSET_ASSERT(fldSlideBand, unk3c, 60);

/// Size 0x198.
typedef struct fldSpriteList_tag
{
    u8 unk0[4]; ///< 0x0
    f32 alpha; ///< 0x4
    u8 unk8[44]; ///< 0x8
    fldRotSprite rotSprite; ///< 0x34
    u8 unk4c[232]; ///< 0x4C
    u8 spriteIds[92]; ///< 0x134
    s64 pOverlayTex; ///< 0x190
} fldSpriteList;
SIZE_ASSERT(fldSpriteList, 408);
OFFSET_ASSERT(fldSpriteList, unk0, 0);
OFFSET_ASSERT(fldSpriteList, alpha, 4);
OFFSET_ASSERT(fldSpriteList, unk8, 8);
OFFSET_ASSERT(fldSpriteList, rotSprite, 52);
OFFSET_ASSERT(fldSpriteList, unk4c, 76);
OFFSET_ASSERT(fldSpriteList, spriteIds, 308);
OFFSET_ASSERT(fldSpriteList, pOverlayTex, 400);

/// Size 0x1628.
typedef struct fldWipeBandDrawState_tag
{
    u8 unk0[1]; ///< 0x0
    u8 flags; ///< 0x1
    u8 unk2[2]; ///< 0x2
    s32 mode; ///< 0x4
    s16 fromScene; ///< 0x8
    s16 toScene; ///< 0xA
    u8 unkc[24]; ///< 0xC
    f32 posCur; ///< 0x24
    u8 unk28[4]; ///< 0x28
    f32 posPrev; ///< 0x2C
    u8 unk30[5592]; ///< 0x30
    s64 pBufA; ///< 0x1608
    s64 pBufB; ///< 0x1610
    s64 pBufC; ///< 0x1618
    s64 pBufD; ///< 0x1620
} fldWipeBandDrawState;
SIZE_ASSERT(fldWipeBandDrawState, 5672);
OFFSET_ASSERT(fldWipeBandDrawState, unk0, 0);
OFFSET_ASSERT(fldWipeBandDrawState, flags, 1);
OFFSET_ASSERT(fldWipeBandDrawState, unk2, 2);
OFFSET_ASSERT(fldWipeBandDrawState, mode, 4);
OFFSET_ASSERT(fldWipeBandDrawState, fromScene, 8);
OFFSET_ASSERT(fldWipeBandDrawState, toScene, 10);
OFFSET_ASSERT(fldWipeBandDrawState, unkc, 12);
OFFSET_ASSERT(fldWipeBandDrawState, posCur, 36);
OFFSET_ASSERT(fldWipeBandDrawState, unk28, 40);
OFFSET_ASSERT(fldWipeBandDrawState, posPrev, 44);
OFFSET_ASSERT(fldWipeBandDrawState, unk30, 48);
OFFSET_ASSERT(fldWipeBandDrawState, pBufA, 5640);
OFFSET_ASSERT(fldWipeBandDrawState, pBufB, 5648);
OFFSET_ASSERT(fldWipeBandDrawState, pBufC, 5656);
OFFSET_ASSERT(fldWipeBandDrawState, pBufD, 5664);

/// Size 0x38.
typedef struct fldWipeBand_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    f32 scaleX; ///< 0x8
    f32 scaleY; ///< 0xC
    u8 unk10[12]; ///< 0x10
    f32 speed; ///< 0x1C
    u8 unk20[16]; ///< 0x20
    u8 mode; ///< 0x30
    u8 colorId; ///< 0x31
    u8 subKind; ///< 0x32
    u8 flags; ///< 0x33
    s32 frame; ///< 0x34
} fldWipeBand;
SIZE_ASSERT(fldWipeBand, 56);
OFFSET_ASSERT(fldWipeBand, posX, 0);
OFFSET_ASSERT(fldWipeBand, posY, 4);
OFFSET_ASSERT(fldWipeBand, scaleX, 8);
OFFSET_ASSERT(fldWipeBand, scaleY, 12);
OFFSET_ASSERT(fldWipeBand, unk10, 16);
OFFSET_ASSERT(fldWipeBand, speed, 28);
OFFSET_ASSERT(fldWipeBand, unk20, 32);
OFFSET_ASSERT(fldWipeBand, mode, 48);
OFFSET_ASSERT(fldWipeBand, colorId, 49);
OFFSET_ASSERT(fldWipeBand, subKind, 50);
OFFSET_ASSERT(fldWipeBand, flags, 51);
OFFSET_ASSERT(fldWipeBand, frame, 52);

/// Size 0x80.
typedef struct fldWipeCrowdTexRes_tag
{
    s8 flags; ///< 0x0
    u8 unk1[7]; ///< 0x1
    s64 pResA; ///< 0x8
    s64 pResB; ///< 0x10
    s64 pResC; ///< 0x18
    s64 pResD; ///< 0x20
    s64 pResE; ///< 0x28
    s64 pResF; ///< 0x30
    s64 pResG; ///< 0x38
    s64 pResH; ///< 0x40
    s64 pResI; ///< 0x48
    s64 pResJ; ///< 0x50
    s64 pResK; ///< 0x58
    s64 pResL; ///< 0x60
    s64 pResM; ///< 0x68
    s64 pResN; ///< 0x70
    s64 pResO; ///< 0x78
} fldWipeCrowdTexRes;
SIZE_ASSERT(fldWipeCrowdTexRes, 128);
OFFSET_ASSERT(fldWipeCrowdTexRes, flags, 0);
OFFSET_ASSERT(fldWipeCrowdTexRes, unk1, 1);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResA, 8);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResB, 16);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResC, 24);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResD, 32);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResE, 40);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResF, 48);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResG, 56);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResH, 64);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResI, 72);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResJ, 80);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResK, 88);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResL, 96);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResM, 104);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResN, 112);
OFFSET_ASSERT(fldWipeCrowdTexRes, pResO, 120);

/// Size 0x80.
typedef struct fldWipeCrowdTex_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pPakA; ///< 0x8
    s64 pPakB; ///< 0x10
    s64 pPakC; ///< 0x18
    s64 pPakD; ///< 0x20
    s64 pSprA; ///< 0x28
    s64 pSprB; ///< 0x30
    s64 pTexA; ///< 0x38
    s64 pTexB; ///< 0x40
    s64 pTexC; ///< 0x48
    s64 pTexD; ///< 0x50
    s64 pTexE; ///< 0x58
    s64 pTexF; ///< 0x60
    s64 pTexG; ///< 0x68
    s64 pTexH; ///< 0x70
    s64 pTexI; ///< 0x78
} fldWipeCrowdTex;
SIZE_ASSERT(fldWipeCrowdTex, 128);
OFFSET_ASSERT(fldWipeCrowdTex, flags, 0);
OFFSET_ASSERT(fldWipeCrowdTex, unk4, 4);
OFFSET_ASSERT(fldWipeCrowdTex, pPakA, 8);
OFFSET_ASSERT(fldWipeCrowdTex, pPakB, 16);
OFFSET_ASSERT(fldWipeCrowdTex, pPakC, 24);
OFFSET_ASSERT(fldWipeCrowdTex, pPakD, 32);
OFFSET_ASSERT(fldWipeCrowdTex, pSprA, 40);
OFFSET_ASSERT(fldWipeCrowdTex, pSprB, 48);
OFFSET_ASSERT(fldWipeCrowdTex, pTexA, 56);
OFFSET_ASSERT(fldWipeCrowdTex, pTexB, 64);
OFFSET_ASSERT(fldWipeCrowdTex, pTexC, 72);
OFFSET_ASSERT(fldWipeCrowdTex, pTexD, 80);
OFFSET_ASSERT(fldWipeCrowdTex, pTexE, 88);
OFFSET_ASSERT(fldWipeCrowdTex, pTexF, 96);
OFFSET_ASSERT(fldWipeCrowdTex, pTexG, 104);
OFFSET_ASSERT(fldWipeCrowdTex, pTexH, 112);
OFFSET_ASSERT(fldWipeCrowdTex, pTexI, 120);

/// Size 0x1628.
typedef struct fldWipeCrowd_tag
{
    s32 flags; ///< 0x0
    s32 mode; ///< 0x4
    s16 statePrev; ///< 0x8
    s16 state; ///< 0xA
    u8 phase; ///< 0xC
    u8 nextPhase; ///< 0xD
    u8 unke[2]; ///< 0xE
    s32 count; ///< 0x10
    u8 unk14[6]; ///< 0x14
    s16 subState; ///< 0x1A
    u8 unk1c[4]; ///< 0x1C
    f32 frameTime; ///< 0x20
    f32 elapsed; ///< 0x24
    u8 unk28[4]; ///< 0x28
    s32 lastTime; ///< 0x2C
    u8 unk30[5600]; ///< 0x30
    s64 pWork; ///< 0x1610
    s64 pTex; ///< 0x1618
    s64 pTexNext; ///< 0x1620
} fldWipeCrowd;
SIZE_ASSERT(fldWipeCrowd, 5672);
OFFSET_ASSERT(fldWipeCrowd, flags, 0);
OFFSET_ASSERT(fldWipeCrowd, mode, 4);
OFFSET_ASSERT(fldWipeCrowd, statePrev, 8);
OFFSET_ASSERT(fldWipeCrowd, state, 10);
OFFSET_ASSERT(fldWipeCrowd, phase, 12);
OFFSET_ASSERT(fldWipeCrowd, nextPhase, 13);
OFFSET_ASSERT(fldWipeCrowd, unke, 14);
OFFSET_ASSERT(fldWipeCrowd, count, 16);
OFFSET_ASSERT(fldWipeCrowd, unk14, 20);
OFFSET_ASSERT(fldWipeCrowd, subState, 26);
OFFSET_ASSERT(fldWipeCrowd, unk1c, 28);
OFFSET_ASSERT(fldWipeCrowd, frameTime, 32);
OFFSET_ASSERT(fldWipeCrowd, elapsed, 36);
OFFSET_ASSERT(fldWipeCrowd, unk28, 40);
OFFSET_ASSERT(fldWipeCrowd, lastTime, 44);
OFFSET_ASSERT(fldWipeCrowd, unk30, 48);
OFFSET_ASSERT(fldWipeCrowd, pWork, 5648);
OFFSET_ASSERT(fldWipeCrowd, pTex, 5656);
OFFSET_ASSERT(fldWipeCrowd, pTexNext, 5664);

/// Size 0x50.
typedef struct fldWipeMeshes_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pMesh; ///< 0x28
    u8 unk30[24]; ///< 0x30
    s64 pMeshCopy; ///< 0x48
} fldWipeMeshes;
SIZE_ASSERT(fldWipeMeshes, 80);
OFFSET_ASSERT(fldWipeMeshes, unk0, 0);
OFFSET_ASSERT(fldWipeMeshes, pMesh, 40);
OFFSET_ASSERT(fldWipeMeshes, unk30, 48);
OFFSET_ASSERT(fldWipeMeshes, pMeshCopy, 72);

/// Size 0x4.
typedef struct fldWipeStep_tag
{
    u8 unk0[2]; ///< 0x0
    s16 step; ///< 0x2
} fldWipeStep;
SIZE_ASSERT(fldWipeStep, 4);
OFFSET_ASSERT(fldWipeStep, unk0, 0);
OFFSET_ASSERT(fldWipeStep, step, 2);

/// Size 0x20.
typedef struct fldWipeTexPair_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 pPakFile; ///< 0x8
    s64 pTexture; ///< 0x10
    s64 pAsyncJob; ///< 0x18
} fldWipeTexPair;
SIZE_ASSERT(fldWipeTexPair, 32);
OFFSET_ASSERT(fldWipeTexPair, flags, 0);
OFFSET_ASSERT(fldWipeTexPair, unk4, 4);
OFFSET_ASSERT(fldWipeTexPair, pPakFile, 8);
OFFSET_ASSERT(fldWipeTexPair, pTexture, 16);
OFFSET_ASSERT(fldWipeTexPair, pAsyncJob, 24);

/// Size 0x1610.
typedef struct fldWipeTexSlot_tag
{
    u8 unk0[5640]; ///< 0x0
    s64 pTexJob; ///< 0x1608
} fldWipeTexSlot;
SIZE_ASSERT(fldWipeTexSlot, 5648);
OFFSET_ASSERT(fldWipeTexSlot, unk0, 0);
OFFSET_ASSERT(fldWipeTexSlot, pTexJob, 5640);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldPanelStartLoad(fldPanelLoadWork *a0);
s32 fldPanelModeGet(u32 a0, s32 a1, f32 *a2, fldPanelLoadWork *a3);
gfdTask *fldPanelCreateFixed(fldPanelFixedState *a0);
gfdTask *fldPanelCreateDaily(fldPanelFixedState *a0);
s64 fldWipeTexSlotUpdate(fldWipeTexSlot *a0);
fldClearState *fldClearStateInit(fldClearState *pState);
void fldSccNeonInit(fldSccNeonWork *a0, f32 a1);
u32 *fldSeqStart(fldSeq *pSeq, f32 time);
bool fldSeqUpdate(fldSeqCtrl *pCtrl);
u64 *fldWipeCrowdUpdate(fldWipeCrowd *a0, s16 a1, f32 a2, char *a3, u32 a4);
s32 fldWipeCrowdTexUpdate(fldWipeCrowdTex *a0, u32 *a1);
s32 fldWipeTexPairUpdate(fldWipeTexPair *pPair);
s64 fldSccNeonUpdateDraw(s64 a0, fldSlideBandWork *a1) HIDDEN;
void fldScnChgResourceFree(fldScnChgResource *a0);
s64 fldScnChgTexTaskFree(gfdTask *a1) HIDDEN;
s64 fldWipeCrowdTexTaskFree(gfdTask *a1) HIDDEN;
void fldWipeCrowdTexFree(fldWipeCrowdTexRes *pRes);
s64 fldWipeBrushEnd(gfdTask *a1) HIDDEN;
bool fldFlagsIsActive(u32 *pFlags);
s64 fldPanelUpdateLoadMode(fldPanelWork_t *a1, u32 a2, s32 a3);
s32 *fldPakSlotGet(fldPakSlot *pSlot);
s64 fldCalendarPakUpdate(fldCalendarPak *a0);
s64 fldPakSlotIsReady(fldPakSlotPair *a0);
void fldLocalClearNop(void);
void fldSlideBandCreate(fldScnChgWork *a0, void *a1, u8 a2, char a3, f32 a4);
void fldSlideBandUpdate(fldSlideBand *a0);
u8 *fldScnChgParticleSpawn(fldScnChgWork *a0, s16 a1);
s64 fldScnChgRenderStateReset(fldScnChgWork *a0);
s32 fldSlideBandUpdateStep(fldScnChgWork *a0, void *a1, f32 a2);
s64 fldWipeColorCalc(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5);
void fldWipeBandDraw(fldWipeBandDrawState *a0, fldWipeBand *a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s32 fldWipeColorBlend(fldScnChgWork *a0, s16 a1, s16 a2, char a3);
void fldSpriteListDraw(fldSpriteList *a0, long double a1, f32 a2);
void fldRotSpriteListDraw(fldSpriteList *a0, s64 a1, s64 a2, f32 a3, f32 a4);
s64 fldGetWipeKind(void);
gfdMesh *fldPanelWipeMeshLoad(void);
bool fldPanelWipeIsReady(void);
void fldCaptureUpdate_1(fldCaptureBuffer *pBuffer, long double a1);
u64 *fldPanelEnqueue(fldPanelQueue *pQueue, f32 timer, u32 a2, char *a3, u32 a4);
void fldPanelDrawWipe(s64 a0, fldPanelDraw_t *a1) HIDDEN;
gfdMesh *fldWipeMeshClone(fldWipeMeshes *pMeshes);
bool fldWipeMeshesReady(fldWipeMeshes *pMeshes);
void fldScnChangeSetupWipe(fldScnChangeWipe *a0);
u16 *fldPanelStart_0(fldPanelStampRange *pRange);
bool fldPanelIsIdle_0(u8 *pFlags);
void fldPanelWipeUpdate(fldPanelWipeWork *a0, s16 a1, f32 a2);
void fldPanelRelease(fldPanelMeshTextureSet *pSet);
void fldPanelMeshSlotRelease(fldPanelMeshSlot *pSlot);
bool fldWipeStepReady(fldWipeStep *pStep);
s64 fldGetMenuWipeId(void);
void fldMenuCaptureUpdate(fldMenuCapture *pCapture, long double a1);
void fldMenuTextureDraw(s64 a0, fldMenuTexture *a1);
void fldMenuRenderStateSet(void);
void fldPanelDrawQuad(gfdTexture *a0);
u64 *fldDrawSubmit(fldDrawSubmitTask *pTask, f32 time, u32 a2, char *a3, u32 a4);
bool fldPanelWipeInit(fldPanelWipe *pWipe, s64 *a1);
extern u32 FLD_WIPE_MASK_TINT[4] HIDDEN;
extern u32 fldSlideBandColors[4] HIDDEN;
extern u32 fldSccNeonColors[4] HIDDEN;
extern u32 fldWipeOffsetTable[4] HIDDEN;
extern s32 fldWipeTexSlotIndexes[2] HIDDEN;
extern s32 fldWipeColorOffsets[4] HIDDEN;
extern s32 fldWipeBandColorIds[4] HIDDEN;
extern u16 fldSccNeonRangeTable[18] HIDDEN;
extern s16 fldSccNeonSceneTable[63] HIDDEN;
extern u8 fldSlideBandEnableTable[10] HIDDEN;
extern f32 FLD_SLIDE_BAND_TABLE[12] HIDDEN;
extern u8 fldSlideBandSideTable[12] HIDDEN;
extern s32 fldWipeColorTable[7] HIDDEN;
extern u32 fldPanelModeTable[19] HIDDEN;
extern const char *fldPakPathTable[36] HIDDEN;
extern const char *FLD_WIPE_CROWD_PATHS[36] HIDDEN;
extern const char *FLD_WIPE_CROWD_SUB_PATHS[3] HIDDEN;
extern void(*fldDrawTaskFunc)(s64, void *) HIDDEN;
extern gfdMesh *fldPanelWipeMesh HIDDEN;
#ifdef __cplusplus
}
#endif
