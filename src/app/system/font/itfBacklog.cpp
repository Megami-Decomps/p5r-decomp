#include "include_asm.h"
#include "app/system/font/itfBacklog.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/system/shared/shdList.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/frFont.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/utility/utlTableInfo.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(itfBacklogGetSpriteHandle);
INCLUDE_ASM(itfBacklogCreateInput);
u32 *itfBacklogReleaseInput(itfBacklogLayoutWork *a0)
{
    s64 count = a0->pCache;
    utlRefCounted2 *pRef;

    if (count != 0) {
        utlRefCounted2 **ppRefs = (utlRefCounted2 **)a0->pHeader;

        do {
            pRef = ppRefs[count - 1];
            count--;
            if (pRef) {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    pRef = a0->pRefA;
    a0->pCache = 0;
    a0->pRefA = nullptr;
    if (pRef) {
        utlRefCountedRelease(pRef);
    }
    pRef = a0->pRefB;
    a0->pRefB = nullptr;
    if (pRef) {
        utlRefCountedRelease(pRef);
    }
    pRef = a0->pRefC;
    a0->state = 0;
    a0->pRefC = nullptr;
    if (pRef) {
        utlRefCountedRelease(pRef);
    }
    pRef = a0->pResult;
    a0->pResult = nullptr;
    if (pRef) {
        return utlRefCountedRelease(pRef);
    }
    return nullptr;
}

INCLUDE_ASM(itfKeyhelpSlotUpdate);
INCLUDE_ASM(itfBacklogProc);
INCLUDE_ASM(itfBacklogCreate);
INCLUDE_ASM(itfBacklogInit);
bool itfBacklogDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;
        return (pState->stateFlags >> 3) & 1;
    }
    return false;
}


INCLUDE_ASM(itfBacklogRemoveRepeat);
INCLUDE_ASM(itfBacklogReadTagParam);
INCLUDE_ASM(itfBacklogTrimOverflow);
void itfBacklogInitFromRear(itfBacklogInitParam *a0)
{
    iitem_s *pRear = list_getRear(a0->pItemList);

    if (pRear) {
        itfBacklogInitLayout *pLast = (itfBacklogInitLayout *)list_getParentList(pRear);

        itfBacklogInit((itfBacklogInitWork *)a0, pLast->param, pLast->lineId, pLast->lineType + 1, *(s32 *)&pLast->lineFlags, &pLast->unk15[3]);
    }
}

INCLUDE_ASM(itfBacklogUpdate);
#ifdef NON_MATCHING
// 6/56 words differ
itfBacklogEntryHead *itfBacklogCheckAddEntry(itfBacklogInitParam *pParam, s32 entryId)
{
    iitem_s *pRear;
    itfBacklogEntryHead *pLast;
    iitem_s *pRepeat;
    iitem_s *pItem;
    iitem_s *pPrev;
    itfBacklogDrawTaskState *pState;

    if (itfBacklogActive)
    {
        return NULL;
    }
    pRear = list_getRear(pParam->pItemList);
    if (pRear == NULL)
    {
        return NULL;
    }
    pLast = (itfBacklogEntryHead *)list_getParentList(pRear);
    if (pLast->flags & 1)
    {
        pLast->entryId = entryId;
    }
    pRepeat = itfBacklogRemoveRepeat(pParam);
    if (pRepeat == NULL)
    {
        return pLast;
    }
    pState = pParam->pSlot->pState;
    if (pRepeat->pPrev)
    {
        list_getParentList_ret_t *pParent = list_getParentList(pRepeat->pPrev);

        pState->posY = pParent->posY;
        pState->posX = pParent->posY + pParent->height + 58.0f;
    }
    else
    {
        pState->posY = 0.0f;
        pState->posX = 0.0f;
    }
    pItem = list_getRear(pParam->pItemList);
    do
    {
        pPrev = pItem->pPrev;
        list_deleteItem(pItem);
        if (pItem == pRepeat)
        {
            break;
        }
        pItem = pPrev;
    } while (true);
    return NULL;
}
#else
INCLUDE_ASM(itfBacklogCheckAddEntry);
#endif

void itfBacklogClear(itfBacklog_s *pBacklog)
{
    list_deleteAll_0((ilist_s *)pBacklog->pItemList);
    list_deleteAll_0((ilist_s *)pBacklog->pWaitList);
    itfBacklogDirty = 0;
}

s32 itfBacklogDrawEVENT(u32 event)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (!pTask) {
        return 0;
    }
    itfBacklogDrawTaskState *pState = (itfBacklogDrawTaskState *)pTask->workData;

    switch (event) {
    case 0:
        if (pState->stateFlags >= 0) {
            pState->stateFlags |= 4;
        }
        break;
    case 1:
        if (pState->stateFlags & 4) {
            pState->stateFlags |= 0x10000;
        }
        break;
    case 2:
        pState->stateFlags = 0;
        break;
    case 3:
        pState->stateFlags |= 0x80000000;
        break;
    case 4:
        pState->stateFlags &= 0x7FFFFFFF;
        break;
    }
    return 1;
}


