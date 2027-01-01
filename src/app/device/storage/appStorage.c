#include "include_asm.h"
#include "app/device/storage/appStorage.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/device/storage/ps3/storage_module.h"
#include "lib/nn/gfx/detail.h"
#include "app/device/appSave.h"
#include "app/system/shared/shdList.h"
#include "app/data/datGlobal.h"

appStorageDevice_s *appStorageDeviceCreate(s32 size)
{
    s64 total = size + 16LL;
    appStorageDevice_s *pDevice = (appStorageDevice_s *)gfdMemAllocCore(total);

    j_memset_got(pDevice, 0, total);
    pDevice->pUserData = (s64)&pDevice->unk10;
    return pDevice;
}

appStorageDeviceGetUserData_ret_t *appStorageDeviceGetUserData(appStorageDevice_s *pDevice)
{
    return pDevice->pUserData;
}

s64 appStorageDataGetPtr(appStorageData *pData)
{
    return pData->pBuffer;
}

s32 appStorageDataGetSize(appStorageData * pParam)
{
    return pParam->size;
}

s32 appStorageTaskGetState(u32 * pType)
{
    return *pType;
}

INCLUDE_ASM(appStorageTaskGetData);
void appStorageTaskSetData(appStorageTaskResult *result, s64 pBuffer, s32 size)
{
    result->pBuffer = pBuffer;
    result->size = size;
}

INCLUDE_ASM(appStorageTaskSetResult);
INCLUDE_ASM(appStorageInitialize);
INCLUDE_ASM(appStorageSetEntries);
void appStorageStartup(s32 type)
{
    iitem_s *pItem = list_getHead(*(ilist_s **)appStorage);
    appStorageMountList *pMount;

    for (;;)
    {
        pMount = (appStorageMountList *)list_getParentList(pItem);
        if (storage_device_get_type(pMount->pDevice) == type)
        {
            break;
        }
        pItem = pItem->pNext;
    }
    pMount->flags |= 0x20000;
    if (gfdTaskFindByName("appStorageStartup") == NULL)
    {
        s32 *pWork = (s32 *)gfdMemAllocCore(4);
        *pWork = 0;
        gfdTaskStartCore(NULL, "appStorageStartup", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))appStorageMountCalc, NULL, appFreeWorkDataA, pWork, NULL);
    }
}

s32 appStorageStartupSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("appStorageStartup");

    if (pTask != NULL) {
        return *(s32 *)pTask->workData;
    }
    return 1;
}

void appStorageShutdown(s32 type)
{
    iitem_s *pItem = list_getHead(*(ilist_s **)appStorage);
    appStorageMountList *pMount;

    for (;;)
    {
        pMount = (appStorageMountList *)list_getParentList(pItem);
        if (storage_device_get_type(pMount->pDevice) == type)
        {
            break;
        }
        pItem = pItem->pNext;
    }
    pMount->flags |= 0x40000;
    if (gfdTaskFindByName("appStorageShutdown") == NULL)
    {
        s32 *pWork = (s32 *)gfdMemAllocCore(4);
        *pWork = 0;
        gfdTaskStartCore(NULL, "appStorageShutdown", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))appStorageStartupCalc, NULL, (void (*)(gfdTask *))appStorageStartupRelease, pWork, NULL);
    }
}

s32 appStorageShutdownSync(void)
{
    gfdTask *pTask = gfdTaskFindByName("appStorageShutdown");

    if (pTask != NULL) {
        return *(s32 *)pTask->workData;
    }
    return 1;
}

INCLUDE_ASM(appStorageSlotCreateEx);
appStorageSlotHandle_s *appStorageSlotCreate(u32 formatID, u32 mode)
{
    return appStorageSlotCreateEx(formatID, mode, 0, 0);
}


void appStorageSlotRelease(appStorageSlotHandle_s * a1)
{
    gfdMemFree((void *)a1);
}

s32 appStorageSlotSync(appStorageSlotHandle_s *hSlot)
{
    if ((hSlot->state & 1) != 0) {
        return 1;
    }
    if (hSlot->mode != 1) {
        if (hSlot->mode == 2) {
            if (gfdTaskFindByName("appStorageSlotReadSystem") != NULL) {
                return 0;
            }
        } else if (gfdTaskFindByName("appStorageSlotRead") != NULL) {
            return 0;
        }
    } else if (gfdTaskFindByName("appStorageSlotReadHeader") != NULL) {
        return 0;
    }
    s32 state = hSlot->state;
    s32 newState = state | 1;
    s32 result = (state & 2) != 0 ? 0x80000001 : 1;
    hSlot->state = newState;
    return result;
}

