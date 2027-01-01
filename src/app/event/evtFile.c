#include "include_asm.h"
#include "app/event/evtFile.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/font/mesMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtMisc.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "app/system/font/itfMesManager.h"
#include "lib/nn/gfx/detail.h"
#include "app/script/scrScriptProcess.h"
#include "target/core/src/graphics/gfdNode.h"
#include "app/field/fldMain.h"

void evtFileLeadingStub()
{
}

s32 evtFileIsLeadingSkipped()
{
    return 0;
}

bool evtFileIsLeadingEnabled(void)
{
    return true;
}

bool evtFileIsValidHandle(evtFileWork_s *hFile)
{
    if (hFile) {
        return hFile->pAddr == hFile;
    }
    return false;
}

evtFileWork_s *evtFileGetCurrentHandle(void)
{
    return s_hCurrentFile;
}

INCLUDE_ASM(evtFileSetCurrentHandle);
INCLUDE_ASM(evtFileGetGfdSceneNo);
s32 evtFileClampSkyIndex(u32 index)
{
    if (index >= 6) {
        return 6;
    }
    return index;
}

u32 evtFileGetGfdRenderPrio(u32 a_EvtRenderPrio)
{
    switch (a_EvtRenderPrio)
    {
    case 0:
        return 52;
    case 1:
        return 53;
    case 2:
        return 54;
    case 3:
        return 41;
    default:
        return 93;
    }
}

INCLUDE_ASM(evtFileUpdateHeaderFromResource);
INCLUDE_ASM(evtFileUpdatePathFromName);
INCLUDE_ASM(evtFileCreateHandle);
INCLUDE_ASM(evtFileDestroyHandle__);
INCLUDE_ASM(evtFileDetachAssetAll);
char evtFileCheckDebug(evtFileWork_s *)
{
    return 0;
}

s32 wpeWipeCheckStat(evtFileWork_s *hFile)
{
    if (!hFile || hFile->pAddr != hFile) {
        return 1;
    }
    soundWidgetPakFile *pPak = *(soundWidgetPakFile **)&hFile->EventFilePath[4];
    if (!pPak) {
        return 1;
    }
    return readCheckPakFile(pPak) != 0;
}

