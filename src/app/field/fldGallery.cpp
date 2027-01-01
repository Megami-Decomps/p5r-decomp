#include "include_asm.h"
#include "app/field/fldGallery.h"
#include "target/core/src/math/gfdMath.h"
#include "app/device/pakFile.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/kernel/fldInput_2.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(fldGallerySetViewerScale);
#ifdef NON_MATCHING
// 45/56 words differ
void fldGalleryCursorInit(fldGalleryCursor *pCursor, s32 slot)
{
    pCursor->origin = 0x44064000431A0000LL;
    f32 angle = slot < 4 ? 6.62f : 7.26f;
    f32 z = slot < 4 ? 6.6f : 8.2f;
    pCursor->cursorAngle = angle;
    pCursor->offset = 0x41C80000BF800000LL;
    pCursor->slot = slot;
    pCursor->state = 0;
    pCursor->scale = 0x3F800000;
    pCursor->cursorZ = z;
    f32 x = slot < 4 ? 33.62f : 40.95f;
    pCursor->cursorX = x;
    f32 y = slot < 4 ? 121.26f : 165.2f;
    pCursor->cursorY = y;
    pCursor->pTarget = *(s64 *)&pCursor->cursorAngle;
    pCursor->pSelected = 0;
    f32 alpha = slot < 4 ? 0.73f : 0.75f;
    s32 frame = slot < 4 ? 57 : 58;
    pCursor->zoom = 0x3F800000;
    pCursor->frame = frame;
    pCursor->alpha = alpha;
}
#else
INCLUDE_ASM(fldGalleryCursorInit);
#endif

INCLUDE_ASM(fldGalleryViewLayoutUpdate);
#ifdef NON_MATCHING
// 10/20 words differ
void fldGalleryTimedValueUpdate(fldTimedValue *pValue, f32 dt)
{
    f32 offsetY = pValue->offsetY;
    f32 blend = dt * 10.0f + pValue->blend;

    pValue->offsetX = pValue->offsetX + (0.0f - pValue->offsetX) * 0.5f;
    pValue->offsetY = offsetY + (0.0f - offsetY) * 0.5f;
    pValue->blend = __builtin_fminf(blend, 1.0f);
}

#else
INCLUDE_ASM(fldGalleryTimedValueUpdate);
#endif

INCLUDE_ASM(sprMainInitSpriteScaledRot);
INCLUDE_ASM(fldGalleryBackdropDraw);
void fldGalleryViewRangeInit(fldViewRange *pRange)
{
    f32 x;

    pRange->boundMin = (s64)0xC53B8000C53B8000ULL;
    pRange->boundMax = 0xC1200000;
    x = (f32)(gfdRand() % 3) * -0.033333335f;
    pRange->posX = subViewerScale.scale * x;
    pRange->posY = subViewerScale.scale * 0.10000001f;
}

void fldGalleryThumbnailUpdate(fldGalleryThumbnail *pThumb, f32 dt)
{
    f32 pos = pThumb->scrollPos + dt;

    pThumb->scrollPos = pos;
    if (pos < 0.0f)
    {
        *(f32 *)&pThumb->alpha = -3000.0f;
        pThumb->offsetY = -3000.0f;
    }
    else
    {
        f32 start = pThumb->scrollStart;

        if (pos < start)
        {
            f32 c = j_cosf_got(pos / start * 90.0f * 0.017453292f);
            f32 x = c * pThumb->scaleX;
            f32 y = c * pThumb->scaleY;
            f32 a = x + 0.0f;
            f32 b = y + 0.0f;
            *(f32 *)&pThumb->alpha = a;
            pThumb->offsetY = b;
        }
        else
        {
            pThumb->scrollPos = start;
            pThumb->alpha = 0;
            pThumb->offsetY = 0.0f;
        }
    }
}

#ifdef NON_MATCHING
// 18/40 words differ
void fldGalleryFrameInit(fldGalleryFrame *pFrame)
{
    f32 rnd = (f32)(gfdRand() & 0x7FFFFFFF) * 4.65661287e-10f;
    f32 speed = rnd * -0.15f + -0.4f;

    if (!(rnd < 1.0f))
    {
        speed = -0.55f;
    }
    pFrame->frameIdx = 0;
    pFrame->pTex = 0;
    pFrame->moveSpd = subViewerScale.scale * speed;
    pFrame->moveStep = subViewerScale.scale * 0.06f;
}
#else
INCLUDE_ASM(fldGalleryFrameInit);
#endif

