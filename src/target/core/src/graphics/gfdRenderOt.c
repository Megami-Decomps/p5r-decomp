#include "include_asm.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDev.h"

INCLUDE_ASM(gfdRenderOtLinkNamedCommand);
void gfdRenderOtLink(u32 prio, gfdRenderOt *pOt)
{
    gfdRenderOt *pEntry = (gfdRenderOt *)(&gfdGlb.gfdRenderEntryBufferCur)[gfdGlb.gfdRenderEffectFlags] + prio;

    if (pOt[1].data)
    {
        pOt->nextOpt = NULL;
        pOt->cull = NULL;
        if (pEntry->next)
        {
            pEntry->nextOpt->nextOpt = pOt;
            pEntry->nextOpt = pOt;
            return;
        }
        pEntry->next = pOt;
        pEntry->nextOpt = pOt;
        return;
    }
    pOt->next = NULL;
    if (pEntry->preCB)
    {
        ((gfdRenderOt *)pEntry->postCB)->next = pOt;
        pEntry->postCB = pOt;
        return;
    }
    pEntry->preCB = pOt;
    pEntry->postCB = pOt;
}


#ifdef NON_MATCHING
// 14/36 words differ
void gfdRenderOtSkip(u32 ot, u32 start, s32 end)
{
    u32 count = end - start + 1;
    s32 i;
    gfdRenderOt *pEntry;

    if (end - start != -1)
    {
        i = 0;
        pEntry = (gfdRenderOt *)(&appResrcSysBase->gfdRenderEntryBufferCur)[(s32)ot] + start;
        do
        {
            while ((s32)pEntry->data < 0)
            {
                gfdYield();
            }
            i++;
            pEntry->next = NULL;
            pEntry->nextOpt = NULL;
            pEntry->preCB = NULL;
            pEntry->postCB = NULL;
            pEntry++;
        } while (i != count);
    }
}

#else
INCLUDE_ASM(gfdRenderOtSkip);
#endif

INCLUDE_ASM(gfdRenderGetEntry);
void gfdRenderSetEntryHead(u32 index, void *pHead)
{
    u64 i = index;
    gfdGlobal *pGlobal = &gfdGlb;

    ((gfdRenderOt *)pGlobal->gfdRenderEntryBufferCur)[i].preCBData = pHead;
    ((gfdRenderOt *)pGlobal->gfdRenderEntryBufferNext)[i].preCBData = pHead;
}


void gfdRenderSetEntryTail(u32 index, void *pTail)
{
    u64 i = index;
    gfdGlobal *pGlobal = &gfdGlb;

    ((gfdRenderOt *)pGlobal->gfdRenderEntryBufferCur)[i].postCBData = pTail;
    ((gfdRenderOt *)pGlobal->gfdRenderEntryBufferNext)[i].postCBData = pTail;
}

INCLUDE_ASM(gfdRenderSetEntryFlags);
u32 gfdRenderOtGetListFlag(u32 prio)
{
    gfdRenderOt *pEntries = (gfdRenderOt *)(&gfdGlb.gfdRenderEntryBufferCur)[(s32)gfdGlb.gfdRenderEffectFlags];

    return (u32)pEntries[prio].data;
}

INCLUDE_ASM(gfdRenderOtInsertJob);
gfdRenderOtFlaggedBucket *gfdRenderOtGetFlaggedBucket(u32 key, s32 slot)
{
    u64 index = key & 0xF0FFFFFF;
    gfdRenderOt *pBuf = (gfdRenderOt *)(&gfdGlb.gfdRenderOtBufferCur)[slot];

    return (gfdRenderOtFlaggedBucket *)(pBuf + index);
}

INCLUDE_ASM(gfdRenderOtSetEntryHead);
#ifdef NON_MATCHING
// 6/12 words differ
void gfdRenderOtShadowClear(u32 slot)
{
    gfdRenderOt *pOt = (gfdRenderOt *)(&gfdGlb.gfdRenderOtBufferCur)[(s32)slot];

    pOt[0].next = NULL;
    pOt[0].nextOpt = NULL;
    pOt[0].preCB = NULL;
    pOt[0].postCB = NULL;
    pOt[1].preCB = NULL;
    pOt[1].postCB = NULL;
    pOt[1].next = NULL;
    pOt[1].nextOpt = NULL;
}

