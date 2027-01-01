#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/gui/btlGuiSprite.h"

namespace btl { 
/// Size 0x268.
class Damage : public Sprite
{
public:
    s32 m_Value; ///< 0x20
    s32 m_DigitCount; ///< 0x24
    u8 m_bActive; ///< 0x28
    u8 m_bReady; ///< 0x29
    u8 m_unk2a[2]; ///< 0x2A
    f32 m_ScaleX; ///< 0x2C
    f32 m_ScaleY; ///< 0x30
    f32 m_ScaleZ; ///< 0x34
    s32 m_Scale; ///< 0x38
    u8 m_Mode; ///< 0x3C
    u8 m_unk3d[3]; ///< 0x3D
    f32 m_PosX; ///< 0x40
    f32 m_PosY; ///< 0x44
    f32 m_PosZ; ///< 0x48
    f32 m_PosW; ///< 0x4C
    s64 m_pTask; ///< 0x50
    s64 m_pScopeLink; ///< 0x58
    btl::Damage_60_t *m_pLinkHead; ///< 0x60
    btl::Damage_68_t *m_pOwner; ///< 0x68
    s64 m_pRefObj; ///< 0x70
    s64 m_pLinkNode; ///< 0x78
    btl::Damage_80_t *m_pLinkTail; ///< 0x80
    btl::Damage_88_t *m_pLinkNext; ///< 0x88
    gfdMesh *m_pMesh; ///< 0x90
    gfdNode *m_pNode; ///< 0x98
    f32 m_Elapsed; ///< 0xA0
    f32 m_Timer; ///< 0xA4
    f32 m_Phase; ///< 0xA8
    f32 m_Wave; ///< 0xAC
    f32 m_Age; ///< 0xB0
    f32 m_Fade; ///< 0xB4
    s32 m_Threshold; ///< 0xB8
    u8 m_bStarted; ///< 0xBC
    u8 m_unkbd[3]; ///< 0xBD
    f32 m_Factor; ///< 0xC0
    f32 m_Ratio; ///< 0xC4
    s32 m_Progress; ///< 0xC8
    s8 m_bHold; ///< 0xCC
    u8 m_unkcd; ///< 0xCD
    u8 m_unkce; ///< 0xCE
    u8 m_bEnabled; ///< 0xCF
    s32 m_Index; ///< 0xD0
    u8 m_Type; ///< 0xD4
    u8 m_unkd5[27]; ///< 0xD5
    s8 m_bFlip; ///< 0xF0
    s8 m_bShow; ///< 0xF1
    s8 m_bAuto; ///< 0xF2
    u8 m_bPaused; ///< 0xF3
    f32 m_Rotation; ///< 0xF4
    s32 m_Slot; ///< 0xF8
    s32 m_LastSlot; ///< 0xFC
    s32 m_Frame; ///< 0x100
    s8 m_bDirty; ///< 0x104
    u8 m_bLocked; ///< 0x105
    s8 m_bBlink; ///< 0x106
    s8 m_bSkip; ///< 0x107
    u8 m_bGaugeAlt; ///< 0x108
    u8 m_bInit; ///< 0x109
    u8 m_bGaugeHidden; ///< 0x10A
    u8 m_bDone; ///< 0x10B
    s32 m_Color; ///< 0x10C
    f32 m_Angle; ///< 0x110
    f32 m_RandSpin; ///< 0x114
    f32 m_Speed; ///< 0x118
    s32 m_SizeType; ///< 0x11C
    f32 m_DistanceScale; ///< 0x120
    u8 m_bDistanceScaleSet; ///< 0x124
    u8 m_bUpper; ///< 0x125
    u8 m_unk126[2]; ///< 0x126
    f32 m_OffsetY; ///< 0x128
    f32 m_OffsetX; ///< 0x12C
    u8 m_unk130[4]; ///< 0x130
    f32 m_RandAmp; ///< 0x134
    f32 m_ShakeX; ///< 0x138
    f32 m_ShakeY; ///< 0x13C
    f32 m_ShakeZ; ///< 0x140
    f32 m_ShakeRot; ///< 0x144
    f32 m_JitterX; ///< 0x148
    f32 m_JitterY; ///< 0x14C
    f32 m_ShakeDeltaX; ///< 0x150
    f32 m_ShakeDeltaY; ///< 0x154
    f32 m_ShakeDeltaZ; ///< 0x158
    f32 m_ShakeDeltaRot; ///< 0x15C
    f32 m_JitterZ; ///< 0x160
    f32 m_JitterRot; ///< 0x164
    f32 m_SwayX; ///< 0x168
    f32 m_SwayY; ///< 0x16C
    f32 m_SwayZ; ///< 0x170
    f32 m_SwayRot; ///< 0x174
    u8 m_unk178[4]; ///< 0x178
    f32 m_SwayScale; ///< 0x17C
    u8 m_unk180[20]; ///< 0x180
    f32 m_PulseScale; ///< 0x194
    u8 m_unk198[20]; ///< 0x198
    f32 m_PulseSpeed; ///< 0x1AC
    u8 m_unk1b0[16]; ///< 0x1B0
    f32 m_Alpha; ///< 0x1C0
    f32 m_PulseOffset; ///< 0x1C4
    f32 m_Span; ///< 0x1C8
    f32 m_Brightness; ///< 0x1CC
    f32 m_SizeX; ///< 0x1D0
    f32 m_SizeY; ///< 0x1D4
    f32 m_Tilt; ///< 0x1D8
    f32 m_Spacing; ///< 0x1DC
    f32 m_Spread; ///< 0x1E0
    s32 m_Step; ///< 0x1E4
    f32 m_RandAngle; ///< 0x1E8
    f32 m_RandDelay; ///< 0x1EC
    f32 m_RandSpeed; ///< 0x1F0
    f32 m_RandScale; ///< 0x1F4
    f32 m_RandAlpha; ///< 0x1F8
    f32 m_RandOffset; ///< 0x1FC
    f32 m_RandTime; ///< 0x200
    f32 m_RandDir; ///< 0x204
    f32 m_RandWidth; ///< 0x208
    f32 m_RandHeight; ///< 0x20C
    f32 m_Begin; ///< 0x210
    f32 m_End; ///< 0x214
    f32 m_Lerp; ///< 0x218
    f32 m_Rate; ///< 0x21C
    s64 m_Extent; ///< 0x220
    s32 m_Pivot; ///< 0x228
    f32 m_Damping; ///< 0x22C
    f32 m_Decay; ///< 0x230
    f32 m_Drag; ///< 0x234
    f32 m_Limit; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    f32 m_PhaseSpeed; ///< 0x240
    f32 m_PhaseMax; ///< 0x244
    u8 m_bLoop; ///< 0x248
    u8 m_unk249[3]; ///< 0x249
    u8 gap244[4]; ///< 0x24C
    s64 m_Blend; ///< 0x250
    f32 m_Weight; ///< 0x258
    f32 m_unk258; ///< 0x25C
    u8 m_unk25c[4]; ///< 0x260
    u8 unk25c[4]; ///< 0x264

