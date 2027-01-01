#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtension.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 9/39 words differ
void gfdExtensionRelease(gfdExtension *pExtension)
{
    s32 delayFrame;
    delayFrame = gfdDelayedProcGetDelayForceFrame();
    if (gfdAtomicDecrement(&pExtension->ref.count))
        return;
    if (delayFrame)
    {
        gfdDelayedProcQueue(pExtension, (void (*)(void *))gfdExtensionDestroy, delayFrame);
        return;
    }
    {
        gfdExtension_tag_8_t *tail = pExtension->tail;
        while (tail)
        {
            gfdExtension_tag_8_t *pNext = tail->pNext;
            ((void (*)(void *))gfdExtensionFuncTable[4 * tail->typeId])(tail);
            tail = pNext;
        }
    }
    gfdChipFree(pExtension);
}

#else
INCLUDE_ASM(gfdExtensionRelease);
#endif

gfdExtension *gfdExtensionClone(gfdExtension * pSrc)
{
    gfdAtomicIncrement(&pSrc->ref.count);
    return pSrc;
}

gfdExtensionObject *gfdExtensionFindByType(gfdExtension *pExtension, u32 type)
{
    gfdExtension_tag_8_t *node = pExtension->tail;
    while (node && (u16)node->typeId != type)
    {
        node = node->pNext;
    }
    return (gfdExtensionObject *)node;
}

#ifdef NON_MATCHING
// 12/44 words differ
gfdExtension *gfdExtensionCreate(gfdExtension *pSrc)
{
    gfdExtension *pExtension = (gfdExtension *)gfdChipAllocCore(24);
    gfdExtension_tag_8_t *pNode;

    gfdDevMemSetZero(pExtension, 24);
    gfdAtomicIncrement(&pExtension->ref.count);
    for (pNode = pSrc->tail; pNode != NULL; pNode = pNode->pNext) {
        while (true) {
            void (**pEntry)(void) = &gfdExtensionFuncTable[4 * (u16)pNode->typeId];
            gfdExtensionObject *pObject = ((gfdExtensionObject * (*)(gfdExtension_tag_8_t *))pEntry[1])(pNode);

            pObject->prev = NULL;
            if (pExtension->head != NULL) {
                pObject->next = pExtension->head;
                ((gfdExtensionObject *)pExtension->head)->prev = pObject;
                pExtension->head = pObject;
                break;
            }
            pExtension->tail = (gfdExtension_tag_8_t *)pObject;
            pObject->next = NULL;
            pExtension->head = pObject;
            pNode = pNode->pNext;
            if (pNode == NULL) {
                return pExtension;
            }
        }
    }
    return pExtension;
}
#else
INCLUDE_ASM(gfdExtensionCreate);
#endif

#ifdef NON_MATCHING
// 15/52 words differ
gfdExtension *gfdExtensionStreamRead(gfdStream *pStream)
{
    gfdExtension *pExtension = (gfdExtension *)gfdChipAllocCore(24);
    u32 count;

    gfdDevMemSetZero(pExtension, 24);
    gfdAtomicIncrement(&pExtension->ref.count);
    count = gfdStreamReadUInt32(pStream);
    if (count != 0) {
        do {
            while (true) {
                u32 typeId = gfdStreamReadUInt32(pStream);
                void (**pEntry)(void) = &gfdExtensionFuncTable[4 * (u64)(u16)typeId];
                gfdExtensionObject *pObject = ((gfdExtensionObject * (*)(gfdStream *))pEntry[2])(pStream);

                pObject->id = typeId;
                pObject->prev = NULL;
                if (pExtension->head != NULL) {
                    pObject->next = pExtension->head;
                    ((gfdExtensionObject *)pExtension->head)->prev = pObject;
                    count--;
                    pExtension->head = pObject;
                    break;
                }
                pExtension->tail = (gfdExtension_tag_8_t *)pObject;
                pObject->next = NULL;
                count--;
                pExtension->head = pObject;
                if (count == 0) {
                    return pExtension;
                }
            }
        } while (count != 0);
    }
    return pExtension;
}
#else
INCLUDE_ASM(gfdExtensionStreamRead);
#endif

