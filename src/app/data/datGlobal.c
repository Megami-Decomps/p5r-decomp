#include "include_asm.h"
#include "app/data/datGlobal.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/data/datUnit.h"
#include "app/system/font/itfChatCard.h"
#include "app/facility/fclCombine.h"
#include "app/data/datGet.h"
#include "app/sound/soundApp.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/data/datGlobalAction.h"
#include "lib/nn/gfx/detail.h"
#include "app/kernel/initRead.h"
#include "app/data/datGlobalStub.h"
#include "app/data/datAnalyze.h"
#include "app/data/datTableBit0.h"
#include "app/data/datTable.h"

INCLUDE_ASM(datGlobalRecordCopy);
INCLUDE_ASM(datGlobalRecordInit);
INCLUDE_ASM(datGlobalRecordFromName);
INCLUDE_ASM(datGlobalNameLoad);
datUnit *datGetPlayerUnit(u16 pcID)
{
    return &datGlb.player[pcID];
}

u16 datGetPartyID(s32 index)
{
    return datGlb.party[index];
}

s32 datGetPartyIndex(u16 pcID)
{
    if (datGlb.party[0] == pcID)
    {
        return 0;
    }
    if (datGlb.party[1] == pcID)
    {
        return 1;
    }
    if (datGlb.party[2] == pcID)
    {
        return 2;
    }
    if (datGlb.party[3] == pcID)
    {
        return 3;
    }
    if (datGlb.party[4] == pcID)
    {
        return 4;
    }
    if (datGlb.party[5] == pcID)
    {
        return 5;
    }
    if (datGlb.party[6] == pcID)
    {
        return 6;
    }
    if (datGlb.party[7] == pcID)
    {
        return 7;
    }
    if (datGlb.party[8] == pcID)
    {
        return 8;
    }
    if (datGlb.party[9] == pcID)
    {
        return 9;
    }
    return -1;
}

void datSetPartyID(s32 index, s16 id)
{
    datGlb.party[index] = id;
}

#ifdef NON_MATCHING
// 66/96 words differ
char datIsPartyExists(s16 id)
{
    return datGlb.party[0] == id
        || datGlb.party[1] == id
        || datGlb.party[2] == id
        || datGlb.party[3] == id
        || datGlb.party[4] == id
        || datGlb.party[5] == id
        || datGlb.party[6] == id
        || datGlb.party[7] == id
        || datGlb.party[8] == id
        || datGlb.party[9] == id;
}

#else
INCLUDE_ASM(datIsPartyExists);
#endif

s32 datGetPartyBlank(void)
{
    if (!datGlb.party[0])
    {
        return 0;
    }
    if (!datGlb.party[1])
    {
        return 1;
    }
    if (!datGlb.party[2])
    {
        return 2;
    }
    if (!datGlb.party[3])
    {
        return 3;
    }
    if (!datGlb.party[4])
    {
        return 4;
    }
    if (!datGlb.party[5])
    {
        return 5;
    }
    if (!datGlb.party[6])
    {
        return 6;
    }
    if (!datGlb.party[7])
    {
        return 7;
    }
    if (!datGlb.party[8])
    {
        return 8;
    }
    if (datGlb.party[9])
    {
        return -1;
    }
    return 9;
}

char datIsJoinInBattle(s16 id)
{
    return id != 8;
}

INCLUDE_ASM(datGetItemBag);
INCLUDE_ASM(datGetAnalyze);
INCLUDE_ASM(datGetMoney);
void datSetMoney(u32 money)
{
    s32 value;

    if (money >= 9999999) {
        value = 9999999;
    } else {
        value = money;
    }
    datGlb.itemBagPad = value;
}


u32 datAddMoney(s32 add)
{
    s32 money = datGlb.itemBagPad + add;
    u32 result;

    if (money >= 9999999) {
        money = 9999999;
    }
    result = money & ~(money >> 31);
    datGlb.itemBagPad = result;
    return result;
}


#ifdef NON_MATCHING
// 1/12 words differ
s32 datPersonaBookGetFlag(u16 personaID)
{
    return datGlb.personaBook[personaID].flagsLo & 1;
}

#else
INCLUDE_ASM(datPersonaBookGetFlag);
#endif

#ifdef NON_MATCHING
// 20/40 words differ
void datRegistPersonaBook(datPersonaWork *pWork)
{
    u8 flagsHi;

    if (datPersonaGetTable(pWork->id)->flagLo & 0x20)
    {
        return;
    }
    flagsHi = datGlb.personaBook[(u16)pWork->id].flagsHi;
    gfdDevMemCopy(&datGlb.personaBook[(u16)pWork->id], pWork, sizeof(datPersonaWork));
    if (flagsHi & 0x8)
    {
        datGlb.personaBook[(u16)pWork->id].flagsHi |= 0x8;
    }
    if (datTableIsPersonaId(pWork->id) & 1)
    {
        datAnalyzeOpenAttributeAll(pWork->id);
    }
}

#else
INCLUDE_ASM(datRegistPersonaBook);
#endif

void datClearPersonaBook(void)
{
    gfdDevMemSetZero(datGlb.personaBook, sizeof(datGlb.personaBook));
}

datPersonaWork *datGetPersonaBook(u16 id)
{
    return &datGlb.personaBook[id];
}

