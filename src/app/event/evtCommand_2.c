#include "include_asm.h"
#include "app/event/evtCommand_2.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"
#include "app/event/evtMisc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/event/command/evtCmdTable.h"
#include "app/event/evtFile.h"
#include "app/event/evtMover.h"
#include "app/utility/utlMover.h"
#include "app/event/command/evtCmd_TEX_MOVE.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtWork.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "app/utility/utlList.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"
#include "app/event/evtFilePair.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/utility/gfdName.h"
#include "app/system/font/itfMesManager.h"
#include "app/field/panel/fldDngFilter.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/event/evtMath.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/math/gfdMath.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/animation/gfdAnimationController.h"

INCLUDE_ASM(evtCommandCommonSetCurrentWork);
INCLUDE_ASM(evtCommandGetCommonWork);
#ifdef NON_MATCHING
// 45/64 words differ
evtCommandCommonWork_t *evtCommandCommonCreateWork(void)
{
    evtCommandCommonWork_t *pWork = (evtCommandCommonWork_t *)gfdMemAllocCore(1664);
    evtCommandCommonWork *pParams = (evtCommandCommonWork *)pWork;

    gfdDevMemSetZero(pWork, 1664);
    pParams->intParams[47] = -1;
    pParams->intParams[46] = -1;
    pParams->intParams[45] = -1;
    pParams->intParams[44] = -1;
    pParams->intParams[43] = -1;
    pParams->intParams[42] = -1;
    pParams->intParams[41] = -1;
    pParams->intParams[40] = -1;
    pParams->intParams[39] = -1;
    pParams->intParams[38] = -1;
    pParams->intParams[37] = -1;
    pParams->intParams[36] = -1;
    pParams->intParams[35] = -1;
    pParams->intParams[34] = -1;
    pParams->intParams[33] = -1;
    pParams->intParams[32] = -1;
    pParams->intParams[31] = -1;
    pParams->intParams[30] = -1;
    pParams->intParams[29] = -1;
    pParams->intParams[28] = -1;
    pParams->intParams[27] = -1;
    pParams->intParams[26] = -1;
    pParams->intParams[25] = -1;
    pParams->intParams[24] = -1;
    pParams->intParams[23] = -1;
    pParams->intParams[22] = -1;
    pParams->intParams[21] = -1;
    pParams->intParams[20] = -1;
    pParams->intParams[19] = -1;
    pParams->intParams[18] = -1;
    pParams->intParams[17] = -1;
    pParams->intParams[16] = -1;
    pParams->intParams[15] = -1;
    pParams->intParams[14] = -1;
    pParams->intParams[13] = -1;
    pParams->intParams[12] = -1;
    pParams->intParams[11] = -1;
    pParams->intParams[10] = -1;
    pParams->intParams[9] = -1;
    pParams->intParams[8] = -1;
    pParams->intParams[7] = -1;
    pParams->intParams[6] = -1;
    pParams->intParams[5] = -1;
    pParams->intParams[4] = -1;
    pParams->intParams[3] = -1;
    pParams->intParams[2] = -1;
    pParams->intParams[1] = -1;
    pParams->intParams[0] = -1;
    pParams->intParams[63] = 0;
    pParams->intParams[62] = 0;
    pParams->intParams[61] = 0;
    pParams->intParams[60] = 0;
    pParams->intParams[59] = 0;
    pParams->intParams[58] = 0;
    pParams->intParams[57] = 0;
    pParams->intParams[56] = 0;
    pParams->intParams[55] = 0;
    pParams->intParams[54] = 0;
    pParams->intParams[53] = 0;
    pParams->intParams[52] = 0;
    pParams->intParams[51] = 0;
    pParams->intParams[50] = 0;
    pParams->intParams[49] = 0;
    pParams->intParams[48] = 0;
    pWork->taskId = 0;
    pWork->pPfxList = utlListCreateHandle();
    pWork->pMover = (s64)evtMoverCreateHandle();
    pWork->pEffectHandle = 0;
    pWork->pendingTaskId = 0;
    pWork->handle = 0;
    evtCommandCommonResetWork(pWork);
    pWork->pBlankTexture = (s64)gfdTextureCreateBlank(j_gfdDeviceGetWidthA(), j_gfdDeviceGetHeight(), 4, 0);
    return pWork;
}
#else
INCLUDE_ASM(evtCommandCommonCreateWork);
#endif

