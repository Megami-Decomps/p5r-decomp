#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCameraSequenceAnimation.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace btl { 
/// Size 0x90.
class CameraAnimation
{
public:
    f32 m_elapsedTime; ///< 0x8
    f32 m_blendRate; ///< 0xC
    datCameraAnimationTable m_animTable; ///< 0x10
    u8 m_bReverse; ///< 0x58
    u8 m_unk59[7]; ///< 0x59
    gfw::Point3 m_eyeBefore; ///< 0x60
    gfw::Point3 m_targetBefore; ///< 0x70
    f32 m_rollBefore; ///< 0x80
    f32 m_fovyBefore; ///< 0x84
    u8 m_unk88[8]; ///< 0x88

    virtual ~CameraAnimation();
    void BackupCurrentCamera(gfdCamera *a_pCamera) const;
};
}
SIZE_ASSERT(btl::CameraAnimation, 144);
OFFSET_ASSERT(btl::CameraAnimation, m_elapsedTime, 8);
OFFSET_ASSERT(btl::CameraAnimation, m_blendRate, 12);
OFFSET_ASSERT(btl::CameraAnimation, m_animTable, 16);
OFFSET_ASSERT(btl::CameraAnimation, m_bReverse, 88);
OFFSET_ASSERT(btl::CameraAnimation, m_unk59, 89);
OFFSET_ASSERT(btl::CameraAnimation, m_eyeBefore, 96);
OFFSET_ASSERT(btl::CameraAnimation, m_targetBefore, 112);
OFFSET_ASSERT(btl::CameraAnimation, m_rollBefore, 128);
OFFSET_ASSERT(btl::CameraAnimation, m_fovyBefore, 132);
OFFSET_ASSERT(btl::CameraAnimation, m_unk88, 136);

/// Size 0x90.
class btlCameraInterp : public gfw::MemObject
{
public:
    f32 m_Time; ///< 0x8
    f32 m_Progress; ///< 0xC
    u32 m_DurationFrames; ///< 0x10
    s32 m_EaseMode; ///< 0x14
    f32 m_BaseX; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    f32 m_BaseY; ///< 0x24
    u8 m_unk28[8]; ///< 0x28
    f32 m_StartX; ///< 0x30
    f32 m_StartY; ///< 0x34
    f32 m_DeltaX; ///< 0x38
    u8 m_unk3c[8]; ///< 0x3C
    f32 m_DeltaY; ///< 0x44
    u8 m_unk48[8]; ///< 0x48
    f32 m_EndX; ///< 0x50
    f32 m_EndY; ///< 0x54
    s8 m_isActive; ///< 0x58
    u8 m_unk59[39]; ///< 0x59
    s64 m_pNode; ///< 0x80
    u8 m_unk88[8]; ///< 0x88

    virtual ~btlCameraInterp();
    virtual bool Update(f32 delta);
    virtual f32 GetLerpX();
    virtual f32 GetLerpY();
    virtual f32 GetLerpZ();
    virtual f32 GetLerpW();
    virtual s64 IsFinished();
    virtual f32 GetElapsed();
    virtual f32 GetDuration();
    btlCameraInterp(void const*pFrames);
    void Reset();
};
SIZE_ASSERT(btlCameraInterp, 144);
OFFSET_ASSERT(btlCameraInterp, m_Time, 8);
OFFSET_ASSERT(btlCameraInterp, m_Progress, 12);
OFFSET_ASSERT(btlCameraInterp, m_DurationFrames, 16);
OFFSET_ASSERT(btlCameraInterp, m_EaseMode, 20);
OFFSET_ASSERT(btlCameraInterp, m_BaseX, 24);
OFFSET_ASSERT(btlCameraInterp, m_unk1c, 28);
OFFSET_ASSERT(btlCameraInterp, m_BaseY, 36);
OFFSET_ASSERT(btlCameraInterp, m_unk28, 40);
OFFSET_ASSERT(btlCameraInterp, m_StartX, 48);
OFFSET_ASSERT(btlCameraInterp, m_StartY, 52);
OFFSET_ASSERT(btlCameraInterp, m_DeltaX, 56);
OFFSET_ASSERT(btlCameraInterp, m_unk3c, 60);
OFFSET_ASSERT(btlCameraInterp, m_DeltaY, 68);
OFFSET_ASSERT(btlCameraInterp, m_unk48, 72);
OFFSET_ASSERT(btlCameraInterp, m_EndX, 80);
OFFSET_ASSERT(btlCameraInterp, m_EndY, 84);
OFFSET_ASSERT(btlCameraInterp, m_isActive, 88);
OFFSET_ASSERT(btlCameraInterp, m_unk59, 89);
OFFSET_ASSERT(btlCameraInterp, m_pNode, 128);
OFFSET_ASSERT(btlCameraInterp, m_unk88, 136);

/// Size 0x88.
typedef struct btlCameraRecord_tag
{
    u8 unk0[96]; ///< 0x0
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 aimX; ///< 0x70
    f32 aimY; ///< 0x74
    f32 aimZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 startIndex; ///< 0x80
    s32 endIndex; ///< 0x84
} btlCameraRecord;
SIZE_ASSERT(btlCameraRecord, 136);
OFFSET_ASSERT(btlCameraRecord, unk0, 0);
OFFSET_ASSERT(btlCameraRecord, posX, 96);
OFFSET_ASSERT(btlCameraRecord, posY, 100);
OFFSET_ASSERT(btlCameraRecord, posZ, 104);
OFFSET_ASSERT(btlCameraRecord, unk6c, 108);
OFFSET_ASSERT(btlCameraRecord, aimX, 112);
OFFSET_ASSERT(btlCameraRecord, aimY, 116);
OFFSET_ASSERT(btlCameraRecord, aimZ, 120);
OFFSET_ASSERT(btlCameraRecord, unk7c, 124);
OFFSET_ASSERT(btlCameraRecord, startIndex, 128);
OFFSET_ASSERT(btlCameraRecord, endIndex, 132);

extern "C" {
f32 btlCameraSave(btlCameraRecord *pRecord, btlCameraInterp *pInterp);
extern const char *btlTypeCameraInterp HIDDEN;
}
