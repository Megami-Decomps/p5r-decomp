#include "include_asm.h"
#include "app/field/panel/fldPanelMissionList.h"
#include "app/field/fldMission_2.h"

INCLUDE_ASM(missionListUpdate);
INCLUDE_ASM(fldPanelMissionListDestroy);
INCLUDE_ASM(fldPanelMissionListCreate);
INCLUDE_ASM(fldPanelMissionListSetupKeys);
INCLUDE_ASM(fldPanelMissionListSetupList);
bool fldFileReadHandleIsDone(fldFileReadHandle *pHandle)
{
    if (pHandle == NULL)
    {
        return true;
    }
    return *(u32 *)pHandle->pState > 5;
}

bool fldPanelSetStateEnd(fldPanelMissionList *pList)
{
    u32 *pState = &pList->pWork->state;
    bool result = *pState > 5;
    *pState = 8;
    return result;
}
