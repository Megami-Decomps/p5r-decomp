#include "include_asm.h"
#include "app/resource/resrcApp.h"
#include "app/resource/resrcManager.h"
#include "app/field/fldMain.h"
#include "app/unknown/appResrc.h"
#include "app/field/fldNpc.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/graphics/model/mdlLookAt.h"
#include "app/field/fldCrowdUnitDest.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "lib/nn/gfx/detail.h"
#include "app/resource/resrcSound.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/resource/appPak.h"
#include "app/resource/resrcFile.h"
#include "app/field/fldMisc.h"
#include "app/field/fldBGObj.h"
#include "app/unknown/appResrc.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/animation/gfdTimeLine.h"
#include "app/field/fldCurve.h"
#include "app/script/scrTraceCode.h"
#include "app/resource/resrcWeapon.h"
#include "app/field/fldCrowdUnitDest.h"
#include "app/field/fldCollis.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "app/field/appResrc.h"
#include "app/field/panel/fldDngFilterWeather.h"
#include "app/unknown/appResrc.h"
#include "app/graphics/model/mdlLookAt.h"
#include "app/field/fldCarCtrl.h"
#include "app/field/fldUnitAnimal.h"
#include "app/field/fldCrowdUnitDest.h"

INCLUDE_ASM(appResrcEplLoadAsync);
INCLUDE_ASM(appResrcLipsTableLoadUpdate);
INCLUDE_ASM(appResrcGetLipsTableEntry);
u32 appResrcAnimGetTrack_addId(u32 anim)
{
    if (anim < 5) {
        return 1;
    }
    if (anim < 15) {
        return 2;
    }
    if (anim < 20) {
        return 3;
    }
    if (anim < 25) {
        return 4;
    }
    if (anim < 35) {
        return 5;
    }
    return anim < 60 ? 6 : -1;
}

INCLUDE_ASM(appResrcModelEmoteAnimSet);
void appResrcUnitInitSoundPlayers(appResrcUnit *pUnit)
{
    pUnit->pSound = 1;
    pUnit->lookupVal = 300;
    if (!(pUnit->stat & 1))
    {
        pUnit->stat |= 0x40000000000;
        return;
    }
    if (resrcSoundGetPlayer(pUnit, 2))
    {
        if (resrcSoundGetPlayer(pUnit, 3))
        {
            return;
        }
    }
    else
    {
        resrcSoundCreatePlayer(pUnit, 2, 6, pUnit->pSound);
        if (resrcSoundGetPlayer(pUnit, 3))
        {
            return;
        }
    }
    resrcSoundCreatePlayer(pUnit, 3, 6, pUnit->pSound);
}

void appResrcUnitSetSoundBank(appResrcUnit *pUnit, s32 bank)
{
    pUnit->pSound = bank;
    pUnit->lookupVal = 300;
    if (!(pUnit->stat & 1))
    {
        pUnit->stat |= 0x40000000000;
        return;
    }
    if (resrcSoundGetPlayer(pUnit, 2))
    {
        if (resrcSoundGetPlayer(pUnit, 3))
        {
            return;
        }
    }
    else
    {
        resrcSoundCreatePlayer(pUnit, 2, 6, pUnit->pSound);
        if (resrcSoundGetPlayer(pUnit, 3))
        {
            return;
        }
    }
    resrcSoundCreatePlayer(pUnit, 3, 6, pUnit->pSound);
}

INCLUDE_ASM(appResrcUnitCreateFootstepPlayers);
void appResrcUnitSetFootstepSeEnable(appResrcUnit *pUnit, bool bEnable)
{
    pUnit->stat = (pUnit->stat & ~0x80000000000ULL) | ((bEnable & 1) ? 0x80000000000ULL : 0);
}


void appResrcUnitSetFootstepEffectEnable(appResrcUnit *pUnit, bool bEnable)
{
    pUnit->stat = (pUnit->stat & ~0x100000000000ULL) | (bEnable ? 0x100000000000ULL : 0);
}

void fldResrcSetScale(appResrcUnit *pRes, f32 scale)
{
    pRes->scaleVal = scale;
}

appResrcUnit *fldResrcResetScale(appResrcUnit *pResrc)
{
    pResrc->scaleVal = 1.0f;
    return pResrc;
}

void appResrcUnitSetFootstepEffect2Enable(appResrcUnit *pUnit, bool bEnable)
{
    pUnit->stat = (pUnit->stat & ~0x200000000000ULL) | (bEnable ? 0x200000000000ULL : 0);
}

#ifdef NON_MATCHING
// 5/20 words differ
bool fldResrcIsReady(appResrcUnit *pUnit)
{
    u64 type = pUnit->resId >> 58;
    bool bOutOfRange = (u32)type > 5;
    s32 mask = (1 << type) & 0x26;
    bool bInvalid = bOutOfRange || mask == 0;

    return !bInvalid && (pUnit->stat & 1) != 0 && pUnit->pDataPtr && pUnit->pFilePtr != 0;
}

#else
INCLUDE_ASM(fldResrcIsReady);
#endif

#ifdef NON_MATCHING
// 5/20 words differ
s32 fldResrcGetSlot(appResrcUnit *pUnit)
{
    u32 type = pUnit->resId >> 58;
    bool bOver = type > 5;
    s32 bit = (1 << type) & 0x26;
    bool bInvalid = bOver || bit == 0;

    if (!bInvalid && (pUnit->stat & 1) && pUnit->pDataPtr)
    {
        return pUnit->flags;
    }
    return 0;
}
#else
INCLUDE_ASM(fldResrcGetSlot);
#endif

INCLUDE_ASM(appResrcModelFootstepSetup);
INCLUDE_ASM(appResrcAnimResetTrack);
INCLUDE_ASM(appResrcModelFootstepUpdate);
INCLUDE_ASM(frFontResrcStartLipSync);
INCLUDE_ASM(appResrcModelLipSyncStop);
#ifdef NON_MATCHING
// 16/20 words differ
bool appResrcModelLipSyncCheckActive(appResrcUnit *pUnit)
{
    u64 type = pUnit->resId >> 58;
    bool bOver = (u32)type > 6;
    s32 bit = (1 << type) & 0x66;
    bool bInvalid = bOver || bit == 0;

    if (!bInvalid && (pUnit->stat & 1))
    {
        return pUnit->isReady != 0;
    }
    return false;
}
#else
INCLUDE_ASM(appResrcModelLipSyncCheckActive);
#endif

INCLUDE_ASM(appResrcModelLipSyncUpdate);
INCLUDE_ASM(appResrcFieldSetPartsSync);
u64 *appResrcFieldSetPartsFlag(appResrcUnit *pUnit, s32 index, char bEnable)
{
    resrcFieldWork *pWork = (resrcFieldWork *)pUnit;

    if (pUnit->resId >> 58 == 11 && (pUnit->resId & 0xFFFE00000) <= 0x3100000) {
        pWork->objectData[index + 5176] = bEnable & 1;
    }
    return &pUnit->resId;
}

INCLUDE_ASM(appResrcFieldGetPartsFlag);
INCLUDE_ASM(appResrcFieldCheckPartsMissing);
INCLUDE_ASM(appResrcFieldGetPartsMesh);
INCLUDE_ASM(appResrcFieldSetReadRange);
INCLUDE_ASM(appResrcFieldClearReadRange);
INCLUDE_ASM(appResrcFieldSetReadSize);
INCLUDE_ASM(appResrcInitialze);
INCLUDE_ASM(appResrcUpdate);
bool appResrcAnimationCheckEnd(appResrcUnit *pUnit, u32 trackIndex)
{
    if (!pUnit)
    {
        return true;
    }
    gfdAnimController *pAnimCtrl = appResrcGetAnimCtrl(pUnit);
    if (!pAnimCtrl)
    {
        return true;
    }
    return gfdAnimControllerCheckEnd(pAnimCtrl, trackIndex);
}

INCLUDE_ASM(appResrcAnimationSet);
INCLUDE_ASM(appResrcAdditionalAnimationSetTrack);
void appResrcAnimationSetSpeed(appResrcUnit *pRes, u32 track, f32 speed)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL)
    {
        pAnimCtrl = appResrcGetAnimCtrl(pRes);
        if (pAnimCtrl != NULL)
        {
            gfdAnimControllerSetSpeed(pAnimCtrl, track, speed);
        }
    }
}

INCLUDE_ASM(appResrcGetMesh);
INCLUDE_ASM(appResrcRemove);
appResrcHandle *appResrcGetFirstByType(s32 type)
{
    return (appResrcHandle *)ResrcGetFirst((ResrcManager_t *)appResrcManager, type);
}


INCLUDE_ASM(appResrcGetFirst);
INCLUDE_ASM(appResrcSearchCustom);
INCLUDE_ASM(appResrcGetLast);
INCLUDE_ASM(appResrcGetHighFlag);
s32 appResrcCheckFieldTexFlagA(appResrcHandleB * pEPL)
{
    return pEPL->flags & 1;
}

appResrcUnit *appResrcSearchCustomEnabled(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    appResrcUnit *pUnit = appResrcSearchCustom(a1, a2, a3, a4, a5, a6);
    if (pUnit)
    {
        if (pUnit->unk18[0] & 1)
        {
            return NULL;
        }
    }
    return pUnit;
}

INCLUDE_ASM(appResrcCountNotReady);
INCLUDE_ASM(appResrcSearchSH);
INCLUDE_ASM(appResrcCheckAnyStat10);
INCLUDE_ASM(appResrcGetUID);
INCLUDE_ASM(appResrcModelReplace);
INCLUDE_ASM(appResrcGetTranslateNode);
INCLUDE_ASM(appResrcGetRotateNode);
INCLUDE_ASM(appResrcUpdate_modelNpc);
INCLUDE_ASM(appResrcUpdate_modelParty);
INCLUDE_ASM(appResrcSetTranslateNode);
INCLUDE_ASM(appResrcSetRotateNode);
INCLUDE_ASM(appResrcFieldMngGet);
INCLUDE_ASM(appResrcObjectRelease);
INCLUDE_ASM(appResrcModelKillTasks);
INCLUDE_ASM(appResrcDetachMesh);
INCLUDE_ASM(appResrcObjectSetVisible);
INCLUDE_ASM(appResrcObjectResetColor);
INCLUDE_ASM(appResrcModelSetColor);
void appResrcSetFieldSoundPause(appResrcUnit *pRes, char bPause)
{
    resrcFieldWork *pWork = (resrcFieldWork *)pRes;

    if (pRes->resId >> 58 == 11)
    {
        if (pWork->pSndMan)
        {
            appResrcSoundSetPause(pWork->pSndMan, bPause & 1);
            if (bPause & 1)
            {
                fldSndEnvPlayerResume(pRes, 10);
            }
        }
    }
}

