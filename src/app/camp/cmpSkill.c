#include "include_asm.h"
#include "app/camp/cmpSkill.h"
#include "app/camp/cmpStateBase.h"
#include "app/camp/cmpSet.h"

INCLUDE_ASM(cmpInitCampSkill);
INCLUDE_ASM(cmpSkillCreateSkillList);
INCLUDE_ASM(cmpChgActionCampSkill);
#ifdef NON_MATCHING
// 16/25 words differ
char cmpChgCursorCampSkill(_cmp_skill_draw_type *cmpSkillDraw, s32 type, s32 num)
{
    s16 *pRow = &cmpSkillDraw->skillIdx + type;
    s16 old = *pRow;
    if (old == num)
    {
        return 0;
    }
    pRow[4] = old;
    *pRow = num;
    if (type == 1)
    {
        s16 cursorIdx = cmpSkillDraw->cursorIdx;
        cmpParticleParamSetScrollDir(&cmpSkillDraw->particleParam, num, old, cursorIdx >= 8 ? 8 : cursorIdx);
    }
    return 1;
}

#else
INCLUDE_ASM(cmpChgCursorCampSkill);
#endif

INCLUDE_ASM(cmpSkillTryLock);
INCLUDE_ASM(cmpSkillUpdate);
INCLUDE_ASM(cmpSkillPageDrawItems);
INCLUDE_ASM(cmpSkillPageDrawHelp);
INCLUDE_ASM(cmpSkillListPageDraw);
void cmpSkillResetUseState(cmpSkillUseState *pState)
{
    _cmp_skill_draw_type *work = (_cmp_skill_draw_type *)pState;
    s32 state = work->seqSub <= work->prevSeqSub ? 1 : 2;

    cmpStateBaseReset(&work->useState, state, 3);
    cmpStateBaseReset(&work->resetState, state, 3);
}

void cmpSkillResetCursor(cmpSkillCursor *pCursor)
{
    _cmp_skill_draw_type *work = (_cmp_skill_draw_type *)pCursor;
    s32 state = work->seqIdx <= work->prevSeqIdx ? 1 : 2;

    cmpStateBaseReset(&work->resetState, state, 3);
}

void cmpSkillSetEffectLevel(cmpSkillEffectWork *pWork, s32 level)
{
    u32 index = level - 1;
    cmpPartyPanel *pEffect = (cmpPartyPanel *)pWork->pEffect;
    if (pEffect)
    {
        if (index < 3)
        {
            cmpPartyEffectUpdate(pEffect, index);
        }
        else
        {
            cmpPartyEffectUpdate(pEffect, 4);
        }
    }
}

#ifdef NON_MATCHING
// 12/12 words differ
bool cmpSkillEffectDone(cmpSkillPanelWork *pWork)
{
    if (pWork->pEffect == 0)
    {
        return true;
    }
    return cmpPartyEffectDone((cmpPartyPanel *)pWork->pEffect);
}

#else
INCLUDE_ASM(cmpSkillEffectDone);
#endif

void cmpUpdateForceCampSkill(cmpForceCampSkillWork *pWork)
{
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk0[56], pWork->zoomEnd - pWork->zoomStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk44[20], pWork->panEnd - pWork->panStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk64[20], pWork->tiltEnd - pWork->tiltStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk84[20], pWork->rollEnd - pWork->rollStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unka4[20], pWork->slideEnd - pWork->slideStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unkc4[20], pWork->spinEnd - pWork->spinStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unke4[20], pWork->driftEnd - pWork->driftStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk104[20], pWork->liftEnd - pWork->liftStart);
    cmpSeqBaseUpdateRate((_cmpSeqBase_t *)&pWork->unk124[20], pWork->swayEnd - pWork->swayStart);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->brightCur, (f32)pWork->brightGoal - pWork->brightCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->contrastCur, (f32)pWork->contrastGoal - pWork->contrastCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->saturateCur, (f32)pWork->saturateGoal - pWork->saturateCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->glossCur, (f32)pWork->glossGoal - pWork->glossCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->hazeCur, (f32)pWork->hazeGoal - pWork->hazeCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->bloomCur, (f32)pWork->bloomGoal - pWork->bloomCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->grainCur, (f32)pWork->grainGoal - pWork->grainCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->vignetteCur, (f32)pWork->vignetteGoal - pWork->vignetteCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->sharpCur, (f32)pWork->sharpGoal - pWork->sharpCur);
    cmpStateBaseUpdateRate((cmpStateBaseWork *)&pWork->toneCur, (f32)pWork->toneGoal - pWork->toneCur);
}

INCLUDE_ASM(cmpAnimSyncCampSkill);
#ifdef NON_MATCHING
// 2/17 words differ
void cmpDestroyCampSkill(cmpSkillCampWork *pWork, cmpSkillSequenceRef *pRef)
{
    s64 pPending;
    pWork->campState = 0;
    cmpSequenceReleaseRef((cmpSequenceState_t *)pRef->pSeqState);
    pPending = pWork->pPending;
    if (pPending)
    {
        cmpPartyPnlEffectKill();
        pPending = pWork->pPending;
        if (pPending)
        {
            j_gfdMemFree(pPending);
            pWork->pPending = 0;
        }
    }
}

#else
INCLUDE_ASM(cmpDestroyCampSkill);
#endif

INCLUDE_ASM(cmpSkillListTaskUpdate);
INCLUDE_ASM(cmmCommunityTaskRelease);
INCLUDE_ASM(cmmCommunityCheckSkillCard);
