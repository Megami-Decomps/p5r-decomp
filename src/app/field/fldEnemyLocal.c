#include "include_asm.h"
#include "app/field/fldEnemyLocal.h"
#include "app/field/fldUnit.h"
#include "app/field/fldLocal_3.h"
#include "app/shared/shdPersona.h"
#include "app/field/enemy/fldEnemyEncount.h"
#include "app/field/fldNpc.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/field/fldLocal.h"
#include "app/field/fldMisc.h"
#include "app/field/fldSupport.h"
#include "app/field/enemy/fldEnemyMisc.h"
#include "app/field/fldEnemy.h"
#include "app/field/fldCommon.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMainEnemy.h"
#include "app/field/fldFSM.h"
#include "app/field/fldEmy_2.h"
#include "app/field/fldSound.h"
#include "app/field/fldEnemyEmy.h"
#include "app/field/fldLocalEnemy.h"
#include "app/field/fldMisc.h"
#include "app/field/fldObj_4.h"

INCLUDE_ASM(fldEnemyCheckEncount);
INCLUDE_ASM(fldEnemyGetEncountTarget);
INCLUDE_ASM(fldEnemyEncountStart);
gfdTask *fldEnemyEncountCommandStart(gfdTask *id, void *pEmyInfo)
{
    gfdTask_tag_48_t *pData = id->workData;

    pData[1].field_7cc0 |= 2;
    pData->rectX = -2;
    return fldEmyEncountCommandStart(id, (fldEmyInfo_t *)pEmyInfo);
}

INCLUDE_ASM(fldEnemyClearEncountDisable);
INCLUDE_ASM(fldEnemyClearEncountCheck);
bool fldLocalCheckSkipFlag(gfdTask *a1)
{
    gfdTask_tag_48_t *pWorkData = a1->workData;
    return (pWorkData[1].field_7cc0 >> 3) & 1;
}


INCLUDE_ASM(fldLocalSetSkipFlag);
s32 fldEnemyCheckLostFlag(fldEnemyLostStatus *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0)) && ((a0->flags >> 4) & 1);
}


bool fldEnemyCheckAwareState(fldEnemyAwareState *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0))
    {
        if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0))
        {
            if ((~a0->awareFlags & 0x90) == 0)
            {
                return true;
            }
        }
    }
    return false;
}

s32 fldEnemyCheckLockFlag(fldPCEnemyUnit *a0)
{
    s32 result;

    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0))
    {
        result = (a0->flags >> 6) & 1;
    }
    else
    {
        result = 0;
    }
    return result;
}


s32 fldEnemyCheckMoveHold(fldEnemyMoveEntry *a0)
{
    return (fldUnitCheckValidAndFlagged((fldPartySlot *)a0)) ? (a0->flags & 1) : 0;
}


s32 fldEnemyCheckFindHold(fldEnemyEntryInfo *a0)
{
    if (fldUnitCheckValidAndFlagged((fldPartySlot *)a0))
    {
        return (a0->flags >> 1) & 1;
    }
    return 0;
}


#ifdef NON_MATCHING
// 59/80 words differ
s32 fldEnemyCheckFindTarget(gfdTask *pTask, fldEnemyFindUnit *pUnit, _VmathVector3 *pPos)
{
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;
    fldEnemyCheckParam *pParam = pUnit->pTypeInfo;
    f32 angle;

    if (pParam != NULL)
    {
        if (pParam->funcIndex == 3 || pParam->funcIndex == 5)
        {
            return 0;
        }
    }
    if (!(pUnit->flags & 1) &&
        !(((s32(*)(fldEnemyFindUnit *))fldEnemyCheckFuncTable[(u16)pParam->funcIndex])(pUnit) & 1))
    {
        if (((fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit)) && (pUnit->checkFlags & 1)) ||
             ((fldUnitCheckValidAndFlagged((fldPartySlot *)pUnit)) && (pUnit->checkFlags & 2)) ||
             fldEnemyCheckPlayerIgnored(pWork, (fldEnemyUnit *)pUnit) ||
             ((fldLocalCheckDngSubRoute(pWork) & 1) && !(pUnit->flags & 1) &&
              !(((s32(*)(fldEnemyFindUnit *))fldEnemyCheckFuncTable[(u16)pUnit->pTypeInfo->funcIndex])(pUnit) & 1)))
        {
            return 1;
        }
        angle = (f32)(u16)fldCmnGetAlertGauge()->angle;
        if (fldLocalCheckAtDngPackActive(pWork))
        {
            angle = angle + -30.0f;
        }
        return !fldEnemyCheckInFindCone(pTask->workData, (fldEnemyInActor *)pUnit, pPos, j_cosf_got((angle * 0.5f) * 0.017453293f));
    }
    return 0;
}

#else
INCLUDE_ASM(fldEnemyCheckFindTarget);
#endif