    virtual ~Damage();
    virtual s64 SetVisible(char bVisible);
    virtual void Update(btl::Package *a0, f32 a1);
    virtual void Initialize();
    Damage(sprWork_s *hSprite);
    void SetHit(_VmathPoint3 *a0, s32 a1, bool a2, bool a3);
    void SetGaugeMode();
    void EnableGaugeAnim();
    void HideGauge();
    void SetSizeType(s32 a0);
    void SetScreenOffset(f32 a0, f32 a1);
    void SetBadStatus();
    void EnableCriticalFlag();
    s64 SetDodge(_VmathPoint3 *a0, btl::Package *a1);
    void SetWeak(_VmathPoint3 *a0);
    void SetBlock(_VmathPoint3 *a0);
    void SetCritical(_VmathPoint3 *a0);
    s64 SetCriticalModel(_VmathPoint3 *a0, btl::Package *a1);
    f32 SetScatter(_VmathPoint3 *pPos);
    void Render(btl::Package *pkg);
    void DamageRenderHP(btl::Package *pkg);
    void DamageRenderDeadGun(btl::Package *pkg);
    s64 DamageRenderExtra(btl::Package *a0);
    s64 UpdateModelNode(gfw::Camera *pPackage);
    void DamageRender(btl::Package *a0);
    void CriticalRender(btl::Package *a0);
    s64 BlockRender(btl::Package *a0);
    s64 UpdateModelNodeScaled(gfw::Camera *pPackage);
    void WeakRender(btl::Package *a0);
    void NumberRender(btl::Package *a0);
    void GaugeRender(btl::Package *a0);
    void DamageRenderDeadSplit(btl::Package *pkg);
    void SetSpriteVertices(btlDamageSpriteCtx *a0, btlDamageSpriteParam *a1, btlPointF *a2, f32 *a3, btlDamageSpriteList *a4, btlDamageSpriteState *a5, s32 a6, f32 a7);
};
}
SIZE_ASSERT(btl::Damage, 616);
OFFSET_ASSERT(btl::Damage, m_Value, 32);
OFFSET_ASSERT(btl::Damage, m_DigitCount, 36);
OFFSET_ASSERT(btl::Damage, m_bActive, 40);
OFFSET_ASSERT(btl::Damage, m_bReady, 41);
OFFSET_ASSERT(btl::Damage, m_unk2a, 42);
OFFSET_ASSERT(btl::Damage, m_ScaleX, 44);
OFFSET_ASSERT(btl::Damage, m_ScaleY, 48);
OFFSET_ASSERT(btl::Damage, m_ScaleZ, 52);
OFFSET_ASSERT(btl::Damage, m_Scale, 56);
OFFSET_ASSERT(btl::Damage, m_Mode, 60);
OFFSET_ASSERT(btl::Damage, m_unk3d, 61);
OFFSET_ASSERT(btl::Damage, m_PosX, 64);
OFFSET_ASSERT(btl::Damage, m_PosY, 68);
OFFSET_ASSERT(btl::Damage, m_PosZ, 72);
OFFSET_ASSERT(btl::Damage, m_PosW, 76);
OFFSET_ASSERT(btl::Damage, m_pTask, 80);
OFFSET_ASSERT(btl::Damage, m_pScopeLink, 88);
OFFSET_ASSERT(btl::Damage, m_pLinkHead, 96);
OFFSET_ASSERT(btl::Damage, m_pOwner, 104);
OFFSET_ASSERT(btl::Damage, m_pRefObj, 112);
OFFSET_ASSERT(btl::Damage, m_pLinkNode, 120);
OFFSET_ASSERT(btl::Damage, m_pLinkTail, 128);
OFFSET_ASSERT(btl::Damage, m_pLinkNext, 136);
OFFSET_ASSERT(btl::Damage, m_pMesh, 144);
OFFSET_ASSERT(btl::Damage, m_pNode, 152);
OFFSET_ASSERT(btl::Damage, m_Elapsed, 160);
OFFSET_ASSERT(btl::Damage, m_Timer, 164);
OFFSET_ASSERT(btl::Damage, m_Phase, 168);
OFFSET_ASSERT(btl::Damage, m_Wave, 172);
OFFSET_ASSERT(btl::Damage, m_Age, 176);
OFFSET_ASSERT(btl::Damage, m_Fade, 180);
OFFSET_ASSERT(btl::Damage, m_Threshold, 184);
OFFSET_ASSERT(btl::Damage, m_bStarted, 188);
OFFSET_ASSERT(btl::Damage, m_unkbd, 189);
OFFSET_ASSERT(btl::Damage, m_Factor, 192);
OFFSET_ASSERT(btl::Damage, m_Ratio, 196);
OFFSET_ASSERT(btl::Damage, m_Progress, 200);
OFFSET_ASSERT(btl::Damage, m_bHold, 204);
OFFSET_ASSERT(btl::Damage, m_unkcd, 205);
OFFSET_ASSERT(btl::Damage, m_unkce, 206);
OFFSET_ASSERT(btl::Damage, m_bEnabled, 207);
OFFSET_ASSERT(btl::Damage, m_Index, 208);
OFFSET_ASSERT(btl::Damage, m_Type, 212);
OFFSET_ASSERT(btl::Damage, m_unkd5, 213);
OFFSET_ASSERT(btl::Damage, m_bFlip, 240);
OFFSET_ASSERT(btl::Damage, m_bShow, 241);
OFFSET_ASSERT(btl::Damage, m_bAuto, 242);
OFFSET_ASSERT(btl::Damage, m_bPaused, 243);
OFFSET_ASSERT(btl::Damage, m_Rotation, 244);
OFFSET_ASSERT(btl::Damage, m_Slot, 248);
OFFSET_ASSERT(btl::Damage, m_LastSlot, 252);
OFFSET_ASSERT(btl::Damage, m_Frame, 256);
OFFSET_ASSERT(btl::Damage, m_bDirty, 260);
OFFSET_ASSERT(btl::Damage, m_bLocked, 261);
OFFSET_ASSERT(btl::Damage, m_bBlink, 262);
OFFSET_ASSERT(btl::Damage, m_bSkip, 263);
OFFSET_ASSERT(btl::Damage, m_bGaugeAlt, 264);
OFFSET_ASSERT(btl::Damage, m_bInit, 265);
OFFSET_ASSERT(btl::Damage, m_bGaugeHidden, 266);
OFFSET_ASSERT(btl::Damage, m_bDone, 267);
OFFSET_ASSERT(btl::Damage, m_Color, 268);
OFFSET_ASSERT(btl::Damage, m_Angle, 272);
OFFSET_ASSERT(btl::Damage, m_RandSpin, 276);
OFFSET_ASSERT(btl::Damage, m_Speed, 280);
OFFSET_ASSERT(btl::Damage, m_SizeType, 284);
OFFSET_ASSERT(btl::Damage, m_DistanceScale, 288);
OFFSET_ASSERT(btl::Damage, m_bDistanceScaleSet, 292);
OFFSET_ASSERT(btl::Damage, m_bUpper, 293);
OFFSET_ASSERT(btl::Damage, m_unk126, 294);
OFFSET_ASSERT(btl::Damage, m_OffsetY, 296);
OFFSET_ASSERT(btl::Damage, m_OffsetX, 300);
OFFSET_ASSERT(btl::Damage, m_unk130, 304);
OFFSET_ASSERT(btl::Damage, m_RandAmp, 308);
OFFSET_ASSERT(btl::Damage, m_ShakeX, 312);
OFFSET_ASSERT(btl::Damage, m_ShakeY, 316);
OFFSET_ASSERT(btl::Damage, m_ShakeZ, 320);
OFFSET_ASSERT(btl::Damage, m_ShakeRot, 324);
OFFSET_ASSERT(btl::Damage, m_JitterX, 328);
OFFSET_ASSERT(btl::Damage, m_JitterY, 332);
OFFSET_ASSERT(btl::Damage, m_ShakeDeltaX, 336);
OFFSET_ASSERT(btl::Damage, m_ShakeDeltaY, 340);
OFFSET_ASSERT(btl::Damage, m_ShakeDeltaZ, 344);
OFFSET_ASSERT(btl::Damage, m_ShakeDeltaRot, 348);
OFFSET_ASSERT(btl::Damage, m_JitterZ, 352);
OFFSET_ASSERT(btl::Damage, m_JitterRot, 356);
OFFSET_ASSERT(btl::Damage, m_SwayX, 360);
OFFSET_ASSERT(btl::Damage, m_SwayY, 364);
OFFSET_ASSERT(btl::Damage, m_SwayZ, 368);
OFFSET_ASSERT(btl::Damage, m_SwayRot, 372);
OFFSET_ASSERT(btl::Damage, m_unk178, 376);
OFFSET_ASSERT(btl::Damage, m_SwayScale, 380);
OFFSET_ASSERT(btl::Damage, m_unk180, 384);
OFFSET_ASSERT(btl::Damage, m_PulseScale, 404);
OFFSET_ASSERT(btl::Damage, m_unk198, 408);
OFFSET_ASSERT(btl::Damage, m_PulseSpeed, 428);
OFFSET_ASSERT(btl::Damage, m_unk1b0, 432);
OFFSET_ASSERT(btl::Damage, m_Alpha, 448);
OFFSET_ASSERT(btl::Damage, m_PulseOffset, 452);
OFFSET_ASSERT(btl::Damage, m_Span, 456);
OFFSET_ASSERT(btl::Damage, m_Brightness, 460);
OFFSET_ASSERT(btl::Damage, m_SizeX, 464);
OFFSET_ASSERT(btl::Damage, m_SizeY, 468);
OFFSET_ASSERT(btl::Damage, m_Tilt, 472);
OFFSET_ASSERT(btl::Damage, m_Spacing, 476);
OFFSET_ASSERT(btl::Damage, m_Spread, 480);
OFFSET_ASSERT(btl::Damage, m_Step, 484);
OFFSET_ASSERT(btl::Damage, m_RandAngle, 488);
OFFSET_ASSERT(btl::Damage, m_RandDelay, 492);
OFFSET_ASSERT(btl::Damage, m_RandSpeed, 496);
OFFSET_ASSERT(btl::Damage, m_RandScale, 500);
OFFSET_ASSERT(btl::Damage, m_RandAlpha, 504);
OFFSET_ASSERT(btl::Damage, m_RandOffset, 508);
OFFSET_ASSERT(btl::Damage, m_RandTime, 512);
OFFSET_ASSERT(btl::Damage, m_RandDir, 516);
OFFSET_ASSERT(btl::Damage, m_RandWidth, 520);
OFFSET_ASSERT(btl::Damage, m_RandHeight, 524);
OFFSET_ASSERT(btl::Damage, m_Begin, 528);
OFFSET_ASSERT(btl::Damage, m_End, 532);
OFFSET_ASSERT(btl::Damage, m_Lerp, 536);
OFFSET_ASSERT(btl::Damage, m_Rate, 540);
OFFSET_ASSERT(btl::Damage, m_Extent, 544);
OFFSET_ASSERT(btl::Damage, m_Pivot, 552);
OFFSET_ASSERT(btl::Damage, m_Damping, 556);
OFFSET_ASSERT(btl::Damage, m_Decay, 560);
OFFSET_ASSERT(btl::Damage, m_Drag, 564);
OFFSET_ASSERT(btl::Damage, m_Limit, 568);
OFFSET_ASSERT(btl::Damage, m_unk23c, 572);
OFFSET_ASSERT(btl::Damage, m_PhaseSpeed, 576);
OFFSET_ASSERT(btl::Damage, m_PhaseMax, 580);
OFFSET_ASSERT(btl::Damage, m_bLoop, 584);
OFFSET_ASSERT(btl::Damage, m_unk249, 585);
OFFSET_ASSERT(btl::Damage, gap244, 588);
OFFSET_ASSERT(btl::Damage, m_Blend, 592);
OFFSET_ASSERT(btl::Damage, m_Weight, 600);
OFFSET_ASSERT(btl::Damage, m_unk258, 604);
OFFSET_ASSERT(btl::Damage, m_unk25c, 608);
OFFSET_ASSERT(btl::Damage, unk25c, 612);

