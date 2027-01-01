#include "include_asm.h"
#include "app/field/fldCrowdUnit.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/gfd.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/device/pakFile.h"
#include "app/field/fldResId.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldCrowdUnitDest.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/field/fldMisc.h"

INCLUDE_ASM(fldCrowdUnitCheckIdOverlap);
#ifdef NON_MATCHING
// 12/16 words differ
s32 fldCrowdUnitListGetState(fldCrowdLayoutSource *pSource)
{
    s32 i;

    for (i = 0; i < pSource->entryCount; i++) {
        if (pSource->pEntries[i * 52].flags & 4) {
            return 2;
        }
    }
    return 1;
}
#else
INCLUDE_ASM(fldCrowdUnitListGetState);
#endif

f32 fldCrowdUnitListGetRangeX(fldCrowdLayoutSource *a0)
{
    return a0->minRange;
}

f32 fldCrowdUnitListGetRangeY(fldCrowdLayoutSource *a0)
{
    return a0->maxRange;
}

INCLUDE_ASM(fldCrowdUnitElemStableSort);
INCLUDE_ASM(fldCrowdUnitElemSortToBuf);
INCLUDE_ASM(fldCrowdUnitElemMergeInPlace);
void *fldCrowdUnitRead(void)
{
    fldCrowdUnitReadWork *pWork = (fldCrowdUnitReadWork *)gfdMemAllocCore(24);
    gfdDevMemSetZero(pWork, 24);
    pWork->pRes = readReqPakFile("resource/resrcCrowdUnit.bin", 0);
    return pWork;
}


INCLUDE_ASM(fldCrowdUnitReadSync);
#ifdef NON_MATCHING
// 15/36 words differ
void fldCrowdUnitFree(fldCrowdUnitTable *pTable)
{
    u32 count;
    u64 i;
    appResrcItemB *pUnits;

    if (pTable == NULL) {
        return;
    }
    count = pTable->unitNum;
    pUnits = pTable->pUnits;
    for (i = 0; i < count; i++) {
        if (pUnits[i].pItems != NULL) {
            gfdMemFree(pUnits[i].pItems);
            pUnits = pTable->pUnits;
            pUnits[i].pItems = NULL;
            count = pTable->unitNum;
            pUnits = pTable->pUnits;
        }
    }
    gfdMemFree(pUnits);
    pTable->pUnits = NULL;
    gfdMemFree(pTable);
}
#else
INCLUDE_ASM(fldCrowdUnitFree);
#endif

appResrcItemB *resrcCrowdUnitTableGetEntry(fldCrowdUnitTable *pTable, s32 index)
{
    if (pTable == NULL)
    {
        return NULL;
    }
    if ((u32)pTable->unitNum <= (u32)index)
    {
        return NULL;
    }
    return pTable->pUnits + index;
}

INCLUDE_ASM(fldCrowdUnitCreateWork);
INCLUDE_ASM(fldCrowdUnitCreateObject);
s32 fldCrowdUnitSetupDefault(u32 *a1)
{
    *a1 |= 1;
    return 1;
}

INCLUDE_ASM(fldCrowdUnitSyncModel);
_VmathVector3 *fldCrowdUnitObjectGetTranslate(fldCrowdObject_t *pObject)
{
    if (pObject)
    {
        return gfdNodeGetTranslate(*(gfdNode **)pObject->cylinder.b);
    }
    return NULL;
}

INCLUDE_ASM(fldCutEdit_unitUpdate);
INCLUDE_ASM(fldCrowdUnitSetGraymobVisible);
INCLUDE_ASM(fldCrowdUnitSetAnim);
INCLUDE_ASM(fldCrowdUnitAlphaUpdate);
#ifdef NON_MATCHING
// 5/72 words differ
void fldCrowdUnitSetMaterialAlpha(fldCrowdUnit_t *pUnit, s32 index, f32 alpha)
{
    if (pUnit && pUnit->objectCount > index) {
        f32 value = pUnit->pObjects[index].alphaScale * alpha * pUnit->pObjects[index].alphaFade;
        s32 a;

        if (value < 0.0f) {
            a = 0;
        } else if (value > 255.0f) {
            a = 255;
        } else {
            a = (s32)value;
        }
        if (pUnit->flags & 4) {
            fldCrowdUnitSlot *pSlot = &pUnit->pObjects[index];
            u32 color = (pSlot->color & 0xFFFFFF00) | a;
            bool bVisible;

            gfdMeshSetMaterialColor(appResrcGetMesh(pSlot->pResrcB), color);
            bVisible = (pUnit->pObjects[index].flags & 0x48) != 0 && a != 0;
            appResrcSetVisible(pUnit->pObjects[index].pResrcB, bVisible);
        }
        pUnit->pObjects[index].alphaOut = alpha;
    }
}
#else
INCLUDE_ASM(fldCrowdUnitSetMaterialAlpha);
#endif

