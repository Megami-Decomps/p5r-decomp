#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/camera/btlCamera.h"
#include "app/field/fldMisc.h"

/// Size 0x18C.
typedef struct fldAlertEffWork_tag
{
    u8 unk0[180]; ///< 0x0
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    u8 unkbc[144]; ///< 0xBC
    f32 strength; ///< 0x14C
    f32 ratio; ///< 0x150
    u8 unk154[52]; ///< 0x154
    f32 angleDeg; ///< 0x188
} fldAlertEffWork_t;
SIZE_ASSERT(fldAlertEffWork_t, 396);
OFFSET_ASSERT(fldAlertEffWork_t, unk0, 0);
OFFSET_ASSERT(fldAlertEffWork_t, unkb4, 180);
OFFSET_ASSERT(fldAlertEffWork_t, unkb8, 184);
OFFSET_ASSERT(fldAlertEffWork_t, unkbc, 188);
OFFSET_ASSERT(fldAlertEffWork_t, strength, 332);
OFFSET_ASSERT(fldAlertEffWork_t, ratio, 336);
OFFSET_ASSERT(fldAlertEffWork_t, unk154, 340);
OFFSET_ASSERT(fldAlertEffWork_t, angleDeg, 392);

/// Size 0x30.
typedef struct fldCameraBuf_tag
{
    _VmathPoint3 pos; ///< 0x0
    _VmathPoint3 tgt; ///< 0x10
    f32 yaw; ///< 0x20
    f32 pitch; ///< 0x24
    f32 fovy; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
} fldCameraBuf_t;
SIZE_ASSERT(fldCameraBuf_t, 48);
OFFSET_ASSERT(fldCameraBuf_t, pos, 0);
OFFSET_ASSERT(fldCameraBuf_t, tgt, 16);
OFFSET_ASSERT(fldCameraBuf_t, yaw, 32);
OFFSET_ASSERT(fldCameraBuf_t, pitch, 36);
OFFSET_ASSERT(fldCameraBuf_t, fovy, 40);
OFFSET_ASSERT(fldCameraBuf_t, unk2c, 44);

/// Size 0x490.
typedef struct fldCameraDoorCtrlParam_tag
{
    u8 unk0[1164]; ///< 0x0
    s32 flags; ///< 0x48C
} fldCameraDoorCtrlParam;
SIZE_ASSERT(fldCameraDoorCtrlParam, 1168);
OFFSET_ASSERT(fldCameraDoorCtrlParam, unk0, 0);
OFFSET_ASSERT(fldCameraDoorCtrlParam, flags, 1164);

/// Size 0x50.
typedef struct fldCameraDoorFlagBit0Owner_tag
{
    u8 unk0[72]; ///< 0x0
    fldCameraDoorFlagParam *pCamera; ///< 0x48
} fldCameraDoorFlagBit0Owner;
SIZE_ASSERT(fldCameraDoorFlagBit0Owner, 80);
OFFSET_ASSERT(fldCameraDoorFlagBit0Owner, unk0, 0);
OFFSET_ASSERT(fldCameraDoorFlagBit0Owner, pCamera, 72);

/// Size 0x50.
typedef struct fldCameraDoorFlagBit1Owner_tag
{
    u8 unk0[72]; ///< 0x0
    fldCameraDoorCtrlParam *pCamera; ///< 0x48
} fldCameraDoorFlagBit1Owner;
SIZE_ASSERT(fldCameraDoorFlagBit1Owner, 80);
OFFSET_ASSERT(fldCameraDoorFlagBit1Owner, unk0, 0);
OFFSET_ASSERT(fldCameraDoorFlagBit1Owner, pCamera, 72);

/// Size 0x490.
typedef struct fldCameraDoorFlagParam_tag
{
    u8 unk0[1164]; ///< 0x0
    s32 flags; ///< 0x48C
} fldCameraDoorFlagParam;
SIZE_ASSERT(fldCameraDoorFlagParam, 1168);
OFFSET_ASSERT(fldCameraDoorFlagParam, unk0, 0);
OFFSET_ASSERT(fldCameraDoorFlagParam, flags, 1164);

/// Size 0x114.
typedef struct fldCameraDoorInfo_tag
{
    u8 unk0[272]; ///< 0x0
    f32 openRatio; ///< 0x110
} fldCameraDoorInfo;
SIZE_ASSERT(fldCameraDoorInfo, 276);
OFFSET_ASSERT(fldCameraDoorInfo, unk0, 0);
OFFSET_ASSERT(fldCameraDoorInfo, openRatio, 272);

/// Size 0x48C.
typedef struct fldCameraDoorOpenParam_tag
{
    u8 unk0[1160]; ///< 0x0
    f32 openTime; ///< 0x488
} fldCameraDoorOpenParam;
SIZE_ASSERT(fldCameraDoorOpenParam, 1164);
OFFSET_ASSERT(fldCameraDoorOpenParam, unk0, 0);
OFFSET_ASSERT(fldCameraDoorOpenParam, openTime, 1160);

/// Size 0x50.
typedef struct fldCameraDoorParam_tag
{
    u8 unk0[72]; ///< 0x0
    fldCameraDoorInfo *pInfo; ///< 0x48
} fldCameraDoorParam;
SIZE_ASSERT(fldCameraDoorParam, 80);
OFFSET_ASSERT(fldCameraDoorParam, unk0, 0);
OFFSET_ASSERT(fldCameraDoorParam, pInfo, 72);

/// Size 0x50.
typedef struct fldCameraDoorRangeTarget_tag
{
    u8 unk0[72]; ///< 0x0
    fldCameraDoorRange *pCamera; ///< 0x48
} fldCameraDoorRangeTarget;
SIZE_ASSERT(fldCameraDoorRangeTarget, 80);
OFFSET_ASSERT(fldCameraDoorRangeTarget, unk0, 0);
OFFSET_ASSERT(fldCameraDoorRangeTarget, pCamera, 72);

/// Size 0x10C.
typedef struct fldCameraDoorRange_tag
{
    u8 unk0[264]; ///< 0x0
    f32 range; ///< 0x108
} fldCameraDoorRange;
SIZE_ASSERT(fldCameraDoorRange, 268);
OFFSET_ASSERT(fldCameraDoorRange, unk0, 0);
OFFSET_ASSERT(fldCameraDoorRange, range, 264);

/// Size 0x50.
typedef struct fldCameraDoorValueTarget_tag
{
    u8 unk0[72]; ///< 0x0
    fldCameraDoorOpenParam *pCamera; ///< 0x48
} fldCameraDoorValueTarget;
SIZE_ASSERT(fldCameraDoorValueTarget, 80);
OFFSET_ASSERT(fldCameraDoorValueTarget, unk0, 0);
OFFSET_ASSERT(fldCameraDoorValueTarget, pCamera, 72);

/// Size 0x28.
typedef struct fldCameraFixedArg_tag
{
    u8 unk0[4]; ///< 0x0
    s32 index; ///< 0x4
    s64 pCamera; ///< 0x8
    s64 pNode; ///< 0x10
    s64 pItemArray; ///< 0x18
    s64 pPcdHandle; ///< 0x20
} fldCameraFixedArg;
SIZE_ASSERT(fldCameraFixedArg, 40);
OFFSET_ASSERT(fldCameraFixedArg, unk0, 0);
OFFSET_ASSERT(fldCameraFixedArg, index, 4);
OFFSET_ASSERT(fldCameraFixedArg, pCamera, 8);
OFFSET_ASSERT(fldCameraFixedArg, pNode, 16);
OFFSET_ASSERT(fldCameraFixedArg, pItemArray, 24);
OFFSET_ASSERT(fldCameraFixedArg, pPcdHandle, 32);

