#include "include_asm.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/camp/cmpPersonaFront.h"
#include "target/core/src/kernel/gfdTask.h"

void cmpDrawParamInit(cmpDrawDefaultParam *pParam)
{
    pParam->itemKind = 1;
    pParam->itemSub = -1;
    pParam->slotId = -1;
    pParam->parentId = -1;
    pParam->enabled = 1;
    pParam->stateBits = 1;
    pParam->lockMode = 0;
    pParam->rank = 0;
    pParam->valueWide = 0;
    pParam->tag = 7798902;
    pParam->weight = 0;
}

INCLUDE_ASM(itmItemGetColor);
INCLUDE_ASM(itmItemPanelDrawEx);
INCLUDE_ASM(itmItemDrawIconEx);
INCLUDE_ASM(shdFontIconDraw);
INCLUDE_ASM(shdItemDrawRegist);
INCLUDE_ASM(shdItemDrawCallback);
INCLUDE_ASM(shdSpriteRotateCalc);
INCLUDE_ASM(shdSpriteBlendDraw);
s64 shdScreenScaleModeSet(s64 mode)
{
    shdScreenScaleMode = mode;
    return mode;
}

s32 shdScreenScaleModeGet(void)
{
    return shdScreenScaleMode;
}

f32 shdScreenScaleApply(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value * 1.5f;
    }
    return value;
}

f32 shdScreenScaleApplyY(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value * 1.5f;
    }
    return value;
}

f32 shdScreenScaleAdjust(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value / 1.5f;
    }
    return value;
}

f32 itfScaleByScreenMode(f32 value)
{
    if (shdScreenScaleMode != 1) {
        return value / 1.5f;
    }
    return value;
}

f32 cmpDrawScaleScreenValue(f32 value)
{
    if (shdScreenScaleMode == 1) {
        return value * 1.5f;
    }
    return value;
}

f32 cmpConvertFrameToSeconds(s32 a_nFrame)
{
    return (f32)a_nFrame / 30.0f;
}

INCLUDE_ASM(cmpDrawResetState);
INCLUDE_ASM(cmpDrawResetStateCurrentPrio);
void shdPrimScreenFillDraw(f32 depth)
{
    gfdRGBA color;
    gfdRect rect;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 6, 7);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 0;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = 1920.0f;
    rect.h = 1080.0f;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, depth);
}

INCLUDE_ASM(shdPrimRenderStateSetFade);
INCLUDE_ASM(shdPrimRenderStateSetMode);
INCLUDE_ASM(cmpDrawRestoreState);
INCLUDE_ASM(shdPrimSetBlendAdd);
void cmpDrawFillScreenAlpha(char alpha, f32 depth)
{
    gfdRGBA color;
    gfdRect rect;

    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    color.r = 0;
    color.g = 0;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.w = 1920.0f;
    rect.h = 1080.0f;
    color.b = 0;
    color.a = alpha;
    shdPrimRectangle2DCurrentPrio(&color, &rect, 0, depth);
}


INCLUDE_ASM(shdPrimBlendStateSetAdd);
void cmpDrawSetBlendAddAlphaSrc(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 4, 1);
}

INCLUDE_ASM(shdPrimSetBlendAlphaMax);
INCLUDE_ASM(shdPrimSetBlendAlphaAdd);
INCLUDE_ASM(cmpDrawSetBlendAddAlphaDst);
INCLUDE_ASM(shdPrimSetBlendMultiply);
INCLUDE_ASM(cmpDrawSetBlendAdd);
INCLUDE_ASM(cmpDrawSetBlendAlpha);
void shdPrimRectFill2D(u32 *pColor, f32 x, f32 y, f32 w, f32 h, f32 depth)
{
    gfdIm2DVertexG4 v[4];
    f32 left = shdScreenScaleMode == 1 ? x : x * 1.5f;
    f32 top = shdScreenScaleMode == 1 ? y : y * 1.5f;
    f32 right = shdScreenScaleMode == 1 ? x + w : (x + w) * 1.5f;
    f32 bottom = shdScreenScaleMode == 1 ? y + h : (y + h) * 1.5f;
    u32 rgba = __builtin_bswap32(*pColor);

    v[0].x = left;
    v[0].y = top;
    v[0].z = depth;
    v[0].rgba = rgba;
    v[1].x = right;
    v[1].y = top;
    v[1].z = depth;
    v[1].rgba = rgba;
    v[2].x = left;
    v[2].y = bottom;
    v[2].z = depth;
    v[2].rgba = rgba;
    v[3].x = right;
    v[3].y = bottom;
    v[3].z = depth;
    v[3].rgba = rgba;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}