gfdTask *appStorageSlotCancel(appStorageSlotHandle_s *hSlot)
{
    gfdTask *pTask;

    if (hSlot->mode != 1) {
        if (hSlot->mode == 2) {
            pTask = gfdTaskFindByName("appStorageSlotReadSystem");
            if (pTask == NULL) {
                return pTask;
            }
        } else {
            pTask = gfdTaskFindByName("appStorageSlotRead");
            if (pTask == NULL) {
                return pTask;
            }
        }
        *(u32 *)pTask->workData |= 1;
        return pTask;
    }
    pTask = gfdTaskFindByName("appStorageSlotReadHeader");
    if (pTask != NULL) {
        *(u32 *)pTask->workData |= 1;
    }
    return pTask;
}

s32 appStorageSlotCheckReady(appStorageSlotHandle_s *hSlot, u32 slotNo)
{
    u32 (*pSlots)[6] = (u32 (*)[6])hSlot->pSlots;

    return pSlots[slotNo][1] & 1;
}


sub_8AB2F0_ret_t *appStorageSlotGetPtr(appStorageSlotHandle_s *hSlot, u32 slotNo)
{
    u32 (*pSlots)[6] = (u32 (*)[6])hSlot->pSlots;

    if ((~pSlots[slotNo][1] & 3) != 0) {
        return NULL;
    }
    sub_8AB2F0_ret_t *(*pEntries)[3] = (sub_8AB2F0_ret_t *(*)[3])hSlot->pSlots;
    return pEntries[slotNo][1];
}


s32 appStorageSlotGetNo(appStorageSlotHandle_s *hSlot, u32 slotNo)
{
    u32 (*pSlots)[6] = (u32 (*)[6])hSlot->pSlots;

    if ((pSlots[slotNo][1] & 1) != 0) {
        return pSlots[slotNo][0];
    }
    return -1;
}


s32 appStorageSlotGetSlotNum(appStorageSlotHandle_s * pList)
{
    return pList->num;
}

INCLUDE_ASM(appStorageWrite);
INCLUDE_ASM(appStorageWriteCalc);
INCLUDE_ASM(appStorageFreeWorkData);
s32 appStorageWriteSync(appStorageWriteTaskParam *pParam)
{
    appStorageWriteTaskWork *pWork = pParam->pWork;

    if (pWork->flags & 1) {
        return pWork->result;
    }
    return 0;
}

void appStorageWriteEnd(appStorageWriteTaskParam *pParam)
{
    pParam->pWork->flags |= 2;
}

INCLUDE_ASM(appStorageRead);
INCLUDE_ASM(appStorageReadCalc);
void appStorageReadRelease(gfdTask *id)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)id->workData;

    if (pWork->pNode != NULL) {
        gfdMemFree(pWork->pNode);
    }
    gfdMemFree(pWork);
}

s32 appStorageReadSync(appResrcFieldTexTask *pParam)
{
    appStorageReadTaskWork *pWork = pParam->pWork;

    if (pWork->flags & 1) {
        return pWork->result;
    }
    return 0;
}

INCLUDE_ASM(appStorageReadExtract);
void appStorageReadEnd(appResrcFieldTexTask *pTask)
{
    pTask->pWork->flags |= 2;
}

INCLUDE_ASM(appStorageListWorkRelease);
#ifdef NON_MATCHING
// 57/116 words differ
s64 appStorageMountCalc(gfdTask *pTask)
{
    s32 *pFlags = (s32 *)pTask->workData;
    iitem_s *pItem = list_getHead(*(ilist_s **)appStorage);
    s32 lastResult = 0;
    s64 ret = -1;

    if (pItem == NULL)
    {
        return 0;
    }
    for (;;)
    {
        appStorageMountList *pMount = (appStorageMountList *)list_getParentList(pItem);
        s32 flags = pMount->flags;

        if (flags & 0x20000)
        {
            pMount->flags = (flags & 0xFFFDFFFD) | 2;
            appStorageMountBegin(pMount->pDevice);
            flags = pMount->flags;
        }
        if (flags & 2)
        {
            s32 result = appStorageMountPoll(pMount->pDevice);

            if (result == 0)
            {
                ret = 0;
                break;
            }
            *pFlags = (result == 1) ? 1 : 0x80000000;
            lastResult = result;
            pMount->flags &= ~2;
            if (result == -1)
            {
                break;
            }
        }
        pItem = pItem->pNext;
        if (pItem == NULL)
        {
            if (lastResult == 0)
            {
                ret = 0;
            }
            break;
        }
    }
    return ret;
}
#else
INCLUDE_ASM(appStorageMountCalc);
#endif

void appFreeWorkDataA(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}