#ifdef NON_MATCHING
// 59/80 words differ
bool fldEnemyCheckInFindCone(s16 *pWork, fldEnemyInActor *pEnemy, _VmathVector3 *pTarget, f32 cosLimit)
{
    fldEnemyCheckParam *pParam = pEnemy->pParam;
    _VmathVector3 dir;
    _VmathVector3 face;

    if (pParam->unk4[0] & 2)
    {
        return false;
    }
    if (!(pEnemy->flags & 1) &&
        !(((s32(*)(fldEnemyInActor *))fldEnemyCheckFuncTable[(u16)pParam->funcIndex])(pEnemy) & 1) &&
        ((fldLocalCheckAlertZero((fldLocalMapArea *)pWork) & 1) ||
         ((fldLocalCheckDungeonArea((fldLocalMapArea *)pWork) & 1) && (fldLocalCheckGameFlag() & 1))))
    {
        return false;
    }
    if (fldEnemyCheckPlayerIgnored((fldMainWork_t *)pWork, (fldEnemyUnit *)pEnemy))
    {
        return false;
    }
    if ((fldLocalCheckDngSubRoute((fldMainWork_t *)pWork) & 1) && !(pEnemy->flags & 1) &&
        !(((s32(*)(fldEnemyInActor *))fldEnemyCheckFuncTable[(u16)pEnemy->pParam->funcIndex])(pEnemy) & 1))
    {
        return false;
    }
    fldUnitGetOrientation((fldUnit_t *)pEnemy, &face);
    fldVec3SubXZPlane(&dir, pTarget, (_VmathVector3 *)fldUnitGetRotation((fldUnit_t *)pEnemy));
    fldVec3Normalize(&dir, &dir);
    return dir.x * face.x + dir.y * face.y + dir.z * face.z >= cosLimit;
}

#else
INCLUDE_ASM(fldEnemyCheckInFindCone);
#endif

INCLUDE_ASM(fldAnyUnitFlagSet);
INCLUDE_ASM(fldAnyUnitFlagPairSet);
INCLUDE_ASM(fldEnemyCheckPCAttackActionArea);
INCLUDE_ASM(fldEnemyCollectNear);
INCLUDE_ASM(fldEnemyEncountSet);
INCLUDE_ASM(fldLocalEnemyCullingCallback);
#ifdef NON_MATCHING
// 17/56 words differ
bool fldEnemyCheckActionEnable(gfdTask *pTask, fldEnemyUnit *pEnemy, s16 action)
{
    gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;
    u64 *pTable = pWork->userParam;
    fldEnemyParamAction *pParam;
    u8 *pRow;
    s64 idx;

    if (pTable == NULL)
    {
        return false;
    }
    pParam = pEnemy->pParamSet;
    pRow = fldEnemyGetTableRow(pTable, (u16)fldEnemyGetKindIndex((u16)pParam->kind), (u16)pParam->rowNo);
    idx = 0;
    switch ((u16)action)
    {
    case 0:
        idx = 3;
        if (fldLocalCheckAlertOver60((fldLocalMapArea *)pWork) & 1)
        {
            idx = 4;
        }
        break;
    case 1:
        return (pRow + idx)[240] != 0;
    case 2:
        idx = 2;
        break;
    case 3:
        idx = 1;
        break;
    case 4:
        idx = 5;
        break;
    default:
        idx = 3;
        break;
    }
    return (pRow + idx)[240] != 0;
}

#else
INCLUDE_ASM(fldEnemyCheckActionEnable);
#endif

INCLUDE_ASM(fldEnemyStartAlertEffect);
INCLUDE_ASM(fldSurpriseStartEffect);
INCLUDE_ASM(fldLocalClearSearchFlags);
INCLUDE_ASM(fldEnemyRollNoticeFlag);
INCLUDE_ASM(fldLocalCheckAnyEnemyFlag);
s32 fldEnemyCheckSearchFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 2) & 1;
    }
    return 0;
}


void fldEnemyResetFlags(fldEnemyFlags *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        s16 flags = a0->flags & 0xFFEB;
        a0->pOwner = 0;
        a0->flags = flags;
    }
}

INCLUDE_ASM(fldLocalUpdateAlert);
INCLUDE_ASM(fldLocalAlertEffUpdateColor);
#ifdef NON_MATCHING
// 16/60 words differ
s32 fldEmyMiscCheckSurprise(gfdTask *pTask, fldEmyMiscActor *pActor)
{
    gfdTask_tag_48_t *pData;
    u32 limit;
    s16 noneId;

    if (pActor->flags & 0x10)
    {
        return 0;
    }
    pData = pTask->workData;
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pData) & 1))
    {
        return 0;
    }
    limit = (fldLocalCheckAlertMax() & 1) ? 99 : 100;
    if ((u32)fldLocalGetAlertValue_1() >= limit)
    {
        return 0;
    }
    if (!(fldLocalCheckAlertEnable((fldLocalMapArea *)pData) & 1))
    {
        return 0;
    }
    if (fldLocalCheckAnyEnemyFlag((fldEnemyTable *)pData) & 1)
    {
        return 0;
    }
    if (fldEnemyCheckPathValid((gfdTask *)pData->field_108))
    {
        return 0;
    }
    pActor->flags |= 0x10;
    noneId = fldEmyMiscGetNoneId();
    if (noneId < 1)
    {
        return 0;
    }
    if ((u8)fldMiscGetRandom(100) >= (s16)(noneId + (u8)pData[2].entryIconId))
    {
        return 0;
    }
    pActor->flags |= 8;
    return 1;
}

