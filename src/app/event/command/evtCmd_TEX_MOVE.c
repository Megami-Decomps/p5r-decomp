#include "include_asm.h"
#include "app/event/command/evtCmd_TEX_MOVE.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtMover.h"
#include "app/event/evtCommand_2.h"
#include "app/battle/btlAction_types.h"
#include "app/event/evtFileApply.h"
#include "app/event/evtFileExt.h"

char evtCommandRequest_TEX_MOVE(evtCommandWork_s *pWork)
{
    evtCommandCommonWork_t *pCommonWork = pWork->pCommonWork;
    utlMoverWork_s **ppMover = ((evtCmdTexMoveWork *)pWork)->ppMover;
    evtTexMoveParamBlock *pParam = (evtTexMoveParamBlock *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pWork->hFile, pCommonWork->assetId);
    _VmathVector3 pos;
    utlMoverWork_s *pMover;
    char bStarted;

    if (pAsset)
    {
        evtFileAssetGetTranslate(&pos, pAsset);
        if (pWork->pCommonWork->frameSpan <= 1)
        {
            evtFileAssetGetTranslate(&pos, pAsset);
            *(s32 *)&pos.x = pParam->startFrame;
            *(s32 *)&pos.y = pParam->endFrame;
            evtFileAssetSetTranslate(pAsset, &pos);
        }
        else
        {
            *ppMover = evtMoverCreateHandle();
            utlMoverSetParam(*ppMover, *(u32 *)&pParam->speed, (f32)pWork->pCommonWork->frameSpan, 0);
            pMover = *ppMover;
            j_utlMoverSetTimeAdd(pMover, evtFileGetBaseFps(pWork->hFile));
            utlMoverAddItem(*ppMover, 0, pos.x, *(f32 *)&pParam->startFrame);
            bStarted = 1;
            utlMoverAddItem(*ppMover, 1, pos.y, *(f32 *)&pParam->endFrame);
            return bStarted;
        }
    }
    return 0;
}


u32 evtCommandUpdate_TEX_MOVE(evtCommandWork_s *pWork)
{
    utlMoverWork_s **ppMover = pWork->pWork;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pWork->hFile, pWork->pCommonWork->assetId);
    _VmathVector3 pos;
    u32 bRunning;

    bRunning = evtMoverUpdate(*ppMover) != 2;
    evtFileAssetGetTranslate(&pos, pAsset);
    pos.x = utlMoverGetItemResult(*ppMover, 0);
    pos.y = utlMoverGetItemResult(*ppMover, 1);
    evtFileAssetSetTranslate(pAsset, &pos);
    return bRunning;
}

void evtCommandRender_TEX_MOVE(evtCommandWork_s * s64)
{
}

void evtCommandDestroy_TEX_MOVE(evtCmdTexMoveWork *pCmdTexMoveWork)
{
    utlMoverWork_s **ppMover = pCmdTexMoveWork->ppMover;
    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

void evtInitCommandParam_TEX_MOVE(evtFileWork_s *hFile, evtModelRotateCommonWork *pWork)
{
    evtTexMoveParamBlock *pParam = (evtTexMoveParamBlock *)pWork->pParam;
    evtFileAssetListData_s *pAsset;
    _VmathVector3 pos;

    *(s64 *)&pParam->curveType = 0x110200000000;
    pParam->startFrame = 0;
    pParam->endFrame = 0;
    pAsset = evtFileGetAssetHandle(hFile, pWork->assetId);
    evtFileAssetGetTranslate(&pos, pAsset);
    *(f32 *)&pParam->startFrame = pos.x;
    *(f32 *)&pParam->endFrame = pos.y;
}


INCLUDE_ASM(evtParamInputPair);
void evtParamOutputPair(void *pBuffer, evtPairOutputParam *pPairOutputParam, u8 endianType)
{
    evtParamOutputPairBlock *pBlock = pPairOutputParam->pBlock;
    u32 index = 0;
    evtMiscSetUInt32(pBuffer, &index, pBlock->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pBlock->mode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->valX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->valY, endianType);
}

INCLUDE_ASM(evtModelCommandRegisterFieldAsset);
INCLUDE_ASM(evtParamBlockClear);
INCLUDE_ASM(evtParamInputFull);
void evtSaveTransform(void *pBuffer, evtSaveTransformCmd *pCmd, u8 endianType)
{
    evtSaveTransformParam *pParam = pCmd->pParam;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pParam->flags, endianType);
    evtMiscSetInt32_(pBuffer, &index, pParam->kind, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->mode, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->group, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rotX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rotY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->rotZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->scale, endianType);
}