INCLUDE_ASM(evtFileReleasePakFile);
#ifdef NON_MATCHING
// 57/68 words differ
s32 evtFileFindSoundEntry(u64 a0, u64 a1, evtFileWork_s *pFile, u64 a3)
{
    void **ppEntry = (void **)a0;
    s32 *pSize = (s32 *)a1;
    const char *pName = (const char *)a3;

    if (!pFile) {
        return 0;
    }
    s32 result = 0;
    if (pName && pFile->pAddr == pFile) {
        PAK_FILE *pPak = *(PAK_FILE **)&pFile->EventFilePath[4];
        if (pPak) {
            s64 pos = (s32)j_strlen_got(pName);
            while (pos - 1 >= 0) {
                s64 dot = pos - 1;
                if (pName[--pos] == '.') {
                    char *pEntryName = cnvPostoNamePakFile(pPak, 0);
                    if (!pEntryName) {
                        return 0;
                    }
                    s32 index = 0;
                    while (true) {
                        if (j_strstr_got(pEntryName, &pName[dot])) {
                            s32 size;
                            void *pData = cnvPostoPtrPakFile(*(soundRoyalCardPakFile **)&pFile->EventFilePath[4], index, &size);
                            if (pData && size) {
                                if (ppEntry) {
                                    *ppEntry = pData;
                                }
                                if (pSize) {
                                    *pSize = size;
                                }
                                return 1;
                            }
                        }
                        pEntryName = cnvPostoNamePakFile(*(PAK_FILE **)&pFile->EventFilePath[4], ++index);
                        if (!pEntryName) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return result;
}
#else
INCLUDE_ASM(evtFileFindSoundEntry);
#endif

INCLUDE_ASM(evtFileSetEvtFilePath);
bool evtFileUpdateEvtFilePath(char *pPath, s32 majorNo, s32 minorNo)
{
    if ((u32)majorNo > 999 || (u32)minorNo > 999) {
        return false;
    }
    if (majorNo == 910) {
        j_sprintf_got(pPath, "event/e910/e%03d_%03d.EVT", 910, minorNo);
    } else {
        u16 major = majorNo;
        s32 tens = majorNo - major % 10;
        s32 hundreds = majorNo - major % 100;
        j_sprintf_got(pPath, "event/e%03d/e%03d/e%03d_%03d.EVT", hundreds, tens, majorNo, minorNo);
    }
    return true;
}

INCLUDE_ASM(evtFileSetAssetRemoveAsync);
INCLUDE_ASM(evtFileReadAsyncEventFile);
INCLUDE_ASM(evtFileCheckReadyEventFile);
INCLUDE_ASM(evtFileReadAsyncMessageFile);
INCLUDE_ASM(evtFileCheckReadyMessageFile);
s32 evtFileGetMessageID(evtFileWork_s *pFile)
{
    if (pFile && pFile->pAddr == pFile) {
        return pFile->ScriptFilePath.w[1];
    }
    return -1;
}

s32 evtFileGetMessageLabelNums(evtFileWork_s *pFile)
{
    if (pFile && pFile->pAddr == pFile) {
        return itfGetMessageNo_DATA(pFile->pMessageRef);
    }
    return -1;
}

s32 evtFileResetMessage(evtFileWork_s *hFile)
{
    if (hFile) {
        if (hFile->pAddr != hFile) {
            return 0;
        }
        if (hFile->ScriptFilePath.w[1] >= 0) {
            mesEndMessageSetId(hFile->ScriptFilePath.w[1]);
            mesEndSelMessageSetId(hFile->ScriptFilePath.w[1]);
        }
        return 1;
    }
    return 0;
}

INCLUDE_ASM(evtFileReadAsyncScriptFile);
s32 evtFileCheckReadyScriptFile(evtFileWork_s *pFile)
{
    if (!pFile) {
        return 0;
    }
    if (pFile->pAddr != pFile) {
        return 0;
    }
    s32 flags = pFile->Flags;
    if (flags & 0x20000) {
        if (!pFile->pScriptData) {
            if (readCheckPakFile(pFile->pResrcScript) != 1) {
                return 0;
            }
            s32 size;
            void *pSrc = cnvPostoPtrPakFile((soundRoyalCardPakFile *)pFile->pResrcScript, 0, &size);
            pFile->ScriptSize = size;
            if (!pSrc || size < 1) {
                return 0;
            }
            pFile->pScriptData = gfdMemAllocCore(size);
            gfdDevMemCopy(pFile->pScriptData, pSrc, pFile->ScriptSize);
            freePakFile((PAK_FILE *)pFile->pResrcScript);
            flags = pFile->Flags;
            pFile->pResrcScript = NULL;
        }
        pFile->Flags = flags & 0xFFFDFFFF;
    }
    return 1;
}

s32 evtFileRequestCallInitScript(evtFileWork_s *pFile)
{
    void *pScript = pFile->pScriptData;

    if (!pScript)
    {
        return 0;
    }

    if (pFile->Header.Flags & 0x20)
    {
        if (pFile->pAddr == pFile)
        {
            s_hCurrentFile = pFile;
        }
        pFile->pInitScriptTask = scrStartScriptFromData(0, pScript, pFile->Header.InitScriptIndex);
        return 1;
    }

    s32 procNum = scrGetProcedureNums((scrScriptProcessHeader *)pFile->pScriptData);
    s32 i = 0;

    if (procNum < 1)
    {
        return 0;
    }

    while (!j_strstr_got(scrGetProcedureName((scrScriptProcessHeader *)pFile->pScriptData, i), "init"))
    {
        i++;
        if (i == procNum)
        {
            return 0;
        }
    }

    if (pFile->pAddr == pFile)
    {
        s_hCurrentFile = pFile;
    }
    pFile->pInitScriptTask = scrStartScriptFromData(0, pFile->pScriptData, i);
    return 1;
}

s32 evtFileCheckEndInitScript(evtFileWork_s *hFile)
{
    gfdTask *pTask = hFile->pInitScriptTask;
    if (pTask) {
        if (gfdTaskExist(pTask)) {
            return 0;
        }
        hFile->pInitScriptTask = NULL;
    }
    s_hCurrentFile = NULL;
    return 1;
}

void *evtFileGetScriptFile(evtFileWork_s *pFile)
{
    if (pFile) {
        if (pFile->pAddr == pFile) {
            return pFile->pScriptData;
        }
        return NULL;
    }
    return pFile;
}

s32 evtFileCheckReadyAsset()
{
    return 1;
}

s32 evtFileReadAsyncAssetById(evtFileWork_s *hFile, u32 assetID, char bFlag)
{
    if (hFile && hFile->pAddr == hFile) {
        utlListNodeWork_s *pNode = utlListGetNodeFromValue(hFile->nodeList, assetID);
        if (pNode) {
            s32 index = utlListNodeGetIndex(pNode);
            if (index >= 0) {
                return evtFileReadAsyncAssetResrc(hFile, index, bFlag & 1, 0, 0);
            }
        }
    }
    return 0;
}


s32 evtFileAssetGetIndexFromID(evtFileWork_s *a_hFile, u32 a_AssetID)
{
    if (a_hFile && a_hFile->pAddr == a_hFile) {
        utlListNodeWork_s *pNode = utlListGetNodeFromValue(a_hFile->nodeList, a_AssetID);
        if (pNode) {
            return utlListNodeGetIndex(pNode);
        }
    }
    return -1;
}

INCLUDE_ASM(evtFileReadAsyncAssetResrc);
#ifdef NON_MATCHING
// 12/32 words differ
s32 evtFileReadAsyncAsset(evtFileWork_s *hFile, u64 assetID, u64 bFlag0, u64 bFlag1, u64 bFlag2)
{
    if (hFile && hFile->pAddr == hFile) {
        char flag0 = bFlag0;
        char flag1 = bFlag1;
        char flag2 = bFlag2;
        utlListNodeWork_s *pNode = utlListGetNodeFromValue(hFile->nodeList, assetID);
        if (pNode) {
            s32 index = utlListNodeGetIndex(pNode);
            if (index >= 0) {
                return evtFileReadAsyncAssetResrc(hFile, index, flag0 & 1, flag1 & 1, flag2 & 1);
            }
        }
    }
    return 0;
}

#else
INCLUDE_ASM(evtFileReadAsyncAsset);
#endif

s32 evtFileApplyAssetCheckById(evtFileWorkHead *pFile, u32 id)
{
    if (!pFile || pFile->pAddr != pFile) {
        return 1;
    }
    utlListNodeWork_s *pNode = utlListGetNodeFromValue(pFile->pAssetList, id);
    if (pNode) {
        pNode = (utlListNodeWork_s *)utlListNodeGetData(pNode);
    }
    return evtFileApplyAssetResrc((evtFileAssetNode *)pNode, pFile->assetType, 0);
}


INCLUDE_ASM(evtFileApplyAssetResrc);
#ifdef NON_MATCHING
// 4/52 words differ
s32 evtFileApplyAssetAll(evtFileWork_s *pFile, u32 bApply)
{
    s32 failed;
    if (pFile != NULL && pFile->pAddr == pFile) {
        s8 bFlag = bApply;
        s32 count = utlListGetNodeNum(pFile->nodeList);
        if (count < 1) {
            return 0;
        }
        failed = 0;
        for (s32 i = 0; i != count; i++) {
            evtFileAssetNode *pAsset = (evtFileAssetNode *)utlListGetNodeDataFromIndex(pFile->nodeList, i);
            if (pAsset != NULL && (pAsset->flags & 6) == 2) {
                failed += (evtFileApplyAssetResrc(pAsset, pFile->Header.Rank, bFlag & 1) & 1) == 0;
            }
        }
        return failed;
    }
    return -1;
}

#else
INCLUDE_ASM(evtFileApplyAssetAll);
#endif

#ifdef NON_MATCHING
// 28/36 words differ
s32 evtFileApplyAssetByIdOnce(evtFileWork_s *a0, s32 a1)
{
    s32 result = 0;
    if (a0) {
        if (!(a1 & 0x80000000) && a0->pAddr == a0) {
            utlListNodeWork_s *pNode = utlListGetNodeFromValue(a0->nodeList, a1);
            if (pNode) {
                s32 index = utlListNodeGetIndex(pNode);
                if (index >= 0) {
                    evtFileAssetNode *pAsset = (evtFileAssetNode *)utlListGetNodeDataFromIndex(a0->nodeList, index);
                    if (pAsset && (pAsset->flags & 6) == 2 && (evtFileApplyAssetResrc(pAsset, a0->Header.Rank, 0) & 1)) {
                        result = 1;
                    }
                }
            }
        }
    }
    return result;
}

#else
INCLUDE_ASM(evtFileApplyAssetByIdOnce);
#endif

INCLUDE_ASM(evtFileAssetReleaseResrc);
INCLUDE_ASM(evtFileAssetReleaseById);
char evtFileAssetIsValidResrc(evtFileAssetListData_s *a_hAsset)
{
    s32 state;

    if (a_hAsset == NULL)
    {
        return 0;
    }
    if ((a_hAsset->Flags & 0x40000000) != 0)
    {
        state = 1;
    }
    else if ((a_hAsset->Flags & 1) != 0)
    {
        if ((a_hAsset->Flags & 4) != 0)
        {
            state = (((s8)(a_hAsset->pResrc->stat << 7)) >> 7) & 5;
        }
        else
        {
            state = ((a_hAsset->Flags & 2) != 0) ? 4 : 3;
        }
    }
    else
    {
        state = 2;
    }
    return state == 5;
}

#ifdef NON_MATCHING
// 2/2 words differ
s32 evtFileGetMajorID(evtFileWork_s *hFile)
{
    evtFileHeader_t *header = NULL;
    if (hFile->pAddr == hFile) {
        header = &hFile->Header;
    }
    return (u16)header->MajorID;
}

#else
INCLUDE_ASM(evtFileGetMajorID);
#endif

#ifdef NON_MATCHING
// 2/2 words differ
s32 evtFileGetMinorID(evtFileWork_s *hFile)
{
    evtFileHeader_t *header = NULL;
    if (hFile->pAddr == hFile) {
        header = &hFile->Header;
    }
    return (u16)header->MinorID;
}

#else
INCLUDE_ASM(evtFileGetMinorID);
#endif

u8 evtFileGetHeaderType(evtFileWork_s *hFile)
{
    evtFileHeader_t *pHeader = hFile->pAddr == hFile ? &hFile->Header : NULL;

    return pHeader->Rank;
}

char evtFileCheckHeaderFlag(evtFileWork_s *a_hFile, u32 a_FlagBit)
{
    if (a_hFile) {
        if (a_hFile->pAddr != a_hFile) {
            return 0;
        }
        return (a_hFile->Header.Flags & a_FlagBit) != 0;
    }
    return 0;
}

s32 evtFileGetTotalFrame(evtFileWork_s *pFile)
{
    if (pFile) {
        if (pFile->pAddr != pFile) {
            return 0;
        }
        return pFile->Header.TotalFrame;
    }
    return 0;
}

#ifdef NON_MATCHING
// 5/16 words differ
f32 evtFileGetFrameRate(evtFileWork_s *pFile)
{
    if (!pFile || pFile->pAddr != pFile) {
        return 30.0f;
    }
    u8 frameRate = pFile->Header.FrameRate;
    f32 rate = frameRate;
    if (frameRate == 0) {
        rate = 30.0f;
    }
    return rate;
}

#else
INCLUDE_ASM(evtFileGetFrameRate);
#endif

f32 evtFileGetBaseFps(evtFileWork_s *hFile)
{
    f32 frameRate = 30.0f;
    if (hFile && hFile->pAddr == hFile) {
        u8 rate = hFile->Header.FrameRate;
        frameRate = rate == 0 ? 30.0f : (f32)rate;
    }
    return frameRate / (f32)gfdGetBaseFPS();
}

s32 evtFileGetStartFrame(evtFileWork_s *hFile)
{
    if (hFile) {
        if (hFile->pAddr == hFile) {
            return (u16)hFile->Header.StartFrame;
        }
        return 0;
    }
    return 0;
}

s32 evtFileGetLetterBoxInFrame(evtFileWork_s *result)
{
    if (result) {
        if (result->pAddr == result) {
            return (u16)result->Header.LetterBoxInFrame;
        }
        return 0;
    }
    return 0;
}

char evtFileEnvironmentApplySceneInit(evtFileWork_s *a_hFile)
{
    if (!a_hFile) {
        return 0;
    }
    if (a_hFile->pAddr == a_hFile) {
        gfdEnvironment *pInitEnv;
        u32 envAssetID = a_hFile->InitEnvAssetID;
        utlListNodeWork_s *pNode = utlListGetNodeFromValue(a_hFile->nodeList, envAssetID);
        evtFileAssetNode *pAsset;
        if (pNode && (pAsset = (evtFileAssetNode *)utlListNodeGetData(pNode)) && pAsset->resrcKind == 14 && pAsset->pResrcUnit) {
            char applied = evtMiscEnvironmentApplyScene(pAsset->pResrcUnit->pEnvironment);
            pInitEnv = &a_hFile->InitEnv;
            if (applied & 1) {
                gfdEnvironmentAcquireScene(pInitEnv);
                return 1;
            }
        } else {
            pInitEnv = &a_hFile->InitEnv;
        }
        gfdEnvironmentApplyScene(pInitEnv);
    }
    return 0;
}


gfdEnvironment *evtFileGetInitEnv(evtFileWork_s *a_hFile)
{
    return &a_hFile->InitEnv;
}

s32 evtFileGetRegisterAssetNums(evtFileWork_s *hFile)
{
    if (hFile && hFile->pAddr == hFile) {
        return utlListGetNodeNum(hFile->nodeList);
    }
    return 0;
}

evtFileAssetListData_s *evtFileGetAssetHandle(evtFileWork_s *a_hFile, u32 a_AssetID)
{
    utlListNodeWork_s *pNode;

    if (a_hFile && a_hFile->pAddr == a_hFile && (pNode = utlListGetNodeFromValue(a_hFile->nodeList, a_AssetID)) != NULL) {
        return (evtFileAssetListData_s *)utlListNodeGetData(pNode);
    }
    return NULL;
}

evtFileAssetListData_s *evtFileGetAssetHandleFromIndex(evtFileWork_s *hFile, u32 index)
{
    utlListNodeWork_s *pNode;

    if (hFile && hFile->pAddr == hFile && (pNode = utlListGetNodeFromIndex(hFile->nodeList, index)) != NULL) {
        return (evtFileAssetListData_s *)utlListNodeGetData(pNode);
    }
    return NULL;
}

INCLUDE_ASM(evtFileGetAssetListData);
evtFileAssetData_t *evtFileGetAssetData(evtFileAssetListData_s *a_hAsset)
{
    if (!a_hAsset)
    {
        return NULL;
    }
    return &a_hAsset->AssetData;
}

INCLUDE_ASM(evtFileGetResrcType);
s32 evtFileAssetGetResrcCategory(evtFileAssetListData_s *result)
{
    if (result)
    {
        return result->ResrcCategory;
    }
    return 0;
}

u32 evtFileAssetGetResrcTypeMajor(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset) {
        return (u8)a_hAsset->ResrcCategory;
    }
    return 0;
}

s32 evtFileAssetGetIDFromIndex(evtFileWork_s *hFile, u64 index)
{
    if (hFile) {
        if (hFile->pAddr != hFile) {
            return 0;
        }
        utlListNodeWork_s *pNode = utlListGetNodeFromIndex(hFile->nodeList, index);
        if (pNode) {
            return (s32)(s64)utlListNodeGetData(pNode)->pOps;
        }
        return 0;
    }
    return 0;
}

evtFileAssetListData_s *evtFileFindAssetListData(evtFileWorkHead *pFile)
{
    s32 nodeNum;
    s32 i;
    evtFileAssetListData_s *pData;

    if (!pFile) {
        return NULL;
    }
    if (pFile->pAddr != pFile) {
        return NULL;
    }
    nodeNum = utlListGetNodeNum(pFile->pAssetList);
    if (nodeNum < 1) {
        return NULL;
    }
    for (i = 0; i != nodeNum; i++) {
        pData = (evtFileAssetListData_s *)utlListGetNodeDataFromIndex(pFile->pAssetList, i);
        if (pData && pData->ResrcCategory == 3) {
            return pData;
        }
    }
    return NULL;
}


u64 *evtFileFindResrcHandle(evtFileWork_s *pFile, s32 id)
{
    if (pFile != NULL) {
        if (pFile->pAddr != pFile) {
            return NULL;
        }
        s32 count = utlListGetNodeNum(pFile->nodeList);
        if (count < 1) {
            return NULL;
        }
        s32 i = 0;
        while (1) {
            evtFileHandleNode *pData = utlListGetNodeDataFromIndex(pFile->nodeList, i);
            if (pData != NULL && (u16)pData->nodeState == 257 && pData->nodeParam == id) {
                return pData->pResrcHandle;
            }
            if (count == ++i) {
                return NULL;
            }
        }
    }
    return NULL;
}


appResrcUnit *evtFileAssetGetResrc(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return (appResrcUnit *)a_hAsset->pResrc;
    }
    return NULL;
}

gfdMesh *evtFileAssetGetMesh(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset && (a_hAsset->Flags & 0x40000005) == 5 && (a_hAsset->pResrc->stat & 1) != 0) {
        return appResrcGetMesh((appResrcUnit *)a_hAsset->pResrc);
    }
    return NULL;
}

gfdNode *evtFileAssetGetNode(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset && (a_hAsset->Flags & 0x40000005) == 5 && (a_hAsset->pResrc->stat & 1) != 0) {
        return appResrcGetNode((appResrcUnit *)a_hAsset->pResrc);
    }
    return NULL;
}

void *evtFileAssetGetCamera(evtFileAssetListData_s *a_hAsset, u32 a_CameraNo)
{
    if (a_hAsset && (a_hAsset->Flags & 0x40000005) == 5 && (a_hAsset->pResrc->stat & 1) && !evtMiscCheckEplResrc((appResrcUnit *)a_hAsset->pResrc)) {
        gfdMesh *pMesh = appResrcGetMesh((appResrcUnit *)a_hAsset->pResrc);
        if (pMesh) {
            return gfdMeshGetAnimController(pMesh);
        }
    }
    return NULL;
}

INCLUDE_ASM(evtFileAssetRegister);
char evtFileAssetDeregister(evtFileAssetListData_s *a_hAsset)
{
    if (!a_hAsset) {
        return 0;
    }
    s32 flags = a_hAsset->Flags;
    if (!(flags & 0x10)) {
        return 0;
    }
    a_hAsset->Flags = flags & ~0x10;
    if (a_hAsset->pAssetList) {
        utlListNodeWork_s *pNode = utlListGetNodeFromValue(a_hAsset->pAssetList, a_hAsset->AssetData.AssetID);
        if (pNode) {
            utlListRemoveNode(a_hAsset->pAssetList, pNode);
        }
    }
    evtFileAssetResrcRemoveSceneCore(a_hAsset);
    return 1;
}

char evtFileAssetIsRegistered(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return (a_hAsset->Flags >> 4) & 1;
    }
    return 0;
}

