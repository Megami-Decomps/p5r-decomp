#include "include_asm.h"
#include "app/device/nx/appSave.h"
#include "app/field/fldMDT.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/kernel/initRead.h"
#include "app/kernel/appResrc.h"
#include "app/system/itfButton.h"
#include "app/unknown/gfdRsdx.h"
#include "app/device/nx/savedata/appSave_3.h"
#include "lib/nn/gfx/detail.h"
#include "lib/needle/nxOs.h"

void saveDataInitHeader(saveDataHeaderInit *pHeader)
{
    if (pHeader)
    {
        gfdDevMemSetZero(pHeader, 0x800);
        pHeader->magic = 0x800000045564153LL;
        pHeader->formatVersion = 1;
        pHeader->voiceLanguageId = appResrcSysGetVoiceLanguage();
        pHeader->languageId = appGetLangId();
        pHeader->textLanguageId = appGetLanguage();
    }
}

bool appSaveDataHeaderIsValid(appSaveDataSaveHeader *pHeader, u64 size)
{
    if (pHeader && size >= 16)
    {
        return pHeader->magic == 0x45564153 && !pHeader->isDirty && !pHeader->saveVersion;
    }
    return false;
}

INCLUDE_ASM(nxSaveHeaderVerify);
s64 appSaveDataHeaderGetDataOffset(nxSavedataBlock *pBlock)
{
    return (u16)pBlock->headerSize;
}

s64 appSaveSrcGetPayloadSize(saveDataHeaderBodySize *pHeader)
{
    return (u32)pHeader->bodySize;
}

#ifdef NON_MATCHING
// 1/3 words differ
s64 appSaveDataHeaderGetData(nxSavedataBlock *pBlock)
{
    s64 base = (s64)pBlock;
    return base + (u16)pBlock->headerSize;
}
#else
INCLUDE_ASM(appSaveDataHeaderGetData);
#endif

INCLUDE_ASM(appSaveDataInflateEntry);
s32 appSaveSrcIsSizeLimited(appSaveSourceFlags * a0)
{
    return (a0->flags >> 1) & 1;
}

s64 appSaveSrcGetLimitOffset(saveDataHeaderCompressedSize *pHeader)
{
    return (u32)pHeader->compressedSize;
}

s64 appSaveSrcGetLimitSize(nxSavedataBlock *pBlock)
{
    return (u32)pBlock->tailSize;
}

#ifdef NON_MATCHING
// 1/3 words differ
s64 appSaveDataHeaderGetBody(nxSavedataBlock *pBlock)
{
    return (s64)pBlock + (u16)pBlock->headerSize;
}
#else
INCLUDE_ASM(appSaveDataHeaderGetBody);
#endif

void saveDataSetHeaderBodySize(nxSavedataBlock *pBlock, s32 size)
{
    pBlock->payloadSize = size;
}

INCLUDE_ASM(saveDataSetHeaderCompressedFlag);
s32 appSaveDataInflateEntryResize(nxSavedataBlock *pBlock, appSaveDataHeapBuffer *pBuffer)
{
    if (!pBuffer)
    {
        return 0;
    }
    u64 headerSize = (u16)pBlock->headerSize;
    u64 needed;
    if ((pBlock->stateFlags & 2) == 0)
    {
        needed = (u32)pBlock->payloadSize + headerSize;
    }
    else
    {
        needed = (((u32)pBlock->tailSize + 15LL) & 0x1FFFFFFF0LL) + headerSize;
    }
    u64 size = pBuffer->size;
    if (size < needed)
    {
        gfdRsdxHeapBufferResize((s64 *)&pBuffer->pData, needed);
        size = pBuffer->size;
    }
    return appSaveDataInflateEntry(pBlock, (appDatEntryHeader *)pBuffer->pData, size);
}

s32 appSaveDataHeaderGetMagic(u32 *pHeader)
{
    return *pHeader;
}

s32 fldCrowdUnitGetType(fldLocalCrowdUnit *pUnit)
{
    return pUnit->visible;
}

u64 fldRangeGetEnd(nxSavedataBlock *pBlock)
{
    u64 headerSize = (u16)pBlock->headerSize;
    return (u32)pBlock->payloadSize + headerSize;
}