#ifdef NON_MATCHING
// 11/24 words differ
gfdTask *itfBacklogSetDrawActive(s32 active)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");
    itfBacklogListParam *pParam;

    if (pTask == NULL)
    {
        return pTask;
    }
    pParam = (itfBacklogListParam *)pTask->workData;
    if (pParam == NULL)
    {
        return pTask;
    }
    if (active == 1)
    {
        pParam->active = 1;
        return pTask;
    }
    if (active == 0)
    {
        pParam->active = 0;
    }
    return pTask;
}
#else
INCLUDE_ASM(itfBacklogSetDrawActive);
#endif

INCLUDE_ASM(itfBacklogInitStart);
INCLUDE_ASM(itfBacklogInitProc);
INCLUDE_ASM(itfBacklogFreeWorkData);
void itfBacklogTextureInit(void)
{
    if (!itfBacklogTexture) {
        s32 width = (s32)j_gfdDeviceGetWidthA() >> 1;
        s32 height = (s32)j_gfdDeviceGetHeight() >> 1;

        itfBacklogTexture = gfdTextureCreateBlank(width, height, 4, 16);
        if (itfBacklogTexture) {
            gfdTextureSetWrap(itfBacklogTexture, 2, 2);
        }
    }
}

void itfBacklogNop()
{
}

#ifdef NON_MATCHING
// 12/68 words differ
void itfBacklogDrawBackground(u32 a0, f32 a1)
{
    if (itfBacklogTexture) {
        static const gfdRect fullUv = {0.0f, 0.0f, 1.0f, 1.0f};
        gfdRect rect;
        gfdRect uv;
        gfdRGBA color;

        color.r = 255;
        color.g = 255;
        color.b = 255;
        color.a = 255;
        uv = fullUv;
        rect.x = 0.0f;
        rect.y = 0.0f;
        color.a = (s32)(a1 * 255.0f);
        rect.w = (f32)gfdDeviceRenderGetScreenWidth();
        rect.h = (f32)gfdDeviceRenderGetScreenHeight();
        gfdRenderSetBlendOp(a0, 0, 0);
        gfdRenderSetBlendFunc(a0, 0, 1, 1, 0);
        gfdPrimRectangle2D(a0, &color, &rect, 0.0f);
        gfdRenderSetBlendFunc(a0, 8, 9, 0, 1);
        gfdPrimSprite2D(a0, &color, &rect, &uv, 0.0f, itfBacklogTexture);
        gfdRenderSetBlendFunc(a0, 4, 5, 4, 5);
    }
}

#else
INCLUDE_ASM(itfBacklogDrawBackground);
#endif

INCLUDE_ASM(itfBacklogDrawEntry);
_FRQ *itfBacklogCreateRowRequest(itfBacklogRowWork *a0, u32 a1)
{
    s32 stepY = frFontGetMessageStepY();
    s32 size;
    u8 work[16];
    _FRQ *pReq;

    if (a0->flags & 4) {
        a0->state = 1;
        size = 29;
    } else {
        a0->state = 11;
        size = frFontGetSizeWidthScaled(11);
    }
    frSetMessageStepY(size);
    gfdDevMemSetZero(work, sizeof(work));
    j_itfMesManagerSetFontGameData((s64)&a0->unk15[3]);
    pReq = itfMesManagerCreateFrameTagSearch(a1, a0->state, 0, 4, a0->posY, a0->posX, a0->layer, (s64)work, 0.0f, 0.0f, 0.0f);
    frSetMessageStepY(stepY);
    return pReq;
}

