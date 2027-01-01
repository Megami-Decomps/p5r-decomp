#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LOOKAWAY.h"
#include "app/event/evtMisc.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/math/gfdMath.h"
#include "app/event/evtFile.h"
#include "app/resource/resrcApp.h"
#include "app/graphics/model/mdlLookAt.h"

void evtFileParamInput_MODEL_LOOKAWAY(evtLookAwayFileCmd *pCommand, void *pBuffer, u8 endianType, u32 fileVersion)
{
    evtLookAwayParam *pParam = pCommand->pParam;
    u32 index = 0;

    pParam->flags = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->mode = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->turnType = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->blend = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->useTarget = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->speedType = evtMiscGetUInt16(pBuffer, &index, endianType);
    pParam->targetX = evtMiscGetFloat_(pBuffer, &index, endianType);
    pParam->targetY = evtMiscGetFloat_(pBuffer, &index, endianType);
    pParam->targetZ = evtMiscGetFloat_(pBuffer, &index, endianType);
    pParam->assetId = evtMiscGetUInt32(pBuffer, &index, endianType);
    pParam->targetHelperId = evtMiscGetUInt32(pBuffer, &index, endianType);
    pCommand->Header.CommandVersion = 1;
}

void evtFileParamOutput_MODEL_LOOKAWAY(void *pBuffer, evtLookAwayFileCmd *pCommand, u8 endianType)
{
    evtLookAwayParam *pParam = pCommand->pParam;
    u32 index = 0;

    evtMiscWriteInt16Swap(pBuffer, &index, pParam->flags, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->mode, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->turnType, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->blend, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->useTarget, endianType);
    evtMiscWriteInt16Swap(pBuffer, &index, pParam->speedType, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pParam->targetZ, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->assetId, endianType);
    evtMiscSetUInt32(pBuffer, &index, pParam->targetHelperId, endianType);
}

#ifdef NON_MATCHING
// 52/64 words differ
bool evtCommandRequest_MODEL_LOOKAWAY(evtLookAwayCmdWork *pWork)
{
    evtCommandCommonWork_t *pCommonWork = pWork->base.pCommonWork;
    evtLookAwayState *pState = pWork->base.pWork;
    evtLookAwayParam *pParam = (evtLookAwayParam *)pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(pWork->base.hFile, pCommonWork->assetId);
    appResrcUnit *pResrc;
    gfdMesh *pMesh;
    gfdNode *pNode;
    s32 base;
    bool bResult;

    if (evtFileAssetIsValidResrc(pAsset) & 1) {
        pResrc = evtFileAssetGetResrc(pAsset);
        bResult = pResrc != NULL;
        if (pResrc != NULL) {
            pMesh = appResrcGetMesh(pResrc);
            bResult = pMesh != NULL;
            if (pMesh != NULL) {
                pNode = gfdNodeFindHierarchyByName(pMesh->hierarchy, mdlLookAtGetNodeName(0));
                pState->pRes = pNode;
                bResult = pNode != NULL;
                if (pNode != NULL) {
                    pState->state = 0;
                    pState->remainNum = (gfdRand() & 1) + 3;
                    base = pParam->targetZ;
                    if (base <= 1) {
                        base = 1;
                    }
                    pState->waitTime = base;
                    if (pParam->assetId >= 2) {
                        pState->waitTime += gfdRand() % pParam->assetId;
                    }
                    pState->isHold = 0;
                    gfdMeshEntrySyncNeckCallback(pMesh, evtNodeGetMatrix, pState);
                    bResult = true;
                    pState->isReady = 0;
                }
            }
        }
    } else {
        bResult = false;
    }
    return bResult;
}
#else
INCLUDE_ASM(evtCommandRequest_MODEL_LOOKAWAY);
#endif

INCLUDE_ASM(evtCommandUpdate_MODEL_LOOKAWAY);
void evtNoop(s64 s64)
{
}

INCLUDE_ASM(evtNodeGetMatrix);
INCLUDE_ASM(evtMatrixMultiply);
INCLUDE_ASM(evtAttachInit);