namespace btl { 
/// Size 0x10.
struct Damage_60_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::Damage_60_t, 16);
OFFSET_ASSERT(btl::Damage_60_t, unk0, 0);
OFFSET_ASSERT(btl::Damage_60_t, m_pNext, 8);

namespace btl { 
/// Size 0x118.
class Damage_68_t
{
public:
    datUnit *m_pUnit; ///< 0x8
    u8 unk10[256]; ///< 0x10
    s64 m_pHpGauge; ///< 0x110

    virtual ~Damage_68_t();
};
}
SIZE_ASSERT(btl::Damage_68_t, 280);
OFFSET_ASSERT(btl::Damage_68_t, m_pUnit, 8);
OFFSET_ASSERT(btl::Damage_68_t, unk10, 16);
OFFSET_ASSERT(btl::Damage_68_t, m_pHpGauge, 272);

namespace btl { 
/// Size 0x10.
struct Damage_80_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(btl::Damage_80_t, 16);
OFFSET_ASSERT(btl::Damage_80_t, unk0, 0);
OFFSET_ASSERT(btl::Damage_80_t, m_pNext, 8);

namespace btl { 
/// Size 0x10.
class Damage_88_t
{
public:
    s64 m_pUnit; ///< 0x8

    virtual ~Damage_88_t();
};
}
SIZE_ASSERT(btl::Damage_88_t, 16);
OFFSET_ASSERT(btl::Damage_88_t, m_pUnit, 8);

/// Size 0x48.
typedef struct btlDamageSpriteCtx_tag
{
    u8 unk0[56]; ///< 0x0
    btlDamageSpriteLink *pLink; ///< 0x38
    s64 pCamera; ///< 0x40
} btlDamageSpriteCtx;
SIZE_ASSERT(btlDamageSpriteCtx, 72);
OFFSET_ASSERT(btlDamageSpriteCtx, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteCtx, pLink, 56);
OFFSET_ASSERT(btlDamageSpriteCtx, pCamera, 64);

/// Size 0x10.
typedef struct btlDamageSpriteLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pTarget; ///< 0x8
} btlDamageSpriteLink;
SIZE_ASSERT(btlDamageSpriteLink, 16);
OFFSET_ASSERT(btlDamageSpriteLink, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteLink, pTarget, 8);

