#include "include_asm.h"
#include "app/field/panel/fldPanelMap_2.h"
#include "app/field/fldScnChange.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/field/fldLocal.h"
#include "target/core/src/math/gfdMath.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/panel/fldSprite.h"

#ifdef NON_MATCHING
// 25/1980 words differ
s32 fldPanelMmtMapUpdate(gfdTask *pTask)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    u32 phase = (u32)pWork->initParam;
    s32 flags = pWork->flags.i32[0];
    if ((flags & 0x200) == 0)
    {
        return phase >= 2;
    }
    if (phase < 2)
    {
        return 0;
    }
    if ((flags & 0x400) == 0)
    {
        pWork->flags.i32[0] = flags | 0x400;
        fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
    }
    return (pWork->mapFlags.b[1] & 4) == 0;
}

#else
INCLUDE_ASM(fldPanelMmtMapUpdate);
#endif

INCLUDE_ASM(fldPanelMmtMapInit);
INCLUDE_ASM(fldPanelMmtMapUpdateInit);
#ifdef NON_MATCHING
// 12/20 words differ
bool fldLocalCheckMapReady(gfdTask *pTask)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    s32 flags = pWork->flags.i32[0];

    if (flags & 0x100) {
        if ((~pWork->mapFlags.i32[0] & 0x202) == 0) {
            return 1;
        }
        return 0;
    }
    if ((flags & 4) == 0 && (pWork->mapFlags.i32[0] & 0x400) != 0) {
        return 0;
    }
    if (pWork->mapFlags.i32[0] & 2) {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckMapReady);
#endif

INCLUDE_ASM(fldLocalEndMapEffect);
INCLUDE_ASM(fldMmtMapInitEndEffect);
s32 fldMmtMapCheckEndReady(gfdTask *pTask)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    u32 status;
    if ((pWork->flags.b[1] & 1) != 0)
    {
        if (!(pWork->prevVal <= 0.0f))
        {
            return 0;
        }
        status = pWork->mapFlags.i32[0];
    }
    else
    {
        status = pWork->mapFlags.i32[0];
        if ((status & 0x400) != 0)
        {
            return 0;
        }
    }
    return (status >> 2) & 1;
}

INCLUDE_ASM(fldMmtMapEnd);
INCLUDE_ASM(fldPanelMementosMapGetTask);
INCLUDE_ASM(fldPanelMementosExists);
INCLUDE_ASM(fldPanelMmapWhole);
s32 fldPanelMmapWholeIsDone(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_mementos_map");
    if (!pTask)
    {
        return 1;
    }
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    u32 status;
    if ((pWork->flags.b[1] & 1) != 0)
    {
        if (!(pWork->prevVal <= 0.0f))
        {
            return 0;
        }
        status = pWork->mapFlags.i32[0];
    }
    else
    {
        status = pWork->mapFlags.i32[0];
        if ((status & 0x400) != 0)
        {
            return 0;
        }
    }
    return (status >> 2) & 1;
}

void fldPanelMementosClose(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_mementos_map");
    fldPanelMmtMapMain *pMain;

    if (pTask != NULL)
    {
        pMain = (fldPanelMmtMapMain *)pTask->workData;
        pMain->closeState = 4;
        if (pMain->pSprite != 0)
        {
            sprDestroyHandle__(pMain->pSprite);
            pMain->pSprite = 0;
        }
    }
}

