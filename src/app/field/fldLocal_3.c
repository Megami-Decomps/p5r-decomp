#include "include_asm.h"
#include "app/field/fldLocal_3.h"
#include "app/community/cmmMiscComplete.h"
#include "app/data/datGlobal.h"
#include "app/field/fldLocal.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"
#include "app/sound/soundApp.h"
#include "app/field/fldLocalTable.h"
#include "app/field/fldMain.h"
#include "app/field/fldBGObj.h"
#include "app/field/fldLocal_2.h"
#include "app/pad/padManager.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/field/fldProcOption.h"
#include "app/script/scrScriptProcessAxis.h"
#include "app/field/fldHit.h"
#include "app/field/fldLocalTable_2.h"
#include "app/field/fldCommon.h"
#include "app/graphics/fade/fade.h"
#include "app/field/fldLocalTable.h"
#include "app/field/fldMain.h"
#include "app/field/fldATDng.h"
#include "app/field/fldHit.h"
#include "app/pad/padManager.h"
#include "app/field/fldMap.h"
#include "app/field/fldLocalTable_2.h"
#include "app/calendar/calendar.h"
#include "app/resource/appResrc_7.h"
#include "app/event/evt.h"
#include "app/utility/utlList.h"
#include "app/field/fldEnemyLocal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/fldMainTable.h"
#include "app/field/fldScrMisc.h"
#include "app/field/fldObj_4.h"
#include "app/field/fldScnChange.h"
#include "app/field/panel/fldPanelMap_2.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldLocalRange.h"

INCLUDE_ASM(fldLocalCheckRayHitEx);
INCLUDE_ASM(fldLocalCheckCapsuleHitEx);
INCLUDE_ASM(fldLocalCheckCapsuleHit);
INCLUDE_ASM(fldLocalCheckGroundPos);
INCLUDE_ASM(fldLocalCheckHit);
#ifdef NON_MATCHING
// 33/56 words differ
char checkRayHitFunc(void *pBltSystem, void *pBltObject, collisWork_t *pCollisWork)
{
    _VmathVector3 normal;
    _VmathVector3 hitPos;

    if (!bltSystemCheckReyHitExtra((resrcBltSystemRef *)pBltSystem, (appResrcBltSystem *)pBltObject,
                                   (_VmathVector3 *)pCollisWork->pSPos, (_VmathVector3 *)pCollisWork->pEPos, &hitPos,
                                   &normal))
    {
        return 0;
    }
    if (!pCollisWork->hitOnly)
    {
        f32 x = hitPos.x;
        f32 len = (x - pCollisWork->pSPos->posX) * (x - pCollisWork->pSPos->posX)
                + (hitPos.y - pCollisWork->pSPos->posY) * (hitPos.y - pCollisWork->pSPos->posY)
                + (hitPos.z - pCollisWork->pSPos->posZ) * (hitPos.z - pCollisWork->pSPos->posZ);
        f32 minLength = pCollisWork->minLength;
        if (minLength < 0.0f || minLength > len)
        {
            pCollisWork->minLength = len;
            ((_VmathVector3 *)pCollisWork->pClsPos)->x = x;
            pCollisWork->pClsPos->unk4 = *(s32 *)&hitPos.y;
            pCollisWork->pClsPos->unk8 = *(s32 *)&hitPos.z;
            ((_VmathVector3 *)pCollisWork->pNorm)->x = normal.x;
            pCollisWork->pNorm->unk4 = *(s32 *)&normal.y;
            pCollisWork->pNorm->unk8 = *(s32 *)&normal.z;
        }
    }
    pCollisWork->result = 1;
    return 1;
}

#else
INCLUDE_ASM(checkRayHitFunc);
#endif

#ifdef NON_MATCHING
// 43/60 words differ
char checkCapsuleHitFunc(void *pBltSystem, void *pBltObject, collisWork_t *pCollisWork)
{
    _VmathVector3 normal;
    _VmathVector3 hitPos;

    if (!bltSystemCheckCapsuleHitFromObject((resrcBltSystemRef *)pBltSystem, pBltObject,
                                   (_VmathVector3 *)pCollisWork->pSPos, (_VmathVector3 *)pCollisWork->pEPos, pCollisWork->radius, &hitPos,
                                   &normal))
    {
        return 0;
    }
    if (!pCollisWork->hitOnly)
    {
        f32 x = hitPos.x;
        f32 len = (x - pCollisWork->pSPos->posX) * (x - pCollisWork->pSPos->posX)
                + (hitPos.y - pCollisWork->pSPos->posY) * (hitPos.y - pCollisWork->pSPos->posY)
                + (hitPos.z - pCollisWork->pSPos->posZ) * (hitPos.z - pCollisWork->pSPos->posZ);
        f32 minLength = pCollisWork->minLength;
        if (minLength < 0.0f || minLength > len)
        {
            pCollisWork->minLength = len;
            ((_VmathVector3 *)pCollisWork->pClsPos)->x = x;
            pCollisWork->pClsPos->unk4 = *(s32 *)&hitPos.y;
            pCollisWork->pClsPos->unk8 = *(s32 *)&hitPos.z;
            ((_VmathVector3 *)pCollisWork->pNorm)->x = normal.x;
            pCollisWork->pNorm->unk4 = *(s32 *)&normal.y;
            pCollisWork->pNorm->unk8 = *(s32 *)&normal.z;
        }
    }
    pCollisWork->result = 1;
    return 1;
}

#else
INCLUDE_ASM(checkCapsuleHitFunc);
#endif

INCLUDE_ASM(fldLocalSlideAlongHit);
INCLUDE_ASM(fldLocalFindCellObj);
#ifdef NON_MATCHING
// 4/20 words differ
s32 fldLocalCheckIdPair(u32 index, u32 id)
{
    if (index > 11) {
        return 0;
    }
    u64 slot = index;

    if (fldLocalIdPairs[slot * 2] == id) {
        return 1;
    }
    return fldLocalIdPairs[slot * 2 + 1] == id;
}

#else
INCLUDE_ASM(fldLocalCheckIdPair);
#endif

INCLUDE_ASM(fldLocalUpdateResrc);
INCLUDE_ASM(fldLocalUpdateBulletObjects);
INCLUDE_ASM(bgResrcPhysicsSetup);
INCLUDE_ASM(fldLocalForEachPhysObj);
INCLUDE_ASM(fldLocalForEachPhysObj_0);
INCLUDE_ASM(fldLocalGetEntry);
INCLUDE_ASM(fldLocalGetEntryCount);
INCLUDE_ASM(fldLocalGetSlot);
INCLUDE_ASM(fldLocalGetTarget);
INCLUDE_ASM(fldLocalGetSlotCount);
sub_B7BDA0_ret_t *fldLocalGetSlotPtr(fldLocalSlotPtrTable *pTable, u32 slotIndex)
{
    fldLocalSlotPtrData *pData = pTable->pSlotPtrData;

    if ((u64)pData->pHeader >> 58 != 11)
    {
        pData = NULL;
    }
    u8 *pSlots = pData->pSlots;
    if (pSlots != NULL)
    {
        u8 *pRecord = pSlots + 60LL * slotIndex + 16;
        return (sub_B7BDA0_ret_t *)pRecord;
    }
    return NULL;
}

fldPos_t *fldLocalGetHitPos(fldLocalCtx *pCtx, u32 index)
{
    ResrcFieldMng_t *pData = (ResrcFieldMng_t *)pCtx->pLocalData;

    if (pData != NULL && ((u64)pData->typeTag >> 58) == 11 && pData->pHitArg != NULL)
    {
        return fldPosGet(pData->pHitArg, index);
    }
    return NULL;
}

INCLUDE_ASM(fldLocalGetParamValue);
INCLUDE_ASM(fldLocalGetCPos);
char fldLocalCheckCPosEnable(fldCPos_t *pCPos, s32 order)
{
    return ((u32)pCPos->flags >> order >> 2) & 1;
}

fldEnmyPath_t *fldLocalGetEnmyPath(fldMainWork_t *pWork, s32 id)
{
    ResrcFieldMng_t *pMng = *(ResrcFieldMng_t **)&pWork->resource.q[53];

    if ((u64)pMng->typeTag >> 58 != 11)
    {
        pMng = NULL;
    }
    return fldEnmyPathGet(pMng->pEnmyPath, id);
}

fldEnmySpawn_t *fldLocalGetEnmySpawn(fldMainWork_t *pWork, s32 id)
{
    ResrcFieldMng_t *pMng = *(ResrcFieldMng_t **)&pWork->resource.q[53];

    if ((u64)pMng->typeTag >> 58 != 11)
    {
        pMng = NULL;
    }
    return fldEnmySpawnGet(pMng->pEnmySpawn, id);
}

INCLUDE_ASM(fldLocalCheckEnemyLimit);
INCLUDE_ASM(fldLocalCheckEnemySpawn);
INCLUDE_ASM(fldLocalGetDataNum);
#ifdef NON_MATCHING
// 26/32 words differ
s32 fldLocalGetEncountPackNo(fldMainWork_t *pWork)
{
    s32 result = pWork->clear127ca;
    if (result == 0)
    {
        if (fldLocalCheckDngSubRoute(pWork))
        {
            return fldLocalGetATDngPack((u16)pWork->resource.h[131], (u16)pWork->resource.h[132])->packNo;
        }
        return (u16)fldCmnGetDngPack(pWork->resource.h[124], pWork->resource.h[125])->maskId;
    }
    return result;
}
#else
INCLUDE_ASM(fldLocalGetEncountPackNo);
#endif

INCLUDE_ASM(fldLocalGetEncountID);
INCLUDE_ASM(fldLocalGetEncountEnemyId);
INCLUDE_ASM(fldLocalGetEncountEnemyIdFiltered);
INCLUDE_ASM(fldLocalGetSymbolModelNoFromArg);
INCLUDE_ASM(fldLocalGetSymbolModelNo);
INCLUDE_ASM(fldEnemyGetKindIndex);
INCLUDE_ASM(fldLocalGetSummonRandom);
u32 fldLocalGetDataValue(u16 id)
{
    return fldLocalDataTable[id];
}

