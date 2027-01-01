#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Path_object.h"
#include "app/field/fldCurve.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/btlCurve.h"

#ifdef NON_MATCHING
// 11/22 words differ
btl::event::CutsceneCmd_Path_object::CutsceneCmd_Path_object()
{
    m_type = 85;
    m_Speed = 1.0f;
    m_fStart = 0.0f;
    m_ElapsedTime = 0.0f;
    m_fEnd = 0.0f;
    m_StateFlags[2] = 1;
    m_StateFlags[0] = 0;
    m_StateFlags[1] = 0;
    m_StateFlags[3] = 0;
    m_bHasRotateNode = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_objectC1Ev);
#endif

btl::event::CutsceneCmd_Path_object::~CutsceneCmd_Path_object()
{
}

// emitted with the D1 definition
#ifdef NON_MATCHING
// 66/160 words differ
void btl::event::CutsceneCmd_Path_object::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;
    s8 type;

    CutsceneCmd_Path::Read(a_pData, a_pHeader);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_PosX = x;
    m_PosY = y;
    m_Index = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_Speed, 4, 1);
    if (m_Speed > -0.0001f && m_Speed < 0.0001f)
    {
        m_Speed = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fStart, 4, 1);
    if (m_fStart > -0.0001f && m_fStart < 0.0001f)
    {
        m_fStart = 0.0f;
    }
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_StateFlags[1], 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_StateFlags[0], 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_StateFlags[2], 1, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &type, 1, 1);
    m_typeCurve = type;
    if (m_spCurve.m_p != nullptr)
    {
        btl::btlCurve_8_t *pInfo = m_spCurve.m_p->m_pCurve;
        pInfo->m_Flags &= 0x7FFFFFFF;
        pInfo->unk0[0] = type;
        if (IsSplineType(type))
        {
            pInfo->m_Flags &= ~0x40000000;
        }
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_fEnd, 4, 1);
    if (m_fEnd > -0.0001f && m_fEnd < 0.0001f)
    {
        m_fEnd = 0.0f;
    }
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_object4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

void btl::event::CutsceneCmd_Path_object::Load()
{
    CutsceneCmd_Path::Load();
    if ((m_flg & 1) == 0)
    {
        gfw::SmartPointer<btl::btlCurve> spCurve = m_spCurve;
        spCurve.m_p->SetLoop(m_StateFlags[1]);
    }
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Path_object3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Path_object::Reset(btl::event::CutsceneCmdPackage*)
{
}

void btl::event::CutsceneCmd_Path_object::AfterCall(btl::event::CutsceneCmdPackage *pPackage)
{
    if (m_StateFlags[1] != 0 && m_StateFlags[3] == 0)
    {
        Run(pPackage, m_ElapsedTime);
    }
    m_StateFlags[3] = 0;
}