#else
INCLUDE_ASM(gfdRenderOtShadowClear);
#endif

void gfdRenderOtInsertPlainJob(gfdRenderOtNode *pNode)
{
    gfdRenderOtBucket *pBucket = (gfdRenderOtBucket *)(&gfdGlb.gfdRenderOtBuffer)[gfdGlb.gfdRenderEffectFlags];

    pNode->next = 0;
    if (pBucket->head)
    {
        ((gfdRenderOtNode *)pBucket->tail)->next = (s64)pNode;
        pBucket->tail = (s64)pNode;
        return;
    }
    pBucket->head = (s64)pNode;
    pBucket->tail = (s64)pNode;
}

gfdRenderOtBucket *gfdRenderOtGetBucket(s32 slot)
{
    return (gfdRenderOtBucket *)(&gfdGlb.gfdRenderOtBuffer)[slot];
}

char gfdRenderOtInitialize(u32 prioMax)
{
    s64 size = (s32)(prioMax << 6);
    gfdGlobal *pGlobal;
    void *pEntryCur;
    void *pOtCur;
    void *pOt;
    void *pEntryNext;
    void *pOtNext;
    void *pPacket;

    pEntryCur = gfdMemAllocCore(size);
    gfdDevMemSetZero(pEntryCur, size);
    pGlobal = &gfdGlb;
    pGlobal->gfdRenderEntryBufferCur = pEntryCur;

    pOtCur = gfdMemAllocCore(128);
    gfdDevMemSetZero(pOtCur, 128);
    pGlobal->gfdRenderOtBufferCur = pOtCur;

    pOt = gfdMemAllocCore(64);
    gfdDevMemSetZero(pOt, 64);
    pGlobal->gfdRenderOtBuffer = pOt;

    pEntryNext = gfdMemAllocCore(size);
    gfdDevMemSetZero(pEntryNext, size);
    pGlobal->gfdRenderEntryBufferNext = pEntryNext;

    pOtNext = gfdMemAllocCore(128);
    gfdDevMemSetZero(pOtNext, 128);
    pGlobal->gfdRenderOtBufferNext = pOtNext;

    pPacket = gfdMemAllocCore(64);
    gfdDevMemSetZero(pPacket, 64);
    pGlobal->gfdRenderPacketBufferPtr = pPacket;

    pGlobal->renderOtPrioMax = prioMax;
    return 1;
}


INCLUDE_ASM(gfdFreeRenderResources);
INCLUDE_ASM(gfdRenderOtRun);
INCLUDE_ASM(gfdRenderOtRunShadow);
void gfdRenderOtRunPre(s32 index)
{
    gfdRenderOt *pSlot = (gfdRenderOt *)(&gfdGlb.gfdRenderOtBuffer)[index];
    gfdRenderOt *pNode;

    while ((s32)pSlot->data < 0)
    {
        gfdYield();
    }
    pNode = (gfdRenderOt *)pSlot->preCB;
    if (pNode != NULL)
    {
        do
        {
            if (pNode->preCB)
            {
                ((void (*)(gfdRenderOt *, void *))pNode->preCB)(pNode, pNode->preCBData);
            }
            if (pNode->data)
            {
                gfdDevCmdExecute((void *)pNode->data);
            }
            if (pNode->postCB)
            {
                ((void (*)(gfdRenderOt *, void *))pNode->postCB)(pNode, pNode->postCBData);
            }
            pNode = pNode->next;
        }
        while (pNode != NULL);
        pSlot->preCB = NULL;
    }
    pSlot->postCB = NULL;
}

INCLUDE_ASM(gfdRenderSetCurrentTarget);
void gfdRenderCmdInit(gfdRenderPacket *pPacket)
{
    gfdGlobal *pGlobal;

    pPacket->pFunc = 0;
    pPacket->pPostFunc = 0;
    pGlobal = appResrcSysBase;
    pPacket->pData = 0;
    pPacket->cmdId = 0;
    pPacket->dataId = (s64)pGlobal->gfdRenderPacketDefault;
}

INCLUDE_ASM(gfdTlsfPoolCreate);
INCLUDE_ASM(gfdTlsfFindFreeBlock);
INCLUDE_ASM(gfdTlsfBlockUse);
