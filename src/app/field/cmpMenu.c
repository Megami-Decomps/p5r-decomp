#include "include_asm.h"
#include "app/field/cmpMenu.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"

INCLUDE_ASM(cmpMenuCursorTweenUpdate);
INCLUDE_ASM(cmpMenuListTweenUpdate);
INCLUDE_ASM(cmpMenuRotTweenUpdate);
#ifdef NON_MATCHING
// 39/53 words differ
void cmpMenuSlideOffsetUpdate(cmpMenuSlideWork *pWork)
{
    f32 rate;
    f32 offset;
    f32 target;

    target = 0.0f;
    if (pWork->enabled)
    {
        rate = cmpDrawCalcRate(pWork->slideTimer, target, pWork->duration, 0);
        switch (pWork->enabled)
        {
        case 1:
        case 4:
            offset = 8.0f;
            break;
        case 2:
        case 3:
            offset = -8.0f;
            break;
        default:
            goto advance;
        }
        target = cmpDrawCalcBlend(offset, target, rate);
    }
    pWork->slideOffset = target;
    if (!pWork->enabled)
    {
        return;
    }
advance:
    if (cmpAdvanceByFrameTime(&pWork->slideTimer, pWork->duration, 1.0f))
    {
        pWork->enabled = 0;
    }
}
#else
INCLUDE_ASM(cmpMenuSlideOffsetUpdate);
#endif

INCLUDE_ASM(cmpMenuEffectDraw);
INCLUDE_ASM(cmpMenuPushQuadVertices);
INCLUDE_ASM(cmpMenuParticleInitCategory);
INCLUDE_ASM(cmpMenuParticleInitItem);
INCLUDE_ASM(fldProcKeyConfigMenuInit);