INCLUDE_ASM(fldPanelMmapNewStage);
#ifdef NON_MATCHING
// 44/60 words differ
s32 fldPanelMmtMapCheckReady(void)
{
    gfdTask *pTask = gfdTaskFindByName("fld_panel_mementos_map");
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)pTask->workData;
    s32 flags;
    s32 mapFlags;
    u32 initParam;

    if (pWork->phase <= 0)
    {
        initParam = (u32)pWork->initParam;
        flags = pWork->flags.i32[0];
        if ((flags & 0x200) != 0)
        {
            if (initParam < 2)
            {
                return 0;
            }
            if ((flags & 0x400) == 0)
            {
                pWork->flags.i32[0] = flags | 0x400;
                fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
            }
            if ((pWork->mapFlags.i32[0] & 0x400) != 0)
            {
                return 0;
            }
            pWork = (fldMmtMapWorkHead *)pTask->workData;
            if ((pWork->flags.i32[0] & 0x200) != 0)
            {
                return 0;
            }
        }
        else if (initParam < 2 || (flags & 0x200) != 0)
        {
            return 0;
        }
        fldPanelMmtMapInit((fldPanelMmtMapWork *)pWork);
    }
    else
    {
        flags = pWork->flags.i32[0];
        if ((flags & 0x100) != 0)
        {
            if ((~pWork->mapFlags.i32[0] & 0x202) == 0)
            {
                return 1;
            }
        }
        else
        {
            mapFlags = pWork->mapFlags.i32[0];
            if ((flags & 4) != 0 || (mapFlags & 0x400) == 0)
            {
                if ((mapFlags & 2) != 0)
                {
                    return 1;
                }
            }
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldPanelMmtMapCheckReady);
#endif

INCLUDE_ASM(fldMmtMapEndByName);
s32 fldPanelMmapStageExitIsDone(void)
{
    fldMmtMapWorkHead *pWork = (fldMmtMapWorkHead *)gfdTaskFindByName("fld_panel_mementos_map")->workData;
    u32 status;
    if ((pWork->flags.b[1] & 1) != 0)
    {
        if (!(pWork->prevVal <= 0.0f))
        {
            return 0;
        }
        status = pWork->mapFlags.i32[0];
    }
    else
    {
        status = pWork->mapFlags.i32[0];
        if ((status & 0x400) != 0)
        {
            return 0;
        }
    }
    return (status >> 2) & 1;
}

s32 fldMainUpdateAllowed(void)
{
    s32 type = fldLocalGetScnChangeFadeType();
    if (type == 14)
    {
        return 0;
    }
    if (type == 18)
    {
        return 0;
    }
    return 1;
}


INCLUDE_ASM(fldGetDataTable);
INCLUDE_ASM(fldMmtMapUpdateMain);
INCLUDE_ASM(fldColorFadeUpdate);
INCLUDE_ASM(fldPanelMmtMapUpdateCameraBlend);
INCLUDE_ASM(fldPanelMmtMapRandomizeDirections);
INCLUDE_ASM(fldATDngStencilMaskDraw);
void fldPanelMmtMapNop()
{
}

INCLUDE_ASM(fldPanelMmtMapSwapShortPair);
INCLUDE_ASM(fldPanelMmtMapUpdateOpen);
INCLUDE_ASM(fldPanelMmtMapUpdateEaseTimers);
INCLUDE_ASM(fldPanelMmtMapUpdateEnvFade);
INCLUDE_ASM(fldPanelIconGetSpriteNo);
INCLUDE_ASM(fldPanelMmtMapSelectCameraPreset);
s32 fldPanelMmtMapCheckRangeQuestDone(void)
{
    if ((fldLocalCheckATDngRangeUsed(1) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(1) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(2) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(2) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(3) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(3) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(4) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(4) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(5) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(5) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(6) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(6) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(7) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(7) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(8) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(8) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(9) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(8) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(9) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(8) != 0)
    {
        return 1;
    }
    if ((fldLocalCheckATDngRangeUsed(10) & 1) == 0 && (u16)fldLocalCountATDngDoneQuest(9) != 0)
    {
        return 1;
    }
    return 0;
}

#ifdef NON_MATCHING
// 81/180 words differ
void fldPanelMmtMapStartCameraDrift(fldPanelMmtMapMain *pMain, char bRandom)
{
    f32 slideTime;
    f32 angle;
    f32 radius;
    f32 dx;
    f32 dy;
    f32 dist;

    gfdDevMemCopy(&pMain->curPosX, &pMain->prevPosX, 12);
    if (!(bRandom & 1))
    {
        pMain->dstPosX = 0.0f;
        pMain->dstPosY = 0.0f;
        pMain->dstPosZ = 0.0f;
        slideTime = 0.333333343f;
    }
    else
    {
        angle = gfdUnitRand() * 6.28318548f;
        radius = gfdUnitRand() * 30.0f;
        pMain->dstPosX = j_cosf_got(angle) * radius;
        pMain->dstPosY = radius * j_sinf_got(angle);
        pMain->dstPosZ = gfdSymmetricRand() * 0.02f;
        dx = pMain->dstPosX - pMain->curPosX;
        dy = pMain->dstPosY - pMain->curPosY;
        dist = sqrtf(fmaxf(dx * dx + dy * dy, 0.0f)) / 30.0f;
        slideTime = dist * 6.66666651f;
        if (dist <= 0.5f)
        {
            slideTime = 3.33333325f;
        }
    }
    gfdDevMemSetZero(&pMain->fadeRatio, 48);
    pMain->animNo = 0;
    pMain->slideTime = slideTime;
    pMain->lastState = 0;
    ((s32 *)&pMain->stateBits)[0] |= 0x41;
}

#else
INCLUDE_ASM(fldPanelMmtMapStartCameraDrift);
#endif

INCLUDE_ASM(fldATDngCheckAreaOpen);
INCLUDE_ASM(fldPanelMmtMapSpriteInitParticles);
INCLUDE_ASM(fldPanelMmtMapSetFloorCellsLow);
INCLUDE_ASM(fldPanelMmtMapSetFloorCellsHigh);
INCLUDE_ASM(fldPanelMmtMapGetListPos);
void fldPanelMmtMapUpdateWave(fldPanelMmtMapMain *pMain)
{
    s32 flags = pMain->prevScale;
    f32 time;
    f32 gapSum;
    f32 gapX;
    f32 gapY;
    s32 cycle;
    f32 local;
    f32 amp;
    f32 ratio;
    f32 wave;
    f32 phase;
    f32 t;

    if ((flags & 1) == 0)
    {
        return;
    }
    time = pMain->scrollSpd + pMain->timeAcc;
    gapX = pMain->gapX;
    gapY = pMain->gapY;
    gapSum = (gapX + gapY) + pMain->gapZ;
    cycle = (s32)(time / gapSum);
    pMain->timeAcc = time;
    local = time - gapSum * (f32)cycle;
    if ((flags & 0x10) != 0)
    {
        amp = 1.0f;
    }
    else
    {
        s32 stepNo = pMain->stepNo;

        ratio = 1.0f;
        if (stepNo >= 1)
        {
            ratio = 1.0f - (f32)(cycle / stepNo);
        }
        if (stepNo <= cycle)
        {
            ratio = 0.0f;
        }
        t = 1.0f - (1.0f < ratio ? 1.0f : ratio);
        phase = ratio < 0.0f ? 1.0f : t;
        amp = 1.0f - phase * phase;
    }
    if (local >= gapX)
    {
        ratio = (local - gapX) / gapY;
        if (pMain->stepNo - 1 == cycle && ratio >= 0.75f)
        {
            t = (ratio - 0.75f) * 4.0f;
            phase = (1.0f < t ? 1.0f : t) * 3.14159274f - 1.57079637f;
            wave = t < 0.0f ? -1.57079637f : phase;
            wave = (j_sinf_got(wave) + 1.0f) * 0.5f - 1.0f;
        }
        else
        {
            wave = j_sinf_got(ratio * 6.28318548f);
        }
        f32 accX = wave * pMain->accelScale;
        f32 accY = wave * pMain->accel;

        pMain->velX = amp * accX;
        pMain->velY = amp * accY;
    }
}


INCLUDE_ASM(fldRenderStateSetDefault2D);
INCLUDE_ASM(fldATDngPanelDraw);
INCLUDE_ASM(cmpMenuMainDrawPanels);
INCLUDE_ASM(fldATDngMarkListDraw);
INCLUDE_ASM(cmpDungeonMenuDraw);
INCLUDE_ASM(fldATDngFloorPanelDraw);
INCLUDE_ASM(fldPanelRingDraw);
INCLUDE_ASM(cmpPanelSpriteDrawSet);
INCLUDE_ASM(cmpDungeonFloorMarkDraw);
#ifdef NON_MATCHING
// 52/92 words differ
void cmpPanelSpriteDraw(cmpMenuMainWork *pMain, f32 *pOffset, s32 spriteNo)
{
    s32 flags = pMain->field_8;
    f32 baseY;
    f32 offsetY;
    f32 offsetX;
    f32 posX;
    f32 posY;

    if ((flags & 0x100) != 0)
    {
        baseY = pMain->baseY;
    }
    else
    {
        baseY = 0.0f;
    }
    if ((pMain->viewFlags & 0x20000) == 0)
    {
        baseY = baseY + pMain->offsetY;
    }
    offsetX = pMain->offsetX;
    posX = pOffset[0];
    posY = pOffset[1];
    if ((flags & 0x100) != 0)
    {
        offsetY = pMain->baseY;
    }
    else
    {
        offsetY = 0.0f;
    }
    if ((pMain->viewFlags & 0x20000) == 0)
    {
        offsetY = offsetY + pMain->offsetY;
    }
    if ((flags & 0x100) == 0)
    {
        f32 sum = offsetX + offsetY;
        f32 y = posY + cmpPanelSpriteTable[spriteNo].posY * sum;
        sprWork_s *pSprite = pMain->pSprite;
        u32 frameIdx = cmpPanelSpriteTable[spriteNo].frameIdx;
        f32 scaleY = cmpPanelSpriteTable[spriteNo].scaleY;
        f32 scale = (baseY + offsetX) * cmpPanelSpriteTable[spriteNo].scaleX;
        f32 x = posX + cmpPanelSpriteTable[spriteNo].posX * sum;
        gfdRGBA color;
        f32 width = fldSpriteGetWidth(pSprite, frameIdx);
        f32 height = fldSpriteGetHeight(pSprite, frameIdx);

        color.r = 0xFF;
        color.g = 0xFF;
        color.b = 0xFF;
        color.a = 0xFF;
        fldSpriteRenderEx(pSprite, frameIdx, &color, &color, &color, &color, x * 1.5f - width * 0.5f, y * 1.5f - height * 0.5f, 0.0f, scale, scale, width * 0.5f, height * 0.5f, 0.0f, 0.0f, 0.0f, scaleY * 57.29578f);
    }
}

#else
INCLUDE_ASM(cmpPanelSpriteDraw);
#endif

INCLUDE_ASM(cmpPanelSpriteFadeDraw);
INCLUDE_ASM(cmpRingMeshDraw);
INCLUDE_ASM(cmpCircleMeshDraw);
INCLUDE_ASM(cmpPanelIconDraw);
INCLUDE_ASM(cmpMapPanelMarkerDraw);
INCLUDE_ASM(cmpMapPanelGetEntryPosition);
INCLUDE_ASM(cmpPanelRectDraw);
INCLUDE_ASM(campDrawWipeQuad);
INCLUDE_ASM(fldPanelFrameQuadDraw);
INCLUDE_ASM(campDrawEffectBuildQuad);
INCLUDE_ASM(fldPanelCornerSpriteDraw);
INCLUDE_ASM(fldPanelEdgeDraw);
INCLUDE_ASM(fldPanelArrowDraw);
INCLUDE_ASM(fldPanelCornerDraw);
INCLUDE_ASM(fldPanelBarDraw);
INCLUDE_ASM(fldPanelSpriteBarDraw);
INCLUDE_ASM(fldSpriteDrawDistortMesh);
INCLUDE_ASM(fldPanelMmtMapInitMarkers);
INCLUDE_ASM(campInitHelpTable);
INCLUDE_ASM(fldMenuDraw);
INCLUDE_ASM(fldMenuListEntryDraw);