INCLUDE_ASM(appResrcObjectResetSpawn);
#ifdef NON_MATCHING
// 5/12 words differ
void appResrcModelSetFlag(appResrcModelWorkFlag *pWork, char bEnable)
{
    u16 flags;

    if (pWork && (u64)pWork->resId >> 58 == 11) {
        flags = pWork->flags;
        if (bEnable & 1) {
            pWork->flags = (flags & 0x7FFF) | 0x8000;
        } else {
            pWork->flags = flags & 0x7FFF;
        }
    }
}

#else
INCLUDE_ASM(appResrcModelSetFlag);
#endif

INCLUDE_ASM(appResrcDetachNode);
INCLUDE_ASM(appResrcRemoveAsync);
INCLUDE_ASM(appResrcMarkRemove);
void appResrcModelFlushPending(void)
{
    appResrcUnit *pRes = ResrcGetFirst((ResrcManager_t *)appResrcManager, 11);

    while (pRes != NULL) {
        appResrcUnit *pCur = pRes;

        pRes = (appResrcUnit *)pRes->next;
        if (pCur->stat & 2) {
            s32 refNum;

            pCur->stat &= ~2ULL;
            refNum = (s16)pCur->refNum;
            if (refNum <= 0) {
                pCur->refNum = refNum + 1;
                appResrcRemove(pCur);
            }
        }
    }
}

INCLUDE_ASM(GetFadeState);
INCLUDE_ASM(appResrcRemovePending);
INCLUDE_ASM(appResrcInitWork);
#ifdef NON_MATCHING
// 45/68 words differ
appResrcUnit *appResrcRequest(u16 type, u16 category, u16 uid, u16 major, u16 minor)
{
    appResrcUnit *pUnit = ResrcGetFirst((ResrcManager_t *)appResrcManager, 11);
    appResrcUnit *pPrev = NULL;
    bool exhausted = true;
    if (pUnit)
    {
        appResrcUnit *pCandidate = NULL;
        do
        {
            pPrev = pCandidate;
            if ((pUnit->stat & 0x80000) && !(pUnit->unk18[0] & 1))
            {
                bool isArea = fldMainIsAreaResId(pUnit->resId >> 20);
                pCandidate = pUnit;
                if (!isArea)
                {
                    exhausted = false;
                    break;
                }
            }
            pUnit = (appResrcUnit *)pUnit->next;
        } while (pUnit);
        if (exhausted)
        {
            pPrev = pCandidate;
        }
    }
    appResrcUnit *pPick = (exhausted && pPrev) ? pPrev : pUnit;
    u16 area = 0;
    u16 index = 0;
    if (pPick)
    {
        area = pPick->resId >> 20;
        index = pPick->resId & 0xFFF;
    }
    return appResrcRequestBase(type, category, uid, major, minor, 0, 2, NULL, area, index);
}

#else
INCLUDE_ASM(appResrcRequest);
#endif

INCLUDE_ASM(appResrcRequestBase);
#ifdef NON_MATCHING
// 46/69 words differ
appResrcUnit *appResrcRequestForm(u16 type, u16 category, u16 uid, u16 major, u8 minor, u8 sub)
{
    appResrcUnit *pUnit = ResrcGetFirst((ResrcManager_t *)appResrcManager, 11);
    appResrcUnit *pPrev = NULL;
    bool exhausted = true;
    if (pUnit)
    {
        appResrcUnit *pCandidate = NULL;
        do
        {
            pPrev = pCandidate;
            if ((pUnit->stat & 0x80000) && !(pUnit->unk18[0] & 1))
            {
                bool isArea = fldMainIsAreaResId(pUnit->resId >> 20);
                pCandidate = pUnit;
                if (!isArea)
                {
                    exhausted = false;
                    break;
                }
            }
            pUnit = (appResrcUnit *)pUnit->next;
        } while (pUnit);
        if (exhausted)
        {
            pPrev = pCandidate;
        }
    }
    appResrcUnit *pPick = (exhausted && pPrev) ? pPrev : pUnit;
    u16 area = 0;
    u16 index = 0;
    if (pPick)
    {
        area = pPick->resId >> 20;
        index = pPick->resId & 0xFFF;
    }
    return appResrcRequestBase(type, category, uid, major, minor, sub, 2, NULL, area, index);
}

#else
INCLUDE_ASM(appResrcRequestForm);
#endif

INCLUDE_ASM(appResrcRequestForm2);
INCLUDE_ASM(appResrcRequestFormDirect);
INCLUDE_ASM(appResrcRequestFormDirect2);
INCLUDE_ASM(appResrcRequestAwait);
INCLUDE_ASM(appResrcAwait);
INCLUDE_ASM(appResrcNpcListRequest2);
INCLUDE_ASM(appResrcNpcListRequest);
INCLUDE_ASM(gfdWidgetComponentListSearchByID);
INCLUDE_ASM(appResrcNpcListRequestDefault);
INCLUDE_ASM(appResrcNpcListRequestEvent);
INCLUDE_ASM(appResrcSetFlag4);
INCLUDE_ASM(appResrcRequestFormNpcModel);
INCLUDE_ASM(appResrcRequestFormDirectAsync);
INCLUDE_ASM(appResrcRequestFormActorModel);
INCLUDE_ASM(appResrcRequestFormDirectResrc);
INCLUDE_ASM(appResrcRequestFormResrc);
INCLUDE_ASM(appResrcRequestFormDirectObj);
INCLUDE_ASM(appResrcRequestFormDirectObjEx);
INCLUDE_ASM(appResrcRequestFormCrowdObject);
INCLUDE_ASM(appResrcRequestFormCrowdObjectEx);
INCLUDE_ASM(appResrcIncRefCount);
INCLUDE_ASM(appResrcAttachMeshDefault);
INCLUDE_ASM(appResrcAttachMesh);
void appResrcFieldSetWeatherVisible(appResrcUnit *pRes, bool bVisible)
{
    appResrcModelWorkColor *pWork = (appResrcModelWorkColor *)pRes;

    if (pRes->resId >> 58 == 11) {
        if (pWork->pTask) {
            fldDngFilterSetVisible(pWork->pTask, bVisible);
        }
        if (pWork->pEpl) {
            gfdEPLSetVisible(pWork->pEpl, bVisible);
        }
    }
}

INCLUDE_ASM(appResrcAttachNode);
INCLUDE_ASM(appResrcSetRotate);
INCLUDE_ASM(appResrcGetNode);
INCLUDE_ASM(appResrcSetMeshNode);
INCLUDE_ASM(appResrcUpdateMeshNode);
INCLUDE_ASM(appResrcSetVisible);
INCLUDE_ASM(appResrcGetVisible_1);
INCLUDE_ASM(appResrcLightSetEnable);
INCLUDE_ASM(appResrcGetPhysicsSystem);
INCLUDE_ASM(appResrcGetPhysicsCollision);
INCLUDE_ASM(appResrcGetPhysicsObject);
INCLUDE_ASM(appResrcGetBulletSystemAdd);
INCLUDE_ASM(appResrcSetBulletDataObj);
INCLUDE_ASM(appResrcFindHelperID);
INCLUDE_ASM(appResrcMaterialFlagArrayCreate);
INCLUDE_ASM(appResrcMaterialFlagClear);
INCLUDE_ASM(appResrcClearMaterialFlag);
INCLUDE_ASM(appResrcQueuePause);
INCLUDE_ASM(appResrcMaterialUpdateFlags);
INCLUDE_ASM(appResrcQueueRequest);
INCLUDE_ASM(appResrcGetVisible);
appResrcAnimInfo *appResrcGetAnimInfoCurrent(appResrcUnit *pUnit)
{
    if (pUnit == NULL) {
        return NULL;
    }
    return (appResrcAnimInfo *)&pUnit->animation;
}

INCLUDE_ASM(appResrcGetAnimCtrl);
s32 appResrcGetBaseAnimationCount(appResrcUnit *pRes)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetBaseAnimationCount(pAnimCtrl);
    }
    return 0;
}

s32 appResrcGetAdditionalAnimationCount(appResrcUnit *pRes)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetAdditionalAnimationCount(pAnimCtrl);
    }
    return 0;
}

INCLUDE_ASM(appResrcAnimationSetNext);
INCLUDE_ASM(appResrcModelAnimNext);
void appResrcModelAnimSetBlendRate(s64 pResrc, u32 track, f32 blend)
{
    if (pResrc)
    {
        *(f32 *)(pResrc + 24LL * track + 252) = blend;
    }
}

INCLUDE_ASM(appResrcWeaponAnimationLink);
INCLUDE_ASM(appResrcAdditionalAnimationSet);
INCLUDE_ASM(appResrcAdditionalAnimationSetTrackNext);
INCLUDE_ASM(appResrcAnimationClear);
INCLUDE_ASM(appResrcAnimClearAll);
#ifdef NON_MATCHING
// 3/24 words differ
char appResrcAnimationGetTranslation(appResrcUnit *pRes, _VmathVector3 *pTranslate, _VmathQuat *pRotate, f32 deltaTime)
{
    gfdAnimController *pCtrl;
    char result = 0;

    if (pRes != NULL) {
        pCtrl = appResrcGetAnimCtrl(pRes);
        if (pCtrl != NULL) {
            return gfdAnimControllerGetTranslation(pCtrl, deltaTime, pTranslate, pRotate);
        }
    }
    return result;
}

#else
INCLUDE_ASM(appResrcAnimationGetTranslation);
#endif