#ifdef NON_MATCHING
// 7/56 words differ
s64 appStorageStartupCalc(gfdTask *pTask)
{
    s32 *pFlags = (s32 *)pTask->workData;
    iitem_s *pItem = list_getHead(*(ilist_s **)appStorage);
    s32 lastResult = 0;
    s64 ret = -1;

    if (pItem == NULL)
    {
        return 0;
    }
    for (;;)
    {
        appStorageMountList *pMount = (appStorageMountList *)list_getParentList(pItem);
        s32 flags = pMount->flags;

        if (flags & 0x40000)
        {
            pMount->flags = (flags & 0xFFFBFFFB) | 4;
            appStorageStartupBegin(pMount->pDevice);
            flags = pMount->flags;
        }
        if (flags & 4)
        {
            s32 result = appStorageStartupPoll(pMount->pDevice);

            if (result == 0)
            {
                return 0;
            }
            *pFlags = (result == 1) ? 1 : 0x80000000;
            lastResult = result;
            pMount->flags &= ~4;
            if (result == -1)
            {
                return ret;
            }
        }
        pItem = pItem->pNext;
        if (pItem == NULL)
        {
            if (lastResult == 0)
            {
                return 0;
            }
            return -1;
        }
    }
}
#else
INCLUDE_ASM(appStorageStartupCalc);
#endif

INCLUDE_ASM(appStorageStartupRelease);
INCLUDE_ASM(appStorageSlotLoadCalc);
void appStorageSlotSaveRelease(appStorageSlotSaveReleaseTask *pTask)
{
    gfdMemFree((void *)pTask->pWork);
}

INCLUDE_ASM(appStorageSlotSaveCalc);
void appStorageSlotEraseRelease(appStorageSlotEraseReleaseTask *pTask)
{
    gfdMemFree((void *)pTask->pWork);
}

INCLUDE_ASM(appStorageSlotEraseCalc);
void appFreeBuffer48(appFreeBufferTask *pTask)
{
    gfdMemFree((void *)pTask->pBuffer);
}

#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 appSaveDataCreateBufferEx(s64 a1, u32 *pSize)
{
    s64 size = 0;
    s64 result = appSaveDataSerialize(&size);

    *pSize = size;
    return result;
}
#else
INCLUDE_ASM(appSaveDataCreateBufferEx);
#endif

#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 appSaveDataParseBufferAndRefresh(s64 a1, s64 a2, s64 a3)
{
    appSaveDataParse(a2 - 4, (s32)a3);
    return appCueTableUpdateFlags((appResrcHold *)*datGlobalGameDataPtr);
}
#else
INCLUDE_ASM(appSaveDataParseBufferAndRefresh);
#endif

#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 appSaveDataCreateSystemBufferEx(s64 a1, u32 *pSize)
{
    s64 size = 0;
    s64 result = appSaveDataSerializeSystem(&size);

    *pSize = size;
    return result;
}
#else
INCLUDE_ASM(appSaveDataCreateSystemBufferEx);
#endif

#ifdef NON_MATCHING
// matches with header fixes in relay rows
s64 gameBufferReleaseFromPayload(s64 a1, s64 a2, s64 a3)
{
    return appSaveDataParseSystem(a2 - 4, (s32)a3);
}
#else
INCLUDE_ASM(gameBufferReleaseFromPayload);
#endif

INCLUDE_ASM(pack_global_save_data);
INCLUDE_ASM(appSaveDataPackGlobal);
INCLUDE_ASM(saveDataCreatePack);
INCLUDE_ASM(appTaskGetInterface);
INCLUDE_ASM(memcardInitialize);
INCLUDE_ASM(appStorageTaskProcSystem);
INCLUDE_ASM(appStorageTaskProcSave);
INCLUDE_ASM(appStorageTaskProcClear);
gfdTaskHandle *appSaveDataUiOpenSave(void)
{
    return appSaveDataUiSaveStart(1);
}

INCLUDE_ASM(appMenuDialogPollResult);
gfdTaskHandle *appSaveDataUiOpenLoad(void)
{
    return appSaveDataUiLoadStart(1);
}

INCLUDE_ASM(appTitleLoadPollResult);
gfdTaskHandle *j_appSystemSaveDataWriteStart(void)
{
    return appSystemSaveDataWriteStart();
}

INCLUDE_ASM(appKeysGetResultCode);
gfdTaskHandle *j_appSystemSaveDataReadStart(void)
{
    return appSystemSaveDataReadStart();
}

INCLUDE_ASM(appKeysGetResultCodeAlt);
#ifdef NON_MATCHING
// 15/24 words differ
void appStorageClearData(void)
{
    appStorageOpPollFunc = NULL;
    appStorageOpFinishFunc = NULL;
    appStorageOpCount = 0;
    appStorageOpInitFunc = NULL;
    appStorageOpState[0] = 0;
    appStorageOpState[1] = -1;
    appStorageOpParam = 0;
}

#else
INCLUDE_ASM(appStorageClearData);
#endif
