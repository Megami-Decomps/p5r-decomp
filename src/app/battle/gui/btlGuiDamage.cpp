#include "include_asm.h"
#include "app/battle/gui/btlGuiDamage.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/btlAction_types.h"
#include "lib/nn/gfx/detail.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(_ZN3btl6DamageC1EP9sprWork_s);
INCLUDE_ASM(_ZN3btl6DamageD1Ev);
INCLUDE_ASM(_ZN3btl6DamageD0Ev);
INCLUDE_ASM(_ZN3btl6Damage10InitializeEv);
#ifdef NON_MATCHING
// 30/55 words differ
void btl::Damage::SetHit(_VmathPoint3 *pPos, s32 damage, bool bActive, bool bSkip)
{
    s32 value = damage >= 0 ? damage : -damage;
    s32 state = damage < 0 ? 0 : 7;
    s32 digits;

    m_State = state;
    m_Value = value;
    if (value < 1) {
        digits = 1;
    } else {
        digits = (s32)j_log10f_got((f32)value) + 1;
        state = m_State;
    }
    m_DigitCount = digits;
    m_PosX = pPos->x;
    m_PosY = pPos->y;
    m_PosZ = pPos->z;
    m_bHold = 0;
    m_Threshold = 1065353216;
    m_bActive = bActive;
    m_ScaleY = 1.0f;
    m_ScaleZ = 0.5625f;
    if (state) {
        m_ScaleY = 2.0f;
        m_Threshold = 1065353216;
        m_ScaleX = 2.0f;
    } else {
        m_ScaleX = 1.0f;
    }
    m_bSkip = bSkip;
    m_Scale = 1059061760;
    if (!bSkip) {
        m_bGaugeAlt = 1;
    }
}

#else
INCLUDE_ASM(_ZN3btl6Damage6SetHitEP12_VmathPoint3ibb);
#endif

void btl::Damage::SetGaugeMode()
{
    m_bSkip = 0;
    m_bGaugeAlt = 1;
}

void btl::Damage::EnableGaugeAnim()
{
    m_bInit = 1;
}

void btl::Damage::HideGauge()
{
    m_bGaugeHidden = 1;
}

void btl::Damage::SetSizeType(s32 sizeType)
{
    m_SizeType = sizeType;
}

void btlGuiDamageSetCondition(btlGuiDamageCondition *pCondition, bool bEnable)
{
    pCondition->isEnabled = bEnable & 1;
}

void btl::Damage::SetScreenOffset(f32 offsetX, f32 offsetY)
{
    m_OffsetY = offsetY;
    m_OffsetX = offsetX;
}

void btlGuiDamageSetReady(btlGuiDamageCondition *pCondition)
{
    pCondition->bReady = 1;
}

void btlGuiDamageSetFlagCD(btlGuiDamageFlags *pFlags)
{
    pFlags->bFlagCD = 1;
}

void btlGuiDamageSetFlagCE(btlGuiDamageFlags *pFlags)
{
    pFlags->bFlagCE = 1;
}

void btl::Damage::SetBadStatus()
{
    m_Threshold = 1061158912;
    m_bEnabled = 1;
}

INCLUDE_ASM(_ZN3btl6Damage10SetVisibleEc);
void btlGuiDamageSetFlag105(btlGuiDamageWork *pWork)
{
    pWork->bActive = 1;
}

void btl::Damage::EnableCriticalFlag()
{
    m_bDirty = 1;
}

INCLUDE_ASM(_ZN3btl6Damage8SetDodgeEP12_VmathPoint3PNS_7PackageE);
#ifdef NON_MATCHING
// 13/15 words differ
void btl::Damage::SetWeak(_VmathPoint3 *pPos)
{
    f32 z;

    m_State = 2;
    m_PosX = pPos->x;
    m_PosY = pPos->y;
    z = pPos->z;
    m_DigitCount = 5;
    m_Threshold = 1066192077;
    m_ScaleX = 3.125f;
    m_ScaleY = 3.125f;
    m_PosZ = z;
    m_bActive = 0;
}

#else
INCLUDE_ASM(_ZN3btl6Damage7SetWeakEP12_VmathPoint3);
#endif

#ifdef NON_MATCHING
// 13/15 words differ
void btl::Damage::SetBlock(_VmathPoint3 *pPos)
{
    m_State = 3;
    m_PosX = pPos->x;
    m_DigitCount = 5;
    m_PosY = pPos->y;
    m_Threshold = 0x3FCCCCCD;
    m_ScaleX = 1.5625f;
    m_ScaleY = 1.5625f;
    m_PosZ = pPos->z;
    m_bActive = 0;
}

#else
INCLUDE_ASM(_ZN3btl6Damage8SetBlockEP12_VmathPoint3);
#endif

#ifdef NON_MATCHING
// 13/15 words differ
void btl::Damage::SetCritical(_VmathPoint3 *pPos)
{
    m_State = 4;
    m_PosX = pPos->x;
    m_PosY = pPos->y;
    f32 z = pPos->z;
    m_DigitCount = 5;
    m_Threshold = 0x3F4CCCCD;
    m_ScaleX = 1.5625f;
    m_ScaleY = 1.5625f;
    m_PosZ = z;
    m_bActive = 0;
}

