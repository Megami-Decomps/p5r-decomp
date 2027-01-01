#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwActor.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/graphics/model/mdlLookAt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/ps3/src/gfdTh.h"
#include "target/core/src/graphics/extension/gfdExtension.h"
#include "target/core/src/graphics/effect/gfdRippleFlare.h"
#include "target/core/src/graphics/gfdMaterial.h"

INCLUDE_ASM(_ZN3gfw5Actor14ReleaseSynchroEv);
appResrcUnit *gfw::Actor::ReleaseSynchroUnit()
{
    if (m_pMeshData) {
        gfdMeshSetNode(m_pMeshData, nullptr);
        if (m_pSynchroUnit) {
            gfdMeshRelease(m_pMeshData);
        } else if (m_AsyncRelease) {
            gfdMeshReleaseDelayedAsync(m_pMeshData);
        } else {
            gfdMeshReleaseDelayed(m_pMeshData);
        }
        m_pMeshData = nullptr;
    }
    if (m_pSynchroHandler) {
        gfw::Node::DetachChild(*m_pSynchroHandler);
        m_pSynchroHandler->Finalize();
        if (m_pSynchroHandler) {
            delete m_pSynchroHandler;
            m_pSynchroHandler = nullptr;
        }
    }
    appResrcUnit *pUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroUnit);
    if (pUnit) {
        if ((pUnit->resId & 0x3F0000000000000) == 0x30000000000000) {
            u64 stat = pUnit->stat;
            if (stat & 0x80000) {
                appResrcDetachMesh(pUnit);
                pUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroUnit);
                stat = pUnit->stat;
            }
            if (stat & 0x100000) {
                appResrcDetachNode(pUnit);
            }
        } else if (pUnit->stat & 0x80000) {
            appResrcDetachMesh(pUnit);
        }
        if (m_AsyncRelease) {
            pUnit = reinterpret_cast<appResrcUnit *>(appResrcRemoveAsync(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit)));
        } else {
            pUnit = appResrcRemove(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit));
        }
        m_pSynchroUnit = nullptr;
    }
    m_sync.m_bSynchroNodeSubmitted[66] = 0;
    return pUnit;
}

INCLUDE_ASM(_ZN3gfw5ActorD0Ev);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEPKcc);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEPKvjc);
INCLUDE_ASM(_ZN3gfw5Actor6CreateEjiiiicc);
void _MeshSetNodeJob(gfdJobWork *pWork)
{
    void **pArgs = reinterpret_cast<void **>(pWork->userData);
    gfdMesh *pMesh = static_cast<gfdMesh *>(pArgs[0]);
    gfdNode *pNode = static_cast<gfdNode *>(pArgs[1]);
    appResrcUnit *pUnit = static_cast<appResrcUnit *>(pArgs[2]);
    gfdAnimController **pSync = static_cast<gfdAnimController **>(pArgs[3]);
    if (pUnit && (pUnit->resId & 0x3F0000000000000) == 0x30000000000000) {
        u64 stat = pUnit->stat;
        if (stat & 0x80000) {
            appResrcDetachMesh(pUnit);
            stat = pUnit->stat;
        }
        if (stat & 0x100000) {
            appResrcDetachNode(pUnit);
        }
    }
    if (pSync) {
        if (pSync[0]) {
            gfdMeshBaseAnimationReleaseAll(pMesh);
            gfdMeshUpdateAnimController(pMesh, pSync[0], 1);
            gfdAnimControllerRelease(pSync[0]);
        }
        if (pSync[1]) {
            gfdMeshSetAnimationEntries(pMesh, pSync[1]);
            gfdAnimControllerRelease(pSync[1]);
        }
        if (pSync[2]) {
            gfdMeshUpdateAnimController(pMesh, pSync[2], 1);
            gfdAnimControllerRelease(pSync[2]);
        }
    }
    gfdMeshSetLightCullingEnable(pMesh, 1);
    gfdMeshSetNode(pMesh, pNode);
}