void shdPrimRectZMask(cmpDrawRect *pRect, f32 depth)
{
    gfdIm2DVertexG4 v[4];

    shdZMask_BeforeMask();
    f32 x = pRect->x;
    f32 y = pRect->y;
    f32 left = shdScreenScaleMode == 1 ? x : x * 1.5f;
    f32 top = shdScreenScaleMode == 1 ? y : y * 1.5f;
    v[0].x = left;
    v[0].y = top;
    v[0].z = depth;
    v[0].rgba = -256;
    f32 right = x + pRect->width;
    right = shdScreenScaleMode == 1 ? right : right * 1.5f;
    v[1].x = right;
    v[1].y = top;
    v[1].z = depth;
    v[1].rgba = -256;
    f32 bottom = y + pRect->height;
    bottom = shdScreenScaleMode == 1 ? bottom : bottom * 1.5f;
    v[2].x = left;
    v[2].y = bottom;
    v[2].z = depth;
    v[2].rgba = -256;
    v[3].x = right;
    v[3].y = bottom;
    v[3].z = depth;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}


void cmpDrawSet2DVertexG4(gfdIm2DVertexG4 *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a)
{
    f32 scaledY = y * 1.5f;
    f32 scaledX = x * 1.5f;
    s32 mode = shdScreenScaleMode;
    pVertex->z = z;
    s32 rgba = (r << 24) | (g << 16) | (b << 8) | a;
    pVertex->x = mode != 1 ? scaledX : x;
    pVertex->y = mode != 1 ? scaledY : y;
    pVertex->rgba = rgba;
}


#ifdef NON_MATCHING
// 21/52 words differ
void cmpDrawDepthClear(f32 depth)
{
    gfdIm2DVertexG4 v[4];
    s32 mode = shdScreenScaleMode;
    f32 w = 1280.0f;
    f32 h;

    shdZMask_BeforeMask();
    v[1].y = 0.0f;
    if (mode == 1)
    {
        w = 1920.0f;
        h = 1080.0f;
    }
    else
    {
        h = 720.0f;
    }
    if (shdScreenScaleMode != 1)
    {
        w = w * 1.5f;
        h = h * 1.5f;
    }
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[2].z = depth;
    v[0].rgba = -256;
    v[1].rgba = -256;
    v[2].x = 0.0f;
    v[2].rgba = -256;
    v[1].x = w;
    v[3].z = depth;
    v[2].y = h;
    v[1].z = depth;
    v[3].x = w;
    v[3].y = h;
    v[3].rgba = -256;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, v, 4, 0);
}
#else
INCLUDE_ASM(cmpDrawDepthClear);
#endif

#ifdef NON_MATCHING
// 6/56 words differ
u32 cmpDrawLerpColor(u32 colorFrom, u32 colorTo, f32 rate)
{
    u8 fromA = colorFrom >> 24;
    u8 fromR = colorFrom >> 16;
    u8 fromG = colorFrom >> 8;
    u8 fromB = colorFrom;
    u8 toA = colorTo >> 24;
    u8 toR = colorTo >> 16;
    u8 toG = colorTo >> 8;
    u8 toB = colorTo;
    u32 a = (u8)(s32)((f32)(toA - fromA) * rate + (f32)(s32)fromA);
    u32 r = (u8)(s32)((f32)(toR - fromR) * rate + (f32)(s32)fromR);
    u32 g = (u8)(s32)((f32)(toG - fromG) * rate + (f32)(s32)fromG);
    u32 b = (u8)(s32)((f32)(toB - fromB) * rate + (f32)(s32)fromB);
    return b | (a << 24) | (r << 16) | (g << 8);
}