#else
INCLUDE_ASM(_ZN3btl6Damage11SetCriticalEP12_VmathPoint3);
#endif

INCLUDE_ASM(_ZN3btl6Damage16SetCriticalModelEP12_VmathPoint3PNS_7PackageE);
#ifdef NON_MATCHING
// 124/132 words differ
f32 btl::Damage::SetScatter(_VmathPoint3 *pPos)
{
    f32 *pRand = reinterpret_cast<f32 *>(m_unk130);

    m_State = 6;
    m_PosX = pPos->x;
    m_PosY = pPos->y;
    m_DigitCount = 5;
    m_Threshold = 0x3F99999A;
    m_PosZ = pPos->z;
    m_ScaleX = 3.125f;
    m_ScaleY = 3.125f;
    m_bActive = 0;
    for (s32 i = 0; i < 18; i++)
    {
        pRand[i] = gfdSymmetricRand() * 5.0f;
    }
    pRand[0] = 0.0f;
    pRand[1] = 0.0f;
    pRand[6] = 0.0f;
    pRand[7] = 0.0f;
    pRand[12] = 0.0f;
    pRand[13] = 0.0f;
    gfdDevMemCopy(m_unk178, m_unk130, 72);

    u32 offset = gfdRand() % 5;
    u32 value = (gfdRand() & 1) ? offset + 5 : -5 - offset;
    m_SwayScale = static_cast<f32>(value);
    offset = gfdRand() % 5;
    value = (gfdRand() & 1) ? offset + 5 : -5 - offset;
    m_PulseScale = static_cast<f32>(value);
    offset = gfdRand() % 5;
    value = (gfdRand() & 1) ? offset + 5 : -5 - offset;
    m_PulseSpeed = static_cast<f32>(value);
    return m_PulseSpeed;
}
#else
INCLUDE_ASM(_ZN3btl6Damage10SetScatterEP12_VmathPoint3);
#endif

INCLUDE_ASM(_ZN3btl6Damage6UpdateEPNS_7PackageEf);
void btl::Damage::Render(btl::Package *pkg)
{
    if (!m_IsVisible)
    {
        return;
    }
    char drawFlag;
    {
        gfw::SmartPointer<btl::Gui> spGui(pkg->m_spGui);
        drawFlag = spGui->IsGuiDraw(0x800);
    }
    if (!(drawFlag & 1))
    {
        return;
    }
    if (m_bEnabled)
    {
        DamageRenderHP(pkg);
        DamageRenderDeadGun(pkg);
    }
    else
    {
        switch (m_State)
        {
        case 0:
            DamageRenderExtra(pkg);
            DamageRenderHP(pkg);
            break;
        case 1:
            UpdateModelNode(reinterpret_cast<gfw::Camera *>(pkg));
            break;
        case 2:
            DamageRender(pkg);
            break;
        case 3:
            CriticalRender(pkg);
            break;
        case 4:
            BlockRender(pkg);
            break;
        case 5:
            UpdateModelNodeScaled(reinterpret_cast<gfw::Camera *>(pkg));
            break;
        case 6:
            WeakRender(pkg);
            break;
        case 7:
            NumberRender(pkg);
            GaugeRender(pkg);
            break;
        default:
            break;
        }
    }
}

INCLUDE_ASM(_ZN3btl6Damage14DamageRenderHPEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage19DamageRenderDeadGunEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage17DamageRenderExtraEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage15UpdateModelNodeEPN3gfw6CameraE);
INCLUDE_ASM(_ZN3btl6Damage12DamageRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage14CriticalRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage11BlockRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage21UpdateModelNodeScaledEPN3gfw6CameraE);
INCLUDE_ASM(_ZN3btl6Damage10WeakRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage12NumberRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage11GaugeRenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage21DamageRenderDeadSplitEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl6Damage17SetSpriteVerticesEP22btlDamageSpriteCtx_tagP24btlDamageSpriteParam_tagP13btlPointF_tagPfP23btlDamageSpriteList_tagP24btlDamageSpriteState_tagif);
INCLUDE_ASM(_ZN16btlNodeOwnerListD1Ev);
INCLUDE_ASM(_ZN13btlNodeHandleD1Ev);
INCLUDE_ASM(_ZN13btlNodeHandleD0Ev);
s64 btlNodeHandle::NewItem(long a0, long a3, long a4)
{
    return (s64)gfw::MemObject::operator new(24);
}

void btlNodeHandle::DeleteItem(void *pItem)
{
    if (pItem != nullptr)
    {
        gfw::MemObject::operator delete(pItem);
    }
}

INCLUDE_ASM(_ZN16btlNodeOwnerListD0Ev);
s64 btlNodeOwnerList::NewNode(long a0, long a3, long a4)
{
    return (s64)gfw::MemObject::operator new(24);
}

void btlNodeOwnerList::FreeNode(void *pNode)
{
    if (pNode != nullptr)
    {
        gfw::MemObject::operator delete(pNode);
    }
}
