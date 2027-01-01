#include "include_asm.h"
#include "app/battle/btlFormation.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "app/battle/btlPackage.h"
#include "app/battle/btlAction_types.h"

btl::Formation::Formation()
{
    *reinterpret_cast<u16 *>(m_unk9) = 256;
    field_b = 0;
    gfdDevMemSetZero(field_10, 0x15C00);
    *reinterpret_cast<u32 *>(&field_8) = 0x10000;
    field_15c10.slotId = 0xFFFFFFFF;
    field_15c10.isActive = 0;
}

btl::Formation::~Formation()
{
}

// emitted with D0
void btl::Formation::Reset()
{
    field_15c10.slotId = 0xFFFFFFFF;
    *reinterpret_cast<u16 *>(m_unk9) = 256;
    field_b = 0;
    field_15c10.isActive = 0;
}

#ifdef NON_MATCHING
// 17/38 words differ
void btlFormationInit(void *pWork, char *pPath)
{
    btl::Formation *pFormation = reinterpret_cast<btl::Formation *>(pWork);
    u64 job[8];

    gfdDevMemSetZero(pFormation->field_10, 0x15C00);
    *reinterpret_cast<u32 *>(&pFormation->field_8) = 0x10000;
    pFormation->field_15c10.slotId = 0xFFFFFFFF;
    pFormation->field_15c10.isActive = 0;
    job[0] = reinterpret_cast<u64>(_FormationLoadFileJob);
    job[1] = reinterpret_cast<u64>(gfdDevFileReadAsyncCore(pPath, nullptr, 0, 0));
    job[2] = reinterpret_cast<u64>(pFormation->field_10);
    job[3] = reinterpret_cast<u64>(&pFormation->field_8);
    gfdDeviceJobSubmit(0, job);
}

#else
INCLUDE_ASM(btlFormationInit);
#endif

void _FormationLoadFileJob(gfdJobWork *pWork)
{
    void **pArgs = reinterpret_cast<void **>(pWork->userData);
    void *pFile = pArgs[0];
    btlFormationPack *pPack = static_cast<btlFormationPack *>(pArgs[1]);
    u8 *pDone = static_cast<u8 *>(pArgs[2]);
    s32 size;

    while ((gfdDevFileCheckEnd(pFile) & 1) == 0)
    {
        gfdSleep(30);
        gfdYield();
    }
    void *pData = gfdDevFileGetData(pFile, &size);
    _FormationLoad(pPack, pData, size);
    gfdDevFileRelease(pFile);
    *pDone = 1;
}

#ifdef NON_MATCHING
// 37/50 words differ (register allocation)
void btl::Formation::Load(void *pData, u32 size, bool bImmediate)
{
    u64 job[8];
    u8 *pLoaded = &field_8;

    gfdDevMemSetZero(field_10, 0x15C00);
    *reinterpret_cast<u32 *>(pLoaded) = 0x10000;
    field_15c10.slotId = 0xFFFFFFFF;
    field_15c10.isActive = 0;
    if (bImmediate)
    {
        _FormationLoad(reinterpret_cast<btlFormationPack *>(field_10), pData, size);
        field_8 = 1;
    }
    else
    {
        job[0] = reinterpret_cast<u64>(_FormationLoadDataJob);
        job[1] = reinterpret_cast<u64>(pData);
        job[2] = size;
        job[3] = reinterpret_cast<u64>(field_10);
        job[4] = reinterpret_cast<u64>(pLoaded);
        gfdDeviceJobSubmit(0, job);
    }
}
#else
INCLUDE_ASM(_ZN3btl9Formation4LoadEPvjb);
#endif
void _FormationLoadDataJob(gfdJobWork *pWork)
{
    void **pArgs = reinterpret_cast<void **>(pWork->userData);
    u8 *pDone = static_cast<u8 *>(pArgs[3]);

    _FormationLoad(static_cast<btlFormationPack *>(pArgs[2]), pArgs[0], pWork->userData[1]);
    *pDone = 1;
}

INCLUDE_ASM(_Z14_FormationLoadP20btlFormationPack_tagPvi);
#ifdef NON_MATCHING
// 21/23 words differ
s32 btl::Formation::GetScaleType(f32 radius, f32 top)
{
    s32 type;

    if (top <= 200.0f)
    {
        if (radius <= 75.0f)
        {
            type = 0;
        }
        else if (radius <= 125.0f)
        {
            type = 1;
        }
        else
        {
            type = 2;
        }
    }
    else
    {
        if (radius > 125.0f)
        {
            type = 2;
        }
        else
        {
            type = 1;
        }
        if (top > 300.0f)
        {
            type = 2;
        }
    }
    return type;
}

