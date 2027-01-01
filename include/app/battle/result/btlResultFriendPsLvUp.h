#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct btlResultFriendPsLvUpData_tag
{
    u16 flags; ///< 0x0
    u8 unk2[2]; ///< 0x2
    s32 lvUpType; ///< 0x4
} btlResultFriendPsLvUpData;
SIZE_ASSERT(btlResultFriendPsLvUpData, 8);
OFFSET_ASSERT(btlResultFriendPsLvUpData, flags, 0);
OFFSET_ASSERT(btlResultFriendPsLvUpData, unk2, 2);
OFFSET_ASSERT(btlResultFriendPsLvUpData, lvUpType, 4);

/// Size 0x20.
typedef struct btlResultFriendPsLvUpRenderArg_tag
{
    u8 unk0[24]; ///< 0x0
    gfdTask *pTask; ///< 0x18
} btlResultFriendPsLvUpRenderArg;
SIZE_ASSERT(btlResultFriendPsLvUpRenderArg, 32);
OFFSET_ASSERT(btlResultFriendPsLvUpRenderArg, unk0, 0);
OFFSET_ASSERT(btlResultFriendPsLvUpRenderArg, pTask, 24);

/// Size 0x50.
typedef struct btlResultFriendPsLvUp_tag
{
    u8 unk0[72]; ///< 0x0
    btlResultFriendPsLvUpData *pData; ///< 0x48
} btlResultFriendPsLvUp;
SIZE_ASSERT(btlResultFriendPsLvUp, 80);
OFFSET_ASSERT(btlResultFriendPsLvUp, unk0, 0);
OFFSET_ASSERT(btlResultFriendPsLvUp, pData, 72);

/// Size 0x50.
typedef struct btlResultUpdateSkipArg_tag
{
    u8 header[72]; ///< 0x0
    btlResultUpdateSkipState *pState; ///< 0x48
} btlResultUpdateSkipArg;
SIZE_ASSERT(btlResultUpdateSkipArg, 80);
OFFSET_ASSERT(btlResultUpdateSkipArg, header, 0);
OFFSET_ASSERT(btlResultUpdateSkipArg, pState, 72);

/// Size 0x39.
typedef struct btlResultUpdateSkipState_tag
{
    u8 unk0[56]; ///< 0x0
    u8 flags; ///< 0x38
} btlResultUpdateSkipState;
SIZE_ASSERT(btlResultUpdateSkipState, 57);
OFFSET_ASSERT(btlResultUpdateSkipState, unk0, 0);
OFFSET_ASSERT(btlResultUpdateSkipState, flags, 56);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlResultFriendPsLvUpStart(gfdTask *a0);
s64 btlResultFriendPsLvUpProc(gfdTask *id, f32 deltaTime) HIDDEN;
void btlResultFriendPsLvUpShutdown(gfdTask *proc) HIDDEN;
void btlResultFriendPsLvUpSetEndState(btlResultFriendPsLvUp *pLvUp);
s32 btlResultFriendPsLvUpCheckRun(btlResultFriendPsLvUp *pLvUp);
void btlResultFriendPsLvUpRenderCallback(void *pData, btlResultFriendPsLvUpRenderArg *pRender) HIDDEN;
s32 btlResultIsUpdateSkipped(btlResultUpdateSkipArg *pResult);
#ifdef __cplusplus
}
#endif
