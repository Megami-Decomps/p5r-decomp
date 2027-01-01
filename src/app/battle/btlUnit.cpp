#include "include_asm.h"
#include "app/battle/btlUnit.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/data/datUnit.h"
#include "app/data/datEnemy.h"
#include "app/battle/btlCompensationData.h"

INCLUDE_ASM(_ZN3btl4UnitD1Ev);
INCLUDE_ASM(btlUnitReleaseActor);
INCLUDE_ASM(_ZN3btl4UnitD0Ev);
INCLUDE_ASM(_ZN3btl4Unit6CreateEP11datUnit_tagcc);
bool btlUnitIsNineFlag(s32 type)
{
    if (type == 9)
    {
        return datGetFlag(0x40000110);
    }
    return false;
}


INCLUDE_ASM(_ZN3btl4Unit12SetCollisionEi);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4UnitEEaSERKS3__0);
bool btl::Unit::IsReady() const
{
    if (!m_spActor.m_p->IsReady())
    {
        return false;
    }
    btl::Skill *skill = m_spGunSkill.m_p;
    if (skill != nullptr && !skill->IsReady())
    {
        return false;
    }
    return true;
}


INCLUDE_ASM(_ZN3btl4Unit10SetHPGaugeEPNS_7PackageEPv);
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mat = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;

    result.x = mat.m_Mat.col3.x + (cx * mat.m_Mat.col0.x + cy * mat.m_Mat.col1.x + cz * mat.m_Mat.col2.x);
    result.y = mat.m_Mat.col3.y + (cx * mat.m_Mat.col0.y + cy * mat.m_Mat.col1.y + cz * mat.m_Mat.col2.y);
    result.z = mat.m_Mat.col3.z + (cx * mat.m_Mat.col0.z + cy * mat.m_Mat.col1.z + cz * mat.m_Mat.col2.z);
    return result;
}


gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    gfdVec3 result;
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    result.y = y + height * ((gfw::Node *)m_spActor.m_p)->GetAverageScale() * -0.5f;
    return result;
}


f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * ((gfw::Node *)m_spActor.m_p)->GetAverageScale();
}


#ifdef NON_MATCHING
// 30/39 words differ
gfdVec3 btl::Unit::GetCollisionOffset() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    gfdVec3 result;
    result.x = (mtx.m_Mat.col0.x * m_Collision.m_Center.m_Pnt.x + mtx.m_Mat.col1.x * m_Collision.m_Center.m_Pnt.y) + mtx.m_Mat.col2.x * m_Collision.m_Center.m_Pnt.z;
    result.y = (mtx.m_Mat.col0.y * m_Collision.m_Center.m_Pnt.x + mtx.m_Mat.col1.y * m_Collision.m_Center.m_Pnt.y) + mtx.m_Mat.col2.y * m_Collision.m_Center.m_Pnt.z;
    result.z = (mtx.m_Mat.col0.z * m_Collision.m_Center.m_Pnt.x + mtx.m_Mat.col1.z * m_Collision.m_Center.m_Pnt.y) + mtx.m_Mat.col2.z * m_Collision.m_Center.m_Pnt.z;
    return result;
}

#else
INCLUDE_ASM(_ZNK3btl4Unit18GetCollisionOffsetEv);
#endif

#ifdef NON_MATCHING
// 47/50 words differ
gfdVec3 btl::Unit::GetCollisionBottomOffset() const
{
    gfw::Matrix4 mat = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;

    result.x = cx * mat.m_Mat.col0.x + cy * mat.m_Mat.col1.x + cz * mat.m_Mat.col2.x;
    result.y = cx * mat.m_Mat.col0.y + cy * mat.m_Mat.col1.y + cz * mat.m_Mat.col2.y;
    result.z = cx * mat.m_Mat.col0.z + cy * mat.m_Mat.col1.z + cz * mat.m_Mat.col2.z;
    result.y += m_Collision.m_Height * m_spActor.m_p->GetAverageScale() * -0.5f;
    return result;
}
#else
INCLUDE_ASM(_ZNK3btl4Unit24GetCollisionBottomOffsetEv);
#endif

