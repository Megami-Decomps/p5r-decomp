#include "include_asm.h"
#include "app/battle/gui/btlGuiTargetSelect.h"
#include "app/battle/btlStub.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"

INCLUDE_ASM(_ZN3btl12TargetSelectC1EN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl12TargetSelectD1Ev);
INCLUDE_ASM(_ZN3btl12TargetSelectD0Ev);
INCLUDE_ASM(_ZN3btl12TargetSelect6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl12TargetSelect10CheckSiegeEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl12TargetCursor6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl12TargetSelect6RenderEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl12TargetCursor6RenderEPNS_7PackageEPN3gfw11PointerListEllc);
INCLUDE_ASM(btlGuiTargetSelectStart);
s64 btl::TargetSelect::Reset()
{
    m_Selection.b[8] = 0;
    return (s64)this;
}

INCLUDE_ASM(_ZN3btl12TargetCursorC1Ec);
INCLUDE_ASM(_ZN3btl12TargetCursor10InitializeEv_0);
INCLUDE_ASM(_ZN3btl12TargetCursorD2Ev);
INCLUDE_ASM(_ZN3btl12TargetCursorD0Ev);
INCLUDE_ASM(_ZN3btl12TargetCursor8SetParamEv_0);
INCLUDE_ASM(_ZN3btl12TargetCursor13SetNeedleRandEv);
void btl::TargetCursor::SetType(u32 type)
{
    m_Type = type;
}

void btl::TargetCursor::SetMode(s32 mode)
{
    m_Id = mode;
}

void btlVoiceSetVolume(btlVoiceWork *pWork, f32 volume)
{
    pWork->volume = volume;
}

void btl::TargetCursor::Reset()
{
    m_Time = 0.0f;
    m_Timer = 0.0f;
}

void criAtomVoice_SetInsertionDsp(btlActionSkillData *pData, s64 kind)
{
    pData->kind = kind;
}

INCLUDE_ASM(_ZN3btl12TargetCursor12CircleRenderEPNS_7PackageEPN3gfw6Point2ES5_fffiiibb);
INCLUDE_ASM(_ZN3btl12TargetCursor12RenderSparksEffffffliic);
INCLUDE_ASM(btlGetGuiTextScale);