/// Size 0x5B0.
typedef struct fldCameraFollowWork_tag
{
    s64 pMainWork; ///< 0x0
    u8 unk8[4]; ///< 0x8
    _F0855C99630D73C444EE8FFB262EB1AC flags; ///< 0xC
    s32 mode; ///< 0x10
    s32 prevMode; ///< 0x14
    s32 preset; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    s32 frameCount; ///< 0x20
    s32 lockDelay; ///< 0x24
    f32 rateScale; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 baseDist; ///< 0x30
    f32 baseHeight; ///< 0x34
    f32 basePitch; ///< 0x38
    f32 baseYaw; ///< 0x3C
    f32 baseRoll; ///< 0x40
    f32 baseFov; ///< 0x44
    f32 baseRate; ///< 0x48
    u8 unk4c[4]; ///< 0x4C
    s64 pTarget; ///< 0x50
    gfdNode *pNode; ///< 0x58
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 tgtPosX; ///< 0x70
    f32 tgtPosY; ///< 0x74
    f32 tgtPosZ; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    s32 worldPosX; ///< 0x80
    f32 worldPosY; ///< 0x84
    s32 worldPosZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 prevPivotXY; ///< 0x90
    s32 prevPivotZ; ///< 0x98
    u8 unk9c[4]; ///< 0x9C
    _4E71D63C2E7C212AB9418F9925A6CB5A pivotXY; ///< 0xA0
    _C3AD596546F8B2B617B3DDAC6587CCD2 pivotZ; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    _C3AD596546F8B2B617B3DDAC6587CCD2 diffX; ///< 0xB0
    _C3AD596546F8B2B617B3DDAC6587CCD2 diffY; ///< 0xB4
    _C3AD596546F8B2B617B3DDAC6587CCD2 diffZ; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 savedPosX; ///< 0xC0
    s32 savedPosY; ///< 0xC4
    s32 savedPosZ; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 savedTgtX; ///< 0xD0
    s32 savedTgtY; ///< 0xD4
    s32 savedTgtZ; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    f32 curX; ///< 0xE0
    f32 curY; ///< 0xE4
    f32 curZ; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    f32 tgtX; ///< 0xF0
    f32 tgtY; ///< 0xF4
    f32 tgtZ; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    f32 distBase; ///< 0x100
    f32 distCur; ///< 0x104
    f32 distSaved; ///< 0x108
    f32 distTgt; ///< 0x10C
    f32 distNext; ///< 0x110
    f32 heightCur; ///< 0x114
    f32 heightTgt; ///< 0x118
    f32 heightSaved; ///< 0x11C
    f32 heightAdd; ///< 0x120
    f32 heightSmooth; ///< 0x124
    f32 heightSmoothTgt; ///< 0x128
    _C3AD596546F8B2B617B3DDAC6587CCD2 field_12c; ///< 0x12C
    f32 zoomOffset; ///< 0x130
    u8 unk134[12]; ///< 0x134
    f32 slopeGain; ///< 0x140
    f32 slopeStep; ///< 0x144
    f32 slopeSpeed; ///< 0x148
    f32 slopeSaved; ///< 0x14C
    f32 slopeOffset; ///< 0x150
    f32 slopeBase; ///< 0x154
    f32 tiltCur; ///< 0x158
    _C3AD596546F8B2B617B3DDAC6587CCD2 tiltRaw; ///< 0x15C
    f32 tiltMin; ///< 0x160
    f32 tiltBase; ///< 0x164
    f32 tiltMax; ///< 0x168
    f32 tiltDelta; ///< 0x16C
    f32 rollVal; ///< 0x170
    f32 rollAdd; ///< 0x174
    f32 rollSaved; ///< 0x178
    f32 yawCur; ///< 0x17C
    f32 yawTgt; ///< 0x180
    f32 pitchCur; ///< 0x184
    f32 yawDeg; ///< 0x188
    f32 pitchTgt; ///< 0x18C
    f32 blendTimer; ///< 0x190
    f32 pitchOut; ///< 0x194
    f32 heightBlendTgt; ///< 0x198
    f32 heightBlend; ///< 0x19C
    f32 angleBlendTgt; ///< 0x1A0
    f32 angleBlend; ///< 0x1A4
    _4E71D63C2E7C212AB9418F9925A6CB5A velXY; ///< 0x1A8
    _C3AD596546F8B2B617B3DDAC6587CCD2 accel; ///< 0x1B0
    f32 accelScale; ///< 0x1B4
    _C3AD596546F8B2B617B3DDAC6587CCD2 accelPrev; ///< 0x1B8
    f32 speedLimit; ///< 0x1BC
    f32 slideSpeed; ///< 0x1C0
    _C3AD596546F8B2B617B3DDAC6587CCD2 yawDelta; ///< 0x1C4
    u8 unk1c8[4]; ///< 0x1C8
    f32 ctrlRate; ///< 0x1CC
    s32 setId; ///< 0x1D0
    u8 unk1d4[4]; ///< 0x1D4
    f32 fovSpeed; ///< 0x1D8
    f32 springK; ///< 0x1DC
    f32 springPos; ///< 0x1E0
    f32 timeAcc; ///< 0x1E4
    f32 timeMax; ///< 0x1E8
    u8 unk1ec[8]; ///< 0x1EC
    f32 shakeTime; ///< 0x1F4
    f32 shakeDur; ///< 0x1F8
    f32 shakeAmp; ///< 0x1FC
    f32 shakeTgt; ///< 0x200
    f32 shakeCur; ///< 0x204
    s32 swingIdx; ///< 0x208
    f32 swingDuration; ///< 0x20C
    s32 swingFrameBegin; ///< 0x210
    s32 swingFrameEnd; ///< 0x214
    f32 vertTgt; ///< 0x218
    f32 vertCur; ///< 0x21C
    f32 vertBase; ///< 0x220
    f32 lerpT; ///< 0x224
    u8 unk228[56]; ///< 0x228
    _C3AD596546F8B2B617B3DDAC6587CCD2 bankAngle; ///< 0x260
    f32 bankSpeed; ///< 0x264
    u8 unk268[88]; ///< 0x268
    _4E71D63C2E7C212AB9418F9925A6CB5A camPosXY; ///< 0x2C0
    _C3AD596546F8B2B617B3DDAC6587CCD2 camPosZ; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    _4E71D63C2E7C212AB9418F9925A6CB5A camTgtXY; ///< 0x2D0
    _C3AD596546F8B2B617B3DDAC6587CCD2 camTgtZ; ///< 0x2D8
    u8 unk2dc[4]; ///< 0x2DC
    _4E71D63C2E7C212AB9418F9925A6CB5A lookXY; ///< 0x2E0
    _C3AD596546F8B2B617B3DDAC6587CCD2 lookZ; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    f32 quatX; ///< 0x2F0
    f32 quatY; ///< 0x2F4
    f32 quatZ; ///< 0x2F8
    f32 quatW; ///< 0x2FC
    f32 pitch; ///< 0x300
    f32 yaw; ///< 0x304
    _C3AD596546F8B2B617B3DDAC6587CCD2 zoom; ///< 0x308
    f32 camInput; ///< 0x30C
    u8 unk310[8]; ///< 0x310
    f32 stickX; ///< 0x318
    u8 unk31c[52]; ///< 0x31C
    s64 pPosSet; ///< 0x350
    f32 yawOffset; ///< 0x358
    f32 yawAccum; ///< 0x35C
    _C3AD596546F8B2B617B3DDAC6587CCD2 pitchOffset; ///< 0x360
    _C3AD596546F8B2B617B3DDAC6587CCD2 rollOffset; ///< 0x364
    f32 pitchOffsetTgt; ///< 0x368
    f32 rollOffsetTgt; ///< 0x36C
    f32 pitchBase; ///< 0x370
    f32 rollBase; ///< 0x374
    f32 distOffset; ///< 0x378
    f32 heightAdjust; ///< 0x37C
    u8 unk380[8]; ///< 0x380
    f32 fovCur; ///< 0x388
    u8 unk38c[4]; ///< 0x38C
    f32 rotX; ///< 0x390
    f32 rotY; ///< 0x394
    f32 rotZ; ///< 0x398
    f32 rotW; ///< 0x39C
    u8 unk3a0[16]; ///< 0x3A0
    _C3AD596546F8B2B617B3DDAC6587CCD2 startX; ///< 0x3B0
    _C3AD596546F8B2B617B3DDAC6587CCD2 startY; ///< 0x3B4
    _C3AD596546F8B2B617B3DDAC6587CCD2 startZ; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    _C3AD596546F8B2B617B3DDAC6587CCD2 endX; ///< 0x3C0
    _C3AD596546F8B2B617B3DDAC6587CCD2 endY; ///< 0x3C4
    _C3AD596546F8B2B617B3DDAC6587CCD2 endZ; ///< 0x3C8
    u8 unk3cc[20]; ///< 0x3CC
    _VmathVector3 rotVec; ///< 0x3E0
    s32 zoomType; ///< 0x3F0
    f32 rollAccum; ///< 0x3F4
    f32 turnCur; ///< 0x3F8
    s32 camMode; ///< 0x3FC
    s32 cutFlags; ///< 0x400
    s32 lockFlags; ///< 0x404
    s64 pEvent; ///< 0x408
    s64 pPathCtrl; ///< 0x410
    u8 unk418[8]; ///< 0x418
    s32 rateX; ///< 0x420
    s32 rateY; ///< 0x424
    s32 rateZ; ///< 0x428
    u8 unk42c[4]; ///< 0x42C
    f32 camTgtBaseX; ///< 0x430
    f32 camTgtBaseY; ///< 0x434
    f32 camTgtBaseZ; ///< 0x438
    u8 unk43c[4]; ///< 0x43C
    f32 offsetX; ///< 0x440
    f32 offsetY; ///< 0x444
    f32 prevDist; ///< 0x448
    f32 prevYaw; ///< 0x44C
    s32 rawFlags; ///< 0x450
    _B6733AC314D88DA0C444A622E59D68DE ctrlFlags; ///< 0x454
    u8 unk458[8]; ///< 0x458
    _VmathVector3 offsetVec; ///< 0x460
    s32 shakeState; ///< 0x470
    f32 shakeOffsetX; ///< 0x474
    s32 shakeStep; ///< 0x478
    f32 shakeOffsetY; ///< 0x47C
    u8 unk480[4]; ///< 0x480
    f32 swingDeg; ///< 0x484
    f32 yawLimit; ///< 0x488
    u8 moveFlags; ///< 0x48C
    u8 unk48d[3]; ///< 0x48D
    s32 lineStartX; ///< 0x490
    s32 lineStartY; ///< 0x494
    s32 lineStartZ; ///< 0x498
    u8 unk49c[4]; ///< 0x49C
    s32 lineEndX; ///< 0x4A0
    s32 lineEndY; ///< 0x4A4
    s32 lineEndZ; ///< 0x4A8
    u8 unk4ac[100]; ///< 0x4AC
    _7A729F41986D5A20E2F0944D97588777 dampPos; ///< 0x510
    _4E71D63C2E7C212AB9418F9925A6CB5A limitPos; ///< 0x518
    _7A729F41986D5A20E2F0944D97588777 smoothVal; ///< 0x520
    f32 modeTime; ///< 0x528
    s32 stateFlags; ///< 0x52C
    _7A729F41986D5A20E2F0944D97588777 curPos; ///< 0x530
    _C3AD596546F8B2B617B3DDAC6587CCD2 curZoom; ///< 0x538
    u8 unk53c[4]; ///< 0x53C
    _7A729F41986D5A20E2F0944D97588777 goalPos; ///< 0x540
    _C3AD596546F8B2B617B3DDAC6587CCD2 goalZoom; ///< 0x548
    u8 unk54c[4]; ///< 0x54C
    f32 shiftX; ///< 0x550
    f32 shiftY; ///< 0x554
    f32 offsetZ; ///< 0x558
    u8 unk55c[4]; ///< 0x55C
    _055B979D277805594691668546E814ED outPos; ///< 0x560
    s32 shiftVal; ///< 0x568
    u8 unk56c[4]; ///< 0x56C
    _4E71D63C2E7C212AB9418F9925A6CB5A prevPos; ///< 0x570
    _C3AD596546F8B2B617B3DDAC6587CCD2 zoomRate; ///< 0x578
    u8 unk57c[4]; ///< 0x57C
    _C3AD596546F8B2B617B3DDAC6587CCD2 lagVal; ///< 0x580
    f32 fadeTime; ///< 0x584
    f32 decayVal; ///< 0x588
    _C3AD596546F8B2B617B3DDAC6587CCD2 anchorVal; ///< 0x58C
    f32 eulerY; ///< 0x590
    f32 eulerX; ///< 0x594
    f32 eulerZ; ///< 0x598
    f32 lerpRate; ///< 0x59C
    f32 blendVal; ///< 0x5A0
    f32 rateMin; ///< 0x5A4
    f32 rateMax; ///< 0x5A8
    _B6733AC314D88DA0C444A622E59D68DE camFlags; ///< 0x5AC
} fldCameraFollowWork;
SIZE_ASSERT(fldCameraFollowWork, 1456);
OFFSET_ASSERT(fldCameraFollowWork, pMainWork, 0);
OFFSET_ASSERT(fldCameraFollowWork, unk8, 8);
OFFSET_ASSERT(fldCameraFollowWork, flags, 12);
OFFSET_ASSERT(fldCameraFollowWork, mode, 16);
OFFSET_ASSERT(fldCameraFollowWork, prevMode, 20);
OFFSET_ASSERT(fldCameraFollowWork, preset, 24);
OFFSET_ASSERT(fldCameraFollowWork, unk1c, 28);
OFFSET_ASSERT(fldCameraFollowWork, frameCount, 32);
OFFSET_ASSERT(fldCameraFollowWork, lockDelay, 36);
OFFSET_ASSERT(fldCameraFollowWork, rateScale, 40);
OFFSET_ASSERT(fldCameraFollowWork, unk2c, 44);
OFFSET_ASSERT(fldCameraFollowWork, baseDist, 48);
OFFSET_ASSERT(fldCameraFollowWork, baseHeight, 52);
OFFSET_ASSERT(fldCameraFollowWork, basePitch, 56);
OFFSET_ASSERT(fldCameraFollowWork, baseYaw, 60);
OFFSET_ASSERT(fldCameraFollowWork, baseRoll, 64);
OFFSET_ASSERT(fldCameraFollowWork, baseFov, 68);
OFFSET_ASSERT(fldCameraFollowWork, baseRate, 72);
OFFSET_ASSERT(fldCameraFollowWork, unk4c, 76);
OFFSET_ASSERT(fldCameraFollowWork, pTarget, 80);
OFFSET_ASSERT(fldCameraFollowWork, pNode, 88);
OFFSET_ASSERT(fldCameraFollowWork, posX, 96);
OFFSET_ASSERT(fldCameraFollowWork, posY, 100);
OFFSET_ASSERT(fldCameraFollowWork, posZ, 104);
OFFSET_ASSERT(fldCameraFollowWork, unk6c, 108);
OFFSET_ASSERT(fldCameraFollowWork, tgtPosX, 112);
OFFSET_ASSERT(fldCameraFollowWork, tgtPosY, 116);
OFFSET_ASSERT(fldCameraFollowWork, tgtPosZ, 120);
OFFSET_ASSERT(fldCameraFollowWork, unk7c, 124);
OFFSET_ASSERT(fldCameraFollowWork, worldPosX, 128);
OFFSET_ASSERT(fldCameraFollowWork, worldPosY, 132);
OFFSET_ASSERT(fldCameraFollowWork, worldPosZ, 136);
OFFSET_ASSERT(fldCameraFollowWork, unk8c, 140);
OFFSET_ASSERT(fldCameraFollowWork, prevPivotXY, 144);
OFFSET_ASSERT(fldCameraFollowWork, prevPivotZ, 152);
OFFSET_ASSERT(fldCameraFollowWork, unk9c, 156);
OFFSET_ASSERT(fldCameraFollowWork, pivotXY, 160);
OFFSET_ASSERT(fldCameraFollowWork, pivotZ, 168);
OFFSET_ASSERT(fldCameraFollowWork, unkac, 172);
OFFSET_ASSERT(fldCameraFollowWork, diffX, 176);
OFFSET_ASSERT(fldCameraFollowWork, diffY, 180);
OFFSET_ASSERT(fldCameraFollowWork, diffZ, 184);
OFFSET_ASSERT(fldCameraFollowWork, unkbc, 188);
OFFSET_ASSERT(fldCameraFollowWork, savedPosX, 192);
OFFSET_ASSERT(fldCameraFollowWork, savedPosY, 196);
OFFSET_ASSERT(fldCameraFollowWork, savedPosZ, 200);
OFFSET_ASSERT(fldCameraFollowWork, unkcc, 204);
OFFSET_ASSERT(fldCameraFollowWork, savedTgtX, 208);
OFFSET_ASSERT(fldCameraFollowWork, savedTgtY, 212);
OFFSET_ASSERT(fldCameraFollowWork, savedTgtZ, 216);
OFFSET_ASSERT(fldCameraFollowWork, unkdc, 220);
OFFSET_ASSERT(fldCameraFollowWork, curX, 224);
OFFSET_ASSERT(fldCameraFollowWork, curY, 228);
OFFSET_ASSERT(fldCameraFollowWork, curZ, 232);
OFFSET_ASSERT(fldCameraFollowWork, unkec, 236);
OFFSET_ASSERT(fldCameraFollowWork, tgtX, 240);
OFFSET_ASSERT(fldCameraFollowWork, tgtY, 244);
OFFSET_ASSERT(fldCameraFollowWork, tgtZ, 248);
OFFSET_ASSERT(fldCameraFollowWork, unkfc, 252);
OFFSET_ASSERT(fldCameraFollowWork, distBase, 256);
OFFSET_ASSERT(fldCameraFollowWork, distCur, 260);
OFFSET_ASSERT(fldCameraFollowWork, distSaved, 264);
OFFSET_ASSERT(fldCameraFollowWork, distTgt, 268);
OFFSET_ASSERT(fldCameraFollowWork, distNext, 272);
OFFSET_ASSERT(fldCameraFollowWork, heightCur, 276);
OFFSET_ASSERT(fldCameraFollowWork, heightTgt, 280);
OFFSET_ASSERT(fldCameraFollowWork, heightSaved, 284);
OFFSET_ASSERT(fldCameraFollowWork, heightAdd, 288);
OFFSET_ASSERT(fldCameraFollowWork, heightSmooth, 292);
OFFSET_ASSERT(fldCameraFollowWork, heightSmoothTgt, 296);
OFFSET_ASSERT(fldCameraFollowWork, field_12c, 300);
OFFSET_ASSERT(fldCameraFollowWork, zoomOffset, 304);
OFFSET_ASSERT(fldCameraFollowWork, unk134, 308);
OFFSET_ASSERT(fldCameraFollowWork, slopeGain, 320);
OFFSET_ASSERT(fldCameraFollowWork, slopeStep, 324);
OFFSET_ASSERT(fldCameraFollowWork, slopeSpeed, 328);
OFFSET_ASSERT(fldCameraFollowWork, slopeSaved, 332);
OFFSET_ASSERT(fldCameraFollowWork, slopeOffset, 336);
OFFSET_ASSERT(fldCameraFollowWork, slopeBase, 340);
OFFSET_ASSERT(fldCameraFollowWork, tiltCur, 344);
OFFSET_ASSERT(fldCameraFollowWork, tiltRaw, 348);
OFFSET_ASSERT(fldCameraFollowWork, tiltMin, 352);
OFFSET_ASSERT(fldCameraFollowWork, tiltBase, 356);
OFFSET_ASSERT(fldCameraFollowWork, tiltMax, 360);
OFFSET_ASSERT(fldCameraFollowWork, tiltDelta, 364);
OFFSET_ASSERT(fldCameraFollowWork, rollVal, 368);
OFFSET_ASSERT(fldCameraFollowWork, rollAdd, 372);
OFFSET_ASSERT(fldCameraFollowWork, rollSaved, 376);
OFFSET_ASSERT(fldCameraFollowWork, yawCur, 380);
OFFSET_ASSERT(fldCameraFollowWork, yawTgt, 384);
OFFSET_ASSERT(fldCameraFollowWork, pitchCur, 388);
OFFSET_ASSERT(fldCameraFollowWork, yawDeg, 392);
OFFSET_ASSERT(fldCameraFollowWork, pitchTgt, 396);
OFFSET_ASSERT(fldCameraFollowWork, blendTimer, 400);
OFFSET_ASSERT(fldCameraFollowWork, pitchOut, 404);
OFFSET_ASSERT(fldCameraFollowWork, heightBlendTgt, 408);
OFFSET_ASSERT(fldCameraFollowWork, heightBlend, 412);
OFFSET_ASSERT(fldCameraFollowWork, angleBlendTgt, 416);
OFFSET_ASSERT(fldCameraFollowWork, angleBlend, 420);
OFFSET_ASSERT(fldCameraFollowWork, velXY, 424);
OFFSET_ASSERT(fldCameraFollowWork, accel, 432);
OFFSET_ASSERT(fldCameraFollowWork, accelScale, 436);
OFFSET_ASSERT(fldCameraFollowWork, accelPrev, 440);
OFFSET_ASSERT(fldCameraFollowWork, speedLimit, 444);
OFFSET_ASSERT(fldCameraFollowWork, slideSpeed, 448);
OFFSET_ASSERT(fldCameraFollowWork, yawDelta, 452);
OFFSET_ASSERT(fldCameraFollowWork, unk1c8, 456);
OFFSET_ASSERT(fldCameraFollowWork, ctrlRate, 460);
OFFSET_ASSERT(fldCameraFollowWork, setId, 464);
OFFSET_ASSERT(fldCameraFollowWork, unk1d4, 468);
OFFSET_ASSERT(fldCameraFollowWork, fovSpeed, 472);
OFFSET_ASSERT(fldCameraFollowWork, springK, 476);
OFFSET_ASSERT(fldCameraFollowWork, springPos, 480);
OFFSET_ASSERT(fldCameraFollowWork, timeAcc, 484);
OFFSET_ASSERT(fldCameraFollowWork, timeMax, 488);
OFFSET_ASSERT(fldCameraFollowWork, unk1ec, 492);
OFFSET_ASSERT(fldCameraFollowWork, shakeTime, 500);
OFFSET_ASSERT(fldCameraFollowWork, shakeDur, 504);
OFFSET_ASSERT(fldCameraFollowWork, shakeAmp, 508);
OFFSET_ASSERT(fldCameraFollowWork, shakeTgt, 512);
OFFSET_ASSERT(fldCameraFollowWork, shakeCur, 516);
OFFSET_ASSERT(fldCameraFollowWork, swingIdx, 520);
OFFSET_ASSERT(fldCameraFollowWork, swingDuration, 524);
OFFSET_ASSERT(fldCameraFollowWork, swingFrameBegin, 528);
OFFSET_ASSERT(fldCameraFollowWork, swingFrameEnd, 532);
OFFSET_ASSERT(fldCameraFollowWork, vertTgt, 536);
OFFSET_ASSERT(fldCameraFollowWork, vertCur, 540);
OFFSET_ASSERT(fldCameraFollowWork, vertBase, 544);
OFFSET_ASSERT(fldCameraFollowWork, lerpT, 548);
OFFSET_ASSERT(fldCameraFollowWork, unk228, 552);
OFFSET_ASSERT(fldCameraFollowWork, bankAngle, 608);
OFFSET_ASSERT(fldCameraFollowWork, bankSpeed, 612);
OFFSET_ASSERT(fldCameraFollowWork, unk268, 616);
OFFSET_ASSERT(fldCameraFollowWork, camPosXY, 704);
OFFSET_ASSERT(fldCameraFollowWork, camPosZ, 712);
OFFSET_ASSERT(fldCameraFollowWork, unk2cc, 716);
OFFSET_ASSERT(fldCameraFollowWork, camTgtXY, 720);
OFFSET_ASSERT(fldCameraFollowWork, camTgtZ, 728);
OFFSET_ASSERT(fldCameraFollowWork, unk2dc, 732);
OFFSET_ASSERT(fldCameraFollowWork, lookXY, 736);
OFFSET_ASSERT(fldCameraFollowWork, lookZ, 744);
OFFSET_ASSERT(fldCameraFollowWork, unk2ec, 748);
OFFSET_ASSERT(fldCameraFollowWork, quatX, 752);
OFFSET_ASSERT(fldCameraFollowWork, quatY, 756);
OFFSET_ASSERT(fldCameraFollowWork, quatZ, 760);
OFFSET_ASSERT(fldCameraFollowWork, quatW, 764);
OFFSET_ASSERT(fldCameraFollowWork, pitch, 768);
OFFSET_ASSERT(fldCameraFollowWork, yaw, 772);
OFFSET_ASSERT(fldCameraFollowWork, zoom, 776);
OFFSET_ASSERT(fldCameraFollowWork, camInput, 780);
OFFSET_ASSERT(fldCameraFollowWork, unk310, 784);
OFFSET_ASSERT(fldCameraFollowWork, stickX, 792);
OFFSET_ASSERT(fldCameraFollowWork, unk31c, 796);
OFFSET_ASSERT(fldCameraFollowWork, pPosSet, 848);
OFFSET_ASSERT(fldCameraFollowWork, yawOffset, 856);
OFFSET_ASSERT(fldCameraFollowWork, yawAccum, 860);
OFFSET_ASSERT(fldCameraFollowWork, pitchOffset, 864);
OFFSET_ASSERT(fldCameraFollowWork, rollOffset, 868);
OFFSET_ASSERT(fldCameraFollowWork, pitchOffsetTgt, 872);
OFFSET_ASSERT(fldCameraFollowWork, rollOffsetTgt, 876);
OFFSET_ASSERT(fldCameraFollowWork, pitchBase, 880);
OFFSET_ASSERT(fldCameraFollowWork, rollBase, 884);
OFFSET_ASSERT(fldCameraFollowWork, distOffset, 888);
OFFSET_ASSERT(fldCameraFollowWork, heightAdjust, 892);
OFFSET_ASSERT(fldCameraFollowWork, unk380, 896);
OFFSET_ASSERT(fldCameraFollowWork, fovCur, 904);
OFFSET_ASSERT(fldCameraFollowWork, unk38c, 908);
OFFSET_ASSERT(fldCameraFollowWork, rotX, 912);
OFFSET_ASSERT(fldCameraFollowWork, rotY, 916);
OFFSET_ASSERT(fldCameraFollowWork, rotZ, 920);
OFFSET_ASSERT(fldCameraFollowWork, rotW, 924);
OFFSET_ASSERT(fldCameraFollowWork, unk3a0, 928);
OFFSET_ASSERT(fldCameraFollowWork, startX, 944);
OFFSET_ASSERT(fldCameraFollowWork, startY, 948);
OFFSET_ASSERT(fldCameraFollowWork, startZ, 952);
OFFSET_ASSERT(fldCameraFollowWork, unk3bc, 956);
OFFSET_ASSERT(fldCameraFollowWork, endX, 960);
OFFSET_ASSERT(fldCameraFollowWork, endY, 964);
OFFSET_ASSERT(fldCameraFollowWork, endZ, 968);
OFFSET_ASSERT(fldCameraFollowWork, unk3cc, 972);
OFFSET_ASSERT(fldCameraFollowWork, rotVec, 992);
OFFSET_ASSERT(fldCameraFollowWork, zoomType, 1008);
OFFSET_ASSERT(fldCameraFollowWork, rollAccum, 1012);
OFFSET_ASSERT(fldCameraFollowWork, turnCur, 1016);
OFFSET_ASSERT(fldCameraFollowWork, camMode, 1020);
OFFSET_ASSERT(fldCameraFollowWork, cutFlags, 1024);
OFFSET_ASSERT(fldCameraFollowWork, lockFlags, 1028);
OFFSET_ASSERT(fldCameraFollowWork, pEvent, 1032);
OFFSET_ASSERT(fldCameraFollowWork, pPathCtrl, 1040);
OFFSET_ASSERT(fldCameraFollowWork, unk418, 1048);
OFFSET_ASSERT(fldCameraFollowWork, rateX, 1056);
OFFSET_ASSERT(fldCameraFollowWork, rateY, 1060);
OFFSET_ASSERT(fldCameraFollowWork, rateZ, 1064);
OFFSET_ASSERT(fldCameraFollowWork, unk42c, 1068);
OFFSET_ASSERT(fldCameraFollowWork, camTgtBaseX, 1072);
OFFSET_ASSERT(fldCameraFollowWork, camTgtBaseY, 1076);
OFFSET_ASSERT(fldCameraFollowWork, camTgtBaseZ, 1080);
OFFSET_ASSERT(fldCameraFollowWork, unk43c, 1084);
OFFSET_ASSERT(fldCameraFollowWork, offsetX, 1088);
OFFSET_ASSERT(fldCameraFollowWork, offsetY, 1092);
OFFSET_ASSERT(fldCameraFollowWork, prevDist, 1096);
OFFSET_ASSERT(fldCameraFollowWork, prevYaw, 1100);
OFFSET_ASSERT(fldCameraFollowWork, rawFlags, 1104);
OFFSET_ASSERT(fldCameraFollowWork, ctrlFlags, 1108);
OFFSET_ASSERT(fldCameraFollowWork, unk458, 1112);
OFFSET_ASSERT(fldCameraFollowWork, offsetVec, 1120);
OFFSET_ASSERT(fldCameraFollowWork, shakeState, 1136);
OFFSET_ASSERT(fldCameraFollowWork, shakeOffsetX, 1140);
OFFSET_ASSERT(fldCameraFollowWork, shakeStep, 1144);
OFFSET_ASSERT(fldCameraFollowWork, shakeOffsetY, 1148);
OFFSET_ASSERT(fldCameraFollowWork, unk480, 1152);
OFFSET_ASSERT(fldCameraFollowWork, swingDeg, 1156);
OFFSET_ASSERT(fldCameraFollowWork, yawLimit, 1160);
OFFSET_ASSERT(fldCameraFollowWork, moveFlags, 1164);
OFFSET_ASSERT(fldCameraFollowWork, unk48d, 1165);
OFFSET_ASSERT(fldCameraFollowWork, lineStartX, 1168);
OFFSET_ASSERT(fldCameraFollowWork, lineStartY, 1172);
OFFSET_ASSERT(fldCameraFollowWork, lineStartZ, 1176);
OFFSET_ASSERT(fldCameraFollowWork, unk49c, 1180);
OFFSET_ASSERT(fldCameraFollowWork, lineEndX, 1184);
OFFSET_ASSERT(fldCameraFollowWork, lineEndY, 1188);
OFFSET_ASSERT(fldCameraFollowWork, lineEndZ, 1192);
OFFSET_ASSERT(fldCameraFollowWork, unk4ac, 1196);
OFFSET_ASSERT(fldCameraFollowWork, dampPos, 1296);
OFFSET_ASSERT(fldCameraFollowWork, limitPos, 1304);
OFFSET_ASSERT(fldCameraFollowWork, smoothVal, 1312);
OFFSET_ASSERT(fldCameraFollowWork, modeTime, 1320);
OFFSET_ASSERT(fldCameraFollowWork, stateFlags, 1324);
OFFSET_ASSERT(fldCameraFollowWork, curPos, 1328);
OFFSET_ASSERT(fldCameraFollowWork, curZoom, 1336);
OFFSET_ASSERT(fldCameraFollowWork, unk53c, 1340);
OFFSET_ASSERT(fldCameraFollowWork, goalPos, 1344);
OFFSET_ASSERT(fldCameraFollowWork, goalZoom, 1352);
OFFSET_ASSERT(fldCameraFollowWork, unk54c, 1356);
OFFSET_ASSERT(fldCameraFollowWork, shiftX, 1360);
OFFSET_ASSERT(fldCameraFollowWork, shiftY, 1364);
OFFSET_ASSERT(fldCameraFollowWork, offsetZ, 1368);
OFFSET_ASSERT(fldCameraFollowWork, unk55c, 1372);
OFFSET_ASSERT(fldCameraFollowWork, outPos, 1376);
OFFSET_ASSERT(fldCameraFollowWork, shiftVal, 1384);
OFFSET_ASSERT(fldCameraFollowWork, unk56c, 1388);
OFFSET_ASSERT(fldCameraFollowWork, prevPos, 1392);
OFFSET_ASSERT(fldCameraFollowWork, zoomRate, 1400);
OFFSET_ASSERT(fldCameraFollowWork, unk57c, 1404);
OFFSET_ASSERT(fldCameraFollowWork, lagVal, 1408);
OFFSET_ASSERT(fldCameraFollowWork, fadeTime, 1412);
OFFSET_ASSERT(fldCameraFollowWork, decayVal, 1416);
OFFSET_ASSERT(fldCameraFollowWork, anchorVal, 1420);
OFFSET_ASSERT(fldCameraFollowWork, eulerY, 1424);
OFFSET_ASSERT(fldCameraFollowWork, eulerX, 1428);
OFFSET_ASSERT(fldCameraFollowWork, eulerZ, 1432);
OFFSET_ASSERT(fldCameraFollowWork, lerpRate, 1436);
OFFSET_ASSERT(fldCameraFollowWork, blendVal, 1440);
OFFSET_ASSERT(fldCameraFollowWork, rateMin, 1444);
OFFSET_ASSERT(fldCameraFollowWork, rateMax, 1448);
OFFSET_ASSERT(fldCameraFollowWork, camFlags, 1452);