INCLUDE_ASM(datGlobalIsLangCompatible);
#ifdef NON_MATCHING
// 31/72 words differ
const char *datGlobalGetLastName(void)
{
    const char *pName = (const char *)&datGlb.heroName[248];
    s8 nameLang;
    s32 langId;

    if (j_strnlen_got(pName, 40) < 2)
    {
        return "";
    }
    nameLang = datGlb.heroName[392];
    if (nameLang != -1)
    {
        langId = appGetLangId();
        if (langId != nameLang && ((u8)nameLang > 6 || (u32)langId >= 7))
        {
            return datGlobalGetFullName();
        }
    }
    return pName;
}

#else
INCLUDE_ASM(datGlobalGetLastName);
#endif

INCLUDE_ASM(datGlobalGetFirstName);
INCLUDE_ASM(datGlobalGetSecondName);
INCLUDE_ASM(datGlobalGetSaveFirstName);
INCLUDE_ASM(datGlobalGetSaveSecondName);
INCLUDE_ASM(datSetHeroName);
#ifdef NON_MATCHING
// 28/68 words differ
char *datGlobalGetHeroNamePtr(void)
{
    s32 lang = datGlb.heroName[393];
    s32 curLang;

    if (lang != -1) {
        curLang = appGetLangId();
        if (curLang != lang && ((u8)lang > 6 || (u32)curLang >= 7)) {
            return datGlobalGetHeroNameDefaultDic();
        }
    }
    return (char *)&datGlb.heroName[288];
}

#else
INCLUDE_ASM(datGlobalGetHeroNamePtr);
#endif

INCLUDE_ASM(datGlobalGetHeroNameText);
INCLUDE_ASM(datGlobalSetNameEntry);
INCLUDE_ASM(datGlobalBackup);
INCLUDE_ASM(datGlobalRestore);
#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear(void)
{
    return datGlobalGetLangId() >= 0;
}

#else
INCLUDE_ASM(datGlobalIsSlotFlagClear);
#endif

s32 datGlobalGetLangId(void)
{
    return datGlb.heroName[392];
}

#ifdef NON_MATCHING
// 3/8 words differ
s32 datGlobalIsSlotFlagClear2(void)
{
    return datGlobalGetSlotLangId() >= 0;
}

#else
INCLUDE_ASM(datGlobalIsSlotFlagClear2);
#endif

s32 datGlobalGetSlotLangId(void)
{
    return datGlb.heroName[393];
}

INCLUDE_ASM(datGlobalGetQuestWork);
INCLUDE_ASM(datGlobalGetPublicShopStock);
INCLUDE_ASM(datGlobalGetPublicShopBuy);
INCLUDE_ASM(datGlobalGetSchedulerWork);
INCLUDE_ASM(datGetChatWork);
INCLUDE_ASM(datGlobalGetLocalSave);
INCLUDE_ASM(datGlobalGetStamp);
INCLUDE_ASM(datGlobalGetTrophy);
INCLUDE_ASM(datGlobalGetSkillCardCopy);
INCLUDE_ASM(datGlobalGetChallengeExt);
INCLUDE_ASM(datGlobalGetPlayTime);
INCLUDE_ASM(datGlobalSetPlayTime);
s32 datGlobalGetUnitFirstWord(datUnit *pUnit)
{
    if (datIsEnemy(pUnit)) {
        return 0;
    }
    u64 id = datGetID(pUnit);
    return datGlb.miscSaveData[id].firstWord;
}

void datGlobalSetUnitFirstWord(datUnit *pUnit, s16 word)
{
    if (!datIsEnemy(pUnit)) {
        u64 id = datGetID(pUnit);
        datGlb.miscSaveData[id].firstWord = word;
    }
}

s32 datGlobalGetUnitSecondWord(datUnit *pUnit)
{
    if (datIsEnemy(pUnit)) {
        return 0;
    }
    u64 id = datGetID(pUnit);
    datUnitMiscSave *pEntry = &datGlb.miscSaveData[id];
    return pEntry->secondWord;
}

void datGlobalSetUnitSecondWord(datUnit *pUnit, s16 word)
{
    if (!datIsEnemy(pUnit)) {
        u64 id = datGetID(pUnit);
        datUnitMiscSave *pEntry = &datGlb.miscSaveData[id];
        pEntry->secondWord = word;
    }
}

INCLUDE_ASM(datGlobalGetMiscWord);
INCLUDE_ASM(datGlobalSetMiscWord);
INCLUDE_ASM(datGlobalSetMiscDwordFirst);
INCLUDE_ASM(datGlobalGetMiscDwordSecond);
INCLUDE_ASM(datGlobalSetMiscDwordSecond);
INCLUDE_ASM(datGlobalClearMiscSaveData);
INCLUDE_ASM(datGlobalGetNetAction);
INCLUDE_ASM(datGetCustomTypeTable);
INCLUDE_ASM(datGlobalGetSdlScheduler);
INCLUDE_ASM(datGlobalGetChallengeRecords);
INCLUDE_ASM(datInitialize);
INCLUDE_ASM(datGlobalBuildShopStock);
void datSetCounter(s32 cntNo, s32 n)
{
    if (!(datSetProcOptionFlag(cntNo, n) & 1)) {
        datGlb.counter[cntNo] = n;
    }
}

INCLUDE_ASM(datGlobalNameInit);
void datGlobalSaveTemporary(void)
{
    gfdDevMemCopy(&datGlobalTemporary, &datGlb, sizeof(datSaveData));
}

bool datGetFlag(s32 flagNo)
{
    bool value = false;
    bool found = datGlobalFlagGet(flagNo, &value) & 1;
    bool result = value;

    if (!found)
    {
        result = (datGlobalFlagBitmapTable[(u32)flagNo >> 28].pBits[((u32)flagNo >> 5) & 0x7FFFFF] >> flagNo) & 1;
    }
    return result;
}