#else
INCLUDE_ASM(cmpDrawLerpColor);
#endif

void cmpDrawSet2DVertex(gfdIm2DVertex *pVertex, f32 x, f32 y, f32 z, u8 r, u8 g, u8 b, u8 a)
{
    f32 scaledY = y * 1.5f;
    f32 scaledX = x * 1.5f;
    s32 mode = shdScreenScaleMode;
    pVertex->z = z;
    s32 rgba = (r << 24) | (g << 16) | (b << 8) | a;
    pVertex->x = mode != 1 ? scaledX : x;
    pVertex->y = mode != 1 ? scaledY : y;
    pVertex->rgba = rgba;
}


void cmpDrawVertexSet(cmpDrawColoredUvVertex *pVertex, s32 red, u8 green, u8 blue, u8 alpha, f32 x, f32 y, f32 z, f32 u, f32 v)
{
    f32 scaledY = y * 1.5f;
    f32 scaledX = x * 1.5f;
    s32 mode = shdScreenScaleMode;
    pVertex->z = z;
    s32 rgba = (red << 24) | (green << 16) | (blue << 8) | alpha;
    pVertex->x = mode != 1 ? scaledX : x;
    pVertex->y = mode != 1 ? scaledY : y;
    pVertex->rgba = rgba;
    pVertex->u = u;
    pVertex->v = v;
}


INCLUDE_ASM(cmpDrawProjectPoints);
INCLUDE_ASM(cmpDrawIm2DPrimitive);
INCLUDE_ASM(cmpIm2DRenderIndexedPrimitive);
void fclDrawFillRectZ(u32 color, f32 depth)
{
    gfdIm2DVertexG4 v[4];
    v[0].x = 0.0f;
    v[0].y = 0.0f;
    v[0].z = depth;
    v[0].rgba = color;
    v[1].x = 1920.0f;
    v[1].y = 0.0f;
    v[1].z = depth;
    v[1].rgba = color;
    v[2].x = 0.0f;
    v[2].y = 1080.0f;
    v[2].z = depth;
    v[2].rgba = color;
    v[3].x = 1920.0f;
    v[3].y = 1080.0f;
    v[3].z = depth;
    v[3].rgba = color;
    j_gfdIm2DRenderPrimitiveG4(shdPrimCurrentRenderPrio(), 4, (s64)v, 4, 0);
}


INCLUDE_ASM(cmpDrawRectRotatedGradient);
#ifdef NON_MATCHING
// 9/76 words differ
void cmpDrawEntryFaded(cmpDrawEntry *pEntry, u8 fade, char bFlag, f32 x, f32 y, f32 w, f32 h, f32 a8, f32 a9, f32 a10, f32 a11)
{
    cmpDrawEntry faded;
    u32 alpha = fade;
    u32 a = (u8)pEntry->colorA * alpha / 0xFF;
    faded.colorA = (pEntry->colorA & 0xFFFFFF00) | a;
    u32 b = (u8)pEntry->colorB * alpha / 0xFF;
    faded.colorB = (pEntry->colorB & 0xFFFFFF00) | b;
    u32 c = (u8)pEntry->colorC * alpha / 0xFF;
    faded.colorC = (pEntry->colorC & 0xFFFFFF00) | c;
    u32 d = (u8)pEntry->colorD * alpha / 0xFF;
    faded.colorD = (pEntry->colorD & 0xFFFFFF00) | d;
    u32 prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&faded, bFlag & 1, x, y, w, h, a8, a9, a10, a11, prio);
}

#else
INCLUDE_ASM(cmpDrawEntryFaded);
#endif

#ifdef NON_MATCHING
// 9/48 words differ
void cmpDrawFillRect(char alpha, u8 red, u8 green, u8 blue, bool bFlag, f32 x0, f32 y0, f32 x1, f32 y1, f32 x2, f32 y2, f32 x3, f32 y3)
{
    cmpDrawEntry entry;
    u32 color;
    u32 prio;

    color = ((u32)alpha << 24) | ((u32)red << 16) | ((u32)green << 8) | blue;
    entry.colorA = color;
    entry.colorB = color;
    entry.colorC = color;
    entry.colorD = color;
    prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&entry, bFlag, x0, y0, x1, y1, x2, y2, x3, y3, prio);
}
#else
INCLUDE_ASM(cmpDrawFillRect);
#endif