INCLUDE_ASM(fldLocalSetEnemyLayout);
INCLUDE_ASM(fldLocalApplyEnemyBlock);
INCLUDE_ASM(enemySetup);
INCLUDE_ASM(fldLocalGetDngSubRouteParam);
s32 fldMapGetUnitCount(fldMainWorkMapUnit *pWork)
{
    ResrcFieldMng_t *pData = pWork->pScene;

    if (pData != NULL && ((u64)pData->typeTag >> 58) == 11)
    {
        return ((fldMapScaleRef *)pData->pBoxTable)->unitCount;
    }
    return 0;
}

INCLUDE_ASM(fldMapGetUnit);
sub_B7EB40_ret_t *fldEnemyGetNearList(fldNearEnemyHolder *pHolder)
{
    fldEnemyCollectNear(pHolder->pPakFile);
    return (sub_B7EB40_ret_t *)&pHolder[247].unk0[80];
}

INCLUDE_ASM(fldMapUpdateObjList);
INCLUDE_ASM(fldMapCollectDngItemPos);
INCLUDE_ASM(fldPanelUpdateStampFlags);
void fldMainResetFlags(void)
{
    fldMainFlagTable *pTable = fldMainGetFlagTable();
    u32 i;

    if (pTable->count) {
        s32 *pFlag = &pTable->entryCount;

        for (i = 0; i < pTable->count; i++) {
            datSetFlag(*pFlag, 0);
            pFlag += 2;
        }
    }
}

#ifdef NON_MATCHING
// 3/36 words differ
u16 *fldLocalFindCPosEntry(u16 major, u16 minor)
{
    sub_A99690_ret_t *pTable = fldLocalGetCPosTable();
    s32 hi = (s32)((u32)pTable->lastIdx - 1);
    s32 lo;
    u32 key;
    u8 *pBase;

    if (hi < 0)
    {
        return NULL;
    }
    key = minor | (major << 16);
    lo = 0;
    pBase = &pTable[1].unk0[4];
    do
    {
        s32 mid = (lo + hi) / 2;
        u16 *pEntry = (u16 *)&pBase[20 * mid];
        u32 cur = (pEntry[0] << 16) | pEntry[1];

        if (key == cur)
        {
            return pEntry;
        }
        if (key <= cur)
        {
            hi = mid - 1;
        }
        else
        {
            lo = mid + 1;
        }
    } while (lo <= hi);
    return NULL;
}

#else
INCLUDE_ASM(fldLocalFindCPosEntry);
#endif

#ifdef NON_MATCHING
// 3/36 words differ
fldDoorAnim_t *getDoorTable(u16 major, u16 minor)
{
    sub_A996B0_ret_t *pTable = fldLocalGetDoorTable();
    s32 hi = (s32)((u32)pTable->lastIdx - 1);
    s32 lo;
    u32 key;
    u8 *pBase;

    if (hi < 0)
    {
        return NULL;
    }
    key = minor | (major << 16);
    lo = 0;
    pBase = &pTable[1].unk0[4];
    do
    {
        s32 mid = (lo + hi) / 2;
        fldDoorAnim_t *pEntry = (fldDoorAnim_t *)&pBase[26 * mid];
        u32 cur = ((u16)pEntry->major << 16) | (u16)pEntry->minor;

        if (key == cur)
        {
            return pEntry;
        }
        if (key <= cur)
        {
            hi = mid - 1;
        }
        else
        {
            lo = mid + 1;
        }
    } while (lo <= hi);
    return NULL;
}

#else
INCLUDE_ASM(getDoorTable);
#endif

INCLUDE_ASM(fldLocalInitCPosLoopArg);
INCLUDE_ASM(fldLocalInitCPosLoop);
INCLUDE_ASM(fldLocalFindResourceListIndexByMap);
INCLUDE_ASM(fldLocalFindRecordIndex);
INCLUDE_ASM(fldLocalGetATDngFloorTable);
INCLUDE_ASM(fldLocalGetATDngPackInfo);
INCLUDE_ASM(fldLocalGetATDngFloorValueA);
INCLUDE_ASM(fldLocalGetATDngFloorValueB);
u16 fldLocalClampATDngFloorId(u16 floorId)
{
    return floorId < 10 ? floorId : 0;
}

INCLUDE_ASM(fldLocalGetResrcUnit);
s32 fldLocalGetMonotonePower(fldLocalState_t *state)
{
    if ((fldLocalCheckPaused((fldMainWorkView1E5 *)state) & 1) || fldLocalCheckStateFlag(state)) {
        return 128;
    }
    return fldGetMonotoneLevel(0);
}

s32 fldLocalGetMonotoneVisible(fldLocalState_t *state)
{
    if ((fldLocalCheckPaused((fldMainWorkView1E5 *)state) & 1) || fldLocalCheckStateFlag(state)) {
        return 128;
    }
    return fldGetMonotoneFade(0);
}


bool fldLocalSetGameValueIfEnabled(fldMainWorkView1E5 *pWork, u32 button)
{
    if (!(fldLocalCheckPaused(pWork) & 1)) {
        return padCheckPress(button);
    }
    return false;
}


INCLUDE_ASM(fldLocalCallGameIfEnabledVoid);
bool fldLocalCheckFlag(fldMainWorkView1E5 *pWork, s32 id)
{
    if (fldLocalCheckPaused(pWork))
    {
        return false;
    }
    return padCheckHold(id);
}


bool fldLocalSetGameFlagIfEnabled(fldMainWorkView1E5 *pWork, u32 button)
{
    if (fldLocalCheckPaused(pWork))
    {
        return false;
    }
    return padCheckTrigger(button);
}


INCLUDE_ASM(fldLocalFindRecord);

s32 fldLocalCheckAlwaysTrue()
{
    return 1;
}

bool fldLocalCheckGroundFlag(void)
{
    if (datGetFlag(0x200000C9)) {
        return datGetFlag(0x200000CA);
    }
    return 1;
}


bool fldLocalCheckFlagPair(void)
{
    if (datGetFlag(0x200000C9) & 1) {
        if (!(datGetFlag(0x200000CA) & 1)) {
            return true;
        }
    }
    return false;
}


bool fldLocalCheckRollEnable(void)
{
    if (datGetFlag(0x200000C9) && !datGetFlag(0x200000CA))
    {
        return 0;
    }
    if (datGetFlag(0x200000CB))
    {
        return datGetFlag(0x200000CC);
    }
    return 1;
}


INCLUDE_ASM(fldLocalCheckMoveFlag);
bool fldLocalCheckJumpEnable(void)
{
    return !datGetFlag(0x2000001E);
}

bool fldLocalCheckClimbFallEnable(void)
{
    return !datGetFlag(0x2000001F);
}

bool fldLocalCheckCoverEnable_0(void)
{
    return !datGetFlag(0x20000020);
}

bool fldLocalCheckCoverRunEnable(void)
{
    return !datGetFlag(0x20000020);
}

bool fldLocalCheckCPosTargetEnable(void)
{
    return !datGetFlag(0x20000020);
}

bool fldLocalCheckEnemyEnabled(void)
{
    return !datGetFlag(0x20000023);
}

bool fldLocalCheckAlertMax(void)
{
    if (datGetFlag(0x20000078)) {
        return 1;
    }
    return datGetFlag(0x20000050);
}


INCLUDE_ASM(fldLocalCheckSafeRoomFlag);
#ifdef NON_MATCHING
// 11/20 words differ
s32 fldLocalCheckMoveEnable(void)
{
    bool bResult;

    if (datGetFlag(0x20000020)) {
        bResult = false;
    } else {
        bResult = !datGetFlag(0x20000024);
    }
    return bResult;
}

#else
INCLUDE_ASM(fldLocalCheckMoveEnable);
#endif

bool fldLocalCheckPanelFlagOff(void)
{
    return !datGetFlag(0x20000025);
}

INCLUDE_ASM(fldLocalCheckLockFlag);
INCLUDE_ASM(fldLocalCanPlayBgm);
s32 fldLocalCheckSubmodeEnable(void)
{
    if (cmmFuncIsEnable(2) && !datGetFlag(0x2000003E)) {
        return 1;
    }
    return 0;
}

bool fldLocalCheckInitEnable(void)
{
    return !datGetFlag(0x40000003);
}

bool fldLocalCheckEncountEnable(void)
{
    return !datGetFlag(0x20000026);
}

bool fldLocalCheckSystemFlag(void)
{
    return cmmFuncIsEnable(80);
}

bool fldLocalCheckEncountFlagBeforeBattle(void)
{
    return cmmFuncIsEnable(162);
}

INCLUDE_ASM(fldLocalGetMapFlagValue);
bool fldLocalCheckEnemyMoveEnable(void)
{
    return cmmFuncIsEnable(254);
}

bool fldLocalCheckActionAuto(void)
{
    return cmmFuncIsEnable(250);
}

s32 fldLocalAlwaysFalse()
{
    return 0;
}

s32 fldLocalCheckMainFlagClear(void)
{
    return !datGetFlag(151);
}

s32 fldLocalGetStubFlag()
{
    return 0;
}

bool fldLocalCheckSpecialFlag(void)
{
    return cmmFuncIsEnable(283);
}

bool fldLocalCheckMainUpdateMode(void)
{
    return cmmFuncIsEnable(97);
}

bool fldLocalCheckMainUpdateSubMode(void)
{
    return cmmFuncIsEnable(92);
}

s32 fldLocalAlwaysFalseBattle()
{
    return 0;
}

bool fldLocalCheckGameFlag(void)
{
    return cmmFuncIsEnable(289);
}

bool fldLocalCheckMorganaBagFlagClear(void)
{
    return !datGetFlag(0x20000010);
}

bool fldLocalCheckStateFlagClear(void)
{
    return !datGetFlag(0x20000011);
}

