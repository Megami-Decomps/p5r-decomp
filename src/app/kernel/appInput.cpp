#include "include_asm.h"
#include "app/kernel/appInput.h"
#include "app/device/pakFile.h"
#include "lib/nn/gfx/detail.h"
#include "app/kernel/fldInput_2.h"

INCLUDE_ASM(appInputSensitivityGetLoadTask);
INCLUDE_ASM(appOptionGetSmallScale);
INCLUDE_ASM(appOptionGetLargeScale);
gameScaleTable::gameScaleTable(utlAllocator *pAllocator)
{
    m_pAllocator = pAllocator;
    *(s32 *)&unk10[0] = 0;
    j_memset_got(&unk10[8], 0, 504);
    f32 *pScale = (f32 *)&unk10[32];
    for (s32 i = 0; i < 120; i++)
    {
        pScale[i] = 1.0f;
    }
}

INCLUDE_ASM(_ZN14gameScaleTableD1Ev);
INCLUDE_ASM(_ZN14gameScaleTableD0Ev);
INCLUDE_ASM(appInputSensitivityCreate);
INCLUDE_ASM(appInputSensitivityDestroy);
void appInputSensitivityUpdateLoad(appInputSensitivityLoad *pLoad)
{
    if (pLoad->loadState != 2)
    {
        if (pLoad->loadState != 1)
        {
            return;
        }
        if (pLoad->pMouseParamFile == nullptr)
        {
            pLoad->pMouseParamFile = reinterpret_cast<soundWidgetPakFile *>(readReqPakFile("INIT/MOUSE_SENSITIVITY_PARAM.DAT", 0));
        }
        if (pLoad->pPadParamFile == nullptr)
        {
            pLoad->pPadParamFile = reinterpret_cast<soundWidgetPakFile *>(readReqPakFile("INIT/PAD_SENSITIVITY_PARAM.DAT", 0));
        }
        pLoad->loadState = 2;
        return;
    }
    if (readCheckPakFile(pLoad->pMouseParamFile) && readCheckPakFile(pLoad->pPadParamFile))
    {
        appInputSensitivityApplyParam((appInputSensitivity *)pLoad);
        pLoad->loadState = 3;
    }
}


INCLUDE_ASM(appInputSensitivityApplyParam);
INCLUDE_ASM(appInputSensitivityLoadTaskUpdate);
INCLUDE_ASM(appInputSensitivityLoadTaskEnd);
INCLUDE_ASM(appKeyMapInit);
INCLUDE_ASM(_ZN12gameSlotPoolC1EP27gamePeripheralAllocator_tag);
INCLUDE_ASM(_ZN12gameSlotPoolD1Ev);
INCLUDE_ASM(_ZN12gameSlotPoolD0Ev);
u64 appInputGetBinding(appInputSlotEntry *pEntry, s32 index)
{
    if (index == -1)
    {
        return 0;
    }
    u16 *bindings = pEntry->bindings;

    return bindings[index];
}


void appInputSetBinding(appInputSlotEntry *pEntry, s32 index, s16 key)
{
    u16 *bindings = pEntry->bindings;

    bindings[index] = key;
}

INCLUDE_ASM(appInputGetSlotFirstLink);
INCLUDE_ASM(appInputGetSlot);
INCLUDE_ASM(appInputAddSlotLink);
INCLUDE_ASM(appGetEntryByIndex);