#else
INCLUDE_ASM(fldEmyMiscCheckSurprise);
#endif

void fldEmyClearStateFlag(s64 a0, fldEmyState *a1)
{
    a1->flags &= ~8;
}

bool fldEnemyCheckAlertFlag(fldEnemyStatus *a0)
{
    if (fldLocalCheckEnemyEnabled() & 1)
    {
        return (a0->flags >> 3) & 1;
    }
    return false;
}


INCLUDE_ASM(fldEnemySetPauseAll);
void fldEmySetEffectTarget(fldEmyEffectTarget *a0, bool a1)
{
    s16 flags = a0->flags;
    gfdItemArray *pItemArray;

    if (a1 & 1)
    {
        a0->flags = flags | 0x2000;
        return;
    }
    pItemArray = a0->pItemArray;
    a0->flags = flags & 0xDFFF;
    if (pItemArray)
    {
        fldEmyResrcRelease(a0->pResrc, pItemArray);
        gfdItemArrayRelease(a0->pItemArray);
        a0->pItemArray = 0;
    }
}


void fldEmyBaseShutdownDebugViewer(fldEmyBaseOwner *a0)
{
    if ((u16)fldFsmGetState(&a0->fsm) == 14)
    {
        fldDebugDungeonViewerShutdown((gfdTask *)a0->pTask);
    }
}

s32 fldLocalGetLookupValue(fldLocalEnemyInfo *pEnemy)
{
    fldLocalEnemyState *pState = pEnemy->pState;

    if (pState == NULL)
    {
        return -1;
    }
    switch ((u16)pState->stateNo)
    {
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        return fldIdGetLookupValue((u16)pState->lookupId);
    }
    return -1;
}

gfdTask *j_fldEmyFootStepCreate(gfdTask *a0)
{
    return (gfdTask *)fldEmyFootStepCreate(a0);
}

INCLUDE_ASM(fldTaskSetUnitSnd);
INCLUDE_ASM(j_fldEmyDeathSeStart);
INCLUDE_ASM(fldLocalFlagPositionUpdate);
bool fldLocalCheckDngEnterReady(gfdTask *pTask)
{
    fldMainWork_t *pWork = (fldMainWork_t *)pTask->workData;

    return (fldLocalCheckDngSubRoute(pWork) & 1) && !fldLocalCheckFlagPair_0((fldLocalMainWorkView *)pWork)
        && !fldLocalMainAtDngCheckHigh(pWork) && (pWork->emyEncFlags & 6) == 2;
}

#ifdef NON_MATCHING
// 43/88 words differ
void fldPcColorSet(fldPcColor *color, f32 fade)
{
    gfdRGBAFloat rgba;
    gfdColorBytes bytes;
    u8 blue;

    if (fade < 0.6f)
    {
        bytes.colorR = 0;
        bytes.colorG = 200;
        blue = 170;
    }
    else
    {
        if (fade < 0.8f)
        {
            bytes.colorR = 255;
            bytes.colorG = 255;
            blue = 1;
        }
        else
        {
            bytes.colorR = 255;
            if (fade < 0.9f)
            {
                bytes.colorG = 35;
                blue = 1;
            }
            else
            {
                bytes.colorG = 0;
                blue = 0;
            }
        }
    }
    bytes.colorB = blue;
    bytes.colorA = 255;
    gfdRGBAToRGBAFloat(&bytes, &rgba);
    color->baseR = rgba.r;
    color->baseG = rgba.g;
    color->baseB = rgba.b;
    color->baseA = rgba.a;
    color->subG = rgba.g;
    color->subB = rgba.b;
    color->subR = rgba.r;
    color->subA = rgba.a;
    color->edgeR = rgba.r;
    color->edgeG = rgba.g;
    color->edgeB = rgba.b;
    color->edgeA = rgba.a;
}

#else
INCLUDE_ASM(fldPcColorSet);
#endif

INCLUDE_ASM(fldMainResrcSetAnimTrack);
INCLUDE_ASM(fldLocalSetUnitScale);
INCLUDE_ASM(fldAreaKindGet);
INCLUDE_ASM(fldEnemyResumeAllTask);
INCLUDE_ASM(fldEnemyResumeAll);
INCLUDE_ASM(fldBgLightSetup);
INCLUDE_ASM(fldBgLightCopy);
