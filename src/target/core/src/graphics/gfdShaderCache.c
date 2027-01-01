#include "include_asm.h"
#include "target/core/src/graphics/gfdShaderCache.h"
#include "target/ps3/src/device/gfdDeviceShader.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/ps3/src/device/gfdDev_6.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/graphics/gfdRender.h"

#ifdef NON_MATCHING
// 76/128 words differ
gfdShaderCacheNode *gfdShaderCacheNodeCreate(s16 *key, s64 source, s32 flags)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = &pGlobal->shaderCacheMutex;
    gfdShaderCacheNode *pNode;

    gfdMutexLock(pMutex);
    for (pNode = pGlobal->gfdShaderCacheHead; pNode != NULL; pNode = pNode->pNext)
    {
        if (pNode->key == *key)
        {
            gfdAtomicIncrement(&pNode->refCount);
            gfdMutexUnlock(&pGlobal->shaderCacheMutex);
            gfdAtomicIncrement(&pNode->refCount);
            gfdShaderCacheNodeRelease(pNode, gfdDelayedProcGetDelayForceFrame());
            return pNode;
        }
    }
    gfdMutexUnlock(pMutex);
    pNode = (gfdShaderCacheNode *)gfdMemAllocCore(64);
    gfdDevMemSetZero(pNode, 64);
    gfdAtomicIncrement(&pNode->refCount);
    pNode->key = *key;
    pNode->pDeviceObj = gfdShaderCreateDeviceObject((s64)key, source, (u32)flags);
    gfdMutexLock(pMutex);
    pNode->pPrev = NULL;
    if (pGlobal->gfdShaderCacheHead != NULL)
    {
        pNode->pNext = pGlobal->gfdShaderCacheHead;
        pGlobal->gfdShaderCacheHead->pPrev = pNode;
    }
    else
    {
        pNode->pNext = NULL;
    }
    pGlobal->gfdShaderCacheHead = pNode;
    gfdMutexUnlock(&pGlobal->shaderCacheMutex);
    if ((~pGlobal->flags.word & 0x3000000) == 0)
    {
        gfdShaderCacheEntryPrefetch(pNode);
    }
    return pNode;
}
#else
INCLUDE_ASM(gfdShaderCacheNodeCreate);
#endif

#ifdef NON_MATCHING
// 5/52 words differ
void gfdShaderCacheNodeRelease(gfdShaderCacheNode *node, s32 delayFrame)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    u32 *pMutex = &pGlobal->shaderCacheMutex;
    gfdShaderCacheNode *pNext;
    gfdShaderCacheNode **ppLink;

    gfdMutexLock(pMutex);
    if (gfdAtomicDecrement(&node->refCount) != 0)
    {
        gfdMutexUnlock(pMutex);
    }
    else
    {
        pNext = node->pNext;
        if (pNext != NULL)
        {
            ((gfdCallbackNode *)pNext)->pNext = (s64)node->pPrev;
            pNext = node->pNext;
        }
        if (node->pPrev != NULL)
        {
            ppLink = &node->pPrev->pNext;
        }
        else
        {
            ppLink = &pGlobal->gfdShaderCacheHead;
        }
        *ppLink = pNext;
        gfdMutexUnlock(&pGlobal->shaderCacheMutex);
        if (delayFrame != 0)
        {
            gfdDelayedProcQueue(node, (void (*)(void *))gfdXorBufferFree, delayFrame);
        }
        else
        {
            if (node->pDeviceObj != 0)
            {
                j_needleReleaseRef_0(node->pDeviceObj);
            }
            gfdMemFree(node);
        }
    }
}
#else
INCLUDE_ASM(gfdShaderCacheNodeRelease);
#endif