bool fldLocalCheckDungeonSearchModeEnable(void)
{
    return !datGetFlag(0x20000046);
}

#ifdef NON_MATCHING
// 16/20 words differ
s32 fldLocalCheckPartyFlag(s64 partyId)
{
    if ((u16)(partyId - 2) > 8) {
        return 0;
    }
    return datGetFlag(fldLocalPartyFlagIds[(u16)partyId]);
}

#else
INCLUDE_ASM(fldLocalCheckPartyFlag);
#endif

INCLUDE_ASM(fldLocalSetFieldFlag);
INCLUDE_ASM(fldLocalSetChanceEncountEnable);
INCLUDE_ASM(fldLocalGetSceneFlagValue);
INCLUDE_ASM(fldLocalCheckBossScript);
INCLUDE_ASM(fldLocalSetPinchEncountEnable);
INCLUDE_ASM(fldLocalGetPCAttachFlag);
INCLUDE_ASM(fldLocalCheckUmbrellaFlag);
void fclCmbMisc_SetAccidentUp(char flag)
{
    datSetFlag(536874959, flag & 1);
}

INCLUDE_ASM(fldLocalCheckLockFlag_0);
void fldLocalSetSixSenseUsing(char flag)
{
    datSetFlag(107, flag & 1);
}

bool fldLocalCheckResChgFlag(void)
{
    return datGetFlag(171);
}


INCLUDE_ASM(fldLocalCheckStateHitEnable);
INCLUDE_ASM(fldLocalCheckStateHitBlock);
INCLUDE_ASM(fldLocalGetFlagBase);
bool fldLocalCheckPartyEnable(void)
{
    if (datGetFlag(0x200000C9) && !datGetFlag(0x200000CA))
    {
        return 0;
    }
    if (datGetFlag(0x200000CB))
    {
        return datGetFlag(0x200000CC);
    }
    return 1;
}


#ifdef NON_MATCHING
// 13/24 words differ
s32 fldLocalCheckDungeonAttachEnable(void)
{
    s32 result = 0;

    if (datGetFlag(0x200000C9) && !datGetFlag(0x200000CA)) {
        result = 1;
        if (!fldLocalCheckDungeonParam(1)) {
            result = 0;
        }
    }
    return result;
}

#else
INCLUDE_ASM(fldLocalCheckDungeonAttachEnable);
#endif

INCLUDE_ASM(fldLocalCheckFlagEnabled);
INCLUDE_ASM(fldLocalCheckEnemyLayoutFlag);
bool fldLocalCheckMmtFlagClear(void)
{
    return !datGetFlag(0x20000045);
}

INCLUDE_ASM(fldLocalCheckEnemyLayoutAltFlag);
s32 fldLocalCheckEncountRate(void)
{
    u8 *pTable = (u8 *)fldMainGetEncountTable();
    s64 weather = (s8)fldLocalGetWeather_0() - 1LL;
    s32 rate;

    if ((u32)weather <= 10 && ((0x7FDu >> weather) & 1) != 0) {
        rate = pTable[fldEncountRateOffsets[weather]];
    } else {
        rate = 0;
    }
    return fldMiscGetRandom(100) < rate;
}

INCLUDE_ASM(fldLocalCheckMainFlag);
INCLUDE_ASM(fldLocalGetFlagCurrent);
INCLUDE_ASM(fldLocalGetFlagPrevious);
INCLUDE_ASM(fldLocalGetFlagCamera);
INCLUDE_ASM(fldLocalCheckMoveFlag_0);
INCLUDE_ASM(fldLocalCheckStealthFlag);
INCLUDE_ASM(fldLocalGetGlobalValue14);
INCLUDE_ASM(fldLocalCheckFlagUnset);
bool fldLocalGetFlagLocal(void)
{
    return datGetFlag(0x200013F6);
}

bool fldLocalCheckFlagUnsetMenu(void)
{
    return !datGetFlag(110);
}

s32 fldLocalGetZeroValue()
{
    return 0;
}

INCLUDE_ASM(fldLocalCheckMainUpdateFlag);
bool fldLocalCheckMmtMapFlag(void)
{
    return datGetFlag(0x200013FE);
}

void fldLocalSetDungeonFlag(bool on)
{
    datSetFlag(536876031, on);
}

bool fldLocalGetDungeonFlag(void)
{
    return datGetFlag(0x200011AB);
}

bool fldLocalCheckDungeonFlagUnset(void)
{
    return !datGetFlag(0x200013BE);
}

char fldLocalCheckNotInDayRange(void)
{
    s16 calDay = appResrcGetCalDay();

    return !cldChkDayStartToEnd(calDay, 4, 2, 5, 7);
}


bool fldLocalGetMenuFlag(void)
{
    return datGetFlag(0x200013F5);
}

INCLUDE_ASM(fldLocalCheckATDngFlag);
bool fldLocalCheckMementosFlag(void)
{
    return datGetFlag(0x200013BD);
}

s32 fldLocalGetNullValue()
{
    return 0;
}

INCLUDE_ASM(fldLocalCheckCarTalkFlag);
bool fldLocalGetFieldFlag()
{
    return datGetFlag(0x5000004B);
}

INCLUDE_ASM(fldLocalGetScriptFlag);
bool fldLocalCheckScriptFlagUnset(void)
{
    return !datGetFlag(0x3000011F);
}

INCLUDE_ASM(fldLocalCheckEncountRateUpFlag);
INCLUDE_ASM(fldLocalCheckEncountRateBaseFlag);
INCLUDE_ASM(fldLocalGetAlertAddValue);
INCLUDE_ASM(fldLocalGetAlertDecRate);
u32 fldLocalGetAlertValue_0(void)
{
    fldLocalAlertParam *pAlert = fldCmnGetAlertGauge();
    f32 scale;

    if (cmmFuncIsEnable(282)) {
        scale = (f32)pAlert->alertScale / 100.0f;
    } else {
        scale = 1.0f;
    }
    return (s32)(scale * (f32)pAlert->alertBase);
}

u8 fldLocalGetAlertDecValue(void)
{
    fldLocalAlertParam *pAlert = fldCmnGetAlertGauge();

    if (cmmFuncIsEnable(280)) {
        return pAlert->alertDecAmount;
    }
    return 0;
}

#ifdef NON_MATCHING
// 12/24 words differ
s32 fldLocalGetAlertDays(void)
{
    fldLocalAlertParam *pAlert = fldCmnGetAlertGauge();

    if (cmmFuncIsEnable(286))
    {
        return pAlert->alertDays[2];
    }
    return pAlert->alertDays[cmmFuncIsEnable(284) ? 1 : 0];
}
#else
INCLUDE_ASM(fldLocalGetAlertDays);
#endif

f32 fldLocalGetAlertRate_0(void)
{
    return (f32)(u8)fldCmnGetAlertGauge()->alertTimer / 100.0f;
}

s32 fldLocalCheckFlagOff(void)
{
    return !datGetFlag(100);
}

void fldLocalSetBossScript(char flag)
{
    datSetFlag(0x2000007B, flag & 1);
}

INCLUDE_ASM(fldLocalSetSpotFlag);
INCLUDE_ASM(fldLocalCheckSpotFlag);
INCLUDE_ASM(fldLocalCheckBattleFlag);
INCLUDE_ASM(fldLocalFieldFlagSet);
INCLUDE_ASM(fldLocalFieldFlagGet);
INCLUDE_ASM(fldLocalCheckBkupFieldFlag);
#ifdef NON_MATCHING
// 19/28 words differ
s32 fldLocalCheckCalDayFlag(void)
{
    s32 ret;

    if (!datGetFlag(164)) {
        return 0;
    }
    s16 calDay = appResrcGetCalDay();
    ret = 1;
    if (!(cldChkDayStartToEnd(calDay, 1, 1, 2, 3) & 1)) {
        return 0;
    }
    return ret;
}

#else
INCLUDE_ASM(fldLocalCheckCalDayFlag);
#endif

INCLUDE_ASM(fldLocalGetTBoxCounter);
INCLUDE_ASM(fldLocalSetTBoxCounter);
INCLUDE_ASM(fldLocalSubCounterClamped);
void fldLocalAddCounter178(s32 amount)
{
    datSetCounter(178, datGlobalGetValue(178) + amount);
}

void fldLocalAddCounter179(s32 amount)
{
    datSetCounter(179, datGlobalGetValue(179) + amount);
}

INCLUDE_ASM(fldLocalAddCounterA);
INCLUDE_ASM(fldLocalAddCounterB);
INCLUDE_ASM(fldLocalAddGlobalCounter168);
INCLUDE_ASM(fldLocalSetCounter);
u8 fldLocalGetMode(void)
{
    return datGlobalGetLocalSave()->mode;
}

datLocalWork *fldLocalSetMode(u8 mode)
{
    datLocalWork *pWork = datGlobalGetLocalSave();

    pWork->mode = mode;
    return pWork;
}

void fldLocalClearWork(void)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    gfdDevMemSetZero(pSave->encountLevel, 8);
}

bool fldLocalCheckFlagClear(void)
{
    return !datGetFlag(0x200013EB);
}

datLocalWork *fldLocalSetFixBgm(s32 bgmId)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    if (bgmId < 0)
    {
        pSave->lastResult = 0;
    }
    else
    {
        pSave->lastResult = (u16)bgmId | 0x80000000;
    }
    return pSave;
}

INCLUDE_ASM(fldLocalGetBgmNo);
void fldLocalSetFlag_0(s32 flags)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    pSave->flags |= flags;
}

datLocalWork *fldLocalClearGlobalFlags(s32 mask)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    pSave->flags &= ~mask;
    return pSave;
}

INCLUDE_ASM(fldLocalCheckLocalSaveFlag);
void fldLocalSetCount(u16 count)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    pSave->count = count >> 5 >= 0x753 ? (u16)-0x15A0 : count;
}

s32 fldLocalGetSaveCount(void)
{
    return datGlobalGetLocalSave()->count;
}