INCLUDE_ASM(_ZNK3gfw5Actor7IsReadyEv);
INCLUDE_ASM(_ZN3gfw5Actor15UpdateAnimationEf);
#ifdef NON_MATCHING
// 35/50 words differ
char gfw::Actor::IsReadySynchroMesh() const
{
    if (!m_sync.m_bSynchroNodeSubmitted[65]) {
        if (!(m_pSynchroResrc->stat & 1) || !gfdMeshCheckPrepared(static_cast<gfdMesh *>(m_pSynchroMesh))) {
            return 0;
        }
        u64 job[8];
        job[0] = reinterpret_cast<u64>(_MeshSetNodeJob);
        job[1] = reinterpret_cast<u64>(m_pSynchroMesh);
        job[2] = reinterpret_cast<u64>(m_pSynchroTransform ? &m_pSynchroTransform->base : nullptr);
        job[3] = reinterpret_cast<u64>(m_pSynchroResrc);
        job[4] = 0;
        gfdDeviceJobSubmit(0, job);
        const_cast<gfw::Actor *>(this)->m_sync.m_bSynchroNodeSubmitted[65] = 1;
    }
    if (gfdMeshGetNode(static_cast<gfdMesh *>(m_pSynchroMesh)) != (m_pSynchroTransform ? &m_pSynchroTransform->base : nullptr)) {
        return 0;
    }
    return gfdMeshCheckPrepared(static_cast<gfdMesh *>(m_pSynchroMesh));
}

#else
INCLUDE_ASM(_ZNK3gfw5Actor18IsReadySynchroMeshEv);
#endif

INCLUDE_ASM(_ZN3gfw5Actor12SetAnimationEjfc);
#ifdef NON_MATCHING
// 34/43 words differ
s32 gfw::Actor::UpdateSynchroMeshNode()
{
    char ready = 0;
    bool submitted = unk240[2] != 0;
    if (!submitted) {
        if ((m_pSynchroUnit->m_Status & 1) && gfdMeshCheckPrepared(m_pMeshData)) {
            u64 job[8];
            job[0] = reinterpret_cast<u64>(_MeshSetNodeJob);
            job[1] = reinterpret_cast<u64>(m_pMeshData);
            job[2] = reinterpret_cast<u64>(m_pSynchroHandler);
            job[3] = reinterpret_cast<u64>(m_pSynchroUnit);
            job[4] = 0;
            gfdDeviceJobSubmit(0, job);
            unk240[2] = 1;
            submitted = true;
        }
    }
    if (submitted) {
        if (gfdMeshGetNode(m_pMeshData) == reinterpret_cast<gfdNode *>(m_pSynchroHandler)) {
            ready = gfdMeshCheckPrepared(m_pMeshData);
        }
    }
    return ready & 1;
}

#else
INCLUDE_ASM(_ZN3gfw5Actor21UpdateSynchroMeshNodeEv);
#endif

INCLUDE_ASM(_ZN3gfw5Actor22SetAdditionalAnimationEjjffc);
void gfw::Actor::SetAdditionalAnimationCurrentTime(u32 track, f32 value)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerClearAnimation(controller, track, value);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerClearAnimation(controller, track, value);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerClearAnimation(controller, track, value);
            }
        }
    }
}


bool gfw::Actor::ExistsAnimationTranslate() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckTranslation(controller);
    }
    return false;
}

INCLUDE_ASM(_ZN3gfw5Actor19IsBaseAnimationLoopEj);
INCLUDE_ASM(_ZN3gfw5Actor31GetAnimationTranslationDistanceEj);
u32 gfw::Actor::GetAnimationNo(u32 track)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetAnimationNumber(controller, track);
    }
    return 0;
}

u32 gfw::Actor::GetAnimationCount()
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetBaseAnimationCount(controller);
    }
    return 0;
}

u32 gfw::Actor::GetAdditionalAnimationCount()
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetAdditionalAnimationCount(controller);
    }
    return 0;
}


void gfw::Actor::SetAnimationCurrentTime(f32 time)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetCurrentTime(controller, 0, time);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, 0, m_AnimTime + time);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, 0, time);
            }
        }
    }
}

