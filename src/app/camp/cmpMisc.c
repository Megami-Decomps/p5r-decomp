#include "include_asm.h"
#include "app/camp/cmpMisc.h"
#include "app/camp/cmpMiscSkill.h"
#include "app/data/datPersonaPlayer.h"
#include "app/camp/cmpMiscQuest.h"
#include "app/script/scrTraceCode.h"
#include "app/sound/soundApp.h"
#include "app/camp/cmpBG.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/system/font/mesMisc.h"
#include "app/camp/cmpMain.h"
#include "app/camp/cmpStub.h"
#include "app/data/datPersona.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/camp/cmpConfig.h"
#include "app/graphics/polygon/polygon.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/system/shared/shdArchiver.h"
#include "app/camp/cmpDraw.h"
#include "app/field/fldMain.h"
#include "app/field/fldRiskMeterExt.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/camp/cmpMenu_2.h"
#include "app/camp/cmpSet.h"
#include "app/event/evtTask.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpDrawMoney.h"

INCLUDE_ASM(cmpMiscParamBlockUpdate);
INCLUDE_ASM(cmpMiscGetMenuItemFlag);
f32 cmpMiscGetMenuItemX(cmpMiscMenuItem *pItems, u16 idx)
{
    return pItems[idx].x;
}
f32 cmpMiscGetMenuItemY(cmpMiscMenuItem *pItems, u16 idx)
{
    return pItems[idx].y;
}
f32 cmpMiscGetMenuItemStart(cmpMiscMenuItem *pItems, u16 idx)
{
    return pItems[idx].start;
}
f32 cmpMiscGetMenuItemEnd(cmpMiscMenuItem *pItems, u16 idx)
{
    return pItems[idx].end;
}
f32 cmpMiscGetMenuItemRate(cmpMiscMenuItem *pItems, u16 idx)
{
    return pItems[idx].rate;
}
INCLUDE_ASM(cmpMiscGetTableCount);
INCLUDE_ASM(cmpMiscGetTableString);
INCLUDE_ASM(cmpFlagDraw);
#ifdef NON_MATCHING
// 52/68 words differ
f32 cmpDrawStatusSpr(s32 statusId, u32 color, u8 alpha, f32 x, f32 y, f32 depth, f32 scale, f32 rotate)
{
    sprWork_s *pSpr = cmpCmnGetSpr(0);
    s32 index = statusId;
    u32 spriteId;
    f32 width;
    f32 halfWidth;
    f32 height;

    if (datPersonaCheckSkillFlag())
    {
        switch (statusId)
        {
        case 2:
            index = 31;
            break;
        case 18:
            index = 32;
            break;
        }
    }
    spriteId = CMP_STATUS_SPR_IDS[index];
    width = j_cmpSpriteScreenX(pSpr, spriteId);
    halfWidth = width * 0.5f;
    height = cmpDrawSprGetHeight(pSpr, spriteId);
    j_cmpDrawScreenSprite(pSpr, spriteId, color >> 24, color >> 16, color >> 8, alpha, halfWidth + x, height * 0.5f + y, depth, scale, scale, rotate);
    return width;
}
#else
INCLUDE_ASM(cmpDrawStatusSpr);
#endif

#ifdef NON_MATCHING
// 19/28 words differ
f32 cmpGetStatusSprWidth(s64 statusId)
{
    sprWork_s *pSpr = cmpCmnGetSpr(0);
    s32 id = (s32)statusId;

    if (datPersonaCheckSkillFlag()) {
        if (id == 2) {
            return j_cmpSpriteScreenX(pSpr, CMP_STATUS_SPR_IDS[31]);
        } else if (id == 18) {
            return j_cmpSpriteScreenX(pSpr, CMP_STATUS_SPR_IDS[32]);
        }
    }
    return j_cmpSpriteScreenX(pSpr, CMP_STATUS_SPR_IDS[id]);
}

#else
INCLUDE_ASM(cmpGetStatusSprWidth);
#endif