/// Size 0x10.
typedef struct btlDamageSpriteList_tag
{
    s64 pVtbl; ///< 0x0
    btlDamageSpriteNode *pHead; ///< 0x8
} btlDamageSpriteList;
SIZE_ASSERT(btlDamageSpriteList, 16);
OFFSET_ASSERT(btlDamageSpriteList, pVtbl, 0);
OFFSET_ASSERT(btlDamageSpriteList, pHead, 8);

/// Size 0x14.
typedef struct btlDamageSpriteNode_tag
{
    u8 unk0[16]; ///< 0x0
    s32 spriteNo; ///< 0x10
} btlDamageSpriteNode;
SIZE_ASSERT(btlDamageSpriteNode, 20);
OFFSET_ASSERT(btlDamageSpriteNode, unk0, 0);
OFFSET_ASSERT(btlDamageSpriteNode, spriteNo, 16);

/// Size 0x38.
typedef struct btlDamageSpriteParam_tag
{
    f32 posX; ///< 0x0
    f32 posY; ///< 0x4
    s32 flags; ///< 0x8
    s32 mode; ///< 0xC
    f32 sizeX; ///< 0x10
    f32 sizeY; ///< 0x14
    f32 uvU; ///< 0x18
    f32 uvV; ///< 0x1C
    s32 clipMode; ///< 0x20
    s32 drawMode; ///< 0x24
    f32 scaleX; ///< 0x28
    f32 scaleY; ///< 0x2C
    f32 depth; ///< 0x30
    u8 unk34[4]; ///< 0x34
} btlDamageSpriteParam;
SIZE_ASSERT(btlDamageSpriteParam, 56);
OFFSET_ASSERT(btlDamageSpriteParam, posX, 0);
OFFSET_ASSERT(btlDamageSpriteParam, posY, 4);
OFFSET_ASSERT(btlDamageSpriteParam, flags, 8);
OFFSET_ASSERT(btlDamageSpriteParam, mode, 12);
OFFSET_ASSERT(btlDamageSpriteParam, sizeX, 16);
OFFSET_ASSERT(btlDamageSpriteParam, sizeY, 20);
OFFSET_ASSERT(btlDamageSpriteParam, uvU, 24);
OFFSET_ASSERT(btlDamageSpriteParam, uvV, 28);
OFFSET_ASSERT(btlDamageSpriteParam, clipMode, 32);
OFFSET_ASSERT(btlDamageSpriteParam, drawMode, 36);
OFFSET_ASSERT(btlDamageSpriteParam, scaleX, 40);
OFFSET_ASSERT(btlDamageSpriteParam, scaleY, 44);
OFFSET_ASSERT(btlDamageSpriteParam, depth, 48);
OFFSET_ASSERT(btlDamageSpriteParam, unk34, 52);

