#include "include_asm.h"
#include "app/shared/shdPersona.h"
#include "app/camp/cmpDrawEffect.h"
#include "app/camp/cmpDrawHelp.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/camp/cmpSet.h"
#include "app/unknown/fldSwitchBindingArea.h"
#include "app/data/datPersona.h"
#include "app/mission/msnWindow.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "app/camp/cmpDrawRate.h"
#include "app/camp/cmpDraw.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"
#include "app/camp/cmpRootMouse.h"
#include "app/camp/cmpUse.h"
#include "app/data/datGlobal.h"
#include "app/data/datCalc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/community/cmmCommunity.h"
#include "app/community/cmmMiscComplete.h"
#include "app/shared/shdModelUI.h"
#include "app/data/datTable.h"
#include "app/event/evtMath.h"

void shdPersonaStatusNoop()
{
}

bool shdResultChkReady(void)
{
    return true;
}

INCLUDE_ASM(shdPersonaStatusTaskStart);
INCLUDE_ASM(shdPersonaStatusTaskUpdate);
INCLUDE_ASM(shdPersonaStatusTaskDestroy);
void shdPersonaStatusEnd(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    s32 *pFlags = (s32 *)&pWork->flags;
    s32 *pState = (s32 *)&pWork->pRes;

    if ((*pFlags & 2) && *pState == 2) {
        shdPersonaStatusUpdate(pTask, 0);
    } else {
        *pFlags &= ~2;
    }
    *pState = 3;
}

INCLUDE_ASM(shdPersonaStatusUpdate);
INCLUDE_ASM(shdPersonaStatusChkEnd);
INCLUDE_ASM(shdPersonaStatusSetOtPriority);
INCLUDE_ASM(shdPersonaStatusSetPersonaWork);
INCLUDE_ASM(shdPersonaStatusSetParam);
INCLUDE_ASM(shdPersonaWorkCopyDefault);
INCLUDE_ASM(shdPersonaWorkCopy);
INCLUDE_ASM(shdPersonaStatusGetWorkData);
INCLUDE_ASM(shdPersonaStatusInitDispRight);
INCLUDE_ASM(shdPersonaStatusSetDispData);
INCLUDE_ASM(shdPersonaStatusCalcParamDiff);
INCLUDE_ASM(shdPersonaStatusSetDispFlag);
INCLUDE_ASM(shdPersonaStatusSetRect);
INCLUDE_ASM(shdPersonaStatusSetArea);
INCLUDE_ASM(shdPersonaStatusSetUserData);
INCLUDE_ASM(shdPersonaStatusChgType);
INCLUDE_ASM(shdPersonaStatusSetCursor);
INCLUDE_ASM(shdPersonaStatusMoveCursor);
INCLUDE_ASM(shdPersonaStatusGetCursor);
void shdPersonaStatusSetAddParams(gfdTask *pTask, u8 *paramsUp)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    u64 mode = pWork->state;

    if (mode <= 8 && ((0x1BFu >> mode) & 1)) {
        btlPersonaStatusFill(*(datPersonaWork **)&pWork->unk19[23], *(u16 *)&pWork->unk3d[3],
                             (btlPersonaStatusParam *)&pWork->visFlags, shdPersonaStatusModeParamTable[mode]);
    }
    pWork->slotPrio = paramsUp[0];
    pWork->slotSelect = paramsUp[1];
    pWork->slotSpan = paramsUp[2];
    pWork->slotHint = paramsUp[3];
    pWork->slotLink = paramsUp[4];
}

void shdPersonaStatusNop()
{
}

INCLUDE_ASM(shdPersonaStatusStartEffect);
bool shdPersonaStatusChkEnabled(gfdTask *pTask)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    return (pWork->flags & 0x400000) == 0;
}

INCLUDE_ASM(shdPersonaStatusClearParamDiff);
INCLUDE_ASM(shdPersonaStatusClearBonusWork);
INCLUDE_ASM(shdPersonaSkillShuffleSelectTask);
INCLUDE_ASM(shdPersonaStatusClearSkillSlotFlags);
INCLUDE_ASM(shdPersonaStatusSetSkillSlotIds);
s32 shdPersonaStatusChkFade(gfdTask *pTask)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    return (pWork->animFlags & 6) != 0;
}

INCLUDE_ASM(shdPersonaStatusOpen);
INCLUDE_ASM(shdPersonaStatusResetCursor);
INCLUDE_ASM(shdPersonaStatusCommonFadeIn);
INCLUDE_ASM(shdPersonaEffectInitRing);
#ifdef NON_MATCHING
// 7/12 words differ
void shdPersonaStatusSetShadowFlag(shdPersonaShadowHandle *pHandle, char bClear)
{
    if (pHandle != NULL)
    {
        s32 bit = ((bClear & 1) != 0) ? 0 : 128;
        shdPersonaShadowHandleState *pState = pHandle->pState;
        s32 flags = pState->flags;
        flags &= 0xFFFFFF7F;
        pState->flags = flags | bit;
    }
}

