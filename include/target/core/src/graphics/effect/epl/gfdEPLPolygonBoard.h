#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x20.
typedef struct gfdEPLPolygonBoardCreateArgs_tag
{
    u8 flags; ///< 0x0
    u8 unk1[23]; ///< 0x1
    f32 timeScale; ///< 0x18
    s32 subType; ///< 0x1C
} gfdEPLPolygonBoardCreateArgs;
SIZE_ASSERT(gfdEPLPolygonBoardCreateArgs, 32);
OFFSET_ASSERT(gfdEPLPolygonBoardCreateArgs, flags, 0);
OFFSET_ASSERT(gfdEPLPolygonBoardCreateArgs, unk1, 1);
OFFSET_ASSERT(gfdEPLPolygonBoardCreateArgs, timeScale, 24);
OFFSET_ASSERT(gfdEPLPolygonBoardCreateArgs, subType, 28);

/// Size 0xA0.
typedef struct gfdEPLPolygonBoardRef_tag
{
    u8 unk0[152]; ///< 0x0
    s64 pBoard; ///< 0x98
} gfdEPLPolygonBoardRef;
SIZE_ASSERT(gfdEPLPolygonBoardRef, 160);
OFFSET_ASSERT(gfdEPLPolygonBoardRef, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonBoardRef, pBoard, 152);

/// Size 0xA0.
typedef struct gfdEPLPolygonBoard_tag
{
    _VmathMatrix4 transform; ///< 0x0
    _VmathVector3 scale; ///< 0x40
    s32 type; ///< 0x50
    s32 rgba; ///< 0x54
    f32 time; ///< 0x58
    s32 seed; ///< 0x5C
    s32 base; ///< 0x60
    s32 dirty; ///< 0x64
    gfdEPLPolygonBoard_tag_68_t *material; ///< 0x68
    void *vertexBuffer; ///< 0x70
    void *command[2]; ///< 0x78
    void *jobData; ///< 0x88
    gfdEPLPolygonBoard_tag_90_t *parts; ///< 0x90
    gfdEPLParameter *params; ///< 0x98
} gfdEPLPolygonBoard;
SIZE_ASSERT(gfdEPLPolygonBoard, 160);
OFFSET_ASSERT(gfdEPLPolygonBoard, transform, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard, scale, 64);
OFFSET_ASSERT(gfdEPLPolygonBoard, type, 80);
OFFSET_ASSERT(gfdEPLPolygonBoard, rgba, 84);
OFFSET_ASSERT(gfdEPLPolygonBoard, time, 88);
OFFSET_ASSERT(gfdEPLPolygonBoard, seed, 92);
OFFSET_ASSERT(gfdEPLPolygonBoard, base, 96);
OFFSET_ASSERT(gfdEPLPolygonBoard, dirty, 100);
OFFSET_ASSERT(gfdEPLPolygonBoard, material, 104);
OFFSET_ASSERT(gfdEPLPolygonBoard, vertexBuffer, 112);
OFFSET_ASSERT(gfdEPLPolygonBoard, command, 120);
OFFSET_ASSERT(gfdEPLPolygonBoard, jobData, 136);
OFFSET_ASSERT(gfdEPLPolygonBoard, parts, 144);
OFFSET_ASSERT(gfdEPLPolygonBoard, params, 152);

/// Size 0x10.
struct gfdEPLPolygonBoard_tag_68_t
{
    s64 assetSize; ///< 0x0
    gfdEPLPolygonBoard_tag_68_t_8_t *pMaterialData; ///< 0x8
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_68_t, 16);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t, assetSize, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t, pMaterialData, 8);

/// Size 0x18.
struct gfdEPLPolygonBoard_tag_68_t_8_t
{
    f32 scale; ///< 0x0
    u8 unk4[12]; ///< 0x4
    gfdEPLPolygonBoard_tag_68_t_8_t_10_t *unk10; ///< 0x10
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t, 24);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t, scale, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t, unk4, 4);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t, unk10, 16);

/// Size 0x20.
struct gfdEPLPolygonBoard_tag_68_t_8_t_10_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t_10_t, 32);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t_10_t, unk0, 0);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_68_t_8_t_10_t, unk18, 24);

/// Size 0x4.
struct gfdEPLPolygonBoard_tag_90_t
{
    f32 timeLeft; ///< 0x0
};
SIZE_ASSERT(gfdEPLPolygonBoard_tag_90_t, 4);
OFFSET_ASSERT(gfdEPLPolygonBoard_tag_90_t, timeLeft, 0);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLPolygonBoard *gfdEPLPolygonBoardCreate(u32 type, gfdEPLPolygonBoardCreateArgs *pArgs);
void gfdEPLPolygonBoardRelease(gfdEPLPolygonBoard *pPolyBoard);
gfdEPLPolygonBoard *gfdEPLPolygonBoardClone(gfdEPLPolygonBoard *pSrc);
s64 gfdEPLPolygonBoardCreateResource(gfdEPLPolygonBoard *a0);
void gfdEPLPolygonBoardUpdate(gfdEPLPolygonBoard *pPolyBoard, f32 deltaTime);
void gfdEPLPolygonBoardRender(u32 prioGrp, gfdEPLPolygonBoard *pPolyBoard);
void gfdEPLPolygonBoardSetTransform(gfdEPLPolygonBoard *pPolyBoard, _VmathMatrix4 *pMat);
void gfdEPLPolygonBoardSetScale(gfdEPLPolygonBoard *pPolyBoard, _VmathVector3 *pScl);
void gfdEPLPolygonBoardSetColor(gfdEPLPolygonBoard *pPolyBoard, u32 color);
void gfdEPLPolygonBoardReset(gfdEPLPolygonBoard *pPolyBoard);
u32 gfdEPLPolygonBoardGetTypeMax(void);
char *gfdEPLPolygonBoardGetName(u32 type);
void gfdEPLPolygonBoardSetAsset(gfdEPLPolygonBoard *pPolyBoard, gfdAsset *pAsset, u32 slot);
gfdAsset *gfdEPLPolygonBoardGetAsset(gfdEPLPolygonBoard *pPolyBoard, u32 slot);
gfdEPLPolygonBoard *gfdEPLPolygonBoardStreamRead(gfdStream *a0);
s64 gfdEPLPolygonBoardStreamWrite(gfdStream *a0, gfdEPLPolygonBoard *a1);
void gfdEPLPolygonBoardSetParameter(gfdEPLPolygonBoard *pPolyBoard, void *pParams);
s64 gfdEPLPolygonBoardGetParamWord(gfdEPLPolygonBoardRef *a0);
void gfdEPLPolygonBoardApplyKey(gfdEPLPolygonBoard *pPolyBoard, gfdKeyTrack *pKey);
void gfdEPLPolygonBoardSetDirty(gfdEPLPolygonBoard *pPolyBoard);
extern s64(*gfdEPLPolygonBoardTypeTable[5])(gfdStream *, u64) HIDDEN;
extern void(*gfdEPLPolygonBoardJobRelease)(void) HIDDEN;
#ifdef __cplusplus
}
#endif