void fldGalleryPairedValueUpdate(fldPairedValue *pValue, f32 dt)
{
    f32 value = pValue->value + dt;
    f32 target;
    f32 t;

    pValue->value = value;
    if (value < 0.0f) {
        pValue->scale = 0;
        return;
    }
    target = pValue->target;
    if (value < target) {
        t = value / target;
        *(f32 *)&pValue->scale = t * 0.5f + 0.5f;
        pValue->offsetX = 200.0f - t * 200.0f;
        pValue->offsetY = 120.0f - t * 120.0f;
    } else {
        pValue->value = target;
        pValue->offsetX = 0.0f;
        pValue->offsetY = 0.0f;
        pValue->scale = 0x3F800000;
    }
}

INCLUDE_ASM(subGalleryIconInit);
#ifdef NON_MATCHING
// 11/16 words differ
void fldGalleryLabelInit(fldGalleryLabel *pLabel, s32 textId, char bSub)
{
    if (bSub & 1)
    {
        pLabel->isVisible = 1;
        pLabel->scaleX = 0x3F800000;
        pLabel->scaleY = 1.3f;
        pLabel->subId = textId;
    }
    else
    {
        pLabel->textId = textId;
        pLabel->isVisible = 0;
        pLabel->scaleX = 0x3F800000;
        pLabel->scaleY = 1.0f;
        pLabel->subId = -1;
    }
}

#else
INCLUDE_ASM(fldGalleryLabelInit);
#endif

INCLUDE_ASM(fldGalleryIconInit);
void fldGalleryPulseUpdate(fldGalleryPulse *pPulse, f32 dt)
{
    f32 alpha = 1.0f;
    f32 level;

    if (pPulse->pulseActive)
    {
        f32 time = pPulse->pulseTime + dt;
        f32 inv = 1.0f / pPulse->pulseDuration;

        pPulse->pulseTime = time;
        pPulse->pulseScale = j_sinf_got(time * inv * 180.0f * 0.017453292f) * 0.2f + 1.0f;
        if (pPulse->pulseTime >= pPulse->pulseDuration)
        {
            pPulse->pulseActive = 0;
        }
    }
    if (pPulse->needsUpdate)
    {
        f32 drop = dt * -10.0f;

        level = pPulse->pulseLevel + drop;
        pPulse->pulseLevel = level;
        if (level <= -0.5f)
        {
            s32 idx = pPulse->pulseIdx;

            pPulse->needsUpdate = 0;
            pPulse->pulseLastIdx = idx;
            pPulse->pulseIdx = -1;
        }
    }
    else
    {
        f32 cur = pPulse->pulseLevel;

        level = dt * 15.0f + cur;
        level = level < 1.0f ? level : 1.0f;
        pPulse->pulseLevel = level;
    }
    if (level < 0.0f)
    {
        alpha = 0.0f;
    }
    else if (!(level > 1.0f))
    {
        alpha = level;
    }
    pPulse->alpha = alpha;
}

INCLUDE_ASM(subGalleryPanelInitMain);
INCLUDE_ASM(subGalleryPanelInitSub);
INCLUDE_ASM(fldGalleryScrollInit);
#ifdef NON_MATCHING
// 10/24 words differ
void subGalleryScrollInit(fclGalleryScroll *pScroll, f32 targetX, f32 targetY)
{
    f32 scale = subViewerScale.scale;

    pScroll->targetX = targetX;
    pScroll->targetY = targetY;
    pScroll->rangeX = targetX * -5.0f;
    pScroll->rangeY = targetY * -5.0f;
    pScroll->posX = scale * 0.0f;
    pScroll->scaleX = 0x3F800000;
    pScroll->scaleY = 0x3F88F5C3;
    pScroll->friction = 0x3E99999A;
    pScroll->unk3c = 0;
    pScroll->isLocked = 0;
    pScroll->posY = scale + scale;
}
#else
INCLUDE_ASM(subGalleryScrollInit);
#endif