INCLUDE_ASM(evtCommandCommonResetWork);
void evtCommandCommonDestroyWork(evtCommandCommonWork_t *a_pCommonWork)
{
    gfdTask *pTask = gfdTaskFindByUID(a_pCommonWork->taskId);
    if (pTask && gfdTaskExist(pTask)) {
        gfdTaskKill(pTask);
    }
    a_pCommonWork->taskId = 0;
    utlListDestroyHandle__(a_pCommonWork->pPfxList);
    a_pCommonWork->pPfxList = NULL;
    utlMoverDestroyHandle__(a_pCommonWork->pMover);
    a_pCommonWork->pMover = NULL;
    if (a_pCommonWork->pTexture) {
        gfdTextureReleaseInside(a_pCommonWork->pTexture);
        a_pCommonWork->pTexture = NULL;
    }
    gfdTask *pPendingTask = gfdTaskFindByUID(a_pCommonWork->pendingTaskId);
    if (pPendingTask && gfdTaskExist(pPendingTask)) {
        fldFlashbackReset(pPendingTask);
    }
    a_pCommonWork->pendingTaskId = 0;
    gfdTask *pHandleTask = gfdTaskFindByUID(a_pCommonWork->handle);
    if (pHandleTask && gfdTaskExist(pHandleTask)) {
        gfdTaskKill(pHandleTask);
    }
    a_pCommonWork->handle = 0;
    if (a_pCommonWork->pBlankTexture) {
        gfdTextureReleaseInside(a_pCommonWork->pBlankTexture);
        a_pCommonWork->pBlankTexture = NULL;
    }
    gfdMemFree(a_pCommonWork);
}

evtCommandCommonPfxListData_t *evtCommandCommonGetPfxListData(evtCommandCommonWork_t *a_pCommonWork, u32 a_CommandID, u32 a_CommandType)
{
    utlListNodeWork_s *pNode = utlListGetNodeTail(a_pCommonWork->pPfxList);

    while (pNode != NULL)
    {
        evtCommandCommonPfxListData_t *pData = (evtCommandCommonPfxListData_t *)utlListNodeGetData(pNode);

        if (pData->commandId == a_CommandID && pData->commandType == a_CommandType)
        {
            return pData;
        }
        pNode = utlListNodeGetPrev(pNode);
    }
    return NULL;
}

#ifdef NON_MATCHING
// 2/64 words differ
void evtCommandCommonAddPfx(evtCommandCommonWork_t *a_pCommonWork, u32 a_CommandID, u32 a_CommandType, void *a_pParams, u32 a_ParamsSize)
{
    utlListNodeWork_s *pNode;
    evtCommandCommonPfxListData_t *pData;
    evtCommandCommonPfxListData_t *pNew;
    u64 size;

    if (a_ParamsSize == 0)
    {
        return;
    }
    pNode = utlListGetNodeTail(a_pCommonWork->pPfxList);
    while (pNode != NULL)
    {
        pData = (evtCommandCommonPfxListData_t *)utlListNodeGetData(pNode);
        if (pData->commandId == a_CommandID && pData->commandType == a_CommandType)
        {
            break;
        }
        pNode = utlListNodeGetPrev(pNode);
    }
    if (pNode != NULL)
    {
        gfdDevMemCopy(pData->pPfxOut, a_pParams, a_ParamsSize);
        return;
    }
    pNew = (evtCommandCommonPfxListData_t *)gfdMemAllocCore(24);
    size = a_ParamsSize;
    pNew->commandId = a_CommandID;
    pNew->commandType = a_CommandType;
    pNew->pPfxOut = gfdMemAllocCore(size);
    gfdDevMemCopy(pNew->pPfxOut, a_pParams, size);
    utlListAddNode(a_pCommonWork->pPfxList, pNew, evtCommandCommonPfxListDestructor);
}
#else
INCLUDE_ASM(evtCommandCommonAddPfx);
#endif

void evtCommandCommonPfxListDestructor(evtCommandPfxList *pPfxList)
{
    gfdMemFree(pPfxList->pPfxList);
    gfdMemFree(pPfxList);
}