/// Size 0x50.
typedef struct fldCameraHelperArg_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pHelperWork; ///< 0x48
} fldCameraHelperArg;
SIZE_ASSERT(fldCameraHelperArg, 80);
OFFSET_ASSERT(fldCameraHelperArg, unk0, 0);
OFFSET_ASSERT(fldCameraHelperArg, pHelperWork, 72);

/// Size 0x228.
typedef struct fldCameraInitWork_tag
{
    s64 pParent; ///< 0x0
    u8 unk8[4]; ///< 0x8
    _B6733AC314D88DA0C444A622E59D68DE flags; ///< 0xC
    u8 unk10[520]; ///< 0x10
    f32 height; ///< 0x218
    s32 timeStart; ///< 0x21C
    s32 timeEnd; ///< 0x220
    u8 unk224[4]; ///< 0x224
} fldCameraInitWork;
SIZE_ASSERT(fldCameraInitWork, 552);
OFFSET_ASSERT(fldCameraInitWork, pParent, 0);
OFFSET_ASSERT(fldCameraInitWork, unk8, 8);
OFFSET_ASSERT(fldCameraInitWork, flags, 12);
OFFSET_ASSERT(fldCameraInitWork, unk10, 16);
OFFSET_ASSERT(fldCameraInitWork, height, 536);
OFFSET_ASSERT(fldCameraInitWork, timeStart, 540);
OFFSET_ASSERT(fldCameraInitWork, timeEnd, 544);
OFFSET_ASSERT(fldCameraInitWork, unk224, 548);