/// Size 0x10.
typedef struct btlDamageSpriteState_tag
{
    s64 pVtbl; ///< 0x0
    s64 pHead; ///< 0x8
} btlDamageSpriteState;
SIZE_ASSERT(btlDamageSpriteState, 16);
OFFSET_ASSERT(btlDamageSpriteState, pVtbl, 0);
OFFSET_ASSERT(btlDamageSpriteState, pHead, 8);

/// Size 0x260.
typedef struct btlGuiDamageCondition_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[2]; ///< 0x18
    u8 unk1a; ///< 0x1A
    u8 unk1b[1]; ///< 0x1B
    s32 unk1c; ///< 0x1C
    s32 hitCount; ///< 0x20
    s32 unk24; ///< 0x24
    u8 unk28; ///< 0x28
    u8 unk29; ///< 0x29
    u8 unk2a[18]; ///< 0x2A
    u8 isEnabled; ///< 0x3C
    u8 unk3d[7]; ///< 0x3D
    s32 unk44; ///< 0x44
    u8 unk48[8]; ///< 0x48
    s64 pSource; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 pTarget; ///< 0x70
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    u8 unka0[4]; ///< 0xA0
    f32 unka4; ///< 0xA4
    u8 unka8[16]; ///< 0xA8
    s32 unkb8; ///< 0xB8
    u8 unkbc; ///< 0xBC
    u8 unkbd[7]; ///< 0xBD
    f32 unkc4; ///< 0xC4
    s32 unkc8; ///< 0xC8
    u8 bReady; ///< 0xCC
    u8 unkcd[2]; ///< 0xCD
    u8 unkcf; ///< 0xCF
    s32 unkd0; ///< 0xD0
    u8 unkd4; ///< 0xD4
    u8 unkd5[30]; ///< 0xD5
    u8 unkf3; ///< 0xF3
    f32 unkf4; ///< 0xF4
    s32 unkf8; ///< 0xF8
    s32 unkfc; ///< 0xFC
    s32 lastHitCount; ///< 0x100
    u8 unk104[1]; ///< 0x104
    u8 unk105; ///< 0x105
    u8 unk106[2]; ///< 0x106
    u8 unk108; ///< 0x108
    u8 unk109; ///< 0x109
    u8 unk10a; ///< 0x10A
    u8 unk10b; ///< 0x10B
    u8 unk10c[4]; ///< 0x10C
    f32 unk110; ///< 0x110
    u8 unk114[4]; ///< 0x114
    f32 unk118; ///< 0x118
    s32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    u8 unk124; ///< 0x124
    u8 unk125; ///< 0x125
    u8 unk126[6]; ///< 0x126
    f32 unk12c; ///< 0x12C
    u8 unk130[172]; ///< 0x130
    f32 unk1dc; ///< 0x1DC
    s32 damage; ///< 0x1E0
    s32 unk1e4; ///< 0x1E4
    u8 unk1e8[56]; ///< 0x1E8
    s64 unk220; ///< 0x220
    u8 unk228[32]; ///< 0x228
    u8 unk248; ///< 0x248
    u8 unk249[11]; ///< 0x249
    f32 unk254; ///< 0x254
    f32 unk258; ///< 0x258
    u8 unk25c[4]; ///< 0x25C
} btlGuiDamageCondition;
SIZE_ASSERT(btlGuiDamageCondition, 608);
OFFSET_ASSERT(btlGuiDamageCondition, unk0, 0);
OFFSET_ASSERT(btlGuiDamageCondition, unk8, 8);
OFFSET_ASSERT(btlGuiDamageCondition, unk10, 16);
OFFSET_ASSERT(btlGuiDamageCondition, unk18, 24);
OFFSET_ASSERT(btlGuiDamageCondition, unk1a, 26);
OFFSET_ASSERT(btlGuiDamageCondition, unk1b, 27);
OFFSET_ASSERT(btlGuiDamageCondition, unk1c, 28);
OFFSET_ASSERT(btlGuiDamageCondition, hitCount, 32);
OFFSET_ASSERT(btlGuiDamageCondition, unk24, 36);
OFFSET_ASSERT(btlGuiDamageCondition, unk28, 40);
OFFSET_ASSERT(btlGuiDamageCondition, unk29, 41);
OFFSET_ASSERT(btlGuiDamageCondition, unk2a, 42);
OFFSET_ASSERT(btlGuiDamageCondition, isEnabled, 60);
OFFSET_ASSERT(btlGuiDamageCondition, unk3d, 61);
OFFSET_ASSERT(btlGuiDamageCondition, unk44, 68);
OFFSET_ASSERT(btlGuiDamageCondition, unk48, 72);
OFFSET_ASSERT(btlGuiDamageCondition, pSource, 80);
OFFSET_ASSERT(btlGuiDamageCondition, unk58, 88);
OFFSET_ASSERT(btlGuiDamageCondition, unk60, 96);
OFFSET_ASSERT(btlGuiDamageCondition, unk68, 104);
OFFSET_ASSERT(btlGuiDamageCondition, pTarget, 112);
OFFSET_ASSERT(btlGuiDamageCondition, unk78, 120);
OFFSET_ASSERT(btlGuiDamageCondition, unk80, 128);
OFFSET_ASSERT(btlGuiDamageCondition, unk88, 136);
OFFSET_ASSERT(btlGuiDamageCondition, unk90, 144);
OFFSET_ASSERT(btlGuiDamageCondition, unk98, 152);
OFFSET_ASSERT(btlGuiDamageCondition, unka0, 160);
OFFSET_ASSERT(btlGuiDamageCondition, unka4, 164);
OFFSET_ASSERT(btlGuiDamageCondition, unka8, 168);
OFFSET_ASSERT(btlGuiDamageCondition, unkb8, 184);
OFFSET_ASSERT(btlGuiDamageCondition, unkbc, 188);
OFFSET_ASSERT(btlGuiDamageCondition, unkbd, 189);
OFFSET_ASSERT(btlGuiDamageCondition, unkc4, 196);
OFFSET_ASSERT(btlGuiDamageCondition, unkc8, 200);
OFFSET_ASSERT(btlGuiDamageCondition, bReady, 204);
OFFSET_ASSERT(btlGuiDamageCondition, unkcd, 205);
OFFSET_ASSERT(btlGuiDamageCondition, unkcf, 207);
OFFSET_ASSERT(btlGuiDamageCondition, unkd0, 208);
OFFSET_ASSERT(btlGuiDamageCondition, unkd4, 212);
OFFSET_ASSERT(btlGuiDamageCondition, unkd5, 213);
OFFSET_ASSERT(btlGuiDamageCondition, unkf3, 243);
OFFSET_ASSERT(btlGuiDamageCondition, unkf4, 244);
OFFSET_ASSERT(btlGuiDamageCondition, unkf8, 248);
OFFSET_ASSERT(btlGuiDamageCondition, unkfc, 252);
OFFSET_ASSERT(btlGuiDamageCondition, lastHitCount, 256);
OFFSET_ASSERT(btlGuiDamageCondition, unk104, 260);
OFFSET_ASSERT(btlGuiDamageCondition, unk105, 261);
OFFSET_ASSERT(btlGuiDamageCondition, unk106, 262);
OFFSET_ASSERT(btlGuiDamageCondition, unk108, 264);
OFFSET_ASSERT(btlGuiDamageCondition, unk109, 265);
OFFSET_ASSERT(btlGuiDamageCondition, unk10a, 266);
OFFSET_ASSERT(btlGuiDamageCondition, unk10b, 267);
OFFSET_ASSERT(btlGuiDamageCondition, unk10c, 268);
OFFSET_ASSERT(btlGuiDamageCondition, unk110, 272);
OFFSET_ASSERT(btlGuiDamageCondition, unk114, 276);
OFFSET_ASSERT(btlGuiDamageCondition, unk118, 280);
OFFSET_ASSERT(btlGuiDamageCondition, unk11c, 284);
OFFSET_ASSERT(btlGuiDamageCondition, unk120, 288);
OFFSET_ASSERT(btlGuiDamageCondition, unk124, 292);
OFFSET_ASSERT(btlGuiDamageCondition, unk125, 293);
OFFSET_ASSERT(btlGuiDamageCondition, unk126, 294);
OFFSET_ASSERT(btlGuiDamageCondition, unk12c, 300);
OFFSET_ASSERT(btlGuiDamageCondition, unk130, 304);
OFFSET_ASSERT(btlGuiDamageCondition, unk1dc, 476);
OFFSET_ASSERT(btlGuiDamageCondition, damage, 480);
OFFSET_ASSERT(btlGuiDamageCondition, unk1e4, 484);
OFFSET_ASSERT(btlGuiDamageCondition, unk1e8, 488);
OFFSET_ASSERT(btlGuiDamageCondition, unk220, 544);
OFFSET_ASSERT(btlGuiDamageCondition, unk228, 552);
OFFSET_ASSERT(btlGuiDamageCondition, unk248, 584);
OFFSET_ASSERT(btlGuiDamageCondition, unk249, 585);
OFFSET_ASSERT(btlGuiDamageCondition, unk254, 596);
OFFSET_ASSERT(btlGuiDamageCondition, unk258, 600);
OFFSET_ASSERT(btlGuiDamageCondition, unk25c, 604);

