#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x12C.
typedef struct cmpStampPanelRequest_tag
{
    u8 unk0[284]; ///< 0x0
    s32 flags; ///< 0x11C
    s16 areaIndex; ///< 0x120
    u8 unk122[2]; ///< 0x122
    s32 width; ///< 0x124
    s32 height; ///< 0x128
} cmpStampPanelRequest;
SIZE_ASSERT(cmpStampPanelRequest, 300);
OFFSET_ASSERT(cmpStampPanelRequest, unk0, 0);
OFFSET_ASSERT(cmpStampPanelRequest, flags, 284);
OFFSET_ASSERT(cmpStampPanelRequest, areaIndex, 288);
OFFSET_ASSERT(cmpStampPanelRequest, unk122, 290);
OFFSET_ASSERT(cmpStampPanelRequest, width, 292);
OFFSET_ASSERT(cmpStampPanelRequest, height, 296);

/// Size 0x58.
typedef struct cmpStampPanel_tag
{
    u8 unk0[6]; ///< 0x0
    s16 flags; ///< 0x6
    s16 state; ///< 0x8
    u8 unka[2]; ///< 0xA
    s32 posX; ///< 0xC
    s32 posY; ///< 0x10
    s32 uvLeft; ///< 0x14
    s32 uvTop; ///< 0x18
    s32 uvRight; ///< 0x1C
    s32 uvBottom; ///< 0x20
    s32 scaleX; ///< 0x24
    s32 scaleY; ///< 0x28
    s32 alpha; ///< 0x2C
    s32 tint; ///< 0x30
    s32 sizeX; ///< 0x34
    f32 sizeY; ///< 0x38
    s32 offsetX; ///< 0x3C
    s32 offsetY; ///< 0x40
    u8 unk44[4]; ///< 0x44
    s64 pAnimObj; ///< 0x48
    s64 pLayoutAnim; ///< 0x50
} cmpStampPanel;
SIZE_ASSERT(cmpStampPanel, 88);
OFFSET_ASSERT(cmpStampPanel, unk0, 0);
OFFSET_ASSERT(cmpStampPanel, flags, 6);
OFFSET_ASSERT(cmpStampPanel, state, 8);
OFFSET_ASSERT(cmpStampPanel, unka, 10);
OFFSET_ASSERT(cmpStampPanel, posX, 12);
OFFSET_ASSERT(cmpStampPanel, posY, 16);
OFFSET_ASSERT(cmpStampPanel, uvLeft, 20);
OFFSET_ASSERT(cmpStampPanel, uvTop, 24);
OFFSET_ASSERT(cmpStampPanel, uvRight, 28);
OFFSET_ASSERT(cmpStampPanel, uvBottom, 32);
OFFSET_ASSERT(cmpStampPanel, scaleX, 36);
OFFSET_ASSERT(cmpStampPanel, scaleY, 40);
OFFSET_ASSERT(cmpStampPanel, alpha, 44);
OFFSET_ASSERT(cmpStampPanel, tint, 48);
OFFSET_ASSERT(cmpStampPanel, sizeX, 52);
OFFSET_ASSERT(cmpStampPanel, sizeY, 56);
OFFSET_ASSERT(cmpStampPanel, offsetX, 60);
OFFSET_ASSERT(cmpStampPanel, offsetY, 64);
OFFSET_ASSERT(cmpStampPanel, unk44, 68);
OFFSET_ASSERT(cmpStampPanel, pAnimObj, 72);
OFFSET_ASSERT(cmpStampPanel, pLayoutAnim, 80);

/// Size 0x50.
typedef struct fldSelectColorSet_tag
{
    u8 unk0[16]; ///< 0x0
    s64 colorBase; ///< 0x10
    s64 colorTop; ///< 0x18
    s64 colorBottom; ///< 0x20
    s64 colorLeft; ///< 0x28
    s64 pKeyhelpSlot; ///< 0x30
    s64 colorRight; ///< 0x38
    s64 colorFill; ///< 0x40
    s64 colorLine; ///< 0x48
} fldSelectColorSet;
SIZE_ASSERT(fldSelectColorSet, 80);
OFFSET_ASSERT(fldSelectColorSet, unk0, 0);
OFFSET_ASSERT(fldSelectColorSet, colorBase, 16);
OFFSET_ASSERT(fldSelectColorSet, colorTop, 24);
OFFSET_ASSERT(fldSelectColorSet, colorBottom, 32);
OFFSET_ASSERT(fldSelectColorSet, colorLeft, 40);
OFFSET_ASSERT(fldSelectColorSet, pKeyhelpSlot, 48);
OFFSET_ASSERT(fldSelectColorSet, colorRight, 56);
OFFSET_ASSERT(fldSelectColorSet, colorFill, 64);
OFFSET_ASSERT(fldSelectColorSet, colorLine, 72);