s32 appSaveSrcGetTimeField0(nxSavedataBlock *pBlock)
{
    return pBlock->hasFormat;
}

s32 appSaveSrcGetTimeField1(nxSavedataBlock *pBlock)
{
    return pBlock->edition;
}

s32 appSaveSrcGetTimeField2(nxSavedataBlock *pBlock)
{
    return pBlock->headerFlags;
}

s32 appSaveSrcGetTimeField3(nxSavedataBlock *pBlock)
{
    return pBlock->format;
}

void saveDataSetHeaderCompressedSize(saveDataHeaderCompressedSize *pHeader, s32 size)
{
    pHeader->compressedSize = size;
}

void saveDataSetHeaderRawSize(nxSavedataBlock *pBlock, s32 size)
{
    pBlock->tailSize = size;
}

void saveDataSetHeaderCrc(saveDataHeaderCrc *pHeader, s32 crc)
{
    pHeader->crc = crc;
}

s32 appSaveSrcGetParam(saveDataHeaderCrc *pHeader)
{
    return pHeader->crc;
}

void saveDataSetHeaderTimestamp(saveDataHeaderTimestamp *pHeader, s64 timestamp)
{
    pHeader->timestamp = timestamp;
}

s64 appSaveSrcGetId(saveDataHeaderTimestamp *pHeader)
{
    return pHeader->timestamp;
}

INCLUDE_ASM(saveDataSetHeaderTitle);
s64 appSaveSrcGetTitle(s64 headerAddr)
{
    return headerAddr + 32;
}

INCLUDE_ASM(saveDataSetHeaderSubtitle);
s64 appSaveSrcGetSubTitle(s64 headerAddr)
{
    return headerAddr + 160;
}

INCLUDE_ASM(saveDataSetHeaderDetail);
s64 appSaveSrcGetDescription(s64 headerAddr)
{
    return headerAddr + 288;
}

s32 appSaveSrcGetFlagA(appSaveSourceFlagA *pSrc)
{
    return (s8)pSrc->flag;
}

void saveDataSetHeaderLangId(appSaveSourceFlagA *pSrc, char langId)
{
    pSrc->flag = langId;
}

s32 appSaveSrcGetFlagB(appSaveSourceFlagB *pSrc)
{
    return (s8)pSrc->flag;
}

void saveDataSetHeaderSlotLangId(appSaveSourceFlagB *pSrc, char langId)
{
    pSrc->flag = langId;
}

INCLUDE_ASM(appSaveDataHeaderSetTitle);
s64 appSaveDataHeaderGetTitle(s64 headerAddr)
{
    appSaveDataBufferHeader *h = (appSaveDataBufferHeader *)headerAddr;
    if (appSaveDataHeaderIsEmpty(h))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)h))
        return 0;
    return headerAddr + 64;
}


INCLUDE_ASM(appSaveDataHeaderSetSubtitle);
s64 appSaveDataHeaderGetSubtitle(s64 headerAddr)
{
    appSaveDataBufferHeader *h = (appSaveDataBufferHeader *)headerAddr;
    if (appSaveDataHeaderIsEmpty(h))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)h))
        return 0;
    return headerAddr + 192;
}


INCLUDE_ASM(appSaveEntrySetComment);
INCLUDE_ASM(appSaveHeaderGetTitle);
INCLUDE_ASM(appSaveHeaderInitFromLarge);
INCLUDE_ASM(saveDataInitInfoFromHeader);
s32 appSaveHeaderGetFlagA(appSaveHeaderFlagA *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        return -1;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pHeader))
    {
        return -1;
    }
    return (s8)pHeader->isLoaded;
}


s32 appSaveHeaderGetFlagB(appSaveHeaderFlagB *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        return -1;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pHeader))
    {
        return -1;
    }
    return (s8)pHeader->isSaved;
}


NOINLINE void nxTimeInitTimeStamp(nxSaveTimeStamp *pStamp)
{
    if (pStamp) {
        gfdDevMemSetZero(pStamp, 0x20);
        pStamp->magic = 0x53504143;
        s64 now;
        j__ZN2nn4time23StandardUserSystemClock14GetCurrentTimeEPNS0_9PosixTimeE_got(reinterpret_cast<nn::time::PosixTime *>(&now));
        pStamp->time = (now & 0x7FFFFFFFFFFFFFFFLL) | (pStamp->time & 0x8000000000000000ULL);
    }
}

