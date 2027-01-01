#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x28.
typedef struct appInputSensitivityLoad_tag
{
    u8 unk0[16]; ///< 0x0
    s32 loadState; ///< 0x10
    u8 unk14[4]; ///< 0x14
    soundWidgetPakFile *pMouseParamFile; ///< 0x18
    soundWidgetPakFile *pPadParamFile; ///< 0x20
} appInputSensitivityLoad;
SIZE_ASSERT(appInputSensitivityLoad, 40);
OFFSET_ASSERT(appInputSensitivityLoad, unk0, 0);
OFFSET_ASSERT(appInputSensitivityLoad, loadState, 16);
OFFSET_ASSERT(appInputSensitivityLoad, unk14, 20);
OFFSET_ASSERT(appInputSensitivityLoad, pMouseParamFile, 24);
OFFSET_ASSERT(appInputSensitivityLoad, pPadParamFile, 32);

/// Size 0xD0.
typedef struct appInputSensitivity_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pMouseParamFile; ///< 0x18
    s64 pPadParamFile; ///< 0x20
    u8 unk28[8]; ///< 0x28
    s32 sensParamA; ///< 0x30
    s32 sensParamB; ///< 0x34
    s32 sensParamC; ///< 0x38
    s32 sensParamD; ///< 0x3C
    s32 sensParamE; ///< 0x40
    s32 sensParamF; ///< 0x44
    s32 sensParamG; ///< 0x48
    s32 sensParamH; ///< 0x4C
    s32 sensParamI; ///< 0x50
    s32 sensParamJ; ///< 0x54
    s32 sensParamK; ///< 0x58
    s32 sensParamL; ///< 0x5C
    s32 sensParamM; ///< 0x60
    s32 sensParamN; ///< 0x64
    s32 sensParamO; ///< 0x68
    s32 sensParamP; ///< 0x6C
    s32 sensParamQ; ///< 0x70
    s32 sensParamR; ///< 0x74
    s32 sensParamS; ///< 0x78
    s32 sensParamT; ///< 0x7C
    s32 sensParamU; ///< 0x80
    s32 sensParamV; ///< 0x84
    s32 sensParamW; ///< 0x88
    s32 sensParamX; ///< 0x8C
    s32 sensParamY; ///< 0x90
    s32 sensParamZ; ///< 0x94
    s32 sensParamAA; ///< 0x98
    s32 sensParamAB; ///< 0x9C
    s32 sensParamAC; ///< 0xA0
    s32 sensParamAD; ///< 0xA4
    s32 sensParamAE; ///< 0xA8
    s32 sensParamAF; ///< 0xAC
    s32 sensParamAG; ///< 0xB0
    s32 sensParamAH; ///< 0xB4
    s32 sensParamAI; ///< 0xB8
    s32 sensParamAJ; ///< 0xBC
    s32 sensParamAK; ///< 0xC0
    s32 sensParamAL; ///< 0xC4
    s32 sensParamAM; ///< 0xC8
    s32 sensParamAN; ///< 0xCC
} appInputSensitivity;
SIZE_ASSERT(appInputSensitivity, 208);
OFFSET_ASSERT(appInputSensitivity, unk0, 0);
OFFSET_ASSERT(appInputSensitivity, pMouseParamFile, 24);
OFFSET_ASSERT(appInputSensitivity, pPadParamFile, 32);
OFFSET_ASSERT(appInputSensitivity, unk28, 40);
OFFSET_ASSERT(appInputSensitivity, sensParamA, 48);
OFFSET_ASSERT(appInputSensitivity, sensParamB, 52);
OFFSET_ASSERT(appInputSensitivity, sensParamC, 56);
OFFSET_ASSERT(appInputSensitivity, sensParamD, 60);
OFFSET_ASSERT(appInputSensitivity, sensParamE, 64);
OFFSET_ASSERT(appInputSensitivity, sensParamF, 68);
OFFSET_ASSERT(appInputSensitivity, sensParamG, 72);
OFFSET_ASSERT(appInputSensitivity, sensParamH, 76);
OFFSET_ASSERT(appInputSensitivity, sensParamI, 80);
OFFSET_ASSERT(appInputSensitivity, sensParamJ, 84);
OFFSET_ASSERT(appInputSensitivity, sensParamK, 88);
OFFSET_ASSERT(appInputSensitivity, sensParamL, 92);
OFFSET_ASSERT(appInputSensitivity, sensParamM, 96);
OFFSET_ASSERT(appInputSensitivity, sensParamN, 100);
OFFSET_ASSERT(appInputSensitivity, sensParamO, 104);
OFFSET_ASSERT(appInputSensitivity, sensParamP, 108);
OFFSET_ASSERT(appInputSensitivity, sensParamQ, 112);
OFFSET_ASSERT(appInputSensitivity, sensParamR, 116);
OFFSET_ASSERT(appInputSensitivity, sensParamS, 120);
OFFSET_ASSERT(appInputSensitivity, sensParamT, 124);
OFFSET_ASSERT(appInputSensitivity, sensParamU, 128);
OFFSET_ASSERT(appInputSensitivity, sensParamV, 132);
OFFSET_ASSERT(appInputSensitivity, sensParamW, 136);
OFFSET_ASSERT(appInputSensitivity, sensParamX, 140);
OFFSET_ASSERT(appInputSensitivity, sensParamY, 144);
OFFSET_ASSERT(appInputSensitivity, sensParamZ, 148);
OFFSET_ASSERT(appInputSensitivity, sensParamAA, 152);
OFFSET_ASSERT(appInputSensitivity, sensParamAB, 156);
OFFSET_ASSERT(appInputSensitivity, sensParamAC, 160);
OFFSET_ASSERT(appInputSensitivity, sensParamAD, 164);
OFFSET_ASSERT(appInputSensitivity, sensParamAE, 168);
OFFSET_ASSERT(appInputSensitivity, sensParamAF, 172);
OFFSET_ASSERT(appInputSensitivity, sensParamAG, 176);
OFFSET_ASSERT(appInputSensitivity, sensParamAH, 180);
OFFSET_ASSERT(appInputSensitivity, sensParamAI, 184);
OFFSET_ASSERT(appInputSensitivity, sensParamAJ, 188);
OFFSET_ASSERT(appInputSensitivity, sensParamAK, 192);
OFFSET_ASSERT(appInputSensitivity, sensParamAL, 196);
OFFSET_ASSERT(appInputSensitivity, sensParamAM, 200);
OFFSET_ASSERT(appInputSensitivity, sensParamAN, 204);