INCLUDE_ASM(cmpMiscGetSkillMask);
INCLUDE_ASM(cmpMiscGetPartyList);
INCLUDE_ASM(cmpMiscGetMemberList);
bool cmpMiscChkMemberIn(s16 playerID)
{
    switch (playerID) {
    default:
        return false;
    case 1:
        return true;
    case 2:
        return j_datGetFlag(0x40000030);
    case 3:
        return j_datGetFlag(0x40000031);
    case 4:
        return j_datGetFlag(0x40000032);
    case 5:
        return j_datGetFlag(0x40000033);
    case 6:
        return j_datGetFlag(0x40000034);
    case 7:
        return j_datGetFlag(0x40000035);
    case 8:
        return j_datGetFlag(0x40000036);
    case 9:
        return j_datGetFlag(0x40000037);
    case 10:
        return j_datGetFlag(0x40000038);
    }
}

INCLUDE_ASM(cmpMiscGetMemberListEQUIP);
INCLUDE_ASM(cmpMiscBuildMemberList);
INCLUDE_ASM(cmpMiscGetPartyMemberIDs);
#ifdef NON_MATCHING
// 14/20 words differ
s32 cmpMiscMessageUpdate(s32 clsMode)
{
    mesMiscMessageUpdate(clsMode);
    if (mesMiscGetMessageState())
    {
        return 1;
    }
    mesStartSelMessage(clsMode);
    return 0;
}

#else
INCLUDE_ASM(cmpMiscMessageUpdate);
#endif

void cmpMiscChgToTop()
{
}

void cmpMiscChgFromTop()
{
}

INCLUDE_ASM(cmpMiscUpdate);
INCLUDE_ASM(cmpMiscPlayCursorSe);
INCLUDE_ASM(cmpBGRequestImd);
char cmpMiscDungeonEscapeCheck(void)
{
    return fldMainCheckTraestUse();
}

char cmpMiscCheckTraestCost()
{
    return 1;
}

s32 cmpMiscSetExit(void)
{
    soundAppPlayerPlaySingle(2);
    cmpBGAnimeStart(40);
    cmpGameDataInit(0);
    return 0;
}


INCLUDE_ASM(cmpMiscSetExitNoSE_0);
bool cmpMiscExitUpdate(u16 *pTimer, u8 *pAlpha, gfdCommonVec2 *pPos)
{
    return cmpBGSync();
}

void *cmpMiscGetQuestFlagPtr(s32 idx)
{
    u8 *pTable = (u8 *)cmpMiscQuestTable;

    return pTable + ((u32 *)pTable)[4] + (s64)idx * 36 + 16;
}
bool cmpMiscCheckQuestCond(s32 id, u16 kind)
{
    switch ((s16)kind) {
    case 0:
        if ((u8)cmpMiscGetQuestFlag(id) != 0) {
            return true;
        }
        break;
    case 1:
        if (cmpMiscTestQuestFlagBits(id, 1) & 1) {
            return true;
        }
        break;
    case 2:
        if ((u8)cmpMiscGetQuestFlag(id) > 4) {
            return true;
        }
        break;
    }
    return false;
}

#ifdef NON_MATCHING
// 11/20 words differ
void cmpMiscSetQuestState(s32 id, u16 kind, u8 on)
{
    switch ((s16)kind) {
    case 0:
        if (on & 1) {
            cmpMiscSetQuestEntryState(id, 1);
        }
        break;
    case 1:
        if (on & 1) {
            cmpMiscSetQuestFlagBits(id, 1);
        } else {
            cmpMiscClearQuestFlagBits(id, 1);
        }
        break;
    case 2:
        if (on & 1) {
            cmpMiscSetQuestEntryState(id, 5);
        }
        break;
    }
}

#else
INCLUDE_ASM(cmpMiscSetQuestState);
#endif