INCLUDE_ASM(cmpDrawPolyRenderVecOffsetEx);
INCLUDE_ASM(cmpDrawQuadRotateScale);
INCLUDE_ASM(cmpDrawQuadColorRender);
INCLUDE_ASM(cmpDrawQuadTemplateRender);
INCLUDE_ASM(cmpDrawRotatedQuadGouraud);
INCLUDE_ASM(cmpDrawQuadBorder);
INCLUDE_ASM(cmpDrawTriangleRenderVecOffsetEx);
INCLUDE_ASM(cmpDrawPolyRenderVecOffsetEx_Inner);
INCLUDE_ASM(cmpDrawPolyOutlineRender);
INCLUDE_ASM(cmpDrawIndexedMesh2D);
INCLUDE_ASM(cmpDrawIndexedPolygon);
INCLUDE_ASM(cmpDrawRotatedRect);
INCLUDE_ASM(cmpDrawCurvedBand);
INCLUDE_ASM(cmpDrawArcStrip);
INCLUDE_ASM(cmpDrawRotatedQuad);
INCLUDE_ASM(cmpDrawRingGradient);
INCLUDE_ASM(cmpDrawRingGradientEx);
INCLUDE_ASM(cmpDrawStrokeRender);
void cmpDrawEllipse(cmpDrawPoint2D *pCenter, u32 red, u8 green, u8 blue, u8 alpha, u32 flags, f32 z, f32 width, f32 height, f32 a9, f32 a10)
{
    cmpDrawStrokeRender(red, green, blue, alpha, red, green, blue, alpha, pCenter->x, pCenter->y, z, width * 0.5f, height * 0.5f, 0.0f, 360.0f, 1.0f, flags, a9, a10);
}

INCLUDE_ASM(cmpDrawArcBand);
INCLUDE_ASM(cmpDrawSineEase);
f32 cmpDrawCalcBlend(f32 st, f32 ed, f32 rate)
{
    f32 inv = 1.0f - rate;
    if (st == ed) {
        return st;
    }
    return (ed * rate) + (inv * st);
}

INCLUDE_ASM(cmpDrawPlgPrimitive);
INCLUDE_ASM(cmpDrawPlgRenderEx);
void cmpDrawTextureDestroy(gfdTexture *pTexture)
{
    if (pTexture == NULL)
    {
        return;
    }
    if (!(gfdTextureCheckPrepared(pTexture) & 1))
    {
        gfdTaskStartCore(NULL, "SHD_DRAW_2D_TEXTURE_DEL", 14, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpDrawTextureDestroyTask, NULL, NULL, pTexture, NULL);
        return;
    }
    gfdTextureReleaseInside((gfdName *)pTexture);
}

INCLUDE_ASM(cmpDrawTextureDestroyTask);
f32 cmpDrawTextureGetWidth(cmpDrawTexture *pTexture)
{
    f32 result = (f32)gfdDeviceRenderGetTextureWidth(pTexture->pTexture);
    if (shdScreenScaleMode != 1) {
        return result / 1.5f;
    }
    return result;
}

f32 cmpDrawTextureGetHeight(cmpDrawTexture *pTexture)
{
    f32 result = (f32)gfdDeviceRenderGetTextureHeight(pTexture->pTexture);
    if (shdScreenScaleMode != 1) {
        return result / 1.5f;
    }
    return result;
}