#ifdef NON_MATCHING
// 52/71 words differ
s64 *gfdXorBufferCreate(void *pData, u32 size)
{
    void *raw;
    s64 *buffer;
    u8 *src;
    u8 *dst;
    u32 i;

    src = pData;
    raw = gfdMemAllocCore(16);
    buffer = raw;
    gfdDevMemSetZero(buffer, 16);
    dst = gfdMemAllocCore(size);
    for (i = 0; i < size; i++)
    {
        dst[i] = src[i] ^ 0xFD;
    }
    buffer[0] = (s64)dst;
    *(u32 *)&buffer[1] = size;
    gfdAtomicIncrement((s32 *)&buffer[1] + 1);
    return buffer;
}

#else
INCLUDE_ASM(gfdXorBufferCreate);
#endif

#ifdef NON_MATCHING
// 63/76 words differ
u32 gfdShaderKeyHash(s32 *pKey, gfdShaderID *pShaderId, u32 *pMask, u32 hashMask)
{
    s32 localKey[4];
    char pStr[26];
    s32 *key;
    u32 hash;
    u32 mask;
    u32 sum;
    u32 shift;
    u32 bits;

    if (pKey != 0)
    {
        key = pKey;
    }
    else
    {
        key = localKey;
    }
    bits = hashMask - ((hashMask >> 1) & 0x55555555);
    bits = ((bits >> 2) & 0x33333333) + (bits & 0x33333333);
    bits = (bits + (bits >> 4)) & 0x0F0F0F0F;
    bits = bits + (bits >> 8);
    bits = bits + (bits >> 16);
    shift = bits & 0x3F;
    key[0] = pMask[0] & pShaderId->flag[0];
    key[1] = pMask[1] & pShaderId->flag[1];
    key[2] = pMask[2] & pShaderId->flag[2];
    key[3] = pMask[3] & pShaderId->texcoord.in;
    gfdDevMemCopy(pStr, key, 16);
    gfdDevMemCopy((pStr + 16), pShaderId, 2);
    gfdDevMemCopy((pStr + 18), &pShaderId->texcoord.out, 8);
    hash = gfdHash32CRCCalc(pStr, 26);
    mask = 0;
    sum = 0;
    do
    {
        sum += shift;
        mask += hash & hashMask;
        hash >>= shift;
    } while (sum < 32);
    return mask & hashMask;
}

#else
INCLUDE_ASM(gfdShaderKeyHash);
#endif

void gfdDeviceShaderVertexRelease(gfdDeferredJobNode *pNode)
{
    if (pNode->shader != 0)
    {
        gfdDeviceShaderReleaseRef(pNode->shader);
    }
    gfdMemFree(pNode);
}

void gfdXorBufferFree(s64 *buffer)
{
    if (*buffer != 0)
    {
        j_needleReleaseRef_0(*buffer);
    }
    gfdMemFree(buffer);
}

INCLUDE_ASM(gfdShaderCacheLoadFiles);
INCLUDE_ASM(gfdShaderCacheLoadInside);
void gfdShaderCacheStartThread(void)
{
    gfdGlobal *pGlobal = &gfdGlb;

    if (pGlobal->gfdShaderLoading == 1) {
        pGlobal->gfdShaderLoading = 2;
        pGlobal->gfdShaderCacheThread = gfdThreadCreateEx((void *)gfdShaderCacheLoadFiles, NULL, 0, 0x40000, 2, "gfdShaderCacheLoadBgThread");
    }
}


INCLUDE_ASM(gfdShaderCacheLoad);
void gfdShaderCachePrefetchVertex(gfdShaderVertex *pShaderVp)
{
    pShaderVp->flags |= 1;
    gfdAtomicIncrement((s32 *)&pShaderVp->device);
}

void gfdShaderFragmentPrefetch(gfdShaderRequest *request)
{
    gfdShaderEntry *pEntry = gfdShaderEntryCreate(request);

    pEntry->flags |= 1;
}

s32 gfdShaderCacheEntryPrefetch(gfdShaderCacheNode *pNode)
{
    pNode->flags |= 1;
    return gfdAtomicIncrement(&pNode->refCount);
}