utlListNodeWork_s *evtCommandDestroy_PFX_COLORCORRECT(evtPfxCommandState *pState, s32 commandId, s32 commandType)
{
    utlListNodeWork_s *pResult = utlListGetNodeTail((utlListWork_s *)pState->pNodeList);

    if (pResult) {
        utlListNodeWork_s *pPrev = pResult;
        do {
            utlListNodeWork_s *pNode = pPrev;
            pPrev = utlListNodeGetPrev(pNode);
            evtCommandCommonPfxListData_t *pData = (evtCommandCommonPfxListData_t *)utlListNodeGetData(pNode);
            pResult = (utlListNodeWork_s *)pData;
            if (pData->commandId == commandId && pData->commandType == commandType) {
                pResult = utlListRemoveNode((utlListWork_s *)pState->pNodeList, pNode);
            }
        } while (pPrev);
    }
    return pResult;
}

void evtMoverReleaseTexture(evtSceneWork *work)
{
    if (work != NULL)
    {
        if (work->pSceneTexture != NULL)
        {
            gfdTextureRelease(work->pSceneTexture);
            work->pSceneTexture = NULL;
        }
        work->isReset = 0;
    }
}

void evtCommandViewCaptureScreenshot(evtCommandCommonViewState *pView, bool bBeforeFrame)
{
    if (pView == NULL) {
        return;
    }
    gfdTexture *pTexture = pView->pTexture;
    if (pTexture != NULL) {
        if (bBeforeFrame & 1) {
            goto capture;
        }
    } else {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();
        gfdTexture *pBlank = gfdTextureCreateBlank(width, height, 4, 16);
        pView->pTexture = (s64)pBlank;
        if (pBlank == NULL) {
            return;
        }
        gfdNameSet(&pBlank->name, "EventScnShotTexture");
        gfdTextureSetWrap(pView->pTexture, 2, 2);
        pTexture = pView->pTexture;
        if (bBeforeFrame & 1) {
        capture:
            gfdRenderCapture(11, pTexture);
            goto done;
        }
    }
    gfdRenderCaptureEx(54, pTexture, 0);
done:
    pView->alpha = 0;
}

INCLUDE_ASM(evtCommandGetTableA);
INCLUDE_ASM(evtCommandGetTableB);
INCLUDE_ASM(evtCommandGetTableC);
INCLUDE_ASM(evtCommandGetTableD);
INCLUDE_ASM(evtCommandGetTableE);
INCLUDE_ASM(evtCommandGetTableF);
INCLUDE_ASM(evtCommandGetTableG);
INCLUDE_ASM(evtGetCommandInfo_TRIGGER_MOTION);
INCLUDE_ASM(evtCommandGetDataFirst);
INCLUDE_ASM(evtCommandGetDataSecond);
INCLUDE_ASM(evtCommandGetDataThird);
INCLUDE_ASM(evtCommandGetDataFourth);
INCLUDE_ASM(evtCommandGetDataFifth);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_REGISTER);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_ALPHA);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_SET_DIRECT);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_SCALE);
INCLUDE_ASM(evtGetCommandInfo_TEXTURE);
INCLUDE_ASM(evtGetCommandInfo_TEX_MOVE);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SET_EVTCMR);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_CHARA);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_ASSET);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SHAKE);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_ADD_RESET);
INCLUDE_ASM(evtGetCommandInfo_FRAME_MARKER);
INCLUDE_ASM(evtGetCommandInfo_MESSAGE_REF);
INCLUDE_ASM(evtCommandCreateHandle);
void evtCommandFreeInstance(evtCommandInstance *pCommand)
{
    if (pCommand) {
        if (pCommand->pSelf == (s64)pCommand && (pCommand->flags & 1)) {
            if (evtGetCommandData(pCommand->commandIndex)->DestroyFunc) {
                void (*pDestroy)(evtCommandInstance *) = (void (*)(evtCommandInstance *))evtGetCommandData(pCommand->commandIndex)->DestroyFunc;
                pDestroy(pCommand);
            }
            pCommand->flags &= ~1u;
        }
        pCommand->flags = 0;
        if (pCommand->pWork) {
            s32 size = evtGetCommandData(pCommand->commandIndex)->UpdateWorkSize;
            if (size >= 1) {
                gfdDevMemSetZero(pCommand->pWork, size);
            }
            if (pCommand->pWork) {
                gfdMemFree(pCommand->pWork);
                pCommand->pWork = 0;
            }
        }
        pCommand->pSelf = 0;
        gfdMemFree(pCommand);
    }
}