u32 fldCrowdUnitGetCount(evtFileAssetRef *pFileAssetRef)
{
    if (pFileAssetRef)
    {
        return pFileAssetRef->refId;
    }
    return 0;
}

INCLUDE_ASM(evtFileSetAssetFlags);
f32 evtFileGetAssetEndFrame(evtFileAssetListData_s *pFileAssetListData)
{
    if (pFileAssetListData) {
        return pFileAssetListData->fadeAlpha;
    }
    return 0.0f;
}

INCLUDE_ASM(evtFileSetAssetStartTime);
f32 evtFileGetAssetStartFrame(evtFileAssetListData_s *pFileAssetListData)
{
    if (pFileAssetListData) {
        return pFileAssetListData->fadeTime;
    }
    return 0.0f;
}

INCLUDE_ASM(evtFileSetAssetPlayerId);
void evtFileAssetGetTranslate(_VmathVector3 *pOut, evtFileAssetListData_s *pAsset)
{
    if (pAsset)
    {
        pOut->x = pAsset->Translate.x;
        pOut->y = pAsset->Translate.y;
        pOut->z = pAsset->Translate.z;
    }
}

INCLUDE_ASM(evtFileAssetSetTranslate);
void evtFileAssetGetRotateDeg(_VmathVector3 *pOut, evtFileAssetListData_s *pAsset)
{
    if (pAsset)
    {
        pOut->x = pAsset->RotateDeg.x;
        pOut->y = pAsset->RotateDeg.y;
        pOut->z = pAsset->RotateDeg.z;
    }
}