#ifdef NON_MATCHING
// 19/52 words differ
void datSetFlag(s32 flagNo, char b)
{
    bool bValue = b & 1;
    u32 bit = b & 1;
    bool bCurrent = false;
    bool bFound = datGlobalFlagGet(bValue, &bCurrent);
    bool bOld = bCurrent;
    u32 *pBits;
    u32 idx;
    u32 mask;

    if (!bFound)
    {
        bOld = (datGlb.flag[0] >> (b & 1)) & 1;
    }
    if (!bOld && (b & 1))
    {
        datCollectionFlagUpdate(*datGlobalGameDataPtr, flagNo);
    }
    if (!datGlobalFlagSet(flagNo, bValue))
    {
        pBits = datGlobalFlagBitmapTable[(u32)flagNo >> 28].pBits;
        idx = ((u32)flagNo >> 5) & 0x7FFFFF;
        mask = 1 << flagNo;
        if (b & 1)
        {
            pBits[idx] = pBits[idx] | mask;
        }
        else
        {
            pBits[idx] = pBits[idx] & ~mask;
        }
    }
}
#else
INCLUDE_ASM(datSetFlag);
#endif

#ifdef NON_MATCHING
// 22/36 words differ
s32 datGlobalGetValue(s32 cntNo)
{
    u32 value = 0;
    s32 result;
    if (datGetRecordRef(cntNo, &value) & 1)
    {
        result = value;
    }
    else
    {
        result = datGlb.counter[cntNo];
    }
    return result;
}

#else
INCLUDE_ASM(datGlobalGetValue);
#endif

INCLUDE_ASM(datGlobalCounterInc);
void datGlobalCounterDec(s32 cntNo)
{
    if (!(datCounterDec(cntNo) & 1)) {
        datGlb.counter[cntNo]--;
    }
}

INCLUDE_ASM(datGlobalGetCmmWork);
INCLUDE_ASM(datGlobalGetCmmCommon);
INCLUDE_ASM(datGlobalGetNetNewsPaper);
INCLUDE_ASM(datGetArbeit);
bool datGlobalGetNpcBit(s32 id)
{
    u32 bit = (u32)(1LL << (id % 32));

    return (datGlb.fldNpcBit[id / 32] & bit) != 0;
}


#ifdef NON_MATCHING
// 17/24 words differ
void datGlobalSetNpcBit(s32 id, bool on)
{
    s64 mask = 1LL << (id % 32);
    s32 index = id / 32;

    if (on)
    {
        datGlb.fldNpcBit[index] = datGlb.fldNpcBit[index] | mask;
    }
    else
    {
        datGlb.fldNpcBit[index] = datGlb.fldNpcBit[index] & ~mask;
    }
}
#else
INCLUDE_ASM(datGlobalSetNpcBit);
#endif

s32 datGlobalGetNpcQuest(s32 index)
{
    return datGlb.scrNpcQuest[index];
}

void datGlobalNpcQuestStart(s32 id)
{
    s32 i;

    for (i = 0; i < 80; i++) {
        if (datGlb.scrNpcQuest[i] == 0) {
            datGlb.scrNpcQuest[i] = id;
            return;
        }
        if (datGlb.scrNpcQuest[i] == id) {
            return;
        }
    }
}


void datGlobalNpcQuestEnd(s32 id)
{
    s32 i;
    bool found = false;

    for (i = 0; i < 80; i++) {
        found |= datGlb.scrNpcQuest[i] == id;
        if (found) {
            datGlb.scrNpcQuest[i] = (i < 79) ? datGlb.scrNpcQuest[i + 1] : 0;
        }
    }
}


void datClearCounterAll(void)
{
    gfdDevMemSetZero(datGlb.scrNpcQuest, sizeof(datGlb.scrNpcQuest));
}

INCLUDE_ASM(datGlobalStorePlayer);
INCLUDE_ASM(datGlobalLoadPlayer);
INCLUDE_ASM(datGlobalStoreParty);
INCLUDE_ASM(datGlobalLoadParty);
INCLUDE_ASM(datGlobalStoreItemBag);
INCLUDE_ASM(datGlobalSwapItemBag);
INCLUDE_ASM(datGlobalLoadItemBag);
u8 *datGlobalStoreItemBagPad(u32 version, u32 flags, void *pStream)
{
    u32 *pSrc;
    u32 value;

    if (flags & 0x8000)
    {
        pSrc = &datGlobalTemporary.itemBagPad;
    }
    else
    {
        pSrc = &datGlb.itemBagPad;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(value));
    if (version <= 45)
    {
        gfdDevMemCopy(&value, pStream, sizeof(value));
        value = __builtin_bswap32(value);
        gfdDevMemCopy(pStream, &value, sizeof(value));
    }
    return (u8 *)pStream + sizeof(value);
}


u8 *datGlobalLoadItemBagPad(u32 version, u32 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    u32 value;

    if (version >= 3)
    {
        datSaveData *pSave;

        gfdDevMemCopy(&value, pStream, sizeof(value));
        if (version <= 45)
        {
            value = __builtin_bswap32(value);
        }
        pSave = &datGlobalTemporary;
        if ((flags & 0x8000) == 0)
        {
            pSave = &datGlb;
        }
        pSave->itemBagPad = value;
        pEnd += sizeof(value);
    }
    return pEnd;
}