NOINLINE void evtCommandReset(evtCommandWork_s *a_hCommand)
{
    evtCommandInstance *pCommand = (evtCommandInstance *)a_hCommand;

    if (pCommand && pCommand->pSelf == (s64)pCommand && (pCommand->flags & 1)) {
        if (evtGetCommandData(pCommand->commandIndex)->DestroyFunc) {
            void (*pDestroy)(evtCommandInstance *) = (void (*)(evtCommandInstance *))evtGetCommandData(pCommand->commandIndex)->DestroyFunc;
            pDestroy(pCommand);
        }
        pCommand->flags &= ~1u;
    }
    pCommand->flags = 0;
    if (pCommand->pWork) {
        s32 size = evtGetCommandData(pCommand->commandIndex)->UpdateWorkSize;
        if (size >= 1) {
            gfdDevMemSetZero(pCommand->pWork, size);
        }
    }
}

INCLUDE_ASM(evtCommandRequest);
#ifdef NON_MATCHING
// 25/76 words differ
s32 evtCommandTryRequest(evtCommandRequestWork *pWork)
{
    s32 result = 0;
    char bResult;

    if (pWork != NULL && pWork->pSelf == pWork)
    {
        evtCommandReset((evtCommandWork_s *)pWork);
        if ((evtCommandRequest((evtCommandWork_s *)pWork) & 1) && !(pWork->flags & 1) &&
            evtGetCommandData(pWork->commandIndex)->RequestFunc != NULL)
        {
            bResult = ((char (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RequestFunc)((evtCommandWork_s *)pWork);
            pWork->flags |= 1;
            result = bResult & 1;
        }
    }
    return result;
}

#else
INCLUDE_ASM(evtCommandTryRequest);
#endif

#ifdef NON_MATCHING
// 35/68 words differ
s32 evtCommandTryRequestWork(evtCommandRequestWork *pWork)
{
    s32 flags;
    s32 result = 0;
    char bRequested;

    if (pWork != NULL && pWork->pSelf == pWork)
    {
        evtCommandReset((evtCommandWork_s *)pWork);
        bRequested = evtCommandRequest((evtCommandWork_s *)pWork);
        flags = pWork->flags;
        pWork->flags = flags | 0x10;
        if ((bRequested & 1) && !(flags & 1) && evtGetCommandData(pWork->commandIndex)->RequestFunc != NULL)
        {
            result = ((char (*)(evtCommandRequestWork *))evtGetCommandData(pWork->commandIndex)->RequestFunc)(pWork);
            pWork->flags |= 1;
            result &= 1;
        }
    }
    return result;
}
#else
INCLUDE_ASM(evtCommandTryRequestWork);
#endif

u32 evtCommandUpdate(evtCommandWork_s *a_hCommand)
{
    if (a_hCommand == NULL || (u64)a_hCommand->pSelf != (u64)a_hCommand)
    {
        return 2;
    }
    if (evtGetCommandData(a_hCommand->commandType)->UpdateFunc == NULL)
    {
        return 1;
    }
    return ((u32 (*)(evtCommandWork_s *))evtGetCommandData(a_hCommand->commandType)->UpdateFunc)(a_hCommand);
}

void evtCommandRender(evtCommandWork_s *pCommand)
{
    evtCommandRequestWork *pWork = (evtCommandRequestWork *)pCommand;

    if (pWork != NULL && (u64)pWork->pSelf == (u64)pWork) {
        if (evtGetCommandData(pWork->commandIndex)->RenderFunc != NULL) {
            ((void (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->RenderFunc)(pCommand);
        }
    }
}


void evtCommandDestroyIfActive(evtCommandWork_s *pCommand)
{
    evtCommandRequestWork *pWork = (evtCommandRequestWork *)pCommand;

    if (pWork != NULL && (u64)pWork->pSelf == (u64)pWork && (pWork->flags & 1)) {
        if (evtGetCommandData(pWork->commandIndex)->DestroyFunc != NULL) {
            ((void (*)(evtCommandWork_s *))evtGetCommandData(pWork->commandIndex)->DestroyFunc)(pCommand);
        }
        pWork->flags &= ~1u;
    }
}


char evtCommandRequest_MODEL_REGISTER(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtArgValues *pParam = (evtArgValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (pParam->first != 2)
    {
        if (pParam->first == 1)
        {
            evtFileAssetRegister(pAsset, pParam->second);
        }
        return 0;
    }
    evtFileAssetDeregister(pAsset);
    return 0;
}


char evtCommandRequest_MODEL_SCALE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtParamInputPairBlock *pParam = (evtParamInputPairBlock *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);
    utlMoverWork_s *pMover;
    _VmathVector3 scale;

    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, 0, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(work->hFile));
    evtFileAssetGetScale(&scale, pAsset);
    utlMoverAddItem(*ppMover, 0, scale.x, pParam->valX);
    utlMoverAddItem(*ppMover, 1, scale.y, pParam->valX);
    utlMoverAddItem(*ppMover, 2, scale.z, pParam->valX);
    return 1;
}

u32 evtCommandUpdate_MODEL_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, work->pCommonWork->assetId);
    bool bContinue = evtMoverUpdate(*ppMover) != 2;
    _VmathVector3 scale;

    scale.x = utlMoverGetItemResult(*ppMover, 0);
    scale.y = utlMoverGetItemResult(*ppMover, 1);
    scale.z = utlMoverGetItemResult(*ppMover, 2);
    evtFileAssetSetScale(pAsset, &scale);
    return bContinue;
}

void evtCommandDestroy_MODEL_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_MODEL_ATTACH_OFFSET);
INCLUDE_ASM(evtCommandUpdate_MODEL_ATTACH_OFFSET);
void evtCommandDestroyMoverHandle(evtCommandMoverHandle *pMoverHandle)
{
    utlMoverWork_s **ppMover = pMoverHandle->pMoverHandle;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

char evtCommandRequest_EFFECT_REGISTER(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtArgValues *pParam = (evtArgValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1))
    {
        return 0;
    }
    if (pParam->first != 2)
    {
        if (pParam->first == 1)
        {
            evtFileAssetRegister(pAsset, pParam->second);
        }
        return 0;
    }
    evtFileAssetDeregister(pAsset);
    return 0;
}