INCLUDE_ASM(evtFileAssetSetRotateDeg);
void evtFileAssetGetRotate(_VmathQuat *pOut, evtFileAssetListData_s *pAsset)
{
    if (pAsset)
    {
        pOut->x = pAsset->Rotate.x;
        pOut->y = pAsset->Rotate.y;
        pOut->z = pAsset->Rotate.z;
        pOut->w = pAsset->Rotate.w;
    }
}

void evtFileAssetGetScale(_VmathVector3 *pOut, evtFileAssetListData_s *pAsset)
{
    if (pAsset)
    {
        pOut->x = pAsset->Scale.x;
        pOut->y = pAsset->Scale.y;
        pOut->z = pAsset->Scale.z;
    }
}

INCLUDE_ASM(evtFileAssetSetScale);
INCLUDE_ASM(evtFileAssetSetIndex);
INCLUDE_ASM(evtFileSetAssetBlendReset);
INCLUDE_ASM(evtFileAssetSetAnimEx);
char evtFileAssetSetLatestAnimCommandID(evtFileAssetListData_s *a_hAsset, u32 a_TrackNo, u32 a_CommandID)
{
    if (a_hAsset && a_TrackNo < 8) {
        a_hAsset->LatestAnimCommandID[a_TrackNo] = a_CommandID;
        return 1;
    }
    return 0;
}

