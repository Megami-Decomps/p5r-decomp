#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_upshot.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/camera/btlCameraInterp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/battle/gfw/src/core/gfwCamera.h"

#ifdef NON_MATCHING
// 2/21 words differ
btl::event::CutsceneCmd_Cam_upshot::CutsceneCmd_Cam_upshot()
{
    m_type = 57;
    m_fRotBase = 0.0f;
    m_nCameraIdx = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshotC1Ev);
#endif

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshotD1Ev);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshotD0Ev);
void btl::event::CutsceneCmd_Cam_upshot::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nCameraIdx, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshot15GetTargetActionEPNS0_18CutsceneCmdPackageE);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshot3RunEPNS0_18CutsceneCmdPackageEf);
#ifdef NON_MATCHING
// 77/100 words differ
void btl::event::CutsceneCmd_Cam_upshot::SetCameraData(btl::event::CutsceneCmdPackage *a_pPackage, gfw::Point3 const*a_pvPos, gfw::Point3 const*a_pvLookAt)
{
    gfw::Point3 eye = *a_pvPos;
    gfw::Point3 target = *a_pvLookAt;
    gfw::Vec3 up;
    up.m_Vec.x = a_pPackage->m_PosX;
    up.m_Vec.y = a_pPackage->m_PosY;
    up.m_Vec.z = a_pPackage->m_PosZ;
    gfw::SmartPointer<gfw::Camera> spCamera(a_pPackage->m_pPackage->m_spCamera);
    spCamera->SetViewTransform(eye, target, up);
}

#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Cam_upshot13SetCameraDataEPNS0_18CutsceneCmdPackageEPKN3gfw6Point3ES7_);
#endif

void btl::event::CutsceneCmd_Cam_upshot::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        gfdScene *pState = gfdRenderGetState(0);
        gfdCamera *pCamera = gfdSceneGetCamera(pState);
        m_spAnimator.m_p->BackupCurrentCamera(pCamera);
    }
}