void fldGalleryFadeInit(fldGalleryFade *pFade)
{
    pFade->scaleX = subViewerScale.scale * 0.0f;
    pFade->scaleY = subViewerScale.scale + subViewerScale.scale;
    pFade->baseScale = 0x3F800000;
    pFade->maxScale = 0x3F88F5C3;
    pFade->fadeStep = 0x3E99999A;
    pFade->shiftX = pFade->offsetX * -5.0f;
    pFade->shiftY = pFade->offsetY * -5.0f;
}

f32 *fldGalleryFadeSetRange(fldGalleryFadeRange *pRange, f32 fadeInStart, f32 fadeInEnd, f32 fadeOutStart, f32 fadeOutEnd)
{
    pRange->fadeInStart = fadeInStart;
    pRange->fadeInEnd = fadeInEnd;
    pRange->fadeOutStart = fadeOutStart;
    pRange->fadeOutEnd = fadeOutEnd;
    return &pRange->timeline;
}

INCLUDE_ASM(fldGalleryMotionUpdate);
void fldGalleryTitleResetTween(fldGalleryTitle *pTitle)
{
    pTitle->hintSpan = pTitle->hintX;
    pTitle->hintCount = pTitle->hintY;
    pTitle->fadeRemain = 1.2f - pTitle->fadeAmount;
    pTitle->pivotX = 0x3F000000;
}


INCLUDE_ASM(fldTweenUpdate);
INCLUDE_ASM(fldGalleryTweenSetPreset);
INCLUDE_ASM(fldGalleryBlockSetLayout);
INCLUDE_ASM(fldTweenReset);
void fldGalleryFlagSet(u8 * pFlag, char bSet)
{
    *pFlag = bSet & 1;
}

void fldTweenStart(fldTweenState *pTween, s32 id, f32 rate)
{
    f32 scale;

    if (pTween->targetId == id && pTween->isActive)
    {
        return;
    }
    if ((u32)id <= 7 && ((1 << id) & 0xC7) != 0)
    {
        fldGalleryTweenSetPreset(pTween, id);
        return;
    }
    pTween->isActive = 1;
    pTween->targetId = id;
    pTween->time = 0;
    scale = subViewerScale.scale;
    pTween->loopCount = 99;
    pTween->rate = scale * rate;
}

INCLUDE_ASM(fldGalleryBlockChange);
bool fldTweenIsDone(fldTweenTimer *pTimer)
{
    return !pTimer->isActive || pTimer->time == pTimer->duration;
}

INCLUDE_ASM(fldGalleryQuadDraw);
INCLUDE_ASM(subGalleryListInit);
INCLUDE_ASM(fldGalleryViewObjectListInit);
INCLUDE_ASM(fldViewCameraCopyCurrent);
INCLUDE_ASM(fldGalleryViewSetMode);
INCLUDE_ASM(fldGalleryZoomStart);
INCLUDE_ASM(fldGalleryPanStart);
INCLUDE_ASM(fldGalleryViewMotionTableReset);
INCLUDE_ASM(fldGalleryInputStepNext);
INCLUDE_ASM(fldGalleryInputStepPrev);
#ifdef NON_MATCHING
// 13/20 words differ
void fldGalleryScrollStartDir(fldMenuScrollWork *pWork, char bForward)
{
    f32 pos;

    if (!pWork->initialized)
    {
        pos = -2.0f;
        pWork->initialized = 1;
        pWork->scaleStep = 0x3E19999A00000000LL;
        if (bForward & 1)
        {
            pos = 2.0f;
        }
        pWork->index = 0;
        pWork->scaleMax = 0x3F800000;
        pWork->scrollPos = pos;
    }
}

#else
INCLUDE_ASM(fldGalleryScrollStartDir);
#endif

#ifdef NON_MATCHING
// 10/20 words differ
void fldGalleryScrollStartToggle(fldMenuCursorWork *pWork)
{
    if (!pWork->isReady)
    {
        f32 dir = (pWork->timer >= 0.0f) ? -2.0f : 2.0f;

        pWork->moveSpd = 0x3E19999A00000000LL;
        pWork->isReady = 1;
        pWork->frame = 0;
        pWork->scale = 0x3F800000;
        pWork->alpha = dir;
        pWork->timer = dir;
    }
}

#else
INCLUDE_ASM(fldGalleryScrollStartToggle);
#endif

s32 fldGalleryScrollGetActive(fldMenuTabWork *pWork)
{
    return pWork->tabIndex;
}