INCLUDE_ASM(evtFileSetFieldAnim);
u32 evtFileGetFieldAnimLatestCommandID(evtFileWork_s *a_hFile, u32 a_ObjectID, u32 a_TrackNo)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead(a_hFile->hFieldAnimList);
    while (pNode) {
        utlListNodeWork_s *pData = (utlListNodeWork_s *)utlListNodeGetData(pNode);
        if (pData->m_Value == a_ObjectID && pData->m_TrackNo == a_TrackNo) {
            return pData->m_ID;
        }
        pNode = utlListNodeGetNext(pNode);
    }
    return 0;
}

u32 evtFileAssetGetLatestMoveCommandID(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return a_hAsset->LatestMoveCommandID;
    }
    return 0;
}

char evtFileAssetSetLatestMoveCommandID(evtFileAssetListData_s *a_hAsset, u32 a_CommandID)
{
    if (a_hAsset) {
        a_hAsset->LatestMoveCommandID = a_CommandID;
        return 1;
    }
    return 0;
}

u32 evtFileAssetGetLatestAnimCommandID(evtFileAssetListData_s *a_hAsset, u32 a_TrackNo)
{
    if (a_hAsset && a_TrackNo < 8) {
        return a_hAsset->LatestAnimCommandID[a_TrackNo];
    }
    return 0;
}

INCLUDE_ASM(evtFileAssetSetAnimParam);
u32 evtFileAssetGetLatestRotateCommandID(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset) {
        return a_hAsset->LatestRotateCommandID;
    }
    return 0;
}

char evtFileAssetSetLatestRotateCommandID(evtFileAssetListData_s *a_hAsset, u32 a_CommandID)
{
    if (a_hAsset) {
        a_hAsset->LatestRotateCommandID = a_CommandID;
        return 1;
    }
    return 0;
}

INCLUDE_ASM(evtFileSetFieldObjectVisible);
s32 evtFileAssetGetColor(gfdRGBA *pOut, evtFileAssetListData_s *pAsset)
{
    if (pOut && pAsset)
    {
        *pOut = pAsset->Color;
        return 1;
    }
    return 0;
}

s32 evtFileAssetSetColor(evtFileAssetListData_s *pAsset, gfdRGBA *pColor)
{
    if (pAsset && pColor) {
        pAsset->Color = *pColor;
        return 1;
    }
    return 0;
}


INCLUDE_ASM(evtFileAssetGetTransparencyMode);
INCLUDE_ASM(evtFileAssetSetTransparencyMode);
s32 evtFileAssetGetLatestColorCommandID(evtFileAssetListData_s *result)
{
    if (result) {
        return result->LatestColorCommandID;
    }
    return 0;
}

INCLUDE_ASM(evtFileAssetSetLatestColorCommandID);
INCLUDE_ASM(evtFileAssetSetRenderPrio);
INCLUDE_ASM(evtFileAssetSetBlendType);
INCLUDE_ASM(evtFileAssetResetAll);
INCLUDE_ASM(evtFileAssetResrcAttach);
INCLUDE_ASM(evtFileAssetUpdateNodeMatrixCore);
_VmathMatrix4 *evtFileGetRootMatrix(evtFileWork_s *a_hFile)
{
    return &a_hFile->RootMatrix;
}

