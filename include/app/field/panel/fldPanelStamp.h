#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x30.
typedef struct appButtonGuideBase_tag
{
    u8 unk0[32]; ///< 0x0
    s32 mode; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pSprite; ///< 0x28
} appButtonGuideBase;
SIZE_ASSERT(appButtonGuideBase, 48);
OFFSET_ASSERT(appButtonGuideBase, unk0, 0);
OFFSET_ASSERT(appButtonGuideBase, mode, 32);
OFFSET_ASSERT(appButtonGuideBase, unk24, 36);
OFFSET_ASSERT(appButtonGuideBase, pSprite, 40);

/// Size 0x71.
typedef struct appButtonGuideSprites_tag
{
    u8 unk0[24]; ///< 0x0
    u8 buttonFlags[5]; ///< 0x18
    u8 showA; ///< 0x1D
    u8 showB; ///< 0x1E
    u8 showC; ///< 0x1F
    u8 showD; ///< 0x20
    u8 unk21[19]; ///< 0x21
    u8 showE; ///< 0x34
    u8 showF; ///< 0x35
    u8 showG; ///< 0x36
    u8 showH; ///< 0x37
    u8 unk38[51]; ///< 0x38
    s8 showI; ///< 0x6B
    s8 showJ; ///< 0x6C
    u8 stickLx; ///< 0x6D
    u8 stickLy; ///< 0x6E
    u8 stickRx; ///< 0x6F
    u8 stickRy; ///< 0x70
} appButtonGuideSprites;
SIZE_ASSERT(appButtonGuideSprites, 113);
OFFSET_ASSERT(appButtonGuideSprites, unk0, 0);
OFFSET_ASSERT(appButtonGuideSprites, buttonFlags, 24);
OFFSET_ASSERT(appButtonGuideSprites, showA, 29);
OFFSET_ASSERT(appButtonGuideSprites, showB, 30);
OFFSET_ASSERT(appButtonGuideSprites, showC, 31);
OFFSET_ASSERT(appButtonGuideSprites, showD, 32);
OFFSET_ASSERT(appButtonGuideSprites, unk21, 33);
OFFSET_ASSERT(appButtonGuideSprites, showE, 52);
OFFSET_ASSERT(appButtonGuideSprites, showF, 53);
OFFSET_ASSERT(appButtonGuideSprites, showG, 54);
OFFSET_ASSERT(appButtonGuideSprites, showH, 55);
OFFSET_ASSERT(appButtonGuideSprites, unk38, 56);
OFFSET_ASSERT(appButtonGuideSprites, showI, 107);
OFFSET_ASSERT(appButtonGuideSprites, showJ, 108);
OFFSET_ASSERT(appButtonGuideSprites, stickLx, 109);
OFFSET_ASSERT(appButtonGuideSprites, stickLy, 110);
OFFSET_ASSERT(appButtonGuideSprites, stickRx, 111);
OFFSET_ASSERT(appButtonGuideSprites, stickRy, 112);

#ifdef __cplusplus
/// Size 0x188.
class appData
{
public:
    appDataOwner *m_pOwner; ///< 0x8
    s64 m_unk10; ///< 0x10
    u8 m_unk18; ///< 0x18
    u8 m_unk19[11]; ///< 0x19
    s32 m_unk24; ///< 0x24
    s64 m_unk28; ///< 0x28
    s64 m_unk30; ///< 0x30
    u8 m_unk38[332]; ///< 0x38
    u8 m_unk184; ///< 0x184
    u8 m_unk185[3]; ///< 0x185

    virtual u32 *dtor();
    virtual void Delete();
    ~appData();
};
SIZE_ASSERT(appData, 392);
OFFSET_ASSERT(appData, m_pOwner, 8);
OFFSET_ASSERT(appData, m_unk10, 16);
OFFSET_ASSERT(appData, m_unk18, 24);
OFFSET_ASSERT(appData, m_unk19, 25);
OFFSET_ASSERT(appData, m_unk24, 36);
OFFSET_ASSERT(appData, m_unk28, 40);
OFFSET_ASSERT(appData, m_unk30, 48);
OFFSET_ASSERT(appData, m_unk38, 56);
OFFSET_ASSERT(appData, m_unk184, 388);
OFFSET_ASSERT(appData, m_unk185, 389);
#endif

