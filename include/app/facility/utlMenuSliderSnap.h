#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x8.
typedef struct appMenuSliderSnapCallback_tag
{
    fldMenuSliderSnapCallbackSlot *pSlot; ///< 0x0
} appMenuSliderSnapCallback;
SIZE_ASSERT(appMenuSliderSnapCallback, 8);
OFFSET_ASSERT(appMenuSliderSnapCallback, pSlot, 0);

/// Size 0x8.
typedef struct appMenuSliderSnapDeleter_tag
{
    fldMenuSliderSnapDeleterSlot *pSlot; ///< 0x0
} appMenuSliderSnapDeleter;
SIZE_ASSERT(appMenuSliderSnapDeleter, 8);
OFFSET_ASSERT(appMenuSliderSnapDeleter, pSlot, 0);

/// Size 0x8.
typedef struct appMenuSliderSnapHolder_tag
{
    fldMenuSliderSnapHolderSlot *pSlot; ///< 0x0
} appMenuSliderSnapHolder;
SIZE_ASSERT(appMenuSliderSnapHolder, 8);
OFFSET_ASSERT(appMenuSliderSnapHolder, pSlot, 0);

/// Size 0x11.
typedef struct appMenuSliderSnapPartRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} appMenuSliderSnapPartRef;
SIZE_ASSERT(appMenuSliderSnapPartRef, 17);
OFFSET_ASSERT(appMenuSliderSnapPartRef, unk0, 0);
OFFSET_ASSERT(appMenuSliderSnapPartRef, unk10, 16);

/// Size 0x11.
typedef struct appMenuSliderSnapTargetRef_tag
{
    u8 unk0[16]; ///< 0x0
    u8 unk10; ///< 0x10
} appMenuSliderSnapTargetRef;
SIZE_ASSERT(appMenuSliderSnapTargetRef, 17);
OFFSET_ASSERT(appMenuSliderSnapTargetRef, unk0, 0);
OFFSET_ASSERT(appMenuSliderSnapTargetRef, unk10, 16);

/// Size 0x20.
typedef struct fldMenuSliderSnapCallbackSlot_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pfnSnap; ///< 0x18
} fldMenuSliderSnapCallbackSlot;
SIZE_ASSERT(fldMenuSliderSnapCallbackSlot, 32);
OFFSET_ASSERT(fldMenuSliderSnapCallbackSlot, unk0, 0);
OFFSET_ASSERT(fldMenuSliderSnapCallbackSlot, pfnSnap, 24);

/// Size 0x20.
typedef struct fldMenuSliderSnapDeleterSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnRun; ///< 0x10
    void(*pfnDelete)(appMenuSliderSnapDeleter *); ///< 0x18
} fldMenuSliderSnapDeleterSlot;
SIZE_ASSERT(fldMenuSliderSnapDeleterSlot, 32);
OFFSET_ASSERT(fldMenuSliderSnapDeleterSlot, unk0, 0);
OFFSET_ASSERT(fldMenuSliderSnapDeleterSlot, pfnRun, 16);
OFFSET_ASSERT(fldMenuSliderSnapDeleterSlot, pfnDelete, 24);

/// Size 0x20.
typedef struct fldMenuSliderSnapHolderSlot_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pfnHold; ///< 0x10
    void(*pfnRelease)(appMenuSliderSnapHolder *); ///< 0x18
} fldMenuSliderSnapHolderSlot;
SIZE_ASSERT(fldMenuSliderSnapHolderSlot, 32);
OFFSET_ASSERT(fldMenuSliderSnapHolderSlot, unk0, 0);
OFFSET_ASSERT(fldMenuSliderSnapHolderSlot, pfnHold, 16);
OFFSET_ASSERT(fldMenuSliderSnapHolderSlot, pfnRelease, 24);

/// Size 0x78.
typedef struct fldScrollBarWidget_tag
{
    u8 unk0[16]; ///< 0x0
    u8 enabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    s32 scrollPos; ///< 0x14
    u8 unk18[32]; ///< 0x18
    s64 inputHandleA; ///< 0x38
    u8 unk40[32]; ///< 0x40
    s64 inputHandleB; ///< 0x60
    f32 barPos; ///< 0x68
    u8 unk6c[8]; ///< 0x6C
    f32 barSize; ///< 0x74
} fldScrollBarWidget;
SIZE_ASSERT(fldScrollBarWidget, 120);
OFFSET_ASSERT(fldScrollBarWidget, unk0, 0);
OFFSET_ASSERT(fldScrollBarWidget, enabled, 16);
OFFSET_ASSERT(fldScrollBarWidget, unk11, 17);
OFFSET_ASSERT(fldScrollBarWidget, scrollPos, 20);
OFFSET_ASSERT(fldScrollBarWidget, unk18, 24);
OFFSET_ASSERT(fldScrollBarWidget, inputHandleA, 56);
OFFSET_ASSERT(fldScrollBarWidget, unk40, 64);
OFFSET_ASSERT(fldScrollBarWidget, inputHandleB, 96);
OFFSET_ASSERT(fldScrollBarWidget, barPos, 104);
OFFSET_ASSERT(fldScrollBarWidget, unk6c, 108);
OFFSET_ASSERT(fldScrollBarWidget, barSize, 116);