INCLUDE_ASM(gfdMatrix4Inverse);
INCLUDE_ASM(gfdMatrix4Mul);
INCLUDE_ASM(evtFileAssetResrcRemoveSceneCore);
INCLUDE_ASM(evtFileAssetResrcDetach);
INCLUDE_ASM(gfdQuatGetEuler);
INCLUDE_ASM(evtFileAssetResrcAddSceneCore);
char evtFileAssetCheckAttachAsset(evtFileAssetListData_s *hAsset, u32 targetAssetID)
{
    if (hAsset) {
        utlListNodeWork_s *pNode = utlListGetNodeHead(hAsset->hAttachList);
        while (pNode) {
            if ((u32)((u64)utlListNodeGetData(pNode)->pOps >> 32) == targetAssetID) {
                return 1;
            }
            pNode = utlListNodeGetNext(pNode);
        }
        return 0;
    }
    return 0;
}

s32 evtFileGetAssetAttachCount(evtFileAssetListData_s *result)
{
    if (result)
    {
        return utlListGetNodeNum(result->hAttachList);
    }
    return 0;
}

s32 evtFileAssetGetAttachStat(evtFileAssetListData_s *pAsset, u32 index)
{
    if (pAsset) {
        if ((u32)utlListGetNodeNum(pAsset->hAttachList) <= index) {
            return 0;
        }
        utlListNodeWork_s *pNode = utlListGetNodeFromIndex(pAsset->hAttachList, index);
        if (pNode) {
            return (s32)((u64)utlListNodeGetData(pNode)->pOps >> 32);
        }
        return 0;
    }
    return 0;
}

gfdNode *evtFileAssetGetAttachOffsetNode(evtFileAssetListData_s *a_hAsset)
{
    if (a_hAsset)
    {
        return (gfdNode *)a_hAsset->pAttachOfsNode0;
    }
    return NULL;
}

void evtFileAssetSetAttachOffsetTranslate(evtFileAssetListData_s *a_hAsset, f32 a_PosX, f32 a_PosY, f32 a_PosZ)
{
    if (a_hAsset) {
        _VmathVector3 pos;
        pos.x = a_PosX;
        pos.y = a_PosY;
        pos.z = a_PosZ;
        gfdNodeSetTranslate((gfdNode *)a_hAsset->pAttachOfsNode0, &pos);
    }
}

#ifdef NON_MATCHING
// 17/64 words differ
void evtFileAssetSetAttachOffsetRotateDeg(evtFileAssetListData_s *a_hAsset, f32 a_RotXDeg, f32 a_RotYDeg, f32 a_RotZDeg)
{
    f32 halfX;
    f32 halfY;
    f32 halfZ;
    f32 sinX;
    f32 cosX;
    f32 sinY;
    f32 cosY;
    f32 sinZ;
    f32 cosZ;
    _VmathQuat rot;

    if (a_hAsset != NULL)
    {
        a_RotXDeg = a_RotXDeg * 0.017453292f;
        a_RotYDeg = a_RotYDeg * 0.017453292f;
        a_RotZDeg = a_RotZDeg * 0.017453292f;
        halfX = a_RotXDeg * 0.5f;
        halfY = a_RotYDeg * 0.5f;
        halfZ = a_RotZDeg * 0.5f;
        sinX = j_sinf_got(halfX);
        cosX = j_cosf_got(halfX);
        sinY = j_sinf_got(halfY);
        cosY = j_cosf_got(halfY);
        sinZ = j_sinf_got(halfZ);
        cosZ = j_cosf_got(halfZ);
        rot.x = ((sinX * cosY) * cosZ) - ((cosX * sinY) * sinZ);
        rot.y = ((sinX * cosY) * sinZ) + ((cosX * sinY) * cosZ);
        rot.z = ((cosX * cosY) * sinZ) - ((sinX * sinY) * cosZ);
        rot.w = ((sinX * sinY) * sinZ) + ((cosX * cosY) * cosZ);
        gfdNodeSetRotate((gfdNode *)a_hAsset->pAttachOfsNode0, &rot);
    }
}
#else
INCLUDE_ASM(evtFileAssetSetAttachOffsetRotateDeg);
#endif

INCLUDE_ASM(evtFileUnpauseCrowd);
s64 evtFileUpdateFieldMove(evtFileWork_s *pFile)
{
    s32 count;
    if (pFile == NULL || pFile->pAddr != pFile || (count = utlListGetNodeNum(pFile->nodeList)) < 1) {
        return 1;
    }
    s32 i = 0;
    evtFileHandleNode *pEntry;
    while (1) {
        pEntry = utlListGetNodeDataFromIndex(pFile->nodeList, i);
        if (pEntry != NULL && pEntry->nodeState == 3) {
            break;
        }
        if (count == ++i) {
            return 1;
        }
    }
    appResrcUnit *pResrc = (appResrcUnit *)pEntry->pResrcHandle;
    if (pResrc == NULL || (pResrc->stat & 1) == 0) {
        return 1;
    }
    if (!appResrcFieldCheckLookAtRate(pResrc)) {
        appResrcFieldSetLookAtRate((appResrcUnit *)pEntry->pResrcHandle, 1);
    }
    return appResrcFieldEnableMove((appResrcUnit *)pEntry->pResrcHandle);
}


INCLUDE_ASM(evtFileResetLookAtRate);
INCLUDE_ASM(evtFileAddAssetData);
INCLUDE_ASM(evtFileSortAssetList);
s32 evtFileGetRegisterCommandNums(evtFileWork_s *hFile)
{
    if (hFile && hFile->pAddr == hFile) {
        return utlListGetNodeNum(hFile->idList);
    }
    return 0;
}

s32 evtFileGetCommandIndexFromID(evtFileWork_s *hFile, u32 commandID)
{
    if (hFile != NULL && hFile->pAddr == hFile) {
        utlListNodeWork_s *pNode = utlListGetNodeFromID(hFile->idList, commandID);
        if (pNode != NULL) {
            utlListNodeGetData_ret_t *pData = utlListNodeGetData(pNode);
            if (pData != NULL && *(u32 *)&pData->pOps == commandID) {
                return utlListNodeGetIndex(pNode);
            }
        }
    }
    return -1;
}