/// Size 0x50.
typedef struct fldCameraInterpParam_tag
{
    _VmathVector3 sPos; ///< 0x0
    _VmathVector3 ePos; ///< 0x10
    _VmathQuat sRot; ///< 0x20
    _VmathQuat eRot; ///< 0x30
    f32 sFovy; ///< 0x40
    f32 eFovy; ///< 0x44
    f32 duration; ///< 0x48
    s32 flag; ///< 0x4C
} fldCameraInterpParam_t;
SIZE_ASSERT(fldCameraInterpParam_t, 80);
OFFSET_ASSERT(fldCameraInterpParam_t, sPos, 0);
OFFSET_ASSERT(fldCameraInterpParam_t, ePos, 16);
OFFSET_ASSERT(fldCameraInterpParam_t, sRot, 32);
OFFSET_ASSERT(fldCameraInterpParam_t, eRot, 48);
OFFSET_ASSERT(fldCameraInterpParam_t, sFovy, 64);
OFFSET_ASSERT(fldCameraInterpParam_t, eFovy, 68);
OFFSET_ASSERT(fldCameraInterpParam_t, duration, 72);
OFFSET_ASSERT(fldCameraInterpParam_t, flag, 76);

/// Size 0x70.
typedef struct fldCameraInterpStartArg_tag
{
    f32 baseX; ///< 0x0
    f32 baseY; ///< 0x4
    f32 baseZ; ///< 0x8
    u8 unkc[4]; ///< 0xC
    f32 posX; ///< 0x10
    f32 posY; ///< 0x14
    f32 posZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    f32 targetX; ///< 0x20
    f32 targetY; ///< 0x24
    f32 targetZ; ///< 0x28
    u8 unk2c[4]; ///< 0x2C
    f32 rotX; ///< 0x30
    f32 rotY; ///< 0x34
    f32 rotZ; ///< 0x38
    f32 rotW; ///< 0x3C
    f32 quatX; ///< 0x40
    f32 quatY; ///< 0x44
    f32 quatZ; ///< 0x48
    f32 quatW; ///< 0x4C
    f32 fovyBase; ///< 0x50
    f32 fovy; ///< 0x54
    u8 unk58[4]; ///< 0x58
    f32 time; ///< 0x5C
    s32 flags; ///< 0x60
    u8 unk64[12]; ///< 0x64
} fldCameraInterpStartArg;
SIZE_ASSERT(fldCameraInterpStartArg, 112);
OFFSET_ASSERT(fldCameraInterpStartArg, baseX, 0);
OFFSET_ASSERT(fldCameraInterpStartArg, baseY, 4);
OFFSET_ASSERT(fldCameraInterpStartArg, baseZ, 8);
OFFSET_ASSERT(fldCameraInterpStartArg, unkc, 12);
OFFSET_ASSERT(fldCameraInterpStartArg, posX, 16);
OFFSET_ASSERT(fldCameraInterpStartArg, posY, 20);
OFFSET_ASSERT(fldCameraInterpStartArg, posZ, 24);
OFFSET_ASSERT(fldCameraInterpStartArg, unk1c, 28);
OFFSET_ASSERT(fldCameraInterpStartArg, targetX, 32);
OFFSET_ASSERT(fldCameraInterpStartArg, targetY, 36);
OFFSET_ASSERT(fldCameraInterpStartArg, targetZ, 40);
OFFSET_ASSERT(fldCameraInterpStartArg, unk2c, 44);
OFFSET_ASSERT(fldCameraInterpStartArg, rotX, 48);
OFFSET_ASSERT(fldCameraInterpStartArg, rotY, 52);
OFFSET_ASSERT(fldCameraInterpStartArg, rotZ, 56);
OFFSET_ASSERT(fldCameraInterpStartArg, rotW, 60);
OFFSET_ASSERT(fldCameraInterpStartArg, quatX, 64);
OFFSET_ASSERT(fldCameraInterpStartArg, quatY, 68);
OFFSET_ASSERT(fldCameraInterpStartArg, quatZ, 72);
OFFSET_ASSERT(fldCameraInterpStartArg, quatW, 76);
OFFSET_ASSERT(fldCameraInterpStartArg, fovyBase, 80);
OFFSET_ASSERT(fldCameraInterpStartArg, fovy, 84);
OFFSET_ASSERT(fldCameraInterpStartArg, unk58, 88);
OFFSET_ASSERT(fldCameraInterpStartArg, time, 92);
OFFSET_ASSERT(fldCameraInterpStartArg, flags, 96);
OFFSET_ASSERT(fldCameraInterpStartArg, unk64, 100);