/// Size 0x18.
typedef struct msnRecordTableHeader_tag
{
    u8 *pData; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
} msnRecordTableHeader;
SIZE_ASSERT(msnRecordTableHeader, 24);
OFFSET_ASSERT(msnRecordTableHeader, pData, 0);
OFFSET_ASSERT(msnRecordTableHeader, unk8, 8);
OFFSET_ASSERT(msnRecordTableHeader, unk10, 16);
OFFSET_ASSERT(msnRecordTableHeader, unk14, 20);

/// Size 0x18.
typedef struct msnRoyalMypalaceTableHeader_tag
{
    s64 pData; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
} msnRoyalMypalaceTableHeader;
SIZE_ASSERT(msnRoyalMypalaceTableHeader, 24);
OFFSET_ASSERT(msnRoyalMypalaceTableHeader, pData, 0);
OFFSET_ASSERT(msnRoyalMypalaceTableHeader, unk8, 8);
OFFSET_ASSERT(msnRoyalMypalaceTableHeader, unk10, 16);
OFFSET_ASSERT(msnRoyalMypalaceTableHeader, unk14, 20);

/// Size 0x8.
class royalMypalaceRefCell
{
public:
    virtual ~royalMypalaceRefCell();
};
SIZE_ASSERT(royalMypalaceRefCell, 8);

/// Size 0x8.
typedef struct scrVideoTableEntry_tag
{
    s16 state; ///< 0x0
    u8 unk2[6]; ///< 0x2
} scrVideoTableEntry;
SIZE_ASSERT(scrVideoTableEntry, 8);
OFFSET_ASSERT(scrVideoTableEntry, state, 0);
OFFSET_ASSERT(scrVideoTableEntry, unk2, 2);

/// Size 0x60.
typedef struct subMypCmnWindowAnimSet_tag
{
    u8 unk0[72]; ///< 0x0
    cmpPanelSearchObjAnimHandle *pAnimIn; ///< 0x48
    cmpPanelSearchObjAnimHandle *pAnimMain; ///< 0x50
    cmpPanelSearchObjAnimHandle *pAnimOut; ///< 0x58
} subMypCmnWindowAnimSet;
SIZE_ASSERT(subMypCmnWindowAnimSet, 96);
OFFSET_ASSERT(subMypCmnWindowAnimSet, unk0, 0);
OFFSET_ASSERT(subMypCmnWindowAnimSet, pAnimIn, 72);
OFFSET_ASSERT(subMypCmnWindowAnimSet, pAnimMain, 80);
OFFSET_ASSERT(subMypCmnWindowAnimSet, pAnimOut, 88);

/// Size 0x18.
typedef struct subMypListTableHeader_tag
{
    u8 *pData; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s32 unk10; ///< 0x10
    u8 unk14[4]; ///< 0x14
} subMypListTableHeader;
SIZE_ASSERT(subMypListTableHeader, 24);
OFFSET_ASSERT(subMypListTableHeader, pData, 0);
OFFSET_ASSERT(subMypListTableHeader, unk8, 8);
OFFSET_ASSERT(subMypListTableHeader, unk10, 16);
OFFSET_ASSERT(subMypListTableHeader, unk14, 20);

/// Size 0x60.
typedef struct subViewerPanelWork_tag
{
    u8 unk0[2]; ///< 0x0
    s16 unk2; ///< 0x2
    u8 unk4[68]; ///< 0x4
    s64 unk48; ///< 0x48
    s64 pIdList; ///< 0x50
    s64 pCountTable; ///< 0x58
} subViewerPanelWork;
SIZE_ASSERT(subViewerPanelWork, 96);
OFFSET_ASSERT(subViewerPanelWork, unk0, 0);
OFFSET_ASSERT(subViewerPanelWork, unk2, 2);
OFFSET_ASSERT(subViewerPanelWork, unk4, 4);
OFFSET_ASSERT(subViewerPanelWork, unk48, 72);
OFFSET_ASSERT(subViewerPanelWork, pIdList, 80);
OFFSET_ASSERT(subViewerPanelWork, pCountTable, 88);