INCLUDE_ASM(fldCrowdUnitDetachObject);
INCLUDE_ASM(fldCrowdUnitObjectRead);
void fldCrowdUnitSetLoadFlag(u32 *a0, bool a1)
{
    *a0 = (*a0 & ~0x800u) | (a1 ? 0x800u : 0u);
}

#ifdef NON_MATCHING
// 5/20 words differ
void fldCrowdUnitObjectAddEPL(fldCrowdObject_t *pObject, u16 major, u16 minor)
{
    u16 id = fldATdngTboxAllocId();
    pObject->snd_play_cueid = appResrcRequestFormNpcModel(10, 2, id, major, minor, 0);
}

#else
INCLUDE_ASM(fldCrowdUnitObjectAddEPL);
#endif

INCLUDE_ASM(fldCrowdUnitObjectSync);
INCLUDE_ASM(fldCrowdUnitObjectRemove);
INCLUDE_ASM(fldCrowdUnitObjectDetachScene);
INCLUDE_ASM(fldCrowdUnitAttachSceneNode);
INCLUDE_ASM(fldCrowdUnitUpdateAnim);
INCLUDE_ASM(fldCrowdUnitObjectVisibleState);
void fldCrowdUnitElemSetFlag200(fldCrowdUnitFlagSet *a0, s32 a1, bool a2)
{
    u32 *pFlags = (u32 *)(a0->pSlots + 304 * (s64)a1);
    bool set = (a2 & 1) != 0;
    *pFlags &= 0xFFFFFDFF;
    if (set)
    {
        *pFlags |= 0x200;
    }
}


#ifdef NON_MATCHING
// 30/48 words differ
void fldCrowdUnitElemSetVisible(fldCrowdUnitVisible *pUnits, s32 index, bool visible)
{
    u32 bit = 0;
    fldCrowdUnitSlot *pSlot = &pUnits->pUnits[index];

    if (visible) {
        bit = 0x4000;
    }
    pSlot->flags = (pSlot->flags & 0xFFFFBFFF) | bit;
    if (pUnits->flags & 4) {
        if (pUnits->pUnits[index].flags & 0x20) {
            appResrcSetVisible(pUnits->pUnits[index].pResrcA, !visible);
        }
        if (pUnits->pUnits[index].flags & 0x40) {
            appResrcSetVisible(pUnits->pUnits[index].pResrcB, !visible);
        }
    }
}

#else
INCLUDE_ASM(fldCrowdUnitElemSetVisible);
#endif

s32 fldCrowdUnitElemGetFlag40(fldCrowdUnitQuery *a0, s32 a1)
{
    u8 *pSlot = (u8 *)(a0->pSlots + 304 * (s64)a1);

    return (pSlot[1] >> 6) & 1;
}

void fldCrowdUnitSetWait(fldCrowdObject_t *pObject, bool bWait)
{
    pObject->flags = (pObject->flags & ~0x100) | (bWait ? 0x100 : 0);
}

s32 fldCrowdUnitGetActive(fldCrowdUnitActive *a0)
{
    return a0->active & 1;
}

s32 fldCrowdUnitIsDisplayed(fldCrowdUnitList *a0, s32 a1)
{
    u8 *pSlot = (u8 *)&a0->pUnits[a1];

    return (pSlot[1] >> 1) & 1;
}