/// Size 0x10.
typedef struct fldCameraVec2_tag
{
    s32 tag; ///< 0x0
    f32 x; ///< 0x4
    f32 y; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldCameraVec2;
SIZE_ASSERT(fldCameraVec2, 16);
OFFSET_ASSERT(fldCameraVec2, tag, 0);
OFFSET_ASSERT(fldCameraVec2, x, 4);
OFFSET_ASSERT(fldCameraVec2, y, 8);
OFFSET_ASSERT(fldCameraVec2, unkc, 12);

/// Size 0x5C0.
typedef struct fldCameraMainWork_tag
{
    u8 unk0[88]; ///< 0x0
    gfdTask_tag_48_t_58_t *pTarget; ///< 0x58
    u8 unk60[16]; ///< 0x60
    fldCameraVec2 vec2; ///< 0x70
    u8 unk80[136]; ///< 0x80
    f32 noopValue; ///< 0x108
    u8 unk10c[4]; ///< 0x10C
    f32 noopCallbackValue; ///< 0x110
    f32 distance; ///< 0x114
    u8 unk118[108]; ///< 0x118
    f32 offsetY; ///< 0x184
    f32 offsetZ; ///< 0x188
    f32 blend; ///< 0x18C
    u8 unk190[4]; ///< 0x190
    f32 ratio; ///< 0x194
    u8 unk198[208]; ///< 0x198
    s32 lockId; ///< 0x268
    s32 inputLockCount; ///< 0x26C
    u8 unk270[144]; ///< 0x270
    f32 nowPitch; ///< 0x300
    f32 nowYaw; ///< 0x304
    f32 fovy; ///< 0x308
    u8 unk30c[332]; ///< 0x30C
    f32 fixedValue; ///< 0x458
    u8 unk45c[116]; ///< 0x45C
    f32 shakeSpeed; ///< 0x4D0
    f32 shakeScale; ///< 0x4D4
    u8 unk4d8[232]; ///< 0x4D8
} fldCameraMainWork;
SIZE_ASSERT(fldCameraMainWork, 1472);
OFFSET_ASSERT(fldCameraMainWork, unk0, 0);
OFFSET_ASSERT(fldCameraMainWork, pTarget, 88);
OFFSET_ASSERT(fldCameraMainWork, unk60, 96);
OFFSET_ASSERT(fldCameraMainWork, vec2, 112);
OFFSET_ASSERT(fldCameraMainWork, unk80, 128);
OFFSET_ASSERT(fldCameraMainWork, noopValue, 264);
OFFSET_ASSERT(fldCameraMainWork, unk10c, 268);
OFFSET_ASSERT(fldCameraMainWork, noopCallbackValue, 272);
OFFSET_ASSERT(fldCameraMainWork, distance, 276);
OFFSET_ASSERT(fldCameraMainWork, unk118, 280);
OFFSET_ASSERT(fldCameraMainWork, offsetY, 388);
OFFSET_ASSERT(fldCameraMainWork, offsetZ, 392);
OFFSET_ASSERT(fldCameraMainWork, blend, 396);
OFFSET_ASSERT(fldCameraMainWork, unk190, 400);
OFFSET_ASSERT(fldCameraMainWork, ratio, 404);
OFFSET_ASSERT(fldCameraMainWork, unk198, 408);
OFFSET_ASSERT(fldCameraMainWork, lockId, 616);
OFFSET_ASSERT(fldCameraMainWork, inputLockCount, 620);
OFFSET_ASSERT(fldCameraMainWork, unk270, 624);
OFFSET_ASSERT(fldCameraMainWork, nowPitch, 768);
OFFSET_ASSERT(fldCameraMainWork, nowYaw, 772);
OFFSET_ASSERT(fldCameraMainWork, fovy, 776);
OFFSET_ASSERT(fldCameraMainWork, unk30c, 780);
OFFSET_ASSERT(fldCameraMainWork, fixedValue, 1112);
OFFSET_ASSERT(fldCameraMainWork, unk45c, 1116);
OFFSET_ASSERT(fldCameraMainWork, shakeSpeed, 1232);
OFFSET_ASSERT(fldCameraMainWork, shakeScale, 1236);
OFFSET_ASSERT(fldCameraMainWork, unk4d8, 1240);

/// Size 0x10.
typedef struct fldCameraOrbitParam_tag
{
    s64 pivotXY; ///< 0x0
    s32 targetIndex; ///< 0x8
    u8 unkc[4]; ///< 0xC
} fldCameraOrbitParam;
SIZE_ASSERT(fldCameraOrbitParam, 16);
OFFSET_ASSERT(fldCameraOrbitParam, pivotXY, 0);
OFFSET_ASSERT(fldCameraOrbitParam, targetIndex, 8);
OFFSET_ASSERT(fldCameraOrbitParam, unkc, 12);

/// Size 0x17A8.
typedef struct fldCameraPointWork_tag
{
    u8 unk0[14]; ///< 0x0
    u8 flags; ///< 0xE
    u8 unkf[25]; ///< 0xF
    f32 blendRate; ///< 0x28
    u8 unk2c[52]; ///< 0x2C
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    u8 unk6c[68]; ///< 0x6C
    _VmathVector3 dirVec; ///< 0xB0
    u8 unkc0[272]; ///< 0xC0
    s32 mode; ///< 0x1D0
    f32 speed; ///< 0x1D4
    f32 timeFrames; ///< 0x1D8
    u8 unk1dc[228]; ///< 0x1DC
    f32 camPosX; ///< 0x2C0
    f32 camPosY; ///< 0x2C4
    f32 camPosZ; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    f32 aimX; ///< 0x2D0
    f32 aimY; ///< 0x2D4
    f32 aimZ; ///< 0x2D8
    u8 unk2dc[4]; ///< 0x2DC
    f32 velX; ///< 0x2E0
    f32 velY; ///< 0x2E4
    f32 velZ; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    f32 lagX; ///< 0x2F0
    f32 lagY; ///< 0x2F4
    f32 lagZ; ///< 0x2F8
    f32 roll; ///< 0x2FC
    f32 pitchDeg; ///< 0x300
    f32 yawDeg; ///< 0x304
    s32 fovyRaw; ///< 0x308
    f32 rollSpeed; ///< 0x30C
    u8 unk310[8]; ///< 0x310
    f32 tiltTarget; ///< 0x318
    u8 unk31c[20]; ///< 0x31C
    s64 pState; ///< 0x330
    f32 rollCur; ///< 0x338
    f32 tiltCur; ///< 0x33C
    f32 basePosX; ///< 0x340
    f32 basePosY; ///< 0x344
    f32 basePosZ; ///< 0x348
    u8 unk34c[5204]; ///< 0x34C
    s64 unk17a0; ///< 0x17A0
} fldCameraPointWork;
SIZE_ASSERT(fldCameraPointWork, 6056);
OFFSET_ASSERT(fldCameraPointWork, unk0, 0);
OFFSET_ASSERT(fldCameraPointWork, flags, 14);
OFFSET_ASSERT(fldCameraPointWork, unkf, 15);
OFFSET_ASSERT(fldCameraPointWork, blendRate, 40);
OFFSET_ASSERT(fldCameraPointWork, unk2c, 44);
OFFSET_ASSERT(fldCameraPointWork, posX, 96);
OFFSET_ASSERT(fldCameraPointWork, posY, 100);
OFFSET_ASSERT(fldCameraPointWork, posZ, 104);
OFFSET_ASSERT(fldCameraPointWork, unk6c, 108);
OFFSET_ASSERT(fldCameraPointWork, dirVec, 176);
OFFSET_ASSERT(fldCameraPointWork, unkc0, 192);
OFFSET_ASSERT(fldCameraPointWork, mode, 464);
OFFSET_ASSERT(fldCameraPointWork, speed, 468);
OFFSET_ASSERT(fldCameraPointWork, timeFrames, 472);
OFFSET_ASSERT(fldCameraPointWork, unk1dc, 476);
OFFSET_ASSERT(fldCameraPointWork, camPosX, 704);
OFFSET_ASSERT(fldCameraPointWork, camPosY, 708);
OFFSET_ASSERT(fldCameraPointWork, camPosZ, 712);
OFFSET_ASSERT(fldCameraPointWork, unk2cc, 716);
OFFSET_ASSERT(fldCameraPointWork, aimX, 720);
OFFSET_ASSERT(fldCameraPointWork, aimY, 724);
OFFSET_ASSERT(fldCameraPointWork, aimZ, 728);
OFFSET_ASSERT(fldCameraPointWork, unk2dc, 732);
OFFSET_ASSERT(fldCameraPointWork, velX, 736);
OFFSET_ASSERT(fldCameraPointWork, velY, 740);
OFFSET_ASSERT(fldCameraPointWork, velZ, 744);
OFFSET_ASSERT(fldCameraPointWork, unk2ec, 748);
OFFSET_ASSERT(fldCameraPointWork, lagX, 752);
OFFSET_ASSERT(fldCameraPointWork, lagY, 756);
OFFSET_ASSERT(fldCameraPointWork, lagZ, 760);
OFFSET_ASSERT(fldCameraPointWork, roll, 764);
OFFSET_ASSERT(fldCameraPointWork, pitchDeg, 768);
OFFSET_ASSERT(fldCameraPointWork, yawDeg, 772);
OFFSET_ASSERT(fldCameraPointWork, fovyRaw, 776);
OFFSET_ASSERT(fldCameraPointWork, rollSpeed, 780);
OFFSET_ASSERT(fldCameraPointWork, unk310, 784);
OFFSET_ASSERT(fldCameraPointWork, tiltTarget, 792);
OFFSET_ASSERT(fldCameraPointWork, unk31c, 796);
OFFSET_ASSERT(fldCameraPointWork, pState, 816);
OFFSET_ASSERT(fldCameraPointWork, rollCur, 824);
OFFSET_ASSERT(fldCameraPointWork, tiltCur, 828);
OFFSET_ASSERT(fldCameraPointWork, basePosX, 832);
OFFSET_ASSERT(fldCameraPointWork, basePosY, 836);
OFFSET_ASSERT(fldCameraPointWork, basePosZ, 840);
OFFSET_ASSERT(fldCameraPointWork, unk34c, 844);
OFFSET_ASSERT(fldCameraPointWork, unk17a0, 6048);

/// Size 0xC.
typedef struct fldCameraPosOut_tag
{
    s32 posX; ///< 0x0
    s32 posY; ///< 0x4
    f32 posZ; ///< 0x8
} fldCameraPosOut;
SIZE_ASSERT(fldCameraPosOut, 12);
OFFSET_ASSERT(fldCameraPosOut, posX, 0);
OFFSET_ASSERT(fldCameraPosOut, posY, 4);
OFFSET_ASSERT(fldCameraPosOut, posZ, 8);

/// Size 0x10.
typedef struct fldCameraPresetTarget_tag
{
    s64 offsetXY; ///< 0x0
    s32 offsetZ; ///< 0x8
    u8 pad_c[4]; ///< 0xC
} fldCameraPresetTarget;
SIZE_ASSERT(fldCameraPresetTarget, 16);
OFFSET_ASSERT(fldCameraPresetTarget, offsetXY, 0);
OFFSET_ASSERT(fldCameraPresetTarget, offsetZ, 8);

/// Size 0x60.
typedef struct fldCameraRatioArg_tag
{
    u8 unk0[16]; ///< 0x0
    f32 dirX; ///< 0x10
    f32 dirY; ///< 0x14
    f32 dirZ; ///< 0x18
    u8 unk1c[4]; ///< 0x1C
    _VmathVector3 modVec; ///< 0x20
    f32 posX; ///< 0x30
    f32 posY; ///< 0x34
    f32 posZ; ///< 0x38
    u8 unk3c[24]; ///< 0x3C
    f32 ratioMin; ///< 0x54
    f32 ratioMax; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} fldCameraRatioArg;
SIZE_ASSERT(fldCameraRatioArg, 96);
OFFSET_ASSERT(fldCameraRatioArg, unk0, 0);
OFFSET_ASSERT(fldCameraRatioArg, dirX, 16);
OFFSET_ASSERT(fldCameraRatioArg, dirY, 20);
OFFSET_ASSERT(fldCameraRatioArg, dirZ, 24);
OFFSET_ASSERT(fldCameraRatioArg, unk1c, 28);
OFFSET_ASSERT(fldCameraRatioArg, modVec, 32);
OFFSET_ASSERT(fldCameraRatioArg, posX, 48);
OFFSET_ASSERT(fldCameraRatioArg, posY, 52);
OFFSET_ASSERT(fldCameraRatioArg, posZ, 56);
OFFSET_ASSERT(fldCameraRatioArg, unk3c, 60);
OFFSET_ASSERT(fldCameraRatioArg, ratioMin, 84);
OFFSET_ASSERT(fldCameraRatioArg, ratioMax, 88);
OFFSET_ASSERT(fldCameraRatioArg, unk5c, 92);

/// Size 0x190.
typedef struct fldCameraSetInfo_tag
{
    u8 unk0[396]; ///< 0x0
    f32 dist; ///< 0x18C
} fldCameraSetInfo;
SIZE_ASSERT(fldCameraSetInfo, 400);
OFFSET_ASSERT(fldCameraSetInfo, unk0, 0);
OFFSET_ASSERT(fldCameraSetInfo, dist, 396);

/// Size 0x50.
typedef struct fldCameraSetWork_tag
{
    u8 unk0[72]; ///< 0x0
    fldCameraSetInfo *pSetInfo; ///< 0x48
} fldCameraSetWork;
SIZE_ASSERT(fldCameraSetWork, 80);
OFFSET_ASSERT(fldCameraSetWork, unk0, 0);
OFFSET_ASSERT(fldCameraSetWork, pSetInfo, 72);

/// Size 0x5C0.
typedef struct fldCamera_tag
{
    s64 unk0; ///< 0x0
    u8 unk8[4]; ///< 0x8
    s32 field_c; ///< 0xC
    s32 mode; ///< 0x10
    s32 unk14; ///< 0x14
    u8 unk18[8]; ///< 0x18
    s32 subMode; ///< 0x20
    u8 unk24[4]; ///< 0x24
    f32 unk28; ///< 0x28
    u8 unk2c[36]; ///< 0x2C
    s64 unk50; ///< 0x50
    s64 pNode; ///< 0x58
    f32 posX; ///< 0x60
    f32 posY; ///< 0x64
    f32 posZ; ///< 0x68
    u8 unk6c[4]; ///< 0x6C
    f32 unk70; ///< 0x70
    f32 unk74; ///< 0x74
    f32 unk78; ///< 0x78
    u8 unk7c[4]; ///< 0x7C
    f32 offX; ///< 0x80
    f32 offY; ///< 0x84
    f32 offZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
    s64 unk90; ///< 0x90
    s32 unk98; ///< 0x98
    u8 unk9c[12]; ///< 0x9C
    s32 unka8; ///< 0xA8
    u8 unkac[4]; ///< 0xAC
    f32 unkb0; ///< 0xB0
    f32 unkb4; ///< 0xB4
    f32 unkb8; ///< 0xB8
    u8 unkbc[4]; ///< 0xBC
    s32 unkc0; ///< 0xC0
    s32 unkc4; ///< 0xC4
    s32 unkc8; ///< 0xC8
    u8 unkcc[4]; ///< 0xCC
    s32 unkd0; ///< 0xD0
    s32 unkd4; ///< 0xD4
    s32 unkd8; ///< 0xD8
    u8 unkdc[4]; ///< 0xDC
    f32 unke0; ///< 0xE0
    f32 unke4; ///< 0xE4
    f32 unke8; ///< 0xE8
    u8 unkec[4]; ///< 0xEC
    f32 unkf0; ///< 0xF0
    f32 unkf4; ///< 0xF4
    f32 unkf8; ///< 0xF8
    u8 unkfc[4]; ///< 0xFC
    f32 unk100; ///< 0x100
    f32 unk104; ///< 0x104
    f32 unk108; ///< 0x108
    f32 unk10c; ///< 0x10C
    f32 unk110; ///< 0x110
    f32 dist; ///< 0x114
    f32 unk118; ///< 0x118
    f32 unk11c; ///< 0x11C
    f32 unk120; ///< 0x120
    f32 unk124; ///< 0x124
    f32 unk128; ///< 0x128
    u8 unk12c[4]; ///< 0x12C
    f32 unk130; ///< 0x130
    u8 unk134[4]; ///< 0x134
    f32 unk138; ///< 0x138
    u8 unk13c[4]; ///< 0x13C
    f32 unk140; ///< 0x140
    f32 unk144; ///< 0x144
    f32 unk148; ///< 0x148
    f32 unk14c; ///< 0x14C
    f32 unk150; ///< 0x150
    f32 unk154; ///< 0x154
    f32 unk158; ///< 0x158
    f32 unk15c; ///< 0x15C
    f32 unk160; ///< 0x160
    f32 unk164; ///< 0x164
    f32 unk168; ///< 0x168
    f32 unk16c; ///< 0x16C
    f32 unk170; ///< 0x170
    f32 unk174; ///< 0x174
    f32 unk178; ///< 0x178
    f32 unk17c; ///< 0x17C
    f32 unk180; ///< 0x180
    f32 yawDeg; ///< 0x184
    f32 pitchDeg; ///< 0x188
    f32 unk18c; ///< 0x18C
    f32 rollDeg; ///< 0x190
    u8 unk194[4]; ///< 0x194
    f32 unk198; ///< 0x198
    f32 unk19c; ///< 0x19C
    f32 unk1a0; ///< 0x1A0
    f32 unk1a4; ///< 0x1A4
    u8 unk1a8[8]; ///< 0x1A8
    s32 unk1b0; ///< 0x1B0
    f32 unk1b4; ///< 0x1B4
    s32 unk1b8; ///< 0x1B8
    f32 unk1bc; ///< 0x1BC
    f32 unk1c0; ///< 0x1C0
    s32 unk1c4; ///< 0x1C4
    u8 unk1c8[8]; ///< 0x1C8
    s32 unk1d0; ///< 0x1D0
    f32 unk1d4; ///< 0x1D4
    f32 unk1d8; ///< 0x1D8
    f32 eulerY; ///< 0x1DC
    f32 blendAcc; ///< 0x1E0
    f32 timer; ///< 0x1E4
    f32 blendTime; ///< 0x1E8
    f32 pitchRad; ///< 0x1EC
    f32 yawRad; ///< 0x1F0
    f32 unk1f4; ///< 0x1F4
    f32 unk1f8; ///< 0x1F8
    f32 unk1fc; ///< 0x1FC
    f32 unk200; ///< 0x200
    f32 unk204; ///< 0x204
    f32 fadeTime; ///< 0x208
    f32 fadeDur; ///< 0x20C
    f32 fadeVal; ///< 0x210
    f32 fadePrev; ///< 0x214
    f32 unk218; ///< 0x218
    f32 unk21c; ///< 0x21C
    s32 unk220; ///< 0x220
    s32 unk224; ///< 0x224
    u8 unk228[4]; ///< 0x228
    f32 springK; ///< 0x22C
    f32 dampRate; ///< 0x230
    f32 decayDur; ///< 0x234
    f32 springScale; ///< 0x238
    f32 springVel; ///< 0x23C
    f32 decayOffset; ///< 0x240
    f32 sigmoidVal; ///< 0x244
    f32 returnVal; ///< 0x248
    f32 blend; ///< 0x24C
    f32 dampScale; ///< 0x250
    f32 rateScale; ///< 0x254
    f32 sigmoidDur; ///< 0x258
    f32 returnDur; ///< 0x25C
    f32 unk260; ///< 0x260
    f32 targetYaw; ///< 0x264
    s32 resetFlag; ///< 0x268
    u8 unk26c[84]; ///< 0x26C
    f32 dirX; ///< 0x2C0
    f32 lookX; ///< 0x2C4
    f32 lookY; ///< 0x2C8
    u8 unk2cc[4]; ///< 0x2CC
    f32 dirY; ///< 0x2D0
    f32 prevLookX; ///< 0x2D4
    f32 prevLookY; ///< 0x2D8
    u8 unk2dc[4]; ///< 0x2DC
    s64 scale; ///< 0x2E0
    s32 frameCount; ///< 0x2E8
    u8 unk2ec[4]; ///< 0x2EC
    f32 quatX; ///< 0x2F0
    f32 velX; ///< 0x2F4
    f32 velY; ///< 0x2F8
    f32 quatW; ///< 0x2FC
    f32 aimYawDeg; ///< 0x300
    f32 aimPitchDeg; ///< 0x304
    s32 unk308; ///< 0x308
    f32 springPull; ///< 0x30C
    f32 dollyRate; ///< 0x310
    f32 decayRate; ///< 0x314
    f32 rateBase; ///< 0x318
    f32 sigmoidRate; ///< 0x31C
    f32 returnRate; ///< 0x320
    u8 unk324[12]; ///< 0x324
    s64 unk330; ///< 0x330
    u8 unk338[8]; ///< 0x338
    f32 unk340; ///< 0x340
    f32 unk344; ///< 0x344
    f32 unk348; ///< 0x348
    u8 unk34c[4]; ///< 0x34C
    s64 unk350; ///< 0x350
    u8 unk358[8]; ///< 0x358
    s32 unk360; ///< 0x360
    u8 unk364[8]; ///< 0x364
    s32 unk36c; ///< 0x36C
    u8 unk370[16]; ///< 0x370
    s64 unk380; ///< 0x380
    u8 unk388[8]; ///< 0x388
    s32 unk390; ///< 0x390
    u8 unk394[8]; ///< 0x394
    s32 unk39c; ///< 0x39C
    u8 unk3a0[16]; ///< 0x3A0
    f32 unk3b0; ///< 0x3B0
    f32 unk3b4; ///< 0x3B4
    f32 unk3b8; ///< 0x3B8
    u8 unk3bc[4]; ///< 0x3BC
    f32 unk3c0; ///< 0x3C0
    f32 unk3c4; ///< 0x3C4
    f32 unk3c8; ///< 0x3C8
    u8 unk3cc[36]; ///< 0x3CC
    s32 unk3f0; ///< 0x3F0
    u8 unk3f4[8]; ///< 0x3F4
    s32 unk3fc; ///< 0x3FC
    s32 unk400; ///< 0x400
    s32 unk404; ///< 0x404
    s64 unk408; ///< 0x408
    s64 unk410; ///< 0x410
    u8 unk418[16]; ///< 0x418
    s32 unk428; ///< 0x428
    u8 unk42c[4]; ///< 0x42C
    f32 unk430; ///< 0x430
    f32 unk434; ///< 0x434
    f32 unk438; ///< 0x438
    u8 unk43c[4]; ///< 0x43C
    f32 unk440; ///< 0x440
    f32 unk444; ///< 0x444
    f32 unk448; ///< 0x448
    f32 unk44c; ///< 0x44C
    s32 unk450; ///< 0x450
    u8 unk454[12]; ///< 0x454
    s64 unk460; ///< 0x460
    s32 unk468; ///< 0x468
    u8 unk46c[4]; ///< 0x46C
    s32 unk470; ///< 0x470
    s32 unk474; ///< 0x474
    u8 unk478[8]; ///< 0x478
    s32 unk480; ///< 0x480
    s32 unk484; ///< 0x484
    s32 unk488; ///< 0x488
    u8 unk48c; ///< 0x48C
    u8 unk48d[3]; ///< 0x48D
    s32 unk490; ///< 0x490
    s32 unk494; ///< 0x494
    s32 unk498; ///< 0x498
    u8 unk49c[4]; ///< 0x49C
    s32 unk4a0; ///< 0x4A0
    s32 unk4a4; ///< 0x4A4
    s32 unk4a8; ///< 0x4A8
    u8 unk4ac[124]; ///< 0x4AC
    f32 unk528; ///< 0x528
    s32 unk52c; ///< 0x52C
    u8 unk530[8]; ///< 0x530
    f32 unk538; ///< 0x538
    u8 unk53c[12]; ///< 0x53C
    f32 unk548; ///< 0x548
    u8 unk54c[4]; ///< 0x54C
    f32 unk550; ///< 0x550
    f32 unk554; ///< 0x554
    f32 unk558; ///< 0x558
    u8 unk55c[12]; ///< 0x55C
    s32 unk568; ///< 0x568
    u8 unk56c[12]; ///< 0x56C
    f32 unk578; ///< 0x578
    u8 unk57c[4]; ///< 0x57C
    s32 unk580; ///< 0x580
    f32 unk584; ///< 0x584
    f32 unk588; ///< 0x588
    f32 unk58c; ///< 0x58C
    f32 unk590; ///< 0x590
    f32 unk594; ///< 0x594
    f32 unk598; ///< 0x598
    f32 unk59c; ///< 0x59C
    f32 unk5a0; ///< 0x5A0
    f32 unk5a4; ///< 0x5A4
    f32 unk5a8; ///< 0x5A8
    u8 unk5ac[12]; ///< 0x5AC
    u8 flags; ///< 0x5B8
    u8 unk5b9[7]; ///< 0x5B9
} fldCamera_t;
SIZE_ASSERT(fldCamera_t, 1472);
OFFSET_ASSERT(fldCamera_t, unk0, 0);
OFFSET_ASSERT(fldCamera_t, unk8, 8);
OFFSET_ASSERT(fldCamera_t, field_c, 12);
OFFSET_ASSERT(fldCamera_t, mode, 16);
OFFSET_ASSERT(fldCamera_t, unk14, 20);
OFFSET_ASSERT(fldCamera_t, unk18, 24);
OFFSET_ASSERT(fldCamera_t, subMode, 32);
OFFSET_ASSERT(fldCamera_t, unk24, 36);
OFFSET_ASSERT(fldCamera_t, unk28, 40);
OFFSET_ASSERT(fldCamera_t, unk2c, 44);
OFFSET_ASSERT(fldCamera_t, unk50, 80);
OFFSET_ASSERT(fldCamera_t, pNode, 88);
OFFSET_ASSERT(fldCamera_t, posX, 96);
OFFSET_ASSERT(fldCamera_t, posY, 100);
OFFSET_ASSERT(fldCamera_t, posZ, 104);
OFFSET_ASSERT(fldCamera_t, unk6c, 108);
OFFSET_ASSERT(fldCamera_t, unk70, 112);
OFFSET_ASSERT(fldCamera_t, unk74, 116);
OFFSET_ASSERT(fldCamera_t, unk78, 120);
OFFSET_ASSERT(fldCamera_t, unk7c, 124);
OFFSET_ASSERT(fldCamera_t, offX, 128);
OFFSET_ASSERT(fldCamera_t, offY, 132);
OFFSET_ASSERT(fldCamera_t, offZ, 136);
OFFSET_ASSERT(fldCamera_t, unk8c, 140);
OFFSET_ASSERT(fldCamera_t, unk90, 144);
OFFSET_ASSERT(fldCamera_t, unk98, 152);
OFFSET_ASSERT(fldCamera_t, unk9c, 156);
OFFSET_ASSERT(fldCamera_t, unka8, 168);
OFFSET_ASSERT(fldCamera_t, unkac, 172);
OFFSET_ASSERT(fldCamera_t, unkb0, 176);
OFFSET_ASSERT(fldCamera_t, unkb4, 180);
OFFSET_ASSERT(fldCamera_t, unkb8, 184);
OFFSET_ASSERT(fldCamera_t, unkbc, 188);
OFFSET_ASSERT(fldCamera_t, unkc0, 192);
OFFSET_ASSERT(fldCamera_t, unkc4, 196);
OFFSET_ASSERT(fldCamera_t, unkc8, 200);
OFFSET_ASSERT(fldCamera_t, unkcc, 204);
OFFSET_ASSERT(fldCamera_t, unkd0, 208);
OFFSET_ASSERT(fldCamera_t, unkd4, 212);
OFFSET_ASSERT(fldCamera_t, unkd8, 216);
OFFSET_ASSERT(fldCamera_t, unkdc, 220);
OFFSET_ASSERT(fldCamera_t, unke0, 224);
OFFSET_ASSERT(fldCamera_t, unke4, 228);
OFFSET_ASSERT(fldCamera_t, unke8, 232);
OFFSET_ASSERT(fldCamera_t, unkec, 236);
OFFSET_ASSERT(fldCamera_t, unkf0, 240);
OFFSET_ASSERT(fldCamera_t, unkf4, 244);
OFFSET_ASSERT(fldCamera_t, unkf8, 248);
OFFSET_ASSERT(fldCamera_t, unkfc, 252);
OFFSET_ASSERT(fldCamera_t, unk100, 256);
OFFSET_ASSERT(fldCamera_t, unk104, 260);
OFFSET_ASSERT(fldCamera_t, unk108, 264);
OFFSET_ASSERT(fldCamera_t, unk10c, 268);
OFFSET_ASSERT(fldCamera_t, unk110, 272);
OFFSET_ASSERT(fldCamera_t, dist, 276);
OFFSET_ASSERT(fldCamera_t, unk118, 280);
OFFSET_ASSERT(fldCamera_t, unk11c, 284);
OFFSET_ASSERT(fldCamera_t, unk120, 288);
OFFSET_ASSERT(fldCamera_t, unk124, 292);
OFFSET_ASSERT(fldCamera_t, unk128, 296);
OFFSET_ASSERT(fldCamera_t, unk12c, 300);
OFFSET_ASSERT(fldCamera_t, unk130, 304);
OFFSET_ASSERT(fldCamera_t, unk134, 308);
OFFSET_ASSERT(fldCamera_t, unk138, 312);
OFFSET_ASSERT(fldCamera_t, unk13c, 316);
OFFSET_ASSERT(fldCamera_t, unk140, 320);
OFFSET_ASSERT(fldCamera_t, unk144, 324);
OFFSET_ASSERT(fldCamera_t, unk148, 328);
OFFSET_ASSERT(fldCamera_t, unk14c, 332);
OFFSET_ASSERT(fldCamera_t, unk150, 336);
OFFSET_ASSERT(fldCamera_t, unk154, 340);
OFFSET_ASSERT(fldCamera_t, unk158, 344);
OFFSET_ASSERT(fldCamera_t, unk15c, 348);
OFFSET_ASSERT(fldCamera_t, unk160, 352);
OFFSET_ASSERT(fldCamera_t, unk164, 356);
OFFSET_ASSERT(fldCamera_t, unk168, 360);
OFFSET_ASSERT(fldCamera_t, unk16c, 364);
OFFSET_ASSERT(fldCamera_t, unk170, 368);
OFFSET_ASSERT(fldCamera_t, unk174, 372);
OFFSET_ASSERT(fldCamera_t, unk178, 376);
OFFSET_ASSERT(fldCamera_t, unk17c, 380);
OFFSET_ASSERT(fldCamera_t, unk180, 384);
OFFSET_ASSERT(fldCamera_t, yawDeg, 388);
OFFSET_ASSERT(fldCamera_t, pitchDeg, 392);
OFFSET_ASSERT(fldCamera_t, unk18c, 396);
OFFSET_ASSERT(fldCamera_t, rollDeg, 400);
OFFSET_ASSERT(fldCamera_t, unk194, 404);
OFFSET_ASSERT(fldCamera_t, unk198, 408);
OFFSET_ASSERT(fldCamera_t, unk19c, 412);
OFFSET_ASSERT(fldCamera_t, unk1a0, 416);
OFFSET_ASSERT(fldCamera_t, unk1a4, 420);
OFFSET_ASSERT(fldCamera_t, unk1a8, 424);
OFFSET_ASSERT(fldCamera_t, unk1b0, 432);
OFFSET_ASSERT(fldCamera_t, unk1b4, 436);
OFFSET_ASSERT(fldCamera_t, unk1b8, 440);
OFFSET_ASSERT(fldCamera_t, unk1bc, 444);
OFFSET_ASSERT(fldCamera_t, unk1c0, 448);
OFFSET_ASSERT(fldCamera_t, unk1c4, 452);
OFFSET_ASSERT(fldCamera_t, unk1c8, 456);
OFFSET_ASSERT(fldCamera_t, unk1d0, 464);
OFFSET_ASSERT(fldCamera_t, unk1d4, 468);
OFFSET_ASSERT(fldCamera_t, unk1d8, 472);
OFFSET_ASSERT(fldCamera_t, eulerY, 476);
OFFSET_ASSERT(fldCamera_t, blendAcc, 480);
OFFSET_ASSERT(fldCamera_t, timer, 484);
OFFSET_ASSERT(fldCamera_t, blendTime, 488);
OFFSET_ASSERT(fldCamera_t, pitchRad, 492);
OFFSET_ASSERT(fldCamera_t, yawRad, 496);
OFFSET_ASSERT(fldCamera_t, unk1f4, 500);
OFFSET_ASSERT(fldCamera_t, unk1f8, 504);
OFFSET_ASSERT(fldCamera_t, unk1fc, 508);
OFFSET_ASSERT(fldCamera_t, unk200, 512);
OFFSET_ASSERT(fldCamera_t, unk204, 516);
OFFSET_ASSERT(fldCamera_t, fadeTime, 520);
OFFSET_ASSERT(fldCamera_t, fadeDur, 524);
OFFSET_ASSERT(fldCamera_t, fadeVal, 528);
OFFSET_ASSERT(fldCamera_t, fadePrev, 532);
OFFSET_ASSERT(fldCamera_t, unk218, 536);
OFFSET_ASSERT(fldCamera_t, unk21c, 540);
OFFSET_ASSERT(fldCamera_t, unk220, 544);
OFFSET_ASSERT(fldCamera_t, unk224, 548);
OFFSET_ASSERT(fldCamera_t, unk228, 552);
OFFSET_ASSERT(fldCamera_t, springK, 556);
OFFSET_ASSERT(fldCamera_t, dampRate, 560);
OFFSET_ASSERT(fldCamera_t, decayDur, 564);
OFFSET_ASSERT(fldCamera_t, springScale, 568);
OFFSET_ASSERT(fldCamera_t, springVel, 572);
OFFSET_ASSERT(fldCamera_t, decayOffset, 576);
OFFSET_ASSERT(fldCamera_t, sigmoidVal, 580);
OFFSET_ASSERT(fldCamera_t, returnVal, 584);
OFFSET_ASSERT(fldCamera_t, blend, 588);
OFFSET_ASSERT(fldCamera_t, dampScale, 592);
OFFSET_ASSERT(fldCamera_t, rateScale, 596);
OFFSET_ASSERT(fldCamera_t, sigmoidDur, 600);
OFFSET_ASSERT(fldCamera_t, returnDur, 604);
OFFSET_ASSERT(fldCamera_t, unk260, 608);
OFFSET_ASSERT(fldCamera_t, targetYaw, 612);
OFFSET_ASSERT(fldCamera_t, resetFlag, 616);
OFFSET_ASSERT(fldCamera_t, unk26c, 620);
OFFSET_ASSERT(fldCamera_t, dirX, 704);
OFFSET_ASSERT(fldCamera_t, lookX, 708);
OFFSET_ASSERT(fldCamera_t, lookY, 712);
OFFSET_ASSERT(fldCamera_t, unk2cc, 716);
OFFSET_ASSERT(fldCamera_t, dirY, 720);
OFFSET_ASSERT(fldCamera_t, prevLookX, 724);
OFFSET_ASSERT(fldCamera_t, prevLookY, 728);
OFFSET_ASSERT(fldCamera_t, unk2dc, 732);
OFFSET_ASSERT(fldCamera_t, scale, 736);
OFFSET_ASSERT(fldCamera_t, frameCount, 744);
OFFSET_ASSERT(fldCamera_t, unk2ec, 748);
OFFSET_ASSERT(fldCamera_t, quatX, 752);
OFFSET_ASSERT(fldCamera_t, velX, 756);
OFFSET_ASSERT(fldCamera_t, velY, 760);
OFFSET_ASSERT(fldCamera_t, quatW, 764);
OFFSET_ASSERT(fldCamera_t, aimYawDeg, 768);
OFFSET_ASSERT(fldCamera_t, aimPitchDeg, 772);
OFFSET_ASSERT(fldCamera_t, unk308, 776);
OFFSET_ASSERT(fldCamera_t, springPull, 780);
OFFSET_ASSERT(fldCamera_t, dollyRate, 784);
OFFSET_ASSERT(fldCamera_t, decayRate, 788);
OFFSET_ASSERT(fldCamera_t, rateBase, 792);
OFFSET_ASSERT(fldCamera_t, sigmoidRate, 796);
OFFSET_ASSERT(fldCamera_t, returnRate, 800);
OFFSET_ASSERT(fldCamera_t, unk324, 804);
OFFSET_ASSERT(fldCamera_t, unk330, 816);
OFFSET_ASSERT(fldCamera_t, unk338, 824);
OFFSET_ASSERT(fldCamera_t, unk340, 832);
OFFSET_ASSERT(fldCamera_t, unk344, 836);
OFFSET_ASSERT(fldCamera_t, unk348, 840);
OFFSET_ASSERT(fldCamera_t, unk34c, 844);
OFFSET_ASSERT(fldCamera_t, unk350, 848);
OFFSET_ASSERT(fldCamera_t, unk358, 856);
OFFSET_ASSERT(fldCamera_t, unk360, 864);
OFFSET_ASSERT(fldCamera_t, unk364, 868);
OFFSET_ASSERT(fldCamera_t, unk36c, 876);
OFFSET_ASSERT(fldCamera_t, unk370, 880);
OFFSET_ASSERT(fldCamera_t, unk380, 896);
OFFSET_ASSERT(fldCamera_t, unk388, 904);
OFFSET_ASSERT(fldCamera_t, unk390, 912);
OFFSET_ASSERT(fldCamera_t, unk394, 916);
OFFSET_ASSERT(fldCamera_t, unk39c, 924);
OFFSET_ASSERT(fldCamera_t, unk3a0, 928);
OFFSET_ASSERT(fldCamera_t, unk3b0, 944);
OFFSET_ASSERT(fldCamera_t, unk3b4, 948);
OFFSET_ASSERT(fldCamera_t, unk3b8, 952);
OFFSET_ASSERT(fldCamera_t, unk3bc, 956);
OFFSET_ASSERT(fldCamera_t, unk3c0, 960);
OFFSET_ASSERT(fldCamera_t, unk3c4, 964);
OFFSET_ASSERT(fldCamera_t, unk3c8, 968);
OFFSET_ASSERT(fldCamera_t, unk3cc, 972);
OFFSET_ASSERT(fldCamera_t, unk3f0, 1008);
OFFSET_ASSERT(fldCamera_t, unk3f4, 1012);
OFFSET_ASSERT(fldCamera_t, unk3fc, 1020);
OFFSET_ASSERT(fldCamera_t, unk400, 1024);
OFFSET_ASSERT(fldCamera_t, unk404, 1028);
OFFSET_ASSERT(fldCamera_t, unk408, 1032);
OFFSET_ASSERT(fldCamera_t, unk410, 1040);
OFFSET_ASSERT(fldCamera_t, unk418, 1048);
OFFSET_ASSERT(fldCamera_t, unk428, 1064);
OFFSET_ASSERT(fldCamera_t, unk42c, 1068);
OFFSET_ASSERT(fldCamera_t, unk430, 1072);
OFFSET_ASSERT(fldCamera_t, unk434, 1076);
OFFSET_ASSERT(fldCamera_t, unk438, 1080);
OFFSET_ASSERT(fldCamera_t, unk43c, 1084);
OFFSET_ASSERT(fldCamera_t, unk440, 1088);
OFFSET_ASSERT(fldCamera_t, unk444, 1092);
OFFSET_ASSERT(fldCamera_t, unk448, 1096);
OFFSET_ASSERT(fldCamera_t, unk44c, 1100);
OFFSET_ASSERT(fldCamera_t, unk450, 1104);
OFFSET_ASSERT(fldCamera_t, unk454, 1108);
OFFSET_ASSERT(fldCamera_t, unk460, 1120);
OFFSET_ASSERT(fldCamera_t, unk468, 1128);
OFFSET_ASSERT(fldCamera_t, unk46c, 1132);
OFFSET_ASSERT(fldCamera_t, unk470, 1136);
OFFSET_ASSERT(fldCamera_t, unk474, 1140);
OFFSET_ASSERT(fldCamera_t, unk478, 1144);
OFFSET_ASSERT(fldCamera_t, unk480, 1152);
OFFSET_ASSERT(fldCamera_t, unk484, 1156);
OFFSET_ASSERT(fldCamera_t, unk488, 1160);
OFFSET_ASSERT(fldCamera_t, unk48c, 1164);
OFFSET_ASSERT(fldCamera_t, unk48d, 1165);
OFFSET_ASSERT(fldCamera_t, unk490, 1168);
OFFSET_ASSERT(fldCamera_t, unk494, 1172);
OFFSET_ASSERT(fldCamera_t, unk498, 1176);
OFFSET_ASSERT(fldCamera_t, unk49c, 1180);
OFFSET_ASSERT(fldCamera_t, unk4a0, 1184);
OFFSET_ASSERT(fldCamera_t, unk4a4, 1188);
OFFSET_ASSERT(fldCamera_t, unk4a8, 1192);
OFFSET_ASSERT(fldCamera_t, unk4ac, 1196);
OFFSET_ASSERT(fldCamera_t, unk528, 1320);
OFFSET_ASSERT(fldCamera_t, unk52c, 1324);
OFFSET_ASSERT(fldCamera_t, unk530, 1328);
OFFSET_ASSERT(fldCamera_t, unk538, 1336);
OFFSET_ASSERT(fldCamera_t, unk53c, 1340);
OFFSET_ASSERT(fldCamera_t, unk548, 1352);
OFFSET_ASSERT(fldCamera_t, unk54c, 1356);
OFFSET_ASSERT(fldCamera_t, unk550, 1360);
OFFSET_ASSERT(fldCamera_t, unk554, 1364);
OFFSET_ASSERT(fldCamera_t, unk558, 1368);
OFFSET_ASSERT(fldCamera_t, unk55c, 1372);
OFFSET_ASSERT(fldCamera_t, unk568, 1384);
OFFSET_ASSERT(fldCamera_t, unk56c, 1388);
OFFSET_ASSERT(fldCamera_t, unk578, 1400);
OFFSET_ASSERT(fldCamera_t, unk57c, 1404);
OFFSET_ASSERT(fldCamera_t, unk580, 1408);
OFFSET_ASSERT(fldCamera_t, unk584, 1412);
OFFSET_ASSERT(fldCamera_t, unk588, 1416);
OFFSET_ASSERT(fldCamera_t, unk58c, 1420);
OFFSET_ASSERT(fldCamera_t, unk590, 1424);
OFFSET_ASSERT(fldCamera_t, unk594, 1428);
OFFSET_ASSERT(fldCamera_t, unk598, 1432);
OFFSET_ASSERT(fldCamera_t, unk59c, 1436);
OFFSET_ASSERT(fldCamera_t, unk5a0, 1440);
OFFSET_ASSERT(fldCamera_t, unk5a4, 1444);
OFFSET_ASSERT(fldCamera_t, unk5a8, 1448);
OFFSET_ASSERT(fldCamera_t, unk5ac, 1452);
OFFSET_ASSERT(fldCamera_t, flags, 1464);
OFFSET_ASSERT(fldCamera_t, unk5b9, 1465);

/// Size 0x268.
typedef struct fldEffectGlitchParam_tag
{
    u8 unk0[608]; ///< 0x0
    f32 alpha; ///< 0x260
    f32 direction; ///< 0x264
} fldEffectGlitchParam;
SIZE_ASSERT(fldEffectGlitchParam, 616);
OFFSET_ASSERT(fldEffectGlitchParam, unk0, 0);
OFFSET_ASSERT(fldEffectGlitchParam, alpha, 608);
OFFSET_ASSERT(fldEffectGlitchParam, direction, 612);

/// Size 0x50.
struct gfdTask_tag_48_t_58_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
    u8 unk11[15]; ///< 0x11
    s32 flags; ///< 0x20
    u8 isEnabled; ///< 0x24
    u8 unk25[19]; ///< 0x25
    u32 lightId; ///< 0x38
    u8 unk3c[4]; ///< 0x3C
    u8 slotList[8]; ///< 0x40
    s64 pMainWork; ///< 0x48
};
SIZE_ASSERT(gfdTask_tag_48_t_58_t, 80);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, unk0, 0);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, unk10, 16);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, unk11, 17);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, flags, 32);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, isEnabled, 36);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, unk25, 37);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, lightId, 56);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, unk3c, 60);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, slotList, 64);
OFFSET_ASSERT(gfdTask_tag_48_t_58_t, pMainWork, 72);

