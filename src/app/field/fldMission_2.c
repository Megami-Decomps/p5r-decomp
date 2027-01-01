#include "include_asm.h"
#include "app/field/fldMission_2.h"

s32 fldMissionListIsFinished(void)
{
    u32 *pState;

    if (fldMissionListPanel == NULL)
    {
        return true;
    }
    if (fldMissionListPanel->pWork == NULL)
    {
        return true;
    }
    pState = &fldMissionListPanel->pWork->state;
    return *pState > 8;
}

INCLUDE_ASM(fldMissionListGetEntryCount);
s32 fldMissionListIsVisible(void)
{
    return fldMissionListPanelIsVisible(fldMissionListPanel);
}

bool fldMissionListPanelIsVisible(fldPanelMissionList *pPanel)
{
    if (pPanel != NULL)
    {
        return (pPanel->pWork->flags[0] >> 1) & 1;
    }
    return false;
}

INCLUDE_ASM(fldMissionListSetVisible);
INCLUDE_ASM(fldMissionListPanelSetVisible);
INCLUDE_ASM(fldMissionListSetFadeActive);
INCLUDE_ASM(fldMissionListPanelOpen);
INCLUDE_ASM(fldMissionListPanelSetActive);
INCLUDE_ASM(fldMissionListEntryStartEnter);
INCLUDE_ASM(fldMissionListEntryStartExit);
bool fldMissionListEntryAddEnter(fldPanelMissionList *pPanel, s32 entryId)
{
    bool added = fldMissionListEntryAdd((fldMissionListAddView *)pPanel->pWork, entryId);

    fldMissionListEntryStartEnter(pPanel, entryId, 0.0f);
    return added;
}

INCLUDE_ASM(fldMissionListEntryAdd);
INCLUDE_ASM(fldMissionListEntryRemove);
bool fldIsStateFlagSet(fldPanelMissionList *pPanel)
{
    return (pPanel->pWork->flags[0] >> 2) & 1;
}

INCLUDE_ASM(fldToggleMode);
void fldUpdateSlideFade(fldSlideState *pState, f32 dt)
{
    s32 phase = pState->phase;
    if ((phase & 0x10) != 0)
    {
        return;
    }
    f32 speed = pState->speed;
    f32 velClamp = 0.0f;
    f32 speedClamp = 0.0f;
    if (!(speed / 0.3f < 0.0f))
    {
        speedClamp = 1.0f;
        if (!(speed / 0.3f > 1.0f))
        {
            speedClamp = speed / 0.3f;
        }
    }
    pState->slidePos = speedClamp;
    f32 vel = pState->vel;
    if (!(vel / 0.3f < 0.0f))
    {
        velClamp = 1.0f;
        if (!(vel / 0.3f > 1.0f))
        {
            velClamp = vel / 0.3f;
        }
    }
    pState->slideVel = velClamp;
    f32 offset;
    if (!(speed > 0.0f) || !((offset = pState->offset) < 0.0f))
    {
        if (speed < 0.3f)
        {
            offset = pState->offset;
            if (offset > 0.0f && pState->delayTimer <= 0.0f)
            {
                f32 next = speed + offset * dt;
                pState->speed = next;
                if (next >= 0.2f)
                {
                    pState->accel = offset;
                }
            }
        }
    }
    else
    {
        f32 next = speed + offset * dt;
        pState->speed = next;
        if (next <= 0.10000001f)
        {
            pState->accel = offset;
        }
    }
    f32 accel;
    if ((vel > 0.0f && (accel = pState->accel) < 0.0f) || (vel < 0.3f && (accel = pState->accel) > 0.0f))
    {
        pState->vel = vel + accel * dt;
    }
    else
    {
        pState->accel = 0.0f;
    }
    f32 delay = pState->delayTimer;
    if (delay > 0.0f)
    {
        pState->delayTimer = delay - dt;
    }
    if (pState->enabled)
    {
        if ((phase & 2) != 0)
        {
            return;
        }
    }
    else if ((phase & 2) == 0)
    {
        return;
    }
    pState->delayTimer = 0.0f;
}

INCLUDE_ASM(fldMissionListPanelUpdateAnim);
INCLUDE_ASM(fldUpdateEntryAnims);
INCLUDE_ASM(fldMissionListEntryUpdateAnim);