f32 btl::Unit::GetCollisionRadius() const
{
    f32 radius = m_Collision.m_Radius;
    return radius * ((gfw::Node *)m_spActor.m_p)->GetAverageScale();
}


#ifdef NON_MATCHING
// 39/57 words differ
char btl::Unit::IsCollision(btl::Unit *trgUnit, gfw::Point3 const&trgCenter, f32 space) const
{
    f32 x;
    f32 y;
    f32 z;

    {
        gfw::Matrix4 mat = m_spActor.m_p->m_pTransform->GetLocalTransform();
        f32 cx = m_Collision.m_Center.m_Pnt.x;
        f32 cy = m_Collision.m_Center.m_Pnt.y;
        f32 cz = m_Collision.m_Center.m_Pnt.z;

        x = mat.m_Mat.col3.x + (cx * mat.m_Mat.col0.x + cy * mat.m_Mat.col1.x + cz * mat.m_Mat.col2.x);
        y = mat.m_Mat.col3.y + (cx * mat.m_Mat.col0.y + cy * mat.m_Mat.col1.y + cz * mat.m_Mat.col2.y);
        z = mat.m_Mat.col3.z + (cx * mat.m_Mat.col0.z + cy * mat.m_Mat.col1.z + cz * mat.m_Mat.col2.z);
    }
    gfw::Point3 ownCenter;

    ownCenter.m_Pnt.x = x;
    ownCenter.m_Pnt.y = y;
    ownCenter.m_Pnt.z = z;
    return IsCollision(ownCenter, trgUnit, trgCenter, space) & 1;
}
#else
INCLUDE_ASM(_ZNK3btl4Unit11IsCollisionEPS0_RKN3gfw6Point3Ef);
#endif

INCLUDE_ASM(_ZNK3btl4Unit11IsCollisionERKN3gfw6Point3EPS0_S4_f);
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    const f32 *home = &a0->m_HomePosition.m_Pnt.x;
    gfdVec3 result;
    result.x = a0->m_Offset[0] + home[0];
    result.y = a0->m_Offset[1] + home[1];
    result.z = home[2] + a0->m_Offset[2];
    return result;
}

#else
INCLUDE_ASM(btlUnitGetHomeX);
#endif

INCLUDE_ASM(btlUnitUpdateRotation);
INCLUDE_ASM(_ZN3btl4Unit13UpdateEffectsEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Unit13UpdateControlEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Unit7Visible6UpdateEf);
INCLUDE_ASM(_ZN3btl4Unit17GetCenterPositionEv);
long double j__ZN3btl4Unit17GetCenterPositionEv(btl::Unit *a0)
{
    return a0->GetCenterPosition();
}

bool btlUnitCanBeHit(datUnit *)
{
    return false;
}

INCLUDE_ASM(btlUnitGetSkillList);
INCLUDE_ASM(_ZN3btl4Unit15AddDamageEffectEPNS_7PackageEi);
#ifdef NON_MATCHING
// 56/83 words differ
s64 btl::Unit::AddDamageMoney(btlPackageMoney *pPackage, u32 skillId, s32 damage)
{
    datUnit *pWork = m_pWork;
    s64 result = datIsEnemy(pWork);

    if (result)
    {
        result = datEnemyGetFlagBit3(datGetID(pWork));
        if (damage < 0 && result)
        {
            f32 hitCount = datNormalSkillGetTable(skillId)->hpnPad;
            f32 share = 1.0f / hitCount / hitCount;
            f32 rate = (f32)-damage / (f32)datGetMaxHP(pWork);
            s32 base = (s32)((f32)datEnemyGetTable(datGetID(pWork))->money * 0.5f);

            rate = 1.0f < rate ? 1.0f : rate;
            btlAddValue8(&pPackage->counter, (s32)(rate * (share * (f32)base)));
        }
    }
    return result;
}
#else
INCLUDE_ASM(_ZN3btl4Unit14AddDamageMoneyEP19btlPackageMoney_tagji);
#endif