/// Size 0x60.
typedef struct pathCtrl_tag
{
    _VmathVector3 camPos; ///< 0x0
    _VmathVector3 camTgt; ///< 0x10
    _VmathVector3 camUp; ///< 0x20
    _VmathVector3 curvePos; ///< 0x30
    void *pHandle; ///< 0x40
    f32 fovy; ///< 0x48
    f32 ratio; ///< 0x4C
    f32 dstRatio; ///< 0x50
    f32 diffLen; ///< 0x54
    s32 state; ///< 0x58
    u8 unk5c[4]; ///< 0x5C
} pathCtrl_t;
SIZE_ASSERT(pathCtrl_t, 96);
OFFSET_ASSERT(pathCtrl_t, camPos, 0);
OFFSET_ASSERT(pathCtrl_t, camTgt, 16);
OFFSET_ASSERT(pathCtrl_t, camUp, 32);
OFFSET_ASSERT(pathCtrl_t, curvePos, 48);
OFFSET_ASSERT(pathCtrl_t, pHandle, 64);
OFFSET_ASSERT(pathCtrl_t, fovy, 72);
OFFSET_ASSERT(pathCtrl_t, ratio, 76);
OFFSET_ASSERT(pathCtrl_t, dstRatio, 80);
OFFSET_ASSERT(pathCtrl_t, diffLen, 84);
OFFSET_ASSERT(pathCtrl_t, state, 88);
OFFSET_ASSERT(pathCtrl_t, unk5c, 92);

