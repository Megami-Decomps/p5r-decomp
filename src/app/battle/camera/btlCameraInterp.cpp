#include "include_asm.h"
#include "app/battle/camera/btlCameraInterp.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"

btlCameraInterp::btlCameraInterp(void const *pFrames)
{
    m_Time = 0.0f;
    m_Progress = 0.0f;
    m_isActive = 0;
    gfdDevMemCopy(&m_DurationFrames, pFrames, 72);
    m_pNode = 0;
}


INCLUDE_ASM(_ZN15btlCameraInterp5ResetEv);
INCLUDE_ASM(_ZN15btlCameraInterp8GetLerpXEv);
INCLUDE_ASM(_ZN15btlCameraInterp8GetLerpYEv);
f32 btlCameraInterp::GetLerpZ()
{
    return m_StartX + (m_EndX - m_StartX) * m_Progress;
}

f32 btlCameraInterp::GetLerpW()
{
    return m_StartY + (m_EndY - m_StartY) * m_Progress;
}

bool btlCameraInterp::Update(f32 delta)
{
    f32 time = m_Time + delta;
    s32 easeMode = m_EaseMode;
    m_Time = time;
    f32 t = 1.0f;
    if (GetDuration() > 0.0f)
    {
        t = m_Time / GetDuration();
    }
    f32 clamped = 1.0f < t ? 1.0f : t;
    if (t < 0.0f)
    {
        clamped = 0.0f;
    }
    f32 p = clamped < 0.0f ? 0.0f : clamped;
    switch (easeMode)
    {
    case 1:
        p = (j_sinf_got(p * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        break;
    case 2:
    {
        f32 s = (j_sinf_got(p * 3.14159274f + -1.57079637f) + 1.0f) * 0.5f;
        f32 c = 1.0f < s ? 1.0f : s;
        f32 x = c * 3.14159274f + -1.57079637f;
        if (s < 0.0f)
        {
            x = -1.57079637f;
        }
        p = (j_sinf_got(x) + 1.0f) * 0.5f;
        break;
    }
    case 3:
        p = p * p;
        break;
    case 4:
        p = 1.0f - (1.0f - p) * (1.0f - p);
        break;
    default:
        break;
    }
    m_Progress = p;
    return m_Time < GetDuration();
}

INCLUDE_ASM(btlCameraSave);
INCLUDE_ASM(_ZNK3btl15CameraAnimation19BackupCurrentCameraEP13gfdCamera_tag);
btlCameraInterp::~btlCameraInterp()
{
}

// emitted with D0
s64 btlCameraInterp::IsFinished()
{
    f32 time = m_Time;
    return time >= GetDuration();
}


f32 btlCameraInterp::GetElapsed()
{
    return m_Time;
}

f32 btlCameraInterp::GetDuration()
{
    return (f32)m_DurationFrames / 30.0f;
}
