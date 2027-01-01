#include "include_asm.h"
#include "app/camp/cmpDrawMoney.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpSprite.h"
#include "app/camp/cmpMain.h"
#include "lib/nn/gfx/detail.h"
#include "app/camp/cmpBGExt.h"
#include "app/facility/fclDraw.h"
#include "app/field/debug/fldPrimitive.h"
#include "app/system/itfButton.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(cmpDrawSprGetHeight);
INCLUDE_ASM(cmpMiscSpriteDraw);
INCLUDE_ASM(j_cmpDrawScreenSprite);
INCLUDE_ASM(cmpDrawSprRenderCenterBase);
INCLUDE_ASM(cmpDrawSprRotateRenderThunk);
INCLUDE_ASM(cmpSpriteDrawQuadEntry);
INCLUDE_ASM(cmpSpriteDrawQuadMirrorEntry);
INCLUDE_ASM(cmpSpriteDrawIndexedEntry);
INCLUDE_ASM(cmpDrawSprBlendRender);
INCLUDE_ASM(cmpMsgFontSetPos);
INCLUDE_ASM(cmpMesRectDraw);
INCLUDE_ASM(cmpMeasureTextEntry);
INCLUDE_ASM(cmpMiscDrawString);
INCLUDE_ASM(cmpDrawFontDraw);
INCLUDE_ASM(j_fclDrawTextSetJitter);
INCLUDE_ASM(j_fclDrawFontRotated);
INCLUDE_ASM(j_itfFontDrawScaled);
#ifdef NON_MATCHING
// 9/20 words differ
s32 cmpGetItemSpriteIdA(s64 itemId)
{
    u8 id = shdConvertItemId(itemId);
    s8 idx = id - 29;
    if ((u8)idx >= 3)
    {
        return id + 294;
    }
    return CMP_ITEM_SPRITE_IDS_A[idx];
}
#else
INCLUDE_ASM(cmpGetItemSpriteIdA);
#endif

#ifdef NON_MATCHING
// 9/20 words differ
s32 cmpGetItemSpriteIdB(s64 itemId)
{
    u8 id = shdConvertItemId(itemId);
    s8 idx = id - 29;
    if ((u8)idx >= 3)
    {
        return id + 841;
    }
    return CMP_ITEM_SPRITE_IDS_B[idx];
}
#else
INCLUDE_ASM(cmpGetItemSpriteIdB);
#endif

#ifdef NON_MATCHING
// 9/20 words differ
s32 cmpItemSpriteId(s64 itemId)
{
    u8 id = shdConvertItemId(itemId);
    s8 idx = id - 29;
    if ((u8)idx >= 3)
    {
        return id + 379;
    }
    return CMP_ITEM_SPRITE_IDS[idx];
}
#else
INCLUDE_ASM(cmpItemSpriteId);
#endif

INCLUDE_ASM(cmpItemRowIndex);
INCLUDE_ASM(cmpDrawItemSprites);
INCLUDE_ASM(cmpDrawItemIcon);
INCLUDE_ASM(cmpDrawItemPair);
INCLUDE_ASM(cmpSpriteDraw);
INCLUDE_ASM(cmpDrawFontIcon);
INCLUDE_ASM(cmpGaugeDraw);
INCLUDE_ASM(cmpMoneyDrawUpdate);
INCLUDE_ASM(cmpSprTaskFree);
INCLUDE_ASM(fclCmpMoneyDrawStart);
#ifdef NON_MATCHING
// 9/108 words differ
s32 cmpDrawAnimPosUpdate(cmpDrawAnimPos *pAnim)
{
    f32 slideRate = cmpDrawCalcRate(pAnim->slideTime, 0.0f, pAnim->slideDuration, 1);
    pAnim->posX = cmpDrawCalcBlend(pAnim->posFromX, pAnim->posToX, slideRate);
    pAnim->posY = cmpDrawCalcBlend(pAnim->posFromY, pAnim->posToY, slideRate);
    f32 fadeRate = cmpDrawCalcRate(pAnim->fadeTime, 0.0f, pAnim->fadeDuration, 1);
    pAnim->sizeX = cmpDrawCalcBlend(pAnim->sizeFromX, pAnim->sizeToX, fadeRate);
    pAnim->sizeY = cmpDrawCalcBlend(pAnim->sizeFromY, pAnim->sizeToY, fadeRate);
    cmpAdvanceByFrameTime(&pAnim->animCur, pAnim->animTimer, 1.0f);
    u8 wasSlideDone = pAnim->slideDone;
    bool bSlideDone = wasSlideDone != 0;
    bool bSlideEnd = cmpAdvanceByFrameTime(&pAnim->slideTime, pAnim->slideDuration, 1.0f);
    s32 slideResult = bSlideDone && bSlideEnd;
    if (!wasSlideDone && bSlideEnd)
    {
        f32 toX = pAnim->posToX;
        f32 toY = pAnim->posToY;
        pAnim->posToX = 892.0f;
        pAnim->posToY = 14.0f;
        pAnim->posFromX = toX;
        pAnim->posFromY = toY;
        pAnim->posX = toX;
        pAnim->posY = toY;
        slideResult = 0;
        pAnim->slideTime = 0.0f;
        pAnim->slideDuration = 7.0f;
        pAnim->slideDone = 1;
        pAnim->ready = 1;
    }
    u8 wasFadeDone = pAnim->fadeDone;
    bool bFadeEnd = cmpAdvanceByFrameTime(&pAnim->fadeTime, pAnim->fadeDuration, 1.0f);
    s32 fadeResult;
    if (wasFadeDone)
    {
        if (bFadeEnd)
        {
            f32 toX = pAnim->sizeToX;
            f32 toY = pAnim->sizeToY;
            pAnim->sizeToX = 1.0f;
            pAnim->sizeToY = 1.0f;
            pAnim->sizeFromX = toX;
            pAnim->sizeFromY = toY;
            pAnim->sizeX = toX;
            pAnim->sizeY = toY;
            fadeResult = 1;
        }
        else
        {
            fadeResult = 0;
        }
    }
    else
    {
        fadeResult = 0;
        if (bFadeEnd)
        {
            f32 toX = pAnim->sizeToX;
            f32 toY = pAnim->sizeToY;
            pAnim->sizeFromX = toX;
            pAnim->sizeFromY = toY;
            pAnim->sizeX = toX;
            pAnim->sizeY = toY;
            pAnim->sizeToX = 1.0f;
            pAnim->sizeToY = 1.0f;
            pAnim->fadeDuration = 7.0f;
            pAnim->fadeTime = 0.0f;
            pAnim->fadeDone = 1;
        }
    }
    return slideResult & fadeResult;
}
#else
INCLUDE_ASM(cmpDrawAnimPosUpdate);
#endif