#ifdef NON_MATCHING
// 10/20 words differ
gfdTask *itfBacklogSetDrawFlag(char enable)
{
    gfdTask *pTask = gfdTaskFindByName("itfBacklogDraw");

    if (pTask) {
        gfdTask_tag_48_t *pWork = static_cast<gfdTask_tag_48_t *>(pTask->workData);

        if (pWork) {
            u32 *pFlags = (u32 *)&pWork->pMenu;

            if (enable & 1) {
                *pFlags = *pFlags | 1;
            } else {
                *pFlags = *pFlags & 0xFFFFFFFE;
            }
        }
    }
    return pTask;
}

#else
INCLUDE_ASM(itfBacklogSetDrawFlag);
#endif

void itfBacklogVoiceSetBank(itfBacklogOwner *a0, s32 a1)
{
    itfBacklogVoiceHolder *pVoiceHolder = a0->pHolder->pVoiceHolder;
    sndAppPlayer *pVoice = (sndAppPlayer *)pVoiceHolder->pVoice;

    if (pVoice) {
        soundAppPlayerSetBank(pVoice, a1);
    } else {
        pVoiceHolder->pVoice = (s64)soundAppPlayerUserCreate_0(10, 5, a1);
    }
}

void itfBacklogVoiceDestroy(itfMesOwner *a0)
{
    itfBacklogVoiceSlot *pVoiceSlot = a0->pSlotRef->pVoiceSlot;
    sndAppPlayer *pVoice = (sndAppPlayer *)pVoiceSlot->pVoice;

    if (pVoice) {
        soundAppPlayerUserDestroy(pVoice);
        pVoiceSlot->pVoice = 0;
    }
}

INCLUDE_ASM(itfBacklogSetStopFlag);
inline void itfBacklogTask::operator delete(void *p)
{
    if (p)
    {
        itfBacklogAllocator *pAllocator = static_cast<itfBacklogTask *>(p)->m_pAllocator;
        pAllocator->pBlock->fnFree(pAllocator, p);
    }
}

itfBacklogTask::~itfBacklogTask()
{
    if (m_pRefC)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefC);
    }
    if (m_pRefB)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefB);
    }
    if (m_pRefA)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pRefA);
    }
    if (m_pObject)
    {
        utlRefCountedRelease((utlRefCounted2 *)m_pObject);
    }
    s64 count = m_pSaved;
    if (count)
    {
        utlRefCounted2 **pRefs = (utlRefCounted2 **)m_pNode - 1;
        do
        {
            utlRefCounted2 *pRef = pRefs[count--];
            if (pRef)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count);
    }
    s32 flags = m_Flags;
    m_pSaved = 0;
    if (flags >= 0)
    {
        if (m_pItemRef && m_pNode)
        {
            ((void (*)(itfBacklogTaskItemRef *, s64))m_pItemRef->unk0->unk18)(m_pItemRef, m_pNode);
        }
        m_pNode = 0;
        *(s64 *)&m_Flags = 0x80000000;
    }
}

// D0 is emitted with the D1 definition above
INCLUDE_ASM(_ZN14itfBacklogTask11GetTypeInfoEv);
INCLUDE_ASM(itfBacklogTaskUpdate);
void itfBacklogTaskDestroy(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);

    if (pWorkData->userData) {
        soundAppPlayerUserDestroy((sndAppPlayer *)pWorkData->userData);
    }
    gfdMemFree(pWorkData);
    gfdTask_tag_50_t *pWork = pTask->pWork;
    if (!pWork) {
        return;
    }
    void **pType = pWork->pVtbl->pGet(pWork);
    while (pType) {
        if (pType == (void **)itfBacklogTypeInfo) {
            ((void **(*)(gfdTask_tag_50_t *))pWork->pVtbl->pRun)(pWork);
            return;
        }
        pType = (void **)*pType;
    }
}


