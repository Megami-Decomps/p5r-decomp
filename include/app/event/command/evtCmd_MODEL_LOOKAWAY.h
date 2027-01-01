#pragma once

#include "types.h"
#include "forward.h"
#include "app/event/evtCommand_2.h"

/// Size 0x40.
typedef struct evtAttachInitCommand_tag
{
    u8 unk0[56]; ///< 0x0
    evtAttachInitData *pData; ///< 0x38
} evtAttachInitCommand;
SIZE_ASSERT(evtAttachInitCommand, 64);
OFFSET_ASSERT(evtAttachInitCommand, unk0, 0);
OFFSET_ASSERT(evtAttachInitCommand, pData, 56);

/// Size 0x18.
typedef struct evtAttachInitData_tag
{
    s32 flags; ///< 0x0
    u8 unk4[4]; ///< 0x4
    s64 scale; ///< 0x8
    u8 unk10[4]; ///< 0x10
    s32 frames; ///< 0x14
} evtAttachInitData;
SIZE_ASSERT(evtAttachInitData, 24);
OFFSET_ASSERT(evtAttachInitData, flags, 0);
OFFSET_ASSERT(evtAttachInitData, unk4, 4);
OFFSET_ASSERT(evtAttachInitData, scale, 8);
OFFSET_ASSERT(evtAttachInitData, unk10, 16);
OFFSET_ASSERT(evtAttachInitData, frames, 20);

/// Size 0x30.
struct evtFileCommandHeader_t
{
    u8 CommandCode[4]; ///< 0x0
    s16 CommandVersion; ///< 0x4
    s16 CommandType; ///< 0x6
    s32 AssetID; ///< 0x8
    s32 Flags; ///< 0xC
    s32 FrameStart; ///< 0x10
    s32 FrameLength; ///< 0x14
    s32 CommandParamOfs; ///< 0x18
    s32 CommandParamSize; ///< 0x1C
    s32 CondType; ///< 0x20
    s32 CondIndex; ///< 0x24
    s32 CondValue; ///< 0x28
    s32 CondCompType; ///< 0x2C
};
SIZE_ASSERT(evtFileCommandHeader_t, 48);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandCode, 0);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandVersion, 4);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandType, 6);
OFFSET_ASSERT(evtFileCommandHeader_t, AssetID, 8);
OFFSET_ASSERT(evtFileCommandHeader_t, Flags, 12);
OFFSET_ASSERT(evtFileCommandHeader_t, FrameStart, 16);
OFFSET_ASSERT(evtFileCommandHeader_t, FrameLength, 20);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandParamOfs, 24);
OFFSET_ASSERT(evtFileCommandHeader_t, CommandParamSize, 28);
OFFSET_ASSERT(evtFileCommandHeader_t, CondType, 32);
OFFSET_ASSERT(evtFileCommandHeader_t, CondIndex, 36);
OFFSET_ASSERT(evtFileCommandHeader_t, CondValue, 40);
OFFSET_ASSERT(evtFileCommandHeader_t, CondCompType, 44);

/// Size 0x40.
typedef struct evtLookAwayCmdWork_tag
{
    evtCommandWork_s base; ///< 0x0
} evtLookAwayCmdWork;
SIZE_ASSERT(evtLookAwayCmdWork, 64);
OFFSET_ASSERT(evtLookAwayCmdWork, base, 0);

/// Size 0x40.
typedef struct evtLookAwayFileCmd_tag
{
    s32 CommandID; ///< 0x0
    evtFileCommandHeader_t Header; ///< 0x4
    u8 unk34[4]; ///< 0x34
    evtLookAwayParam *pParam; ///< 0x38
} evtLookAwayFileCmd;
SIZE_ASSERT(evtLookAwayFileCmd, 64);
OFFSET_ASSERT(evtLookAwayFileCmd, CommandID, 0);
OFFSET_ASSERT(evtLookAwayFileCmd, Header, 4);
OFFSET_ASSERT(evtLookAwayFileCmd, unk34, 52);
OFFSET_ASSERT(evtLookAwayFileCmd, pParam, 56);

/// Size 0x20.
typedef struct evtLookAwayParam_tag
{
    s16 flags; ///< 0x0
    s16 mode; ///< 0x2
    s16 turnType; ///< 0x4
    s16 blend; ///< 0x6
    s16 useTarget; ///< 0x8
    s16 speedType; ///< 0xA
    f32 targetX; ///< 0xC
    f32 targetY; ///< 0x10
    f32 targetZ; ///< 0x14
    s32 assetId; ///< 0x18
    s32 targetHelperId; ///< 0x1C
} evtLookAwayParam;
SIZE_ASSERT(evtLookAwayParam, 32);
OFFSET_ASSERT(evtLookAwayParam, flags, 0);
OFFSET_ASSERT(evtLookAwayParam, mode, 2);
OFFSET_ASSERT(evtLookAwayParam, turnType, 4);
OFFSET_ASSERT(evtLookAwayParam, blend, 6);
OFFSET_ASSERT(evtLookAwayParam, useTarget, 8);
OFFSET_ASSERT(evtLookAwayParam, speedType, 10);
OFFSET_ASSERT(evtLookAwayParam, targetX, 12);
OFFSET_ASSERT(evtLookAwayParam, targetY, 16);
OFFSET_ASSERT(evtLookAwayParam, targetZ, 20);
OFFSET_ASSERT(evtLookAwayParam, assetId, 24);
OFFSET_ASSERT(evtLookAwayParam, targetHelperId, 28);