/// Size 0x90.
typedef struct fldSelectCursorObject_tag
{
    s64 pVtable; ///< 0x0
    appMenuSliderSnapCallback *pCallback; ///< 0x8
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 snapWork; ///< 0x14
    s64 pBuffer; ///< 0x18
    s64 itemNum; ///< 0x20
    s64 curItem; ///< 0x28
    appMenuSliderSnapDeleter *pDeleter; ///< 0x30
    appMenuSliderSnapPartRef *pPartRef; ///< 0x38
    utlScrollBarPoint *pScrollPoint; ///< 0x40
    s64 pointNum; ///< 0x48
    s64 curPoint; ///< 0x50
    appMenuSliderSnapHolder *pHolder; ///< 0x58
    appMenuSliderSnapTargetRef *pTargetRef; ///< 0x60
    f32 snapPos; ///< 0x68
    s32 snapMin; ///< 0x6C
    f32 snapLimit; ///< 0x70
    f32 snapSpeed; ///< 0x74
    f32 snapMax; ///< 0x78
    f32 snapDelay; ///< 0x7C
    u8 unk80[8]; ///< 0x80
    s64 userData; ///< 0x88
} fldSelectCursorObject;
SIZE_ASSERT(fldSelectCursorObject, 144);
OFFSET_ASSERT(fldSelectCursorObject, pVtable, 0);
OFFSET_ASSERT(fldSelectCursorObject, pCallback, 8);
OFFSET_ASSERT(fldSelectCursorObject, isEnabled, 16);
OFFSET_ASSERT(fldSelectCursorObject, unk11, 17);
OFFSET_ASSERT(fldSelectCursorObject, snapWork, 20);
OFFSET_ASSERT(fldSelectCursorObject, pBuffer, 24);
OFFSET_ASSERT(fldSelectCursorObject, itemNum, 32);
OFFSET_ASSERT(fldSelectCursorObject, curItem, 40);
OFFSET_ASSERT(fldSelectCursorObject, pDeleter, 48);
OFFSET_ASSERT(fldSelectCursorObject, pPartRef, 56);
OFFSET_ASSERT(fldSelectCursorObject, pScrollPoint, 64);
OFFSET_ASSERT(fldSelectCursorObject, pointNum, 72);
OFFSET_ASSERT(fldSelectCursorObject, curPoint, 80);
OFFSET_ASSERT(fldSelectCursorObject, pHolder, 88);
OFFSET_ASSERT(fldSelectCursorObject, pTargetRef, 96);
OFFSET_ASSERT(fldSelectCursorObject, snapPos, 104);
OFFSET_ASSERT(fldSelectCursorObject, snapMin, 108);
OFFSET_ASSERT(fldSelectCursorObject, snapLimit, 112);
OFFSET_ASSERT(fldSelectCursorObject, snapSpeed, 116);
OFFSET_ASSERT(fldSelectCursorObject, snapMax, 120);
OFFSET_ASSERT(fldSelectCursorObject, snapDelay, 124);
OFFSET_ASSERT(fldSelectCursorObject, unk80, 128);
OFFSET_ASSERT(fldSelectCursorObject, userData, 136);

/// Size 0x90.
class utlMenuSliderSnap
{
public:
    appMenuSliderSnapCallback *m_pCallback; ///< 0x8
    u8 m_unk10[8]; ///< 0x10
    s64 m_pSegment; ///< 0x18
    s64 m_ItemNum; ///< 0x20
    s64 m_ItemState; ///< 0x28
    appMenuSliderSnapDeleter *m_pDeleter; ///< 0x30
    appMenuSliderSnapPartRef *m_pPartRef; ///< 0x38
    utlScrollBarPoint *m_pPos; ///< 0x40
    s64 m_PointNum; ///< 0x48
    s32 m_Flags50; ///< 0x50
    u8 unk4c[4]; ///< 0x54
    appMenuSliderSnapHolder *m_pHolder; ///< 0x58
    appMenuSliderSnapTargetRef *m_pTargetRef; ///< 0x60
    f32 m_Value; ///< 0x68
    s32 m_Scale; ///< 0x6C
    f32 m_Max; ///< 0x70
    f32 m_unk74; ///< 0x74
    f32 m_PosX; ///< 0x78
    f32 m_PosY; ///< 0x7C
    f32 m_OffsetX; ///< 0x80
    f32 m_OffsetY; ///< 0x84
    s64 m_unk88; ///< 0x88

