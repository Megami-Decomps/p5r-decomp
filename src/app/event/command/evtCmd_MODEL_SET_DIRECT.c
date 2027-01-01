#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtFileApply.h"
#include "app/event/evtParam.h"
#include "app/event/evtMover.h"
#include "app/utility/utlMover.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtCtrl.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(evtCommandNoop);
bool evtCommandCheckAssetReadyA(evtModelCommand *pModelCommand)
{
    evtModelCommandData *pData = pModelCommand->pData;

    return evtFileApplyAssetCheckById((evtFileWorkHead *)pModelCommand->fileWork, pData->assetId) & 1;
}

void evtCmdDummyDestroy(s64 arg)
{
}

INCLUDE_ASM(evtArgBufferClear);
INCLUDE_ASM(evtLocalLoadArgs);
void evtLocalStoreArgs(void *pBuffer, evtStoreCtx *pStoreCtx, u8 endianType)
{
    u32 *pValues = pStoreCtx->pArgValues;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pValues[0], endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues[1], endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues[2], endianType);
    evtMiscSetUInt32(pBuffer, &index, pValues[3], endianType);
}

INCLUDE_ASM(evtCommandRequestModelAlpha);
bool evtCommandUpdateModelAlpha(evtCommandRunContext *pContext)
{
    evtCommandHeader *pHeader = pContext->pHeader;
    evtCommandAnimFlags *pParam = pHeader->pParam;
    utlMoverWork_s **ppMover = (utlMoverWork_s **)pContext->pState;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pContext->pFileWork, pHeader->assetId);
    gfdRGBA color;

    if (evtFileAssetGetLatestColorCommandID(pAsset) != pContext->pHeader->commandId)
    {
        return true;
    }
    evtFileAssetGetColor(&color, pAsset);
    s32 state = evtMoverUpdate(*ppMover);
    if (state == 2)
    {
        color.a = (u8)utlMoverGetItemResult(*ppMover, 0);
    }
    else
    {
        color.a = pParam->flags;
    }
    bool bRunning = state != 2;
    evtFileAssetSetColor(pAsset, &color);
    return bRunning;
}

void evtMiscDestroyMoverHandle(evtMiscMoverOwner * pMiscMoverOwner)
{
    utlMoverWork_s **ppMover = pMiscMoverOwner->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtFileParamInit_MODEL_ALPHA);
INCLUDE_ASM(evtMiscReadModelAlphaParam);
INCLUDE_ASM(evtMiscWriteModelAlphaParam);
#ifdef NON_MATCHING
// 85/176 words differ
char evtCommandRequest_MODEL_SET_DIRECT(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    f32 *pTime = work->pWork;
    evtCommandMoveParam *pParam = (evtCommandMoveParam *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);
    _VmathVector3 translate;
    _VmathVector3 rotate;
    s32 mode;

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (!(evtFileAssetIsRegistered(pAsset) & 1))
    {
        evtFileAssetRegister(pAsset, 0);
    }
    translate.x = pParam->posX;
    translate.y = pParam->posY;
    translate.z = pParam->posZ;
    evtFileAssetSetTranslate(pAsset, &translate);
    if (pParam->easeType < 1)
    {
        evtFileSetAssetBlendReset(pAsset);
    }
    else
    {
        evtFileAssetSetIndex(pAsset, pParam->easeType);
    }
    evtFileAssetSetLatestMoveCommandID(pAsset, work->pCommonWork->flags);
    if (!(pParam->flagMask & 2))
    {
        rotate.x = pParam->rotX;
        rotate.y = pParam->rotY;
        rotate.z = pParam->rotZ;
        evtFileAssetSetRotateDeg(pAsset, &rotate);
        evtFileAssetSetLatestRotateCommandID(pAsset, work->pCommonWork->flags);
    }
    if (pParam->flagMask & 1)
    {
        return 0;
    }
    mode = (pParam->flagMask & 4) ? 2 : 1;
    if (evtFileAssetSetAnimEx(work->hFile, pAsset, work->pCommonWork->flags, 0,
                              pParam->moveType, pParam->frames, pParam->flags, pParam->delay, 1.0f, pParam->speed,
                              mode) < 0)
    {
        return 0;
    }
    *pTime = (f32)pParam->delay / evtFileGetFrameRate(work->hFile);
    return 1;
}

#else
INCLUDE_ASM(evtCommandRequest_MODEL_SET_DIRECT);
#endif

#ifdef NON_MATCHING
// 58/88 words differ
u32 evtCommandUpdate_MODEL_SET_DIRECT(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    f32 *pTime = work->pWork;
    evtCommandMoveParam *pParam = (evtCommandMoveParam *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);
    appResrcUnit *pResrc;
    f32 speed;

    if (evtFileAssetGetLatestAnimCommandID(pAsset, 0) != work->pCommonWork->flags)
    {
        return 1;
    }
    pResrc = evtFileAssetGetResrc(pAsset);
    if (!pResrc)
    {
        return 1;
    }
    if ((work->pCamera->camFlags & 0x10000) &&
        (!(evtFileCheckDebug(work->hFile) & 1) || pParam->flagMask < 0))
    {
        f32 duration;
        f32 time;

        gfdGetBaseFPS();
        *pTime += pParam->speed * evtCtrlGetTimeScale();
        duration = appResrcAnimationGetDuration(pResrc, 0);
        time = *pTime;
        if (time >= duration)
        {
            time = (pParam->flags & 1) ? time - duration : duration;
            *pTime = time;
        }
        *pTime = time < 0.0f ? 0.0f : (time > duration ? duration : time);
        appResrcAnimationSetCurrentTime(pResrc, 0, *pTime);
    }
    if (evtFileCheckDebug(work->hFile) & 1)
    {
        if (pParam->flagMask < 0 && (work->pCamera->camFlags & 0x10000))
        {
            speed = 0.0f;
        }
        else
        {
            speed = pParam->speed;
        }
    }
    else
    {
        if (work->pCamera->camFlags & 0x20000)
        {
            speed = 0.0f;
        }
        else
        {
            speed = pParam->speed;
        }
    }
    appResrcAnimationSetSpeed(pResrc, 0, speed);
    return 0;
}

#else
INCLUDE_ASM(evtCommandUpdate_MODEL_SET_DIRECT);
#endif

void evtCommandDestroyEmpty(s64 arg)
{
}

INCLUDE_ASM(evtCommandRequestAssetTransform);
INCLUDE_ASM(evtCommandInputMoveParam);
void evtCommandOutputMoveParam(void *pBuffer, evtCommandArgOutputMove *pCommandArgOutputMove, u8 endianType)
{
    evtCommandMoveParam *pParam = pCommandArgOutputMove->pParam;
    u32 index = 0;

    evtMiscSetFloat_(pBuffer, &index, pParam->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rotX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rotY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rotZ, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->moveType, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->frames, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->flags, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->speed, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->flagMask, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->delay, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->easeType, endianType);
}