#else
INCLUDE_ASM(shdPersonaStatusSetShadowFlag);
#endif

INCLUDE_ASM(shdPersonaStatusEndBackground);
INCLUDE_ASM(shdPersonaStatusUpdateEffects);
INCLUDE_ASM(shdPersonaEffectInitBurst);
INCLUDE_ASM(shdPersonaEffectInitScatter);
INCLUDE_ASM(shdPersonaEffectInitSpiral);
INCLUDE_ASM(shdPersonaEffectInitFan);
INCLUDE_ASM(shdPersonaStatusUpdate_0);
INCLUDE_ASM(shdPersonaTaskSetScreenTexture);
#ifdef NON_MATCHING
// 3/16 words differ
bool shdPersonaChkSkillSlotValid(shdPersonaSkillSlotTask *pTask)
{
    shdPersonaStatusHandle *pStatus = (shdPersonaStatusHandle *)pTask->pState->pStatus;
    bool bValid = false;

    if (pStatus) {
        shdPersonaSkillSlotInfo *pOwner = pStatus->pOwner;

        if (pOwner->pNext && pOwner->flags && pOwner->isOpen) {
            bValid = !(pOwner->attr & 0x80);
        }
    }
    return bValid;
}
#else
INCLUDE_ASM(shdPersonaChkSkillSlotValid);
#endif

s32 shdPersonaGetSkillSlotFlag(shdPersonaSkillFlagTask *pTask, s16 slot)
{
    return *(u8 *)(pTask->pFlags + slot + 74);
}

s32 shdPersonaStatusChkAnim(gfdTask *pTask)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    return (pWork->animFlags & 6) != 0;
}

INCLUDE_ASM(shdPersonaStatusInitDisp);
bool shdPersonaChkSkillSelectActive(gfdTask *pTask)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;

    if ((pWork->flags & 0x2000000) != 0 && (pWork->unk2d2c[0] & 4) == 0) {
        return true;
    }
    return false;
}

INCLUDE_ASM(shdPersonaStatusUpdateEquip);
INCLUDE_ASM(shdPersonaStatusUpdateSparkle);
INCLUDE_ASM(shdPersonaStatusUpdateDisp);
INCLUDE_ASM(shdPersonaStatusUpdateSparkleEx);
INCLUDE_ASM(shdPersonaStatusSklHelpCursorUpdate);
INCLUDE_ASM(shdPersonaStatusPlaySe);
INCLUDE_ASM(shdPersonaStatusUpdateEquipRight);
INCLUDE_ASM(shdPersonaStatusUpdateSparkleRight);
INCLUDE_ASM(shdPersonaStatusSetParamRight);
INCLUDE_ASM(shdPersonaTaskStartParticle);
INCLUDE_ASM(shdPersonaStatusClearEffect);
bool shdPersonaChkDispEnable(gfdTask *pTask)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    return (pWork->unk2464[0] & 2) == 0;
}

INCLUDE_ASM(shdPersonaStatusMainRight);
INCLUDE_ASM(shdPersonaStatusMainLeft);
INCLUDE_ASM(shdPersonaDrawStarShape);
INCLUDE_ASM(shdPersonaDrawGradientBand);
INCLUDE_ASM(shdPersonaSetDefaultRange);
INCLUDE_ASM(shdPersonaStatusStartLeft);
INCLUDE_ASM(shdPersonaStatusInitWork);
INCLUDE_ASM(shdPersonaStatusStartRight);
INCLUDE_ASM(shdSkillListCursorUpdate);
INCLUDE_ASM(shdPersonaStockSearchWork);
INCLUDE_ASM(shdPersonaStatusSklHelpCursorUpdateEx);
INCLUDE_ASM(shdPersonaSetSkillSelectIndex);
INCLUDE_ASM(shdPersonaSkillSelectEnter);
INCLUDE_ASM(shdPersonaStatusAddSkillList);
INCLUDE_ASM(shdPersonaStatusSetSkill);
#ifdef NON_MATCHING
// 41/68 words differ
s32 shdPersonaStatusSetBonusSkillData(gfdTask *pTask, s16 slot, s16 skillId, char bFlag)
{
    shdPersonaBonusSkillWork *pWork = (shdPersonaBonusSkillWork *)pTask->workData;
    u16 *pList;
    u16 *pNext;
    u16 *pSrc;
    s32 i;
    s32 k;

    if (datPersonaWorkReplaceSkill(pWork->pPersona, slot, skillId) == -1)
    {
        return 0;
    }
    shdPersonaPanelWorkReplaceSkill(&pWork->panel, slot, skillId, bFlag & 1);
    pWork = (shdPersonaBonusSkillWork *)pTask->workData;
    gfdDevMemCopy(&pWork->skills, &pWork->skillsBackup, sizeof(pWork->skills));
    pList = pWork->skills.list;
    pNext = &pWork->skills.list[1];
    i = 0;
    while (i < 32 && pList[i] != 0)
    {
        k = i;
        if (datPersonaWorkSearchSkill(pWork->pPersona, pList[i]) == -1)
        {
            i++;
            continue;
        }
        if (k < 31)
        {
            pSrc = &pNext[k];
            for (; k < 31; k++, pSrc++)
            {
                if (*pSrc == 0)
                {
                    break;
                }
                pSrc[-1] = *pSrc;
            }
        }
        pList[k] = 0;
        i = 0;
    }
    return 1;
}
#else
INCLUDE_ASM(shdPersonaStatusSetBonusSkillData);
#endif