void btl::Unit::SetHitFlag(bool bHit, bool bSet)
{
    s32 bits = m_StateBits;
    if ((bits & 1) != 0 && m_Mode <= 1)
    {
        if (bSet)
        {
            m_Mode = 2;
            if (bHit)
            {
                if ((bits & 8) == 0)
                {
                    m_StateBits = bits | 8;
                    m_UID++;
                }
            }
            else if ((bits & 8) != 0)
            {
                m_StateBits = bits & 0xFFFFFFF7;
                m_UID--;
            }
        }
        else
        {
            m_Mode = 4;
        }
    }
}

s32 btlEnemySetupEntry(btlEnemyUnit *unit, btlEnemySetupSource *src)
{
    btlEnemySetup(unit, src);
    return 1;
}

INCLUDE_ASM(btlEnemySetup);
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 penalty = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 hp = m_Hp + (penalty - 20);
        m_Hp = hp > 30 ? hp : 30;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

INCLUDE_ASM(_ZN3btl4Unit17UpdateAttackGaugeEP20btlPackageAttack_tagii);
#ifdef NON_MATCHING
// 25/50 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pPackage, char bEnable)
{
    if (bEnable & 1)
    {
        datEncountTable *pTable = datEncountGetTable(pPackage->encountId);

        if (m_Step == 0)
        {
            return 1;
        }
        if (pPackage->encountId == 833 || datCheckBadStatus(m_pWork, 0x200))
        {
            if (m_Count >= 1)
            {
                return 1;
            }
        }
        else
        {
            u32 level = pTable->extraData27;

            if (level - 1 >= 3)
            {
                if ((level <= 3 ? 1 : 4) <= m_Count)
                {
                    return 1;
                }
            }
            else if ((u8)(level - 1) + 1 <= m_Count)
            {
                return 1;
            }
        }
    }
    return (m_StateBits >> 2) & 1;
}
#else
INCLUDE_ASM(_ZN3btl4Unit12IsGaugeReadyEP19btlPackageGauge_tagc);
#endif

void btl::Unit::ResetGauge()
{
    m_StateBits &= 0xFFFFF9BF;
    m_Step = 0;
    if ((u32)(m_SubState - 1) <= 1)
        m_SubState = 3;
    m_Dirty = 0;
    m_Count = 0;
    datClearSupport(m_pWork, 23);
    datClearSupport(m_pWork, 24);
    m_Speed = 0.0f;
}

INCLUDE_ASM(_ZN3btl4Unit17UpdateGaugeEffectEPNS_7PackageEP20btlUnitEffectArg_tag);
INCLUDE_ASM(_ZN3btl4Unit17SetActorNodeOwnerEv);
datEncountTable *btlEncountBonus(btlEncountBonus_t *bonus, btlEncountBonusSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);
    s32 id;

    if (table->extraData28 > 1)
    {
        id = 50;
    }
    else
    {
        id = 0;
    }
    bonus->bonusId = id;
    return table;
}

datEncountTable *btlEncountBonusAdd(btlEncountBonus_t *bonus, btlEncountBonusAddSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);

    if (table->extraData28 >= 2)
    {
        s32 id = bonus->bonusId;

        if (id > 70)
        {
            id = 90;
        }
        else
        {
            id = id + 20;
        }
        bonus->bonusId = id;
    }
    return table;
}

datEncountTable *btlEncountSlot(btlEncountSlot_t *slot, btlEncountSlotSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);
    s32 id;

    if (table->extraData28 != 0)
    {
        id = 40;
    }
    else
    {
        id = 0;
    }
    slot->slotId = id;
    return table;
}

INCLUDE_ASM(_ZN3btl4Unit17GetBoundingSphereEPNS_7PackageES2_);