INCLUDE_ASM(appResrcAnimationGetCurrentTranslationDelta);
s32 appResrcAnimationGetNumber(appResrcUnit *pUnit, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pUnit == NULL || (pAnimCtrl = appResrcGetAnimCtrl(pUnit)) == NULL) {
        return 0;
    }
    return gfdAnimControllerGetAnimationNumber(pAnimCtrl, track);
}

s32 appResrcAnimationGetType(appResrcUnit *pUnit, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pUnit == NULL || (pAnimCtrl = appResrcGetAnimCtrl(pUnit)) == NULL) {
        return 0;
    }
    return gfdAnimControllerGetActiveSequence(pAnimCtrl, track);
}


f32 appResrcAnimationGetSpeed(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetPlaybackRate(pAnimCtrl, track);
    }
    return 0.0f;
}

void appResrcAnimationSetWeight(appResrcUnit *pRes, u32 track, f32 weight)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL)
    {
        pAnimCtrl = appResrcGetAnimCtrl(pRes);
        if (pAnimCtrl != NULL)
        {
            gfdAnimControllerSetTrackWeight(pAnimCtrl, track, weight);
        }
    }
}

f32 appResrcAnimationGetWeight(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetTrackWeight(pAnimCtrl, track);
    }
    return 0.0f;
}

void appResrcAnimationSetCurrentTime(appResrcUnit *pRes, u32 track, f32 time)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL)
    {
        pAnimCtrl = appResrcGetAnimCtrl(pRes);
        if (pAnimCtrl != NULL)
        {
            gfdAnimControllerSetCurrentTime(pAnimCtrl, track, time);
        }
    }
}

f32 appResrcAnimationGetCurrentTime(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerRefreshTrack(pAnimCtrl, track);
    }
    return 0.0f;
}

f32 appResrcAnimationGetDuration(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetDuration(pAnimCtrl, track);
    }
    return 0.0f;
}

void appResrcAnimationSetLoop(appResrcUnit *pUnit, u32 track, char bLoop)
{
    if (pUnit)
    {
        gfdAnimController *pAnimCtrl = appResrcGetAnimCtrl(pUnit);
        if (pAnimCtrl)
        {
            gfdAnimControllerSetLoop(pAnimCtrl, track, bLoop & 1);
        }
    }
}

bool appResrcAnimationCheckLoop(appResrcUnit *pUnit, u32 slot)
{
    gfdAnimController *pAnimCtrl;

    if (pUnit == NULL || (pAnimCtrl = appResrcGetAnimCtrl(pUnit)) == NULL) {
        return false;
    }
    return gfdAnimControllerCheckLoop(pAnimCtrl, slot);
}

void appResrcAnimationPause(appResrcUnit *pUnit, bool bPause)
{
    gfdAnimController *pAnimCtrl;

    if (pUnit)
    {
        pAnimCtrl = appResrcGetAnimCtrl(pUnit);
        if (pAnimCtrl)
        {
            if (!bPause)
                gfdAnimControllerResume(pAnimCtrl);
            else
                gfdAnimControllerPause(pAnimCtrl);
        }
    }
}


s32 appResrcAnimationCheckPause(appResrcUnit *pRes)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerCheckPause(pAnimCtrl);
    }
    return 0;
}

#ifdef NON_MATCHING
// 6/16 words differ
bool appResrcAnimationCheckBlend(appResrcUnit *pRes, u32 index)
{
    gfdAnimController *pAnimCtrl;

    if (pRes == NULL || (pAnimCtrl = appResrcGetAnimCtrl(pRes)) == NULL) {
        return false;
    }
    return gfdAnimControllerCheckBlend(pAnimCtrl, index);
}

#else
INCLUDE_ASM(appResrcAnimationCheckBlend);
#endif

INCLUDE_ASM(appResrcAnimationCheckSame);
void appResrcSetNpcMovePoints(appResrcNpcMoveArgs *pArgs, u32 *pPoints)
{
    if (pArgs)
    {
        if ((u64)pArgs->resType >> 58 == 11)
        {
            pArgs->state = 2;
            pArgs->targetX = pPoints[0];
            pArgs->targetY = pPoints[1];
            pArgs->targetZ = pPoints[2];
        }
    }
}

void appResrcSetNpcResId(appResrcNpcIdArgs *pArgs, s32 resId)
{
    if (pArgs)
    {
        if ((u64)pArgs->resType >> 58 == 11)
        {
            pArgs->state = 1;
            pArgs->resId = resId;
        }
    }
}

bool appResrcNpcIsStale(appResrcNpcStateArgs *pArgs)
{
    if (pArgs)
    {
        return (u64)pArgs->resType >> 58 == 11 && pArgs->state > 22;
    }
    return false;
}

bool appResrcNpcUpdate(appResrcNpcArgs *pResrc)
{
    if (pResrc == NULL || (u64)pResrc->resType >> 58 != 11 || pResrc->pNpc == NULL) {
        return 1;
    }
    return fldNpcIsDone(pResrc->pNpc);
}


s64 appResrcFieldMngSyncNpcMesh(appResrcNpcArgs *pResrc)
{
    if (pResrc == NULL || (u64)pResrc->resType >> 58 != 11 || pResrc->pNpc == NULL) {
        return 1;
    }
    return fldNpcStateResume(pResrc->pNpc);
}


s32 appResrcNpcSetParam(appResrcNpcArgs *pResrc, s32 value)
{
    if (pResrc == NULL || (u64)pResrc->resType >> 58 != 11 || pResrc->pNpc == NULL) {
        return 1;
    }
    return fldNpcStateSearchId(pResrc->pNpc, value);
}


void appResrcNpcSetTimeScale(appResrcNpcTimeArgs *pArgs, f32 timeScale)
{
    if (pArgs && (u64)pArgs->resType >> 58 == 11) {
        pArgs[1].timer = timeScale;
        fldNpcSetTimeScale((fldNpcSpeedTask *)pArgs->pNpc, timeScale);
        fldCrowdUnitSetMoveSpd((fldCrowdUnitNpc *)pArgs->pField, timeScale);
        fldCarCtrlSetTimeScale((fldCarCtrlOwner *)pArgs->pCarCtrl, timeScale);
        appResrcNpcLocalSetTimeScale((fldCarObjectBase *)pArgs->pLocalObj, timeScale);
    }
}

void appResrcFieldMngSetNpcRiskFlower(appResrcFieldMng *pMng, bool bEnable)
{
    if (pMng && (pMng->resIds[0] >> 58) == 11)
    {
        fldNpcSetRiskFlower(pMng->pNpcMng, bEnable);
    }
}

INCLUDE_ASM(appResrcFieldSetTimeScale);
INCLUDE_ASM(appResrcNpcPause);
INCLUDE_ASM(appResrcNpcSetVisible);
void appResrcSetPauseFlag(appResrcModelWorkFlag *pWork, char bPause)
{
    if (pWork)
    {
        if ((u64)pWork->resId >> 58 == 11)
        {
            pWork->isSet = bPause & 1;
        }
    }
}

void appResrcCrowdPause(appResrcFieldMng *pMng, bool bPause)
{
    if (pMng && (pMng->resIds[0] >> 58) == 11)
    {
        fldCrowdUnitSetEnable(pMng->pCrowd, bPause);
    }
}

INCLUDE_ASM(appResrcSetInterceptFlag);
INCLUDE_ASM(appResrcSyncCtrlPosition);
INCLUDE_ASM(appResrcFieldUnitSetState);
INCLUDE_ASM(appResrcFieldSetCarIntercept);
INCLUDE_ASM(appResrcFieldEnableMove);
INCLUDE_ASM(appResrcFieldSetDispRange);
s32 appResrcFieldGetDispRange(appResrcFieldObjArgs *pArgs)
{
    if (pArgs && (u64)pArgs->resId >> 58 == 11 && pArgs->pObj != NULL) {
        return fldCrowdUnitNpcGetDispRange(pArgs->pObj);
    }
    return 0;
}

INCLUDE_ASM(appResrcFieldSetLookAtRate);
INCLUDE_ASM(appResrcFieldCheckLookAtRate);
void appResrcFieldSetResrcMan(appResrcUnit *pRes, bool bAttach)
{
    appResrcFieldMng *pMng = (appResrcFieldMng *)pRes;

    if (pMng != NULL && (pMng->resIds[0] >> 58) == 11)
    {
        if (pMng->pCrowd != NULL)
        {
            fldCrowdUnitSetAttached(pMng->pCrowd, bAttach);
        }
    }
}


INCLUDE_ASM(appResrcSetCarIntercept);
appResrcUnit *appResrcModelNpcGetResrcFromFbnIdx(s32 fbnIndex)
{
    appResrcUnit *pRes = ResrcGetFirst((ResrcManager_t *)appResrcManager, 11);
    appResrcUnit *pFound;

    if (pRes == NULL) {
        return pRes;
    }
    while (1) {
        if ((pRes->stat & 0x80000) && (pRes->resId >> 58) == 11) {
            pFound = fldNpcCtrlGetResrcFromFbnID(((appResrcNpcArgs *)pRes)->pNpc, fbnIndex);
            if (pFound) {
                return pFound;
            }
        }
        pRes = (appResrcUnit *)pRes->next;
        if (pRes == NULL) {
            return NULL;
        }
    }
}

INCLUDE_ASM(appResrcSearchFieldNpc);
#ifdef NON_MATCHING
// 29/388 words differ
void appResrcFieldSetDataDivIndex(s32 divIndex)
{
    bool bDiv0 = false;
    bool bDiv1 = false;
    bool bDiv2 = false;

    switch (divIndex) {
    case 0:
        bDiv0 = true;
        break;
    case 1:
        bDiv1 = true;
        break;
    case 2:
        bDiv2 = true;
        break;
    }
    datSetFlag(0x2000006E, bDiv0);
    datSetFlag(0x2000006F, bDiv1);
    datSetFlag(0x20000070, bDiv2);
}

#else
INCLUDE_ASM(appResrcFieldSetDataDivIndex);
#endif

