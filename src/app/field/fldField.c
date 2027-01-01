#include "include_asm.h"
#include "app/field/fldField.h"
#include "app/field/fldSoundPlay.h"

INCLUDE_ASM(fldFieldAddEnemyNode);
INCLUDE_ASM(fldFieldAddRandNode);
INCLUDE_ASM(fldFieldAddUniqueNode);
INCLUDE_ASM(fldFieldAddModeNode);
INCLUDE_ASM(fldFieldAddPairNode);
INCLUDE_ASM(fldFieldAddDuoNode);
INCLUDE_ASM(fldFieldAddOnceNode);
INCLUDE_ASM(fldFieldAddTripleNode);
fldFieldNode *fldFieldNewNode(fldFieldNodeOwner *pOwner)
{
    fldFieldNodeList *pList = &pOwner->list;
    fldFieldLink *pLink;
    fldFieldLink *pEnds;
    fldFieldLink *pTailLink;
    fldFieldNode *pNode;
    pNode = pList->pAllocOps->pAllocNode(pList);
    pLink = &pNode->link;
    pEnds = &pList->head;
    pLink->pNext = NULL;
    pLink->pPrev = pEnds->pPrev;
    pTailLink = pEnds->pPrev != NULL ? &pEnds->pPrev->link : pEnds;
    pTailLink->pNext = pNode;
    pList->count++;
    pEnds->pPrev = pNode;
    pNode->lockCount = 0;
    pNode->id = 512;
    pNode->marked = 0;
    pNode->timer = 0;
    pNode->pData = NULL;
    pNode->countA = 3;
    pNode->countB = 0;
    pNode->targetId = -1;
    pNode->state = 1;
    return pNode;
}
INCLUDE_ASM(fldFieldSelectFormation);
INCLUDE_ASM(fldFieldAddCoinNode);
INCLUDE_ASM(fldFieldRunActions);
INCLUDE_ASM(fldFieldAddChoiceNode);
INCLUDE_ASM(fldFieldAddPickNode);
INCLUDE_ASM(fldFieldAddStepNode);
INCLUDE_ASM(fldFieldResetAddNode);
INCLUDE_ASM(fldFieldResetAddTripleNode);
INCLUDE_ASM(fldFieldResetAddNodeSet);
INCLUDE_ASM(fldFieldResetAddNodeKind);
