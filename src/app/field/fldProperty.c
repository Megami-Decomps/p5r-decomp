#include "include_asm.h"
#include "app/field/fldProperty.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/utility/gfdProperty.h"
#include "target/core/src/graphics/gfdNode.h"

gfdNode *fldPropertySearh(gfdNode *pNode, char *pString)
{
    u32 a;
    u32 b;

    return (gfdNode *)findHierarchyRecursive(pNode, (u64)pString, (u64)&a, (u64)&b, 1);
}

INCLUDE_ASM(findHierarchyRecursive);
gfdItemArray *fldPropertyGetPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 40, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

INCLUDE_ASM(collectHierarchyRecursive);
INCLUDE_ASM(fldPropertyGetCameraProp);
gfdItemArray *fldPropertyGetLodCameraDistPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectLodCameraDistHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

void collectLodCameraDistHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, bool root)
{
    gfdPropertyChunk *pChunk;
    gfdItemArrayNewEntry_ret_t *pEntry;
    gfdNode *pChild;

    if (pNode->link.terminate == 0 || root)
    {
        if (pNode->property)
        {
            pChunk = gfdPropertyFind(pNode->property, "fldLODCameraDist");
            if (pChunk)
            {
                pEntry = gfdItemArrayNewEntry(pArray, 0);
                pEntry->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
                pEntry->value = pChunk->value;
            }
        }
        for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
        {
            collectLodCameraDistHierarchyRecursive(pChild, pArray, false);
        }
    }
}


gfdItemArray *fldPropertyGetDoorPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 4, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectDoorHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

void collectDoorHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, bool root)
{
    gfdPropertyChunk *pChunk;
    gfdNode *pChild;

    if (pNode->link.terminate != 0 && (root & 1) == 0)
    {
        return;
    }
    {
        if (pNode->property)
        {
            pChunk = gfdPropertyFind(pNode->property, "fldDoorObject");
            if (pChunk)
            {
                gfdItemArrayNewEntry_ret_t *pEntry = gfdItemArrayNewEntry(pArray, 0);

                *(s32 *)&pEntry->pEntry = pChunk->value;
            }
        }
        for (pChild = pNode->link.child; pChild; pChild = pChild->link.next)
        {
            collectDoorHierarchyRecursive(pChild, pArray, 0);
        }
    }
}


gfdItemArray *fldPropertyGetBoxPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 8, NULL, 0xFF000007);
    char root;

    gfdNodeEvaluateWorldTransform(pNode);
    collectBoxHierarchyRecursive(pNode, pArray, root);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

void collectBoxHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, char root)
{
    gfdNode *pChild;

    if (pNode->property && gfdPropertyFind(pNode->property, "fldRoofVolumeBoundingBox"))
    {
        gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
    }
    else
    {
        for (pChild = pNode->link.child; pChild; pChild = pChild->link.next)
        {
            collectBoxHierarchyRecursive(pChild, pArray, 0);
        }
    }
}


gfdItemArray *fldPropertyGetEncountPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);
    char root;

    gfdNodeEvaluateWorldTransform(pNode);
    collectEncHierarchyRecursive(pNode, pArray, root);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

void collectEncHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, char root)
{
    gfdPropertyChunk *pChunk;
    gfdItemArrayNewEntry_ret_t *pEntry;
    gfdNode *pChild;

    if (pNode->property)
    {
        pChunk = gfdPropertyFind(pNode->property, "fldLookatPoint");
        if (pChunk)
        {
            pEntry = gfdItemArrayNewEntry(pArray, 0);
            pEntry->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
            pEntry->value = 1137180672;
            if (pChunk->kind == 2)
            {
                pEntry->value = pChunk->value;
            }
        }
    }
    for (pChild = pNode->link.child; pChild; pChild = pChild->link.next)
    {
        collectEncHierarchyRecursive(pChild, pArray, 0);
    }
}