/// Size 0x128.
typedef struct appInputSlotEntry_tag
{
    u8 unk0[24]; ///< 0x0
    u16 bindings[128]; ///< 0x18
    s64 pIds; ///< 0x118
    s64 idCount; ///< 0x120
} appInputSlotEntry;
SIZE_ASSERT(appInputSlotEntry, 296);
OFFSET_ASSERT(appInputSlotEntry, unk0, 0);
OFFSET_ASSERT(appInputSlotEntry, bindings, 24);
OFFSET_ASSERT(appInputSlotEntry, pIds, 280);
OFFSET_ASSERT(appInputSlotEntry, idCount, 288);

/// Size 0x10.
typedef struct datAppFileChunk_tag
{
    u8 unk0[4]; ///< 0x0
    u32 version; ///< 0x4
    s32 size; ///< 0x8
    s32 dataOffset; ///< 0xC
} datAppFileChunk;
SIZE_ASSERT(datAppFileChunk, 16);
OFFSET_ASSERT(datAppFileChunk, unk0, 0);
OFFSET_ASSERT(datAppFileChunk, version, 4);
OFFSET_ASSERT(datAppFileChunk, size, 8);
OFFSET_ASSERT(datAppFileChunk, dataOffset, 12);

#ifdef __cplusplus
/// Size 0x8.
class gamePeripheralAllocator_tag
{
public:
    virtual ~gamePeripheralAllocator_tag();
};
SIZE_ASSERT(gamePeripheralAllocator, 8);
#endif

#ifdef __cplusplus
/// Size 0x210.
class gameScaleTable
{
public:
    utlAllocator *m_pAllocator; ///< 0x8
    s32 m_Selected; ///< 0x10
    u8 unk14[28]; ///< 0x14
    f32 m_Scale[120]; ///< 0x30

    virtual ~gameScaleTable();
    gameScaleTable(utlAllocator *pAllocator);

    static void operator delete(void *p);
};
SIZE_ASSERT(gameScaleTable, 528);
OFFSET_ASSERT(gameScaleTable, m_pAllocator, 8);
OFFSET_ASSERT(gameScaleTable, m_Selected, 16);
OFFSET_ASSERT(gameScaleTable, unk14, 20);
OFFSET_ASSERT(gameScaleTable, m_Scale, 48);
#endif

#ifdef __cplusplus
/// Size 0x8.
class gameSlotPool
{
public:
    virtual ~gameSlotPool();
    gameSlotPool(gamePeripheralAllocator *alloc);
};
SIZE_ASSERT(gameSlotPool, 8);
#endif

/// Size 0x10.
struct sub_CDE5CC_ret_t
{
    void *pBlock; ///< 0x0
    s64 pEntry; ///< 0x8
};
SIZE_ASSERT(sub_CDE5CC_ret_t, 16);
OFFSET_ASSERT(sub_CDE5CC_ret_t, pBlock, 0);
OFFSET_ASSERT(sub_CDE5CC_ret_t, pEntry, 8);

/// Size 0x10.
struct sub_CDEAB8_ret_t
{
    datAppFileChunk *pChunk; ///< 0x0
    s64 pEntry; ///< 0x8
};
SIZE_ASSERT(sub_CDEAB8_ret_t, 16);
OFFSET_ASSERT(sub_CDEAB8_ret_t, pChunk, 0);
OFFSET_ASSERT(sub_CDEAB8_ret_t, pEntry, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 appInputSensitivityGetLoadTask(void);
f32 appOptionGetSmallScale(s64 a1);
f32 appOptionGetLargeScale(s64 a1);
void appInputSensitivityCreate(void);
s64 appInputSensitivityDestroy(void);
void appInputSensitivityUpdateLoad(appInputSensitivityLoad *pLoad);
void appInputSensitivityApplyParam(appInputSensitivity *a0);
s64 appInputSensitivityLoadTaskUpdate(void) HIDDEN;
void appInputSensitivityLoadTaskEnd(void) HIDDEN;
void appKeyMapInit(s64 a1);
u64 appInputGetBinding(appInputSlotEntry *pEntry, s32 index);
void appInputSetBinding(appInputSlotEntry *pEntry, s32 index, s16 key);
s32 appInputGetSlotFirstLink(s64 a1, s64 a2);
sub_CDE5CC_ret_t *appInputGetSlot(s64 a1, s64 a2);
s64 appInputAddSlotLink(s64 a1, s64 a2, s64 a3);
sub_CDEAB8_ret_t *appGetEntryByIndex(s64 a1, s64 a2);
extern u32 appPersistentWordTable[1024] HIDDEN;
extern void *gameScaleNull;
#ifdef __cplusplus
}
#endif