char evtCommandRequest_EFFECT_ALPHA(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtMiscModelAlphaValues *pParam = (evtMiscModelAlphaValues *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);
    gfdRGBA color;
    utlMoverWork_s *pMover;

    evtFileAssetGetColor(&color, pAsset);
    evtFileAssetSetLatestColorCommandID(pAsset, work->pCommonWork->flags);
    if (work->pCommonWork->frameSpan <= 1)
    {
        color.a = pParam->alphaMax;
        evtFileAssetSetColor(pAsset, &color);
        return 0;
    }
    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, pParam->alphaTime, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(work->hFile));
    utlMoverAddItem(*ppMover, 0, (f32)color.a, (f32)pParam->alphaMax);
    return 1;
}

u32 evtCommandUpdate_EFFECT_ALPHA(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtMiscModelAlphaValues *pParam = (evtMiscModelAlphaValues *)pCommonWork->pParam;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);
    gfdRGBA color;

    if (evtFileAssetGetLatestColorCommandID(pAsset) != work->pCommonWork->flags)
    {
        return 1;
    }
    evtFileAssetGetColor(&color, pAsset);
    s32 state = evtMoverUpdate(*ppMover);
    if (state == 2)
    {
        color.a = (u8)utlMoverGetItemResult(*ppMover, 0);
    }
    else
    {
        color.a = pParam->alphaMax;
    }
    bool bRunning = state != 2;
    evtFileAssetSetColor(pAsset, &color);
    return bRunning;
}

void evtCommandDestroyMoverSlot(evtCommandMoverSlot *pMoverSlot)
{
    utlMoverWork_s **ppMover = pMoverSlot->pMoverHandle;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequestEffectSetMesh);
INCLUDE_ASM(evtCommandUpdateAlpha);
void evtCommandDestroyMoverPair(evtCommandMoverPair *pPair)
{
    evtCommandMoverPairState *pState = pPair->pState;

    utlMoverDestroyHandle__(pState->pFirstMover);
    pState->pFirstMover = NULL;
    utlMoverDestroyHandle__(pState->pSecondMover);
    pState->pSecondMover = NULL;
}

