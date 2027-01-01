#include "include_asm.h"
#include "app/battle/script/btlScript.h"
#include "app/battle/btlNodeList.h"

#ifdef NON_MATCHING
// 34/100 words differ
s32 btl::ScriptCommand::AddList(gfw::SmartPointer<btl::event::Cutscene> pScene)
{
    s32 handle = 0;
    bool bUsed;

    do {
        bUsed = false;
        handle++;
        for (gfw::ListItem<> *pPos = m_objList.m_pHead; pPos != nullptr; pPos = pPos->m_pNext) {
            stCutScene *pEntry = reinterpret_cast<stCutScene *>(pPos + 1);
            if (pEntry->m_Handle == handle) {
                bUsed = true;
            }
        }
    } while (bUsed);

    gfw::ObjectList<> *pList = &m_objList;
    gfw::ListItem<> *pItem = pList->NewItem();
    pItem->m_pNext = nullptr;
    gfw::ListItem<> *&pPrev = pItem->m_pPrev;
    pPrev = pList->m_pTail;
    (pList->m_pTail == nullptr ? pList->m_pHead : pList->m_pTail->m_pNext) = pItem;
    pList->m_pTail = pItem;
    pList->m_Count++;
    stCutScene *pEntry = reinterpret_cast<stCutScene *>(pItem + 1);
    btlSmartPointerAssignCutscene(reinterpret_cast<gfw::SmartPointer_btl::GuiTalk_ *>(pEntry), reinterpret_cast<btlCutsceneHandle *>(&pScene));
    pEntry->m_Handle = handle;
    pEntry->m_IsActive = 0;
    return handle;
}
#else
INCLUDE_ASM(_ZN3btl13ScriptCommand7AddListEN3gfw12SmartPointerINS_5event8CutsceneEEE);
#endif

void btl::ScriptCommand::RemoveList(s32 handle)
{
    gfw::ObjectList<> *pList = &m_objList;
    gfw::ListItem<> *pItem = reinterpret_cast<gfw::ListItem<> *>(&pList->m_pHead);
    gfw::ListItem<> *pPos;

    while (true) {
        pItem = pItem->m_pNext;
        if (pItem == nullptr) {
            return;
        }
        stCutScene *pScene = reinterpret_cast<stCutScene *>(pItem + 1);
        if (pScene->m_Handle == handle) {
            break;
        }
    }
    pPos = reinterpret_cast<gfw::ListItem<> *>(&pList->m_pHead);
    do {
        pPos = pPos->m_pNext;
        if (pPos == nullptr) {
            return;
        }
    } while (pPos != pItem);
    if (pList->m_pHead == pItem) {
        gfw::ListItem<> *pNext = pItem->m_pNext;
        pList->m_pHead = pNext;
        (pNext == nullptr ? pList->m_pTail : pNext->m_pPrev) = nullptr;
    } else {
        gfw::ListItem<> *pPrev = pItem->m_pPrev;
        if (pList->m_pTail == pItem) {
            pList->m_pTail = pPrev;
            (pPrev != nullptr ? pPrev->m_pNext : pList->m_pHead) = nullptr;
        } else {
            gfw::ListItem<> *pNext = pItem->m_pNext;
            if (pPrev != nullptr) {
                pPrev->m_pNext = pNext;
            }
            if (pNext != nullptr) {
                pNext->m_pPrev = pPrev;
            }
        }
    }
    pList->DeleteItem(pItem);
    pList->m_Count--;
}

btl::ScriptCommand::stCutScene *btl::ScriptCommand::GetList(s32 handle)
{
    gfw::ListItem<> *pItem = reinterpret_cast<gfw::ListItem<> *>(&m_objList.m_pHead);
    while (true) {
        pItem = pItem->m_pNext;
        if (pItem == nullptr) {
            break;
        }
        stCutScene *pScene = reinterpret_cast<stCutScene *>(pItem + 1);
        if (pScene->m_Handle == handle) {
            return pScene;
        }
    }
    return nullptr;
}

INCLUDE_ASM(_ZN3btl13ScriptCommand18CreateCutSceneListERKN3gfw11PointerListINS1_12SmartPointerINS_6ActionEEEEEPS6_i);
INCLUDE_ASM(btlResultUpdateUnits);
INCLUDE_ASM(_ZN15btlCutsceneListD0Ev);
INCLUDE_ASM(_ZN15btlCutsceneList7NewNodeElll);
INCLUDE_ASM(_ZN15btlCutsceneList8FreeNodeEPv);
INCLUDE_ASM(gfw__SmartPointer_btl__event__Cutscene___dtor_2);