f32 gfw::Actor::GetAnimationCurrentTime() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerRefreshTrack(controller, 0);
    }
    return 0.0f;
}

f32 gfw::Actor::GetAnimationDuration() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetDuration(controller, 0);
    }
    return 0.0f;
}

f32 gfw::Actor::GetAdditionalAnimationCurrentTime(u32 track) const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetBaseAnimationTime(controller, track);
    }
    return 0.0f;
}

void gfw::Actor::SetAdditionalAnimationSpeed(u32 track, f32 speed)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetCurrentTime(controller, track, speed);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, m_AnimTime + speed);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetCurrentTime(controller, track, speed);
            }
        }
    }
}


f32 gfw::Actor::GetAdditionalAnimationDuration(u32 track) const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerRefreshTrack(controller, track);
    }
    return 0.0f;
}

f32 gfw::Actor::GetAdditionalAnimationSpeed(u32 track)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerGetDuration(controller, track);
    }
    return 0.0f;
}

void gfw::Actor::SetAnimationLoop(char loop)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller)
    {
        gfdAnimControllerSetLoop(controller, 0, loop & 1);
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1))
    {
        controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
        if (controller)
        {
            gfdAnimControllerSetLoop(controller, 0, loop & 1);
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1))
    {
        controller = gfdMeshGetAnimController(m_pMeshData);
        if (controller)
        {
            gfdAnimControllerSetLoop(controller, 0, loop & 1);
        }
    }
}

f32 gfw::Actor::GetAnimationSpeed()
{
    return m_sync.typed.m_AnimSpeed;
}

void gfw::Actor::SetAnimationSpeed(f32 speed)
{
    f32 scaled = m_sync.typed.m_AnimBlendRate * speed;
    gfdAnimController *ctrl = gfdMeshGetAnimController(m_pMesh);
    if (ctrl) {
        gfdAnimControllerSetSpeed(ctrl, 0, scaled);
        if (m_pResrc) {
            gfdMesh *gun = appResrcModelGetGunMesh_0(m_pResrc, 0);
            if (gun) {
                ctrl = gfdMeshGetAnimController(gun);
                if (ctrl) {
                    gfdAnimControllerSetSpeed(ctrl, 0, scaled);
                }
            }
            gun = appResrcModelGetGunMesh_0(m_pResrc, 1);
            if (gun) {
                ctrl = gfdMeshGetAnimController(gun);
                if (ctrl) {
                    gfdAnimControllerSetSpeed(ctrl, 0, scaled);
                }
            }
        }
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1)) {
        ctrl = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
        if (ctrl) {
            gfdAnimControllerSetSpeed(ctrl, 0, scaled);
        }
        if (m_pSynchroResrc) {
            gfdMesh *gun = appResrcModelGetGunMesh_0(m_pSynchroResrc, 0);
            if (gun) {
                ctrl = gfdMeshGetAnimController(gun);
                if (ctrl) {
                    gfdAnimControllerSetSpeed(ctrl, 0, scaled);
                }
            }
            gun = appResrcModelGetGunMesh_0(m_pSynchroResrc, 1);
            if (gun) {
                ctrl = gfdMeshGetAnimController(gun);
                if (ctrl) {
                    gfdAnimControllerSetSpeed(ctrl, 0, scaled);
                }
            }
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        ctrl = gfdMeshGetAnimController(m_pMeshData);
        if (ctrl) {
            gfdAnimControllerSetSpeed(ctrl, 0, scaled);
        }
        if (m_pSynchroUnit) {
            gfdMesh *gun = appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 0);
            if (gun) {
                ctrl = gfdMeshGetAnimController(gun);
                if (ctrl) {
                    gfdAnimControllerSetSpeed(ctrl, 0, scaled);
                }
            }
            gun = appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 1);
            if (gun) {
                ctrl = gfdMeshGetAnimController(gun);
                if (ctrl) {
                    gfdAnimControllerSetSpeed(ctrl, 0, scaled);
                }
            }
        }
    }
    m_sync.typed.m_AnimSpeed = speed;
}
f32 gfw::Actor::GetAnimationBlendRate()
{
    return m_sync.typed.m_AnimBlendRate;
}