INCLUDE_ASM(evtCommandSyncHelperCallback);
INCLUDE_ASM(evtCommandMatrix4Inverse);
INCLUDE_ASM(evtCommandMatrix4Multiply);
INCLUDE_ASM(evtCommandRequest_EFFECT_SET_HELPER);
INCLUDE_ASM(evtCommandUpdateHelperAlpha);
void evtCommandDestroyHelperMovers(evtCommandHelperWork *pWork)
{
    evtCommandHelperState *pState = pWork->pState;

    utlMoverDestroyHandle__(pState->pFirstMover);
    pState->pFirstMover = NULL;
    utlMoverDestroyHandle__(pState->pSecondMover);
    pState->pSecondMover = NULL;
}

INCLUDE_ASM(evtCommandSyncBoneHeadCallback);
INCLUDE_ASM(evtCommandInitArg);
INCLUDE_ASM(evtCommandParseArgs);
void evtCommandWriteStateRecord(void *pBuffer, evtCommandStateRecordCmd *pCmd, char bBigEndian)
{
    evtCommandStateRecord *pRecord = pCmd->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->id, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->count, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->count, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->initial, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->minimum, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->maximum, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->current, bBigEndian);
}

char evtCommandRequest_EFFECT_SCALE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtParamInputPairBlock *pParam = (evtParamInputPairBlock *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);
    utlMoverWork_s *pMover;
    _VmathVector3 scale;

    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, pParam->mode, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(work->hFile));
    evtFileAssetGetScale(&scale, pAsset);
    utlMoverAddItem(*ppMover, 0, scale.x, pParam->valX);
    utlMoverAddItem(*ppMover, 1, scale.y, pParam->valX);
    utlMoverAddItem(*ppMover, 2, scale.z, pParam->valX);
    return 1;
}

u32 evtCommandUpdate_EFFECT_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, work->pCommonWork->assetId);
    bool bContinue = evtMoverUpdate(*ppMover) != 2;
    _VmathVector3 scale;

    scale.x = utlMoverGetItemResult(*ppMover, 0);
    scale.y = utlMoverGetItemResult(*ppMover, 1);
    scale.z = utlMoverGetItemResult(*ppMover, 2);
    evtFileAssetSetScale(pAsset, &scale);
    return bContinue;
}

void evtCommandReleaseMover(evtReleaseMoverCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_TEXTURE);
u32 evtCommandUpdate_TEXTURE(evtCommandWork_s *work)
{
    evtCommandTextureAnim *pAnim = (evtCommandTextureAnim *)work->pWork;
    f32 from;
    f32 to;
    utlMoverWork_s *pMover;

    if (pAnim->frameStart >= 0 && pAnim->frame < pAnim->frameStart)
    {
        evtMoverUpdate(pAnim->pMover);
        from = 0.0f;
        to = pAnim->speed;
        pMover = pAnim->pMover;
        pAnim->ratio = (s32)utlMoverGetCalcRatio(pMover, from, to);
    }
    else if (pAnim->frameEnd >= 0 && pAnim->frame >= pAnim->frameEnd)
    {
        evtMoverUpdate(pAnim->pMoverAlt);
        from = pAnim->speed;
        to = 0.0f;
        pMover = pAnim->pMoverAlt;
        pAnim->ratio = (s32)utlMoverGetCalcRatio(pMover, from, to);
    }
    s32 frame = pAnim->frame;
    pAnim->frame = frame + 1;
    return frame >= (s32)work->pCommonWork->frameSpan;
}

INCLUDE_ASM(evtCommandRender_TEXTURE);
void evtCommandReleaseTexture(evtCommandReleaseTextureContext *pContext)
{
    evtCommandReleaseTextureSlots *pSlots = pContext->pSlots;

    utlMoverDestroyHandle__(pSlots->pMoverWork);
    utlMoverWork_s *pMover = pSlots->pMover;
    pSlots->pMoverWork = NULL;
    utlMoverDestroyHandle__(pMover);
    pSlots->pMover = 0;
}