    virtual void dtor();
    virtual void Delete();
    virtual s64 GetPart(s64 a0);
    virtual s64 GetPartWith(s64 a0);
    virtual void OnEvent(utlEvent *a0);
    ~utlMenuSliderSnap();
};
SIZE_ASSERT(utlMenuSliderSnap, 144);
OFFSET_ASSERT(utlMenuSliderSnap, m_pCallback, 8);
OFFSET_ASSERT(utlMenuSliderSnap, m_unk10, 16);
OFFSET_ASSERT(utlMenuSliderSnap, m_pSegment, 24);
OFFSET_ASSERT(utlMenuSliderSnap, m_ItemNum, 32);
OFFSET_ASSERT(utlMenuSliderSnap, m_ItemState, 40);
OFFSET_ASSERT(utlMenuSliderSnap, m_pDeleter, 48);
OFFSET_ASSERT(utlMenuSliderSnap, m_pPartRef, 56);
OFFSET_ASSERT(utlMenuSliderSnap, m_pPos, 64);
OFFSET_ASSERT(utlMenuSliderSnap, m_PointNum, 72);
OFFSET_ASSERT(utlMenuSliderSnap, m_Flags50, 80);
OFFSET_ASSERT(utlMenuSliderSnap, unk4c, 84);
OFFSET_ASSERT(utlMenuSliderSnap, m_pHolder, 88);
OFFSET_ASSERT(utlMenuSliderSnap, m_pTargetRef, 96);
OFFSET_ASSERT(utlMenuSliderSnap, m_Value, 104);
OFFSET_ASSERT(utlMenuSliderSnap, m_Scale, 108);
OFFSET_ASSERT(utlMenuSliderSnap, m_Max, 112);
OFFSET_ASSERT(utlMenuSliderSnap, m_unk74, 116);
OFFSET_ASSERT(utlMenuSliderSnap, m_PosX, 120);
OFFSET_ASSERT(utlMenuSliderSnap, m_PosY, 124);
OFFSET_ASSERT(utlMenuSliderSnap, m_OffsetX, 128);
OFFSET_ASSERT(utlMenuSliderSnap, m_OffsetY, 132);
OFFSET_ASSERT(utlMenuSliderSnap, m_unk88, 136);

/// Size 0x20.
typedef struct utlScrollBarInfoName_tag
{
    const char *pName; ///< 0x0
    s32 offsetX; ///< 0x8
    s32 offsetY; ///< 0xC
    s64 pData; ///< 0x10
    s64 num; ///< 0x18
} utlScrollBarInfoName;
SIZE_ASSERT(utlScrollBarInfoName, 32);
OFFSET_ASSERT(utlScrollBarInfoName, pName, 0);
OFFSET_ASSERT(utlScrollBarInfoName, offsetX, 8);
OFFSET_ASSERT(utlScrollBarInfoName, offsetY, 12);
OFFSET_ASSERT(utlScrollBarInfoName, pData, 16);
OFFSET_ASSERT(utlScrollBarInfoName, num, 24);

/// Size 0x28.
typedef struct utlScrollBarInfo_tag
{
    utlScrollBarInfoName *pName; ///< 0x0
    f32 value; ///< 0x8
    f32 minVal; ///< 0xC
    f32 maxVal; ///< 0x10
    s32 axis; ///< 0x14
    s64 pSprite; ///< 0x18
    s32 style; ///< 0x20
    u8 pad_24[4]; ///< 0x24
} utlScrollBarInfo;
SIZE_ASSERT(utlScrollBarInfo, 40);
OFFSET_ASSERT(utlScrollBarInfo, pName, 0);
OFFSET_ASSERT(utlScrollBarInfo, value, 8);
OFFSET_ASSERT(utlScrollBarInfo, minVal, 12);
OFFSET_ASSERT(utlScrollBarInfo, maxVal, 16);
OFFSET_ASSERT(utlScrollBarInfo, axis, 20);
OFFSET_ASSERT(utlScrollBarInfo, pSprite, 24);
OFFSET_ASSERT(utlScrollBarInfo, style, 32);

/// Size 0x8.
typedef struct utlScrollBarPointAllocator_tag
{
    utlScrollBarPointNode *pNode; ///< 0x0
} utlScrollBarPointAllocator;
SIZE_ASSERT(utlScrollBarPointAllocator, 8);
OFFSET_ASSERT(utlScrollBarPointAllocator, pNode, 0);

