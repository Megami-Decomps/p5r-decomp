#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDeviceCallback
{
public:
    void *m_pFunc; ///< 0x8
    s64 m_Arg; ///< 0x10

    virtual ~appDeviceCallback();
    virtual appDeviceCallback *Clone();
    virtual s64 CopyInto(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(s64 *a0);
};
SIZE_ASSERT(appDeviceCallback, 24);
OFFSET_ASSERT(appDeviceCallback, m_pFunc, 8);
OFFSET_ASSERT(appDeviceCallback, m_Arg, 16);

/// Size 0x18.
class appDeviceCallbackSync
{
public:
    void *m_pFunc; ///< 0x8
    s64 m_Arg; ///< 0x10

    virtual s64 SerialNoOp();
    virtual s64 dtor_del();
    virtual appDeviceCallbackSync *Clone();
    virtual s64 CopyInto(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(s64 *a0);
    ~appDeviceCallbackSync();
};
SIZE_ASSERT(appDeviceCallbackSync, 24);
OFFSET_ASSERT(appDeviceCallbackSync, m_pFunc, 8);
OFFSET_ASSERT(appDeviceCallbackSync, m_Arg, 16);

/// Size 0x18.
typedef struct appDeviceParam_tag
{
    s64 pVtbl; ///< 0x0
    s64 value; ///< 0x8
    s64 size; ///< 0x10
} appDeviceParam;
SIZE_ASSERT(appDeviceParam, 24);
OFFSET_ASSERT(appDeviceParam, pVtbl, 0);
OFFSET_ASSERT(appDeviceParam, value, 8);
OFFSET_ASSERT(appDeviceParam, size, 16);

/// Size 0x18.
class appDeviceRecord
{
public:
    void *m_pHandler; ///< 0x8
    s64 m_Context; ///< 0x10

    virtual s64 SerialNoOp();
    virtual s64 dtor_del();
    virtual appDeviceRecord *Clone();
    virtual s64 GetState(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(u64 *a0);
    ~appDeviceRecord();
};
SIZE_ASSERT(appDeviceRecord, 24);
OFFSET_ASSERT(appDeviceRecord, m_pHandler, 8);
OFFSET_ASSERT(appDeviceRecord, m_Context, 16);

/// Size 0x18.
class appDeviceRecordAlt
{
public:
    void *m_pFunc; ///< 0x8
    s64 m_Arg; ///< 0x10

    virtual ~appDeviceRecordAlt();
    virtual appDeviceRecordAlt *Clone();
    virtual s64 GetState(appDeviceParam *a0);
    virtual void OnReset();
    virtual s64 Destroy();
    virtual s64 Invoke(u64 *a0);
};
SIZE_ASSERT(appDeviceRecordAlt, 24);
OFFSET_ASSERT(appDeviceRecordAlt, m_pFunc, 8);
OFFSET_ASSERT(appDeviceRecordAlt, m_Arg, 16);

/// Size 0x8.
class appDeviceSlotC
{
public:
    virtual ~appDeviceSlotC();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceSlotC(s64 a0);
};
SIZE_ASSERT(appDeviceSlotC, 8);

/// Size 0x8.
class appDeviceSlotD
{
public:
    virtual ~appDeviceSlotD();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceSlotD(s64 a0);
};
SIZE_ASSERT(appDeviceSlotD, 8);

/// Size 0x8.
class appDeviceSlotE
{
public:
    virtual ~appDeviceSlotE();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceSlotE(s64 a0);
};
SIZE_ASSERT(appDeviceSlotE, 8);

/// Size 0x28.
typedef struct appSaveReadState_tag
{
    u8 unk0[8]; ///< 0x0
    void *pArchive; ///< 0x8
    u8 unk10[16]; ///< 0x10
    u8 isInit; ///< 0x20
    u8 isReady; ///< 0x21
    u8 unk22[2]; ///< 0x22
    s32 state; ///< 0x24
} appSaveReadState;
SIZE_ASSERT(appSaveReadState, 40);
OFFSET_ASSERT(appSaveReadState, unk0, 0);
OFFSET_ASSERT(appSaveReadState, pArchive, 8);
OFFSET_ASSERT(appSaveReadState, unk10, 16);
OFFSET_ASSERT(appSaveReadState, isInit, 32);
OFFSET_ASSERT(appSaveReadState, isReady, 33);
OFFSET_ASSERT(appSaveReadState, unk22, 34);
OFFSET_ASSERT(appSaveReadState, state, 36);

/// Size 0x10.
typedef struct appSerialFieldCopyAndCloseCtx_tag
{
    u8 unk0[8]; ///< 0x0
    appSerialFieldLookup *pFieldSource; ///< 0x8
} appSerialFieldCopyAndCloseCtx;
SIZE_ASSERT(appSerialFieldCopyAndCloseCtx, 16);
OFFSET_ASSERT(appSerialFieldCopyAndCloseCtx, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyAndCloseCtx, pFieldSource, 8);

/// Size 0x10.
typedef struct appSerialFieldCopyByTypeBCtx_tag
{
    u8 unk0[8]; ///< 0x0
    appSerialFieldLookup *pFieldSource; ///< 0x8
} appSerialFieldCopyByTypeBCtx;
SIZE_ASSERT(appSerialFieldCopyByTypeBCtx, 16);
OFFSET_ASSERT(appSerialFieldCopyByTypeBCtx, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyByTypeBCtx, pFieldSource, 8);

/// Size 0x10.
typedef struct appSerialFieldCopyByTypeCCtx_tag
{
    u8 unk0[8]; ///< 0x0
    appSerialFieldLookup *pFieldSource; ///< 0x8
} appSerialFieldCopyByTypeCCtx;
SIZE_ASSERT(appSerialFieldCopyByTypeCCtx, 16);
OFFSET_ASSERT(appSerialFieldCopyByTypeCCtx, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyByTypeCCtx, pFieldSource, 8);

/// Size 0x10.
typedef struct appSerialFieldCopyByTypeCtx_tag
{
    u8 unk0[8]; ///< 0x0
    appSerialFieldLookup *pFieldSource; ///< 0x8
} appSerialFieldCopyByTypeCtx;
SIZE_ASSERT(appSerialFieldCopyByTypeCtx, 16);
OFFSET_ASSERT(appSerialFieldCopyByTypeCtx, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyByTypeCtx, pFieldSource, 8);

/// Size 0x10.
typedef struct appSerialFieldCopyOrClearCtx_tag
{
    u8 unk0[8]; ///< 0x0
    appSerialFieldLookup *pFieldSource; ///< 0x8
} appSerialFieldCopyOrClearCtx;
SIZE_ASSERT(appSerialFieldCopyOrClearCtx, 16);
OFFSET_ASSERT(appSerialFieldCopyOrClearCtx, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyOrClearCtx, pFieldSource, 8);

/// Size 0x10.
typedef struct appSerialFieldCopyOrNotifyCtx_tag
{
    u8 unk0[8]; ///< 0x0
    appSerialFieldLookup *pFieldSource; ///< 0x8
} appSerialFieldCopyOrNotifyCtx;
SIZE_ASSERT(appSerialFieldCopyOrNotifyCtx, 16);
OFFSET_ASSERT(appSerialFieldCopyOrNotifyCtx, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyOrNotifyCtx, pFieldSource, 8);

/// Size 0x10.
typedef struct appSerialFieldCopyUnlessEndCtx_tag
{
    u8 unk0[8]; ///< 0x0
    appSerialFieldLookup *pFieldSource; ///< 0x8
} appSerialFieldCopyUnlessEndCtx;
SIZE_ASSERT(appSerialFieldCopyUnlessEndCtx, 16);
OFFSET_ASSERT(appSerialFieldCopyUnlessEndCtx, unk0, 0);
OFFSET_ASSERT(appSerialFieldCopyUnlessEndCtx, pFieldSource, 8);

/// Size 0x8.
class appSerialFieldLookup
{
public:
    virtual ~appSerialFieldLookup();

    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual appSerialFieldSourceBase *GetSource(u32 id);
};
SIZE_ASSERT(appSerialFieldLookup, 8);

/// Size 0x18.
class appSerialFieldParam
{
public:
    u8 unk8[8]; ///< 0x8
    u32 m_Id; ///< 0x10
    u8 unk14[4]; ///< 0x14

    virtual ~appSerialFieldParam();

    virtual void *GetBuffer();
    virtual u64 GetSize();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};
SIZE_ASSERT(appSerialFieldParam, 24);
OFFSET_ASSERT(appSerialFieldParam, unk8, 8);
OFFSET_ASSERT(appSerialFieldParam, m_Id, 16);
OFFSET_ASSERT(appSerialFieldParam, unk14, 20);

/// Size 0x8.
class appSerialFieldSourceBase
{
public:
    virtual ~appSerialFieldSourceBase();

    virtual const void *GetValue();
    virtual u64 GetCheckValue();
};
SIZE_ASSERT(appSerialFieldSourceBase, 8);

/// Size 0x10.
struct sub_1093D00_ret_t
{
    u8 unk0[8]; ///< 0x0
    sub_1093D00_ret_t_8_t *unk8; ///< 0x8
};
SIZE_ASSERT(sub_1093D00_ret_t, 16);
OFFSET_ASSERT(sub_1093D00_ret_t, unk0, 0);
OFFSET_ASSERT(sub_1093D00_ret_t, unk8, 8);

/// Size 0x8.
struct sub_1093D00_ret_t_8_t
{
    sub_1093D00_ret_t_8_t_0_t *unk0; ///< 0x0
};
SIZE_ASSERT(sub_1093D00_ret_t_8_t, 8);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t, unk0, 0);

/// Size 0x28.
struct sub_1093D00_ret_t_8_t_0_t
{
    u8 unk0[24]; ///< 0x0
    s64 unk18; ///< 0x18
    s64 unk20; ///< 0x20
};
SIZE_ASSERT(sub_1093D00_ret_t_8_t_0_t, 40);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t_0_t, unk0, 0);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t_0_t, unk18, 24);
OFFSET_ASSERT(sub_1093D00_ret_t_8_t_0_t, unk20, 32);