#else
INCLUDE_ASM(_ZN3btl9Formation12GetScaleTypeEff);
#endif

s32 btl::Formation::GetScaleTypeByTop(f32 top)
{
    s32 type = top <= 300.0f ? 1 : 2;

    if (top <= 200.0f)
    {
        return 0;
    }
    return type;
}

INCLUDE_ASM(_ZN3btl9Formation23CreateDefaultPlayerDataERN3gfw10ObjectListINS_13FormationDataEEEPNS_7PackageENS0_4TypeEj);
INCLUDE_ASM(_ZN3btl9Formation22CreateDefaultEnemyDataERN3gfw10ObjectListINS_13FormationDataEEEPNS_7PackageENS0_4TypeEj);
INCLUDE_ASM(btlFormationCalcEncountPos);
INCLUDE_ASM(btlFormationGetEnemyCameraData);
#ifdef NON_MATCHING
// 20/354 words differ
btlBossActorList::~btlBossActorList()
{
    btlBossActorNode_tag *pNode = m_pHead;
    if (pNode) {
        btlBossActorNode_tag *pNext = pNode->pNext;
        btlBossActorList::DestroyNode(reinterpret_cast<btlBossActorNode *>(pNode));
        while (pNext) {
            btlBossActorNode_tag *pFollow = pNext->pNext;
            DestroyNode(reinterpret_cast<btlBossActorNode *>(pNext));
            pNext = pFollow;
        }
    }
    m_Count = 0;
    m_pHead = nullptr;
    m_pTail = nullptr;
}

#else
INCLUDE_ASM(_ZN16btlBossActorListD1Ev);
#endif

INCLUDE_ASM(btlFormationGetAvoidanceRank);
INCLUDE_ASM(_ZN3btl9Formation13RecalculationEPNS_7PackageENS0_4TypeEc);
INCLUDE_ASM(btlFormationClearEscapeFlag);
INCLUDE_ASM(btlFormationGetCameraData);
INCLUDE_ASM(_ZN3btl9Formation28GetUnusedPlayerFormationUnitEPi);
INCLUDE_ASM(btlWorkBuildTable);
INCLUDE_ASM(btlWorkSwitchSelect);
#ifdef NON_MATCHING
// 9/31 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN16btlBossActorListD0Ev);
#endif

s64 btlBossActorList::CreateNode(long a0, long a3, long a4)
{
    return (s64)gfw::MemObject::operator new(24);
}

void btlBossActorList::DestroyNode(btlBossActorNode *pNode)
{
    btlBossActorNode_tag *pNodeTag = reinterpret_cast<btlBossActorNode_tag *>(pNode);

    if (pNodeTag != nullptr)
    {
        pNodeTag->pFormation = 0;
        gfw::MemObject::operator delete(pNodeTag);
    }
}

void btlCameraShakeStart(btlCameraShake *pShake, f32 amplitude, f32 duration)
{
    *reinterpret_cast<u64 *>(pShake->pState) = 1;
    pShake->elapsedTime = 0;
    pShake->duration = duration;
    pShake->amplitude = amplitude;
    pShake->currValue = pShake->startValue;
    pShake->deltaValue = 0;
}

#ifdef NON_MATCHING
// 30/60 words differ
f32 btlWorkSelectEntry(btlCameraShake *pShake, btl::Package *pPackage, f32 deltaTime)
{
    f32 value;

    if (*reinterpret_cast<s32 *>(pShake->pState) == 1) {
        f32 duration = pShake->duration;
        f32 time = *reinterpret_cast<f32 *>(&pShake->pState[4]) + deltaTime;
        f32 start = pShake->elapsedTime;
        f32 ratio;
        f32 curr;

        *reinterpret_cast<f32 *>(&pShake->pState[4]) = time;
        if (time - start >= duration) {
            ratio = 1.0f;
        } else if (duration <= 0.0f) {
            ratio = 0.0f;
        } else {
            ratio = __builtin_fmaxf(time - start, 0.0f) / duration;
        }
        if (time >= start + duration) {
            *reinterpret_cast<s32 *>(pShake->pState) = 0;
        }
        curr = pShake->currValue;
        value = curr + ratio * (pShake->amplitude - curr);
        pShake->deltaValue = value - pShake->startValue;
        pShake->startValue = value;
    } else {
        value = pShake->startValue;
        pShake->deltaValue = 0;
    }
    if (soundManagerChkBgmPlay(pPackage) & 1) {
        return pPackage->GetBattleSpeedScale();
    }
    return value;
}

#else
INCLUDE_ASM(btlWorkSelectEntry);
#endif