/// Size 0x260.
typedef struct btlGuiDamageFlags_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 unk10; ///< 0x10
    u8 unk18[2]; ///< 0x18
    u8 unk1a; ///< 0x1A
    u8 unk1b[9]; ///< 0x1B
    s32 unk24; ///< 0x24
    u8 unk28; ///< 0x28
    u8 unk29; ///< 0x29
    u8 unk2a[18]; ///< 0x2A
    u8 unk3c; ///< 0x3C
    u8 unk3d[7]; ///< 0x3D
    s32 unk44; ///< 0x44
    u8 unk48[8]; ///< 0x48
    s64 unk50; ///< 0x50
    s64 unk58; ///< 0x58
    s64 unk60; ///< 0x60
    s64 unk68; ///< 0x68
    s64 unk70; ///< 0x70
    s64 unk78; ///< 0x78
    s64 unk80; ///< 0x80
    s64 unk88; ///< 0x88
    s64 unk90; ///< 0x90
    s64 unk98; ///< 0x98
    u8 unka0[4]; ///< 0xA0
    f32 unka4; ///< 0xA4
    u8 unka8[16]; ///< 0xA8
    s32 unkb8; ///< 0xB8
    u8 unkbc; ///< 0xBC
    u8 unkbd[7]; ///< 0xBD
    f32 unkc4; ///< 0xC4
    s32 unkc8; ///< 0xC8
    u8 bReady; ///< 0xCC
    u8 bFlagCD; ///< 0xCD
    u8 bFlagCE; ///< 0xCE
    u8 unkcf; ///< 0xCF
    s32 unkd0; ///< 0xD0
    u8 unkd4; ///< 0xD4
    u8 unkd5[30]; ///< 0xD5
    u8 unkf3; ///< 0xF3
    f32 unkf4; ///< 0xF4
    s32 unkf8; ///< 0xF8
    s32 unkfc; ///< 0xFC
    s32 unk100; ///< 0x100
    u8 unk104[1]; ///< 0x104
    u8 unk105; ///< 0x105
    u8 unk106[2]; ///< 0x106
    u8 unk108; ///< 0x108
    u8 unk109; ///< 0x109
    u8 unk10a; ///< 0x10A
    u8 unk10b; ///< 0x10B
    u8 unk10c[4]; ///< 0x10C
    f32 unk110; ///< 0x110
    u8 unk114[4]; ///< 0x114
    f32 unk118; ///< 0x118
    s32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    u8 unk124; ///< 0x124
    u8 unk125; ///< 0x125
    u8 unk126[6]; ///< 0x126
    f32 unk12c; ///< 0x12C
    u8 unk130[176]; ///< 0x130
    f32 unk1e0; ///< 0x1E0
    s32 unk1e4; ///< 0x1E4
    u8 unk1e8[56]; ///< 0x1E8
    s64 unk220; ///< 0x220
    u8 unk228[32]; ///< 0x228
    u8 unk248; ///< 0x248
    u8 unk249[11]; ///< 0x249
    f32 unk254; ///< 0x254
    f32 unk258; ///< 0x258
    u8 unk25c[4]; ///< 0x25C
} btlGuiDamageFlags;
SIZE_ASSERT(btlGuiDamageFlags, 608);
OFFSET_ASSERT(btlGuiDamageFlags, unk0, 0);
OFFSET_ASSERT(btlGuiDamageFlags, unk8, 8);
OFFSET_ASSERT(btlGuiDamageFlags, unk10, 16);
OFFSET_ASSERT(btlGuiDamageFlags, unk18, 24);
OFFSET_ASSERT(btlGuiDamageFlags, unk1a, 26);
OFFSET_ASSERT(btlGuiDamageFlags, unk1b, 27);
OFFSET_ASSERT(btlGuiDamageFlags, unk24, 36);
OFFSET_ASSERT(btlGuiDamageFlags, unk28, 40);
OFFSET_ASSERT(btlGuiDamageFlags, unk29, 41);
OFFSET_ASSERT(btlGuiDamageFlags, unk2a, 42);
OFFSET_ASSERT(btlGuiDamageFlags, unk3c, 60);
OFFSET_ASSERT(btlGuiDamageFlags, unk3d, 61);
OFFSET_ASSERT(btlGuiDamageFlags, unk44, 68);
OFFSET_ASSERT(btlGuiDamageFlags, unk48, 72);
OFFSET_ASSERT(btlGuiDamageFlags, unk50, 80);
OFFSET_ASSERT(btlGuiDamageFlags, unk58, 88);
OFFSET_ASSERT(btlGuiDamageFlags, unk60, 96);
OFFSET_ASSERT(btlGuiDamageFlags, unk68, 104);
OFFSET_ASSERT(btlGuiDamageFlags, unk70, 112);
OFFSET_ASSERT(btlGuiDamageFlags, unk78, 120);
OFFSET_ASSERT(btlGuiDamageFlags, unk80, 128);
OFFSET_ASSERT(btlGuiDamageFlags, unk88, 136);
OFFSET_ASSERT(btlGuiDamageFlags, unk90, 144);
OFFSET_ASSERT(btlGuiDamageFlags, unk98, 152);
OFFSET_ASSERT(btlGuiDamageFlags, unka0, 160);
OFFSET_ASSERT(btlGuiDamageFlags, unka4, 164);
OFFSET_ASSERT(btlGuiDamageFlags, unka8, 168);
OFFSET_ASSERT(btlGuiDamageFlags, unkb8, 184);
OFFSET_ASSERT(btlGuiDamageFlags, unkbc, 188);
OFFSET_ASSERT(btlGuiDamageFlags, unkbd, 189);
OFFSET_ASSERT(btlGuiDamageFlags, unkc4, 196);
OFFSET_ASSERT(btlGuiDamageFlags, unkc8, 200);
OFFSET_ASSERT(btlGuiDamageFlags, bReady, 204);
OFFSET_ASSERT(btlGuiDamageFlags, bFlagCD, 205);
OFFSET_ASSERT(btlGuiDamageFlags, bFlagCE, 206);
OFFSET_ASSERT(btlGuiDamageFlags, unkcf, 207);
OFFSET_ASSERT(btlGuiDamageFlags, unkd0, 208);
OFFSET_ASSERT(btlGuiDamageFlags, unkd4, 212);
OFFSET_ASSERT(btlGuiDamageFlags, unkd5, 213);
OFFSET_ASSERT(btlGuiDamageFlags, unkf3, 243);
OFFSET_ASSERT(btlGuiDamageFlags, unkf4, 244);
OFFSET_ASSERT(btlGuiDamageFlags, unkf8, 248);
OFFSET_ASSERT(btlGuiDamageFlags, unkfc, 252);
OFFSET_ASSERT(btlGuiDamageFlags, unk100, 256);
OFFSET_ASSERT(btlGuiDamageFlags, unk104, 260);
OFFSET_ASSERT(btlGuiDamageFlags, unk105, 261);
OFFSET_ASSERT(btlGuiDamageFlags, unk106, 262);
OFFSET_ASSERT(btlGuiDamageFlags, unk108, 264);
OFFSET_ASSERT(btlGuiDamageFlags, unk109, 265);
OFFSET_ASSERT(btlGuiDamageFlags, unk10a, 266);
OFFSET_ASSERT(btlGuiDamageFlags, unk10b, 267);
OFFSET_ASSERT(btlGuiDamageFlags, unk10c, 268);
OFFSET_ASSERT(btlGuiDamageFlags, unk110, 272);
OFFSET_ASSERT(btlGuiDamageFlags, unk114, 276);
OFFSET_ASSERT(btlGuiDamageFlags, unk118, 280);
OFFSET_ASSERT(btlGuiDamageFlags, unk11c, 284);
OFFSET_ASSERT(btlGuiDamageFlags, unk120, 288);
OFFSET_ASSERT(btlGuiDamageFlags, unk124, 292);
OFFSET_ASSERT(btlGuiDamageFlags, unk125, 293);
OFFSET_ASSERT(btlGuiDamageFlags, unk126, 294);
OFFSET_ASSERT(btlGuiDamageFlags, unk12c, 300);
OFFSET_ASSERT(btlGuiDamageFlags, unk130, 304);
OFFSET_ASSERT(btlGuiDamageFlags, unk1e0, 480);
OFFSET_ASSERT(btlGuiDamageFlags, unk1e4, 484);
OFFSET_ASSERT(btlGuiDamageFlags, unk1e8, 488);
OFFSET_ASSERT(btlGuiDamageFlags, unk220, 544);
OFFSET_ASSERT(btlGuiDamageFlags, unk228, 552);
OFFSET_ASSERT(btlGuiDamageFlags, unk248, 584);
OFFSET_ASSERT(btlGuiDamageFlags, unk249, 585);
OFFSET_ASSERT(btlGuiDamageFlags, unk254, 596);
OFFSET_ASSERT(btlGuiDamageFlags, unk258, 600);
OFFSET_ASSERT(btlGuiDamageFlags, unk25c, 604);