INCLUDE_ASM(fldGalleryMessageStart);
void fldGalleryZoomStepScale(fldMenuPopupWork *pWork)
{
    f32 scale = pWork->scale;

    if (scale == 1.0f)
    {
        pWork->scale = 2.0f;
    }
    else if (scale == 2.0f)
    {
        pWork->scale = 4.0f;
    }
    else if (scale == 4.0f || scale < 1.5f)
    {
        pWork->scale = 1.0f;
    }
    else if (scale >= 3.0f)
    {
        pWork->scale = 4.0f;
    }
    else
    {
        pWork->scale = 2.0f;
    }
}

INCLUDE_ASM(fldGallerySlotTableSetPositions);
INCLUDE_ASM(fldGallerySlotInitImage);
INCLUDE_ASM(fldGallerySlotSetImage);
INCLUDE_ASM(subSetSlot);
INCLUDE_ASM(fldGalleryPickRandomImage);
INCLUDE_ASM(fldGallerySlotTableUpdate);
INCLUDE_ASM(shdPolylineOutlineDraw);
INCLUDE_ASM(shdPolylineOutlineDrawSimple);
INCLUDE_ASM(fldGalleryOutlineDraw);
INCLUDE_ASM(fldGalleryOutlineDrawSimple);
INCLUDE_ASM(subGalleryDrawFrame);
INCLUDE_ASM(subGalleryDrawFrameAt);
void fldGalleryViewResetParam(u8 *pParam)
{
    if (*pParam) {
        subGalleryDrawFrame((subGalleryViewParam *)pParam, 0.0f, 0.0f, 0.0f);
    }
}

INCLUDE_ASM(shdProjectedPanelDraw);
INCLUDE_ASM(fldMypalaceDrawSlotTextures);
INCLUDE_ASM(subViewerSetRectModeA);
INCLUDE_ASM(subViewerSetRectModeB);
s64 fldMypalaceDrawSlotsLast(s64 pView, long double a2, long double a3, long double a4, long double a5, long double a6, long double a7, long double a8, long double a9)
{
    return fldMypalaceDrawSlotTextures((fldMypalaceSlotView *)pView, 2, a2, a3, a4, a5, a6, a7, a8, a9);
}

INCLUDE_ASM(fldGalleryLoadStateInit);
#ifdef NON_MATCHING
// 15/28 words differ
bool fldGalleryLoadQueueIsDone(fldGalleryLoadQueue *pQueue)
{
    if (pQueue->usedX < pQueue->maxX || pQueue->usedY < pQueue->maxY || pQueue->usedZ < pQueue->maxZ ||
        pQueue->usedW < pQueue->maxW)
    {
        return false;
    }
    return true;
}

#else
INCLUDE_ASM(fldGalleryLoadQueueIsDone);
#endif

void subInfoBoxSetAlpha(subInfoBoxColor *pColor, s32 alpha)
{
    pColor->alpha = alpha;
}

void subInfoBoxSetMode(subInfoBoxMode *pMode, s32 mode)
{
    pMode->mode = mode;
}

INCLUDE_ASM(subInfoBoxSetLine);
void subInfoBoxSetFont(subInfoBoxFont *pFont, s32 width, s32 height)
{
    pFont->fontWidth = width;
    pFont->fontHeight = height;
}

void subInfoBoxSetCount(subInfoBoxCount *pCount, s32 count)
{
    pCount->count = count;
}

INCLUDE_ASM(fldGalleryLoadStateSetTexture);
INCLUDE_ASM(fldGalleryToggleUpdate);
INCLUDE_ASM(subInfoBoxDraw);
INCLUDE_ASM(fldImageViewerUpdateCursor);
INCLUDE_ASM(fldMatrixInvert4x4);
void fldGalleryScrollStateUpdate(fldScrollState *pState, f32 dt)
{
    s32 idx = pState->scrollIdx;
    f32 pos;
    f32 limit;

    if (idx < pState->scrollNum) {
        pos = pState->scrollPos + dt;
        pState->scrollPos = pos;
        limit = pState->scrollVals[idx];
        if (limit != 0.0f && pos >= limit) {
            pState->scrollItem = *(s64 *)&pState->scrollVals[idx * 2 + 5];
            pState->scrollIdx = idx + 1;
        }
    }
}

