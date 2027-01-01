#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/system/itfPanel_2.h"
#include "app/system/itfSelect.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/system/font/frFont.h"

INCLUDE_ASM(drawMsgWindowCallback_SIMPLE_SELECT_WARNING);
INCLUDE_ASM(itfMsgWindowSimpleDraw);
#ifdef NON_MATCHING
// 18/62 words differ
void itfMsgSelectTimeBarDraw(s64 a0, itfSelectTimeBar *pTimeBar)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    mesGetSpriteMessageGreeting((itfGreetingSprite *)&pTimeBar[40].unkb0[56], 255, pTimeBar->barPosX + pTimeBar->barRatio * 650.0f, pTimeBar->barPosY + 142.0f, 0, 1.0f, 1.0f);
}

#else
INCLUDE_ASM(itfMsgSelectTimeBarDraw);
#endif

INCLUDE_ASM(itfSelectPieceListUpdate);
INCLUDE_ASM(itfPanelMapUpdate);
INCLUDE_ASM(itfPanelMapBoxDraw);
#ifdef NON_MATCHING
// 115/132 words differ
void itfPanelMapItemText(itfPanelMapItems *pItems, s32 itemOffset, s32 color, f32 offsetX, f32 offsetY)
{
    s32 row;
    s32 idx;
    f32 pose[5];
    f32 rate;
    f32 offX;
    f32 offY;
    f32 rad;
    f32 cosv;
    f32 sinv;
    f32 half;
    f32 rotate;

    row = pItems->visibleCount;
    idx = row + itemOffset;
    if (pItems->itemCount > idx && (pItems->itemFlags[72 * idx] & 2) != 0)
    {
        itfPanelMapItemPose((itfPanelMapWork *)pItems, itemOffset, pItems->selectedIndex, row, pose);
        rate = cmpDrawCalcRate(pItems->itemRates[idx], 130.0f, 400.0f, 0);
        offX = cmpDrawCalcBlend(-170.0f, -287.0f, rate) * pose[3];
        offY = cmpDrawCalcBlend(-35.0f, -35.0f, rate) * pose[4];
        rad = pose[2] * 0.017453f;
        rotate = pose[2];
        cosv = j_cosf_got(rad);
        sinv = j_sinf_got(rad);
        pose[0] = pose[0] + (offX * cosv - offY * sinv);
        pose[1] = (offY * cosv + offX * sinv) + pose[1];
        half = (f32)frFontDrawEx(-1000.0f, -1000.0f, 0.0f, 0, 0, 0, itfLabelFontName, 1, 0) / 1.5f;
        cosv = j_cosf_got(rad);
        sinv = j_sinf_got(rad);
        frFontDrawEx2((pose[0] + offsetX + cosv * (half * -0.5f) + sinv * 5.0f) * 1.5f, (pose[1] + offsetY + sinv * (half * -0.5f) - cosv * 5.0f) * 1.5f, 0.0f, color | 255, 0, 0, itfLabelFontName, 0, 0, rotate, 0);
    }
}

#else
INCLUDE_ASM(itfPanelMapItemText);
#endif

INCLUDE_ASM(itfPanelMapItemDraw);
INCLUDE_ASM(itfMsgSelectButtonSetup);