INCLUDE_ASM(shdPersonaReplaceSkills);
INCLUDE_ASM(shdPersonaSkillSwapSlots);
INCLUDE_ASM(shdPersonaStatusPlayCancelSe);
INCLUDE_ASM(shdPersonaSkillEffectStart);
INCLUDE_ASM(shdPersonaSkillEffectStartEx);
s32 shdPersonaStatusChkSklEffect(gfdTask *pTask)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    shdSkillSelectWork *pSelect = (shdSkillSelectWork *)&pWork->unk68[188];
    if ((pWork->flags & 0x200000) != 0) {
        if ((u8)shdSkillSelectUpdate(pSelect) == 0) {
            return 1;
        }
    } else {
        if ((u8)shdSkillMenuUpdate((shdSkillMenuWork *)pSelect) == 0) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM(shdPersonaStatusResetSklCursor);
void shdPersonaStatusNop_0()
{
}

INCLUDE_ASM(shdPersonaStatusSetStatusFlags);
INCLUDE_ASM(shdPersonaStatusInitBonusEffect);
INCLUDE_ASM(shdPersonaStatusChkFlag27);
INCLUDE_ASM(shdPersonaSkillSwapSeqEnd);
INCLUDE_ASM(shdPersonaStatusRestartEffects);
INCLUDE_ASM(shdPersonaStatusInitStripeA);
INCLUDE_ASM(shdPersonaStatusInitStripeB);
INCLUDE_ASM(shdPersonaStatusBonusSkillOff);
INCLUDE_ASM(shdPersonaStatusClearSkillCardSel);
INCLUDE_ASM(shdPersonaStatusRandomizeParams);
INCLUDE_ASM(shdPersonaStatusGetModelByte);
INCLUDE_ASM(shdPersonaStatusUpdateModelAnim);
INCLUDE_ASM(shdPersonaModelAnimSet);
s32 shdPersonaStatusGetFlag(gfdTask *pTask)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    return pWork->flags;
}

INCLUDE_ASM(shdPersonaStatusFlagOn);
gfdTask *shdPersonaStatusFlagOff(gfdTask *pTask, s32 flags)
{
    shdPersonaStatusTaskWork *pWork = (shdPersonaStatusTaskWork *)pTask->workData;
    u32 value = pWork->flags & ~flags;

    pWork->flags = value;
    if ((value & 0x50000000) == 0) {
        pWork->pModelRef->pModelData->flags &= ~1;
    }
    return pTask;
}

INCLUDE_ASM(shdPersonaStatusFlagHiOn);
INCLUDE_ASM(shdPersonaStatusFlagHiOff);
INCLUDE_ASM(shdPersonaStatusFlag2On);
INCLUDE_ASM(shdPersonaStatusFlag2Off);
INCLUDE_ASM(shdPersonaStatusResetModelParam);
INCLUDE_ASM(shdPersonaModelResetParam);
INCLUDE_ASM(shdPersonaStatusSetPos);
void shdPersonaStatusSyncNoop()
{
}