u8 *datGlobalStoreFlag(u32 version, u32 flags, void *pStream)
{
    u32 *pSrc;
    u32 work[400];

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.flag;
    }
    else
    {
        pSrc = datGlb.flag;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(work));
    if (version <= 45)
    {
        gfdDevMemCopy(work, pStream, sizeof(work));
        datGlobalByteSwapFlag(work);
        gfdDevMemCopy(pStream, work, sizeof(work));
    }
    return (u8 *)pStream + sizeof(work);
}


INCLUDE_ASM(datGlobalByteSwapFlag);
INCLUDE_ASM(datGlobalLoadFlag);
#ifdef NON_MATCHING
// 29/32 words differ
u8 *datGlobalStoreCounter(u32 version, u32 flags, void *pStream)
{
    s32 *pSrc;
    u32 *pWord = (u32 *)pStream;
    s32 i;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.counter;
    }
    else
    {
        pSrc = datGlb.counter;
    }
    gfdDevMemCopy(pStream, pSrc, sizeof(datGlb.counter));
    if (version <= 45)
    {
        for (i = 0; i < 128; i++)
        {
            u32 a = __builtin_bswap32(pWord[i * 3]);
            u32 b = __builtin_bswap32(pWord[i * 3 + 1]);
            u32 c = __builtin_bswap32(pWord[i * 3 + 2]);

            pWord[i * 3] = a;
            pWord[i * 3 + 1] = b;
            pWord[i * 3 + 2] = c;
        }
    }
    return (u8 *)pStream + sizeof(datGlb.counter);
}

#else
INCLUDE_ASM(datGlobalStoreCounter);
#endif

u8 *datGlobalLoadCounter(u32 version, u32 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    u32 *pCounter;
    u64 size;
    u32 remaining;

    if (version >= 3) {
        if (flags & 0x8000) {
            pCounter = (u32 *)datGlobalTemporary.counter;
        } else {
            pCounter = (u32 *)datGlb.counter;
        }
        if (version <= 19) {
            gfdDevMemSetZero(pCounter, 1536);
            size = 1024;
            gfdDevMemCopy(pCounter, pStream, 1024);
        } else {
            size = 1536;
            gfdDevMemCopy(pCounter, pStream, 1536);
        }
        if (version <= 19 || version <= 45) {
            remaining = size >> 2;
            do {
                u32 a = __builtin_bswap32(pCounter[0]);
                u32 b = __builtin_bswap32(pCounter[1]);

                remaining -= 2;
                pCounter[0] = a;
                pCounter[1] = b;
                pCounter += 2;
            } while (remaining);
        }
        pEnd += size;
    }
    return pEnd;
}


INCLUDE_ASM(datGlobalStorePersonaBook);
INCLUDE_ASM(datGlobalLoadPersonaBook);
INCLUDE_ASM(datGlobalStoreAnalyze);
INCLUDE_ASM(datGlobalSwapAnalyze);
INCLUDE_ASM(datGlobalLoadAnalyze);
#ifdef NON_MATCHING
// 45/72 words differ
u8 *datGlobalStoreCalendar(u32 version, u32 flags, datGlobalCalendarBlob *pBlob)
{
    calendar_work_s *pWork = (flags & 0x8000) ? &datGlobalTemporary.cldWork : &datGlb.cldWork;
    u8 *pTime;
    u8 *pNextTimeFlag;
    u16 *pNextDay;
    u8 *pNextTime;

    if (version <= 45)
    {
        gfdDevMemCopy(pBlob, pWork, 2);
        pTime = (flags & 0x8000) ? &datGlobalTemporary.cldWork.Time : &datGlb.cldWork.Time;
        pNextTimeFlag = (flags & 0x8000) ? &datGlobalTemporary.cldWork.NextTimeFlag : &datGlb.cldWork.NextTimeFlag;
        pNextDay = (flags & 0x8000) ? &datGlobalTemporary.cldWork.NextDay : &datGlb.cldWork.NextDay;
        pNextTime = (flags & 0x8000) ? &datGlobalTemporary.cldWork.NextTime : &datGlb.cldWork.NextTime;
        gfdDevMemCopy(pBlob->time, pTime, 1);
        gfdDevMemCopy(pBlob->nextTimeFlag, pNextTimeFlag, 1);
        gfdDevMemCopy(&pBlob->calDay, pNextDay, 2);
        gfdDevMemCopy(pBlob->nextTime, pNextTime, 1);
        pBlob->calYear = __builtin_bswap16(pBlob->calYear);
        pBlob->calDay = __builtin_bswap16(pBlob->calDay);
        return &pBlob->pad7;
    }
    gfdDevMemCopy(pBlob, pWork, 8);
    return (u8 *)(pBlob + 1);
}
#else
INCLUDE_ASM(datGlobalStoreCalendar);
#endif

INCLUDE_ASM(datGlobalLoadCalendar);
u8 *datGlobalStoreShop(u32 version, u32 flags, void *pStream)
{
    _per5_shop_data *pShop = &datGlb.shopData;
    if (flags & 0x8000)
    {
        pShop = &datGlobalTemporary.shopData;
    }
    gfdDevMemCopy(pStream, pShop, 36863);
    return (u8 *)pStream + 36863;
}


u8 *datGlobalShopDataLoad(u32 version, u32 flags, void *pStream)
{
    u8 *pEnd = (u8 *)pStream;
    if (version >= 3)
    {
        _per5_shop_data *pShop = &datGlb.shopData;
        if (flags & 0x8000)
        {
            pShop = &datGlobalTemporary.shopData;
        }
        gfdDevMemCopy(pShop, pStream, 36863);
        pEnd += 36863;
    }
    return pEnd;
}