char evtCommandRequest_TEX_REGISTER(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtFileWriteMixedPair_t *pParam = (evtFileWriteMixedPair_t *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);

    if (!(evtFileAssetIsValidResrc(pAsset) & 1)) {
        return 0;
    }
    s32 baseCoord = pParam->second;
    if (baseCoord != 2) {
        if (baseCoord == 1) {
            evtFileAssetRegister(pAsset, -1);
            evtFileAssetSetRenderPrio(pAsset, pParam->third);
            evtFileAssetSetBlendType(pAsset, pParam->fourth);
        }
        return 0;
    }
    evtFileAssetDeregister(pAsset);
    return 0;
}

INCLUDE_ASM(evtCommandRequest_TEX_COLOR);
u32 evtCommandUpdate_TEX_COLOR(evtCommandWork_s *work)
{
    evtFadeSimpleMover *pFade = (evtFadeSimpleMover *)work->pWork;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, work->pCommonWork->assetId);

    if (evtFileAssetGetLatestColorCommandID(pAsset) != work->pCommonWork->flags)
    {
        return 1;
    }
    bool bContinue = evtMoverUpdate(pFade->pMover) != 2;
    f32 r = utlMoverGetItemResult(pFade->pMover, 0);
    f32 g = utlMoverGetItemResult(pFade->pMover, 1);
    f32 b = utlMoverGetItemResult(pFade->pMover, 2);
    f32 a = utlMoverGetItemResult(pFade->pMover, 3);
    pFade->color.r = (s32)r;
    pFade->color.g = (s32)g;
    pFade->color.b = (s32)b;
    pFade->color.a = (s32)a;
    evtFileAssetSetColor(pAsset, &pFade->color);
    return bContinue;
}

void evtCommandReleaseTexColor(evtReleaseTexColorCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

char evtCommandRequest_TEX_SCALE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtParamInputPairBlock *pParam = (evtParamInputPairBlock *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, pCommonWork->assetId);
    utlMoverWork_s *pMover;
    _VmathVector3 scale;

    *ppMover = evtMoverCreateHandle();
    utlMoverSetParam(*ppMover, pParam->mode, (f32)work->pCommonWork->frameSpan, 0);
    pMover = *ppMover;
    j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(work->hFile));
    evtFileAssetGetScale(&scale, pAsset);
    utlMoverAddItem(*ppMover, 0, scale.x, pParam->valX);
    utlMoverAddItem(*ppMover, 1, scale.y, pParam->valY);
    if (work->pCommonWork->frameSpan <= 1)
    {
        j_utlMoverSetTimeAdd(*ppMover, 1.0f);
        evtMoverUpdate(*ppMover);
    }
    return 1;
}


u32 evtCommandUpdate_TEX_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(work->hFile, work->pCommonWork->assetId);
    bool bContinue = evtMoverUpdate(*ppMover) != 2;
    _VmathVector3 scale;

    scale.x = utlMoverGetItemResult(*ppMover, 0);
    scale.y = utlMoverGetItemResult(*ppMover, 1);
    scale.z = 0.0f;
    evtFileAssetSetScale(pAsset, &scale);
    return bContinue;
}

void evtCommandReleaseTexScale(evtReleaseTexScaleCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

char evtCommandRequest_CAMERA_MOVE_ASSET(evtCommandWork_s *work)
{
    s32 animCount;
    s32 paramId;
    evtCommandCameraMoveAnim *pAnim;
    evtCommandCameraMoveParam *pParam;
    evtFileAssetListData_s *pAsset;
    gfdMesh *pMesh;

    if (work->pUpdateWork == NULL)
    {
        return 0;
    }
    pAnim = (evtCommandCameraMoveAnim *)work->pWork;
    pParam = (evtCommandCameraMoveParam *)work->pCommonWork->pParam;
    pAsset = evtFileGetAssetHandle(work->hFile, pParam->assetId);
    if (evtFileAssetGetResrcTypeMajor(pAsset) != 7)
    {
        return 0;
    }
    pMesh = evtFileAssetGetMesh(pAsset);
    if (pMesh == NULL)
    {
        return 0;
    }
    if (!(evtFileAssetIsRegistered(pAsset) & 1))
    {
        evtFileAssetRegister(pAsset, 0);
    }
    pAnim->pAnimController = gfdMeshGetAnimController(pMesh);
    if (pAnim->pAnimController == NULL)
    {
        return 0;
    }
    animCount = gfdAnimControllerGetBaseAnimationCount(pAnim->pAnimController);
    paramId = pParam->paramId;
    if (paramId >= animCount)
    {
        return 0;
    }
    gfdAnimControllerSetAnimation(pAnim->pAnimController, 0, paramId, 0.0f, 1.0f, 0);
    gfdAnimControllerSetSpeed(pAnim->pAnimController, 0, 0.0f);
    pAnim->frame = 0;
    pAnim->duration = gfdAnimControllerGetDuration(pAnim->pAnimController, 0);
    work->pCamera->moveCmdId = work->pCommonWork->flags;
    return 1;
}
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_ASSET);
void evtCommandDestroy_CAMERA_MOVE_ASSET(evtCommandWork_s *)
{
}