INCLUDE_ASM(fldPropertyGetHitObjectPropList);
INCLUDE_ASM(collectHitObjectHierarchyRecursive);
INCLUDE_ASM(fldPropertyFreeHitObject);
gfdItemArray *fldPropertyGetGimmickPropList(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    collectGimmickHierarchyRecursive(pNode, pArray, 1);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

void collectGimmickHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, bool root)
{
    gfdPropertyChunk *pChunk;
    gfdItemArrayNewEntry_ret_t *pEntry;
    gfdNode *pChild;

    if (pNode->link.terminate == 0 || root)
    {
        if (pNode->property)
        {
            pChunk = gfdPropertyFind(pNode->property, "fldGimmick_HitObject");
            if (pChunk)
            {
                pEntry = gfdItemArrayNewEntry(pArray, 0);
                pEntry->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pNode;
                pEntry->value = pChunk->value;
            }
        }
        for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
        {
            collectGimmickHierarchyRecursive(pChild, pArray, false);
        }
    }
}


gfdItemArray *fldPropertyCreateMementosItems(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    fldPropertyAddMementosItems((fldPropertyObj *)pNode, pArray, true);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

void fldPropertyAddMementosItems(fldPropertyObj *pObj, gfdItemArray *pArray, bool root)
{
    gfdPropertyChunk *pChunk;
    gfdItemArrayNewEntry_ret_t *pEntry;
    fldPropertyObj *pChild;

    if (pObj->active && !root)
    {
        return;
    }
    if (pObj->pProperty)
    {
        pChunk = gfdPropertyFind(pObj->pProperty, "fldMementosIcon");
        if (pChunk)
        {
            pEntry = gfdItemArrayNewEntry(pArray, 0);
            pEntry->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pObj;
            pEntry->value = pChunk->value;
        }
    }
    for (pChild = pObj->pFirstChild; pChild; pChild = pChild->unke0)
    {
        fldPropertyAddMementosItems(pChild, pArray, false);
    }
}


char fldPropertyGetPhysicsPropList(gfdNode *pNode, fldPropPhysics_t *pProp)
{
    char root;

    if (pNode)
    {
        return collectPhysicsHierarchyRecursive(pNode, pProp, root);
    }
    return 0;
}

INCLUDE_ASM(collectPhysicsHierarchyRecursive);
INCLUDE_ASM(fldMaskObjectAssignNodeMDT);
gfdItemArray *fldPropertyCollectSemi(gfdNode *pNode)
{
    gfdItemArray *pArray = gfdItemArrayCreateHint(10, 16, NULL, 0xFF000007);

    gfdNodeEvaluateWorldTransform(pNode);
    fldPropertyAddSemiItems((fldPropertyObj *)pNode, pArray, true);
    if (pArray->count > 0)
    {
        return pArray;
    }
    gfdItemArrayRelease(pArray);
    return NULL;
}

INCLUDE_ASM(fldPropertyAddSemiItems);
INCLUDE_ASM(fldPropertyFindKindObj);
INCLUDE_ASM(fldPropertyFindLeaf);
void findPointCameraObjHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray)
{
    gfdObject *pObj;
    gfdNode *pChild;

    for (pObj = pNode->objectHead; pObj; pObj = pObj->next)
    {
        if (pObj->id == 5)
        {
            gfdItemArrayNewEntry(pArray, 0)->pEntry = (gfdItemArrayNewEntry_ret_t_0_t *)pObj;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        findPointCameraObjHierarchyRecursive(pChild, pArray);
    }
}

INCLUDE_ASM(findObjectHierarchyRecursive);
#ifdef NON_MATCHING
// 2/48 words differ
void findActionObjectHierarchyRecursive(gfdNode *pNode, gfdItemArray *pArray, fldPropertyListHead *pHead, bool root)
{
    fldPropertyListHead *pEntry;
    gfdNode *pChild;
    u8 *pItem;
    s64 count;
    s64 i;

    if (!root && pNode->property && gfdPropertyFind(pNode->property, "fldActionHitObject"))
    {
        count = pArray->count;
        pItem = (u8 *)pArray->buffer;
        for (i = 0; i < count; i++)
        {
            pEntry = (fldPropertyListHead *)pItem;
            if (pEntry != pHead && pEntry->pNode == pNode)
            {
                pEntry->pNext = pHead->pFirst;
                pHead->pFirst = pEntry;
                pEntry->pOwner = pHead;
                break;
            }
            pItem += pArray->element;
        }
    }
    for (pChild = (gfdNode *)pNode->link.child; pChild; pChild = pChild->link.next)
    {
        findActionObjectHierarchyRecursive(pChild, pArray, pHead, false);
    }
}
#else
INCLUDE_ASM(findActionObjectHierarchyRecursive);
#endif