INCLUDE_ASM(shdPersonaInitDispColor);
f32 shdPersonaGetCameraDistScale(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    shdPersonaTaskSub *pSub = pWork->pPersonaTask;
    f32 scale = 1.0f;

    if (pSub != NULL)
    {
        shdPersonaTaskData *pData = pSub->pPersonaWork;
        u32 personaId = pData->personaId;
        shdPersonaDispData *pDispData = pData->pDispData;
        shdPersonaDispData *pDisp;

        if (pData->dataMode == 2)
        {
            shdPersonaDispTable *pDispTable = pData->pDispTable;

            if (pDispData == NULL || pDispTable == NULL)
            {
                return scale;
            }
            u32 modelIndex = (u16)datTableGetModelIndex(personaId);
            if (modelIndex >= 464)
            {
                pDisp = &pDispTable->pExtraRecords[modelIndex - 464];
            }
            else if (modelIndex >= 161 && modelIndex - 141 <= 209)
            {
                pDisp = &pDispTable->records[modelIndex - 141];
            }
            else
            {
                pDisp = &pDispData[modelIndex];
            }
        }
        else
        {
            if (pDispData == NULL)
            {
                return scale;
            }
            pDisp = &pDispData[personaId];
        }
        if (pDisp != NULL)
        {
            f32 camDist = pDisp->camDist;
            gfdCommonVec3 defPos;

            shdModelUIGetDefCameraPos(&defPos);
            f32 range = camDist - defPos.z;
            f32 base = 0.0f - defPos.z;

            scale = 1.0f / (base / range);
        }
    }
    return scale;
}

INCLUDE_ASM(shdPersonaSetOwnerArgs);
INCLUDE_ASM(shdPersonaStatusGetDispCtlProc);
INCLUDE_ASM(shdPersonaMouseWorkCreate);
INCLUDE_ASM(shdPersonaMouseWorkDestroy);
INCLUDE_ASM(shdPersonaApplyBonusParam);
INCLUDE_ASM(shdPersonaLvUpSeqStartEx);
INCLUDE_ASM(shdPersonaLvUpSeqMain);
INCLUDE_ASM(shdPersonaLvUpSeqDell);
bool shdPersonaStatusIsEnd(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    return *(s32 *)&pWork->pMesh == 14;
}

INCLUDE_ASM(shdPersonaLvUpSeqEnd);
INCLUDE_ASM(shdPersonaGetPersonaId);
#ifdef NON_MATCHING
// 4/36 words differ
gfdTask *shdPersonaLvUpStart(gfdTask *pParent)
{
    gfdTask *pTask = gfdTaskFindByName("SHD_PERSONA_LVUP_EFF");

    if (!pTask) {
        void *pWork = gfdMemCalloc(1, 588);

        return gfdTaskStartCore(pParent, "SHD_PERSONA_LVUP_EFF", 16, 0, 0, 0, shdPersonaLvUpUpdate, NULL, shdPersonaLvUpFree, pWork, NULL);
    }
    return pTask;
}
#else
INCLUDE_ASM(shdPersonaLvUpStart);
#endif

INCLUDE_ASM(shdPersonaLvUpUpdate);
s64 shdPersonaLvUpFree(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

#ifdef NON_MATCHING
// 2/16 words differ
s32 shdPersonaLvUpChkEnd(void)
{
    gfdTask *pTask = gfdTaskFindByName("SHD_PERSONA_LVUP_EFF");

    if (pTask) {
        shdPersonaLvUpTaskWork *pWork = (shdPersonaLvUpTaskWork *)pTask->workData;

        return pWork->endFlags & 1;
    }
    return 1;
}
#else
INCLUDE_ASM(shdPersonaLvUpChkEnd);
#endif

INCLUDE_ASM(shdPersonaSkillSelectSeqStart);
INCLUDE_ASM(shdPersonaSkillSelectSeqMain);
INCLUDE_ASM(shdPersonaSkillSelectSeqDell);
char shdPersonaSkillSelectSeqCheckEnd(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    return *((s32 *)&pWork->pWorkPart + 1) == 8;
}

s32 shdPersonaSkillSelectSeqEnd(gfdTask *id)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)id->workData;
    s32 result = ((s16 *)&pWork->pWorkPart)[1];
    gfdTask_tag_48_t_18_t_48_t *pState = pWork->pNode->pState;
    if (result > 7) {
        result = -1;
    }
    shdPersonaSetCheckFlag((shdPersonaCheckFlagHolder *)&pState->unk0[292], 0);
    gfdTaskKill(id);
    return result;
}

INCLUDE_ASM(shdPersonaSetWorkId);
INCLUDE_ASM(shdPersonaParamUpSeqStart);
INCLUDE_ASM(shdPersonaParamUpMain);
INCLUDE_ASM(shdPersonaParamUpDell);
bool shdPersonaChkBonusState(shdPersonaBonusState *a0)
{
    return a0->pEntry->state == 3;
}

