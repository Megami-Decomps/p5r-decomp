#include "include_asm.h"
#include "app/sound/soundMotionSe.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDeviceFile.h"

sndMotionSeObject *sndMotionSeCreate(char *pFilename)
{
    sndMotionSeObject *pSe = (sndMotionSeObject *)gfdMemAllocCore(64);
    gfdDevMemSetZero(pSe, 64);
    pSe->sndFile = (s64)gfdDevFileReadAsyncCore(pFilename, NULL, 0, 0);
    u32 *pRef = (u32 *)gfdMemAllocCore(4);
    ((resrcSoundMotionSeData *)pSe)->sndRefCount = pRef;
    *pRef = 1;
    return pSe;
}

INCLUDE_ASM(sndMotionSeFileLoadCompleted);
#ifdef NON_MATCHING
// 44/68 words differ
void sndMotionSeLoad(sndMotionSeObject *pSe)
{
    resrcSoundMotionSeData *pData = (resrcSoundMotionSeData *)pSe;
    s32 size;
    u32 header[16];
    u8 *pFile = (u8 *)gfdDevFileGetData((void *)pSe->sndFile, &size);
    gfdDevMemCopy(header, pFile, 64);
    header[0] = __builtin_bswap32(header[0]);
    header[1] = __builtin_bswap32(header[1]);
    pData->sndCount = header[1];
    pData->sndData = gfdMemAllocCore((u64)header[1] << 7);
    pData->sndAllocData = gfdMemAllocCore(8ULL * header[1]);
    gfdDevMemCopy(pData->sndData, pFile + 64, (u64)header[1] << 7);
    gfdDevMemSetZero(pData->sndAllocData, 8 * header[1]);
    u32 n = 8 * header[1];
    for (u32 i = 0; i < n; i++) {
        u32 *pEntry = (u32 *)pData->sndData + i * 4;
        pEntry[0] = __builtin_bswap32(pEntry[0]);
        pEntry[1] = __builtin_bswap32(pEntry[1]);
        pEntry[2] = __builtin_bswap32(pEntry[2]);
    }
    gfdDevFileRelease((void *)pSe->sndFile);
    pSe->sndFile = 0;
}
#else
INCLUDE_ASM(sndMotionSeLoad);
#endif

sndMotionSeObject *sndMotionSeClone(sndMotionSeObject *pSrc)
{
    sndMotionSeObject *pSe = (sndMotionSeObject *)gfdMemAllocCore(64);
    gfdDevMemSetZero(pSe, 64);
    gfdDevMemCopy(pSe, pSrc, 64);
    resrcSoundMotionSeData *pDst = (resrcSoundMotionSeData *)pSe;
    resrcSoundMotionSeData *pOrg = (resrcSoundMotionSeData *)pSrc;
    pDst->sndAllocData = gfdMemAllocCore(8ULL * pOrg->sndCount);
    (*pOrg->sndRefCount)++;
    return pSe;
}

INCLUDE_ASM(sndMotionSeUpdate);
#ifdef NON_MATCHING
// 11/20 words differ
void sndMotionSeRelease(resrcSoundMotionSeData *pData)
{
    *pData->sndRefCount -= 1;
    if (*pData->sndRefCount == 0) {
        gfdMemFree(pData->sndData);
        gfdMemFree((void *)pData->sndRefCount);
    }
    gfdMemFree(pData->sndAllocData);
    pData->sndData = 0;
    gfdMemFree(pData);
}

#else
INCLUDE_ASM(sndMotionSeRelease);
#endif

void soundEABD70(soundManagerResrcUpdateParam *pParam, s32 value)
{
    pParam->value = value;
}

void soundEABD80(soundResrcUpdateParam *pParam, s32 value)
{
    pParam->value = value;
}

void soundEABD90(u32 *pValue, s32 value)
{
    *pValue = value;
}

void appResrcArgSetValue(appPakSlotRank *pSlot, s32 value)
{
    pSlot->value = value;
}