/// Size 0x188.
typedef struct appDataLayout_tag
{
    s64 pVtbl; ///< 0x0
    appDataOwner *pOwner; ///< 0x8
    s64 pTask; ///< 0x10
    u8 isReady; ///< 0x18
    u8 unk19[7]; ///< 0x19
    u32 buttonId; ///< 0x20
    s32 state; ///< 0x24
    s64 pRef; ///< 0x28
    s64 pRefCounted; ///< 0x30
    s32 iconIds[83]; ///< 0x38
    u8 isInit; ///< 0x184
    u8 pad_185[3]; ///< 0x185
} appDataLayout;
SIZE_ASSERT(appDataLayout, 392);
OFFSET_ASSERT(appDataLayout, pVtbl, 0);
OFFSET_ASSERT(appDataLayout, pOwner, 8);
OFFSET_ASSERT(appDataLayout, pTask, 16);
OFFSET_ASSERT(appDataLayout, isReady, 24);
OFFSET_ASSERT(appDataLayout, unk19, 25);
OFFSET_ASSERT(appDataLayout, buttonId, 32);
OFFSET_ASSERT(appDataLayout, state, 36);
OFFSET_ASSERT(appDataLayout, pRef, 40);
OFFSET_ASSERT(appDataLayout, pRefCounted, 48);
OFFSET_ASSERT(appDataLayout, iconIds, 56);
OFFSET_ASSERT(appDataLayout, isInit, 388);

/// Size 0x8.
typedef struct appDataOwner_tag
{
    fldAppDataSlot *pSlot; ///< 0x0
} appDataOwner;
SIZE_ASSERT(appDataOwner, 8);
OFFSET_ASSERT(appDataOwner, pSlot, 0);

#ifdef __cplusplus
/// Size 0x8.
class appMenuTaskObject_tag
{
public:
    virtual ~appMenuTaskObject_tag();
};
SIZE_ASSERT(appMenuTaskObject, 8);
#endif

/// Size 0x78.
typedef struct appPadDisconnectedState_tag
{
    u8 unk0[28]; ///< 0x0
    s32 unk1c; ///< 0x1C
    u8 unk20[26]; ///< 0x20
    s16 unk3a; ///< 0x3A
    u8 unk3c[36]; ///< 0x3C
    u8 isPending; ///< 0x60
    u8 unk61[7]; ///< 0x61
    s64 endTick; ///< 0x68
    s32 operationMode; ///< 0x70
    u8 isLocked; ///< 0x74
    u8 isRetry; ///< 0x75
    u8 unk76[2]; ///< 0x76
} appPadDisconnectedState;
SIZE_ASSERT(appPadDisconnectedState, 120);
OFFSET_ASSERT(appPadDisconnectedState, unk0, 0);
OFFSET_ASSERT(appPadDisconnectedState, unk1c, 28);
OFFSET_ASSERT(appPadDisconnectedState, unk20, 32);
OFFSET_ASSERT(appPadDisconnectedState, unk3a, 58);
OFFSET_ASSERT(appPadDisconnectedState, unk3c, 60);
OFFSET_ASSERT(appPadDisconnectedState, isPending, 96);
OFFSET_ASSERT(appPadDisconnectedState, unk61, 97);
OFFSET_ASSERT(appPadDisconnectedState, endTick, 104);
OFFSET_ASSERT(appPadDisconnectedState, operationMode, 112);
OFFSET_ASSERT(appPadDisconnectedState, isLocked, 116);
OFFSET_ASSERT(appPadDisconnectedState, isRetry, 117);
OFFSET_ASSERT(appPadDisconnectedState, unk76, 118);