INCLUDE_ASM(appResrcFieldUpdateDataDivIndex);
#ifdef NON_MATCHING
// 5/28 words differ
s32 appResrcFieldGetDataDivIndex(void)
{
    if (datGetFlag(0x2000006E)) {
        return 0;
    }
    if (datGetFlag(0x2000006F)) {
        return 1;
    }
    if (datGetFlag(0x20000070)) {
        return 2;
    }
    return 0;
}

#else
INCLUDE_ASM(appResrcFieldGetDataDivIndex);
#endif

void appResrcFieldMngDivReadEnable(appResrcField_t *pField, char bEnable)
{
    if (pField)
    {
        if ((u64)pField->resKey >> 58 == 11)
        {
            pField->enabled = bEnable & 1;
            pField->flagBits |= 0x10000000;
        }
    }
}

INCLUDE_ASM(appResrcFieldMngRequestEditObject);
INCLUDE_ASM(appResrcFieldEnclosePnt);
INCLUDE_ASM(appResrcFieldMngSyncEditObject);
INCLUDE_ASM(appResrcFieldMngRequestStealsObject);
INCLUDE_ASM(appResrcFieldMngSyncStealsObject);
INCLUDE_ASM(appResrcFieldObjAdjust);
INCLUDE_ASM(appResrcFieldMngRequestGimmickObject);
INCLUDE_ASM(appResrcFieldMngSyncGimmickObject);
INCLUDE_ASM(appResrcFieldMngRequestCoverObject);
INCLUDE_ASM(appResrcFieldMngSyncCoverObject);
INCLUDE_ASM(appResrcFieldMngSeparateCoverpos);
INCLUDE_ASM(appResrcFieldMngSeparateSteals);
INCLUDE_ASM(appResrcFieldMngRequestATDngTboxObject);
INCLUDE_ASM(request_tboxobj_init);
INCLUDE_ASM(request_tboxobj_check);
INCLUDE_ASM(appResrcFieldMngTboxObjectExit);
INCLUDE_ASM(appResrcFieldMngCollectEnemyPath);
INCLUDE_ASM(appResrcFieldMngCollectEnemySpawn);
INCLUDE_ASM(appResrcFieldMngCollectLightPath);
INCLUDE_ASM(appResrcFieldUpdateHit);
INCLUDE_ASM(appResrcFieldSaveNpc);
INCLUDE_ASM(appResrcDungeonCreateCoverMesh);
INCLUDE_ASM(appResrcBltModelSetup);
INCLUDE_ASM(appResrcDungeonRemoveCoverMesh);
INCLUDE_ASM(appResrcFieldCreateBulletSystem);
INCLUDE_ASM(appResrcFieldRemoveBulletSystem);
INCLUDE_ASM(appResrcFieldObjectCreateBulletObject);
INCLUDE_ASM(appResrcFieldObjectRemoveBulletObject);
INCLUDE_ASM(appResrcFieldCreateCoverMesh);
INCLUDE_ASM(appResrcBltPropSetup);
INCLUDE_ASM(appResrcFieldRemoveCoverMesh);
INCLUDE_ASM(appResrcFieldSetupBulletObject);
INCLUDE_ASM(appResrcFieldRemoveBulletObject);
INCLUDE_ASM(appResrcFieldSetGrassFunc);
INCLUDE_ASM(appResrcFieldSetCollideNode);
INCLUDE_ASM(appResrcFieldEraseCollideNode);
void appResrcFieldMngCreateBulletSystem(appResrcUnit *pRes)
{
    appResrcModelResrc *pModel = (appResrcModelResrc *)pRes;
    appResrcHashTableHead *pHash;
    appResrcUnit **ppCells;
    s64 i;

    if ((pRes->resId >> 58) == 11)
    {
        pHash = pModel->pHashTable;
        ppCells = (appResrcUnit **)pRes + 141;
        if (pHash->count >= 1)
        {
            i = 0;
            do
            {
                u8 *pEntry = pHash->pEntries + i * 16;
                appResrcFieldCreateBulletSystem(ppCells[((pEntry[4] << 1) & 0x1F0) + (pEntry[5] >> 3)]);
                pHash = pModel->pHashTable;
                i++;
            } while (i < pHash->count);
        }
    }
}


void appResrcFieldMngRemoveBulletSystem(appResrcUnit *pRes)
{
    appResrcModelResrc *pModel = (appResrcModelResrc *)pRes;
    appResrcHashTableHead *pHash;
    appResrcUnit **ppCells;
    s64 i;

    if ((pRes->resId >> 58) == 11) {
        pHash = pModel->pHashTable;
        ppCells = (appResrcUnit **)pRes + 141;
        if (pHash->count >= 1) {
            i = 0;
            do {
                u8 *pEntry = pHash->pEntries + i * 16;
                appResrcFieldRemoveBulletSystem(ppCells[((pEntry[4] << 1) & 0x1F0) + (pEntry[5] >> 3)]);
                pHash = pModel->pHashTable;
                i++;
            } while (i < pHash->count);
        }
    }
}

INCLUDE_ASM(appResrcFieldMngCheckRayHit);
INCLUDE_ASM(appResrcPartyCreateBulletSystem);
INCLUDE_ASM(appResrcPartyRemoveBulletSystem);
INCLUDE_ASM(appResrcSymbolCreateBulletSystem);
INCLUDE_ASM(appResrcSymbolRemoveBulletSystem);
INCLUDE_ASM(appResrcModelSetupMotionSE);
INCLUDE_ASM(appResrcSetModelMotionSE);
INCLUDE_ASM(appResrcSetLightContainer);
s32 appResrcModelGetEquipWeaponID(appResrcModelRecord_t *pModel)
{
    if (((u32)((u64)pModel->resId >> 58)) - 1 <= 1) {
        return (u16)pModel->recCount;
    }
    return 0;
}

INCLUDE_ASM(appResrcModelSetupWeapon);
INCLUDE_ASM(appResrcModelSetupWeapon_modelID);
INCLUDE_ASM(appResrcModelRemoveWeapon);
s32 appResrcCheckFieldTexFlagB(appResrcHandleC * pEPL)
{
    return (pEPL->flags >> 2) & 1;
}

void appResrcModelWeaponVisible(appResrcUnit *pRes, bool bVisible)
{
    appResrcModelUi *pModel = (appResrcModelUi *)pRes;

    if ((u32)(pRes->resId >> 58) - 1 <= 1)
    {
        if (pModel->pUiRes != NULL)
        {
            appResrcSetVisible(pModel->pUiRes, bVisible & 1);
        }
        if (pModel->pUiTex != NULL)
        {
            appResrcSetVisible(pModel->pUiTex, bVisible & 1);
        }
    }
}

#ifdef NON_MATCHING
// 14/64 words differ
s32 appResrcModelGetWeaponVisible(appResrcUnit *pRes)
{
    appResrcModelUi *pModel = (appResrcModelUi *)pRes;
    bool bVisible = false;

    if ((u32)(pRes->resId >> 58) - 1 <= 1)
    {
        if (pModel->pUiRes != NULL)
        {
            bVisible = appResrcGetVisible_1(pModel->pUiRes);
        }
        if (pModel->pUiTex != NULL)
        {
            return appResrcGetVisible_1(pModel->pUiTex);
        }
    }
    return bVisible;
}

#else
INCLUDE_ASM(appResrcModelGetWeaponVisible);
#endif

#ifdef NON_MATCHING
// 3/40 words differ
appResrcBlockA *appResrcModelGetGunMesh_0(appResrcUnit *pRes, s32 slot)
{
    appResrcModelUi *pModel = (appResrcModelUi *)pRes;
    appResrcModelSlots *pItem;

    if ((u32)(pRes->resId >> 58) - 1 > 1)
    {
        return NULL;
    }
    pItem = (appResrcModelSlots *)(&pModel->pUiRes)[slot];
    if (pItem == NULL)
    {
        return NULL;
    }
    switch ((u32)((u64)pItem->resId >> 58))
    {
    case 1:
    case 2:
    case 6:
    case 30:
        return pItem->pMeshB;
    case 3:
    case 4:
    case 7:
    case 15:
    case 16:
    case 19:
    case 23:
    case 24:
    case 29:
    case 31:
        return pItem->pMeshA;
    case 5:
        if (pItem->pMeshF != 0)
        {
            return NULL;
        }
        return pItem->pMeshB;
    case 8:
    case 9:
    case 10:
        return pItem->pMeshE;
    case 12:
        return pItem->pMeshG;
    case 13:
        if (pItem->useAltMesh)
        {
            return pItem->pMeshD;
        }
        return pItem->pMeshC;
    default:
        return NULL;
    }
}

#else
INCLUDE_ASM(appResrcModelGetGunMesh_0);
#endif

s32 appResrcModelGetItemId(appResrcModelId *pModel)
{
    if (((u32)((u64)pModel->resId >> 58)) - 1 <= 1) {
        return (u16)pModel->itemId;
    }
    return 0;
}

void appResrcModelSetupGun(appResrcUnit *pRes, s32 weapon)
{
    appResrcModelId *pModel = (appResrcModelId *)pRes;

    if ((u32)(pRes->resId >> 58) - 1 <= 1)
    {
        s16 gunId = weapon;
        u16 modelId = resrcWeaponConvertGunId(weapon);

        appResrcModelSetupGun_modelID(pRes, modelId);
        pModel->itemId = gunId;
    }
}

INCLUDE_ASM(appResrcModelSetupGun_modelID);
INCLUDE_ASM(appResrcModelRemoveGun);
void appResrcModelGunVisible(appResrcUnit *pRes, bool bVisible)
{
    appResrcModelUi *pModel = (appResrcModelUi *)pRes;

    if ((u32)(pRes->resId >> 58) - 1 <= 1)
    {
        if (pModel->pUiMesh != NULL)
        {
            appResrcSetVisible(pModel->pUiMesh, bVisible & 1);
        }
        if (pModel->pUiAnim != NULL)
        {
            appResrcSetVisible(pModel->pUiAnim, bVisible & 1);
        }
    }
}

