#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/gui/btlGuiCommandPanel.h"

namespace btl { 
/// Size 0x6F8.
class TargetCursor : public gfw::MemObject
{
public:
    s32 m_Mode; ///< 0x8
    f32 m_PosX; ///< 0xC
    f32 m_PosY; ///< 0x10
    u8 m_IsVisible; ///< 0x14
    u8 m_IsEnabled; ///< 0x15
    u8 m_unk16[2]; ///< 0x16
    s64 m_Offset; ///< 0x18
    s64 m_Dir; ///< 0x20
    s32 m_Type; ///< 0x28
    s32 m_Id; ///< 0x2C
    u8 m_unk30[4]; ///< 0x30
    f32 m_Elapsed; ///< 0x34
    s32 m_Angle; ///< 0x38
    f32 m_Time; ///< 0x3C
    f32 m_Velocity; ///< 0x40
    s32 m_Radius; ///< 0x44
    u32 m_Count; ///< 0x48
    u32 m_Total; ///< 0x4C
    u8 m_unk50[32]; ///< 0x50
    s32 m_NeedleAngle[4][16]; ///< 0x70
    s32 m_unk170[32]; ///< 0x170
    s32 m_NeedleFlip[16]; ///< 0x1F0
    s32 m_CellTable[2][128]; ///< 0x230
    s32 m_unk630[17]; ///< 0x630
    f32 m_Scale; ///< 0x674
    f32 m_Frame; ///< 0x678
    f32 m_Zoom; ///< 0x67C
    u8 m_IsMoving; ///< 0x680
    u8 m_unk681[3]; ///< 0x681
    f32 m_BoxLeft; ///< 0x684
    f32 m_BoxTop; ///< 0x688
    f32 m_BoxRight; ///< 0x68C
    f32 m_BoxBottom; ///< 0x690
    f32 m_DeltaLeft; ///< 0x694
    f32 m_DeltaTop; ///< 0x698
    f32 m_DeltaRight; ///< 0x69C
    f32 m_DeltaBottom; ///< 0x6A0
    f32 m_JitterX; ///< 0x6A4
    f32 m_JitterY; ///< 0x6A8
    f32 m_JitterW; ///< 0x6AC
    f32 m_JitterH; ///< 0x6B0
    f32 m_TiltX; ///< 0x6B4
    f32 m_TiltY; ///< 0x6B8
    f32 m_TiltZ; ///< 0x6BC
    f32 m_TiltW; ///< 0x6C0
    f32 m_CenterX; ///< 0x6C4
    f32 m_CenterY; ///< 0x6C8
    s8 m_IsActive; ///< 0x6CC
    s8 m_IsRing; ///< 0x6CD
    u8 m_unk6ce[2]; ///< 0x6CE
    f32 m_Cos; ///< 0x6D0
    f32 m_Sin; ///< 0x6D4
    s32 m_Interval; ///< 0x6D8
    f32 m_Phase; ///< 0x6DC
    f32 m_CosRing; ///< 0x6E0
    f32 m_SinRing; ///< 0x6E4
    s32 m_RingInterval; ///< 0x6E8
    f32 m_RingPhase; ///< 0x6EC
    f32 m_Timer; ///< 0x6F0
    u8 m_unk6f4[4]; ///< 0x6F4