/// Size 0x20.
typedef struct utlScrollBarPointNode_tag
{
    u8 unk0[16]; ///< 0x0
    void *(*pfnAlloc)(utlScrollBarPointAllocator *, u64, s32); ///< 0x10
    void(*pfnFree)(utlScrollBarPointAllocator *, void *); ///< 0x18
} utlScrollBarPointNode;
SIZE_ASSERT(utlScrollBarPointNode, 32);
OFFSET_ASSERT(utlScrollBarPointNode, unk0, 0);
OFFSET_ASSERT(utlScrollBarPointNode, pfnAlloc, 16);
OFFSET_ASSERT(utlScrollBarPointNode, pfnFree, 24);

/// Size 0x8.
typedef struct utlScrollBarPoint_tag
{
    u8 unk0[4]; ///< 0x0
    f32 unk4; ///< 0x4
} utlScrollBarPoint;
SIZE_ASSERT(utlScrollBarPoint, 8);
OFFSET_ASSERT(utlScrollBarPoint, unk0, 0);
OFFSET_ASSERT(utlScrollBarPoint, unk4, 4);

/// Size 0x90.
typedef struct utlScrollBarPos_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isEnabled; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
    void *pPoints; ///< 0x18
    s64 pointNum; ///< 0x20
    s64 pendingPointNum; ///< 0x28
    utlScrollBarPointAllocator *pAllocator; ///< 0x30
    fldSelectRect *pItem; ///< 0x38
    u8 unk40[72]; ///< 0x40
    f32 offsetX; ///< 0x88
    f32 offsetY; ///< 0x8C
} utlScrollBarPos;
SIZE_ASSERT(utlScrollBarPos, 144);
OFFSET_ASSERT(utlScrollBarPos, unk0, 0);
OFFSET_ASSERT(utlScrollBarPos, isEnabled, 16);
OFFSET_ASSERT(utlScrollBarPos, unk11, 17);
OFFSET_ASSERT(utlScrollBarPos, refCount, 20);
OFFSET_ASSERT(utlScrollBarPos, pPoints, 24);
OFFSET_ASSERT(utlScrollBarPos, pointNum, 32);
OFFSET_ASSERT(utlScrollBarPos, pendingPointNum, 40);
OFFSET_ASSERT(utlScrollBarPos, pAllocator, 48);
OFFSET_ASSERT(utlScrollBarPos, pItem, 56);
OFFSET_ASSERT(utlScrollBarPos, unk40, 64);
OFFSET_ASSERT(utlScrollBarPos, offsetX, 136);
OFFSET_ASSERT(utlScrollBarPos, offsetY, 140);

/// Size 0x80.
typedef struct utlScrollBarValue_tag
{
    u8 unk0[16]; ///< 0x0
    s8 isVisible; ///< 0x10
    u8 unk11[3]; ///< 0x11
    u32 refCount; ///< 0x14
    u8 unk18[80]; ///< 0x18
    f32 value; ///< 0x68
    f32 rangeMin; ///< 0x6C
    u8 unk70[4]; ///< 0x70
    f32 origin; ///< 0x74
    f32 rangeMax; ///< 0x78
    f32 speed; ///< 0x7C
} utlScrollBarValue;
SIZE_ASSERT(utlScrollBarValue, 128);
OFFSET_ASSERT(utlScrollBarValue, unk0, 0);
OFFSET_ASSERT(utlScrollBarValue, isVisible, 16);
OFFSET_ASSERT(utlScrollBarValue, unk11, 17);
OFFSET_ASSERT(utlScrollBarValue, refCount, 20);
OFFSET_ASSERT(utlScrollBarValue, unk18, 24);
OFFSET_ASSERT(utlScrollBarValue, value, 104);
OFFSET_ASSERT(utlScrollBarValue, rangeMin, 108);
OFFSET_ASSERT(utlScrollBarValue, unk70, 112);
OFFSET_ASSERT(utlScrollBarValue, origin, 116);
OFFSET_ASSERT(utlScrollBarValue, rangeMax, 120);
OFFSET_ASSERT(utlScrollBarValue, speed, 124);

extern "C" {
s64 utlScrollBarSetupFromInfo(fldSelectCursorObject *a0, utlScrollBarInfo *a1);
s64 fclSelectCursorSetRange(fldSelectCursorObject *a0, f32 a1, f32 a2, f32 a3);
f32 *utlScrollBarRebuildPoints(fldSelectCursorObject *a0);
f32 *utlScrollBarSetValue(utlScrollBarValue *pScrollBarValue, f32 value);
f32 fldScrollBarGetValue(fldScrollBarWidget *pScrollBarWidget);
s64 fldScrollBarReleaseInputs(fldScrollBarWidget *a0);
s64 cmpScrollBarHandlesRelease(fldScrollBarWidget *a0);
f32 *utlScrollBarSetPosition(utlScrollBarPos *a0, f32 *a1);
}