void fldLocalSetPercent(u8 percent)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    pSave->percent = percent >= 100 ? 100 : percent;
}

s32 fldLocalGetSavePercent(void)
{
    return datGlobalGetLocalSave()->percent;
}

void fldLocalSetRestCount(u8 count)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    pSave->slotNum = count >= 200 ? 200 : count;
}

u8 fldLocalGetRestCount(void)
{
    return datGlobalGetLocalSave()->slotNum;
}

void fldLocalSetRestCount_0(u8 count)
{
    datLocalWork *pSave = datGlobalGetLocalSave();

    pSave->restCount = count >= 200 ? 200 : count;
}

u8 fldLocalGetRestCount_0(void)
{
    return datGlobalGetLocalSave()->restCount;
}

INCLUDE_ASM(fldLocalGetCount);
void fldLocalSetRangeId(s16 id)
{
    datGlobalGetLocalSave()->rangeId = id;
}


s32 fldLocalGetRangeValue(void)
{
    return datGlobalGetLocalSave()->saveTime;
}

datLocalWork *fldLocalSetRangeValue(s32 value)
{
    datLocalWork *pWork = datGlobalGetLocalSave();
    pWork->saveTime = value;
    return pWork;
}

fldLocalWork_t *fldLocalResetCounts(void)
{
    datGlobalGetLocalSave()->rangeId = 0;
    datLocalWork *pSave = datGlobalGetLocalSave();

    pSave->saveTime = 0;
    return (fldLocalWork_t *)pSave;
}


s32 fldLocalGetIndexedCounter(u32 index)
{
    if (index == 3)
    {
        return 0;
    }
    return datGlobalGetValue(fldLocalCounterIds[index]);
}

INCLUDE_ASM(fldLocalSplitPackedCount);
INCLUDE_ASM(fldLocalCheckSymbolFlag);
INCLUDE_ASM(fldLocalCalPeriodCheck);
bool fldLocalCheckTBoxOpenFlag(s16 type)
{
    if (type == 9)
    {
        return datGetFlag(0x40000110);
    }
    return 0;
}


INCLUDE_ASM(fldLocalClearMainFlag);
INCLUDE_ASM(fldLocalStartFlagsSet);
s32 fldLocalCheckMainFlagOff(void)
{
    return !datGetFlag(0x40000160);
}

INCLUDE_ASM(fldLocalSetGameStateFlags);
s32 fldLocalFirstEventPendingCheck(void)
{
    return (fldProcOptionGetFlagByIndex(1) & 1) == 0;
}

INCLUDE_ASM(fldLocalCheckPlayerSkill);
INCLUDE_ASM(fldLocalLastCallGet);
INCLUDE_ASM(fldLocalLastCallDayGet);
INCLUDE_ASM(fldLocalLastCallTimeGet);
INCLUDE_ASM(fldLocalFieldStart);
INCLUDE_ASM(fldLocalBackupFieldLoad);
INCLUDE_ASM(fldLocalGetMainPhase);
INCLUDE_ASM(fldLocalSetTransformType);
INCLUDE_ASM(fldLocalGetSubPhase);
INCLUDE_ASM(fldLocalSetTransformStage);
INCLUDE_ASM(fldLocalCallFieldTask);
void fldLocalTaskWorkFree(gfdTask *pTask)
{
    gfdMemFree(pTask->workData);
}

bool fldLocalCheckNotDngMapParam(s16 *pMapId)
{
    return !fldMainDngMapIdCheck(pMapId[0], pMapId[1]);
}

bool fldLocalCheckDngMapParam(s16 *pParam)
{
    return fldMainDngMapIdCheck(pParam[0], pParam[1]);
}

bool fldLocalIsSpecialMajor(fldMainParam_t *pParam)
{
    return pParam->major == 22;
}

bool fldLocalCheckBlockParamEnabled(fldLocalBlockParam *pParam)
{
    if (fldMainDngMapIdCheck(pParam->mapId, pParam->subType) & 1)
    {
        if (pParam->mapId != 190 || pParam->subType != 1)
        {
            if (!pParam->lock)
            {
                return true;
            }
        }
    }
    return false;
}

bool fldLocalCheckUnitState(fldLocalKeyParam *pParam)
{
    if (pParam->transformType == 190 && pParam->stage == 1) {
        return true;
    }
    return false;
}

bool fldLocalHasAtDungeon(fldMainParam_t *pParam)
{
    return pParam->atDngIndex != 0;
}

INCLUDE_ASM(fldCmnGetCrouchOnly);
bool fldLocalAtDngIndexCheckHigh(fldAtDngIndex *pIndex)
{
    return (u16)pIndex->atDngIndex > 9;
}

#ifdef NON_MATCHING
// 14/28 words differ
bool fldLocalCheckIdPair_0(fldLocalPosParam *pParam)
{
    if (fldMainCheckIdPairRange((u16)pParam->idMin, (u16)pParam->idMax) & 1) {
        return true;
    }
    if (pParam->dngId != 0) {
        if (fldLocalCheckATDngFloorBit3((u16)pParam->dngId, (u16)pParam->floorId) & 1) {
            return true;
        }
    }
    return false;
}

#else
INCLUDE_ASM(fldLocalCheckIdPair_0);
#endif

INCLUDE_ASM(fldLocalSearchFieldTable);
#ifdef NON_MATCHING
// 18/28 words differ
bool fldLocalFcidCheckEnable(fldMainParam_t *pParam)
{
    if ((u8)fldPCDZeroGet() == 1 || !(fldLocalCheckMorganaBagFlagClear() & 1))
    {
        return false;
    }
    return !fldMainDngMapIdCheck(pParam->major, pParam->minor);
}

#else
INCLUDE_ASM(fldLocalFcidCheckEnable);
#endif

bool fldLocalCheckDngMapMajor(s16 *pParam)
{
    return fldMainDngMapIdCheck(pParam[0], pParam[1]);
}

bool fldLocalCheckNotDngMapMajor(s16 *pMapId)
{
    return !fldMainDngMapIdCheck(pMapId[0], pMapId[1]);
}

INCLUDE_ASM(fldLocalCheckEnemyAppearParam);
bool fldLocalCheckDngMapExceptMap190(fldLocalMapMajorMinorKey *pKey)
{
    if (pKey->major == 190 && pKey->minor == 1)
    {
        return false;
    }
    return fldMainDngMapIdCheck(pKey->major, pKey->minor);
}

#ifdef NON_MATCHING
// 13/32 words differ
bool fldLocalMajorCheckEnable(fldMainParam_t *pParam)
{
    s64 minor = (u16)pParam->minor;
    s64 major = (u16)pParam->major;

    if ((fldMainCheckIdPairRange(major, minor) & 1) != 0 ||
        (pParam->atDngIndex != 0 && (fldLocalCheckATDngFloorBit3((u16)pParam->atDngIndex, (u16)pParam->buildID) & 1) != 0) ||
        (pParam->major == 190 && pParam->minor == 1) || (fldCmnGetCrouchOnly(pParam) & 1) != 0) {
        return false;
    } else {
        return fldMainDngMapIdCheck(pParam->major, pParam->minor);
    }
}

#else
INCLUDE_ASM(fldLocalMajorCheckEnable);
#endif

bool fldLocalCheckNotDngMapKey(s16 *pMapId)
{
    return !fldMainDngMapIdCheck(pMapId[0], pMapId[1]);
}

INCLUDE_ASM(fldLocalAllowDenyListCheck);
INCLUDE_ASM(fldLocalCheckFieldTableParam);
bool fldLocalAtDngPackCheckOpen(fldAtDngPackKey *pKey)
{
    u32 index = (u16)pKey->atDngIndex;

    if (index != 0 && (fldLocalGetATDngPack(index, (u16)pKey->buildID)->flags & 2) == 0) {
        return true;
    }
    return false;
}


#ifdef NON_MATCHING
// 27/72 words differ
bool fldLocalCheckDngMapFlagPairClear(s16 *pParam)
{
    if (fldMainDngMapIdCheck(pParam[0], pParam[1]) && fldLocalCheckDungeonParam(1)) {
        return !fldLocalCheckFlagPair();
    }
    return false;
}

#else
INCLUDE_ASM(fldLocalCheckDngMapFlagPairClear);
#endif

INCLUDE_ASM(fldLocalCheckEnemyTableParam);
#ifdef NON_MATCHING
// 9/44 words differ
s32 fldLocalDngSubRouteCheck(fldMainParam_t *pParam)
{
    sub_A992A0_ret_t *pList;
    u32 *pKeys;
    s32 hi;
    s32 lo;
    u32 key;

    if (!fldMainDngMapIdCheck(pParam->major, pParam->minor)) {
        return 0;
    }
    pList = fldDngRouteTableGet();
    pKeys = (u32 *)pList->unkc + 1;
    hi = pList->lastIdx - 1;
    lo = 0;
    if (hi < 0) {
        return 0;
    }
    u32 minor = pParam->minor & 0x3FF;
    u32 major = (u16)pParam->major;
    u32 div = pParam->divIndex & 0xF;

    key = (major << 22) | (minor << 12) | (div << 8);
    do {
        s32 mid = (hi + lo) / 2;
        u32 cur = pKeys[mid] & 0xFFFFFF00;

        if (cur == key) {
            return 1;
        }
        if (cur >= key) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    } while (lo <= hi);
    return 0;
}

#else
INCLUDE_ASM(fldLocalDngSubRouteCheck);
#endif

