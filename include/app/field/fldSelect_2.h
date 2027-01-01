#pragma once

#include "types.h"
#include "forward.h"

#ifdef __cplusplus
/// Size 0x90.
class fldPanelMsgSel
{
public:
    fldPanelObjectHandle *m_pObjectHandle; ///< 0x8
    utlRefCounted2 **m_unk10; ///< 0x10
    s64 m_unk18; ///< 0x18
    s64 m_ObjectState; ///< 0x20
    fldPanelObjectDataList *m_unk28; ///< 0x28
    u8 m_unk30[40]; ///< 0x30
    utlRefCounted2 *m_unk58; ///< 0x58
    utlRefCounted2 *m_unk60; ///< 0x60
    utlRefCounted2 *m_unk68; ///< 0x68
    utlRefCounted2 *m_unk70; ///< 0x70
    u8 m_unk78[8]; ///< 0x78
    utlRefCounted2 *m_unk80; ///< 0x80
    utlRefCounted2 *m_unk88; ///< 0x88

    virtual u32 *dtor();
    virtual u32 *PanelObjectDelete();
    virtual s64 PanelGetDefaultValue();
    ~fldPanelMsgSel();
};
SIZE_ASSERT(fldPanelMsgSel, 144);
OFFSET_ASSERT(fldPanelMsgSel, m_pObjectHandle, 8);
OFFSET_ASSERT(fldPanelMsgSel, m_unk10, 16);
OFFSET_ASSERT(fldPanelMsgSel, m_unk18, 24);
OFFSET_ASSERT(fldPanelMsgSel, m_ObjectState, 32);
OFFSET_ASSERT(fldPanelMsgSel, m_unk28, 40);
OFFSET_ASSERT(fldPanelMsgSel, m_unk30, 48);
OFFSET_ASSERT(fldPanelMsgSel, m_unk58, 88);
OFFSET_ASSERT(fldPanelMsgSel, m_unk60, 96);
OFFSET_ASSERT(fldPanelMsgSel, m_unk68, 104);
OFFSET_ASSERT(fldPanelMsgSel, m_unk70, 112);
OFFSET_ASSERT(fldPanelMsgSel, m_unk78, 120);
OFFSET_ASSERT(fldPanelMsgSel, m_unk80, 128);
OFFSET_ASSERT(fldPanelMsgSel, m_unk88, 136);
#endif

/// Size 0x20.
typedef struct fldPanelObjectDataEntry_tag
{
    u8 unk0[24]; ///< 0x0
    void(*unk18)(fldPanelObjectDataList *, utlRefCounted2 **); ///< 0x18
} fldPanelObjectDataEntry;
SIZE_ASSERT(fldPanelObjectDataEntry, 32);
OFFSET_ASSERT(fldPanelObjectDataEntry, unk0, 0);
OFFSET_ASSERT(fldPanelObjectDataEntry, unk18, 24);

/// Size 0x8.
typedef struct fldPanelObjectDataList_tag
{
    fldPanelObjectDataEntry *unk0; ///< 0x0
} fldPanelObjectDataList;
SIZE_ASSERT(fldPanelObjectDataList, 8);
OFFSET_ASSERT(fldPanelObjectDataList, unk0, 0);

/// Size 0x90.
typedef struct fldPanelObjectData_tag
{
    s64 pBase; ///< 0x0
    fldPanelObjectHandle *unk8; ///< 0x8
    s64 pCache; ///< 0x10
    s64 pTask; ///< 0x18
    s32 flags; ///< 0x20
    u8 unk24[4]; ///< 0x24
    fldPanelObjectDataList *pList; ///< 0x28
    u8 unk30[40]; ///< 0x30
    s64 pItem; ///< 0x58
    s64 pRefFirst; ///< 0x60
    s64 pRefSecond; ///< 0x68
    s64 pRefThird; ///< 0x70
    u8 unk78[8]; ///< 0x78
    s64 pRefFourth; ///< 0x80
    s64 pRefFifth; ///< 0x88
} fldPanelObjectData;
SIZE_ASSERT(fldPanelObjectData, 144);
OFFSET_ASSERT(fldPanelObjectData, pBase, 0);
OFFSET_ASSERT(fldPanelObjectData, unk8, 8);
OFFSET_ASSERT(fldPanelObjectData, pCache, 16);
OFFSET_ASSERT(fldPanelObjectData, pTask, 24);
OFFSET_ASSERT(fldPanelObjectData, flags, 32);
OFFSET_ASSERT(fldPanelObjectData, unk24, 36);
OFFSET_ASSERT(fldPanelObjectData, pList, 40);
OFFSET_ASSERT(fldPanelObjectData, unk30, 48);
OFFSET_ASSERT(fldPanelObjectData, pItem, 88);
OFFSET_ASSERT(fldPanelObjectData, pRefFirst, 96);
OFFSET_ASSERT(fldPanelObjectData, pRefSecond, 104);
OFFSET_ASSERT(fldPanelObjectData, pRefThird, 112);
OFFSET_ASSERT(fldPanelObjectData, unk78, 120);
OFFSET_ASSERT(fldPanelObjectData, pRefFourth, 128);
OFFSET_ASSERT(fldPanelObjectData, pRefFifth, 136);

/// Size 0x20.
typedef struct fldPanelObjectHandleEntry_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pVtable; ///< 0x18
} fldPanelObjectHandleEntry;
SIZE_ASSERT(fldPanelObjectHandleEntry, 32);
OFFSET_ASSERT(fldPanelObjectHandleEntry, unk0, 0);
OFFSET_ASSERT(fldPanelObjectHandleEntry, pVtable, 24);

/// Size 0x8.
typedef struct fldPanelObjectHandle_tag
{
    fldPanelObjectHandleEntry *pEntry; ///< 0x0
} fldPanelObjectHandle;
SIZE_ASSERT(fldPanelObjectHandle, 8);
OFFSET_ASSERT(fldPanelObjectHandle, pEntry, 0);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldSelectCurrentIdGet(void);
bool fldPanelMsgSelHasChoice(void);
gfdTask *fldSelectRequestClose(void);
bool fldSelectIsActive(void);
gfdTask *fldSelectDataRequest(s32 a1);
gfdTask *fldSelectPendingSet(bool bPending);
gfdTask *fldSelectModeSet(bool bMode);
void fldSelectIndexSet(bool bEnable, s32 slotIndex);
gfdTask *fldSelectPosSet(s32 posX, s32 posY);
gfdTask *fldSelectVisibleSet(bool bVisible);
gfdTask *fldSelectSlotPendingCheck(void);
extern const char *fldPanelMsgSelPath;
extern const char **fldPanelMsgSelTaskName HIDDEN;
#ifdef __cplusplus
}
#endif
