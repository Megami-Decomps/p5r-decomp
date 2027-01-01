#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlStruct.h"

/// Size 0x11.
typedef struct itfInputBinding_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} itfInputBinding;
SIZE_ASSERT(itfInputBinding, 17);
OFFSET_ASSERT(itfInputBinding, unk0, 0);
OFFSET_ASSERT(itfInputBinding, unk10, 16);

/// Size 0x88.
class itfItemSelect
{
public:
    itfItemSelectParent *m_pParent; ///< 0x8
    s64 m_pRefHolder; ///< 0x10
    s64 m_pTask; ///< 0x18
    s32 m_Cursor; ///< 0x20
    u8 m_unk24[4]; ///< 0x24
    itfItemSelectSlot *m_pSlot; ///< 0x28
    u8 m_unk30[40]; ///< 0x30
    s64 m_pEntry; ///< 0x58
    s64 m_pRefCounted; ///< 0x60
    void **m_pRefOwner; ///< 0x68
    s64 m_pHandle; ///< 0x70
    s32 m_Focus; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C
    itfItemSelectOwner *m_pOwner; ///< 0x80

    virtual u32 *dtor();
    virtual u32 *Delete();
    virtual s64 GetTypeInfo();
    ~itfItemSelect();
};
SIZE_ASSERT(itfItemSelect, 136);
OFFSET_ASSERT(itfItemSelect, m_pParent, 8);
OFFSET_ASSERT(itfItemSelect, m_pRefHolder, 16);
OFFSET_ASSERT(itfItemSelect, m_pTask, 24);
OFFSET_ASSERT(itfItemSelect, m_Cursor, 32);
OFFSET_ASSERT(itfItemSelect, m_unk24, 36);
OFFSET_ASSERT(itfItemSelect, m_pSlot, 40);
OFFSET_ASSERT(itfItemSelect, m_unk30, 48);
OFFSET_ASSERT(itfItemSelect, m_pEntry, 88);
OFFSET_ASSERT(itfItemSelect, m_pRefCounted, 96);
OFFSET_ASSERT(itfItemSelect, m_pRefOwner, 104);
OFFSET_ASSERT(itfItemSelect, m_pHandle, 112);
OFFSET_ASSERT(itfItemSelect, m_Focus, 120);
OFFSET_ASSERT(itfItemSelect, m_unk7c, 124);
OFFSET_ASSERT(itfItemSelect, m_pOwner, 128);

/// Size 0x20.
typedef struct itfItemSelectOwnerEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFunc; ///< 0x18
} itfItemSelectOwnerEntry;
SIZE_ASSERT(itfItemSelectOwnerEntry, 32);
OFFSET_ASSERT(itfItemSelectOwnerEntry, unk0, 0);
OFFSET_ASSERT(itfItemSelectOwnerEntry, pFunc, 24);

/// Size 0x8.
typedef struct itfItemSelectOwner_tag
{
    itfItemSelectOwnerEntry *pEntry; ///< 0x0
} itfItemSelectOwner;
SIZE_ASSERT(itfItemSelectOwner, 8);
OFFSET_ASSERT(itfItemSelectOwner, pEntry, 0);

/// Size 0x20.
typedef struct itfItemSelectParentEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pFunc; ///< 0x18
} itfItemSelectParentEntry;
SIZE_ASSERT(itfItemSelectParentEntry, 32);
OFFSET_ASSERT(itfItemSelectParentEntry, unk0, 0);
OFFSET_ASSERT(itfItemSelectParentEntry, pFunc, 24);

/// Size 0x8.
typedef struct itfItemSelectParent_tag
{
    itfItemSelectParentEntry *pEntry; ///< 0x0
} itfItemSelectParent;
SIZE_ASSERT(itfItemSelectParent, 8);
OFFSET_ASSERT(itfItemSelectParent, pEntry, 0);

/// Size 0x20.
typedef struct itfItemSelectSlotData_tag
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
} itfItemSelectSlotData;
SIZE_ASSERT(itfItemSelectSlotData, 32);
OFFSET_ASSERT(itfItemSelectSlotData, unk0, 0);
OFFSET_ASSERT(itfItemSelectSlotData, unk18, 24);

/// Size 0x8.
typedef struct itfItemSelectSlot_tag
{
    itfItemSelectSlotData *unk0; ///< 0x0
} itfItemSelectSlot;
SIZE_ASSERT(itfItemSelectSlot, 8);
OFFSET_ASSERT(itfItemSelectSlot, unk0, 0);

/// Size 0x18.
typedef struct itfPanelMapObjectSlotData_tag
{
    u8 unk0[16]; ///< 0x0
    s64 unk10; ///< 0x10
} itfPanelMapObjectSlotData;
SIZE_ASSERT(itfPanelMapObjectSlotData, 24);
OFFSET_ASSERT(itfPanelMapObjectSlotData, unk0, 0);
OFFSET_ASSERT(itfPanelMapObjectSlotData, unk10, 16);