bool appResrcModelGetGunVisible(appResrcUnit *pRes)
{
    appResrcModelUi *pModel = (appResrcModelUi *)pRes;
    bool bVisible = false;

    if ((u32)(pRes->resId >> 58) - 1 <= 1)
    {
        if (pModel->pUiMesh != NULL)
        {
            bVisible = appResrcGetVisible_1(pModel->pUiMesh);
        }
        if (pModel->pUiAnim != NULL)
        {
            return appResrcGetVisible_1(pModel->pUiAnim);
        }
    }
    return bVisible;
}


#ifdef NON_MATCHING
// 3/40 words differ
appResrcBlockB *appResrcModelGetWeaponMesh(appResrcUnit *pRes, s32 slot)
{
    appResrcModelUi *pModel = (appResrcModelUi *)pRes;
    appResrcModelSlots *pItem;

    if ((u32)(pRes->resId >> 58) - 1 > 1)
    {
        return NULL;
    }
    pItem = (appResrcModelSlots *)(&pModel->pUiRes)[slot + 2];
    if (pItem == NULL)
    {
        return NULL;
    }
    switch ((u32)((u64)pItem->resId >> 58))
    {
    case 1:
    case 2:
    case 6:
    case 30:
        return (appResrcBlockB *)pItem->pMeshB;
    case 3:
    case 4:
    case 7:
    case 15:
    case 16:
    case 19:
    case 23:
    case 24:
    case 29:
    case 31:
        return (appResrcBlockB *)pItem->pMeshA;
    case 5:
        if (pItem->pMeshF != 0)
        {
            return NULL;
        }
        return (appResrcBlockB *)pItem->pMeshB;
    case 8:
    case 9:
    case 10:
        return (appResrcBlockB *)pItem->pMeshE;
    case 12:
        return (appResrcBlockB *)pItem->pMeshG;
    case 13:
        if (pItem->useAltMesh)
        {
            return (appResrcBlockB *)pItem->pMeshD;
        }
        return (appResrcBlockB *)pItem->pMeshC;
    default:
        return NULL;
    }
}

#else
INCLUDE_ASM(appResrcModelGetWeaponMesh);
#endif

#ifdef NON_MATCHING
// 14/28 words differ
void appResrcModelSetupItem(appResrcUnit *pRes, s32 item, s32 item_minor)
{
    u8 hand = resrcItemGetHand(item);

    if (item == 40) {
        u32 kind = (u32)(pRes->resId >> 20) | 2;

        if ((u16)kind == 7) {
            hand = 0;
        }
    }
    appResrcModelSetupItemSlot(pRes, item, item_minor, hand);
}

#else
INCLUDE_ASM(appResrcModelSetupItem);
#endif

INCLUDE_ASM(appResrcModelSetupItemSlot);
INCLUDE_ASM(appResrcNop);
INCLUDE_ASM(appResrcModelGetItemSlot);
INCLUDE_ASM(appResrcModelGetItemModelID);
INCLUDE_ASM(appResrcModelGetItemVisible);
INCLUDE_ASM(appResrcModelItemVisible);
INCLUDE_ASM(appResrcModelDetachHelperObject);
INCLUDE_ASM(appResrcModelReplaceHelperObject);
INCLUDE_ASM(appResrcModelAttachHelperObject);
INCLUDE_ASM(appResrcModelRemoveItemLR);
INCLUDE_ASM(appResrcModelRemoveItem);
INCLUDE_ASM(appResrcModelSetLoadedFlag);
INCLUDE_ASM(appResrcModelSetupAnimation);
INCLUDE_ASM(appResrcModelSetupBaseAnimation);
INCLUDE_ASM(appResrcModelSetupEmoteAnimation);
INCLUDE_ASM(appResrcModelSetupAdditionalAnimation);
INCLUDE_ASM(appResrcModelSetupAdditionalAddAnimation);
INCLUDE_ASM(appResrcModelChangeAnimation);
INCLUDE_ASM(appResrcModelSetBaseAnimType);
INCLUDE_ASM(appResrcModelSetAddAnimType);
INCLUDE_ASM(appResrcModelSetupAnimation_overRideType2);
INCLUDE_ASM(appResrcModelSetupAnimation_commonFile);
#ifdef NON_MATCHING
// 16/60 words differ
bool appResrcModelCheckCurrentAnimation(appResrcUnit *pUnit, s32 baseType, s16 base, s16 add, s16 addAdd)
{
    if (pUnit->animation.c_baseType == baseType)
    {
        if (pUnit->animation.c_base == base)
        {
            if (pUnit->animation.c_add == add)
            {
                if (pUnit->animation.c_addadd == addAdd)
                {
                    return true;
                }
            }
        }
    }
    return false;
}
#else
INCLUDE_ASM(appResrcModelCheckCurrentAnimation);
#endif