/// Size 0x20.
typedef struct fldAppDataSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pCallback; ///< 0x18
} fldAppDataSlot;
SIZE_ASSERT(fldAppDataSlot, 32);
OFFSET_ASSERT(fldAppDataSlot, unk0, 0);
OFFSET_ASSERT(fldAppDataSlot, pCallback, 24);

/// Size 0x188.
typedef struct fldGameData_tag
{
    u8 unk0[40]; ///< 0x0
    void *pTable; ///< 0x28
    u8 *pFlags; ///< 0x30
    u8 unk38[332]; ///< 0x38
    u8 isEnabled; ///< 0x184
    u8 unk185[3]; ///< 0x185
} fldGameData;
SIZE_ASSERT(fldGameData, 392);
OFFSET_ASSERT(fldGameData, unk0, 0);
OFFSET_ASSERT(fldGameData, pTable, 40);
OFFSET_ASSERT(fldGameData, pFlags, 48);
OFFSET_ASSERT(fldGameData, unk38, 56);
OFFSET_ASSERT(fldGameData, isEnabled, 388);
OFFSET_ASSERT(fldGameData, unk185, 389);

/// Size 0x30.
typedef struct fldModelSlotLink_tag
{
    s64 pathFlags; ///< 0x0
    u8 unk8[32]; ///< 0x8
    s64 pNext; ///< 0x28
} fldModelSlotLink;
SIZE_ASSERT(fldModelSlotLink, 48);
OFFSET_ASSERT(fldModelSlotLink, pathFlags, 0);
OFFSET_ASSERT(fldModelSlotLink, unk8, 8);
OFFSET_ASSERT(fldModelSlotLink, pNext, 40);

/// Size 0x28.
typedef struct fldRainBlockList_tag
{
    s32 blockNum; ///< 0x0
    u8 unk4[28]; ///< 0x4
    s32 num; ///< 0x20
    u8 unk24[4]; ///< 0x24
} fldRainBlockList;
SIZE_ASSERT(fldRainBlockList, 40);
OFFSET_ASSERT(fldRainBlockList, blockNum, 0);
OFFSET_ASSERT(fldRainBlockList, unk4, 4);
OFFSET_ASSERT(fldRainBlockList, num, 32);
OFFSET_ASSERT(fldRainBlockList, unk24, 36);

#ifdef __cplusplus
/// Size 0x8.
class gameDialogBase
{
public:
    virtual ~gameDialogBase();
    virtual s64 Activate(f32 a0) = 0;
    virtual s64 Deactivate(f32 a0) = 0;
    gameDialogBase(s64 a0);
};
SIZE_ASSERT(gameDialogBase, 8);
#endif

#ifdef __cplusplus
/// Size 0x8.
class gameDialogMenu
{
public:
    virtual ~gameDialogMenu();
    virtual void Activate(f32 a0);
    virtual s64 Deactivate(f32 a0);
};
SIZE_ASSERT(gameDialogMenu, 8);
#endif

#ifdef __cplusplus
class gamePeripheralManager
{
public:
    // layout unknown: no IDB struct
    gamePeripheralManager(gameAllocator *a0);
};
#endif

/// Size 0x30.
typedef struct gfdAppCtx_tag
{
    u8 unk0[40]; ///< 0x0
    s64 pInput; ///< 0x28
} gfdAppCtx;
SIZE_ASSERT(gfdAppCtx, 48);
OFFSET_ASSERT(gfdAppCtx, unk0, 0);
OFFSET_ASSERT(gfdAppCtx, pInput, 40);

/// Size 0x18.
typedef struct hidControllerSupportResult_tag
{
    u8 resultFlags[23]; ///< 0x0
    u8 isDone; ///< 0x17
} hidControllerSupportResult;
SIZE_ASSERT(hidControllerSupportResult, 24);
OFFSET_ASSERT(hidControllerSupportResult, resultFlags, 0);
OFFSET_ASSERT(hidControllerSupportResult, isDone, 23);