    virtual ~TargetCursor();
    void Update(btl::Package *a0, f32 a1);
    s64 Render(btl::Package *a0, gfw::PointerList<> *a1, s64 a2, s64 a3, char a4);
    TargetCursor(char a0);
    void SetNeedleRand();
    void SetType(u32 type);
    void SetMode(s32 a0);
    void Reset();
    void CircleRender(btl::Package *a0, gfw::Point2 *a1, gfw::Point2 *a2, f32 a3, f32 a4, f32 a5, s32 a6, s32 a7, s32 a8, bool a9, bool a10);
    void RenderSparks(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, s64 a6, s32 a7, s32 a8, char a9);
};
}
SIZE_ASSERT(btl::TargetCursor, 1784);
OFFSET_ASSERT(btl::TargetCursor, m_Mode, 8);
OFFSET_ASSERT(btl::TargetCursor, m_PosX, 12);
OFFSET_ASSERT(btl::TargetCursor, m_PosY, 16);
OFFSET_ASSERT(btl::TargetCursor, m_IsVisible, 20);
OFFSET_ASSERT(btl::TargetCursor, m_IsEnabled, 21);
OFFSET_ASSERT(btl::TargetCursor, m_unk16, 22);
OFFSET_ASSERT(btl::TargetCursor, m_Offset, 24);
OFFSET_ASSERT(btl::TargetCursor, m_Dir, 32);
OFFSET_ASSERT(btl::TargetCursor, m_Type, 40);
OFFSET_ASSERT(btl::TargetCursor, m_Id, 44);
OFFSET_ASSERT(btl::TargetCursor, m_unk30, 48);
OFFSET_ASSERT(btl::TargetCursor, m_Elapsed, 52);
OFFSET_ASSERT(btl::TargetCursor, m_Angle, 56);
OFFSET_ASSERT(btl::TargetCursor, m_Time, 60);
OFFSET_ASSERT(btl::TargetCursor, m_Velocity, 64);
OFFSET_ASSERT(btl::TargetCursor, m_Radius, 68);
OFFSET_ASSERT(btl::TargetCursor, m_Count, 72);
OFFSET_ASSERT(btl::TargetCursor, m_Total, 76);
OFFSET_ASSERT(btl::TargetCursor, m_unk50, 80);
OFFSET_ASSERT(btl::TargetCursor, m_NeedleAngle, 112);
OFFSET_ASSERT(btl::TargetCursor, m_unk170, 368);
OFFSET_ASSERT(btl::TargetCursor, m_NeedleFlip, 496);
OFFSET_ASSERT(btl::TargetCursor, m_CellTable, 560);
OFFSET_ASSERT(btl::TargetCursor, m_unk630, 1584);
OFFSET_ASSERT(btl::TargetCursor, m_Scale, 1652);
OFFSET_ASSERT(btl::TargetCursor, m_Frame, 1656);
OFFSET_ASSERT(btl::TargetCursor, m_Zoom, 1660);
OFFSET_ASSERT(btl::TargetCursor, m_IsMoving, 1664);
OFFSET_ASSERT(btl::TargetCursor, m_unk681, 1665);
OFFSET_ASSERT(btl::TargetCursor, m_BoxLeft, 1668);
OFFSET_ASSERT(btl::TargetCursor, m_BoxTop, 1672);
OFFSET_ASSERT(btl::TargetCursor, m_BoxRight, 1676);
OFFSET_ASSERT(btl::TargetCursor, m_BoxBottom, 1680);
OFFSET_ASSERT(btl::TargetCursor, m_DeltaLeft, 1684);
OFFSET_ASSERT(btl::TargetCursor, m_DeltaTop, 1688);
OFFSET_ASSERT(btl::TargetCursor, m_DeltaRight, 1692);
OFFSET_ASSERT(btl::TargetCursor, m_DeltaBottom, 1696);
OFFSET_ASSERT(btl::TargetCursor, m_JitterX, 1700);
OFFSET_ASSERT(btl::TargetCursor, m_JitterY, 1704);
OFFSET_ASSERT(btl::TargetCursor, m_JitterW, 1708);
OFFSET_ASSERT(btl::TargetCursor, m_JitterH, 1712);
OFFSET_ASSERT(btl::TargetCursor, m_TiltX, 1716);
OFFSET_ASSERT(btl::TargetCursor, m_TiltY, 1720);
OFFSET_ASSERT(btl::TargetCursor, m_TiltZ, 1724);
OFFSET_ASSERT(btl::TargetCursor, m_TiltW, 1728);
OFFSET_ASSERT(btl::TargetCursor, m_CenterX, 1732);
OFFSET_ASSERT(btl::TargetCursor, m_CenterY, 1736);
OFFSET_ASSERT(btl::TargetCursor, m_IsActive, 1740);
OFFSET_ASSERT(btl::TargetCursor, m_IsRing, 1741);
OFFSET_ASSERT(btl::TargetCursor, m_unk6ce, 1742);
OFFSET_ASSERT(btl::TargetCursor, m_Cos, 1744);
OFFSET_ASSERT(btl::TargetCursor, m_Sin, 1748);
OFFSET_ASSERT(btl::TargetCursor, m_Interval, 1752);
OFFSET_ASSERT(btl::TargetCursor, m_Phase, 1756);
OFFSET_ASSERT(btl::TargetCursor, m_CosRing, 1760);
OFFSET_ASSERT(btl::TargetCursor, m_SinRing, 1764);
OFFSET_ASSERT(btl::TargetCursor, m_RingInterval, 1768);
OFFSET_ASSERT(btl::TargetCursor, m_RingPhase, 1772);
OFFSET_ASSERT(btl::TargetCursor, m_Timer, 1776);
OFFSET_ASSERT(btl::TargetCursor, m_unk6f4, 1780);

namespace btl { 
/// Size 0x20.
union TargetSelect_30_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::TargetSelect_30_u, 32);
OFFSET_ASSERT(btl::TargetSelect_30_u, b, 0);
OFFSET_ASSERT(btl::TargetSelect_30_u, q, 0);

namespace btl { 
/// Size 0x20.
union TargetSelect_78_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::TargetSelect_78_u, 32);
OFFSET_ASSERT(btl::TargetSelect_78_u, b, 0);
OFFSET_ASSERT(btl::TargetSelect_78_u, q, 0);