/// Size 0x8.
typedef struct itfPanelMapObjectSlot_tag
{
    itfPanelMapObjectSlotData *unk0; ///< 0x0
} itfPanelMapObjectSlot;
SIZE_ASSERT(itfPanelMapObjectSlot, 8);
OFFSET_ASSERT(itfPanelMapObjectSlot, unk0, 0);

/// Size 0x78.
class itfPanelMapObject_tag
{
public:
    itfPanelMapObjectSlot *pSlot; ///< 0x8
    btlSwitchList switchList; ///< 0x10
    u8 unk18[64]; ///< 0x18
    s64 pRefObject; ///< 0x58
    itfInputBinding *pBinding; ///< 0x60
    void *pBindingList; ///< 0x68
    s64 handle; ///< 0x70

    virtual ~itfPanelMapObject_tag();
};
SIZE_ASSERT(itfPanelMapObject, 120);
OFFSET_ASSERT(itfPanelMapObject, pSlot, 8);
OFFSET_ASSERT(itfPanelMapObject, switchList, 16);
OFFSET_ASSERT(itfPanelMapObject, unk18, 24);
OFFSET_ASSERT(itfPanelMapObject, pRefObject, 88);
OFFSET_ASSERT(itfPanelMapObject, pBinding, 96);
OFFSET_ASSERT(itfPanelMapObject, pBindingList, 104);
OFFSET_ASSERT(itfPanelMapObject, handle, 112);

/// Size 0x40.
typedef struct itfPanelMapRefData_tag
{
    u16 flags; ///< 0x0
    s16 state; ///< 0x2
    u8 unk4[52]; ///< 0x4
    s64 pSlotMsg; ///< 0x38
} itfPanelMapRefData;
SIZE_ASSERT(itfPanelMapRefData, 64);
OFFSET_ASSERT(itfPanelMapRefData, flags, 0);
OFFSET_ASSERT(itfPanelMapRefData, state, 2);
OFFSET_ASSERT(itfPanelMapRefData, unk4, 4);
OFFSET_ASSERT(itfPanelMapRefData, pSlotMsg, 56);

/// Size 0x58.
typedef struct itfPanelMapRef_tag
{
    u8 unk0[72]; ///< 0x0
    itfPanelMapRefData *pRefData; ///< 0x48
    s64 unk50; ///< 0x50
} itfPanelMapRef;
SIZE_ASSERT(itfPanelMapRef, 88);
OFFSET_ASSERT(itfPanelMapRef, unk0, 0);
OFFSET_ASSERT(itfPanelMapRef, pRefData, 72);
OFFSET_ASSERT(itfPanelMapRef, unk50, 80);

/// Size 0x10.
typedef struct itfPanelMapViewEntry_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInputHandle; ///< 0x8
} itfPanelMapViewEntry;
SIZE_ASSERT(itfPanelMapViewEntry, 16);
OFFSET_ASSERT(itfPanelMapViewEntry, unk0, 0);
OFFSET_ASSERT(itfPanelMapViewEntry, pInputHandle, 8);

/// Size 0x70.
typedef struct itfPanelMapView_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 pButtons; ///< 0x10
    s64 buttonCount; ///< 0x18
    u8 unk20[72]; ///< 0x20
    itfPanelMapViewEntry *pEntries; ///< 0x68
} itfPanelMapView;
SIZE_ASSERT(itfPanelMapView, 112);
OFFSET_ASSERT(itfPanelMapView, pVtbl, 0);
OFFSET_ASSERT(itfPanelMapView, unk8, 8);
OFFSET_ASSERT(itfPanelMapView, pButtons, 16);
OFFSET_ASSERT(itfPanelMapView, buttonCount, 24);
OFFSET_ASSERT(itfPanelMapView, unk20, 32);
OFFSET_ASSERT(itfPanelMapView, pEntries, 104);