INCLUDE_ASM(datGlobalCmmWorkStore);
INCLUDE_ASM(datGlobalCmmWorkLoad);
u16 *datGlobalPcParamStore(u32 version, u32 flags, datGlobalPcParam *buf)
{
    s16 *pSrc;

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.PcParam;
    }
    else
    {
        pSrc = datGlb.PcParam;
    }
    gfdDevMemCopy(buf, pSrc, 10);
    if (version <= 45)
    {
        buf->defVal = __builtin_bswap16(buf->defVal);
        buf->minVal = __builtin_bswap16(buf->minVal);
        buf->maxVal = __builtin_bswap16(buf->maxVal);
        buf->stepVal = __builtin_bswap16(buf->stepVal);
        buf->limitVal = __builtin_bswap16(buf->limitVal);
    }
    return &buf->baseVal;
}


INCLUDE_ASM(datGlobalPcParamLoad);
INCLUDE_ASM(datGlobalHeroNameStore);
INCLUDE_ASM(datGlobalLoad);
u16 *datGlobalQuestStore(u32 version, u32 flags, u16 *buf)
{
    cmpQuestWork *pSrc;

    if (flags & 0x8000)
    {
        pSrc = &datGlobalTemporary.questWork;
    }
    else
    {
        pSrc = &datGlb.questWork;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(cmpQuestWork));
    if (version <= 45)
    {
        cmpQuestWork *pWork = (cmpQuestWork *)buf;
        pWork->count = __builtin_bswap16(pWork->count);
        for (s32 i = 0; i < 100; i++)
        {
            pWork->entry[i].param = __builtin_bswap16(pWork->entry[i].param);
            pWork->entry[i].order = __builtin_bswap16(pWork->entry[i].order);
        }
    }
    return buf + sizeof(cmpQuestWork) / 2;
}


INCLUDE_ASM(datGlobalQuestLoad);
s16 datPCGetPcParam(s16 id, s16 type)
{
    if (id == 1) {
        return datGlb.PcParam[type];
    }
    return 1;
}

INCLUDE_ASM(datPCGetPcParamLv);
INCLUDE_ASM(datPCCnvPcParamLv);
INCLUDE_ASM(datGlobalPcParamExpSum);
INCLUDE_ASM(datGlobalPcParamExpSumExceptLast);
void datPCSetPcParam(s16 id, s16 type, s16 num)
{
    if (id == 1) {
        datGlb.PcParam[type] = num;
    }
}

#ifdef NON_MATCHING
// 26/32 words differ
u8 *datStore_shop(u32 version, u32 flags, void *pStream)
{
    fclPublicShopStock *pRecord = (fclPublicShopStock *)pStream;
    s32 i;

    gfdDevMemCopy(pStream, (flags & 0x8000) ? datGlobalTemporary.fclPublicShopStock_ : datGlb.fclPublicShopStock_,
                  sizeof(datGlb.fclPublicShopStock_));
    if (version <= 45)
    {
        for (i = 0; i < 100; i++)
        {
            datGlobalByteSwapRecord((datShopStockHead *)&pRecord[i]);
        }
    }
    return (u8 *)pStream + sizeof(datGlb.fclPublicShopStock_);
}

#else
INCLUDE_ASM(datStore_shop);
#endif

#ifdef NON_MATCHING
// 39/52 words differ
u8 *datLoad_shop(u32 version, u32 flags, void *pStream)
{
    u8 *pCursor = (u8 *)pStream;

    if (version >= 3)
    {
        fclPublicShopStock *pStock;
        u32 size;

        if (version <= 14)
        {
            if (flags & 0x8000)
            {
                pStock = datGlobalTemporary.fclPublicShopStock_;
            }
            else
            {
                pStock = datGlb.fclPublicShopStock_;
            }
            datGlobalConvertLegacyShopStock(pStream, pStock);
            size = 6200;
        }
        else
        {
            if (flags & 0x8000)
            {
                pStock = datGlobalTemporary.fclPublicShopStock_;
            }
            else
            {
                pStock = datGlb.fclPublicShopStock_;
            }
            size = 12200;
            gfdDevMemCopy(pStock, pStream, size);
            if (version <= 45)
            {
                fclPublicShopStock *pRecord = pStock;
                s32 i = 100;

                do
                {
                    datGlobalByteSwapRecord(&pRecord->head);
                    i--;
                    pRecord++;
                } while (i != 0);
            }
        }
        datGlobalBuildShopStock(pStock);
        pCursor += size;
    }
    return pCursor;
}
#else
INCLUDE_ASM(datLoad_shop);
#endif

