#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appPakSlotRank_tag
{
    s32 rank; ///< 0x0
    s32 value; ///< 0x4
} appPakSlotRank;
SIZE_ASSERT(appPakSlotRank, 8);
OFFSET_ASSERT(appPakSlotRank, rank, 0);
OFFSET_ASSERT(appPakSlotRank, value, 4);

/// Size 0x38.
typedef struct resrcSoundMotionSeData_tag
{
    u8 unk0[16]; ///< 0x0
    u32 sndCount; ///< 0x10
    u8 unk14[12]; ///< 0x14
    u32 *sndRefCount; ///< 0x20
    void *sndData; ///< 0x28
    void *sndAllocData; ///< 0x30
} resrcSoundMotionSeData;
SIZE_ASSERT(resrcSoundMotionSeData, 56);
OFFSET_ASSERT(resrcSoundMotionSeData, unk0, 0);
OFFSET_ASSERT(resrcSoundMotionSeData, sndCount, 16);
OFFSET_ASSERT(resrcSoundMotionSeData, unk14, 20);
OFFSET_ASSERT(resrcSoundMotionSeData, sndRefCount, 32);
OFFSET_ASSERT(resrcSoundMotionSeData, sndData, 40);
OFFSET_ASSERT(resrcSoundMotionSeData, sndAllocData, 48);

/// Size 0x40.
typedef struct sndMotionSeObject_tag
{
    u8 sndMotionSeBody[56]; ///< 0x0
    s64 sndFile; ///< 0x38
} sndMotionSeObject;
SIZE_ASSERT(sndMotionSeObject, 64);
OFFSET_ASSERT(sndMotionSeObject, sndMotionSeBody, 0);
OFFSET_ASSERT(sndMotionSeObject, sndFile, 56);

/// Size 0x10.
typedef struct soundManagerResrcUpdateParam_tag
{
    u8 unk0[8]; ///< 0x0
    s32 value; ///< 0x8
    u8 unkc[4]; ///< 0xC
} soundManagerResrcUpdateParam;
SIZE_ASSERT(soundManagerResrcUpdateParam, 16);
OFFSET_ASSERT(soundManagerResrcUpdateParam, unk0, 0);
OFFSET_ASSERT(soundManagerResrcUpdateParam, value, 8);
OFFSET_ASSERT(soundManagerResrcUpdateParam, unkc, 12);

/// Size 0x38.
typedef struct soundResrcPlayerParam_tag
{
    u8 soundAppPlayerIds[4]; ///< 0x0
    s32 soundAppPlayerId2; ///< 0x4
    s32 soundAppGroupId; ///< 0x8
    s32 soundAppGroupId2; ///< 0xC
    s32 animCount; ///< 0x10
    s32 lastAnimId; ///< 0x14
    s32 lastTime; ///< 0x18
    u8 unk1c[12]; ///< 0x1C
    s64 animTimings; ///< 0x28
    s64 playedFlags; ///< 0x30
} soundResrcPlayerParam;
SIZE_ASSERT(soundResrcPlayerParam, 56);
OFFSET_ASSERT(soundResrcPlayerParam, soundAppPlayerIds, 0);
OFFSET_ASSERT(soundResrcPlayerParam, soundAppPlayerId2, 4);
OFFSET_ASSERT(soundResrcPlayerParam, soundAppGroupId, 8);
OFFSET_ASSERT(soundResrcPlayerParam, soundAppGroupId2, 12);
OFFSET_ASSERT(soundResrcPlayerParam, animCount, 16);
OFFSET_ASSERT(soundResrcPlayerParam, lastAnimId, 20);
OFFSET_ASSERT(soundResrcPlayerParam, lastTime, 24);
OFFSET_ASSERT(soundResrcPlayerParam, unk1c, 28);
OFFSET_ASSERT(soundResrcPlayerParam, animTimings, 40);
OFFSET_ASSERT(soundResrcPlayerParam, playedFlags, 48);

/// Size 0x10.
typedef struct soundResrcUpdateParam_tag
{
    u8 unk0[12]; ///< 0x0
    s32 value; ///< 0xC
} soundResrcUpdateParam;
SIZE_ASSERT(soundResrcUpdateParam, 16);
OFFSET_ASSERT(soundResrcUpdateParam, unk0, 0);
OFFSET_ASSERT(soundResrcUpdateParam, value, 12);

#ifdef __cplusplus
extern "C" {
#endif
sndMotionSeObject *sndMotionSeCreate(char *pFilename);
char sndMotionSeFileLoadCompleted(sndMotionSeObject *a0);
void sndMotionSeLoad(sndMotionSeObject *pSe);
sndMotionSeObject *sndMotionSeClone(sndMotionSeObject *pSrc);
void sndMotionSeUpdate(soundResrcPlayerParam *a0, gfdAnimController *a1, u32 a2);
void sndMotionSeRelease(resrcSoundMotionSeData *pData);
void soundEABD70(soundManagerResrcUpdateParam *pParam, s32 value);
void soundEABD80(soundResrcUpdateParam *pParam, s32 value);
void soundEABD90(u32 *pValue, s32 value);
void appResrcArgSetValue(appPakSlotRank *pSlot, s32 value);
#ifdef __cplusplus
}
#endif