evtFileGetCommandData_ret_t *evtFileGetCommandData(evtFileWork_s *hFile, u32 index)
{
    utlListNodeWork_s *pNode;

    if (hFile && hFile->pAddr == hFile && (pNode = utlListGetNodeFromIndex(hFile->idList, index)) != NULL) {
        return (evtFileGetCommandData_ret_t *)utlListNodeGetData(pNode);
    }
    return NULL;
}

#ifdef NON_MATCHING
// 13/44 words differ
s32 evtFileSortCommand(utlListNodeWork_s *a_pNode1, utlListNodeWork_s *a_pNode2)
{
    evtFileGetCommandData_ret_t *pCmd1 = (evtFileGetCommandData_ret_t *)utlListNodeGetData(a_pNode1);
    evtFileGetCommandData_ret_t *pCmd2 = (evtFileGetCommandData_ret_t *)utlListNodeGetData(a_pNode2);
    s32 index1 = pCmd1->commandIndex;
    s32 index2 = pCmd2->commandIndex;
    s32 diff = index2 - index1;
    if (diff != 0) {
        return diff;
    }
    u32 id1 = (u16)pCmd1->commandId;
    u32 id2 = (u16)pCmd2->commandId;
    if (id1 == 18 || id2 != 18) {
        u32 key1 = id1 - 63;
        if (key1 > 3 || key1 == 2) {
            return 0;
        }
        s16 key2 = id2 - 63;
        if (id2 - 63 <= 3) {
            return EVT_FILE_SORT_KEY_TABLE[key2];
        }
    }
    return -1;
}

#else
INCLUDE_ASM(evtFileSortCommand);
#endif

INCLUDE_ASM(evtFileSetRootMatrixParam);
_VmathMatrix4 *evtFileGetCameraAddMatrix(evtFileWork_s *a_hFile)
{
    return &a_hFile->CameraAddMatrix;
}

void evtFileSetCameraAddMatrixAnim(evtFileWork_s *a_hFile, _VmathMatrix4 *a_pMatrix)
{
    a_hFile->CameraAddMatrixAnim.col0.x = a_pMatrix->col0.x;
    a_hFile->CameraAddMatrixAnim.col0.y = a_pMatrix->col0.y;
    a_hFile->CameraAddMatrixAnim.col0.z = a_pMatrix->col0.z;
    a_hFile->CameraAddMatrixAnim.col0.w = a_pMatrix->col0.w;
    a_hFile->CameraAddMatrixAnim.col1.x = a_pMatrix->col1.x;
    a_hFile->CameraAddMatrixAnim.col1.y = a_pMatrix->col1.y;
    a_hFile->CameraAddMatrixAnim.col1.z = a_pMatrix->col1.z;
    a_hFile->CameraAddMatrixAnim.col1.w = a_pMatrix->col1.w;
    a_hFile->CameraAddMatrixAnim.col2.x = a_pMatrix->col2.x;
    a_hFile->CameraAddMatrixAnim.col2.y = a_pMatrix->col2.y;
    a_hFile->CameraAddMatrixAnim.col2.z = a_pMatrix->col2.z;
    a_hFile->CameraAddMatrixAnim.col2.w = a_pMatrix->col2.w;
    a_hFile->CameraAddMatrixAnim.col3.x = a_pMatrix->col3.x;
    a_hFile->CameraAddMatrixAnim.col3.y = a_pMatrix->col3.y;
    a_hFile->CameraAddMatrixAnim.col3.z = a_pMatrix->col3.z;
    a_hFile->CameraAddMatrixAnim.col3.w = a_pMatrix->col3.w;
    gfdMatrix4Mul(&a_hFile->CameraAddMatrix, &a_hFile->CameraAddMatrixAnim, &a_hFile->CameraAddMatrixOfs);
}

#ifdef NON_MATCHING
// 14/48 words differ
void evtFileInitCameraAddMatrix(evtFileWork_s *a_hFile)
{
    a_hFile->CameraAddMatrix.col0.x = 1.0f;
    a_hFile->CameraAddMatrix.col0.y = 0.0f;
    a_hFile->CameraAddMatrix.col0.z = 0.0f;
    a_hFile->CameraAddMatrix.col0.w = 0.0f;
    a_hFile->CameraAddMatrix.col1.x = 0.0f;
    a_hFile->CameraAddMatrix.col1.y = 1.0f;
    a_hFile->CameraAddMatrix.col1.z = 0.0f;
    a_hFile->CameraAddMatrix.col1.w = 0.0f;
    a_hFile->CameraAddMatrix.col2.x = 0.0f;
    a_hFile->CameraAddMatrix.col2.y = 0.0f;
    a_hFile->CameraAddMatrix.col2.z = 1.0f;
    a_hFile->CameraAddMatrix.col2.w = 0.0f;
    a_hFile->CameraAddMatrix.col3.x = 0.0f;
    a_hFile->CameraAddMatrix.col3.y = 0.0f;
    a_hFile->CameraAddMatrix.col3.z = 0.0f;
    a_hFile->CameraAddMatrix.col3.w = 1.0f;
    a_hFile->CameraAddMatrixAnim.col0.x = 1.0f;
    a_hFile->CameraAddMatrixAnim.col0.y = 0.0f;
    a_hFile->CameraAddMatrixAnim.col0.z = 0.0f;
    a_hFile->CameraAddMatrixAnim.col0.w = 0.0f;
    a_hFile->CameraAddMatrixAnim.col1.x = 0.0f;
    a_hFile->CameraAddMatrixAnim.col1.y = 1.0f;
    a_hFile->CameraAddMatrixAnim.col1.z = 0.0f;
    a_hFile->CameraAddMatrixAnim.col1.w = 0.0f;
    a_hFile->CameraAddMatrixAnim.col2.x = 0.0f;
    a_hFile->CameraAddMatrixAnim.col2.y = 0.0f;
    a_hFile->CameraAddMatrixAnim.col2.z = 1.0f;
    a_hFile->CameraAddMatrixAnim.col2.w = 0.0f;
    a_hFile->CameraAddMatrixAnim.col3.x = 0.0f;
    a_hFile->CameraAddMatrixAnim.col3.y = 0.0f;
    a_hFile->CameraAddMatrixAnim.col3.z = 0.0f;
    a_hFile->CameraAddMatrixAnim.col3.w = 1.0f;
    a_hFile->CameraAddMatrixOfs.col0.x = 1.0f;
    a_hFile->CameraAddMatrixOfs.col0.y = 0.0f;
    a_hFile->CameraAddMatrixOfs.col0.z = 0.0f;
    a_hFile->CameraAddMatrixOfs.col0.w = 0.0f;
    a_hFile->CameraAddMatrixOfs.col1.x = 0.0f;
    a_hFile->CameraAddMatrixOfs.col1.y = 1.0f;
    a_hFile->CameraAddMatrixOfs.col1.z = 0.0f;
    a_hFile->CameraAddMatrixOfs.col1.w = 0.0f;
    a_hFile->CameraAddMatrixOfs.col2.x = 0.0f;
    a_hFile->CameraAddMatrixOfs.col2.y = 0.0f;
    a_hFile->CameraAddMatrixOfs.col2.z = 1.0f;
    a_hFile->CameraAddMatrixOfs.col2.w = 0.0f;
    a_hFile->CameraAddMatrixOfs.col3.x = 0.0f;
    a_hFile->CameraAddMatrixOfs.col3.y = 0.0f;
    a_hFile->CameraAddMatrixOfs.col3.z = 0.0f;
    a_hFile->CameraAddMatrixOfs.col3.w = 1.0f;
}