INCLUDE_ASM(datGlobalConvertLegacyShopStock);
INCLUDE_ASM(datGlobalFclShopBuyStore);
INCLUDE_ASM(datGlobalFclShopBuyLoad);
INCLUDE_ASM(datGlobalSchedulerStore);
INCLUDE_ASM(datGlobalSchedulerLoad);
INCLUDE_ASM(datGlobalStoreCmmChat);
INCLUDE_ASM(datGlobalLoadCmmChat);
INCLUDE_ASM(datGlobalNpcBitStore);
INCLUDE_ASM(datGlobalNpcBitLoad);
INCLUDE_ASM(datGlobalNpcQuestStore);
INCLUDE_ASM(datGlobalNpcQuestLoad);
INCLUDE_ASM(datGlobalPanelStore);
INCLUDE_ASM(datGlobalPanelByteSwap);
INCLUDE_ASM(datGlobalPanelLoad);
INCLUDE_ASM(datGlobalFldLocalStore);
INCLUDE_ASM(datGlobalFldLocalLoad);
INCLUDE_ASM(datGlobalPlayTimeStore);
INCLUDE_ASM(datGlobalPlayTimeLoad);
#ifdef NON_MATCHING
// 38/44 words differ
u8 *datGlobalCmmCommonStore(u32 saveVersion, u32 flags, void *pBuf)
{
    u8 *pSrc;
    u8 work[640];

    if (flags & 0x8000)
    {
        pSrc = datGlobalTemporary.cmmCommon;
    }
    else
    {
        pSrc = datGlb.cmmCommon;
    }
    gfdDevMemCopy(pBuf, pSrc, sizeof(work));
    if (saveVersion <= 45)
    {
        gfdDevMemCopy(work, pBuf, sizeof(work));
        u32 *pWord = (u32 *)work;
        for (s32 i = 0; i < 64; i++)
        {
            u32 count = __builtin_bswap32(pWord[i * 2 + 1]);
            pWord[i * 2] = __builtin_bswap32(pWord[i * 2]);
            pWord[i * 2 + 1] = count;
        }
        gfdDevMemCopy(pBuf, work, sizeof(work));
    }
    return (u8 *)pBuf + sizeof(work);
}

#else
INCLUDE_ASM(datGlobalCmmCommonStore);
#endif

#ifdef NON_MATCHING
// 200/248 words differ
u8 *datGlobalCmmCommonLoad(u32 saveVersion, s16 flags, void *pBuf)
{
    u8 *pEnd = (u8 *)pBuf;
    u8 *pDst;
    u8 buf[640];
    s64 off;

    if (saveVersion >= 3) {
        if (flags < 0) {
            pDst = datGlobalTemporary.cmmCommon;
        } else {
            pDst = datGlb.cmmCommon;
        }
        gfdDevMemCopy(pDst, pBuf, 640);
        if (saveVersion <= 45) {
            gfdDevMemCopy(buf, pDst, 640);
            off = 0;
            do {
                u32 *pWord = (u32 *)&buf[(u32)off];
                u32 second;

                off += 8;
                second = __builtin_bswap32(pWord[1]);
                pWord[0] = __builtin_bswap32(pWord[0]);
                pWord[1] = second;
            } while ((s32)off != 512);
            gfdDevMemCopy(pDst, buf, 640);
        }
        pEnd += 640;
    }
    return pEnd;
}
#else
INCLUDE_ASM(datGlobalCmmCommonLoad);
#endif

INCLUDE_ASM(datGlobalNetNewsPaperStore);
INCLUDE_ASM(datGlobalNetNewsPaperLoad);
INCLUDE_ASM(datGlobalFclArbeitStore);
INCLUDE_ASM(datGlobalFclArbeitLoad);
#ifdef NON_MATCHING
// 33/40 words differ
u8 *datGlobalScrTrophyStore(u32 saveVersion, s16 flags, void *pBuf)
{
    scrTrophy *pSrc;
    scrTrophy tmp;

    if (flags < 0)
    {
        pSrc = &datGlobalTemporary.scrTrophy_;
    }
    else
    {
        pSrc = &datGlb.scrTrophy_;
    }
    gfdDevMemCopy(pBuf, pSrc, sizeof(scrTrophy));
    if (saveVersion <= 45)
    {
        gfdDevMemCopy(&tmp, pBuf, sizeof(scrTrophy));
        tmp.playerTail.tailFlags = __builtin_bswap16(tmp.playerTail.tailFlags);
        gfdDevMemCopy(pBuf, &tmp, sizeof(scrTrophy));
    }
    return (u8 *)pBuf + sizeof(scrTrophy);
}

#else
INCLUDE_ASM(datGlobalScrTrophyStore);
#endif

INCLUDE_ASM(datGlobalScrTrophyLoad);
u8 *datGlobalFclSkillCardStore(u32 saveVersion, u32 flags, void *pBuf)
{
    u32 *pSrc = datGlb.fclSkillCardCopy;
    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.fclSkillCardCopy;
    }
    gfdDevMemCopy(pBuf, pSrc, 128);
    if (saveVersion <= 45) {
        cmpSwapSkillCard((s64)pBuf);
    }
    return (u8 *)pBuf + 128;
}


#ifdef NON_MATCHING
// 24/52 words differ
u8 *datGlobalFclSkillCardLoad(u32 saveVersion, s16 flags, void *pBuf)
{
    u8 *pEnd = (u8 *)pBuf;

    if (saveVersion >= 34)
    {
        u32 *pDst;

        if ((u16)flags & 0x8000)
        {
            pDst = datGlobalTemporary.fclSkillCardCopy;
        }
        else
        {
            pDst = datGlb.fclSkillCardCopy;
        }
        gfdDevMemCopy(pDst, pBuf, 128);
        if (saveVersion <= 45)
        {
            cmpSwapSkillCard(pDst);
        }
        pEnd += 128;
    }
    return pEnd;
}

#else
INCLUDE_ASM(datGlobalFclSkillCardLoad);
#endif

