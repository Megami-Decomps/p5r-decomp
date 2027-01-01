#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam_lookHelper.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/resource/resrcApp.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "target/core/src/graphics/gfdNode.h"

#ifdef NON_MATCHING
// 1/15 words differ
btl::event::CutsceneCmd_Cam_lookHelper::CutsceneCmd_Cam_lookHelper()
{
    m_pPackage = nullptr;
    m_nObjectID = 0;
    m_nHelperID = 0;
    m_type = 77;
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_lookHelperC1Ev);
#endif

#ifdef NON_MATCHING
// 7/9 words differ
btl::event::CutsceneCmd_Cam_lookHelper::~CutsceneCmd_Cam_lookHelper()
{
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_lookHelperD0Ev);
#endif

void btl::event::CutsceneCmd_Cam_lookHelper::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nObjectID, 4, 1);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
}

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Cam_lookHelper3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(btlCutsceneGetNodeHelperMatrixThunk);
#ifdef NON_MATCHING
// 135/153 words differ
gfdNode *btlCutsceneGetNodeHelperMatrix(btlCutscenePackageResource *pResource, gfw::Matrix4 *pMatrix, u32 helperId, s64 resourceId)
{
    btl::Package *pPackage = reinterpret_cast<btl::Package *>(pResource);
    if (static_cast<u32>(resourceId) != 0)
    {
        appResrcUnit *pRes = appResrcSearchCustom(13, -1, static_cast<u16>(pPackage->m_EnvironmentMajor), static_cast<s32>(resourceId), -1, -1);
        if (pRes != nullptr)
        {
            gfdNode *pNode = appResrcFindHelperID(pRes, helperId);
            if (pNode != nullptr)
            {
                pMatrix->m_Mat = *gfdNodeGetWorldTransform(pNode);
                return reinterpret_cast<gfdNode *>(1);
            }
            return nullptr;
        }
        return nullptr;
    }
    gfw::SmartPointer<gfw::Stage> spStage = gfw::SmartPointer<gfw::Scene>(pPackage->m_spScene)->m_spStage;
    bool found = spStage->GetMatrixByHelperID(*pMatrix, helperId);
    return found ? reinterpret_cast<gfdNode *>(1) : nullptr;
}

#else
INCLUDE_ASM(btlCutsceneGetNodeHelperMatrix);
#endif