#else
INCLUDE_ASM(evtFileInitCameraAddMatrix);
#endif

INCLUDE_ASM(evtFileUpdateSceneCamera);
INCLUDE_ASM(evtFileUpdateAssetResrcAll);
s32 evtFileUpdateObjectVisible(evtFileWork_s *pFile, u32 assetID)
{
    if (!pFile)
    {
        return 0;
    }

    void *pAddr = pFile->pAddr;

    if (pAddr != pFile)
    {
        return 0;
    }

    s32 nodeNum = utlListGetNodeNum(pFile->nodeList);

    if (nodeNum < 1)
    {
        return 0;
    }

    for (s32 i = 0; i != nodeNum; i++)
    {
        evtFileAssetListData_s *pAsset = (evtFileAssetListData_s *)utlListGetNodeDataFromIndex(pFile->nodeList, i);

        if (!pAsset || pAsset->ResrcCategory != 3)
        {
            continue;
        }

        if (pAsset->pResrc && pFile->pAddr == pAddr)
        {
            utlListNodeWork_s *pNode = utlListGetNodeFromValue(pFile->nodeList, assetID);

            if (pNode)
            {
                evtFileAssetListData_s *pTarget = (evtFileAssetListData_s *)utlListNodeGetData(pNode);

                if (pTarget)
                {
                    appResrcUnit *pUnit = (appResrcUnit *)pTarget->pResrc;

                    if (pUnit->resId >> 58 == 13 && (u32)pTarget->MainMemBase >= 0xFC21 && pTarget->MainMemBase != pTarget->AssetData.ResrcUniqueID)
                    {
                        return fldMainSetObjectVisible(pAsset->pResrc, pUnit, -1);
                    }
                }
            }
        }
        return 0;
    }
    return 0;
}

INCLUDE_ASM(evtFileRenderAssetResrcAll);

void evtFileCheckDebugStub()
{
}

INCLUDE_ASM(evtFileGetAssetMemoryAllocateSizeAll);
INCLUDE_ASM(evtFileCommand_EVT_ASSET_OVERWRITE);
void evtFileAdvanceLeadingIndex(void)
{
    if (evtFileLeadingIndex > 2) {
        evtFileLeadingIndex = 0;
    } else {
        evtFileLeadingIndex = evtFileLeadingIndex + 1;
    }
}

INCLUDE_ASM(evtFileCheckEventDay);
INCLUDE_ASM(evtFileAttachDefaultMeshes);
#ifdef NON_MATCHING
// 28/60 words differ
s32 evtFileDetachMeshes(evtFileWork_s *pFile, s32 count)
{
    s32 i;
    evtFileAssetListData_s *pAsset;
    Resrc_t *pResrc;
    gfdMesh *pMesh;
    s32 id;

    if (count >= 1)
    {
        for (i = 0; i != count; i++)
        {
            pAsset = (evtFileAssetListData_s *)utlListGetNodeDataFromIndex(pFile->nodeList, i);
            if (pAsset == NULL || (pAsset->Flags & 0x40000000) != 0)
            {
                continue;
            }
            pResrc = pAsset->pResrc;
            if (pResrc == NULL || (pResrc->stat & 1) == 0 || (u16)pAsset->ResrcTypeID != 5)
            {
                continue;
            }
            id = (u16)(pResrc->resId >> 20);
            if ((u32)(id - 1001) >= 14 && (u32)(id - 1) >= 10 && id != 2013)
            {
                continue;
            }
            pMesh = appResrcGetMesh((appResrcUnit *)pResrc);
            if (pMesh == NULL)
            {
                continue;
            }
            if (!gfdMeshCheckPrepared(pMesh))
            {
                return 0;
            }
            appResrcDetachMesh((appResrcUnit *)pAsset->pResrc);
            gfdMeshSetCulled(pMesh, 0);
        }
    }
    return 1;
}
#else
INCLUDE_ASM(evtFileDetachMeshes);
#endif

INCLUDE_ASM(evtFileResetHitObject);
INCLUDE_ASM(evtFileUpdateCommandWorkFromResource);
void evtFileAssetAttachListDestructer(void *pData)
{
    gfdMemFree(pData);
}

INCLUDE_ASM(evtFileAssetListDestroy);
void evtFileCommandListDestructor(evtFileCommandList *pFileCommandList)
{
    void *pHead = pFileCommandList->pHead;

    if (pHead)
    {
        gfdMemFree(pHead);
        pFileCommandList->pHead = 0;
    }
    gfdMemFree(pFileCommandList);
}