INCLUDE_ASM(datStoreChallengeExt);
INCLUDE_ASM(datLoadChallengeExt);
INCLUDE_ASM(datGlobalMiscSaveStore);
INCLUDE_ASM(datGlobalMiscSaveSwap);
INCLUDE_ASM(datGlobalMiscSaveLoad);
INCLUDE_ASM(datGlobalCasinoStore);
INCLUDE_ASM(datGlobalCasinoLoad);
u8 *datGlobalSoundAppStore(u32 version, u32 flags, u8 *buf)
{
    soundAppSave *pSrc;

    if (flags & 0x8000) {
        pSrc = &datGlobalTemporary.soundApp;
    } else {
        pSrc = &datGlb.soundApp;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(datGlb.soundApp));
    if (version <= 45) {
        soundAppBswapBlock16((s64)buf);
    }
    return buf + sizeof(datGlb.soundApp);
}

u8 *datGlobalSoundAppLoad(u32 version, u32 flags, u8 *buf)
{
    if (flags & 0x8000)
    {
        gfdDevMemCopy(&datGlobalTemporary.soundApp, buf, 4);
        ((u8 *)&datGlobalTemporary.soundApp.flags)[3] = 0;
        if (version <= 45)
        {
            soundAppBswapBlock16((s64)&datGlobalTemporary.soundApp);
        }
    }
    else
    {
        gfdDevMemCopy(&datGlb.soundApp, buf, 4);
        ((u8 *)&datGlb.soundApp.flags)[3] = 0;
        if (version <= 45)
        {
            soundAppBswapBlock16((s64)&datGlb.soundApp);
        }
    }
    return buf + sizeof(datGlb.soundApp);
}

void *datGlobalLoadNetAction(u32 index, u32 flags, void *pDst)
{
    u16 *pNetAction = datGlb.netAction;
    if (flags & 0x8000)
    {
        pNetAction = datGlobalTemporary.netAction;
    }
    gfdDevMemCopy(pDst, pNetAction, 730);
    if (index <= 45)
    {
        datGlobalByteSwap((s64)pDst);
    }
    return (u8 *)pDst + 730;
}

void *datGlobalStoreNetAction(u32 index, u32 flags, void *pSrc)
{
    u8 *pEnd = (u8 *)pSrc;

    if (index >= 18)
    {
        u16 *pNetAction;

        if (flags & 0x8000)
        {
            pNetAction = datGlobalTemporary.netAction;
        }
        else
        {
            pNetAction = datGlb.netAction;
        }
        gfdDevMemCopy(pNetAction, pSrc, 730);
        if (index <= 45)
        {
            datGlobalByteSwap((s64)pNetAction);
        }
        pEnd += 730;
    }
    return pEnd;
}

INCLUDE_ASM(datGlobalFldStampStore);
INCLUDE_ASM(datGlobalFldStampLoad);
u8 *datGlobalLoadStampPad(u32 index, u32 flags, u8 *pDst)
{
    u32 low = flags;
    u8 *pStampPad = datGlb.stampPad;
    if (low & 0x8000)
    {
        pStampPad = datGlobalTemporary.stampPad;
    }
    gfdDevMemCopy(pDst, pStampPad, 256);
    if (index <= 45)
    {
        datGlobalStampPadSync(pDst);
    }
    return pDst + 256;
}


#ifdef NON_MATCHING
// 40/52 words differ
u8 *datGlobalStoreStampPad(u32 index, u32 flags, u8 *pSrc)
{
    u8 *pStampPad;
    u8 *pDst = pSrc;

    if (index >= 18) {
        if (flags & 0x8000) {
            pStampPad = datGlobalTemporary.stampPad;
        } else {
            pStampPad = datGlb.stampPad;
        }
        gfdDevMemCopy(pStampPad, pSrc, 256);
        if (index == 18) {
            if (flags & 0x8000) {
                pDst = datGlobalTemporary.stampPad;
            } else {
                pDst = datGlb.stampPad;
            }
            __builtin_memset(pDst, 0, 256);
            datGlobalStampPadSync(pStampPad);
        } else if (index <= 45) {
            datGlobalStampPadSync(pStampPad);
        }
        pDst = pSrc + 256;
    }
    return pDst;
}

#else
INCLUDE_ASM(datGlobalStoreStampPad);
#endif

u8 *datGlobalSchedulerStore_0(u32 version, u32 flags, u8 *buf)
{
    u8 *pSrc;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.sdlScheduler;
    } else {
        pSrc = datGlb.sdlScheduler;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(datGlb.sdlScheduler));
    if (version <= 45) {
        fclCmbMiscSchedulerHook(buf);
    }
    return buf + sizeof(datGlb.sdlScheduler);
}

u8 *datGlobalSchedulerLoad_0(u32 version, u32 flags, u8 *buf)
{
    u8 *pEnd = buf;

    if (version >= 22)
    {
        u8 *pDst;

        if (flags & 0x8000)
        {
            pDst = datGlobalTemporary.sdlScheduler;
        }
        else
        {
            pDst = datGlb.sdlScheduler;
        }
        gfdDevMemCopy(pDst, buf, sizeof(datGlb.sdlScheduler));
        if (version <= 45)
        {
            if (flags & 0x8000)
            {
                fclCmbMiscSchedulerHook(datGlobalTemporary.sdlScheduler);
            }
            else
            {
                fclCmbMiscSchedulerHook(datGlb.sdlScheduler);
            }
        }
        pEnd += sizeof(datGlb.sdlScheduler);
    }
    return pEnd;
}