namespace btl { 
/// Size 0xC.
union TargetSelect_EC_u
{
    u8 b[12]; ///< 0x0
    s16 h[6]; ///< 0x0
    s32 w[3]; ///< 0x0
};
}
SIZE_ASSERT(btl::TargetSelect_EC_u, 12);
OFFSET_ASSERT(btl::TargetSelect_EC_u, b, 0);
OFFSET_ASSERT(btl::TargetSelect_EC_u, h, 0);
OFFSET_ASSERT(btl::TargetSelect_EC_u, w, 0);

namespace btl { 
/// Size 0xF8.
class TargetSelect : public CommandLayer
{
public:
    btl::TargetSelect_30_u m_spAction; ///< 0x30
    gfw::PointerList<> m_TargetList; ///< 0x50
    s32 m_Cursor; ///< 0x70
    u8 m_unk74[4]; ///< 0x74
    btl::TargetSelect_78_u m_spTarget; ///< 0x78
    btl::TargetCursor *m_pTargetCursor; ///< 0x98
    btl::CharaGauge *m_pCharaGauge; ///< 0xA0
    f32 m_TargetGaugeRate; ///< 0xA8
    s32 m_State; ///< 0xAC
    u8 m_ReserveList[52]; ///< 0xB0
    s32 m_ReserveCursor; ///< 0xE4
    s32 m_OldCursor; ///< 0xE8
    btl::TargetSelect_EC_u m_Selection; ///< 0xEC

    virtual ~TargetSelect();
    virtual s64 Update(btl::Package *pkg, f32 deltaTime);
    virtual void Render(btl::Package *pkg);
    TargetSelect(gfw::SmartPointer<btl::Action> spAction);
    char CheckSiege(btl::Package *pkg);
    s64 Reset();
};
}
SIZE_ASSERT(btl::TargetSelect, 248);
OFFSET_ASSERT(btl::TargetSelect, m_spAction, 48);
OFFSET_ASSERT(btl::TargetSelect, m_TargetList, 80);
OFFSET_ASSERT(btl::TargetSelect, m_Cursor, 112);
OFFSET_ASSERT(btl::TargetSelect, m_unk74, 116);
OFFSET_ASSERT(btl::TargetSelect, m_spTarget, 120);
OFFSET_ASSERT(btl::TargetSelect, m_pTargetCursor, 152);
OFFSET_ASSERT(btl::TargetSelect, m_pCharaGauge, 160);
OFFSET_ASSERT(btl::TargetSelect, m_TargetGaugeRate, 168);
OFFSET_ASSERT(btl::TargetSelect, m_State, 172);
OFFSET_ASSERT(btl::TargetSelect, m_ReserveList, 176);
OFFSET_ASSERT(btl::TargetSelect, m_ReserveCursor, 228);
OFFSET_ASSERT(btl::TargetSelect, m_OldCursor, 232);
OFFSET_ASSERT(btl::TargetSelect, m_Selection, 236);

/// Size 0x10.
typedef struct btlCurveNode_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pLink; ///< 0x8
} btlCurveNode;
SIZE_ASSERT(btlCurveNode, 16);
OFFSET_ASSERT(btlCurveNode, unk0, 0);
OFFSET_ASSERT(btlCurveNode, pLink, 8);

/// Size 0x30.
class btlGuiTargetSelectCallTarget_tag
{
public:
    u8 unk8[32]; ///< 0x8
    btlCurveNode *pCurve; ///< 0x28

    virtual ~btlGuiTargetSelectCallTarget_tag();
};
SIZE_ASSERT(btlGuiTargetSelectCallTarget, 48);
OFFSET_ASSERT(btlGuiTargetSelectCallTarget, unk8, 8);
OFFSET_ASSERT(btlGuiTargetSelectCallTarget, pCurve, 40);

/// Size 0x6F0.
typedef struct btlGuiTargetSelectCursorState_tag
{
    u8 unk0[36]; ///< 0x0
    f32 speed; ///< 0x24
    u8 unk28[8]; ///< 0x28
    s32 mode; ///< 0x30
    u8 unk34[1596]; ///< 0x34
    f32 posX; ///< 0x670
    f32 posY; ///< 0x674
    f32 posZ; ///< 0x678
    u8 unk67c[84]; ///< 0x67C
    f32 dirX; ///< 0x6D0
    f32 dirY; ///< 0x6D4
    u8 unk6d8[4]; ///< 0x6D8
    f32 range; ///< 0x6DC
    f32 axisX; ///< 0x6E0
    f32 axisY; ///< 0x6E4
    u8 unk6e8[4]; ///< 0x6E8
    f32 limit; ///< 0x6EC
} btlGuiTargetSelectCursorState;
SIZE_ASSERT(btlGuiTargetSelectCursorState, 1776);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, unk0, 0);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, speed, 36);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, unk28, 40);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, mode, 48);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, unk34, 52);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, posX, 1648);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, posY, 1652);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, posZ, 1656);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, unk67c, 1660);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, dirX, 1744);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, dirY, 1748);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, unk6d8, 1752);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, range, 1756);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, axisX, 1760);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, axisY, 1764);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, unk6e8, 1768);
OFFSET_ASSERT(btlGuiTargetSelectCursorState, limit, 1772);