INCLUDE_ASM(itfBacklogDrawList);
INCLUDE_ASM(itfBacklogDrawOutlinePoly);
INCLUDE_ASM(itfBacklogSetSpriteCentered);
INCLUDE_ASM(itfBacklogSetSpriteScaled);
INCLUDE_ASM(itfBacklogDrawKeyhelpButton);
INCLUDE_ASM(itfCursorSwitchEntryInit);
INCLUDE_ASM(itfBacklogScrollUpdate);
INCLUDE_ASM(itfBacklogDrawTaskCreate);
INCLUDE_ASM(itfBacklogAddMessage);
INCLUDE_ASM(itfBacklogMessageCheckRepeat);
_FRQ *itfBacklogCreateMessageRequest(itfBacklogMessageWork *a0)
{
    s32 stepY = frFontGetMessageStepY();
    s32 size;
    u8 work[16];
    _FRQ *pReq;

    if (a0->flags & 4) {
        a0->mode = 1;
        size = 29;
    } else {
        a0->mode = 11;
        size = frFontGetSizeWidthScaled(11);
    }
    frSetMessageStepY(size);
    gfdDevMemSetZero(work, sizeof(work));
    j_itfMesManagerSetFontGameData((s64)&a0->unk15[3]);
    pReq = itfMesManagerCreateFrameTagSearch(0, a0->mode, 0, 2, a0->msgId, a0->textStart, a0->textEnd, (s64)work, 0.0f, 0.0f, 0.0f);
    frSetMessageStepY(stepY);
    return pReq;
}

INCLUDE_ASM(itfChatReadTagParam);
void itfBacklogRebuildLast(itfBacklogCreateWork *a0)
{
    iitem_s *pRear = list_getRear(a0->pList);

    if (pRear) {
        itfBacklogInitLayout *pLast = (itfBacklogInitLayout *)list_getParentList(pRear);

        itfBacklogAddMessage((itfMenuListParam *)a0, pLast->param, pLast->lineId, pLast->lineType + 1, *(s32 *)&pLast->lineFlags, (s64)&pLast->unk15[3]);
    }
}

INCLUDE_ASM(itfBacklogAddEntry);
#ifdef NON_MATCHING
// 6/52 words differ
itfBacklogRepeatItem *itfBacklogTrimRepeat(itfBacklogCreateWork *pWork, s32 count)
{
    iitem_s *pRear = list_getRear(pWork->pList);
    itfBacklogRepeatItem *pLast;
    iitem_s *pRepeat;
    iitem_s *pItem;
    iitem_s *pPrev;
    itfBacklogDrawTaskState *pState;

    if (pRear == nullptr)
    {
        return nullptr;
    }
    pLast = (itfBacklogRepeatItem *)list_getParentList(pRear);
    if (pLast->repeatFlags & 1)
    {
        pLast->repeatCount = count;
    }
    pRepeat = itfBacklogMessageCheckRepeat(pWork);
    if (pRepeat == nullptr)
    {
        return pLast;
    }
    pState = pWork->pExtra->pOffset;
    if (pRepeat->pPrev)
    {
        list_getParentList_ret_t *pParent = list_getParentList(pRepeat->pPrev);

        pState->posY = pParent->posY;
        pState->posX = pParent->posY + pParent->height + 58.0f;
    }
    else
    {
        pState->posY = 0.0f;
        pState->posX = 0.0f;
    }
    pItem = list_getRear(pWork->pList);
    do
    {
        pPrev = pItem->pPrev;
        list_deleteItem(pItem);
        if (pItem == pRepeat)
        {
            break;
        }
        pItem = pPrev;
    } while (true);
    return nullptr;
}
#else
INCLUDE_ASM(itfBacklogTrimRepeat);
#endif

INCLUDE_ASM(itfOverlayDraw);
INCLUDE_ASM(itfBacklogSelectionUpdate);
INCLUDE_ASM(itfBacklogDestroy);
INCLUDE_ASM(itfBacklogDraw);
INCLUDE_ASM(itfPrimDrawQuadList);
INCLUDE_ASM(itfSpriteSetupScaled);