INCLUDE_ASM(cmpDrawTextureRotated);
#ifdef NON_MATCHING
// 4/52 words differ
void cmpDrawTextureScaled(u32 prio, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width = gfdDeviceRenderGetTextureWidth(pTexture->handle);
    f32 height;

    if (shdScreenScaleMode != 1)
    {
        width = width / 1.5f;
    }
    height = gfdDeviceRenderGetTextureHeight(pTexture->handle);
    if (shdScreenScaleMode != 1)
    {
        height = height / 1.5f;
    }
    cmpDrawTextureRotated(prio, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
}
#else
INCLUDE_ASM(cmpDrawTextureScaled);
#endif

#ifdef NON_MATCHING
// 17/72 words differ
void cmpDrawTextureCentering(f32 x, f32 y, f32 z, u32 color, f32 scaleX, f32 scaleY, f32 rot, gfdTexture *pTexture)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth(pTexture->handle);
    f32 height;

    if (shdScreenScaleMode != 1)
    {
        width /= 1.5f;
    }
    x = x + (-width * 0.5f) * scaleX;
    height = (f32)gfdDeviceRenderGetTextureHeight(pTexture->handle);
    if (shdScreenScaleMode != 1)
    {
        height /= 1.5f;
    }
    y = y + (-height * 0.5f) * scaleY;
    width = (f32)gfdDeviceRenderGetTextureWidth(pTexture->handle);
    width = shdScreenScaleMode == 1 ? width : width / 1.5f;
    height = (f32)gfdDeviceRenderGetTextureHeight(pTexture->handle);
    height = shdScreenScaleMode == 1 ? height : height / 1.5f;
    cmpDrawTextureRotated(color, pTexture, x, y, z, width, height, scaleX, scaleY, rot);
}

#else
INCLUDE_ASM(cmpDrawTextureCentering);
#endif

INCLUDE_ASM(cmpDrawTexturedQuad);
#ifdef NON_MATCHING
// 24/72 words differ
void cmpDrawTextureCentered(s32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY, f32 angle)
{
    f32 width = (f32)gfdDeviceRenderGetTextureWidth(pTexture->handle);
    if (shdScreenScaleMode != 1) {
        width = width / 1.5f;
    }
    f32 left = x + width * -0.5f * scaleX;
    f32 height = (f32)gfdDeviceRenderGetTextureHeight(pTexture->handle);
    if (shdScreenScaleMode != 1) {
        height = height / 1.5f;
    }
    f32 top = y + height * -0.5f * scaleY;
    f32 texW = (f32)gfdDeviceRenderGetTextureWidth(pTexture->handle);
    f32 quadWidth = shdScreenScaleMode == 1 ? texW : texW / 1.5f;
    f32 texH = (f32)gfdDeviceRenderGetTextureHeight(pTexture->handle);
    f32 quadHeight = shdScreenScaleMode == 1 ? texH : texH / 1.5f;
    cmpDrawTexturedQuad(color, (s64)pTexture, 0, left, top, z, quadWidth, quadHeight, scaleX, scaleY, angle);
}

#else
INCLUDE_ASM(cmpDrawTextureCentered);
#endif

INCLUDE_ASM(cmpDrawTextureRegion);
INCLUDE_ASM(cmpTextureDrawRotatedQuad);
INCLUDE_ASM(fclDrawTextureRenderRotated);
#ifdef NON_MATCHING
// 16/76 words differ
void cmpDrawTextureFillBlend(s32 color, gfdTexture *pTexture, f32 x, f32 y, f32 z, f32 width, f32 height, f32 scaleX, f32 scaleY, f32 angle)
{
    cmpDrawEntry entry;
    u32 prio;

    prio = shdPrimCurrentRenderPrio();
    gfdRenderSetBlendOp(prio, 0, 0);
    prio = shdPrimCurrentRenderPrio();
    gfdRenderSetBlendFunc(prio, 0, 1, 1, 0);
    entry.colorA = color | 0xFFFFFF00;
    entry.colorB = color | 0xFFFFFF00;
    entry.colorC = color | 0xFFFFFF00;
    entry.colorD = color | 0xFFFFFF00;
    prio = shdPrimCurrentRenderPrio();
    cmpDrawRectRotatedGradient(&entry, 0, x, y, z, width, height, 0.0f, 0.0f, angle, prio);
    prio = shdPrimCurrentRenderPrio();
    gfdRenderSetBlendFunc(prio, 8, 9, 0, 1);
    cmpDrawTextureRotated(color | 0xFF, pTexture, x, y, z, width, height, scaleX, scaleY, angle);
    prio = shdPrimCurrentRenderPrio();
    gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
}
#else
INCLUDE_ASM(cmpDrawTextureFillBlend);
#endif