/// Size 0x8.
union pointCtrl_tag_80_u
{
    u8 b[8]; ///< 0x0
    s32 w[2]; ///< 0x0
    f32 f[2]; ///< 0x0
};
SIZE_ASSERT(pointCtrl_tag_80_u, 8);
OFFSET_ASSERT(pointCtrl_tag_80_u, b, 0);
OFFSET_ASSERT(pointCtrl_tag_80_u, w, 0);
OFFSET_ASSERT(pointCtrl_tag_80_u, f, 0);

/// Size 0x90.
typedef struct pointCtrl_tag
{
    pointCtrl_tag_0_t *pPoint; ///< 0x0
    s32 count; ///< 0x8
    s32 size; ///< 0xC
    s32 flags; ///< 0x10
    f32 range; ///< 0x14
    f32 dist; ///< 0x18
    f32 height; ///< 0x1C
    f32 fovy; ///< 0x20
    u8 unk24[12]; ///< 0x24
    _VmathVector3 tgtPos; ///< 0x30
    _VmathVector3 camPos; ///< 0x40
    _VmathVector3 camDir; ///< 0x50
    _VmathVector3 camUp; ///< 0x60
    _VmathVector3 camTgt; ///< 0x70
    pointCtrl_tag_80_u tgtOfs; ///< 0x80
    s32 tgtOfsZ; ///< 0x88
    u8 unk8c[4]; ///< 0x8C
} pointCtrl_t;
SIZE_ASSERT(pointCtrl_t, 144);
OFFSET_ASSERT(pointCtrl_t, pPoint, 0);
OFFSET_ASSERT(pointCtrl_t, count, 8);
OFFSET_ASSERT(pointCtrl_t, size, 12);
OFFSET_ASSERT(pointCtrl_t, flags, 16);
OFFSET_ASSERT(pointCtrl_t, range, 20);
OFFSET_ASSERT(pointCtrl_t, dist, 24);
OFFSET_ASSERT(pointCtrl_t, height, 28);
OFFSET_ASSERT(pointCtrl_t, fovy, 32);
OFFSET_ASSERT(pointCtrl_t, unk24, 36);
OFFSET_ASSERT(pointCtrl_t, tgtPos, 48);
OFFSET_ASSERT(pointCtrl_t, camPos, 64);
OFFSET_ASSERT(pointCtrl_t, camDir, 80);
OFFSET_ASSERT(pointCtrl_t, camUp, 96);
OFFSET_ASSERT(pointCtrl_t, camTgt, 112);
OFFSET_ASSERT(pointCtrl_t, tgtOfs, 128);
OFFSET_ASSERT(pointCtrl_t, tgtOfsZ, 136);
OFFSET_ASSERT(pointCtrl_t, unk8c, 140);