/// Size 0x28.
struct sub_D860D0_ret_t
{
    u8 unk0[2]; ///< 0x0
    scrVideoTableEntry videoEntry; ///< 0x2
    s8 videoSrc; ///< 0xA
    u8 unkb[17]; ///< 0xB
    s16 unk1c; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
    s16 unk20; ///< 0x20
    u8 unk22[2]; ///< 0x22
    s16 unk24; ///< 0x24
    s16 unk26; ///< 0x26
};
SIZE_ASSERT(sub_D860D0_ret_t, 40);
OFFSET_ASSERT(sub_D860D0_ret_t, unk0, 0);
OFFSET_ASSERT(sub_D860D0_ret_t, videoEntry, 2);
OFFSET_ASSERT(sub_D860D0_ret_t, videoSrc, 10);
OFFSET_ASSERT(sub_D860D0_ret_t, unkb, 11);
OFFSET_ASSERT(sub_D860D0_ret_t, unk1c, 28);
OFFSET_ASSERT(sub_D860D0_ret_t, unk1e, 30);
OFFSET_ASSERT(sub_D860D0_ret_t, unk20, 32);
OFFSET_ASSERT(sub_D860D0_ret_t, unk22, 34);
OFFSET_ASSERT(sub_D860D0_ret_t, unk24, 36);
OFFSET_ASSERT(sub_D860D0_ret_t, unk26, 38);

extern "C" {
void cmpDrawStampPanelGlobal(s64 a0, u16 a1, u16 a2, f32 a3, f32 a4);
void cmpDrawStampPanel(cmpStampPanel *a0, u8 a1, u16 a2, u16 a3, f32 a4, f32 a5);
void cmpDrawStampPanelMessage(s64 a1, s64 a2, s64 a3, s64 a4, f64 a5);
void cmpDrawStampPanelTitle(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, long double a6);
void cmpDrawNumberSprites(u32 a0, u8 a1, s32 a2, f32 a3, f32 a4, long double a5, f32 a6);
void cmpDrawStampPanelSprite(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, long double a7);
void cmpDrawStampPanelSpritePair(s64 a1, s64 a2, s64 a3, s64 a4, s64 a5, s64 a6, f64 a7);
s64 itfMenuDrawScreenScaleOn(u32 a1, u8 a2, s32 a3, f32 a4, f32 a5, long double a6, long double a7);
void cmpDrawStampPanelArea(s64 a1, s64 a2, s64 a3, s64 a4, f64 a5);
s64 fclScript_MYP_CONF_OBJECT(void);
fldSelectColorSet *fldSelectColorSetUpdate(void);
s64 mypalaceMenuTaskUpdate(gfdTask *a0, long double a1) HIDDEN;
void mypalaceMenuTaskFree(gfdTask *task) HIDDEN;
s64 cmpDrawStampPanelByMode(s64 a0, cmpStampPanelRequest *a1) HIDDEN;
utlListNodeWork_s *subViewerPanelSetCursor(subViewerPanelWork *a0, s16 a1);
s64 subViewerPanelTaskUpdate(gfdTask *a0) HIDDEN;
s64 mypalaceListTaskFree(gfdTask *a0) HIDDEN;
s32 fldProcOptionGetValue(void);
sub_D860D0_ret_t *msnDataGetVideoTable(void);
void *msnDataGetVideoInfo(u32 index);
u64 *fldProcOptionGetEntry(u32 index);
s32 msnDataGetVideoTrackCount(u32 index);
s32 subVideoViewerGetListCount(s64 a1);
s64 subVideoViewerGetListEntries(s64 a1);
s32 msnSoundTrackGetCount(void);
void *msnDataGetSoundTable(void);
s64 subMypGetEntryData(s64 a1);
s32 subMypGetEntryLimit(s64 a1);
s32 subMypGetListCount(s64 a1);
s64 subMypGetListEntries(s64 a1);
s32 msnImageGetCount(void);
void *subGalleryGetListData(void);
s64 msnItemTableGetEntry(s64 a1);
s64 msnRecordTableGetRecord(s64 a1);
s32 msnRecordTableGetRecordValue(s64 a1);
s32 msnMypGetEntryValue(s64 a1);
s64 msnMypGetEntryData(s64 a1);
s32 khDataGetEntryCount(void);
s64 testMenuDraw(s64 a1);
s32 khDataGetEntryKind(s64 a1);
extern s16 subMypListIndexTable[4] HIDDEN;
extern s16 cmpStampPanelLayoutIndices[4] HIDDEN;
extern s16 cmpStampPanelAreaSpriteIds[6] HIDDEN;
extern f32 cmpStampPanelLayoutStart[9] HIDDEN;
extern f32 cmpStampPanelLayoutEnd[8] HIDDEN;
extern s16 subVideoListIndexTable[13] HIDDEN;
extern s16 msnMypIndexTable[19] HIDDEN;
extern s16 cmpStampPanelBounds[50] HIDDEN;
extern s32 fldSelectColorOriginAX[0] HIDDEN;
extern s64 subMypTableData[0] HIDDEN;
extern void *gameVideoInfoData HIDDEN;
extern void *msnItemTablePtr HIDDEN;
extern msnRoyalMypalaceTableHeader royalMypalaceMsnData HIDDEN;
extern subMypListTableHeader subMypListData HIDDEN;
extern msnRecordTableHeader msnRecordTableData HIDDEN;
}