INCLUDE_ASM(fldGalleryScrollViewGetOffset);
INCLUDE_ASM(fldIm2DDrawRotatedTexture);
INCLUDE_ASM(fldSpriteDrawRotated);
INCLUDE_ASM(fldVideoViewerSpinUpdate);
INCLUDE_ASM(khMypalaceLoadingRequestEnd);
INCLUDE_ASM(fldMypalaceVideoViewerTaskStart);
INCLUDE_ASM(khMypalaceLoadingTaskUpdate);
INCLUDE_ASM(khMypalaceLoadingTaskDestroy);
INCLUDE_ASM(khMypalaceLoadingSetFlagCheckEnd);
INCLUDE_ASM(khMypalaceLoadingDrawCallback);
inline void gameImageViewerResource::operator delete(void *p)
{
    gameImageViewerResource *pRes = (gameImageViewerResource *)p;
    pRes->m_pAllocator->Free(p);
}

gameImageViewerResource::~gameImageViewerResource()
{
    if (m_pPak)
    {
        freePakFile(m_pPak);
        m_pPak = nullptr;
    }
    if (m_pTexture)
    {
        gfdTextureReleaseInside(m_pTexture);
        m_pTexture = nullptr;
    }
}

// emitted with the D1 definition
INCLUDE_ASM(khMypalaceGalleryThumbLoadUpdate);
INCLUDE_ASM(_ZN15gameImageViewerC1EP28gameImageViewerAllocator_tag);
INCLUDE_ASM(_ZN15gameImageViewerD1Ev);
INCLUDE_ASM(_ZN19khImageViewerObjectD0Ev);
INCLUDE_ASM(fldGalleryTextureListUpdate);
INCLUDE_ASM(fldGallerySlotRequestImage);
INCLUDE_ASM(subEntryListGet);
INCLUDE_ASM(subEntryArrayPush);
INCLUDE_ASM(subGalleryReset);
INCLUDE_ASM(subImageViewerIsDone);
INCLUDE_ASM(fldGameDataSetFlag);
INCLUDE_ASM(subImageViewerStart);
INCLUDE_ASM(fldGalleryTaskUpdate);
INCLUDE_ASM(fldGalleryTaskDestroy);
INCLUDE_ASM(fldGameDataSetWordFlag);
INCLUDE_ASM(subSwitchPush);
INCLUDE_ASM(subGalleryUpdate);
INCLUDE_ASM(subBindingCopy);
INCLUDE_ASM(subImageViewerSetMode);
INCLUDE_ASM(subSwitchBindingsInit);
INCLUDE_ASM(subImageViewerMouseWorkInit);
INCLUDE_ASM(subImageViewerSetMouseListDetail);
INCLUDE_ASM(subImageViewerSetMouseListDrag);
INCLUDE_ASM(fldSelectColorMenuSync);
INCLUDE_ASM(subMouseWorkAddBindings);
INCLUDE_ASM(subImageViewerSetSliderBindings);
INCLUDE_ASM(fldImageViewerInitInput);
INCLUDE_ASM(fldGalleryUpdate);
INCLUDE_ASM(subImageViewerDrawInfoPanel);
INCLUDE_ASM(subImageViewerWorkInit);
INCLUDE_ASM(subImageViewerTaskCreate);
INCLUDE_ASM(fldImageViewerTaskUpdate);
INCLUDE_ASM(subImageViewerTaskDestroy);
INCLUDE_ASM(fclScript_START_IMAGE_VIEWER);
INCLUDE_ASM(_ZN24royalMypalaceImageViewerD1Ev);
INCLUDE_ASM(_ZN24royalMypalaceImageViewerD0Ev);
INCLUDE_ASM(_ZN24royalMypalaceImageViewer12GetClassInfoEv);
INCLUDE_ASM(fldGalleryChangeState);
INCLUDE_ASM(fldGalleryCheckStateReady);
INCLUDE_ASM(subImageViewerDraw);
INCLUDE_ASM(fldMenuDrawScreenSprite);
INCLUDE_ASM(royalMypalaceGalleryUpdate);
INCLUDE_ASM(fldRefCountedSetRelease);
INCLUDE_ASM(fldMenuDrawPanelAnim);
INCLUDE_ASM(fldMenuDrawPanelState);
INCLUDE_ASM(fldMyPalaceMedalTaskStart);
INCLUDE_ASM(fldMyPalaceMedalTaskUpdate);
INCLUDE_ASM(fldMyPalaceMedalTaskDestroy);