void gfw::Actor::SetAdditionalAnimationWeight(u32 track, f32 weight)
{
    f32 scaled = m_sync.typed.m_AnimSpeed * weight;
    gfdAnimController *ctrl = gfdMeshGetAnimController(m_pMesh);
    if (ctrl) {
        gfdAnimControllerSetSpeed(ctrl, 0, scaled);
        gfdMesh *gun = appResrcModelGetGunMesh_0(m_pResrc, 0);
        if (gun) {
            ctrl = gfdMeshGetAnimController(gun);
            if (ctrl) {
                gfdAnimControllerSetSpeed(ctrl, 0, scaled);
            }
        }
        gun = appResrcModelGetGunMesh_0(m_pResrc, 1);
        if (gun) {
            ctrl = gfdMeshGetAnimController(gun);
            if (ctrl) {
                gfdAnimControllerSetSpeed(ctrl, 0, scaled);
            }
        }
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1)) {
        ctrl = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
        if (ctrl) {
            gfdAnimControllerSetSpeed(ctrl, 0, scaled);
        }
        gfdMesh *gun = appResrcModelGetGunMesh_0(m_pSynchroResrc, 0);
        if (gun) {
            ctrl = gfdMeshGetAnimController(gun);
            if (ctrl) {
                gfdAnimControllerSetSpeed(ctrl, 0, scaled);
            }
        }
        gun = appResrcModelGetGunMesh_0(m_pSynchroResrc, 1);
        if (gun) {
            ctrl = gfdMeshGetAnimController(gun);
            if (ctrl) {
                gfdAnimControllerSetSpeed(ctrl, 0, scaled);
            }
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        ctrl = gfdMeshGetAnimController(m_pMeshData);
        if (ctrl) {
            gfdAnimControllerSetSpeed(ctrl, 0, scaled);
        }
        gfdMesh *gun = appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 0);
        if (gun) {
            ctrl = gfdMeshGetAnimController(gun);
            if (ctrl) {
                gfdAnimControllerSetSpeed(ctrl, 0, scaled);
            }
        }
        gun = appResrcModelGetGunMesh_0(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 1);
        if (gun) {
            ctrl = gfdMeshGetAnimController(gun);
            if (ctrl) {
                gfdAnimControllerSetSpeed(ctrl, 0, scaled);
            }
        }
    }
    m_sync.typed.m_AnimBlendRate = weight;
}
void gfw::Actor::ClearAnimation(u32 track, f32 speed)
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        gfdAnimControllerSetSpeed(controller, track, speed);
    }
    if (m_pSynchroMesh) {
        if (IsReadySynchroMesh() & 1) {
            controller = gfdMeshGetAnimController(static_cast<gfdMesh *>(m_pSynchroMesh));
            if (controller) {
                gfdAnimControllerSetSpeed(controller, track, speed);
            }
        }
    }
    if (m_pMeshData) {
        if (UpdateSynchroMeshNode() & 1) {
            controller = gfdMeshGetAnimController(m_pMeshData);
            if (controller) {
                gfdAnimControllerSetSpeed(controller, track, speed);
            }
        }
    }
}


INCLUDE_ASM(_ZN3gfw5Actor17GetAnimControllerEj);
#ifdef NON_MATCHING
// 9/22 words differ
char gfw::Actor::IsAnimationEnd() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckEnd(controller, 0);
    }
    return 1;
}

#else
INCLUDE_ASM(_ZNK3gfw5Actor14IsAnimationEndEv);
#endif

#ifdef NON_MATCHING
// 7/21 words differ
char gfw::Actor::IsAnimationLoop() const
{
    gfdAnimController *controller = gfdMeshGetAnimController(m_pMesh);
    if (controller) {
        return gfdAnimControllerCheckLoop(controller, 0);
    }
    return 1;
}

#else
INCLUDE_ASM(_ZNK3gfw5Actor15IsAnimationLoopEv);
#endif