INCLUDE_ASM(appResrcModelSetupAnimation_overRideType);
char appResrcModelGetBaseAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType)
{
    s32 type;

    if (id < 0)
        return 0;
    type = resId >> 58;
    if (overrideType >= 0)
        type = overrideType;
    switch (type)
    {
    case 0:
        j_sprintf_got(filename, "model/character/common_anim/bcmn%04d.GAP", id);
        break;
    case 1:
        j_sprintf_got(filename, "model/character/%04d/battle/bb%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 2:
        j_sprintf_got(filename, "model/character/%04d/field/bf%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 3:
    case 4:
    case 29:
    case 31:
        j_sprintf_got(filename, "model/character/persona/%04d/bps%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 5:
        j_sprintf_got(filename, "model/character/%04d/event/be%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 6:
    case 30:
        j_sprintf_got(filename, "model/character/enemy/%04d/bem%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 7:
        j_sprintf_got(filename, "model/character/enemy/symbol/bsym%03d_%03d.GAP", (u16)(resId >> 20), id);
        break;
    case 16:
        j_sprintf_got(filename, "model/item/anim/bi%04d_%03d.GAP", (u16)(resId >> 20), id);
        break;
    default:
        return 0;
    }
    return 1;
}


char appResrcModelGetAdditionalAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType)
{
    s32 type;

    if (id < 0)
        return 0;
    type = resId >> 58;
    if (overrideType >= 0)
        type = overrideType;
    switch (type)
    {
    case 0:
        j_sprintf_got(filename, "model/character/common_anim/acmn%04d.GAP", id);
        break;
    case 1:
        j_sprintf_got(filename, "model/character/%04d/battle/ab%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 2:
        j_sprintf_got(filename, "model/character/%04d/field/af%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 3:
    case 4:
    case 29:
    case 31:
        j_sprintf_got(filename, "model/character/persona/%04d/aps%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 5:
        j_sprintf_got(filename, "model/character/%04d/event/ae%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 6:
    case 30:
        j_sprintf_got(filename, "model/character/enemy/%04d/aem%04d_%03d.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 7:
        j_sprintf_got(filename, "model/character/enemy/symbol/asym%03d_%03d.GAP", (u16)(resId >> 20), id);
        break;
    case 16:
        j_sprintf_got(filename, "model/item/anim/ai%04d_%03d.GAP", (u16)(resId >> 20), id);
        break;
    default:
        return 0;
    }
    return 1;
}


char appResrcModelGetAdditionalAddAnimationFileName(u64 resId, s32 id, char *filename, s32 overrideType)
{
    s32 type;

    if (id < 0)
        return 0;
    type = resId >> 58;
    if (overrideType >= 0)
        type = overrideType;
    switch (type)
    {
    case 0:
        j_sprintf_got(filename, "model/character/common_anim/acmn%04da.GAP", id);
        break;
    case 1:
        j_sprintf_got(filename, "model/character/%04d/battle/ab%04d_%03da.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 2:
        j_sprintf_got(filename, "model/character/%04d/field/af%04d_%03da.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 3:
    case 4:
    case 29:
    case 31:
        j_sprintf_got(filename, "model/character/persona/%04d/aps%04d_%03da.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 5:
        j_sprintf_got(filename, "model/character/%04d/event/ae%04d_%03da.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 6:
    case 30:
        j_sprintf_got(filename, "model/character/enemy/%04d/aem%04d_%03da.GAP", (u16)(resId >> 20), (u16)(resId >> 20), id);
        break;
    case 7:
        j_sprintf_got(filename, "model/character/enemy/symbol/asym%03d_%03da.GAP", (u16)(resId >> 20), id);
        break;
    default:
        return 0;
    }
    return 1;
}


INCLUDE_ASM(appResrcModelResetCurrentBaseType);
bool appResrcModelCheckEmotion(appResrcUnit *pResrc)
{
    return pResrc->animation.emotion == 1;
}

INCLUDE_ASM(appResrcModelGetEmoteAnimationFileName);
s32 appResrcModelGetCurrentBaseType(appResrcUnit *pResrc)
{
    if (pResrc) {
        return (u8)pResrc->animation.c_baseType;
    }
    return 255;
}

s32 appResrcModelGetCurrentBaseAnim(appResrcUnit *pResrc)
{
    if (pResrc) {
        return (u16)pResrc->animation.c_base;
    }
    return 0xFFFF;
}

INCLUDE_ASM(appResrcModelSetSwordTrack);
INCLUDE_ASM(appResrcModelRemoveAdditionalAnimationAll);
INCLUDE_ASM(appResrcModelRemoveBaseAnimation);
INCLUDE_ASM(appResrcModelRemoveAdditionalAnimation);
#ifdef NON_MATCHING
// 19/68 words differ
mdlLookAtWork_s *appResrcModelGetLookAtHandle(appResrcUnit *pRes)
{
    appResrcLookAtState *pState = (appResrcLookAtState *)pRes;
    mdlLookAtWork_s *pResult = NULL;

    switch (pRes->resId >> 58)
    {
    case 1:
    case 2:
    case 5:
    case 6:
    case 30:
        pResult = pState->pLookAt1;
        break;
    case 3:
    case 7:
        pResult = pState->pLookAt0;
        break;
    }
    return pResult;
}
#else
INCLUDE_ASM(appResrcModelGetLookAtHandle);
#endif

INCLUDE_ASM(appResrcModelStartLookAt);
#ifdef NON_MATCHING
// 48/72 words differ
void appResrcModelStartLookAtAngle(appResrcUnit *pRes, u32 a_Flags, u32 a_SpeedType, f32 a_UpDownAngleDeg, f32 a_LeftRightAngleDeg)
{
    appResrcLookAtState *pState;
    mdlLookAtWork_s *pLookAt;
    u64 resId;
    u64 type;
    s32 id;

    pState = (appResrcLookAtState *)pRes;
    resId = pRes->resId;
    type = resId >> 58;
    switch ((s32)type)
    {
    case 1:
    case 2:
    case 5:
    case 6:
    case 30:
        pLookAt = pState->pLookAt1;
        break;
    case 3:
    case 7:
        pLookAt = pState->pLookAt0;
        break;
    default:
        return;
    }
    if (!pLookAt)
    {
        return;
    }
    if ((u32)type <= 5 && ((1 << type) & 0x26))
    {
        id = (u16)(resId >> 20);
        if (id <= 1004)
        {
            if (id == 4 || id == 8)
            {
                a_Flags &= ~4u;
            }
        }
        else if (((u32)(id - 1005) <= 8 && ((1 << (id - 1005)) & 0x103)) || id == 2013)
        {
            a_Flags &= ~4u;
        }
    }
    mdlLookAtRequestStartAngle(pLookAt, a_Flags, a_SpeedType, a_UpDownAngleDeg, a_LeftRightAngleDeg);
}

#else
INCLUDE_ASM(appResrcModelStartLookAtAngle);
#endif

#ifdef NON_MATCHING
// 24/44 words differ
void appResrcModelResetLookAt(appResrcUnit *pRes, s32 param)
{
    appResrcLookAtState *pState = (appResrcLookAtState *)pRes;
    appResrcLookAtState *pLookAt;

    switch (pRes->resId >> 58) {
    case 1:
    case 2:
    case 5:
    case 6:
    case 30:
        pLookAt = (appResrcLookAtState *)pState->pLookAt1;
        if (pLookAt) {
            appResrcModelLookAtReset(pLookAt, 7, param, 0);
        }
        break;
    case 3:
    case 7:
        pLookAt = (appResrcLookAtState *)pState->pLookAt0;
        if (pLookAt) {
            appResrcModelLookAtReset(pLookAt, 7, param, 0);
        }
        break;
    default:
        break;
    }
}

#else
INCLUDE_ASM(appResrcModelResetLookAt);
#endif

INCLUDE_ASM(appResrcModelResetLookAtEx);
INCLUDE_ASM(appResrcModelResetLookAtDirectEx);
#ifdef NON_MATCHING
// 20/40 words differ
void appResrcModelSetLookAtPos(appResrcUnit *pRes, f32 x, f32 y, f32 z)
{
    appResrcLookAtState *pState = (appResrcLookAtState *)pRes;
    mdlLookAtWork_s *pLookAt;

    switch (pRes->resId >> 58)
    {
    case 1:
    case 2:
    case 5:
    case 6:
    case 30:
        pLookAt = pState->pLookAt1;
        if (pLookAt == NULL)
        {
            return;
        }
        break;
    case 3:
    case 7:
        pLookAt = pState->pLookAt0;
        if (pLookAt == NULL)
        {
            return;
        }
        break;
    default:
        return;
    }
    mdlLookAtSetTargetPosDefault(pLookAt, x, y, z);
}

#else
INCLUDE_ASM(appResrcModelSetLookAtPos);
#endif

#ifdef NON_MATCHING
// 21/40 words differ
void appResrcModelClearLookAt(appResrcUnit *pRes)
{
    appResrcLookAtState *pState = (appResrcLookAtState *)pRes;

    switch (pRes->resId >> 58)
    {
    case 1:
    case 2:
    case 5:
    case 6:
    case 30:
        if (pState->pLookAt1 != NULL)
        {
            mdlLookAtReset(pState->pLookAt1);
        }
        break;
    case 3:
    case 7:
        if (pState->pLookAt0 != NULL)
        {
            mdlLookAtReset(pState->pLookAt0);
        }
        break;
    default:
        break;
    }
}

#else
INCLUDE_ASM(appResrcModelClearLookAt);
#endif

#ifdef NON_MATCHING
// 21/40 words differ
void appResrcModelSetLookAtFlag(appResrcUnit *pRes, bool bEnable)
{
    appResrcLookAtState *pState = (appResrcLookAtState *)pRes;
    mdlLookAtWork_s *pLookAt;

    switch ((u32)(pRes->resId >> 58)) {
    case 1:
    case 2:
    case 5:
    case 6:
    case 30:
        pLookAt = pState->pLookAt1;
        if (pLookAt) {
            mdlLookAtSetFlag(pLookAt, bEnable);
        }
        break;
    case 3:
    case 7:
        pLookAt = pState->pLookAt0;
        if (pLookAt) {
            mdlLookAtSetFlag(pLookAt, bEnable);
        }
        break;
    default:
        break;
    }
}

#else
INCLUDE_ASM(appResrcModelSetLookAtFlag);
#endif

INCLUDE_ASM(appResrcModelSetLookAtParentMatrix);
INCLUDE_ASM(appResrcModelSetLookAtMotion);
INCLUDE_ASM(appResrcSetVisibleFlag);
INCLUDE_ASM(appResrcBgEnvLinkAdd);
INCLUDE_ASM(appResrcBgEnvAddLinkAnim);
INCLUDE_ASM(appResrcBgEnvLinkClear);
#ifdef NON_MATCHING
// 7/12 words differ
void appResrcFieldObjSetGimmickCameraEnable(appResrcFieldObj3 *pObj, char bEnable)
{
    if (pObj && (u64)pObj->resId >> 58 == 13)
    {
        u32 bit;
        if (bEnable & 1)
        {
            bit = 0;
        }
        else
        {
            bit = 0x80000000;
        }
        pObj->objFlags = (bit & 0x80000000) | (pObj->objFlags & 0x7FFFFFFF);
    }
}

#else
INCLUDE_ASM(appResrcFieldObjSetGimmickCameraEnable);
#endif

bool appResrcFieldObjCheckGimmickCameraEnable(fldBGObj *pObj)
{
    if (pObj)
    {
        return (u64)pObj->resId >> 58 == 13 && pObj->objFlags >= 0;
    }
    return false;
}

INCLUDE_ASM(appResrcFieldObjUpdateNodeVisible);
INCLUDE_ASM(appResrcFieldObjUpdateMissionNodeVisible);
void appResrcModelSetAttachModel(appResrcUnit *pModel, appResrcUnit *pAttach)
{
    if (pModel && pModel->resId >> 58 == 13)
    {
        *(appResrcUnit **)pModel[1].unk1f8 = pAttach;
    }
}

INCLUDE_ASM(appResrcFieldRequestChildObj);
INCLUDE_ASM(appResrcFieldSetEnable);
INCLUDE_ASM(appResrcFieldObjectAnimResetAll);
INCLUDE_ASM(appResrcFieldRemoveAllConnectObj);
INCLUDE_ASM(appResrcFieldMngSetUseFlag);
INCLUDE_ASM(appResrcSetEnable);
INCLUDE_ASM(appResrcIsFieldReady);
INCLUDE_ASM(appResrcFieldMngUpdateDngFilter);
INCLUDE_ASM(appResrcFieldMngGetResrcListByType);
INCLUDE_ASM(appResrcFieldMngRequestObj);
INCLUDE_ASM(appResrcNpcEntrySet);
INCLUDE_ASM(appResrcFieldConnectObj);
INCLUDE_ASM(appResrcNpcResetObjs);
INCLUDE_ASM(appResrcNpcEntryFree);
INCLUDE_ASM(appResrcFieldNpcCreate);
INCLUDE_ASM(appResrcNpcEntrySetup);
INCLUDE_ASM(appResrcFieldNpcLoadData);
bool appResrcFieldMngCheckUidReserved(appResrcFieldMngFlags *pMng)
{
    if (pMng)
    {
        return (u64)pMng->resId >> 58 == 11 && pMng->flags < 0;
    }
    return false;
}

INCLUDE_ASM(appResrcFieldTransformFBN);
INCLUDE_ASM(appResrcFieldObjAdjustPosition);
INCLUDE_ASM(appResrcFieldObjGetConnectIndex);
void appResrcFieldUpdateObb(appResrcObbNode *pObb)
{
    if (pObb) {
        gfdNodeEvaluateWorldTransform(pObb->pNode);
        collisMakeOBB((collisOBB_t *)&pObb->bounds[32], (gfdBoundingBox *)pObb->bounds, &pObb->pNode->worldTm);
        for (appResrcObbNode *pChild = pObb->pChild; pChild; pChild = pChild->pNext) {
            appResrcFieldUpdateObb(pChild);
        }
    }
}

INCLUDE_ASM(appResrcFieldObj_arrayRemove);
INCLUDE_ASM(appResrcFieldMngCollectConnectObjs);
bool appResrcFieldObjDisconnect(appResrcUnit *pUnit)
{
    appResrcFieldObj_arrayRemove(pUnit);
    return true;
}

INCLUDE_ASM(appResrcFieldConnectNpc);
INCLUDE_ASM(appResrcFieldMngDisconnectObj);
INCLUDE_ASM(appResrcLinkProcSetInput);
INCLUDE_ASM(appResrcFieldObjectReload);
INCLUDE_ASM(appResrcFieldObjectRemove);
INCLUDE_ASM(readModel);
INCLUDE_ASM(appResrcFieldObjectAttach);
INCLUDE_ASM(appResrcFieldObjectSetup);
INCLUDE_ASM(appResrcFieldObjectCreateBulletObjectArray);
INCLUDE_ASM(appResrcFieldMngDebugRenderAtDngBox);
INCLUDE_ASM(appResrcFieldSearchResHandle);
INCLUDE_ASM(appResrcLinkProcSetAnimStartTime);
INCLUDE_ASM(appResrcLinkProcSetAnimEndTime);
INCLUDE_ASM(appResrcFieldGetBoxDataNum);
INCLUDE_ASM(appResrcFieldMngEnableSndEnv);
INCLUDE_ASM(appResrcFieldSetVoiceBgmDisable);
gfdTask *appResrcFieldSoundSetup(gfdTask *pTask)
{
    resrcFieldWork *pWork = (resrcFieldWork *)pTask;

    if ((u64)pWork->resId >> 58 == 11)
    {
        gfdTask *pSndMan = pWork->pSndMan;
        if (pSndMan)
        {
            return resrcSoundEnvSetup(pSndMan);
        }
        return pSndMan;
    }
    return pTask;
}


INCLUDE_ASM(appResrcFieldSetTaskObj);
INCLUDE_ASM(appResrcFieldSetObjAlpha);
s32 appResrcFieldGetObjAlpha(appResrcUnit *pUnit)
{
    u32 type;

    type = pUnit->resId >> 58;
    if (type == 28)
    {
        return ((appResrcFieldObjectSource *)pUnit)->color;
    }
    if (type == 13)
    {
        return ((appResrcFieldObjectDest *)pUnit)->materialColor;
    }
    return 0;
}


u8 appResrcFieldObjGetDoorType(appResrcFieldObj *pObj)
{
    if ((u64)pObj->resId >> 58 == 13)
    {
        return pObj->body[809];
    }
    return 0;
}

INCLUDE_ASM(appResrcFieldSetMaterialColor);
INCLUDE_ASM(appResrcFieldVisibleSetting);
INCLUDE_ASM(appResrcFieldObjUpdateVisible);
gfdTask *appResrcFieldGetDngFilterTaskID(appResrcUnit *pRes)
{
    appResrcModelWorkColor *pWork = (appResrcModelWorkColor *)pRes;

    if (pRes != NULL && pRes->resId >> 58 == 11) {
        return *(gfdTask **)&pWork->unk16f8[0];
    }
    return NULL;
}

u64 *appResrcFieldGetAttachedNode(appResrcUnit *pRes)
{
    appResrcModelWorkColor *pWork = (appResrcModelWorkColor *)pRes;

    if (pRes != NULL && pRes->resId >> 58 == 11) {
        return *(u64 **)&pWork->unk16f8[8];
    }
    return NULL;
}

s32 appResrcFieldCheckExitTimeDisp()
{
    return 1;
}

s32 appResrcFieldCheckSyncTimeDisp()
{
    return 1;
}

INCLUDE_ASM(appResrcFieldStartHitScript);
s32 appResrcFieldCheckHitScriptDone(void)
{
    scrTaskWork_s *pScript = scrGetScriptHandle();

    if (pScript->UserData)
    {
        if (!gfdTaskExist((gfdTask *)pScript->UserData))
            pScript->UserData = NULL;
        else
            return 0;
    }
    return 1;
}

INCLUDE_ASM(appResrcFieldFindAnyObject);
INCLUDE_ASM(appResrcFieldHitObb);
INCLUDE_ASM(collectHierarchyRecursive_0);
INCLUDE_ASM(appResrcCameraSetScene);
void appResrcCameraReetSceneDeffault(s32 sceneId)
{
    gfdCamera **pSlot = (gfdCamera **)(appResrcEmptyName + 24) + sceneId;

    if (*pSlot)
    {
        gfdSceneSetCamera(gfdRenderGetState(sceneId), *pSlot);
        gfdCameraRelease(*pSlot);
        *pSlot = NULL;
    }
}

INCLUDE_ASM(appResrcCameraSetPosHelperID);
INCLUDE_ASM(appResrcFieldApplyNodeTransform);
INCLUDE_ASM(appResrcFieldSetNodeTransform);
INCLUDE_ASM(appResrcScriptExec);
bool appResrcScriptCheckExec(resrcTaskWork *pWork)
{
    return (u32)((u64)pWork->resId >> 58) - 25 <= 1 && *(s64 *)&pWork->objectData[744] != 0;
}

bool appResrcFieldCheckScriptExec(resrcTaskWork *pWork)
{
    u32 type = (u64)pWork->resId >> 58;

    return type - 25 <= 1 && pWork->execBusy != 0;
}

void appResrcFieldClearScriptExec(resrcTaskWork *pWork)
{
    if ((u32)((u64)pWork->resId >> 58) - 25 <= 1)
    {
        pWork->execBusy = 0;
    }
}

INCLUDE_ASM(appResrcLightCreate);
INCLUDE_ASM(appResrcLightDestroy);
INCLUDE_ASM(appResrcLightGet);
INCLUDE_ASM(appResrcLightEnable);
INCLUDE_ASM(appResrcMovieSetLoop);
INCLUDE_ASM(appResrcMovieSetABLoop);
INCLUDE_ASM(appResrcMoviePlay);
INCLUDE_ASM(appResrcMovieStop);
INCLUDE_ASM(appResrcMovieReset);
INCLUDE_ASM(appResrcMoviePause);
void appResrcMovieSetFlag(appResrcUnit *pUnit, char bFlag)
{
    if (pUnit)
    {
        if (pUnit->resId >> 58 == 22)
        {
            ((appResrcMovie *)pUnit)->unk11[721] = bFlag & 1;
        }
    }
}

bool appResrcMovieGetSeekState(appResrcMovieSeek *pSeek)
{
    if (!(pSeek->stat & 1))
    {
        return false;
    }
    return appResrcMovieIsSeekReady(pSeek->pPlayer);
}

bool appResrcMovieIsEnd(appResrcMovie *pMovie)
{
    return pMovie != NULL && (u64)pMovie->resId >> 58 == 22 && (pMovie->stat & 1) != 0 && !appResrcMovieIsFinished(pMovie->pPlayer);
}

s32 appResrcMovieGetStateFlag(appResrcMovieState *pMovie)
{
    return pMovie->stateFlag;
}

bool appResrcMovieIsReady(appResrcUnit *pUnit)
{
    return (s32)pUnit[1].pWork == 2;
}

INCLUDE_ASM(appResrcMovieSetupMovieTexture);
INCLUDE_ASM(appResrcMovieLinkField);
INCLUDE_ASM(appResrcMovieGetPlayerId);
void appResrcMovieSeekStart(appResrcMovie *pMovie, s32 frame)
{
    if (pMovie && frame >= 0 && (u64)pMovie->resId >> 58 == 22 && (pMovie->stat & 1))
    {
        appResrcMovieSeekTo(pMovie->pPlayer, frame);
    }
}

INCLUDE_ASM(appResrcMovieSetSpeed);
INCLUDE_ASM(appResrcMovieSetStartFrame);
INCLUDE_ASM(appResrcMovieGetFrame);
INCLUDE_ASM(appResrcMovieGetFrameTotal);
INCLUDE_ASM(appResrcMovieSeekPrepare);
INCLUDE_ASM(appResrcMovieStart);
#ifdef NON_MATCHING
// 7/8 words differ
void appResrcSetFlag4_0(appResrcFlags *pFlags, char bSet)
{
    s64 bit = 4;
    if (!(bSet & 1))
    {
        bit = 0;
    }
    pFlags->flags &= ~4LL;
    pFlags->flags |= bit;
}

#else
INCLUDE_ASM(appResrcSetFlag4_0);
#endif

INCLUDE_ASM(appResrcSetHold);
INCLUDE_ASM(appResrcGetHold);
INCLUDE_ASM(appResrcHoldSetFlag8);
INCLUDE_ASM(appResrcHoldGetFlag8);
INCLUDE_ASM(appResrcHoldSetFlag80);
INCLUDE_ASM(appResrcHoldSetFlag100);
INCLUDE_ASM(appResrcCheckSceneRegistered);
INCLUDE_ASM(appResrcHoldSetParam);
s32 appResrcGetParam(appResrcParamHold *pHold)
{
    if (pHold)
    {
        return pHold->param;
    }
    return 0;
}

INCLUDE_ASM(appResrcUpdateTaskUpdate);
INCLUDE_ASM(appResrcUpdateTaskShutdown);
INCLUDE_ASM(appResrcUpdateTaskQueue);
INCLUDE_ASM(appResrcHoldPrepareLoad);
INCLUDE_ASM(appResrcRequest_modelPersona);
INCLUDE_ASM(appResrcRequest_modelNpc);
INCLUDE_ASM(appResrcRequest_modelEnemy);
INCLUDE_ASM(appResrcRequest_modelSym);
INCLUDE_ASM(appResrcRequest_effect);
INCLUDE_ASM(appResrcRequest_fieldMng);
INCLUDE_ASM(appResrcMovePendingToActive);
INCLUDE_ASM(appResrcRequest_fieldObj);
INCLUDE_ASM(appResrcRequest_environment);
INCLUDE_ASM(appResrcRequest_weapon);
INCLUDE_ASM(appResrcRequest_item);
INCLUDE_ASM(appResrcRequest_texture);
INCLUDE_ASM(appResrcRequest_sprite);
INCLUDE_ASM(appResrcRequest_camera);
INCLUDE_ASM(appResrcRequest_eva);
appResrcUnit *appResrcRequest_spline(appResrcUnit *pRes)
{
    appResrcSpline *pSpline = (appResrcSpline *)pRes;
    appResrcLoadHold *pHold = (appResrcLoadHold *)pRes;
    char fileName[128];
    u64 resKey;
    u64 flags;

    if (pRes->cloneSrc != NULL) {
        pSpline->pCurve = fldCurveClone(((appResrcSpline *)pRes->cloneSrc)->pCurve);
        pRes->cloneSrc->cloneRef--;
        flags = pRes->stat | 1;
        pRes->cloneSrc = NULL;
        pRes->stat = flags;
    } else {
        resKey = pRes->resId;
        appResrcGetFileName2(fileName, resKey >> 58, (u16)(resKey >> 20), resKey & 0xFFF, (u8)((u32)resKey >> 12));
        if (pHold->loadFlags & 0x401) {
            pHold->pPakFile = j_pakFileRequestOpenDefault((s64)fileName, 0);
        } else {
            pHold->pPakFile = j_readReqPakFile((s64)fileName, 0);
        }
    }
    return pRes;
}

INCLUDE_ASM(appResrcRequest_movie);
appResrcUnit *appResrcRequest_script(appResrcUnit *pResrc)
{
    appResrcLoadHold *pHold = (appResrcLoadHold *)pResrc;
    char fileName[128];
    u64 resKey;
    s64 flags;

    if (pHold->pLoadSrc) {
        pHold->copySize = pHold->pLoadSrc->copySize;
        pHold->pDst = (s64)gfdMemAllocCore(pHold->pLoadSrc->copySize);
        gfdDevMemCopy(pHold->pDst, pHold->pLoadSrc->pSrc, (s64)pHold->copySize);
        pHold->pLoadSrc->refCount--;
        flags = pHold->flags | 1;
        pHold->pLoadSrc = NULL;
        pHold->flags = flags;
    } else {
        resKey = pHold->resKey;
        appResrcGetFileName2(fileName, resKey >> 58, (u16)(resKey >> 20), resKey & 0xFFF, (u8)((u32)resKey >> 12));
        if (pHold->loadFlags & 0x401) {
            pHold->pPakFile = j_pakFileRequestOpenDefault((s64)fileName, 0);
        } else {
            pHold->pPakFile = j_readReqPakFile((s64)fileName, 0);
        }
    }
    return pResrc;
}


INCLUDE_ASM(appResrcHoldLoadPak);
INCLUDE_ASM(appResrcHoldCreateNode);
INCLUDE_ASM(appResrcRequest_modelParty);
INCLUDE_ASM(appResrcCopyItemArray);
INCLUDE_ASM(appResrcGetLookAtWork);
INCLUDE_ASM(modelUILoad);
INCLUDE_ASM(appResrcUpdate_modelPersona);
INCLUDE_ASM(appResrcUpdate_modelEnemy);
INCLUDE_ASM(appResrcUpdate_modelSym);
INCLUDE_ASM(appResrcUpdate_effect);
INCLUDE_ASM(appResrcUpdate_fieldMng);
INCLUDE_ASM(appResrcUpdate_field);
INCLUDE_ASM(appResrcUpdate_fieldObj);
INCLUDE_ASM(appResrcUpdate_environment);
INCLUDE_ASM(appResrcUpdate_weapon);
INCLUDE_ASM(appResrcMeshUpdateLoad);
INCLUDE_ASM(appResrcUpdate_texture);
INCLUDE_ASM(appResrcUpdate_sprite);
INCLUDE_ASM(appResrcUpdate_camera);
INCLUDE_ASM(appResrcUpdate_eva);
INCLUDE_ASM(appResrcUpdate_spline);
INCLUDE_ASM(appResrcUpdate_movie);
INCLUDE_ASM(appResrcUpdate_script);
INCLUDE_ASM(appResrcUpdate_evtcmr);
INCLUDE_ASM(appResrcFieldObjectSync);
INCLUDE_ASM(appResrcStoreLookAtTranslate);
INCLUDE_ASM(appResrcApplyLookAtTranslate);
void appResrcReleaseMeshAnim(appResrcMeshAnimRef *pRef)
{
    appResrcMeshObject *pMeshObject = pRef->pMeshObject;
    gfdAnimController *pAnimController = pRef->pAnimController;
    s32 animFlags = pRef->animFlags;

    gfdMeshLinkAnimations((gfdMesh *)pMeshObject, pAnimController);
    gfdMeshUpdateAnimController((gfdMesh *)pMeshObject, pAnimController, animFlags);
    gfdAnimControllerRelease(pAnimController);
    pMeshObject->flags &= ~0x80000000;
}

INCLUDE_ASM(appMatrix4InvertCofactor);
s32 appResrcGetFrameDiff(appResrcFrameSrcA *pA, appResrcFrameSrcB *pB)
{
    return (s32)(pA->sortKey - pB->sortKey);
}

INCLUDE_ASM(appResrcFieldObjectCreate);
INCLUDE_ASM(request_obj_init);
INCLUDE_ASM(appResrcSlotSet);
INCLUDE_ASM(appResrcReqFlagApplyB);
void appResrcFieldObjRandomEffect(gfdEPL *pEpl, appResrcTimer *pTimer)
{
    f32 *pTime;
    f32 duration;

    pTime = &pTimer->time;
    duration = gfdTimeLineGetDuration((gfdTimeLine *)pEpl->timeLine);
    pEpl->time = duration * *pTime;
    gfdTimeLineSeekKey((gfdTimeLine *)pEpl->timeLine, duration * *pTime);
}


INCLUDE_ASM(appResrcFieldMngBoxObj_setupFlag);
INCLUDE_ASM(appResrcQueueRequestInsert);
void request_fbn_init(appResrcQueueEntry *pQueue)
{
    appResrcQueue_tag_A0_t *pRes = pQueue->pRes;

    pRes->pFileRead = (s64)fldReqExistFileRead((char *)pQueue->filename);
}

INCLUDE_ASM(request_fbn_check);
INCLUDE_ASM(appResrcReqFlagApplyExit);
INCLUDE_ASM(appResrcTexReadStart);
INCLUDE_ASM(appResrcTexReadFinish);
INCLUDE_ASM(appResrcReqFlagApplyA);
INCLUDE_ASM(request_field_init);
INCLUDE_ASM(request_field_check);
INCLUDE_ASM(request_field_exit);
void request_disp_field_init(appResrcQueueEntry *pQueue)
{
    appResrcQueue_tag_A0_t *pRes = pQueue->pRes;
    s32 index = (s32)(s64)pQueue->usrdata;
    pRes->pUserData[index] = (s64)gfdMeshLoadAsyncFromFile((const char *)pQueue->filename);
    pRes->refCount++;
}


INCLUDE_ASM(request_disp_field_check);
INCLUDE_ASM(request_disp_field_exit);
void moviePlayerDrawCB(void *data, void *userdata)
{
    appResrcMovieDraw(userdata, true);
}

INCLUDE_ASM(appResrcRemoveModelParty);
INCLUDE_ASM(appResrcDestroyModel);
INCLUDE_ASM(appResrcDestroyFieldObject);
INCLUDE_ASM(appResrcDestroyField);
INCLUDE_ASM(appResrcDestroyFieldUnit);
INCLUDE_ASM(appResrcRemove_effect);
INCLUDE_ASM(appResrcRemove_fieldMng);
INCLUDE_ASM(appResrcRemove_field);
INCLUDE_ASM(appResrcRemove_fieldObj);
INCLUDE_ASM(appResrcRemove_environment);
void appResrcRemove_weapon(appResrcUnit *pUnit)
{
    appResrcSceneObject *pObj = (appResrcSceneObject *)pUnit;
    if (pObj->pObjRoot)
    {
        gfdMeshSetNode(pObj->pObjRoot, NULL);
    }
    if (pObj->pObjBody)
    {
        gfdNodeRelease(pObj->pObjBody);
    }
    if (pUnit->stat & 0x80000)
    {
        if (!pObj->pObjRoot)
        {
            return;
        }
        gfdSceneRemoveDelayed(gfdRenderGetState(pUnit->sceneId), (gfdObject *)pObj->pObjRoot);
    }
    if (pObj->pObjRoot)
    {
        if (pUnit->stat & 0x8000000)
        {
            gfdMeshReleaseDelayedAsync(pObj->pObjRoot);
        }
        else
        {
            gfdMeshReleaseDelayed(pObj->pObjRoot);
        }
    }
}

INCLUDE_ASM(appResrcRemove_item);
INCLUDE_ASM(appResrcRemove_texture);
INCLUDE_ASM(appResrcRemove_sprite);
void appResrcRemove_camera(appResrcUnit *pUnit)
{
    appResrcSceneObject *pObj = (appResrcSceneObject *)pUnit;

    if (pObj->pItemArray)
    {
        gfdItemArrayRelease(pObj->pItemArray);
    }
    if (pObj->pObjRoot)
    {
        gfdMeshSetNode(pObj->pObjRoot, NULL);
    }
    if (pObj->pObjBody)
    {
        gfdNodeRelease(pObj->pObjBody);
    }
    if (pUnit->stat & 0x80000)
    {
        if (!pObj->pObjRoot)
        {
            return;
        }
        gfdSceneRemoveDelayed(gfdRenderGetState(pUnit->sceneId), (gfdObject *)pObj->pObjRoot);
    }
    if (pObj->pObjRoot)
    {
        if (pUnit->stat & 0x8000000)
        {
            gfdMeshReleaseDelayedAsync(pObj->pObjRoot);
        }
        else
        {
            gfdMeshReleaseDelayed(pObj->pObjRoot);
        }
    }
}

#ifdef NON_MATCHING
// 5/16 words differ
gfdTask *appResrcRemove_eva(appResrcEvaRes *pRes)
{
    gfdTask *pTask;

    if (pRes->pEva) {
        fldEvaFree(pRes->pEva);
    }
    pTask = pRes->pTask;
    if (pTask) {
        gfdTaskKill(pTask);
    }
    return pTask;
}

#else
INCLUDE_ASM(appResrcRemove_eva);
#endif

INCLUDE_ASM(appResrcRemove_spline);
INCLUDE_ASM(appResrcRemove_movie);
INCLUDE_ASM(appFreeBuffer2E8);
void appResrcPakFileFree(appResrcObjPak *pPak)
{
    if (pPak->pPakFile != NULL) {
        freePakFile(pPak->pPakFile);
        pPak->pPakFile = 0;
    }
    if (pPak->pBuf != NULL) {
        gfdMemFree(pPak->pBuf);
        pPak->pBuf = 0;
    }
}

INCLUDE_ASM(appResrcObjListRemove);
INCLUDE_ASM(removeLookatHandleDelayed);
INCLUDE_ASM(appResrcMovieTaskUpdate);
INCLUDE_ASM(appResrcTaskWorkFree);
INCLUDE_ASM(appResrcFieldObjectAnimReset);
INCLUDE_ASM(appResrcTableFind);

s32 appResrcReturnTrue()
{
    return 1;
}

INCLUDE_ASM(appResrcNop_0);
INCLUDE_ASM(appResrcTexReadTaskCreate);
INCLUDE_ASM(appResrcFieldTexLoadUpdate);
INCLUDE_ASM(appFreeWorkDataB);
bool appResrcTexReadIsDone(appResrcTexRead *pTexRead)
{
    return *(u32 *)pTexRead->pState > 3;
}

void appResrcTexReadRelease(appResrcTexReadRel *pRead)
{
    *pRead->pState = 5;
}

INCLUDE_ASM(appResrcClearTextureArray);
INCLUDE_ASM(appResrcTexturePakLoadJob);