/// Size 0x280.
typedef struct btlGuiDamageRenderPackageA_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHead; ///< 0x38
    s64 pCamera; ///< 0x40
    u8 unk48[564]; ///< 0x48
    s32 flags; ///< 0x27C
} btlGuiDamageRenderPackageA;
SIZE_ASSERT(btlGuiDamageRenderPackageA, 640);
OFFSET_ASSERT(btlGuiDamageRenderPackageA, unk0, 0);
OFFSET_ASSERT(btlGuiDamageRenderPackageA, pHead, 56);
OFFSET_ASSERT(btlGuiDamageRenderPackageA, pCamera, 64);
OFFSET_ASSERT(btlGuiDamageRenderPackageA, unk48, 72);
OFFSET_ASSERT(btlGuiDamageRenderPackageA, flags, 636);

/// Size 0x280.
typedef struct btlGuiDamageRenderPackageB_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHead; ///< 0x38
    s64 pCamera; ///< 0x40
    u8 unk48[564]; ///< 0x48
    s32 flags; ///< 0x27C
} btlGuiDamageRenderPackageB;
SIZE_ASSERT(btlGuiDamageRenderPackageB, 640);
OFFSET_ASSERT(btlGuiDamageRenderPackageB, unk0, 0);
OFFSET_ASSERT(btlGuiDamageRenderPackageB, pHead, 56);
OFFSET_ASSERT(btlGuiDamageRenderPackageB, pCamera, 64);
OFFSET_ASSERT(btlGuiDamageRenderPackageB, unk48, 72);
OFFSET_ASSERT(btlGuiDamageRenderPackageB, flags, 636);