#ifdef NON_MATCHING
// 20/40 words differ
s32 gfdExtensionStreamWrite(gfdStream *pStream, gfdExtension *pExtension)
{
    gfdExtension_tag_8_t *tail;
    gfdExtension_tag_8_t *node;
    s32 count;
    s32 total;

    count = 0;
    tail = pExtension->tail;
    while (tail)
    {
        tail = tail->pNext;
        count++;
    }
    total = gfdStreamWriteUInt32(pStream, count);
    node = (gfdExtension_tag_8_t *)pExtension->head;
    while (node)
    {
        total += gfdStreamWriteUInt32(pStream, node->typeId);
        total += ((s64 (*)(gfdStream *, gfdExtension_tag_8_t *))gfdExtensionFuncTable[4 * node->typeId + 3])(pStream, node);
        node = node->pNext;
    }
    return total;
}

#else
INCLUDE_ASM(gfdExtensionStreamWrite);
#endif

#ifdef NON_MATCHING
// 3/21 words differ
void gfdExtensionDestroy(gfdExtensionHead *pHead)
{
    gfdExtension_tag_8_t *pCallback;
    pCallback = pHead->pCallback;
    while (pCallback)
    {
        gfdExtension_tag_8_t *pNext = pCallback->pNext;
        ((void (*)(void *))gfdExtensionFuncTable[4 * pCallback->typeId])(pCallback);
        pCallback = pNext;
    }
    gfdChipFree(pHead);
}

#else
INCLUDE_ASM(gfdExtensionDestroy);
#endif

INCLUDE_ASM(j_gfdChipFree_0);
INCLUDE_ASM(gfdExtensionDescCreate);
#ifdef NON_MATCHING
// 24/31 words differ
s64 gfdExtensionDescRead(gfdStream *pStream)
{
    gfdExtensionDesc *pDesc;
    pDesc = (gfdExtensionDesc *)gfdChipAllocCore(40);
    gfdDevMemSetZero(pDesc, 40);
    *(u32 *)pDesc->unk0 = 0x10006;
    pDesc->key = gfdStreamReadInt32(pStream);
    pDesc->kind = gfdStreamReadInt32(pStream);
    pDesc->flags = gfdStreamReadInt32(pStream);
    return (s64)pDesc;
}

#else
INCLUDE_ASM(gfdExtensionDescRead);
#endif

#ifdef NON_MATCHING
// 4/22 words differ
s64 gfdExtensionDescWrite(gfdStream *pStream, u32 *pDesc)
{
    s32 cnt;
    cnt = gfdStreamWriteInt32(pStream, pDesc[6]);
    cnt += gfdStreamWriteInt32(pStream, pDesc[7]);
    return gfdStreamWriteInt32(pStream, pDesc[8]) + cnt;
}

#else
INCLUDE_ASM(gfdExtensionDescWrite);
#endif

INCLUDE_ASM(j_gfdChipFree_1);
INCLUDE_ASM(gfdExtensionPairCreate);
s64 gfdExtensionValueRead(gfdStream *pStream)
{
    gfdExtensionValue *pValue;
    pValue = (gfdExtensionValue *)gfdChipAllocCore(32);
    gfdDevMemSetZero(pValue, 32);
    *(u32 *)pValue->unk0 = 0x10008;
    pValue->value = gfdStreamReadFloat(pStream);
    pValue->valueFlags = gfdStreamReadUInt32(pStream);
    return (s64)pValue;
}


#ifdef NON_MATCHING
// 4/18 words differ
s64 gfdExtensionValueWrite(gfdStream *pStream, gfdExtensionValue *pValue)
{
    s32 cnt;
    s32 cnt2;
    s32 total;
    cnt = gfdStreamWriteFloat(pStream, pValue->value);
    cnt2 = gfdStreamWriteUInt32(pStream, pValue->valueFlags);
    total = cnt2 + cnt;
    return total;
}

#else
INCLUDE_ASM(gfdExtensionValueWrite);
#endif