#ifdef NON_MATCHING
// 5/108 words differ
s32 cmpDrawAnimNumUpdate(cmpDrawAnimNum *pAnim)
{
    f32 slideRate = cmpDrawCalcRate(pAnim->slideTime, pAnim->slideBegin, pAnim->slideDuration, 1);
    pAnim->posX = cmpDrawCalcBlend(pAnim->posFromX, pAnim->posToX, slideRate);
    pAnim->posY = cmpDrawCalcBlend(pAnim->posFromY, pAnim->posToY, slideRate);
    f32 fadeRate = cmpDrawCalcRate(pAnim->fadeTime, pAnim->slideBegin, pAnim->fadeDuration, 1);
    pAnim->sizeX = cmpDrawCalcBlend(pAnim->sizeFromX, pAnim->sizeToX, fadeRate);
    pAnim->sizeY = cmpDrawCalcBlend(pAnim->sizeFromY, pAnim->sizeToY, fadeRate);
    u8 wasSlideDone = pAnim->slideDone;
    bool bSlideEnd = cmpAdvanceByFrameTime(&pAnim->slideTime, pAnim->slideDuration, 1.0f);
    s32 slideBusy;
    if (wasSlideDone)
    {
        if (bSlideEnd)
        {
            slideBusy = 0;
            f32 toX = pAnim->posToX;
            f32 toY = pAnim->posToY;
            pAnim->posToX = 892.0f;
            pAnim->posToY = 14.0f;
            pAnim->posFromX = toX;
            pAnim->posFromY = toY;
            pAnim->posX = toX;
            pAnim->posY = toY;
        }
        else
        {
            slideBusy = 1;
        }
    }
    else
    {
        slideBusy = 1;
        if (bSlideEnd)
        {
            f32 toX = pAnim->posToX;
            f32 toY = pAnim->posToY;
            pAnim->posToX = 892.0f;
            pAnim->posToY = 14.0f;
            pAnim->posFromX = toX;
            pAnim->posFromY = toY;
            pAnim->posX = toX;
            pAnim->posY = toY;
            pAnim->slideTime = 0.0f;
            pAnim->slideDuration = 7.0f;
            pAnim->slideBegin = 0.0f;
            pAnim->slideDone = 1;
        }
    }
    u8 wasFadeDone = pAnim->fadeDone;
    bool bFadeEnd = cmpAdvanceByFrameTime(&pAnim->fadeTime, pAnim->fadeDuration, 1.0f);
    s32 fadeBusy;
    if (wasFadeDone)
    {
        if (bFadeEnd)
        {
            fadeBusy = 0;
            f32 toX = pAnim->sizeToX;
            f32 toY = pAnim->sizeToY;
            pAnim->sizeToX = 1.0f;
            pAnim->sizeToY = 1.0f;
            pAnim->sizeFromX = toX;
            pAnim->sizeFromY = toY;
            pAnim->sizeX = toX;
            pAnim->sizeY = toY;
        }
        else
        {
            fadeBusy = 1;
        }
    }
    else
    {
        fadeBusy = 1;
        if (bFadeEnd)
        {
            f32 toX = pAnim->sizeToX;
            pAnim->fadeTime = 0.0f;
            f32 toY = pAnim->sizeToY;
            pAnim->sizeToX = 1.0f;
            pAnim->sizeToY = 1.0f;
            pAnim->sizeFromX = toX;
            pAnim->sizeFromY = toY;
            pAnim->sizeX = toX;
            pAnim->sizeY = toY;
            pAnim->fadeDuration = 7.0f;
            pAnim->slideBegin = 0.0f;
            pAnim->fadeDone = 1;
        }
    }
    return (slideBusy | fadeBusy) ^ 1;
}
#else
INCLUDE_ASM(cmpDrawAnimNumUpdate);
#endif

INCLUDE_ASM(fclCmpMoneyDrawSetNormal);
INCLUDE_ASM(cmpChangeMoney);
INCLUDE_ASM(fclCmpMoneyDrawSetClose);
INCLUDE_ASM(fclMoneyPanelRequestClose);
INCLUDE_ASM(fclCmpMoneyDrawIsEnded);
INCLUDE_ASM(fclMoneyPanelDraw);
INCLUDE_ASM(fclMoneyPanelUpdate);
INCLUDE_ASM(fclMoneyPanelDestroy);