char gfw::Actor::IsAnimationBlending() const
{
    gfdAnimController *pController = gfdMeshGetAnimController(m_pMesh);
    if (pController == nullptr)
    {
        return 0;
    }
    return gfdAnimControllerCheckBlend(pController, 0);
}

INCLUDE_ASM(_ZN3gfw5Actor15ExistsAnimationEj);
INCLUDE_ASM(_ZN3gfw5Actor25ExistsAdditionalAnimationEj);
gfdAnimController *gfw::Actor::GetAnimController() const
{
    return gfdMeshGetAnimController(m_pMesh);
}

char gfw::Actor::IsCulled() const
{
    bool bSynchro = m_pMeshData != nullptr && (const_cast<gfw::Actor *>(this)->UpdateSynchroMeshNode() & 1) &&
                    (m_pSynchroUnit->m_flags & 8);
    return gfdMeshIsCulled(bSynchro ? m_pMeshData : m_pMesh);
}

#ifdef NON_MATCHING
// 9/18 words differ
s32 gfw::Actor::IsSynchroMeshReady()
{
    bool bReady = m_pMeshData != nullptr && (UpdateSynchroMeshNode() & 1);
    return bReady ? (m_pSynchroUnit->m_flags >> 3) & 1 : 0;
}

#else
INCLUDE_ASM(_ZN3gfw5Actor18IsSynchroMeshReadyEv);
#endif

#ifdef NON_MATCHING
// 134/296 words differ
void gfw::Actor::SetGunCulled(char b)
{
    m_WeaponCulled = b & 1;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    appResrcUnit *unit = m_pResrc;
    gfdMesh *gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(unit, 0));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(unit, 1));
    if (gun) {
        gfdMeshSetCulled(gun, b & 1);
    }
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1)) {
        appResrcUnit *synchroUnit = m_pSynchroResrc;
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(synchroUnit, 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(synchroUnit, 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        appResrcUnit *meshUnit = reinterpret_cast<appResrcUnit *>(m_pSynchroUnit);
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(meshUnit, 0));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
        gun = reinterpret_cast<gfdMesh *>(appResrcModelGetGunMesh_0(meshUnit, 1));
        if (gun) {
            gfdMeshSetCulled(gun, b & 1);
        }
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor12SetGunCulledEc);
#endif

s32 gfw::Actor::IsWeaponCulled()
{
    return m_WeaponCulled;
}

#ifdef NON_MATCHING
// 67/217 words differ
void gfw::Actor::SetWeaponCulled(char b)
{
    bool bCull = b & 1;

    m_GunCulled = bCull;
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    if (!m_pResrc) {
        return;
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
        if (gfdMeshIsCulled(m_pMeshData) & 1) {
            return;
        }
    } else if (gfdMeshIsCulled(m_pMesh) & 1) {
        return;
    }
    appResrcUnit *unit = m_pResrc;
    gfdMesh *weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 0));
    if (weapon) {
        gfdMeshSetCulled(weapon, bCull);
    }
    weapon = reinterpret_cast<gfdMesh *>(appResrcModelGetWeaponMesh(unit, 1));
    if (weapon) {
        gfdMeshSetCulled(weapon, bCull);
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor15SetWeaponCulledEc);
#endif

s32 gfw::Actor::IsGunCulled()
{
    return m_GunCulled;
}

void gfwActorNoop()
{
}