/// Size 0x48.
typedef struct btlGuiDamageRenderPackageC_tag
{
    u8 unk0[56]; ///< 0x0
    s64 pHead; ///< 0x38
    s64 pCamera; ///< 0x40
} btlGuiDamageRenderPackageC;
SIZE_ASSERT(btlGuiDamageRenderPackageC, 72);
OFFSET_ASSERT(btlGuiDamageRenderPackageC, unk0, 0);
OFFSET_ASSERT(btlGuiDamageRenderPackageC, pHead, 56);
OFFSET_ASSERT(btlGuiDamageRenderPackageC, pCamera, 64);

/// Size 0x106.
typedef struct btlGuiDamageWork_tag
{
    u8 unk0[261]; ///< 0x0
    u8 bActive; ///< 0x105
} btlGuiDamageWork;
SIZE_ASSERT(btlGuiDamageWork, 262);
OFFSET_ASSERT(btlGuiDamageWork, unk0, 0);
OFFSET_ASSERT(btlGuiDamageWork, bActive, 261);

/// Size 0x20.
class btlNodeHandle : public gfw::MemObject
{
public:
    void *m_pHead; ///< 0x8
    void *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlNodeHandle();
    virtual s64 NewItem(s64 a0, s64 a3, s64 a4);
    virtual void DeleteItem(void *pItem);
};
SIZE_ASSERT(btlNodeHandle, 32);
OFFSET_ASSERT(btlNodeHandle, m_pHead, 8);
OFFSET_ASSERT(btlNodeHandle, m_pTail, 16);
OFFSET_ASSERT(btlNodeHandle, m_Count, 24);
OFFSET_ASSERT(btlNodeHandle, unk1c, 28);

/// Size 0x20.
class btlNodeOwnerList : public gfw::MemObject
{
public:
    void *m_pHead; ///< 0x8
    void *m_pTail; ///< 0x10
    s32 m_Count; ///< 0x18
    u8 unk1c[4]; ///< 0x1C

    virtual ~btlNodeOwnerList();
    virtual s64 NewNode(s64 a0, s64 a3, s64 a4);
    virtual void FreeNode(void *pNode);
};
SIZE_ASSERT(btlNodeOwnerList, 32);
OFFSET_ASSERT(btlNodeOwnerList, m_pHead, 8);
OFFSET_ASSERT(btlNodeOwnerList, m_pTail, 16);
OFFSET_ASSERT(btlNodeOwnerList, m_Count, 24);
OFFSET_ASSERT(btlNodeOwnerList, unk1c, 28);

extern "C" {
void btlGuiDamageSetCondition(btlGuiDamageCondition *pCondition, bool bEnable);
void btlGuiDamageSetReady(btlGuiDamageCondition *pCondition);
void btlGuiDamageSetFlagCD(btlGuiDamageFlags *pFlags);
void btlGuiDamageSetFlagCE(btlGuiDamageFlags *pFlags);
void btlGuiDamageSetFlag105(btlGuiDamageWork *pWork);
extern const char *gameDebugPackageVtbl HIDDEN;
extern const char *btlDamageVtable HIDDEN;
extern const char *btlNodeHandleVtbl HIDDEN;
extern const char *btlNodeListVtbl HIDDEN;
extern void *btlDamageSharedState;
}