/// Size 0xD0.
typedef struct evtLookAwayState_tag
{
    gfdNode *pRes; ///< 0x0
    u8 unk8[184]; ///< 0x8
    s32 state; ///< 0xC0
    s32 remainNum; ///< 0xC4
    s32 waitTime; ///< 0xC8
    u8 isReady; ///< 0xCC
    u8 isHold; ///< 0xCD
    u8 unkce[2]; ///< 0xCE
} evtLookAwayState;
SIZE_ASSERT(evtLookAwayState, 208);
OFFSET_ASSERT(evtLookAwayState, pRes, 0);
OFFSET_ASSERT(evtLookAwayState, unk8, 8);
OFFSET_ASSERT(evtLookAwayState, state, 192);
OFFSET_ASSERT(evtLookAwayState, remainNum, 196);
OFFSET_ASSERT(evtLookAwayState, waitTime, 200);
OFFSET_ASSERT(evtLookAwayState, isReady, 204);
OFFSET_ASSERT(evtLookAwayState, isHold, 205);
OFFSET_ASSERT(evtLookAwayState, unkce, 206);

/// Size 0x40.
typedef struct evtMatrixOperand_tag
{
    f32 aW; ///< 0x0
    f32 aX; ///< 0x4
    f32 aY; ///< 0x8
    f32 aZ; ///< 0xC
    f32 bX; ///< 0x10
    f32 bY; ///< 0x14
    f32 bZ; ///< 0x18
    f32 bW; ///< 0x1C
    f32 cX; ///< 0x20
    f32 cY; ///< 0x24
    f32 cZ; ///< 0x28
    f32 cW; ///< 0x2C
    f32 dX; ///< 0x30
    f32 dY; ///< 0x34
    f32 dZ; ///< 0x38
    f32 dW; ///< 0x3C
} evtMatrixOperand;
SIZE_ASSERT(evtMatrixOperand, 64);
OFFSET_ASSERT(evtMatrixOperand, aW, 0);
OFFSET_ASSERT(evtMatrixOperand, aX, 4);
OFFSET_ASSERT(evtMatrixOperand, aY, 8);
OFFSET_ASSERT(evtMatrixOperand, aZ, 12);
OFFSET_ASSERT(evtMatrixOperand, bX, 16);
OFFSET_ASSERT(evtMatrixOperand, bY, 20);
OFFSET_ASSERT(evtMatrixOperand, bZ, 24);
OFFSET_ASSERT(evtMatrixOperand, bW, 28);
OFFSET_ASSERT(evtMatrixOperand, cX, 32);
OFFSET_ASSERT(evtMatrixOperand, cY, 36);
OFFSET_ASSERT(evtMatrixOperand, cZ, 40);
OFFSET_ASSERT(evtMatrixOperand, cW, 44);
OFFSET_ASSERT(evtMatrixOperand, dX, 48);
OFFSET_ASSERT(evtMatrixOperand, dY, 52);
OFFSET_ASSERT(evtMatrixOperand, dZ, 56);
OFFSET_ASSERT(evtMatrixOperand, dW, 60);

/// Size 0x40.
typedef struct evtMatrix_tag
{
    f32 aX; ///< 0x0
    f32 aY; ///< 0x4
    f32 aZ; ///< 0x8
    f32 aW; ///< 0xC
    f32 bX; ///< 0x10
    f32 bY; ///< 0x14
    f32 bZ; ///< 0x18
    f32 bW; ///< 0x1C
    f32 cX; ///< 0x20
    f32 cY; ///< 0x24
    f32 cZ; ///< 0x28
    f32 cW; ///< 0x2C
    f32 dX; ///< 0x30
    f32 dY; ///< 0x34
    f32 dZ; ///< 0x38
    f32 dW; ///< 0x3C
} evtMatrix;
SIZE_ASSERT(evtMatrix, 64);
OFFSET_ASSERT(evtMatrix, aX, 0);
OFFSET_ASSERT(evtMatrix, aY, 4);
OFFSET_ASSERT(evtMatrix, aZ, 8);
OFFSET_ASSERT(evtMatrix, aW, 12);
OFFSET_ASSERT(evtMatrix, bX, 16);
OFFSET_ASSERT(evtMatrix, bY, 20);
OFFSET_ASSERT(evtMatrix, bZ, 24);
OFFSET_ASSERT(evtMatrix, bW, 28);
OFFSET_ASSERT(evtMatrix, cX, 32);
OFFSET_ASSERT(evtMatrix, cY, 36);
OFFSET_ASSERT(evtMatrix, cZ, 40);
OFFSET_ASSERT(evtMatrix, cW, 44);
OFFSET_ASSERT(evtMatrix, dX, 48);
OFFSET_ASSERT(evtMatrix, dY, 52);
OFFSET_ASSERT(evtMatrix, dZ, 56);
OFFSET_ASSERT(evtMatrix, dW, 60);