INCLUDE_ASM(_ZN3gfw5Actor9SetCulledEc);
INCLUDE_ASM(_ZN3gfw5Actor10IsRealTimeEv);
void gfw::Actor::SetLookAt(gfw::Point3 const &pos)
{
    if (m_pResrc) {
        if (m_StartedLookAt) {
            appResrcModelSetLookAtPos(m_pResrc, pos.m_Pnt.x, pos.m_Pnt.y, pos.m_Pnt.z);
            if (m_pSynchroResrc) {
                appResrcModelSetLookAtPos(m_pSynchroResrc, pos.m_Pnt.x, pos.m_Pnt.y,
                                          pos.m_Pnt.z);
            }
            if (m_pSynchroUnit) {
                appResrcModelSetLookAtPos(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), pos.m_Pnt.x, pos.m_Pnt.y,
                                          pos.m_Pnt.z);
            }
        } else {
            mdlLookAtParam_t param;
            gfdDevMemSetZero(&param, sizeof(param));
            param.Flags = 2;
            param.TargetType = 1;
            param.SpeedType = 3;
            param.TargetPosX = pos.m_Pnt.x;
            param.TargetPosY = pos.m_Pnt.y;
            param.TargetPosZ = pos.m_Pnt.z;
            appResrcModelStartLookAt(m_pResrc, &param);
            if (m_pSynchroResrc) {
                appResrcModelStartLookAt(m_pSynchroResrc, &param);
            }
            if (m_pSynchroUnit) {
                appResrcModelStartLookAt(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), &param);
            }
            m_StartedLookAt = 1;
        }
    }
}

void gfw::Actor::ClearLookAt()
{
    if (m_pResrc && m_StartedLookAt)
    {
        appResrcModelResetLookAt(m_pResrc, 2);
        if (m_pSynchroResrc)
        {
            appResrcModelResetLookAt(m_pSynchroResrc, 2);
        }
        if (m_pSynchroUnit)
        {
            appResrcModelResetLookAt(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 2);
        }
        m_StartedLookAt = 0;
    }
}

void gfw::Actor::SetLookAtFlag(char enable)
{
    if (m_pResrc)
    {
        mdlLookAtWork_s *pWork = appResrcModelGetLookAtHandle(m_pResrc);
        if (pWork)
        {
            mdlLookAtSetFlag(pWork, enable & 1);
        }
        if (m_pSynchroResrc)
        {
            pWork = appResrcModelGetLookAtHandle(m_pSynchroResrc);
            if (pWork)
            {
                mdlLookAtSetFlag(pWork, enable & 1);
            }
        }
        if (m_pSynchroUnit)
        {
            pWork = appResrcModelGetLookAtHandle(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit));
            if (pWork)
            {
                mdlLookAtSetFlag(pWork, enable & 1);
            }
        }
    }
}

INCLUDE_ASM(_ZN3gfw5Actor12SetAimGunEffEff);
s64 gfw::Actor::HelperAttachChild(u32 helperID, gfw::Node &node)
{
    gfdNode *pParent = gfdNodeFindByHelperID((gfdNodeHierarchy *)m_pMesh->hierarchy, helperID);
    if (pParent == nullptr)
    {
        pParent = m_pMesh->hierarchy;
    }
    return gfdNodeAttachChild(pParent, &node.base);
}

INCLUDE_ASM(_ZN3gfw5Actor10UpdateMeshEf);
INCLUDE_ASM(_Z24_ActorAimGunSyncCallbackP11gfdMesh_tagPv);
#ifdef NON_MATCHING
// 9/94 words differ
s64 gfw::Actor::GetRootNode()
{
    if (m_pMesh != nullptr)
    {
        return reinterpret_cast<s64>(j_gfdNodeEvaluateTransformHierarchy(&base));
    }
    return reinterpret_cast<s64>(this);
}

#else
INCLUDE_ASM(_ZN3gfw5Actor11GetRootNodeEv);
#endif