/// Size 0xC0.
struct pointCtrl_tag_0_t
{
    u8 unk0[32]; ///< 0x0
    _VmathVector3 pos; ///< 0x20
    u8 transform[44]; ///< 0x30
    f32 speed; ///< 0x5C
    u8 unk60[92]; ///< 0x60
    s32 unkbc; ///< 0xBC
};
SIZE_ASSERT(pointCtrl_tag_0_t, 192);
OFFSET_ASSERT(pointCtrl_tag_0_t, unk0, 0);
OFFSET_ASSERT(pointCtrl_tag_0_t, pos, 32);
OFFSET_ASSERT(pointCtrl_tag_0_t, transform, 48);
OFFSET_ASSERT(pointCtrl_tag_0_t, speed, 92);
OFFSET_ASSERT(pointCtrl_tag_0_t, unk60, 96);
OFFSET_ASSERT(pointCtrl_tag_0_t, unkbc, 188);

#ifdef __cplusplus
extern "C" {
#endif
gfdTask *fldCameraCreate(gfdTask *parent, gfdCamera *pCamera);
s64 gfdMatrix4Inverse_1(_VmathMatrix4 *a0, _VmathMatrix4 *a1);
s64 fldCameraUpdate_0(gfdTask *a1, f32 a2) HIDDEN;
void fldCameraShutdown(gfdTask *id) HIDDEN;
s64 fldCameraSetZoomLevel(gfdTask *result, s32 a1);
void fldCameraPreset(gfdTask *pCamera, s32 mode);
s64 fldCameraPresetImd(gfdTask *result, s32 a1);
void fldCameraSetRotate(gfdTask *id, f32 pitch, f32 yaw);
void fldCameraSetMode(gfdTask *id, s32 mode);
s64 fldCameraReset(gfdTask *a0);
s64 fldCameraApplyCMRData(gfdTask *a0);
s64 fldCameraSetScale(gfdTask *result, f32 a1);
void fldCameraSetLockState(gfdTask *id, char flag);
void fldCameraControlUpdate(gfdTask *id);
void fldCameraLockDelay(gfdTask *id, u32 count);
void fldCameraClearLockStore(gfdTask *id);
s32 fldCameraCheckLock(gfdTask *a1);
void fldCameraSetInputLockState(gfdTask *id, bool flag);
s32 fldCameraGetInputLockCount(gfdTask *a1);
void fldCameraSetRealTime(gfdTask *id, bool flag);
void fldCameraSetBehindLockState(gfdTask *id, bool flag);
gfdTask *fldCameraSetScale_0(gfdTask *result, f32 a1);
f32 fldCameraGetDistance(gfdTask *a1);
f32 fldCameraNoop(gfdTask *pTask);
f32 fldCameraNoopCallback(gfdTask *pTask);
void fldCameraSetDoorRange(fldCameraDoorRangeTarget *a0, f32 a1);
void fldCameraSetDoorOffset(fldCameraDoorParam *a0, f32 a1);
s64 fldCameraSetLerpTime(gfdTask *result, f32 a1);
s64 fldCameraSetLerpSpeed(gfdTask *result, f32 a1);
f32 fldCameraGetNowYawAngle(gfdTask *a1);
f32 fldCameraGetNowPitchAngle(gfdTask *pTask);
f32 fldCameraGetNowRollAngle(gfdTask *id);
f32 fldCameraGetOffsetZ(gfdTask *a1);
f32 fldCameraGetOffsetY(gfdTask *a1);
s32 fldCameraCheckBusy(gfdTask *a1);
char fldCameraCheckMove(gfdTask *id);
gfdTask *fldCameraSetHeightOffset(gfdTask *result, f32 a1);
s64 fldCameraInitTargetPosWork(gfdTask *a0, _VmathVector3 *a1);
s64 fldCameraGetMoveBlock(gfdTask *a1);
s64 fldCameraSetTargetNode(gfdTask *a0, gfdNode *a1);
gfdTask *fldCameraSetTarget(gfdTask *result, gfdTask_tag_48_t_58_t *target);
gfdTask_tag_48_t_58_t *fldCameraGetTarget(gfdTask *a1);
fldCameraVec2 *fldCameraGetVec2(gfdTask *a1);
void fldCameraSetTargetOffsetImd(gfdTask *id, f32 x, f32 y, f32 z);
gfdTask *fldCameraSetCollisFlag(gfdTask *result, bool flag);
gfdTask *fldCameraSetLockFlag(gfdTask *result, bool flag);
s64 fldCameraSetPlayerPos(gfdTask *result, u32 *a1);
gfdTask *fldCameraSetPos(gfdTask *result, u32 *a1);
f32 fldCameraGetBlend(gfdTask *a1);
void fldCameraSetParam(fldCameraSetWork *a0, f32 a1);
s64 fldCameraDefaultPitchUpdate(gfdTask *result, f32 a1);
f32 fldCameraGetRatio(gfdTask *a1);
void fldCameraGetPoint(gfdTask *id, _VmathPoint3 *pos, _VmathPoint3 *look);
s64 fldCameraSetPoint(gfdTask *a0, _VmathPoint3 *a1, _VmathPoint3 *a2);
f32 fldCameraGetFovy(gfdTask *a0);
void fldMiscMeshFindNodeByHelperID(fldCameraHelperArg *a0, f32 a1);
void fldCameraSetFovyDefaultImd(gfdTask *id);
void fldCameraSetCorrectEnable(gfdTask *id, bool flag);
s64 fldCameraMoveBehind(gfdTask *a0, f32 a1);
void fldCameraMoveDirection(gfdTask *id, _VmathVector3 *pDir, f32 duration);
s64 fldCameraSetBehind(gfdTask *a0);
void moveDirection(fldCamera_t *pWork, _VmathVector3 *pDir, f32 duration);
s64 fldCameraCancelMove(gfdTask *result);
s64 fldCameraClearPitchSwing(gfdTask *result);
s64 fldCameraUpdate(gfdTask *a0, long double a1);
void fldCameraResetPitchSwing(gfdTask *id, f32 duration);
s64 fldCameraSetBehindLock(gfdTask *result, char a1);
s64 fldCameraFlushPitchSwing(gfdTask *a0);
void slopeCorrectUpdate(fldCameraInitWork *a0, u32 *a1, f32 a3, f32 a4, f32 a5);
void fldCameraSolveRotate(gfdTask *id, f32 targetPitch);
s32 fldCameraGetMode(gfdTask *a0);
s64 fldCameraPresetLoad(gfdTask *result, s32 a1);
f32 fldCameraPresetRotateSet(gfdTask *a1, s32 a2);
f32 fldCameraPresetValueGet(gfdTask *a1, s32 a2);
f32 fldCameraPresetSpeedGet(gfdTask *a1, s32 a2);
f32 fldCameraPresetTimeGet(gfdTask *a1, s32 a2);
gfdTask *fldCameraPresetTargetGet(gfdTask *result, fldCameraPresetTarget *a1, s32 a3);
void fldCameraResetTargetPos(gfdTask *id);
s64 fldCameraStateSave(gfdTask *result);
s64 fldCameraStateRestore(gfdTask *result);
gfdTask *fldCameraSmoothStart(gfdTask *id, bool bSmooth);
s64 fldCameraSmoothEnd(gfdTask *result);
s64 fldCameraSmoothDefaultSet(gfdTask *a0);
s64 fldCameraStateReset(gfdTask *result);
void fldCameraSetModeLerp(gfdTask *id, s32 mode);
s64 fldCameraSetLerp(gfdTask *a0);
void modeInitialize(fldCameraFollowWork *pWork);
s32 fldCameraModeGet(gfdTask *a0);
void fldCameraResetCollisParam(gfdTask *id);
s32 fldCameraLerpActiveGet(gfdTask *a1);
void fldCameraCancelLerp(gfdTask *id);
gfdTask *fldCameraFollowSpeedSet(gfdTask *result, f32 a1);
gfdTask *fldCameraLerpDelaySet(gfdTask *result, f32 a1);
s64 fldCameraSetLerpDuration(gfdTask *result, f32 a1);
gfdTask *fldCameraRotateEnableSet(gfdTask *result, bool enable);
s64 fldCameraGetPosAndTarget(gfdTask *result, u32 *a1, u32 *a3);
void fldCameraSetPointData(gfdTask *id, gfdItemArray *pCamData);
pointCtrl_t *pointCtrlCreate(gfdItemArray *pArray, f32 distance);
void fldCameraSetFixedData(gfdTask *id, fldCameraFixedArg *a1);
s64 pointCtrlInit(pointCtrl_t *a0, _VmathVector3 *a1, _VmathVector3 *a2, char a3, long double a4);
void pathCtrlInit(pathCtrl_t *pPathCtrl, _VmathVector3 *pPos, _VmathVector3 *pTgt);
void fldCameraSetPathData(gfdTask *id, void *pPathData);
s64 fldCameraSetFlagBit0(gfdTask *result, char a1);
s64 fldCameraSetFlagBit2(gfdTask *a0, u64 a1);
s64 fldCameraSetPresetMid(gfdTask *result);
s64 fldCameraSetPresetFar(gfdTask *result);
s64 fldCameraSetPresetNear(gfdTask *result);
s64 fldCameraSetCollisOfsYEnable(gfdTask *result, char a1);
s64 fldCameraSetFlagBit23(gfdTask *result, char a1);
f32 fldCameraCalcPitchPos(gfdTask *a1, fldCameraPosOut *a2, f32 a3, long double a4);
s64 fldCameraSetFixCollis(gfdTask *result, char a1);
s64 fldCameraSetFlagBit1(gfdTask *result, char a1);
s32 fldCameraCalcDirQuat(gfdTask *a1, _VmathQuat *a2);
void fldCameraSetFixedPos(gfdTask *pTask, f32 *pPos);
void fldCameraSetLookAtPos(gfdTask *id, _VmathVector3 *pPos);
s64 fldCameraSetBlendRate(gfdTask *result, f32 a1);
s64 fldCameraSetLookAtCollis(gfdTask *result, char a1);
s64 fldCameraSetFixedValue(gfdTask *result, f32 a1);
s32 fldCameraIsFixed(gfdTask *a1);
f32 fldCameraGetFixedValue(gfdTask *a1);
s64 fldCameraSetInputEnable(gfdTask *result, char a1);
void fldCameraSetDoorValue(fldCameraDoorValueTarget *a0, f32 a1);
void fldCameraSetDoorFlagBit0(fldCameraDoorFlagBit0Owner *a0, char a1);
void fldCameraSetDoorFlagBit1(fldCameraDoorFlagBit1Owner *pOwner, bool flag);
char fldCameraCheckEndDoorControl(gfdTask *id);
s64 fldCameraSetPosAndTarget(gfdTask *result, u32 *a1, u32 *a3);
s32 fldCameraGetChanceState(gfdTask *a1);
f32 fldCameraGetShakeSpeed(gfdTask *a1);
f32 fldCameraGetShakeScale(gfdTask *a1);
s64 fldCameraShakeStart(gfdTask *a1, s32 a2);
s64 fldCameraShakeSetSpeed(gfdTask *a1, f32 a2);
s64 fldCameraShakeSetScale(gfdTask *a1, f32 a2);
s64 fldCameraShakeSetPreset(gfdTask *a1, u32 a2);
s64 fldCameraSetShake(gfdTask *pTask, bool bShake);
s64 fldCameraSetLock(gfdTask *result, char a1);
void fldCameraFollowControl(fldCameraFollowWork *pWork, f32 deltaTime);
void fldCameraCalcBuf(gfdTask *id, s32 mode, s32 preset, fldCameraBuf_t *pBuf);
gfdTask *fldCameraInterpStart(gfdTask *parent, fldCameraInterpStartArg *a1);
s64 fldCameraInterpUpdate(gfdTask *id, f32 deltaTime) HIDDEN;
void fldCameraInterpShutdown(gfdTask *pTask) HIDDEN;
void fldCameraMakeInterpSParam(fldCameraInterpParam_t *pParam);
void fldCameraPointControl(fldCameraPointWork *a0, f32 *a1, long double a2);
void pointCtrlUpdate(pointCtrl_t *pPntCtrl, _VmathVector3 *pPos, _VmathVector3 *pTgt, f32 interpRate, f32 interpTgtRate);
f32 pointCtrlMulRatio(_VmathVector3 *a0, _VmathVector3 *a1, _VmathVector3 *a2, _VmathVector3 *a3, f32 *a4, f32 *a5, fldCameraRatioArg *a6, f32 a7);
void pathCtrlUpdate(pathCtrl_t *pPathCtrl, _VmathVector3 *pPos, _VmathVector3 *pTgt, f32 pcMoveLen, f32 deltaTime);
char normalRotateUpdate(fldCamera_t *pWork, f32 deltaTime, f32 speed);
f32 fldCameraCalcOrbitPos(s64 a0, f32 *a1, _VmathVector3 *a2, f32 *a3, fldCameraOrbitParam *a4);
void fldAlertEffRender(s64 a0, fldAlertEffWork_t *a1) HIDDEN;
void fldEffectGlitchDraw(s64 a0, fldEffectGlitchParam *a1) HIDDEN;
extern f32 fldEffectGlitchAlphaRates[4] HIDDEN;
extern f32 fldEffectGlitchHeightRates[4] HIDDEN;
extern u32 FLD_CAMERA_ZOOM_LEVELS[3] HIDDEN;
extern f32 FLD_CAMERA_TABLE[60] HIDDEN;
extern f32 fldCameraShakePresetTable[6] HIDDEN;
extern s32 FLD_CAMERA_PRESET_INDEX[7] HIDDEN;
extern u16 *fldCameraStickX HIDDEN;
extern u16 *fldCameraStickY HIDDEN;
#ifdef __cplusplus
}
#endif