/// Size 0xD0.
typedef struct evtNodeMatrix_tag
{
    gfdNode *pNode; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 xAxisX; ///< 0x10
    s32 xAxisY; ///< 0x14
    s32 xAxisZ; ///< 0x18
    s32 xAxisW; ///< 0x1C
    s32 yAxisX; ///< 0x20
    s32 yAxisY; ///< 0x24
    s32 yAxisZ; ///< 0x28
    s32 yAxisW; ///< 0x2C
    s32 zAxisX; ///< 0x30
    s32 zAxisY; ///< 0x34
    s32 zAxisZ; ///< 0x38
    s32 zAxisW; ///< 0x3C
    s32 posX; ///< 0x40
    s32 posY; ///< 0x44
    s32 posZ; ///< 0x48
    s32 posW; ///< 0x4C
    u8 unk50[64]; ///< 0x50
    f32 ofsX; ///< 0x90
    f32 ofsY; ///< 0x94
    f32 ofsZ; ///< 0x98
    u8 unk9c[48]; ///< 0x9C
    u8 valid; ///< 0xCC
    u8 pad_cd[3]; ///< 0xCD
} evtNodeMatrix;
SIZE_ASSERT(evtNodeMatrix, 208);
OFFSET_ASSERT(evtNodeMatrix, pNode, 0);
OFFSET_ASSERT(evtNodeMatrix, unk8, 8);
OFFSET_ASSERT(evtNodeMatrix, xAxisX, 16);
OFFSET_ASSERT(evtNodeMatrix, xAxisY, 20);
OFFSET_ASSERT(evtNodeMatrix, xAxisZ, 24);
OFFSET_ASSERT(evtNodeMatrix, xAxisW, 28);
OFFSET_ASSERT(evtNodeMatrix, yAxisX, 32);
OFFSET_ASSERT(evtNodeMatrix, yAxisY, 36);
OFFSET_ASSERT(evtNodeMatrix, yAxisZ, 40);
OFFSET_ASSERT(evtNodeMatrix, yAxisW, 44);
OFFSET_ASSERT(evtNodeMatrix, zAxisX, 48);
OFFSET_ASSERT(evtNodeMatrix, zAxisY, 52);
OFFSET_ASSERT(evtNodeMatrix, zAxisZ, 56);
OFFSET_ASSERT(evtNodeMatrix, zAxisW, 60);
OFFSET_ASSERT(evtNodeMatrix, posX, 64);
OFFSET_ASSERT(evtNodeMatrix, posY, 68);
OFFSET_ASSERT(evtNodeMatrix, posZ, 72);
OFFSET_ASSERT(evtNodeMatrix, posW, 76);
OFFSET_ASSERT(evtNodeMatrix, unk50, 80);
OFFSET_ASSERT(evtNodeMatrix, ofsX, 144);
OFFSET_ASSERT(evtNodeMatrix, ofsY, 148);
OFFSET_ASSERT(evtNodeMatrix, ofsZ, 152);
OFFSET_ASSERT(evtNodeMatrix, unk9c, 156);
OFFSET_ASSERT(evtNodeMatrix, valid, 204);

#ifdef __cplusplus
extern "C" {
#endif
void evtFileParamInput_MODEL_LOOKAWAY(evtLookAwayFileCmd *pCommand, void *pBuffer, u8 endianType, u32 fileVersion);
void evtFileParamOutput_MODEL_LOOKAWAY(void *pBuffer, evtLookAwayFileCmd *pCommand, u8 endianType);
bool evtCommandRequest_MODEL_LOOKAWAY(evtLookAwayCmdWork *pWork);
u32 evtCommandUpdate_MODEL_LOOKAWAY(evtLookAwayCmdWork *pWork);
void evtNoop(s64 a0);
f32 evtNodeGetMatrix(s64 a0, evtNodeMatrix *a1) HIDDEN;
void evtMatrixMultiply(evtMatrix *a0, evtMatrix *a1, evtMatrixOperand *a2);
s64 evtAttachInit(s64 a0, evtAttachInitCommand *a1);
#ifdef __cplusplus
}
#endif