INCLUDE_ASM(_ZNK3gfw5Actor19GetMatrixByHelperIDERNS_7Matrix4Ej);
INCLUDE_ASM(_ZN3gfw5Actor19SetTransparencyModeENS0_16TransparencyModeE);
INCLUDE_ASM(_ZN3gfw5Actor17RebuildExtensionsEv);
INCLUDE_ASM(gfwActorSetShadowGradationAlpha);
INCLUDE_ASM(gfwActorSetShadowGradationDistance);
#ifdef NON_MATCHING
// 12/116 words differ
void gfw::Actor::ResetPhysics(s32 resetIteration)
{
    if (IsReady() & 1)
    {
        if (m_pMesh)
        {
            gfdMeshResetPhysics(m_pMesh, resetIteration);
        }
        if (m_pSynchroMesh && (IsReadySynchroMesh() & 1))
        {
            gfdMeshResetPhysics(static_cast<gfdMesh *>(m_pSynchroMesh), resetIteration);
        }
        if (m_pMeshData && (UpdateSynchroMeshNode() & 1))
        {
            gfdMeshResetPhysics(m_pMeshData, resetIteration);
        }
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor12ResetPhysicsEi);
#endif

INCLUDE_ASM(_ZN3gfw5Actor17CreateSynchroMeshEv);
INCLUDE_ASM(gfwActorSetSynchroMeshCulled);
INCLUDE_ASM(_ZN3gfw5Actor17AttachSynchroMeshEv);
INCLUDE_ASM(_ZN3gfw5Actor28SetSynchroMeshSilhouetteModeERKNS_8RGBAByteEb);
void gfw::Actor::SetSynchroMeshTranslate(gfw::Vec3 const &translate)
{
    if (m_pSynchroTransform) {
        m_pSynchroTransform->SetTranslate(translate);
    }
}

void gfw::Actor::SetSynchroMeshRotate(gfw::Quat const &rotate)
{
    if (m_pSynchroTransform) {
        m_pSynchroTransform->SetRotate(rotate);
    }
}

void gfwActorSetSilhouetteMode(gfw::Actor *pActor, gfw::RGBAByte *pColor, bool bEnable)
{
    pActor->SetSynchroMeshSilhouetteMode(*pColor, bEnable);
    pActor->m_IsSilhouette = 1;
}

INCLUDE_ASM(gfwActorPrepareSubForm);
#ifdef NON_MATCHING
// matches with header fixes in relay rows
s32 gfwActorUpdateSubFormMesh(gfwActorTask *pTask)
{
    alignas(16) gfdJob job;
    s32 result;
    if (pTask->pUnitState && !(pTask->pUnitState->flags & 1)) {
        return 0;
    }
    result = 1;
    appResrcModelChangeAnimation(reinterpret_cast<appResrcUnit *>(pTask->pUnitState), 1, pTask->animId, -1, -1);
    gfdMesh *pMesh = appResrcGetMesh(reinterpret_cast<appResrcUnit *>(pTask->pUnitState));
    pTask->pMesh = pMesh;
    gfdMeshAddRef(pMesh);
    if (pTask->pUnitState->flags & 1) {
        result = 1;
        if (gfdMeshCheckPrepared(pTask->pMesh)) {
            job.func = reinterpret_cast<void *>(_MeshSetNodeJob);
            job.work.userData[0] = reinterpret_cast<s64>(pTask->pMesh);
            job.work.userData[1] = pTask->userData ? pTask->userData + 16 : 0;
            job.work.userData[2] = reinterpret_cast<s64>(pTask->pUnitState);
            job.work.userData[3] = 0;
            _MeshSetNodeJob(&job.work);
            pTask->needsUpdate = 1;
        }
    }
    return result;
}
#else
INCLUDE_ASM(gfwActorUpdateSubFormMesh);
#endif

#ifdef NON_MATCHING
// 42/54 words differ
bool gfw::Actor::AttachSynchroMeshDefault()
{
    bool bResult;
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        gfdMesh **ppMesh = &m_pMeshData;
        gfdMesh **ppCullMesh = &m_pMesh;
        if (*ppMesh && (UpdateSynchroMeshNode() & 1) && (m_pSynchroUnit->m_flags & 8)) {
            ppCullMesh = ppMesh;
        }
        char bCulled = gfdMeshIsCulled(*ppCullMesh);
        if (!(m_pSynchroUnit->m_flags & 8)) {
            appResrcAttachMeshDefault(0, reinterpret_cast<appResrcUnit *>(m_pSynchroUnit), 0);
            gfdAnimController *pController = gfdMeshGetAnimController(*ppMesh);
            gfdAnimControllerSetAnimation(pController, 0, 0, 0.0f, 1.0f, 1);
            gfdMeshSetFlags(*ppMesh, 0x20000);
        }
        bResult = true;
        gfdMeshSetCulled(m_pMesh, 1);
        SetCulled(bCulled & 1);
    } else {
        bResult = false;
    }
    return bResult;
}
#else
INCLUDE_ASM(_ZN3gfw5Actor24AttachSynchroMeshDefaultEv);
#endif