extern "C" {
s32 appSerialListWriteWithCallback(s64 a0, appSaveReadState *a1);
bool appSerialFieldCopyUnlessEnd(appSerialFieldCopyUnlessEndCtx *pCtx, appSerialFieldParam *pParam);
sub_1093D00_ret_t *appSerialGetInstanceAbort(s64 a1);
s32 appSerialReadBindAlpha(s64 a0, appSaveReadState *a1);
bool appSerialFieldCopyAndClose(appSerialFieldCopyAndCloseCtx *pCtx, appSerialFieldParam *pParam);
s32 appSerialReadBindBeta(s64 a0, appSaveReadState *a1);
bool appSerialFieldCopyByType(appSerialFieldCopyByTypeCtx *pCtx, appSerialFieldParam *pParam);
void appSerialNoOp(s64 a0);
s32 appSerialReadBindGamma(s64 a0, appSaveReadState *a1);
bool appSerialFieldCopyOrNotify(appSerialFieldCopyOrNotifyCtx *pCtx, appSerialFieldParam *pParam);
s32 appSerialReadBindDelta(s64 a0, appSaveReadState *a1);
bool appSerialFieldCopyByTypeB(appSerialFieldCopyByTypeBCtx *pCtx, appSerialFieldParam *pParam);
s32 appSerialReadBindEpsilon(s64 a0, appSaveReadState *a1);
bool appSerialFieldCopyOrClear(appSerialFieldCopyOrClearCtx *pCtx, appSerialFieldParam *pParam);
s32 appSerialReadBindZeta(s64 a0, appSaveReadState *a1);
bool appSerialFieldCopyByTypeC(appSerialFieldCopyByTypeCCtx *pCtx, appSerialFieldParam *pParam);
extern s64(*appSerialWriteHandlerAlpha)(void *, u32 *) HIDDEN;
extern s64(*appSerialReadHandlerAlpha)(void *, u32 *) HIDDEN;
extern s64(*appSerialReadHandlerBeta)(void *, u32 *) HIDDEN;
extern s64(*appSerialWriteHandlerBeta)(void *, u32 *) HIDDEN;
extern s64(*appSerialReadHandlerGamma)(void *, u32 *) HIDDEN;
extern s64(*appSerialWriteHandlerGamma)(void *, u32 *) HIDDEN;
extern s64(*appSerialReadHandlerDelta)(void *, u32 *) HIDDEN;
}