void appSaveHeaderSetMagic(u32 * a0, s32 a1)
{
    *a0 = a1;
}

INCLUDE_ASM(appSaveHeaderSetId);
INCLUDE_ASM(fldHeaderIsValid);
void appSaveDataHeaderSetEmpty(saveDataInfoTimestamp *pInfo, bool bEmpty)
{
    s64 timestamp = pInfo->timestamp;
    u64 flag = bEmpty ? 0x8000000000000000ULL : 0;
    pInfo->timestamp = flag | (timestamp & 0x7FFFFFFFFFFFFFFFLL);
}


NOINLINE bool appSaveDataHeaderIsEmpty(appSaveDataBufferHeader *pHeader)
{
    return (u64)pHeader->lengthAndEmptyFlag >> 63;
}

INCLUDE_ASM(fldHeaderSetDigest);
s64 appSaveDataHeaderGetIvPtr(s64 headerAddr)
{
    return headerAddr + 16;
}

s64 appSaveDataHeaderGetIvSize(nxSavedataBlock *)
{
    return 16;
}

s32 fldHeaderGetMagic(u32 *pHeader)
{
    return *pHeader;
}

void appSaveEntrySetSlotIndex(appSaveDataWriteBuffer *pBuffer, s32 size)
{
    pBuffer->size = size;
}

s32 fldMmtMapPositionGetId(fldMmtMapPosition *pPos)
{
    return pPos->flags;
}

s64 appSaveGetMaxSlotCount()
{
    return 8;
}

INCLUDE_ASM(appSaveDataHeaderGetLength);
void nxSaveHeaderInit(nxSaveHeaderBase *pHeader)
{
    if (pHeader)
    {
        nxTimeInitTimeStamp((nxSaveTimeStamp *)pHeader);
        gfdDevMemSetZero(&pHeader->unk0[32], 0x20);
        if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
        {
            pHeader->flags = (pHeader->flags & 0xFFFFF0FF) | 0x100;
        }
        u32 langId = appGetLangId();
        bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
        if (langId <= 14 && !bEmpty)
        {
            pHeader->flags = (pHeader->flags & 0xFFFF0FFF) | ((langId & 0xF) << 12);
        }
        u32 voiceLanguage = appResrcSysGetVoiceLanguage();
        bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
        if (voiceLanguage <= 14 && !bEmpty)
        {
            pHeader->flags = (pHeader->flags & 0xFFF0FFFF) | ((voiceLanguage & 0xF) << 16);
        }
        u32 language = appGetLanguage();
        bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
        if (language <= 14 && !bEmpty)
        {
            pHeader->flags = (pHeader->flags & 0xFF0FFFFF) | ((language & 0xF) << 20);
        }
    }
}

void appSaveHeaderSetField0(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFFFFF0FF) | ((value & 0xF) << 8);
    }
}


void appSaveHeaderSetField1(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFFFF0FFF) | ((value & 0xF) << 12);
    }
}


void appSaveHeaderSetField2(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFFF0FFFF) | ((value & 0xF) << 16);
    }
}


void appSaveHeaderSetField3(nxSaveHeaderBase *pHeader, u32 value)
{
    bool isEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (value < 15 && !isEmpty)
    {
        pHeader->flags = (pHeader->flags & 0xFF0FFFFF) | ((value & 0xF) << 20);
    }
}


INCLUDE_ASM(saveDataGetHeaderSize);
INCLUDE_ASM(appSaveHeaderGetAlignedLimitSize);
INCLUDE_ASM(appSaveHeaderGetDataSize);
INCLUDE_ASM(saveDataGetTotalSize);
INCLUDE_ASM(nxSaveDataVerifyDataHeader);
INCLUDE_ASM(fldHeaderGetSize);
INCLUDE_ASM(appSaveDataHeaderGetTotalSize);
INCLUDE_ASM(appSaveDataHeaderGetPayloadSize);
s64 fldEntryGetSize()
{
    return 64;
}