INCLUDE_ASM(shdPersonaParamBonusStart);
INCLUDE_ASM(shdPersonaSkillSelectSeqUpdate);
s64 shdPersonaParamBonusFree(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

bool shdPersonaParamBonusChkEnd(gfdTask *pTask)
{
    s32 *pWork = (s32 *)pTask->workData;
    s32 mode = pWork[1];
    if (mode == 8 || (mode == 2 && (*(u8 *)pWork & 3) == 0)) {
        return true;
    }
    return false;
}

INCLUDE_ASM(shdPersonaTaskSetModeOne);
INCLUDE_ASM(shdPersonaTaskSetModeTwo);
INCLUDE_ASM(j_gfdTaskKill_3);
INCLUDE_ASM(shdPersonaSwapDispDataEndian);
#ifdef NON_MATCHING
// 2/8 words differ
void shdPMDDGetFileName(char *pFileName)
{
    strcpy(pFileName, "init/shdPersona.pdd");
}

#else
INCLUDE_ASM(shdPMDDGetFileName);
#endif

INCLUDE_ASM(shdPersonaLoadDispData);
INCLUDE_ASM(shdPersonaDispModelRotateCreate);
INCLUDE_ASM(shdPersonaDispObjectCreate);
INCLUDE_ASM(shdPersonaGetSkillEffectType);
INCLUDE_ASM(startShdPersonaDispCtlDraw);
INCLUDE_ASM(shdPersonaTaskSetSkillFlag);
INCLUDE_ASM(shdPersonaStatusSetCursorTarget);
#ifdef NON_MATCHING
// 6/8 words differ
void shdPersonaGetEnemyDataPath(char *pPath)
{
    strcpy(pPath, "init/shdPersonaEnemy.pdd");
}

#else
INCLUDE_ASM(shdPersonaGetEnemyDataPath);
#endif

INCLUDE_ASM(shdPersonaCreateDispTable);
INCLUDE_ASM(shdPersonaSkillCardSeqStartEx);
INCLUDE_ASM(shdPersonaSkillCardSeqMain);
INCLUDE_ASM(shdPersonaSkillCardSeqDell);
bool shdPersonaSeqChkStateEnd(shdPersonaSeqState *a0)
{
    return a0->pWork->state == 14;
}

#ifdef NON_MATCHING
// 5/12 words differ
bool shdPersonaSeqChkStateLeftRight(shdPersonaSeqLRState *pSeq)
{
    s32 state = pSeq->pWork->state | 2;

    if (state == 3) {
        return true;
    }
    return false;
}

#else
INCLUDE_ASM(shdPersonaSeqChkStateLeftRight);
#endif

INCLUDE_ASM(shdPersonaStatusAnimNone);
INCLUDE_ASM(shdPersonaStatusAnim_RIGHT);
s32 shdPersonaSeqGetResult(shdPersonaSeqResult *a0)
{
    return a0->pWork->result;
}

INCLUDE_ASM(j_gfdTaskKill_4);
INCLUDE_ASM(shdPersonaSkillSwapSeqStart);
INCLUDE_ASM(shdPersonaSkillSwapSeqMain);
s64 shdPersonaSkillSwapSeqDell(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

bool shdPersonaTaskChkEnd(gfdTask *pTask)
{
    if (!gfdTaskExist(pTask)) {
        return true;
    }
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    return *(s32 *)&pWork->pRes > 3;
}

INCLUDE_ASM(shdPersonaTaskKill);
void shdPersonaSkillSwapSeqSetCursor(gfdTask *pTask)
{
    shdPersonaSkillSwapSeq *pSeq = (shdPersonaSkillSwapSeq *)pTask->workData;

    if (pSeq->skillId != 0)
    {
        shdPersonaSkillSwapWork *pWork = (shdPersonaSkillSwapWork *)pSeq->pOwner->workData;
        shdSkillListSetSlotEnable(&pWork->slotList.slots, shdSkillListGetCursorFromSkillID(&pWork->slotList.cursorView.cursors, pSeq->skillId), 0);
    }
    pSeq->state = 3;
}

INCLUDE_ASM(shdPersonaSetStatusFlag);
INCLUDE_ASM(shdPersonaListMenuRelease);
INCLUDE_ASM(shdPersonaListMenuDelete);
INCLUDE_ASM(shdPersonaSkillAddSelCreate);
INCLUDE_ASM(shdPersonaSkillAddSelStart);
INCLUDE_ASM(shdPersonaSkillAddSelUpdate);
INCLUDE_ASM(shdPersonaTaskFreeWork);
bool shdPersonaTaskChkStepEnd(gfdTask *pTask)
{
    shdPersonaTaskWork *pWork = (shdPersonaTaskWork *)pTask->workData;
    return pWork->step > 11;
}

INCLUDE_ASM(shdPersonaTaskGetResult);
INCLUDE_ASM(shdPersonaCombineSetModeA);
INCLUDE_ASM(shdPersonaCombineSetModeB);
INCLUDE_ASM(shdPersonaBurstSkillAddTaskStart);
INCLUDE_ASM(shdPersonaSkillSelectSeqMember);
s64 shdPersonaBurstSkillAddTaskEnd(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(shdPersonaBurstSkillAddTaskStartNoSlot);
bool shdPersonaBurstSkillAddTaskIsEnd(gfdTask *pTask)
{
    return *(s32 *)pTask->workData > 5;
}

INCLUDE_ASM(j_gfdTaskKill_5);
INCLUDE_ASM(shdPersonaSkillChangeTaskStart);
INCLUDE_ASM(shdPersonaSkillChangeTaskUpdate);
s64 shdPersonaSkillChangeTaskEnd(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

bool shdPersonaSkillChangeTaskIsEnd(gfdTask *pTask)
{
    return *(s32 *)pTask->workData > 3;
}

INCLUDE_ASM(j_gfdTaskKill_6);
INCLUDE_ASM(shdPersonaCharaCardSeqStart);
INCLUDE_ASM(shdPersonaSkillSelUpdate);
INCLUDE_ASM(shdPersonaCharaCardSeqEnd);
bool shdPersonaCardIsStateAbove12(shdPersonaCardSeqArgA *pArg)
{
    return pArg->pParam->id > 12;
}

bool shdPersonaCardIsState1Or4(shdPersonaCardSeqArgB *pArg)
{
    s32 id = pArg->pParam->id;
    if (id == 1 || id == 4)
    {
        return true;
    }
    return false;
}

INCLUDE_ASM(shdPersonaStatusFadeOutStart);
INCLUDE_ASM(shdPersonaStatusFadeOutStartRight);
s32 shdPersonaCardGetStateC(shdPersonaCardSeqArgC *a0)
{
    return a0->pParam->kind;
}

INCLUDE_ASM(j_gfdTaskKill_7);
#ifdef NON_MATCHING
// 5/12 words differ
char *shdPersonaGetPersonaFileName(s32 personaID)
{
    shdPersonaCardPath.unk18 = 0;
    memcpy(&shdPersonaCardPath, "camp/persona/pst_0C9.dds", 24);
    return (char *)&shdPersonaCardPath;
}

#else
INCLUDE_ASM(shdPersonaGetPersonaFileName);
#endif

void shdPersonaRecordLevelAndMaxParams(datPersonaWork *pPersona)
{
    awardAddProgress(2, datPersonaWorkGetLevel(pPersona));
    if ((u8)datPersonaWorkGetParam(pPersona, 0) >= 99 && (u8)datPersonaWorkGetParam(pPersona, 1) >= 99
        && (u8)datPersonaWorkGetParam(pPersona, 2) >= 99 && (u8)datPersonaWorkGetParam(pPersona, 3) >= 99
        && (u8)datPersonaWorkGetParam(pPersona, 4) >= 99) {
        awardAddProgress(3, 1);
    }
}

s64 shdPersonaStatusGetZero()
{
    return 0;
}

INCLUDE_ASM(shdPersonaGetGameData);
INCLUDE_ASM(shdPersonaDispCtlHandleRelease);
INCLUDE_ASM(shdPersonaDispCtlHandleDestroy);
INCLUDE_ASM(shdParticleInit);
INCLUDE_ASM(shdPersonaDispInitParticle);
INCLUDE_ASM(shdPersonaStatusTaskUpdateAnim);
INCLUDE_ASM(shdMenuMainDraw);
INCLUDE_ASM(shdSkillMenuDraw);
INCLUDE_ASM(shdPersonaStatusTaskDraw);
s32 shdTweenPairUpdate(shdTweenPair *pPair)
{
    s32 result = 1;
    if (pPair->isActive) {
        f32 rate = cmpDrawCalcRate(pPair->curValue, pPair->minValue, pPair->maxValue, 0);
        f32 value = cmpDrawCalcBlend(pPair->blendFrom, pPair->blendTo, rate);
        pPair->outValue = value;
        if (pPair->curValue >= pPair->minValue) {
            pPair->outValue = value + pPair->offset;
        }
        if (cmpAdvanceByFrameTime(&pPair->curValue, pPair->maxValue, 1.0f)) {
            pPair->curValue = pPair->maxValue;
            pPair->isActive = 0;
            pPair->outValue = pPair->blendTo;
        } else {
            result = 0;
        }
    }
    if (pPair->isLoop) {
        f32 rate = cmpDrawCalcRate(pPair->curValue2, pPair->minValue2, pPair->maxValue2, 0);
        f32 value = cmpDrawCalcBlend(pPair->blendFrom2, pPair->blendTo2, rate);
        pPair->outValue2 = value;
        if (pPair->curValue2 >= pPair->minValue2) {
            pPair->outValue2 = value + pPair->offset2;
        }
        if (cmpAdvanceByFrameTime(&pPair->curValue2, pPair->maxValue2, 1.0f)) {
            pPair->curValue2 = pPair->maxValue2;
            pPair->isLoop = 0;
            pPair->outValue2 = pPair->blendTo2;
        } else {
            result = 0;
        }
    }
    return result;
}

INCLUDE_ASM(shdSlideOffsetUpdate);
INCLUDE_ASM(shdPersonaStatusDraw);
#ifdef NON_MATCHING
// 8/72 words differ
void shdPanelDrawTextureOverlay(shdPanelParam0 *pPanel, u16 r, u8 g, f32 z)
{
    if (pPanel->pTexture != NULL)
    {
        gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
        cmpDrawFillRect(255, 255, 255, 255, false, 0.0f, 0.0f, z, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
        cmpDrawTextureScaled((g << 8 & 0xFFFF) | (r << 16) | 0xFF000000, pPanel->pTexture, 0.0f, 0.0f, z, pPanel->scaleX, pPanel->scaleY, 0.0f);
        gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    }
}
#else
INCLUDE_ASM(shdPanelDrawTextureOverlay);
#endif

INCLUDE_ASM(shdPanelDrawStarBurst);
INCLUDE_ASM(shdSlotDraw);
INCLUDE_ASM(shdPersonaDrawMaskedParamPanels);
INCLUDE_ASM(shdMenuDrawIconRow);
INCLUDE_ASM(shdLineDraw);
INCLUDE_ASM(shdPersonaEffectUpdate);
INCLUDE_ASM(shdPrimDrawStrip);
INCLUDE_ASM(shdPrimDrawFan);
INCLUDE_ASM(shdPrimDrawFadeStrip);
INCLUDE_ASM(shdEquipIconDraw);
INCLUDE_ASM(shdFrameDraw);
INCLUDE_ASM(shdPanelDraw);
INCLUDE_ASM(shdCurveDraw);
INCLUDE_ASM(shdGaugeDraw);
INCLUDE_ASM(shdBarDraw);
INCLUDE_ASM(shdMarkerDraw);
INCLUDE_ASM(shdMenuDraw);
INCLUDE_ASM(shdSpriteDrawRotated);
INCLUDE_ASM(shdPersonaBgCreate);
INCLUDE_ASM(shdTexturePulseDraw);
s64 shdScreenClear(s64 a1)
{
    j_cmpDrawResetStateCurrentPrio();
    return cmpKeyHelpUpdate(0);
}

INCLUDE_ASM(shdCursorDraw);
s64 cmpModelViewReset(s64 a1)
{
    j_cmpDrawResetStateCurrentPrio();
    return cmpKeyHelpUpdate(0);
}

INCLUDE_ASM(shdPersonaUpdateParamReach);
INCLUDE_ASM(fldPersonaModelViewUpdate);
void shdPersonaDispCtlDrawDell(gfdTask *id)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)id->workData;
    shdPersonaEffectFree((shdPersonaEffect2 *)pWork);
    if (pWork->pKey != NULL) {
        gfdMemFree(pWork->pKey);
    }
    gfdTask_tag_48_t_520_t *pValue = pWork->pValue;
    if (pValue != NULL) {
        if (pValue->pBuffer != 0) {
            gfdMemFree(pValue->pBuffer);
            pValue->pBuffer = 0;
        }
        gfdMemFree(pValue);
    }
    gfdMemFree(pWork);
    gfdTask_tag_50_t *pTaskWork = id->pWork;
    if (pTaskWork != NULL) {
        pTaskWork->pVtbl->pRun(pTaskWork);
    }
}

gfdNode *shdPersonaEffectFree(shdPersonaEffect2 *pEffect)
{
    gfdScene *pScene;
    gfdNode *pNode;

    if (pEffect->pResUnit) {
        appResrcRemove(pEffect->pResUnit);
        pEffect->pResUnit = 0;
    }
    pScene = gfdRenderGetState(1);
    if (pEffect->pEpl) {
        if (gfdEPLCheckPrepared(pEffect->pEpl)) {
            gfdSceneRemoveDelayed(pScene, (gfdObject *)pEffect->pEpl);
            gfdEPLSetNode(pEffect->pEpl, NULL);
            gfdEPLReleaseDelayed(pEffect->pEpl);
        } else {
            gfdTaskStartCore(NULL, "SHD_PERSONA_EFFECT_FREE", 16, 0, 0, 0, (s32(*)(gfdTask *, f32))shdPersonaEffectFreeTask,
                             NULL, NULL, (void *)pEffect->pEpl, NULL);
        }
        pEffect->pEpl = 0;
    }
    pNode = pEffect->pNode;
    if (pNode) {
        gfdNodeDetachChild(pNode);
        pNode = (gfdNode *)gfdNodeReleaseDelayed(pEffect->pNode);
        pEffect->pNode = 0;
    }
    return pNode;
}

INCLUDE_ASM(shdModelUIUpdateCameraClip);
INCLUDE_ASM(shdPersonaEffectFreeTask);
INCLUDE_ASM(shdPersonaPanelSetVisible);
INCLUDE_ASM(shdPersonaPanelFadeUpdate);
INCLUDE_ASM(shdSkillDetailDraw);
INCLUDE_ASM(shdFadeDraw);
INCLUDE_ASM(shdPersonaSkillSetCostType);
INCLUDE_ASM(shdCircleDraw);
INCLUDE_ASM(shdPrimBufferFlush);
INCLUDE_ASM(shdPersonaStatusTaskExtInit);
INCLUDE_ASM(shdPersonaMouseWorkSetup);
INCLUDE_ASM(fldPersonaStatusSkillPanelSetHandlesEnable);
INCLUDE_ASM(shdPersonaMouseWorkInit);
INCLUDE_ASM(shdPersonaMouseOwnerReleaseAll);
INCLUDE_ASM(shdPersonaStatusAnim_LEFT);
INCLUDE_ASM(fclCmbRootSetSlotEnable);
INCLUDE_ASM(fldPersonaStatusArgCheckFlag);
INCLUDE_ASM(fclPersonaPanelCheckInput);
#ifdef NON_MATCHING
// 23/44 words differ
bool fclPersonaStatusDrawCheckCancel(fclPersonaStatusDraw *pDraw)
{
    bool bCancel = false;

    if (pDraw->pState) {
        bCancel = fldPersonaStatusCheckCancel(pDraw->pState);
    }
    if (pDraw->pParent) {
        utlRefCounted2 *pChild;

        cmpTaskRefGetChild(pDraw->pParent, (u64 *)&pChild);
        if (bCancel | (pChild == NULL)) {
            bCancel |= pChild != NULL;
        } else {
            bCancel = fldPersonaStatusCheckCancel((fldPersonaStatusPanelState *)pChild);
        }
        if (pChild) {
            utlRefCountedRelease(pChild);
        }
    }
    {
        fclPersonaStatusPanel *pPanel = pDraw->pPanel;
        bool bResult = bCancel | (pPanel != NULL);

        if (!bCancel && pPanel) {
            bResult = fclPersonaStatusChkCancel(pPanel);
        }
        return bResult;
    }
}
#else
INCLUDE_ASM(fclPersonaStatusDrawCheckCancel);
#endif

INCLUDE_ASM(fclInputPairSetEnabled);
INCLUDE_ASM(fclDrawMenuSetActiveCount);
INCLUDE_ASM(fclCmbMeshHandleCalcBounds);
INCLUDE_ASM(fclDrawKeyhelpClear);
s32 fclDrawMenuGetButtonIndex(fclDrawMenuItem *pItem)
{
    fclDrawButton *pButton = pItem->pButton;
    if (pButton != NULL && pButton->kind == 5)
    {
        u32 index = fldButtonQueryGetIndex(&pButton->query) - 3;
        if (index < 13)
        {
            return index;
        }
    }
    return -1;
}

f32 *fclCmbRootEffectSetKeyHelp(fclCmbRootEffectObject *pEffect)
{
    void *pValues = pEffect->pValues;

    if (pValues != NULL) {
        return fldSelectRectSetVertices(pValues, (fldKeyhelpSlotRef *)shdPersonaMouseKeyIds, 3);
    }
    return (f32 *)pValues;
}

INCLUDE_ASM(fclCmbRootEffectHandleCalcBounds);
INCLUDE_ASM(fclPersonaStatusDrawGetInput);
s32 cmpPersonaListSourceUpdate(cmpPersonaListSource *pSource, utlListCtrlWork_s *pList)
{
    if (pSource->pDrawState) {
        if ((fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)pSource->pDrawState, 1024) & 1) && utlListCtrlMoveCursorPrev(pList) > 0) {
            return 2;
        }
        if (pSource->pDrawState && (fldPersonaStatusCheckHold((fldPersonaStatusDrawState *)pSource->pDrawState, 2048) & 1) && utlListCtrlMoveCursorNext(pList) > 0) {
            return 1;
        }
    }
    return utlListCtrlUpdate(pList);
}

INCLUDE_ASM(fldPersonaStatusSkillPanelActivate);
INCLUDE_ASM(fldPersonaStatusSkillPanelDeactivate);
INCLUDE_ASM(shdIconSetVisible);
INCLUDE_ASM(shdButtonGetIndex);
INCLUDE_ASM(shdPersonaPanelGetState);
INCLUDE_ASM(shdFlagClear);
INCLUDE_ASM(shdPersonaStatusPanelDestruct);
INCLUDE_ASM(shdPersonaStatusPanelDestroy);
INCLUDE_ASM(shdPersonaStatusPanelGetTypeData);