char evtCommandRequest_CAMERA_SHAKE(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    evtCommandWork_s_28_t *pCamera = work->pCamera;

    pCamera->rawValue = ((s32 *)pCommonWork->pParam)[1];
    return 0;
}

char evtCommandRequest_CAMERA_CLIPPLANE(evtCommandWork_s *work)
{
    f32 *pClip = (f32 *)work->pCommonWork->pParam;

    gfdCameraSetNearClipPlane((gfdCamera *)work->pUpdateWork, pClip[2]);
    gfdCameraSetFarClipPlane((gfdCamera *)work->pUpdateWork, pClip[3]);
    return 0;
}

INCLUDE_ASM(evtCommandFrameJump);
char evtCommandRequest_CHAT(evtCommandWork_s *work)
{
    evtFileWriteMixedPair_t *pParam = (evtFileWriteMixedPair_t *)work->pCommonWork->pParam;

    switch (pParam->second) {
    case 1:
        if (!(itfMesManagerIsChatEnabled() & 1)) {
            itfMesManagerChatStart();
        }
        break;
    case 2:
        if (itfMesManagerIsChatEnabled() & 1) {
            itfMesMngChatStop();
        }
        break;
    case 3:
        if (!(itfMesMngChatDrawCheck() & 1)) {
            itfMesMngChatDrawStart();
        }
        break;
    case 4:
        if (itfMesMngChatDrawCheck() & 1) {
            itfMesMngChatDrawEnd();
        }
        break;
    case 5:
        itfMesMngChatClear();
        break;
    default:
        break;
    }
    return 0;
}

INCLUDE_ASM(evtCommandEnvironmentSetup);
INCLUDE_ASM(evtCommandEnvironmentRender);
INCLUDE_ASM(evtCommandRequest_ENV_LIGHT_0);
INCLUDE_ASM(evtCommandUpdate_ENV_LIGHT_0);
void evtCommandDestroy_ENV_LIGHT_0(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_LIGHT_INDEP);
INCLUDE_ASM(evtCommandUpdate_ENV_LIGHT_INDEP);
void evtCommandDestroy_ENV_LIGHT_INDEP(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_FOG_DIST);
INCLUDE_ASM(evtCommandUpdate_ENV_FOG_DIST);
void evtCommandDestroy_ENV_FOG_DIST(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_FOG_HEIGHT);
INCLUDE_ASM(evtCommandUpdateHeightFog);
void evtCommandReleaseMoverSlot(evtReleaseMoverSlotCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequestEnvBloom);
INCLUDE_ASM(evtCommandUpdatePersonaStatus);
void evtCommandReleaseMoverItem(evtReleaseMoverItemCmdWork * a0)
{
    utlMoverWork_s **ppMover = a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRenderPersonaStatus);
INCLUDE_ASM(evtCommandRequestEnvBloomAdd);
INCLUDE_ASM(evtCommandUpdateColorCorrect);
void evtCommandReleaseMoverEntry(evtReleaseMoverEntryCmdWork *pWork)
{
    utlMoverWork_s **ppMover = pWork->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRenderColorCorrect);
INCLUDE_ASM(evtCommandRequestEnvToneColor);
INCLUDE_ASM(evtCommandUpdateClearColor);
void evtCommandReleaseMoverPair(evtReleaseMoverPairCmdWork *pWork)
{
    utlMoverWork_s **ppMover = pWork->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRenderClearColor);
