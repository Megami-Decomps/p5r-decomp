#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPolygonBoardRender.h"
#include "target/ps3/src/gfdTh.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/job/gfdThreadJob.h"
#include "target/core/src/graphics/effect/epl/gfdEPLRandom.h"
#include "target/core/src/graphics/effect/epl/gfdEPLPostEffect.h"

#ifdef NON_MATCHING
// 24/32 words differ
void gfdEPLPolygonBoardGeometrySetup(gfdEPLPolygonJob *pJob, gfdEPLPolygon *pPolygon, s32 pass)
{
    u64 (*pTable)[4] = (u64 (*)[4])list;

    switch (pass)
    {
    case 6:
        pJob->pFunc = pTable[pPolygon->resIndex][3];
        break;
    case 4:
        pJob->pFunc = pTable[pPolygon->resIndex][2];
        break;
    case 1:
        pJob->pFunc = pTable[pPolygon->resIndex][1];
        break;
    }
    pJob->pParams = (s64)pPolygon;
    pJob->resId = gfdGlb.gfdRenderEffectFlags;
}

#else
INCLUDE_ASM(gfdEPLPolygonBoardGeometrySetup);
#endif

s64 gfdEPLPolygonBoardCreateNull()
{
    return 0;
}

void gfdEPLPolygonBoardReleaseNull(void *)
{
}

void gfdEPLPolygonBoardUpdateMotion(gfdEplMotionUpdateParam *arg)
{
    gfdEPLMotion *pMotion = arg->pMotion;
    f32 newTimer = -2.0f;
    gfdEPLMotionState *pState = pMotion->pState;
    f32 deltaTime = arg->deltaTime;
    gfdEPLMotionParams *pParams = *(gfdEPLMotionParams **)pMotion->pParams;
    f32 duration = pParams->duration;
    f32 endTimer;
    f32 timer;
    f32 step;
    f32 vx;
    f32 vy;

    if (pParams->flags & 1)
    {
        endTimer = -1.0f;
    }
    else
    {
        endTimer = -2.0f;
    }
    if (deltaTime + pState->timer > duration)
    {
        timer = endTimer;
    }
    else
    {
        timer = pState->timer;
    }
    if (timer == -1.0f)
    {
        s32 mode = pParams->mode;
        u32 *pRand = &pMotion->randState;

        if (mode != 2)
        {
            if (mode == 1)
            {
                goto backward;
            }
            if (mode)
            {
                goto angle;
            }
            if (!(gfdEPLRandStep(pRand) & 1))
            {
            backward:
                pState->speedX = -(pParams->speedBase + gfdEPLRandFloat(pRand) * pParams->speedRange);
                pState->speedY = -pParams->speedScale;
                goto angle;
            }
        }
        pState->speedX = pParams->speedBase + gfdEPLRandFloat(pRand) * pParams->speedRange;
        pState->speedY = pParams->speedScale;
    angle:
        pState->angle = (pParams->angleBase + gfdEPLRandFloat(pRand) * pParams->angleRange) * 0.017453293f;
        step = 0.0f;
        newTimer = 0.0f;
        vx = pState->angle + pState->speedX * step;
        vy = pState->speedY * step;
        pState->posX = vx - step * vy;
    }
    else if (timer != -2.0f)
    {
        step = deltaTime + timer;
        newTimer = step;
        vx = pState->angle + step * pState->speedX;
        vy = step * pState->speedY;
        pState->posX = vx - step * vy;
    }
    pState->timer = newTimer;
    pMotion->flags &= ~1u;
}


INCLUDE_ASM(gfdEplPolygonBoardRender);
INCLUDE_ASM(gfdEPLPolygonBoardRenderHalf);
INCLUDE_ASM(gfdEPLPolygonBoardRenderFade);