u8 *datGlobalChallengeStore(u32 version, u32 flags, u8 *buf)
{
    btlChallengeRecord *pSrc;

    if (flags & 0x8000) {
        pSrc = datGlobalTemporary.challengeRecords;
    } else {
        pSrc = datGlb.challengeRecords;
    }
    gfdDevMemCopy(buf, pSrc, sizeof(datGlb.challengeRecords));
    if (version <= 45) {
        datGlobalChallengeRecordBswap((datGlobalChallengeRecord *)buf);
    }
    return buf + sizeof(datGlb.challengeRecords);
}

u8 *datGlobalChallengeLoad(u32 version, u32 flags, u8 *buf)
{
    u8 *pEnd = buf;

    if (version >= 35)
    {
        btlChallengeRecord *pDst;

        if (flags & 0x8000)
        {
            pDst = datGlobalTemporary.challengeRecords;
        }
        else
        {
            pDst = datGlb.challengeRecords;
        }
        gfdDevMemCopy(pDst, buf, sizeof(datGlb.challengeRecords));
        if (version <= 45)
        {
            datGlobalChallengeRecordBswap((datGlobalChallengeRecord *)pDst);
        }
        pEnd += sizeof(datGlb.challengeRecords);
    }
    return pEnd;
}

void datGlobalStoreBackup(u16 slot)
{
    void *pBackup = pDatBackupSlot[slot];
    if (!pBackup)
    {
        pBackup = gfdMemAllocCore(98584);
        pDatBackupSlot[slot] = (s64)pBackup;
    }
    gfdDevMemCopy(pBackup, &datGlb, 98584);
}

INCLUDE_ASM(datGlobalLoadBackup);
char datGlobalCheckBackup(u16 slot)
{
    return pDatBackupSlot[slot] != 0;
}

void datGlobalClearBackup(u16 slot)
{
    if (pDatBackupSlot[slot]) {
        gfdMemFree(pDatBackupSlot[slot]);
        pDatBackupSlot[slot] = 0;
    }
}

INCLUDE_ASM(datFreeBackupSlots);
INCLUDE_ASM(datGlobalBackupSave);
INCLUDE_ASM(datGlobalBackupLoad);
INCLUDE_ASM(datFreeBuffer);
INCLUDE_ASM(datGlobalLoadTemporary);
INCLUDE_ASM(datSaveSwapEntries);
u16 *datGlobalByteSwapRecord(datShopStockHead *pRecord)
{
    pRecord->stockId = __builtin_bswap16(pRecord->stockId);
    pRecord->stockCount = __builtin_bswap16(pRecord->stockCount);
    pRecord->stockPrice = __builtin_bswap16(pRecord->stockPrice);
    pRecord->stockLimit = __builtin_bswap16(pRecord->stockLimit);
    pRecord->stockRate = __builtin_bswap16(pRecord->stockRate);
    pRecord->stockMin = __builtin_bswap16(pRecord->stockMin);
    pRecord->stockMax = __builtin_bswap16(pRecord->stockMax);
    pRecord->stockFlags = __builtin_bswap16(pRecord->stockFlags);
    pRecord->stockKind = __builtin_bswap16(pRecord->stockKind);
    pRecord->stockSlot = __builtin_bswap16(pRecord->stockSlot);
    pRecord->stockGroup = __builtin_bswap16(pRecord->stockGroup);
    pRecord->stockLevel = __builtin_bswap16(pRecord->stockLevel);
    pRecord->stockTimer = __builtin_bswap16(pRecord->stockTimer);
    pRecord->stockStep = __builtin_bswap16(pRecord->stockStep);
    pRecord->stockBase = __builtin_bswap16(pRecord->stockBase);
    pRecord->stockOffset = __builtin_bswap16(pRecord->stockOffset);
    pRecord->stockMode = __builtin_bswap16(pRecord->stockMode);
    pRecord->stockScale = __builtin_bswap16(pRecord->stockScale);
    pRecord->stockWeight = __builtin_bswap16(pRecord->stockWeight);
    pRecord->stockBonus = __builtin_bswap16(pRecord->stockBonus);
    pRecord->stockDiscount = __builtin_bswap16(pRecord->stockDiscount);
    pRecord->stockSold = __builtin_bswap16(pRecord->stockSold);
    pRecord->stockRestock = __builtin_bswap16(pRecord->stockRestock);
    pRecord->stockHold = __builtin_bswap16(pRecord->stockHold);
    pRecord->stockVariant = __builtin_bswap16(pRecord->stockVariant);
    pRecord->stockTier = __builtin_bswap16(pRecord->stockTier);
    pRecord->stockRank = __builtin_bswap16(pRecord->stockRank);
    pRecord->stockCost = __builtin_bswap16(pRecord->stockCost);
    pRecord->stockSeason = __builtin_bswap16(pRecord->stockSeason);
    pRecord->stockOrder = __builtin_bswap16(pRecord->stockOrder);
    return &pRecord->stockId;
}

INCLUDE_ASM(datGlobalSwapCmmChat);
INCLUDE_ASM(datGlobalChallengeRecordBswap);
INCLUDE_ASM(datGlobalDispatchValue);
INCLUDE_ASM(datGetCustomTypeName);
INCLUDE_ASM(datGlobalDispatchLookup);
INCLUDE_ASM(datGlobalDispatchCall);
INCLUDE_ASM(datGetItemTableValue);
INCLUDE_ASM(datGlobalWeaponGet);
INCLUDE_ASM(datGlobalArmorGet);
INCLUDE_ASM(datGlobalAccessoryGet);
INCLUDE_ASM(datGlobalConsumableGet);
INCLUDE_ASM(datGlobalEventGet);