/// Size 0x3608.
typedef struct itfPanelMapWork_tag
{
    s8 flags; ///< 0x0
    u8 unk1[1]; ///< 0x1
    s16 unk2; ///< 0x2
    s32 unk4; ///< 0x4
    s32 unk8; ///< 0x8
    s32 poseCol; ///< 0xC
    s32 poseRow; ///< 0x10
    s32 unk14; ///< 0x14
    s32 cursorIndex; ///< 0x18
    f32 originX; ///< 0x1C
    f32 originY; ///< 0x20
    f32 unk24; ///< 0x24
    f32 unk28; ///< 0x28
    f32 unk2c; ///< 0x2C
    f32 unk30; ///< 0x30
    u8 unk34[4]; ///< 0x34
    s64 unk38; ///< 0x38
    u8 unk40[11264]; ///< 0x40
    u8 poseTable[2304]; ///< 0x2C40
    s32 moveStep; ///< 0x3540
    f32 animValue; ///< 0x3544
    f32 animTarget; ///< 0x3548
    u8 unk354c[4]; ///< 0x354C
    s32 maxIndex; ///< 0x3550
    f32 animTable[41]; ///< 0x3554
    s64 pCallback; ///< 0x35F8
    s64 callbackArg; ///< 0x3600
} itfPanelMapWork;
SIZE_ASSERT(itfPanelMapWork, 13832);
OFFSET_ASSERT(itfPanelMapWork, flags, 0);
OFFSET_ASSERT(itfPanelMapWork, unk1, 1);
OFFSET_ASSERT(itfPanelMapWork, unk2, 2);
OFFSET_ASSERT(itfPanelMapWork, unk4, 4);
OFFSET_ASSERT(itfPanelMapWork, unk8, 8);
OFFSET_ASSERT(itfPanelMapWork, poseCol, 12);
OFFSET_ASSERT(itfPanelMapWork, poseRow, 16);
OFFSET_ASSERT(itfPanelMapWork, unk14, 20);
OFFSET_ASSERT(itfPanelMapWork, cursorIndex, 24);
OFFSET_ASSERT(itfPanelMapWork, originX, 28);
OFFSET_ASSERT(itfPanelMapWork, originY, 32);
OFFSET_ASSERT(itfPanelMapWork, unk24, 36);
OFFSET_ASSERT(itfPanelMapWork, unk28, 40);
OFFSET_ASSERT(itfPanelMapWork, unk2c, 44);
OFFSET_ASSERT(itfPanelMapWork, unk30, 48);
OFFSET_ASSERT(itfPanelMapWork, unk34, 52);
OFFSET_ASSERT(itfPanelMapWork, unk38, 56);
OFFSET_ASSERT(itfPanelMapWork, unk40, 64);
OFFSET_ASSERT(itfPanelMapWork, poseTable, 11328);
OFFSET_ASSERT(itfPanelMapWork, moveStep, 13632);
OFFSET_ASSERT(itfPanelMapWork, animValue, 13636);
OFFSET_ASSERT(itfPanelMapWork, animTarget, 13640);
OFFSET_ASSERT(itfPanelMapWork, unk354c, 13644);
OFFSET_ASSERT(itfPanelMapWork, maxIndex, 13648);
OFFSET_ASSERT(itfPanelMapWork, animTable, 13652);
OFFSET_ASSERT(itfPanelMapWork, pCallback, 13816);
OFFSET_ASSERT(itfPanelMapWork, callbackArg, 13824);

/// Size 0x8.
struct sub_F00610_ret_t
{
    sub_F00610_ret_t_0_t *pTaskCtx; ///< 0x0
};
SIZE_ASSERT(sub_F00610_ret_t, 8);
OFFSET_ASSERT(sub_F00610_ret_t, pTaskCtx, 0);

/// Size 0x11.
struct sub_F00610_ret_t_0_t
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
};
SIZE_ASSERT(sub_F00610_ret_t_0_t, 17);
OFFSET_ASSERT(sub_F00610_ret_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_F00610_ret_t_0_t, unk10, 16);

extern "C" {
void itfPanelMapItemPose(itfPanelMapWork *a0, s32 a1, s32 a2, s32 a3, f32 *a4);
s64 itfSelectParticleTaskStart(s64 a1, s64 a2);
s64 itfSelectParticleTaskUpdate(gfdTask *a0) HIDDEN;
void **itfTaskFinish(gfdTask *a0) HIDDEN;
s32 itfPanelMapGetEnabled(void);
void itfPanelMapRequestOpen(itfPanelMapRef *pRef);
bool itfPanelMapRefCheckOverflow(itfPanelMapRef *pRef);
void itfPanelMapSetSelectIndex(itfPanelMapRef *pRef, s32 param, s32 newIndex);
s64 itfPanelMapRefSetFrame(itfPanelMapRef *a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6);
s64 itfPanelMapRefSetSelect(itfPanelMapRef *a0, s32 a1, s32 a2);
void itfPanelMapRequestClose(itfPanelMapRef *pRef);
s32 itfPanelMapSelectTaskAbsent(void);
s64 itfPanelMapSetSelectNo(itfPanelMapRef *a0, s32 a1);
s64 itfMsgProgWindowCreate(itfPanelMapObject *a0);
void *itfPanelMapGetPersonaStatusSlot(void *pBase);
sub_F00610_ret_t *itfPanelMapGetTaskContextSlot(s64 a1);
u32 *itfPanelMapObjectSetupInput(itfPanelMapObject *a0, s32 a1);
void itfPanelMapViewUpdateButtons(itfPanelMapView *a0, itfPanelMapWork *a1);
extern s32 ITF_PANEL_MAP_ROW_OFFSET[4] HIDDEN;
extern u32 itfSelectButtonTable[8] HIDDEN;
extern const char *cmpItemSelectText;
extern void *cmpItemSelectTypeInfo HIDDEN;
extern void *itfSelectButtonName HIDDEN;
extern void *itfSwitchUpName HIDDEN;
extern void *itfSwitchUpBinding HIDDEN;
extern void *itfSwitchDownName HIDDEN;
extern void *itfSwitchDownBinding HIDDEN;
}