/// Size 0x10.
typedef struct btlGuiTargetSelectLink_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
} btlGuiTargetSelectLink;
SIZE_ASSERT(btlGuiTargetSelectLink, 16);
OFFSET_ASSERT(btlGuiTargetSelectLink, pVtbl, 0);
OFFSET_ASSERT(btlGuiTargetSelectLink, pUnit, 8);

/// Size 0xA8.
typedef struct btlGuiTargetSelectWork_tag
{
    u8 unk0[88]; ///< 0x0
    s64 spPanel; ///< 0x58
    u8 unk60[64]; ///< 0x60
    s64 pCharaGauge; ///< 0xA0
} btlGuiTargetSelectWork;
SIZE_ASSERT(btlGuiTargetSelectWork, 168);
OFFSET_ASSERT(btlGuiTargetSelectWork, unk0, 0);
OFFSET_ASSERT(btlGuiTargetSelectWork, spPanel, 88);
OFFSET_ASSERT(btlGuiTargetSelectWork, unk60, 96);
OFFSET_ASSERT(btlGuiTargetSelectWork, pCharaGauge, 160);

/// Size 0x50.
typedef struct btlTargetCursorState_tag
{
    u8 unk0[12]; ///< 0x0
    f32 posX; ///< 0xC
    f32 posY; ///< 0x10
    u8 isMoving; ///< 0x14
    u8 unk15[3]; ///< 0x15
    s64 moveSpd; ///< 0x18
    s64 scale; ///< 0x20
    u8 unk28[28]; ///< 0x28
    s32 maxTime; ///< 0x44
    s64 stepCount; ///< 0x48
} btlTargetCursorState;
SIZE_ASSERT(btlTargetCursorState, 80);
OFFSET_ASSERT(btlTargetCursorState, unk0, 0);
OFFSET_ASSERT(btlTargetCursorState, posX, 12);
OFFSET_ASSERT(btlTargetCursorState, posY, 16);
OFFSET_ASSERT(btlTargetCursorState, isMoving, 20);
OFFSET_ASSERT(btlTargetCursorState, unk15, 21);
OFFSET_ASSERT(btlTargetCursorState, moveSpd, 24);
OFFSET_ASSERT(btlTargetCursorState, scale, 32);
OFFSET_ASSERT(btlTargetCursorState, unk28, 40);
OFFSET_ASSERT(btlTargetCursorState, maxTime, 68);
OFFSET_ASSERT(btlTargetCursorState, stepCount, 72);

/// Size 0x20.
typedef struct btlTargetSelectCallTargetRef_tag
{
    s64 pVtbl; ///< 0x0
    s64 pList; ///< 0x8
    btlGuiTargetSelectLink *pLink; ///< 0x10
    btlGuiTargetSelectCallTarget *pTarget; ///< 0x18
} btlTargetSelectCallTargetRef;
SIZE_ASSERT(btlTargetSelectCallTargetRef, 32);
OFFSET_ASSERT(btlTargetSelectCallTargetRef, pVtbl, 0);
OFFSET_ASSERT(btlTargetSelectCallTargetRef, pList, 8);
OFFSET_ASSERT(btlTargetSelectCallTargetRef, pLink, 16);
OFFSET_ASSERT(btlTargetSelectCallTargetRef, pTarget, 24);

/// Size 0x28.
typedef struct btlVoiceWork_tag
{
    u8 unk0[36]; ///< 0x0
    f32 volume; ///< 0x24
} btlVoiceWork;
SIZE_ASSERT(btlVoiceWork, 40);
OFFSET_ASSERT(btlVoiceWork, unk0, 0);
OFFSET_ASSERT(btlVoiceWork, volume, 36);

extern "C" {
void btlGuiTargetSelectStart(btlGuiTargetSelectWork *a0, btl::Package *a1, gfw::SmartPointer<> *a2);
void btlVoiceSetVolume(btlVoiceWork *pWork, f32 volume);
void criAtomVoice_SetInsertionDsp(btlActionSkillData *pData, s64 kind);
f64 btlGetGuiTextScale(void);
extern s32 BTL_GUI_TARGET_CURSOR_ID_TABLE HIDDEN;
extern const char *btlGuiTargetSelectVtblRef HIDDEN;
extern const char *btlGuiTargetCursorVtblRef HIDDEN;
}