INCLUDE_ASM(saveDataComputeHash);
INCLUDE_ASM(saveDataGetBodySize);
INCLUDE_ASM(appSaveDataInflateChunk);
NOINLINE bool appSaveDataHeaderIsExtended(appSaveDataFlagInfo *pHeader)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        return false;
    }
    return pHeader->flags & 1;
}


INCLUDE_ASM(saveDataSetInfoExtraHeaderFlag);
INCLUDE_ASM(appSaveDataHeaderGetUnpackBuffer);
INCLUDE_ASM(appSaveDataInflateChunkPair);
s32 appSaveHeaderIsSizeLimited(appSaveDataFlagInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    return (pInfo->flags >> 1) & 1;
}


INCLUDE_ASM(appSaveHeaderGetLimitSize);
void appSaveHeaderSetSizeLimited(nxSaveHeaderBase *pHeader, bool bLimited)
{
    if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader))
    {
        s32 flags = pHeader->flags;
        s32 bit = bLimited ? 2 : 0;
        pHeader->flags = (flags & 0xFFFFFFFD) | bit;
    }
}


INCLUDE_ASM(appSaveDataInflateChunkResize);
s32 appSaveDataHeaderHasFormat(nxSaveHeaderBase *pHeader)
{
    return (pHeader->flags >> 8) & 0xF;
}

s32 appSaveHeaderGetField1(nxSaveHeaderBase *pHeader)
{
    return (pHeader->flags >> 12) & 0xF;
}

s32 saveDataGetInfoEdition(saveDataInfoEdition *pInfo)
{
    return pInfo->editionFlags & 0xF;
}

s32 appSaveDataHeaderGetFormat(nxSaveHeaderBase *pHeader)
{
    return (pHeader->flags >> 20) & 0xF;
}

void appSaveHeaderSetHeaderSize(nxSavedataBlock *pHeader, u64 size)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (!(size >> 16) && !bEmpty && ((size + 15) & ~15ULL) == size)
    {
        pHeader->alignedSize = size;
    }
}


void appSaveHeaderSetDataSize(nxSavedataBlock *pHeader, u64 size)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (!(size >> 32) && !bEmpty && ((size + 15) & ~15ULL) == size)
    {
        pHeader->bodySize = size;
    }
}


INCLUDE_ASM(saveDataSetInfoExtraHeaderSize);
void appSaveHeaderSetLimitSize(nxSavedataBlock *pHeader, u64 size)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pHeader);
    if (!(size >> 32) && !bEmpty)
    {
        pHeader->bodyRawSize = size;
    }
}


void appSaveHeaderSetParam(appSaveDataWriteInfo *pInfo, s32 version)
{
    if (!appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        pInfo->version = version;
    }
}


s32 appSaveDataHeaderGetVersion(appSaveDataWriteInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    return pInfo->version;
}


INCLUDE_ASM(saveDataGetBodyPtr);
INCLUDE_ASM(saveDataGetBodyConstPtr);
void appSaveHeaderSetVersion(saveDataInfoFormatWrite *pInfo, u32 version)
{
    bool bEmpty = appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo);
    if (version <= 254 && !bEmpty)
    {
        pInfo->formatType = version;
    }
}


s32 fldCrowdUnitGetMode(saveDataInfoFormatRead *pInfo)
{
    return pInfo->formatType;
}

INCLUDE_ASM(saveDataInitInfoFormat2);
INCLUDE_ASM(appSaveHeaderInitFromSmall);
INCLUDE_ASM(saveDataSetInfoDetail);
INCLUDE_ASM(saveDataSetInfoLangId);
INCLUDE_ASM(saveDataSetInfoSlotLangId);
s32 appSaveDataHeaderGetPlayTime(appSaveDataPlayTimeInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 0;
    }
    return pInfo->playTime;
}


INCLUDE_ASM(saveDataSetInfoPlayTime);
s32 appSaveDataHeaderGetYear(appSaveDataYearInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 0;
    }
    return pInfo->year;
}

INCLUDE_ASM(appSaveEntrySetPlayTime);
s32 appSaveDataHeaderGetMonth(appSaveDataMonthInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 0;
    }
    return (s8)pInfo->month;
}