INCLUDE_ASM(fldCrowdUnitFadeIn);
INCLUDE_ASM(fldCrowdUnitStartFade);
INCLUDE_ASM(fldCrowdUnitFadeOut);
#ifdef NON_MATCHING
// 53/68 words differ
void fldCrowdUnitStartFadeOut(fldCrowdUnitFade *pUnits, s32 index, char mode, s32 frames)
{
    fldCrowdUnitSlot *pSlot;

    if (pUnits && pUnits->fadeCount > index) {
        pSlot = (fldCrowdUnitSlot *)pUnits->pFades + index;
        if (!(pSlot->flags & 0x503)) {
            pSlot->flags |= 2;
            ((fldCrowdUnitSlot *)pUnits->pFades + index)->flags &= ~0xC;
            ((fldCrowdUnitSlot *)pUnits->pFades + index)->fadeElapsed = 0.0f;
            gfdGetBaseFPS();
            ((fldCrowdUnitSlot *)pUnits->pFades + index)->fadeTime = (f32)frames / 30.0f;
            ((fldCrowdUnitSlot *)pUnits->pFades + index)->fadeMode = mode;
            ((fldCrowdUnitSlot *)pUnits->pFades + index)->fadeModeB = mode;
            pSlot = (fldCrowdUnitSlot *)pUnits->pFades + index;
            pSlot->fadeAlpha = ((f32)pSlot->fadeMode - pSlot->fadeFrom) / pSlot->fadeTime;
            pSlot = (fldCrowdUnitSlot *)pUnits->pFades + index;
            pSlot->fadeAlphaB = ((f32)pSlot->fadeModeB - pSlot->alphaOut) / pSlot->fadeTime;
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitStartFadeOut);
#endif

bool fldCrowdUnitGroupIsIdle(fldCrowdUnitGroup *pGroup)
{
    fldCrowdUnitSlot *pSlots;
    s32 i;

    if (pGroup && (pGroup->groupFlags & 4)) {
        pSlots = (fldCrowdUnitSlot *)pGroup->pItems;
        for (i = 0; i < pGroup->groupState; i++) {
            if (!(pSlots[i].flags & 0x6000) && (pSlots[i].flags & 3)) {
                return false;
            }
        }
    }
    return true;
}


INCLUDE_ASM(fldCrowdUnitElemStartFadeIn);
INCLUDE_ASM(fldCrowdUnitElemStartFadeOut);
void fldCrowdUnitElemSetFlag400(fldCrowdUnitFade *a0, s32 a1)
{
    if (a0 != NULL && a0->fadeCount > a1)
    {
        u32 *pFlags = (u32 *)(a0->pFades + 304 * a1);
        *pFlags |= 0x400;
    }
}

#ifdef NON_MATCHING
// 24/40 words differ
void fldCrowdUnitElemStartAlphaIn(fldCrowdUnitFade *pUnit, s32 index, s32 frames)
{
    fldCrowdUnitSlot *pSlot;

    if (pUnit != NULL && pUnit->fadeCount > index) {
        pSlot = (fldCrowdUnitSlot *)pUnit->pFades + index;
        if ((pSlot->flags & 0x200000) == 0 && pSlot->alphaFade < 1.0f) {
            pSlot->flags |= 0x200000;
            ((fldCrowdUnitSlot *)pUnit->pFades + index)->flags &= ~0x400000u;
            ((fldCrowdUnitSlot *)pUnit->pFades + index)->alphaStart = ((fldCrowdUnitSlot *)pUnit->pFades + index)->alphaFade;
            ((fldCrowdUnitSlot *)pUnit->pFades + index)->alphaTime = 0.0f;
            ((fldCrowdUnitSlot *)pUnit->pFades + index)->alphaRate = (f32)frames / 30.0f;
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitElemStartAlphaIn);
#endif

#ifdef NON_MATCHING
// 24/44 words differ
void fldCrowdUnitElemStartAlphaOut(fldCrowdUnitFade *pUnits, s32 index, s32 frames)
{
    u32 *pFlags;

    if (pUnits) {
        if (pUnits->fadeCount > index) {
            pFlags = (u32 *)(pUnits->pFades + 304 * (s64)index);
            if (!(*pFlags & 0x400000) && *(f32 *)(pUnits->pFades + 304 * (s64)index + 224) > 0.4f) {
                *pFlags |= 0x400000;
                *(u32 *)(pUnits->pFades + 304 * (s64)index) &= ~0x200000;
                *(u32 *)(pUnits->pFades + 304 * (s64)index + 228) = *(u32 *)(pUnits->pFades + 304 * (s64)index + 224);
                *(u32 *)(pUnits->pFades + 304 * (s64)index + 232) = 0;
                *(f32 *)(pUnits->pFades + 304 * (s64)index + 236) = (f32)frames / 30.0f;
            }
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitElemStartAlphaOut);
#endif

INCLUDE_ASM(fldCrowdUnitObjectSetTranslate);
void fldCrowdUnitObjectSetRotate(fldCrowdObject_t *pObject, _VmathQuat *pDir)
{
    if (pObject)
    {
        gfdNodeSetRotate(*(gfdNode **)pObject->cylinder.b, pDir);
    }
}

INCLUDE_ASM(fldCrowdUnitObjectSetAnimation);
INCLUDE_ASM(fldCrowdUnitSetAnimTrack);
#ifdef NON_MATCHING
// 38/120 words differ
void fldCrowdUnitSetAllAlpha(fldCrowdUnitAlpha *pUnit, bool bVisible)
{
    s32 i;
    f32 value;

    if (pUnit != NULL && (pUnit->flags & 0x404) == 4 && pUnit->num > 0) {
        value = bVisible ? 1.0f : 0.0f;
        for (i = 0; i < pUnit->num; i++) {
            pUnit->pData[i].alpha = value;
        }
    }
}
#else
INCLUDE_ASM(fldCrowdUnitSetAllAlpha);
#endif

void fldCrowdUnitSetFlag2000(u32 *a0, bool a1)
{
    if (a0 != NULL)
    {
        bool set = (a1 & 1) != 0;
        *a0 = (*a0 & 0xFFFFDFFF) | (set ? 0x2000 : 0);
    }
}


INCLUDE_ASM(fldCrowdUnitObjectSetMaterialRGB);
INCLUDE_ASM(fldEPLTaskUpdate);
void fldLocalBufFree(fldLocalBufHolder *pHolder)
{
    gfdMemFree(pHolder->pBuf);
}