INCLUDE_ASM(cmpMiscGetTableEntry);
INCLUDE_ASM(cmpMiscGetSubTableEntry);
INCLUDE_ASM(evtEditorCheckClipboardCopyLatestCharaCamera);
INCLUDE_ASM(cmpMiscGetQuestNum);
INCLUDE_ASM(cmpMiscGetQuestStateValue);
INCLUDE_ASM(cmpMiscIsQuestActive);
void *cmpMiscGetDataEntryPtr(s32 idx)
{
    u8 *pTable = (u8 *)cmpMiscFlagTable;

    return pTable + ((u32 *)pTable)[4] + (s64)idx * 4 + 16;
}
s32 cmpMiscGetDataCount(void)
{
    u8 *p = (u8 *)cmpMiscFlagTable + ((u32 *)cmpMiscFlagTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(cmpCommand_QUEST_OFFER);
INCLUDE_ASM(cmpCommand_QUEST_END);
s32 cmpCommand_QUEST_CHECK_OFFER(void)
{
    scrSetIntReturnValue((u8)cmpMiscGetQuestFlag(scrGetIntPara(0)) != 0);
    return 1;
}

s32 cmpCommand_QUEST_CHECK_END(void)
{
    scrSetIntReturnValue((u8)cmpMiscGetQuestFlag(scrGetIntPara(0)) > 4);
    return 1;
}

s32 fclScript_MISSION_GET_STATE(void)
{
    scrSetIntReturnValue((u8)cmpMiscGetQuestFlag(scrGetIntPara(0)));
    return 1;
}
INCLUDE_ASM(fclScript_MISSION_SET_STATE);
INCLUDE_ASM(fclScript_MISSION_GET_RANK);
s64 fclScript_MISSION_UPDATE_EVERY_DAY(void)
{
    cmpMissionUpdateEveryDay();
    return 1;
}

#ifdef NON_MATCHING
// 6/12 words differ
s32 scrCommand_ADD_SUSPICION(void)
{
    scrSetIntReturnValue(fldRiskMeterGetLevel(scrGetIntPara(0)));
    return 1;
}
#else
INCLUDE_ASM(scrCommand_ADD_SUSPICION);
#endif

INCLUDE_ASM(cmpMiscTextureRelease);
INCLUDE_ASM(cmpMiscTextureLoadWait);
INCLUDE_ASM(cmpMiscTexReadSetPath);
#ifdef NON_MATCHING
// 2/32 words differ
void cmpMiscTexReadFree(cmpMiscTextureRef *pRef)
{
    if (pRef->pTexture != NULL) {
        bool bPrepared = gfdTextureCheckPrepared(pRef->pTexture);
        gfdTexture *pTexture = pRef->pTexture;

        if (bPrepared) {
            gfdTextureReleaseInside(pTexture);
        } else {
            gfdTaskStartCore(NULL, "CMP_MISC_TEXTURE_DEL", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpMiscTextureLoadWait, NULL, NULL, pTexture, NULL);
        }
        pRef->pTexture = NULL;
    }
}
#else
INCLUDE_ASM(cmpMiscTexReadFree);
#endif

#ifdef NON_MATCHING
// 51/112 words differ
bool cmpMiscTexReadSync(cmpMiscTextureRef *pRef)
{
    bool result = true;
    s32 next;

    switch (pRef->texId) {
    case 0:
        if (--pRef->refCount > 0) {
            return false;
        }
        if (pRef->pTexture != NULL) {
            bool bPrepared = gfdTextureCheckPrepared(pRef->pTexture);
            gfdTexture *pTexture = pRef->pTexture;
            if (bPrepared) {
                gfdTextureReleaseInside(pTexture);
            } else {
                gfdTaskStartCore(NULL, "CMP_MISC_TEXTURE_DEL", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpMiscTextureLoadWait, NULL, NULL, pTexture, NULL);
            }
            pRef->pTexture = NULL;
        }
        pRef->texId = 1;
        if (gfdTaskFindByName("CMP_MISC_TEXTURE_DEL") != NULL) {
            return false;
        }
        pRef->pTexture = gfdTextureCreateAsyncFromFile((char *)pRef->unk8, 1, 0);
        next = 3;
        break;
    case 1:
        if (gfdTaskFindByName("CMP_MISC_TEXTURE_DEL") != NULL) {
            return false;
        }
        pRef->pTexture = gfdTextureCreateAsyncFromFile((char *)pRef->unk8, 1, 0);
        next = 3;
        break;
    case 3:
        if (!gfdTextureCheckPrepared(pRef->pTexture)) {
            return false;
        }
        next = 4;
        break;
    case 4:
        return result;
    default:
        return false;
    }
    pRef->texId = next;
    return false;
}
#else
INCLUDE_ASM(cmpMiscTexReadSync);
#endif

gfdTask *startCmpMiscPlayerPanelDraw(gfdTask *pParent, u16 playerID)
{
    cmpMiscMenuLayout *pWork;
    gfdTask *pTask;

    pWork = (cmpMiscMenuLayout *)gfdMemCalloc(1, sizeof(cmpMiscMenuLayout));
    if (pWork == NULL) {
        return NULL;
    }
    pTask = gfdTaskStartCore(pParent, "cmpMiscPlayerPanelDraw", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpMiscPlayerPanelDrawMain, NULL, (void (*)(gfdTask *))cmpMiscTexReadEnd, pWork, NULL);
    if (pTask != NULL) {
        pWork->unk4 = 0;
        pWork->pPrim = (s64)plgPrimCreate((plgHandle_t *)cmpConfigDisplayGetPlgId(), 0);
        cmpMiscStatusEffectSetMember((cmpMiscStatusEffect *)pTask, playerID, 0);
    }
    return pTask;
}

INCLUDE_ASM(cmpMiscPlayerPanelDrawMain);
INCLUDE_ASM(cmpMiscTexReadEnd);
INCLUDE_ASM(cmpMiscStatusEffectSetMember);
bool cmpMiscIsQstScrDone(cmpMiscStatusEffect *pEffect)
{
    cmpMiscQstScrWork *pWork = pEffect->pEffectWork;

    if (!pWork->state) {
        return true;
    }
    if (pWork->isActive) {
        return pWork->isDone != 0;
    }
    return false;
}

INCLUDE_ASM(cmpMiscMenuDraw);
INCLUDE_ASM(cmpMiscDrawParamPolyLine);
INCLUDE_ASM(cmpMiscGetItemEntry);
INCLUDE_ASM(cmpMiscMenuMaskDraw);
void cmpMiscMenuPlgDraw(cmpMiscMenuLayout *pLayout)
{
    if (pLayout->flags & 4) {
        cmpDrawPlgRenderEx((plgPrim_t *)pLayout->pPrim, 0, pLayout->rectX, pLayout->rectY, 1.0f, pLayout->rectH, pLayout->rectZ, 0.0f, 0.0f, pLayout->rectW);
    }
    if (pLayout->styleFlags & 4) {
        cmpDrawPlgRenderEx((plgPrim_t *)pLayout->pPrim, 0, pLayout->uvX, pLayout->uvY, 1.0f, pLayout->uvH, pLayout->uvZ, 0.0f, 0.0f, pLayout->uvW);
    }
    if (pLayout->alignFlags & 4) {
        cmpDrawPlgRenderEx((plgPrim_t *)pLayout->pPrim, 0, pLayout->boxX, pLayout->boxY, 1.0f, pLayout->boxH, pLayout->boxZ, 0.0f, 0.0f, pLayout->boxW);
    }
    if (pLayout->clipFlags & 4) {
        cmpDrawPlgRenderEx((plgPrim_t *)pLayout->pPrim, 0, pLayout->shadowX, pLayout->shadowY, 1.0f, pLayout->shadowH, pLayout->shadowZ, 0.0f, 0.0f, pLayout->shadowW);
    }
}

INCLUDE_ASM(cmpMiscSprRotateDraw);
INCLUDE_ASM(cmpMiscInitRandomState);

void cmpMiscNoOp()
{
}

INCLUDE_ASM(cmpMiscInitLayout);
#ifdef NON_MATCHING
// 24/36 words differ
void cmpMiscQstScrInitLayout(cmpMiscStatusEffect *pEffect)
{
    cmpMiscQstScrWork *pWork = pEffect->pEffectWork;
    u32 flags = pWork->flags;

    if ((flags & 5) == 1)
    {
        pWork->unk71c = 0;
        pWork->unk720 = 0;
        pWork->effectTime = 7.0f;
        pWork->posEndX = -170.0f;
        pWork->posEndY = -500.0f;
        pWork->posStartX = 60.0f;
        pWork->posStartY = 21.0f;
        pWork->posMidX = 110.0f;
        pWork->posMidY = -250.0f;
        pWork->fadeTime = 50.0f;
        pWork->endFlag = 0;
        pWork->startFlag = 0;
        pWork->alphaStart = -170.0f;
        pWork->alphaEnd = -500.0f;
        pWork->flags = (flags & ~6) | 4;
        pWork->scaleX = 70.0f;
        pWork->scaleY = 70.0f;
    }
}
#else
INCLUDE_ASM(cmpMiscQstScrInitLayout);
#endif

bool cmpMiscQstScrIsIdle(cmpMiscStatusEffect *pEffect)
{
    return (pEffect->pEffectWork->flags & 6) == 0;
}

INCLUDE_ASM(cmpMiscStatusEffectSet);
INCLUDE_ASM(cmpMiscFormatNumber);
INCLUDE_ASM(cmpMiscMoneyPanelDrawExtra2);
INCLUDE_ASM(cmpMiscSkillAddStart);
INCLUDE_ASM(cmpMiscSkillAddMain);
INCLUDE_ASM(cmpMiscSkillAddEnd);
INCLUDE_ASM(scrCommand_SKILL_ADD);
INCLUDE_ASM(scrCommand_SKILL_ADD_CMM);
INCLUDE_ASM(cmpMiscSkillAddArseneStart);
INCLUDE_ASM(scrCommand_SKILL_ADD_ARSENE);
INCLUDE_ASM(cmpMiscSkillAddExStart);
INCLUDE_ASM(cmpMiscSkillAddExMain);
void cmpMiscSkillAddExEnd(gfdTask *pTask)
{
    gfdTask_tag_48_t *pData = (gfdTask_tag_48_t *)pTask->workData;
    gfdTask_tag_50_t *pWork;
    void **pType;

    if (pData->pTable != NULL) {
        j_gfdTaskKill_0(pData->pTable);
        pData->pTable = NULL;
    }
    evtTaskSetEvtActive(1);
    gfdMemFree(pData);
    pWork = pTask->pWork;
    if (pWork != NULL) {
        pType = pWork->pVtbl->pGet(pWork);
        while (pType != NULL) {
            if (pType == cmpMiscSkillAddExTypeInfo) {
                pWork->pVtbl->pRun(pWork);
                return;
            }
            pType = (void **)*pType;
        }
    }
}

INCLUDE_ASM(cmpMiscGetSkillAddList);
INCLUDE_ASM(scrCommand_FRIEND_SKILL_ADD);
INCLUDE_ASM(scrCommand_CHK_FRIEND_SKILL_ADD);
INCLUDE_ASM(scrCommand_FRIEND_GET_SP_SKILL);
void cmpMiscStatusCaptureStart(void)
{
    void **pWork;
    gfdTexture *pTexture;
    u32 width;

    if (cmpMiscStatusCaptureTask == NULL) {
        pWork = (void **)gfdMemCalloc(1, 16);
        cmpMiscStatusCaptureTask = gfdTaskStartCore(NULL, "CMP_MISC_STATUS_CAP", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpDrawTaskUpdate, NULL, (void (*)(gfdTask *))cmpMiscTextureDelete, pWork, NULL);
        width = gfdDeviceGetWidthA();
        pTexture = gfdTextureCreateBlank(width, gfdDeviceGetHeight(), 4, 0);
        pWork[1] = pTexture;
        gfdTextureSetWrap(pTexture, 2, 2);
        gfdRenderCaptureEx(52, (gfdTexture *)pWork[1], 0);
    }
}

INCLUDE_ASM(scrCommand_NEXT_SKILL_ADD);
INCLUDE_ASM(scrCommand_CHK_NEXT_SKILL_ADD);
INCLUDE_ASM(cmpMiscCreateTable);
INCLUDE_ASM(cmpMiscGetPersonaParam);
INCLUDE_ASM(cmpMiscGetListEntryPtr);
void *cmpMiscGetConfigItem(s32 idx)
{
    u8 *pTable = (u8 *)cmpMiscConfigItemTable;

    return pTable + ((u32 *)pTable)[4] + (s64)idx * 64 + 16;
}
INCLUDE_ASM(cmpMiscGetDetailEntryPtr);
void *cmpMiscGetQuestEntryPtr(s32 idx)
{
    u8 *pTable = (u8 *)cmpMiscQuestTableData;

    return pTable + ((u32 *)pTable)[4] + (s64)idx * 64 + 16;
}
INCLUDE_ASM(cmpMiscGetCalTable);
INCLUDE_ASM(cmpMiscGetCalTableCount);
INCLUDE_ASM(cmpMiscGetHelpEntryPtr);
INCLUDE_ASM(cmpMiscGetNameEntry);
INCLUDE_ASM(cmpMiscGetCalDayKind);
INCLUDE_ASM(cmpMiscCreateEquipSortTable);
s32 cmpMiscGetItemCategoryFlags(s64 category)
{
    return cmpMiscItemCategories[(s64)(s32)category * 4];
}

s32 cmpMiscGetItemRecordSize(void)
{
    return 8;
}

s64 cmpMiscGetItemCategoryEntries(s32 category)
{
    s32 *pCategory = cmpMiscItemCategories + category * 4;

    return *(s64 *)(pCategory + 2);
}
u32 cmpMiscGetItemCategoryCount(s64 category)
{
    return (cmpMiscItemCategories + (s32)category * 4)[1];
}

INCLUDE_ASM(cmpMiscInitCategories);
INCLUDE_ASM(cmpMiscGetEquipCategoryEntries);
u32 cmpMiscGetEquipCategoryCount(s64 category)
{
    return (cmpMiscCategories + (s32)category * 4)[1];
}

INCLUDE_ASM(cmpMiscGetBeforePartyData);
INCLUDE_ASM(cmpMiscGetAfterPartyData);
INCLUDE_ASM(cmpMiscGetMemberEquipList);
INCLUDE_ASM(cmpMiscGetMemberEquipTable);
INCLUDE_ASM(cmpSkillCheckFlag);
#ifdef NON_MATCHING
// 4/8 words differ
s16 *cmpGetShortTableEntry(s64 index)
{
    u8 *p = (u8 *)cmpShortTable + ((u32 *)cmpShortTable)[4] + 16;

    return (s16 *)p + (s32)index;
}
#else
INCLUDE_ASM(cmpGetShortTableEntry);
#endif

u32 cmpGetRecordCount(void)
{
    u8 *p = (u8 *)cmpRecordTable + ((u32 *)cmpRecordTable)[4];

    return ((u32 *)p)[2];
}

void *cmpRecordGetEntryPtr(s32 idx)
{
    u8 *pTable = (u8 *)cmpRecordTable;

    return pTable + ((u32 *)pTable)[4] + (s64)idx * 36 + 16;
}
void *cmpMiscGetBlockTableEntry(s32 idx)
{
    u8 *pTable = (u8 *)cmpBlockTable;

    return pTable + ((u32 *)pTable)[4] + (s64)idx * 64 + 16;
}
s32 cmpNameTableGetCount(void)
{
    u8 *p = (u8 *)cmpNameTableData + ((u32 *)cmpNameTableData)[4];

    return ((u32 *)p)[2];
}

cmpNameEntry *cmpNameTableGetEntryPtr(s32 idx)
{
    u8 *pTable = (u8 *)cmpNameTableData;
    void *pEntry = pTable + ((u32 *)pTable)[4] + (s64)idx * 48 + 16;

    return pEntry;
}
void *cmpDataGetString(s32 idx)
{
    u8 *pTable = (u8 *)cmpNameData;

    return pTable + ((u32 *)pTable)[4] + (s64)idx * 64 + 16;
}
void *cmpGetCampData(void)
{
    return cmpCampData;
}

u32 fclMoneyPanelGetValue(void)
{
    u8 *pObj = (u8 *)fclMoneyPanelObj;
    u8 *p = pObj + ((u32 *)pObj)[4];

    return ((u32 *)p)[2];
}
INCLUDE_ASM(cmpStartCheckPersonTask);
INCLUDE_ASM(cmpPersonaStatusProc);
INCLUDE_ASM(fclMenuTaskDestroy);