#ifdef NON_MATCHING
// 9/44 words differ
s32 fldLocalCheckSubTable20Key(fldRouteKey *pKey)
{
    fldLocalSubTable20 *pList;
    u32 *pKeys;
    s32 hi;
    s32 lo;
    u32 key;

    if (!fldMainDngMapIdCheck(pKey->major, pKey->minor)) {
        return 0;
    }
    pList = fldLocalGetSubTable20();
    pKeys = (u32 *)pList->unkc + 1;
    hi = pList->count - 1;
    lo = 0;
    if (hi < 0) {
        return 0;
    }
    u32 minor = pKey->minor & 0x3FF;
    u32 major = pKey->major;
    u32 div = pKey->divIndex & 0xF;

    key = (major << 22) | (minor << 12) | (div << 8);
    do {
        s32 mid = (hi + lo) / 2;
        u32 cur = pKeys[mid] & 0xFFFFFF00;

        if (cur == key) {
            return 1;
        }
        if (cur >= key) {
            hi = mid - 1;
        } else {
            lo = mid + 1;
        }
    } while (lo <= hi);
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckSubTable20Key);
#endif

#ifdef NON_MATCHING
// 9/40 words differ
bool fldLocalKeyListCheck(fldMainParam_t *pParam)
{
    fldLocalKeyList *pList = fldLocalGetPosFlagTable();
    u32 *pKeys = (u32 *)pList->unkc + 1;
    u32 count = pList->count;
    s32 hi = count - 1;
    s32 lo = 0;
    u32 key;

    if (hi < 0) {
        return false;
    }
    key = (pParam->major << 22) | ((pParam->minor & 0x3FF) << 12) | ((pParam->divIndex & 0xF) << 8);
    do {
        s32 mid = (hi + lo) / 2;
        u32 cur = pKeys[mid] & 0xFFFFFF00;

        if (cur == key) {
            return true;
        }
        if (key > cur) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    } while (lo <= hi);
    return false;
}

#else
INCLUDE_ASM(fldLocalKeyListCheck);
#endif

bool fldLocalCheckMajorNormal(fldMainWork_t *pWork)
{
    return !fldMainDngMapIdCheck(pWork->resource.h[124], pWork->resource.h[125]);
}

bool fldLocalCheckMajor22(fldMainWork_t *pWork)
{
    return pWork->resource.h[124] == 22;
}

bool fldLocalCheckDungeon(fldMainWork_t *pWork)
{
    return fldMainDngMapIdCheck(pWork->resource.h[124], pWork->resource.h[125]);
}


s32 fldLocalCheckDungeonArea(fldLocalMapArea *pArea)
{
    if (fldMainDngMapIdCheck(pArea->mapId, pArea->subId) & 1)
    {
        if (pArea->mapId != 190 || pArea->subId != 1)
        {
            if (!pArea->hidden)
            {
                return 1;
            }
        }
    }
    return 0;
}

INCLUDE_ASM(fldLocalMainCrouchGetOnly);
bool fldLocalCheckDngSubRoute(fldMainWork_t *pWork)
{
    return pWork->resource.h[131] != 0;
}

bool fldLocalCheckSpecialMap(fldLocalMapKey *pKey)
{
    if (pKey->mapId == 190 && pKey->areaId == 1) {
        return true;
    }
    return false;
}

#ifdef NON_MATCHING
// 8/36 words differ
bool fldLocalCheckFlagPair_0(fldLocalMainWorkView *pWork)
{
    return fldLocalCheckATDngFloorBit3((u16)pWork->packId, (u16)pWork->floor);
}

#else
INCLUDE_ASM(fldLocalCheckFlagPair_0);
#endif

bool fldLocalMainAtDngCheckHigh(fldMainWork_t *pWork)
{
    return (u16)pWork->resource.h[131] > 9;
}