#ifdef NON_MATCHING
// 12/23 words differ
s64 appSaveEntrySetLevel(appSaveDataMonthInfo *pSaveDataMonthInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataMonthInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataMonthInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 127)
        v = 127;
    pSaveDataMonthInfo->month = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetLevel);
#endif

#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetMonth(saveDataInfoSummaryByteE *pSaveDataInfoSummaryByteE, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataInfoSummaryByteE))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataInfoSummaryByteE))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataInfoSummaryByteE->summaryByte = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetMonth);
#endif

s32 appSaveDataHeaderGetDifficulty(appSaveDataDifficultyInfo *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return 2;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return 2;
    }
    return pInfo->difficulty;
}


INCLUDE_ASM(appSaveEntrySetDifficulty);
#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetDay(saveDataInfoSummaryByteC *pSaveDataInfoSummaryByteC, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataInfoSummaryByteC))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataInfoSummaryByteC))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataInfoSummaryByteC->summaryByte = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetDay);
#endif

s32 appSaveDataHeaderGetPartyCount(appSaveDataPartyInfo *pPartyInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pPartyInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pPartyInfo))
    {
        return 0;
    }
    return pPartyInfo->partyCount;
}


#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetWeather(appSaveDataPartyInfo *pSaveDataPartyInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataPartyInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataPartyInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataPartyInfo->partyCount = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetWeather);
#endif

s32 appSaveDataHeaderGetClearFlag(appSaveDataClearInfo *pClearInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pClearInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pClearInfo))
    {
        return 0;
    }
    return pClearInfo->clearFlag;
}


#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetPlace(appSaveDataClearInfo *pSaveDataClearInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataClearInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataClearInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataClearInfo->clearFlag = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetPlace);
#endif

s32 appSaveDataHeaderGetNewGameFlag(appSaveDataNewGameInfo *pNewGameInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pNewGameInfo))
    {
        return 0;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pNewGameInfo))
    {
        return 0;
    }
    return pNewGameInfo->newGameFlag;
}


#ifdef NON_MATCHING
// 17/23 words differ
s64 appSaveEntrySetStatus(appSaveDataNewGameInfo *pSaveDataNewGameInfo, s32 value)
{
    s32 v;
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pSaveDataNewGameInfo))
        return 0;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pSaveDataNewGameInfo))
        return 0;
    v = value & ~(value >> 31);
    if (v >= 255)
        v = 255;
    pSaveDataNewGameInfo->newGameFlag = v;
    return 0;
}

#else
INCLUDE_ASM(appSaveEntrySetStatus);
#endif

s32 appSaveDataHeaderGetLanguage(saveDataInfoSlotLangId *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
    {
        return -1;
    }
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
    {
        return -1;
    }
    return (s8)pInfo->slotLangId;
}


s32 appSaveDataHeaderGetRegion(saveDataInfoLangId *pInfo)
{
    if (appSaveDataHeaderIsEmpty((appSaveDataBufferHeader *)pInfo))
        return -1;
    if (appSaveDataHeaderIsExtended((appSaveDataFlagInfo *)pInfo))
        return -1;
    return (s8)pInfo->langId;
}


INCLUDE_ASM(appSaveEntrySetName);
INCLUDE_ASM(appSaveDataHeaderGetNameText);
INCLUDE_ASM(appSaveEntrySetTitle);
INCLUDE_ASM(appSaveDataHeaderGetPlaceText);
INCLUDE_ASM(appSaveDataHeaderGetStampText);
INCLUDE_ASM(saveDataInitInfoFromOldInfo);
INCLUDE_ASM(saveDataInitInfoFormat1);
INCLUDE_ASM(appSaveEntryInit);
INCLUDE_ASM(saveDataInitInfoFormat2Empty);
INCLUDE_ASM(saveDataBuildHeaderFromInfo);
INCLUDE_ASM(_ZN15gameRainTextureC1EP13fldSubArg_tag);
INCLUDE_ASM(_ZN15gameRainTextureD1Ev);
INCLUDE_ASM(_ZN15gameRainTextureD0Ev);
void fldObjectDestroy(appSaveDataFile *pFile)
{
    if (pFile != NULL) {
        pFile->pHeader->pHandler(pFile);
    }
}