/// Size 0x30.
typedef struct itfButtonGuideIconSet_tag
{
    u8 unk0[32]; ///< 0x0
    s32 buttonId; ///< 0x20
    u8 unk24[4]; ///< 0x24
    s64 pIconTable; ///< 0x28
} itfButtonGuideIconSet;
SIZE_ASSERT(itfButtonGuideIconSet, 48);
OFFSET_ASSERT(itfButtonGuideIconSet, unk0, 0);
OFFSET_ASSERT(itfButtonGuideIconSet, buttonId, 32);
OFFSET_ASSERT(itfButtonGuideIconSet, unk24, 36);
OFFSET_ASSERT(itfButtonGuideIconSet, pIconTable, 40);

#ifdef __cplusplus
/// Size 0x8.
class resrcMeshCmdSlot_tag
{
public:
    virtual ~resrcMeshCmdSlot_tag();
};
SIZE_ASSERT(resrcMeshCmdSlot, 8);
#endif

/// Size 0x470.
typedef struct utlDecodeJob_tag
{
    hidControllerSupportResult *pSrc; ///< 0x0
#ifdef __cplusplus
    nn::hid::ControllerSupportResultInfo *pThreadCtx; ///< 0x8
#else
    void *pThreadCtx; ///< 0x8
#endif
    u8 ppDst[8]; ///< 0x10
    s32 decodeResult; ///< 0x18
    u8 isDone; ///< 0x1C
    u8 unk1d[24]; ///< 0x1D
    u8 isStarted; ///< 0x35
    u8 unk36[114]; ///< 0x36
    u8 flags; ///< 0xA8
    u8 unka9[959]; ///< 0xA9
    u8 isLocked; ///< 0x468
    u8 isSpace; ///< 0x469
    u8 isEnd; ///< 0x46A
    u8 unk46b[1]; ///< 0x46B
    s32 state; ///< 0x46C
} utlDecodeJob;
SIZE_ASSERT(utlDecodeJob, 1136);
OFFSET_ASSERT(utlDecodeJob, pSrc, 0);
OFFSET_ASSERT(utlDecodeJob, pThreadCtx, 8);
OFFSET_ASSERT(utlDecodeJob, ppDst, 16);
OFFSET_ASSERT(utlDecodeJob, decodeResult, 24);
OFFSET_ASSERT(utlDecodeJob, isDone, 28);
OFFSET_ASSERT(utlDecodeJob, unk1d, 29);
OFFSET_ASSERT(utlDecodeJob, isStarted, 53);
OFFSET_ASSERT(utlDecodeJob, unk36, 54);
OFFSET_ASSERT(utlDecodeJob, flags, 168);
OFFSET_ASSERT(utlDecodeJob, unka9, 169);
OFFSET_ASSERT(utlDecodeJob, isLocked, 1128);
OFFSET_ASSERT(utlDecodeJob, isSpace, 1129);
OFFSET_ASSERT(utlDecodeJob, isEnd, 1130);
OFFSET_ASSERT(utlDecodeJob, unk46b, 1131);
OFFSET_ASSERT(utlDecodeJob, state, 1132);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldPanelStampGetSize(s64 a1, s64 a2);
void fldPanelStampGetCount(s64 a0, s32 a1, s16 a2);
void fldPanelStampTableGetEntry(void *pTable, void *pDst);
#ifdef __cplusplus
s64 fldPanelStampTableInit(gameSlotPool *a0, s64 a1);
#else
s64 fldPanelStampTableInit(void *a0, s64 a1);
#endif
void fldPanelStampTableCopy(s64 a0, s64 a1);
#ifdef __cplusplus
s64 fldPanelStampTableLoad(gameSlotPool *a0, s64 a1);
#else
s64 fldPanelStampTableLoad(void *a0, s64 a1);
#endif
void fldPanelStampTableFree(s64 a0, s64 a1);
s64 fldPanelStampTableSave(s64 a1);
s64 fldPanelStampTableUpdate(s64 a1);
s64 fldPanelStampTableRebuild(void *pPool, void *pBuf);
s32 appInputCompareState(s64 a0, void *a1);
s32 appInputCheckAllUnbound(s64 a1);
void appInputInitDefaultTable(void);
s64 PadDisconnectedDialogInitialize(void);
s64 appMenuTaskUpdate(long double a1) HIDDEN;
s64 appMenuTaskDestroy(void);
s64 PadDisconnectedDialogCheckPads(appPadDisconnectedState *a1, fldTaskEvent *a2, s64 a3);
s64 appMenuTaskStart(void) HIDDEN;
void appRenderFlagTaskEvent(s32 *a1, s64 *a2, s64 a3);
s64 appAppletThreadTaskEvent(void *a1, fldTaskEvent *a2, s64 a3);
void appRenderFlagClearTaskEvent(s32 *a1, s64 *a2, s64 a3);
#ifdef __cplusplus
u64 *PadDisconnectedDialogCreate(resrcMeshCmdSlot *a0);
#else
u64 *PadDisconnectedDialogCreate(void *a0);
#endif
void hidControllerSupportShow(utlDecodeJob *a0) HIDDEN;
s64 gameCallMemberFuncPtr(s64 a0, char **a1, void *a2);
s32 sprInputPadMaskToButtonId(s64 a1);
s32 itfButtonGuideGetIconId(void *pIconTable, s32 padType, s32 index);
s32 itfButtonGuideGetMaskIconId(s32 padType, u16 mask);
s64 appButtonGuideUpdateSpriteFlags(appButtonGuideSprites *a0, appButtonGuideBase *a1);
void *fldPanelStampEntryUpdate(fldGameData *pGame);
s32 fldCameraInputGetState(fldRainBlockList *a0);
void appButtonGuideCreate(void);
s64 appButtonGuideDestroy(void);
void appButtonGuideClearFlag(void);
void appCameraInputSetFlag(void);
void appStubNop(s64 a0);
s64 appButtonGuideUpdate(void);
s64 fldCameraInputCtxCallDefault(void);
bool padCheckInputBit(void *pad, s32 bit);
bool padDataCheckHold(void *pad, s32 bit);
bool padDataCheckTrigger(void *pad, s32 bit);
u8 fldGameDataGetMonotoneLevel(fldGameData *pData);
s64 fldGameDataGetMonotoneFade(fldGameData *pData);
s64 padDataGetAxisX(fldGameData *pData);
s64 padDataGetAxisY(fldGameData *pData);
s64 itfButtonGuideIconsLoad(itfButtonGuideIconSet *a0);
s32 fldModelSlotGetId(s64 a1, s64 a2);
s32 fldModelSlotLinkGetResId(fldModelSlotLink *pLink, s64 slot);
sub_CDE5CC_ret_t *gfdGetAppObject(gfdAppCtx *pCtx, s64 slot);
void *fldPanelStampEntryInit(fldGameData *pGame);
extern u32 itfButtonGuideMaskIconOffsets[16] HIDDEN;
extern u8 sprInputPadMaskToButtonIdJumpTable HIDDEN;
extern void ***gameDialogVtblPtr HIDDEN;
#ifdef __cplusplus
extern appMenuTaskObject **appMenuTaskPtr HIDDEN;
#else
extern void **appMenuTaskPtr HIDDEN;
#endif
extern s64(*appTaskCallbackFunc)(s64, char **, void *) HIDDEN;
extern void(*padDisconnectedDialogEvent)(void) HIDDEN;
extern void(*appRenderFlagSetCallback)(void) HIDDEN;
extern void(*appAppletThreadCallback)(void) HIDDEN;
extern void(*appRenderFlagClearCallback)(void) HIDDEN;
extern s32 *appButtonGuideData HIDDEN;
extern s64(*gamePeripheralTaskFunc)(void) HIDDEN;
extern void(*gamePeripheralLoadBuf)(void) HIDDEN;
extern s64(*gamePeripheralWorkBuf)(void) HIDDEN;
extern void(*gamePeripheralHeapBuf)(void) HIDDEN;
extern void(*gamePeripheralPoolBuf)(void) HIDDEN;
extern s16 appInputDefaultBindings[0] HIDDEN;
extern void *appMenuTaskVtblSlot;
#ifdef __cplusplus
}
#endif