#ifdef NON_MATCHING
// 28/40 words differ
bool gfw::Actor::DetachSynchroMesh()
{
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1)) {
        gfdMesh **ppMesh = &m_pMeshData;
        if (!*ppMesh || !(UpdateSynchroMeshNode() & 1) || !(m_pSynchroUnit->m_flags & 8)) {
            ppMesh = &m_pMesh;
        }
        char bCulled = gfdMeshIsCulled(*ppMesh);
        if (m_pSynchroUnit->m_flags & 8) {
            appResrcDetachMesh(reinterpret_cast<appResrcUnit *>(m_pSynchroUnit));
        }
        gfdMeshSetCulled(m_pMeshData, 1);
        SetCulled(bCulled & 1);
        return true;
    }
    return false;
}
#else
INCLUDE_ASM(_ZN3gfw5Actor17DetachSynchroMeshEv);
#endif

#ifdef NON_MATCHING
// 7/25 words differ
void gfw::Actor::ResetEffects()
{
    gfdMeshResetEffects(m_pMesh);
    if (m_pSynchroMesh && (IsReadySynchroMesh() & 1))
    {
        gfdMeshResetEffects(static_cast<gfdMesh *>(m_pSynchroMesh));
    }
    if (m_pMeshData && (UpdateSynchroMeshNode() & 1))
    {
        gfdMeshResetEffects(m_pMeshData);
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor12ResetEffectsEv);
#endif

INCLUDE_ASM(_ZN3gfw5Actor16ApplyEffectSpeedEv);
#ifdef NON_MATCHING
// 8/28 words differ
void gfw::Actor::DetachAllEffects()
{
    gfdMeshDetachAllEffects(m_pMesh, 0);
    if (m_pSynchroMesh != NULL && (IsReadySynchroMesh() & 1)) {
        gfdMeshDetachAllEffects(static_cast<gfdMesh *>(m_pSynchroMesh), 0);
    }
    if (m_pMeshData != NULL && (UpdateSynchroMeshNode() & 1)) {
        gfdMeshDetachAllEffects(m_pMeshData, 0);
    }
}

#else
INCLUDE_ASM(_ZN3gfw5Actor16DetachAllEffectsEv);
#endif

#ifdef NON_MATCHING
// 4/35 words differ
void gfw::Actor::EntrySyncObjectCallback(void (*func)(gfw::Actor *, void *), void *userdata, u32 mask, u32 flags)
{
    if (!gfdMeshCheckPrepared(m_pMesh)) {
        return;
    }
    gfwActorCallback *pWork = static_cast<gfwActorCallback *>(gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 24));
    pWork->userPtr = reinterpret_cast<s64>(this);
    pWork->userValue = reinterpret_cast<s64>(userdata);
    pWork->func = reinterpret_cast<s64 (*)(s64, s64)>(func);
    gfdMeshEntrySyncObjectCallback(m_pMesh, reinterpret_cast<u64>(m_pMesh), reinterpret_cast<u64>(gfwActorSyncCallback),
                                   reinterpret_cast<u64>(pWork), mask, flags);
}

#else
INCLUDE_ASM(_ZN3gfw5Actor23EntrySyncObjectCallbackEPFvPS0_PvES2_jj);
#endif

s64 gfwActorInvokeCallback(void *unused, gfwActorCallback *callback)
{
    return callback->func(callback->userPtr, callback->userValue);
}

INCLUDE_ASM(gfwActorSetConcertedPursuitGunFlag);
INCLUDE_ASM(gfwActorSetConcertedPursuitFlag);
INCLUDE_ASM(gfwActorSetMeshVisible);
bool gfw::Actor::IsSynchroMeshCulled() const
{
    if (m_pMesh) {
        return gfdMeshIsVisible(m_pMesh);
    }
    return false;
}

INCLUDE_ASM(_ZN3gfw5Actor17PlayItemAnimationEjjjcff);
