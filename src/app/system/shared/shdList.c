#include "include_asm.h"
#include "app/system/shared/shdList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 31/52 words differ
ilist_s *list_create(s32 size, void *proc)
{
    struct
    {
        s32 value;
        ilist_s *pList;
    } req;
    s32 total = size + 40;
    ilist_s *plist = NULL;
    bool failed = false;

    if (proc != NULL)
    {
        req.value = total;
        req.pList = NULL;
        if (((s32(*)(s32, void *, void *, void *))proc)(4, NULL, NULL, &req) != 0)
        {
            plist = req.pList;
            failed = plist == NULL;
        }
    }
    if (failed)
    {
        return NULL;
    }
    if (plist == NULL)
    {
        plist = (ilist_s *)gfdMemAllocCore(total);
    }
    j_memset_got(plist, 0, total);
    if (size != 0)
    {
        plist->pWork = plist + 1;
    }
    plist->proc = proc;
    if (proc != NULL)
    {
        ((s32(*)(s32, ilist_s *, void *, void *))proc)(0, plist, NULL, NULL);
    }
    return plist;
}
#else
INCLUDE_ASM(list_create);
#endif

void list_release(ilist_s *plist)
{
    struct
    {
        s32 value;
        ilist_s *pList;
    } req;

    list_deleteAll_0(plist);
    if (plist->proc != NULL)
    {
        ((s32(*)(s32, ilist_s *, void *, void *))plist->proc)(1, plist, NULL, NULL);
        if (plist->proc != NULL)
        {
            req.value = 0;
            req.pList = plist;
            if (((s32(*)(s32, void *, void *, void *))plist->proc)(5, NULL, NULL, &req) != 0)
            {
                return;
            }
        }
    }
    gfdMemFree(plist);
}

INCLUDE_ASM(list_deleteAll_0);
list_getWork_ret_t *list_getWork(ilist_s *plist)
{
    return plist->pWork;
}

INCLUDE_ASM(list_add);
iitem_s *list_getRear(ilist_s *plist)
{
    return plist->pRear;
}

INCLUDE_ASM(shdListInvokeCallbackAt);
iitem_s *list_getItem(ilist_s *plist, s32 num)
{
    iitem_s *result = plist->pHead;
    s32 i = 1;
    if (num >= 1 && result != NULL)
    {
        while (1)
        {
            result = result->pNext;
            if (i >= num || result == NULL)
            {
                break;
            }
            i++;
        }
    }
    return result;
}

INCLUDE_ASM(list_deleteItem);
iitem_s *list_getHead(ilist_s *plist)
{
    return plist->pHead;
}

u32 list_getItemNum(ilist_s *pList)
{
    return pList->count;
}

s32 list_getNo(ilist_s *plist, iitem_s *pitem)
{
    if (pitem->pList != plist)
    {
        return -1;
    }
    iitem_s *node = plist->pHead;
    if (node == NULL)
    {
        return -1;
    }
    s32 result = 0;
    while (node != pitem)
    {
        node = node->pNext;
        result++;
        if (node == NULL)
        {
            return -1;
        }
    }
    return result;
}

list_getParentList_ret_t *list_getParentList(iitem_s *pItem)
{
    return pItem->pWork;
}

void itfItemSetWork(iitem_s *item, void *work)
{
    item->pWork = work;
}