#ifdef NON_MATCHING
// 11/28 words differ
s32 fldLocalCheckSafeRoom(fldLocalSafeRoom *room)
{
    s64 subId = (u16)room->subId;
    s64 mapId = (u16)room->mapId;

    if (!(fldMainCheckIdPairRange(mapId, subId) & 1)) {
        if (room->dngId == 0) {
            return 0;
        }
        if (!(fldLocalCheckATDngFloorBit3((u16)room->dngId, (u16)room->floorId) & 1)) {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldLocalCheckSafeRoom);
#endif

bool fldLocalCheckDngMapWorkView(fldMainWorkView1F4 *pView)
{
    return fldMainDngMapIdCheck(pView->major, pView->minor);
}

#ifdef NON_MATCHING
// 16/44 words differ
bool fldLocalCheckDngEnterable(fldDngEnterCheck *pCheck)
{
    if (pCheck->dngId != 0)
    {
        if (!(fldLocalGetATDngPack(pCheck->dngId, pCheck->packId)->flags & 2))
        {
            if (!(fldLocalCheckDngFlag() & 1))
            {
                if (!(fldLocalCheckDngEnterReady(pCheck->pTask) & 1))
                {
                    return true;
                }
            }
        }
    }
    return false;
}

#else
INCLUDE_ASM(fldLocalCheckDngEnterable);
#endif

bool fldLocalCheckAtDngPackActive(fldMainWork_t *pWork)
{
    u32 index = (u16)pWork->resource.h[131];

    if (index != 0 && (fldLocalGetATDngPack(index, (u16)pWork->resource.h[132])->flags & 2) == 0) {
        if (!fldLocalCheckDngFlag()) {
            return true;
        }
    }
    return false;
}


bool fldLocalCheckNotDngMapWorkView(fldMainWorkView1F4 *pView)
{
    return !fldMainDngMapIdCheck(pView->major, pView->minor);
}

INCLUDE_ASM(fldLocalCheckEnemyAppear);
bool fldLocalCheckDngMapWorkViewExceptMap190(fldMainWorkView1F4 *pView)
{
    if (pView->major == 190 && pView->minor == 1)
    {
        return false;
    }
    return fldMainDngMapIdCheck(pView->major, pView->minor);
}

#ifdef NON_MATCHING
// 16/44 words differ
s32 fldLocalCheckSafeRoomEnterable(fldLocalSafeRoom *room)
{
    s64 subId = (u16)room->subId;
    s64 mapId = (u16)room->mapId;

    if ((fldMainCheckIdPairRange(mapId, subId) & 1) != 0 ||
        (room->dngId != 0 && (fldLocalCheckATDngFloorBit3((u16)room->dngId, (u16)room->floorId) & 1) != 0) ||
        (room->mapId == 190 && room->subId == 1) || (fldCmnGetCrouchOnly((fldMainParam_t *)&room->mapId) & 1) != 0) {
        return 0;
    } else {
        return fldMainDngMapIdCheck(room->mapId, room->subId);
    }
}

#else
INCLUDE_ASM(fldLocalCheckSafeRoomEnterable);
#endif

bool fldLocalCheckNotDngMapWorkViewMajor(fldMainWorkView1F4 *pView)
{
    return !fldMainDngMapIdCheck(pView->major, pView->minor);
}

INCLUDE_ASM(fldLocalCheckWorkAllowDenyList);
#ifdef NON_MATCHING
// 18/44 words differ
bool fldLocalCheckMorganaBagUsable(fldDngMapEntry *pEntry)
{
    if ((u8)fldPCDZeroGet() == 1 || !(fldLocalCheckMorganaBagFlagClear() & 1))
    {
        return false;
    }
    return !fldMainDngMapIdCheck(pEntry->mapId, pEntry->subId);
}

#else
INCLUDE_ASM(fldLocalCheckMorganaBagUsable);
#endif

bool fldLocalMainStateCheck(fldMainWork_t *pWork)
{
    if (!((s32)fldLocalCheckLockFlag_0() & 1)) {
        return false;
    }
    if (fldMainUpdateFieldState()) {
        return true;
    }
    return (s32)j_fldLocalGetMenuValue_0() == 2;
}


INCLUDE_ASM(fldLocalCheckMapKeyInFieldTable);
char fldLocalCheckMorganaFollow(fldMainWork_t *pWork)
{
    u32 index = (u16)pWork->resource.h[131];

    if (index != 0 && (fldLocalGetATDngPack(index, (u16)pWork->resource.h[132])->flags & 2) == 0) {
        return 1;
    }
    return 0;
}


#ifdef NON_MATCHING
// 27/72 words differ
bool fldLocalCheckWorkViewDngFlagPairClear(fldMainWorkView1F4 *pView)
{
    if (fldMainDngMapIdCheck(pView->major, pView->minor) && fldLocalCheckDungeonParam(1)) {
        return !fldLocalCheckFlagPair();
    }
    return false;
}

#else
INCLUDE_ASM(fldLocalCheckWorkViewDngFlagPairClear);
#endif

INCLUDE_ASM(fldLocalCheckEnemyTableEntry);
#ifdef NON_MATCHING
// 20/44 words differ
s32 fldLocalCheckDngRouteEntry(fldLocalCmnScrState *pState)
{
    sub_A992A0_ret_t *pTable;
    s32 high;
    s32 low;
    u32 key;
    u32 *pKeys;

    if (!fldMainDngMapIdCheck(pState->mapId, pState->posId))
    {
        return 0;
    }
    pTable = fldDngRouteTableGet();
    high = (u32)pTable->lastIdx - 1;
    if (high < 0)
    {
        return 0;
    }
    key = ((pState->posId & 0x3FF) << 12) | ((u16)pState->mapId << 22) | ((pState->kind & 0xF) << 8);
    low = 0;
    pKeys = pTable->keys;
    while (1)
    {
        s32 mid = (high + low) / 2;
        u32 cur = pKeys[mid] & 0xFFFFFF00;

        if (cur == key)
        {
            break;
        }
        if (cur < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
        if (low > high)
        {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldLocalCheckDngRouteEntry);
#endif

#ifdef NON_MATCHING
// 20/44 words differ
s32 fldLocalCheckSubTable20Entry(fldLocalCmnScrState *pState)
{
    fldLocalSubTable20 *pTable;
    s32 high;
    s32 low;
    u32 key;
    u32 *pKeys;

    if (!fldMainDngMapIdCheck(pState->mapId, pState->posId))
    {
        return 0;
    }
    pTable = fldLocalGetSubTable20();
    high = (u32)pTable->count - 1;
    if (high < 0)
    {
        return 0;
    }
    key = ((pState->posId & 0x3FF) << 12) | ((u16)pState->mapId << 22) | ((pState->kind & 0xF) << 8);
    low = 0;
    pKeys = pTable->keys;
    while (1)
    {
        s32 mid = (high + low) / 2;
        u32 cur = pKeys[mid] & 0xFFFFFF00;

        if (cur == key)
        {
            break;
        }
        if (cur < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
        if (low > high)
        {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldLocalCheckSubTable20Entry);
#endif

INCLUDE_ASM(fldLocalCheckAtDngPos);
bool fldLocalCheckWeatherAllowed(fldMainWorkView1F4 *pWork)
{
    if ((u8)fldLocalGetNowWeather() != 3)
    {
        if (!(fldMainDngMapIdCheck(pWork->major, pWork->minor) & 1))
        {
            if (!fldLocalAllowDenyListCheck((fldMainParam_t *)&pWork->major))
            {
                return true;
            }
        }
    }
    return false;
}

#ifdef NON_MATCHING
// 15/16 words differ
char fldLocalCheckPCThiefCostume(fldMainWork_t *pWork)
{
    char result;

    if (!fldMainDngMapIdCheck(pWork->resource.h[124], pWork->resource.h[125])) {
        return 0;
    }
    result = 1;
    if (!fldLocalCheckDungeonParam(1)) {
        result = 0;
    }
    return result;
}

#else
INCLUDE_ASM(fldLocalCheckPCThiefCostume);
#endif

INCLUDE_ASM(fldLocalCheckEnemySpawnCondition);
INCLUDE_ASM(fldLocalCheckSpawnTableMiss);
s32 fldLocalMapFlagCheck(fldLocalMapArea *pArea)
{
    if (pArea->hidden)
    {
        return 1;
    }
    if (pArea->mapId == 190 && pArea->subId == 1)
    {
        return 1;
    }
    return 0;
}

INCLUDE_ASM(fldLocalSubFlagCheck);
INCLUDE_ASM(fldLocalCheckTable14Entry);
#ifdef NON_MATCHING
// 28/56 words differ
bool fldLocalCheckAlertEnable(fldLocalMapArea *pArea)
{
    return fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(pArea->mapId, pArea->subId) && !pArea->hidden
        && (pArea->mapId != 190 || pArea->subId != 1);
}

#else
INCLUDE_ASM(fldLocalCheckAlertEnable);
#endif

#ifdef NON_MATCHING
// 24/28 words differ
bool fldLocalCheckAlertArea(fldLocalMapArea *a0)
{
    if (fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(a0->mapId, a0->subId) && !a0->hidden
        && (a0->mapId != 190 || a0->subId != 1))
    {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckAlertArea);
#endif

#ifdef NON_MATCHING
// 12/44 words differ
bool fldLocalCheckHitEnable(fldDngMapEntry *pEntry)
{
    if (!fldMainDngMapIdCheck(pEntry->mapId, pEntry->subId))
    {
        return true;
    }
    if (fldLocalCheckPlayerBadStatus())
    {
        return false;
    }
    return fldLocalCheckSubmodeEnable() != 0;
}
#else
INCLUDE_ASM(fldLocalCheckHitEnable);
#endif

#ifdef NON_MATCHING
// 27/60 words differ
s32 fldLocalCheckAlertZero(fldLocalMapArea *pArea)
{
    return fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(pArea->mapId, pArea->subId) && !(u16)pArea->hidden &&
           ((u16)pArea->mapId != 190 || (u16)pArea->subId != 1) && !fldLocalGetAlertValue_1();
}
#else
INCLUDE_ASM(fldLocalCheckAlertZero);
#endif

#ifdef NON_MATCHING
// 27/32 words differ
s32 fldLocalCheckAlertOver80(fldLocalMapArea *a0)
{
    if (fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(a0->mapId, a0->subId) && !a0->hidden
        && (a0->mapId != 190 || a0->subId != 1) && fldLocalGetAlertValue_1() > 79) {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckAlertOver80);
#endif

#ifdef NON_MATCHING
// 27/32 words differ
s32 fldLocalCheckAlertHighEnemy(fldLocalMapArea *a0)
{
    if (fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(a0->mapId, a0->subId) && !a0->hidden
        && (a0->mapId != 190 || a0->subId != 1) && fldLocalGetAlertValue_1() > 79) {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckAlertHighEnemy);
#endif

#ifdef NON_MATCHING
// 27/32 words differ
s32 fldLocalCheckAlertOver60(fldLocalMapArea *a0)
{
    if (fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(a0->mapId, a0->subId) && !a0->hidden
        && (a0->mapId != 190 || a0->subId != 1) && fldLocalGetAlertValue_1() > 59) {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckAlertOver60);
#endif

#ifdef NON_MATCHING
// 27/32 words differ
s32 fldLocalCheckAlertHighMain(fldLocalMapArea *a0)
{
    if (fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(a0->mapId, a0->subId) && !a0->hidden
        && (a0->mapId != 190 || a0->subId != 1) && fldLocalGetAlertValue_1() > 79) {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckAlertHighMain);
#endif

#ifdef NON_MATCHING
// 31/76 words differ
s32 fldLocalCheckMapEnemyAlert(fldLocalMapWork *pWork)
{
    if (fldLocalCheckEnemyEnabled() && fldMainDngMapIdCheck(pWork->mapId, pWork->subId) && !pWork->itemId
        && (pWork->mapId != 190 || pWork->subId != 1) && fldLocalCheckMmtFlagClear() && fldLocalGetAlertValue_1() > 79)
    {
        return 1;
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckMapEnemyAlert);
#endif

#ifdef NON_MATCHING
// 20/44 words differ
s32 fldLocalCheckSubTable13Miss(fldLocalCarWork *pWork)
{
    sub_A992E0_ret_t *pTable;
    s32 high;
    s32 low;
    u32 key;
    u32 *pKeys;

    if (fldMainDngMapIdCheck(pWork->mapId, pWork->posId))
    {
        pTable = fldLocalGetSubTable13();
        high = (u32)pTable->lastIdx - 1;
        if (high < 0)
        {
            return 1;
        }
        key = ((pWork->posId & 0x3FF) << 12) | ((u16)pWork->mapId << 22) | ((pWork->kind & 0xF) << 8);
        low = 0;
        pKeys = pTable->keys;
        while (1)
        {
            s32 mid = (high + low) / 2;
            u32 cur = pKeys[mid] & 0xFFFFFF00;

            if (cur == key)
            {
                break;
            }
            if (key > cur)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
            if (low > high)
            {
                return 1;
            }
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckSubTable13Miss);
#endif

INCLUDE_ASM(fldLocalCheckTable15Missing);
INCLUDE_ASM(fldLocalCheckFieldRandomEvent);
INCLUDE_ASM(fldLocalCheckPanelAssistEnable);
INCLUDE_ASM(fldLocalCheckDngMenuEnable);
s32 fldLocalCheckNotBusy(void)
{
    return (fldLocalCheckPlayerBadStatus() & 1) == 0;
}

INCLUDE_ASM(fldLocalCheckSafeRoomActionEnable);
INCLUDE_ASM(fldLocalCheckFieldMenuEnable);
s32 fldLocalGetMissionStartBlock()
{
    return 0;
}

#ifdef NON_MATCHING
// 1/24 words differ
char fldLocalCheckTraestUse(fldMainWork_t *pWork)
{
    fldPCActionState *pState;
    char result;

    result = 0;
    if (!fldLocalGetStatusBit3())
    {
        pState = (fldPCActionState *)&pWork->emyInfo.pc.unit;
        if (fldPCIsActionIdle(pState) && !(fldPCCheckSubjectMode((fldPCInfo_t *)pState) & 1))
        {
            result = 1;
        }
    }
    return result;
}
#else
INCLUDE_ASM(fldLocalCheckTraestUse);
#endif

INCLUDE_ASM(fldLocalCheckFieldTableAbsent);
INCLUDE_ASM(fldLocalCheckPCIdleOrSpecial);
INCLUDE_ASM(fldLocalCheckPCIdle);
#ifdef NON_MATCHING
// 1/20 words differ
bool fldLocalPcCheckNotOkOnly(fldMainWork_t *work)
{
    return fldPCIsIdle((fldUnitView5E8A *)&work->emyInfo.pc.unit) && !fldLocalCheckOKOnly(work);
}

#else
INCLUDE_ASM(fldLocalPcCheckNotOkOnly);
#endif

s32 fldLocalGetPauseStartEnable()
{
    return 1;
}

bool fldLocalCheckMenuState(fldDngMapEntry *pEntry)
{
    return pEntry->mapId == 22;
}

#ifdef NON_MATCHING
// 3/24 words differ
s32 fldLocalCheckAtDngPackEnable(fldMainWork_t *pWork)
{
    if (fldLocalGetNullValue() & 1) {
        u16 dngId = pWork->resource.h[131];
        u16 subId;

        if (!dngId) {
            return dngId;
        }
        subId = pWork->resource.h[132];
        if (!(fldLocalGetATDngPack(dngId, subId)->flags & 2) && !(fldLocalCheckDngFlag() & 1)) {
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckAtDngPackEnable);
#endif

#ifdef NON_MATCHING
// 16/172 words differ
bool fldLocalCheckStateWait(fldDngMapEntry *pEntry)
{
    if (pEntry->mapId == 22) {
        return !fldLocalCheckSeqStart();
    }
    return false;
}

#else
INCLUDE_ASM(fldLocalCheckStateWait);
#endif

INCLUDE_ASM(fldLocalCheckFieldStatusEnable);
INCLUDE_ASM(fldLocalCheckForward);
INCLUDE_ASM(fldLocalCheckPanelDrawEnable);
INCLUDE_ASM(fldLocalCheckPcControllable);
bool fldLocalCheckDngMapUsable(fldDngMapEntry *pEntry)
{
    if ((fldLocalGetMapFlagValue() & 1) && fldMainDngMapIdCheck(pEntry->mapId, pEntry->subId)) {
        return !fldLocalCheckPlayerBadStatus();
    }
    return 0;
}


char fldLocalCheckFadeEnd(fldMainWork_t *pWork)
{
    s32 step = fadeUpdateStep();
    if (step == 1 || step == 4) {
        return 0;
    }
    return 1;
}


bool fldLocalCheckFadeReady(fldLocalTaskFadeWork *pWork)
{
    bool ret = false;

    if (fadeUpdateStep() == 3 && fldLocalGetScnChangeFadeType() < 0) {
        ret = !fldLocalCheckTaskExist(pWork->pTask, pWork->taskSubKey);
    }
    return ret;
}


bool fldLocalCheckUpdateEnable(fldLocalTaskFadeWork *pWork)
{
    if (fadeUpdateStep() != 2)
    {
        gfdTask *pScnTask = fldLocalGetScnChangeTask();
        if (pScnTask == NULL || (fldScnChangeSyncFade(pScnTask) & 1))
        {
            if (!fldLocalCheckTaskExist(pWork->pTask, pWork->taskSubKey) || (fldLocalCheckMapReady(pWork->pTask) & 1))
            {
                return true;
            }
        }
    }
    return false;
}

INCLUDE_ASM(fldLocalCheckFieldReady);
#ifdef NON_MATCHING
// 20/40 words differ
s32 fldLocalCheckOutdoorPos(fldLocalMapPos *pPos)
{
    fldLocalAllowList *pTable = fldLocalGetOutdoorTable();
    s32 high = (u32)pTable->num - 1;
    s32 low;
    u32 key;

    if (high < 0)
    {
        return 0;
    }
    key = ((u16)pPos->mapId << 22) | ((pPos->tileX & 0x3FF) << 12) | ((pPos->layer & 0xF) << 8);
    low = 0;
    do
    {
        s32 mid = (high + low) / 2;
        u32 cur = pTable->keys[mid] & 0xFFFFFF00;

        if (cur == key)
        {
            return 1;
        }
        if (key > cur)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    } while (low <= high);
    return 0;
}

#else
INCLUDE_ASM(fldLocalCheckOutdoorPos);
#endif

INCLUDE_ASM(fldLocalCheckTable16Missing);
INCLUDE_ASM(fldLocalCheckTable17Entry);
#ifdef NON_MATCHING
// 21/40 words differ
s32 fldLocalCheckPosFlag(fldLocalMapPos *pPos)
{
    fldLocalKeyList *pTable = fldLocalGetPosFlagTable();
    s32 high = pTable->count - 1;
    s32 low;
    u32 key;

    if (high < 0)
    {
        return 0;
    }
    key = ((u16)pPos->mapId << 22) | ((pPos->tileX & 0x3FF) << 12) | ((pPos->layer & 0xF) << 8);
    low = 0;
    while (1)
    {
        s32 mid = (high + low) / 2;
        u32 cur = pTable->keys[mid] & 0xFFFFFF00;

        if (cur == key)
        {
            break;
        }
        if (key > cur)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
        if (low > high)
        {
            return 0;
        }
    }
    return 1;
}

#else
INCLUDE_ASM(fldLocalCheckPosFlag);
#endif

#ifdef NON_MATCHING
// 20/40 words differ
bool fldLocalCheckCrouchOnly(fldMainWork_t *pWork)
{
    sub_A991A0_ret_t *pTable = fldLocalGetCrouchTable();
    s32 high = (u32)pTable->count - 1;
    s32 low;
    u32 key;

    if (high < 0)
    {
        return false;
    }
    key = ((u16)pWork->resource.h[124] << 22) | ((pWork->resource.h[125] & 0x3FF) << 12)
        | ((pWork->resource.h[129] & 0xF) << 8);
    low = 0;
    do
    {
        s32 mid = (high + low) / 2;
        u32 cur = pTable->keys[mid] & 0xFFFFFF00;

        if (cur == key)
        {
            return true;
        }
        if (key > cur)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    } while (low <= high);
    return false;
}

#else
INCLUDE_ASM(fldLocalCheckCrouchOnly);
#endif

INCLUDE_ASM(fldLocalGetPCSubType);
bool fldLocalCheckRun(fldMainWork_t *pWork)
{
    return pWork->resource.w[58] & 1;
}


INCLUDE_ASM(fldLocalCheckReady);
INCLUDE_ASM(fldLocalCheckChange);
INCLUDE_ASM(fldLocalCheckReboot);
INCLUDE_ASM(fldLocalFlagCheck);
INCLUDE_ASM(fldLocalCheckTaskKillFlag);
char fldLocalCheckBattleReboot(fldMainWork_t *pWork)
{
    if (pWork->resource.b[232] & 4) {
        s8 timing = fldLocalGetScriptTiming();

        if (timing != 0 && timing != 2) {
            return 1;
        }
    }
    return 0;
}


bool fldLocalCheckResourceUnset(fldMainWork_t *pWork)
{
    return pWork->resource.h[130] == -1;
}

INCLUDE_ASM(fldLocalCheckSceneVisible);
s32 fldLocalGetFlagBit(fldMainWorkView1E8A *pWork)
{
    return pWork->flags >> 7;
}

INCLUDE_ASM(fldLocalCheckBgSetupFlag);
#ifdef NON_MATCHING
// 5/8 words differ
void fldLocalPauseSet(fldPauseFlags *pPause, char bPause)
{
    s64 bit = (bPause & 1) ? 0x800000 : 0;

    pPause->flags = bit | (pPause->flags & 0xFFFFFFFFFF7FFFFFLL);
}

#else
INCLUDE_ASM(fldLocalPauseSet);
#endif

s32 fldLocalPauseCheck(fldStateFlags_t *pFlags)
{
    return pFlags->flags >> 7;
}


INCLUDE_ASM(fldLocalRollPercent);
char fldLocalCheckDungeonParam(u16 mode)
{
    if (mode <= 10 && mode != 0 && mode != 3) {
        if (datGetFlag(FLD_LOCAL_DUNGEON_FLAG_TABLE[mode]) & 1) {
            return 0;
        }
    }
    return 1;
}


s32 fldLocalCheckNotMode(s16 mode)
{
    return mode != 3;
}

INCLUDE_ASM(fldLocalGetFCID);
void fldLocalInitDefaultParam(fldLocalDefaultParam *pParam)
{
    gfdDevMemSetZero(pParam, 20);
    pParam->fcid = 0x100330064LL;
    pParam->defaultValue = -4291592192LL;
}

#ifdef NON_MATCHING
// 3/20 words differ
void fldLocalInitFCID(fldFCIDView *pFcid, s16 idKind)
{
    u64 kind = 0x8000000000000063;
    gfdDevMemSetZero(pFcid, 20);
    pFcid->id.i16[1] = 99;
    pFcid->id.i16[2] = -1;
    *(u64 *)pFcid->unk2 = kind;
    pFcid->idKind = idKind;
    pFcid->id.i16[3] = -1;
}
#else
INCLUDE_ASM(fldLocalInitFCID);
#endif

bool fldLocalCheckSeqStart(void)
{
    if ((u16)fldLocalGetMainPhase() == 1 && (u16)fldLocalGetSubPhase() == 2) {
        return 1;
    }
    return 0;
}

s32 fldLocalCheckSubPhaseEnd(void)
{
    return (u16)fldLocalGetSubPhase() == 99;
}

INCLUDE_ASM(fldLocalSetTransform);
INCLUDE_ASM(fldLocalSelectTransform);
INCLUDE_ASM(fldLocalCheckMoveTypeEnable);
INCLUDE_ASM(fldLocalConvertBagItemId);
INCLUDE_ASM(fldLocalSpawnDefault);
INCLUDE_ASM(fldLocalPartyResrcCheckState);
INCLUDE_ASM(fldLocalCheckPartyResrcState);
INCLUDE_ASM(fldLocalCheckWaitAnim);
INCLUDE_ASM(fldLocalPartyIdGet);
INCLUDE_ASM(fldLocalResChgCreate);
char *fldLocalStartResChg(fldLocalFieldWork *pField)
{
    fldResChgWork_t *pChg = (fldResChgWork_t *)gfdMemCalloc(1, 176);

    pChg->pMainWork = (fldResChgWork_tag_8_t *)pField;
    pChg->flag |= 0x8000;
    if (fldLocalResChgSeq(pChg, 0.0f)) {
        gfdMemFree(pChg);
        return NULL;
    }
    return (char *)gfdTaskStartCore((gfdTask *)pField->parentTask, "fld_res_change", 8, 0, 0, 0, fldLocalResChgUpdate, NULL, fldLocalResChgShutdown, pChg, NULL);
}

gfdTask *fldLocalResChgCreateTransform(fldLocalResChgUser *pUser)
{
    fldResChgWork_t *pChg = (fldResChgWork_t *)gfdMemCalloc(1, 176);

    pChg->pMainWork = (fldResChgWork_tag_8_t *)pUser;
    pChg->flag |= 0x3000;
    if (fldLocalResChgSeq(pChg, 0.0f)) {
        gfdMemFree(pChg);
        return NULL;
    }
    return gfdTaskStartCore(pUser->pParentTask, "fld_res_change", 8, 0, 0, 0, fldLocalResChgUpdate, NULL, fldLocalResChgShutdown, pChg, NULL);
}

gfdTask *fldLocalResrcChange(fldMainWork_t *pWork)
{
    fldResChgWork_t *pChg = (fldResChgWork_t *)gfdMemCalloc(1, 176);

    pChg->pMainWork = (fldResChgWork_tag_8_t *)pWork;
    pChg->flag |= 0x2000;
    if (fldLocalResChgSeq(pChg, 0.0f)) {
        gfdMemFree(pChg);
        return NULL;
    }
    return gfdTaskStartCore(*(gfdTask **)&pWork->resource.q[0], "fld_res_change", 8, 0, 0, 0, fldLocalResChgUpdate, NULL, fldLocalResChgShutdown, pChg, NULL);
}

INCLUDE_ASM(fldLocalResrcPCAttachItem);
INCLUDE_ASM(fldLocalSetupPCItemModel);
INCLUDE_ASM(fldLocalGetPCResrc);
INCLUDE_ASM(fldLocalGetActiveResource);
INCLUDE_ASM(fldLocalGetResUnit);
INCLUDE_ASM(fldLocalResrcCloneNpcModel);
INCLUDE_ASM(fldLocalUpdateResUnits);
#ifdef NON_MATCHING
// 30/112 words differ
s32 fldLocalResrcHasItem(appResrcUnit *pUnit)
{
    if (appResrcModelGetItemSlot(pUnit, 0))
    {
        return 1;
    }
    if (appResrcModelGetItemSlot(pUnit, 1))
    {
        return 1;
    }
    if (appResrcModelGetItemSlot(pUnit, 2))
    {
        return 1;
    }
    return appResrcModelGetItemSlot(pUnit, 3) != NULL;
}
#else
INCLUDE_ASM(fldLocalResrcHasItem);
#endif

INCLUDE_ASM(fldLocalResrcCopyItem);
INCLUDE_ASM(fldLocalResrcCopyPoseAnim);
INCLUDE_ASM(resrcCopyAnimPhysics);
INCLUDE_ASM(fldLocalResrcCopyItemAnim);
INCLUDE_ASM(fldLocalSetAnimLoop);
INCLUDE_ASM(fldLocalResrcCopyHelper);
INCLUDE_ASM(fldLocalResetAdditionalAnim);

void fldLocalNoop_1()
{
}

INCLUDE_ASM(fldLocalStartUmbrellaChange);
INCLUDE_ASM(fldLocalUpdateHeldItemAnim);
INCLUDE_ASM(fldLocalResLoadShutdown);
INCLUDE_ASM(fldLocalResChgTaskStartForDngToggle);
INCLUDE_ASM(fldLocalFloatingTaskStart);
INCLUDE_ASM(fldLocalEffectLoadUpdate);
INCLUDE_ASM(fldLocalFloatingTaskShutdown);
INCLUDE_ASM(fldLocalPCCnvNpc);
INCLUDE_ASM(fldLocalPCCnvNpcUpdate);
INCLUDE_ASM(fldLocalPCCnvNpcShutdown);
INCLUDE_ASM(normalStayUpdate_0);
INCLUDE_ASM(fldLocalResChgStart_0);
INCLUDE_ASM(fldLocalResChgStart);
INCLUDE_ASM(fldLocalResHndBankClear);
INCLUDE_ASM(fldLocalResHndBankSet);
INCLUDE_ASM(fldLocalResHndBankGet);
INCLUDE_ASM(fldLocalResIdClear);
#ifdef NON_MATCHING
// 17/20 words differ
gfdRGBA *fldLocalGetResCamInfo(appResrcUnit *pRes)
{
    u64 kind = pRes->resId >> 58;
    u32 kindMinus1 = kind - 1;
    appResrcUnit *pA = (kindMinus1 < 2) ? pRes : NULL;
    appResrcUnit *pB = (kind == 5) ? pRes : NULL;
    appResrcUnit *pC = (kind == 7) ? pRes : NULL;
    gfdRGBA *pResult = (gfdRGBA *)&pC[1].isInUse;

    if ((u32)kind != 7) {
        pResult = NULL;
    }
    if ((u32)kind == 5) {
        pResult = (gfdRGBA *)&pB[1].unk188[8];
    }
    if (kindMinus1 < 2) {
        pResult = (gfdRGBA *)&pA[1].unkec[4];
    }
    return pResult;
}

#else
INCLUDE_ASM(fldLocalGetResCamInfo);
#endif

utlListWork_s *fldLocalResListCreate(fldResTaskList *pList)
{
    utlListWork_s *pHandle = utlListCreateHandle();

    pList->pHead = (s64)pHandle;
    return pHandle;
}

INCLUDE_ASM(fldLocalResListPrune);
INCLUDE_ASM(fldLocalAddResTask);
INCLUDE_ASM(fldLocalFindTask);
INCLUDE_ASM(fldLocalResListCheck);
INCLUDE_ASM(fldLocalResListRemoveMatch);
INCLUDE_ASM(fldLocalResListRemoveKey);
INCLUDE_ASM(fldLocalListHandleRelease);
INCLUDE_ASM(fldLocalInfoSetMeshFlags);
INCLUDE_ASM(fldLocalUpdateMaterialColor);
INCLUDE_ASM(fldLocalEnemyListUpdate);
s64 fldLocalSetListenerRequest(appResrcUnit *pRes)
{
    return soundAppSetListenerRequest(pRes);
}

INCLUDE_ASM(fldLocalResChgSeq);
INCLUDE_ASM(fldLocalResChgUpdate);
void fldLocalResChgShutdown(gfdTask *id)
{
    gfdMemFree(id->workData);
}

INCLUDE_ASM(resrcChange);
INCLUDE_ASM(fldLocalResChgSetAnim);
void fldLocalMeshAnimRelease(fldLocalMeshAnim *pAnim)
{
    fldLocalMeshWork *pMeshWork = pAnim->pMeshWork;
    gfdAnimController *pAnimCtrl = pAnim->pAnimCtrl;
    s32 animIndex = pAnim->animIndex;

    gfdMeshLinkAnimations((gfdMesh *)pMeshWork, pAnimCtrl);
    gfdMeshUpdateAnimController((gfdMesh *)pMeshWork, pAnimCtrl, animIndex);
    gfdAnimControllerRelease(pAnimCtrl);
    pMeshWork->flags &= ~0x80000000;
}

void taskListDestructor(fldTaskListEntry *pEntry)
{
    gfdTask *pTask = pEntry->pTask;

    if (fldLocalCheckTaskRun(pTask, pEntry->taskUid) & 1) {
        if (pEntry->state != 6) {
            gfdTaskKill(pEntry->pTask);
            gfdMemFree(pEntry);
            return;
        }
        fldScrTaskCancel(pEntry->pTask);
    }
    gfdMemFree(pEntry);
}

INCLUDE_ASM(unitArraySetup);
INCLUDE_ASM(fldLocalPauseUnitAnim);
INCLUDE_ASM(fldLocalResumeUnitAnim);
INCLUDE_ASM(fldLocalUpdateUnitHideFlag);
INCLUDE_ASM(fldLocalSetActorMeshCulled);
INCLUDE_ASM(fldLocalUnitTurnStart);
INCLUDE_ASM(fldLocalUnitTurnUpdate);
INCLUDE_ASM(fldLocalFreeWork);
#ifdef NON_MATCHING
// 4/24 words differ
void fldLocalSetUnitMode(fldLocalUnitMode *pUnit)
{
    u16 mode = pUnit->mode;

    if ((u16)(mode - 1) <= 1 && (fldLocalUnitCheckTable[mode]() & 1) != 0) {
        fldUnitSetEmoteState((fldUnit_t *)pUnit, 2);
    } else {
        fldUnitSetEmoteState((fldUnit_t *)pUnit, 1);
    }
}

#else
INCLUDE_ASM(fldLocalSetUnitMode);
#endif

INCLUDE_ASM(fldLocalCheckEitherState);
INCLUDE_ASM(fldLocalSetUnitActive);
INCLUDE_ASM(fldLocalUnitUpdateLookAt);
INCLUDE_ASM(fldLocalCheckNodeInRange);
INCLUDE_ASM(fldLocalGetSoundWaveform);
INCLUDE_ASM(fldLocalEaseEval);
INCLUDE_ASM(fldLocalCRunEffStart);
INCLUDE_ASM(fldLocalCRunEffUpdate);
INCLUDE_ASM(fldLocalEffShutdown);
INCLUDE_ASM(fldLocalCRunEffCheckRun);
s32 fldLocalCheckEffFlag(gfdTask *pTask)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    return (((u8 *)&pData->pConfig)[2] >> 2) & 1;
}

INCLUDE_ASM(fldLocalSetUnit);
INCLUDE_ASM(fldLocalAlignUnitToBG);
INCLUDE_ASM(fldLocalStartWireAnim);
INCLUDE_ASM(fldLocalPlayUpdate);
INCLUDE_ASM(fldLocalCoverUpdate);
INCLUDE_ASM(cRunEffBlur);
INCLUDE_ASM(fldGameDataGet);
INCLUDE_ASM(fldEffectGetValue);
INCLUDE_ASM(fldCaFilterTaskStart);
INCLUDE_ASM(fldLocalNearEnemyPulseUpdate);
INCLUDE_ASM(fldTaskFree);
gfdTask *fldTaskSetActive(gfdTask *pTask, bool bActive)
{
    gfdTask_tag_48_t *pData;
    u32 flags;

    pData = (gfdTask_tag_48_t *)pTask->workData;
    flags = *(u32 *)&pData->pWorkPart;
    if (bActive)
    {
        if (flags & 1)
        {
            return pTask;
        }
        pTask = fldCaFilterTaskSetEnable(1);
        flags = *(u32 *)&pData->pWorkPart | 1;
    }
    else
    {
        if (!(flags & 1))
        {
            return pTask;
        }
        pTask = fldCaFilterTaskSetEnable(0);
        flags = *(u32 *)&pData->pWorkPart & 0xFFFFFFFE;
    }
    *(u32 *)&pData->pWorkPart = flags;
    return pTask;
}


INCLUDE_ASM(fldTaskStart);
INCLUDE_ASM(setViewingBaseRot);
INCLUDE_ASM(fldLocalTimerUpdate);
INCLUDE_ASM(fldLocalTimerFree);
INCLUDE_ASM(fldTaskSetUpdateFlag);
void fldStateInit(fldStateInitParam *pParam)
{
    fldStateInitWork *pWork = pParam->pWork;
    s16 flags = pWork->flags;

    if ((flags & 3) == 0)
    {
        pWork->timer = 0;
        pWork->flags = flags | 3;
    }
}

INCLUDE_ASM(fldPCInfoMarkRelease);
INCLUDE_ASM(fldFadeDraw);
