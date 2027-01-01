#include "include_asm.h"
#include "app/field/panel/fldPanelStamp.h"
#include "app/script/scrScriptProcessAxis.h"
#include "app/kernel/appInput.h"
#include "target/core/src/gfd.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

INCLUDE_ASM(fldPanelStampGetSize);
INCLUDE_ASM(fldPanelStampGetCount);
INCLUDE_ASM(fldPanelStampTableGetEntry);
INCLUDE_ASM(fldPanelStampTableInit);
INCLUDE_ASM(fldPanelStampTableCopy);
INCLUDE_ASM(fldPanelStampTableLoad);
INCLUDE_ASM(fldPanelStampTableFree);
INCLUDE_ASM(fldPanelStampTableSave);
INCLUDE_ASM(fldPanelStampTableUpdate);
INCLUDE_ASM(fldPanelStampTableRebuild);
INCLUDE_ASM(appInputCompareState);
INCLUDE_ASM(appInputCheckAllUnbound);
#ifdef NON_MATCHING
// 100/115 words differ
void appInputInitDefaultTable(void)
{
    appInputDefaultBindings[4] = 0x0;
    appInputDefaultBindings[5] = 0x0;
    appInputDefaultBindings[6] = 0x0;
    appInputDefaultBindings[7] = 0x0;
    appInputDefaultBindings[2] = 0x1000;
    appInputDefaultBindings[3] = 0x8000;
    appInputDefaultBindings[8] = 0x0;
    appInputDefaultBindings[9] = 0xf0;
    appInputDefaultBindings[10] = 0x10;
    appInputDefaultBindings[11] = 0x40;
    appInputDefaultBindings[12] = 0x50;
    appInputDefaultBindings[13] = 0x80;
    appInputDefaultBindings[14] = 0x20;
    appInputDefaultBindings[15] = 0xa0;
    appInputDefaultBindings[16] = 0x400;
    u16 confirm = *btlGuiAuthenticCommandConfirmKeyTable;
    appInputDefaultBindings[17] = 0x800;
    appInputDefaultBindings[18] = 0x2;
    appInputDefaultBindings[19] = 0x8;
    appInputDefaultBindings[20] = 0x1000;
    appInputDefaultBindings[25] = 0x10;
    appInputDefaultBindings[26] = 0x40;
    u16 cancel = *btlInputCancelMask;
    appInputDefaultBindings[32] = 0x8000;
    appInputDefaultBindings[33] = 0x100;
    appInputDefaultBindings[34] = 0x800;
    appInputDefaultBindings[35] = 0x200;
    appInputDefaultBindings[36] = 0x4;
    appInputDefaultBindings[37] = 0x1;
    appInputDefaultBindings[0] = confirm;
    appInputDefaultBindings[38] = 0xf0;
    appInputDefaultBindings[21] = 0x8000;
    appInputDefaultBindings[22] = 0x8;
    appInputDefaultBindings[23] = 0x1;
    appInputDefaultBindings[24] = 0x8;
    appInputDefaultBindings[1] = cancel;
    appInputDefaultBindings[40] = 0x1000;
    appInputDefaultBindings[41] = 0x8000;
    appInputDefaultBindings[42] = 0x8000;
    appInputDefaultBindings[43] = 0x1000;
    appInputDefaultBindings[44] = 0x0;
    appInputDefaultBindings[45] = 0x0;
    appInputDefaultBindings[46] = 0x1000;
    appInputDefaultBindings[47] = 0x8000;
    appInputDefaultBindings[48] = 0x400;
    appInputDefaultBindings[49] = 0x100;
    appInputDefaultBindings[50] = 0x200;
    appInputDefaultBindings[52] = 0x1;
    appInputDefaultBindings[55] = 0x1000;
    appInputDefaultBindings[56] = 0x8000;
    appInputDefaultBindings[57] = 0xf0;
    appInputDefaultBindings[58] = 0x400;
    appInputDefaultBindings[59] = 0x8;
    appInputDefaultBindings[60] = 0x1;
    appInputDefaultBindings[61] = 0x10;
    appInputDefaultBindings[62] = 0xa0;
    appInputDefaultBindings[63] = 0x80;
    appInputDefaultBindings[64] = 0x20;
    appInputDefaultBindings[39] = confirm;
    appInputDefaultBindings[51] = confirm;
    appInputDefaultBindings[53] = confirm;
    appInputDefaultBindings[54] = cancel;
    appInputDefaultBindings[65] = 0x40;
    appInputDefaultBindings[66] = confirm;
    appInputDefaultBindings[67] = cancel;
    appInputDefaultBindings[77] = confirm;
    appInputDefaultBindings[78] = 0x10;
    appInputDefaultBindings[79] = 0x40;
    appInputDefaultBindings[80] = 0xa0;
    appInputDefaultBindings[81] = 0x80;
    appInputDefaultBindings[68] = 0x1000;
    appInputDefaultBindings[69] = 0x8000;
    appInputDefaultBindings[70] = 0x400;
    appInputDefaultBindings[71] = 0x100;
    appInputDefaultBindings[72] = 0x800;
    appInputDefaultBindings[73] = 0x200;
    appInputDefaultBindings[74] = 0x8;
    appInputDefaultBindings[75] = 0x1;
    appInputDefaultBindings[31] = 0x0;
    appInputDefaultBindings[27] = 0x0;
    appInputDefaultBindings[28] = 0x0;
    appInputDefaultBindings[29] = 0x0;
    appInputDefaultBindings[30] = 0x0;
    appInputDefaultBindings[76] = 0x1000;
    appInputDefaultBindings[82] = 0x20;
    appInputDefaultBindings[127] = 0x0;
    appInputDefaultBindings[123] = 0x0;
    appInputDefaultBindings[124] = 0x0;
    appInputDefaultBindings[125] = 0x0;
    appInputDefaultBindings[126] = 0x0;
    appInputDefaultBindings[119] = 0x0;
    appInputDefaultBindings[120] = 0x0;
    appInputDefaultBindings[121] = 0x0;
    appInputDefaultBindings[122] = 0x0;
    appInputDefaultBindings[115] = 0x0;
    appInputDefaultBindings[116] = 0x0;
    appInputDefaultBindings[117] = 0x0;
    appInputDefaultBindings[118] = 0x0;
    appInputDefaultBindings[111] = 0x0;
    appInputDefaultBindings[112] = 0x0;
    appInputDefaultBindings[113] = 0x0;
    appInputDefaultBindings[114] = 0x0;
    appInputDefaultBindings[107] = 0x0;
    appInputDefaultBindings[108] = 0x0;
    appInputDefaultBindings[109] = 0x0;
    appInputDefaultBindings[110] = 0x0;
    appInputDefaultBindings[103] = 0x0;
    appInputDefaultBindings[104] = 0x0;
    appInputDefaultBindings[105] = 0x0;
    appInputDefaultBindings[106] = 0x0;
    appInputDefaultBindings[99] = 0x0;
    appInputDefaultBindings[100] = 0x0;
    appInputDefaultBindings[101] = 0x0;
    appInputDefaultBindings[102] = 0x0;
    appInputDefaultBindings[95] = 0x0;
    appInputDefaultBindings[96] = 0x0;
    appInputDefaultBindings[97] = 0x0;
    appInputDefaultBindings[98] = 0x0;
    appInputDefaultBindings[91] = 0x0;
    appInputDefaultBindings[92] = 0x0;
    appInputDefaultBindings[93] = 0x0;
    appInputDefaultBindings[94] = 0x0;
    appInputDefaultBindings[87] = 0x0;
    appInputDefaultBindings[88] = 0x0;
    appInputDefaultBindings[89] = 0x0;
    appInputDefaultBindings[90] = 0x0;
    appInputDefaultBindings[83] = 0x0;
    appInputDefaultBindings[84] = 0x0;
    appInputDefaultBindings[85] = 0x0;
    appInputDefaultBindings[86] = 0x0;
}
#else
INCLUDE_ASM(appInputInitDefaultTable);
#endif

INCLUDE_ASM(_ZN14gameDialogBaseC1El);
INCLUDE_ASM(_ZN14gameDialogBaseD1Ev);
INCLUDE_ASM(_ZN14gameDialogBaseD0Ev);
INCLUDE_ASM(PadDisconnectedDialogInitialize);
INCLUDE_ASM(appMenuTaskUpdate);
INCLUDE_ASM(appMenuTaskDestroy);
INCLUDE_ASM(PadDisconnectedDialogCheckPads);
INCLUDE_ASM(_ZN14gameDialogMenuD1Ev);
INCLUDE_ASM(_ZN14gameDialogMenuD0Ev);
INCLUDE_ASM(_ZN14gameDialogMenu8ActivateEf);
INCLUDE_ASM(_ZN14gameDialogMenu10DeactivateEf);
INCLUDE_ASM(appMenuTaskStart);
INCLUDE_ASM(appRenderFlagTaskEvent);
INCLUDE_ASM(appAppletThreadTaskEvent);
INCLUDE_ASM(appRenderFlagClearTaskEvent);
INCLUDE_ASM(PadDisconnectedDialogCreate);
INCLUDE_ASM(hidControllerSupportShow);
INCLUDE_ASM(gameCallMemberFuncPtr);
INCLUDE_ASM(sprInputPadMaskToButtonId);
#ifdef NON_MATCHING
// 49/158 words differ
s32 itfButtonGuideGetIconId(void *pIconTable, s32 padType, s32 index)
{
    s32 iconId;
    s32 binding;

    if (padType == 4)
    {
        iconId = 88;
    }
    else
    {
        binding = appInputGetBinding(static_cast<appInputSlotEntry *>(pIconTable), index);
        iconId = itfButtonGuideGetMaskIconId(padType, index == 51 ? 0 : binding);
        if (iconId == -1)
        {
            switch (index)
            {
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                iconId = padType * 22 + 11;
                break;
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
                iconId = padType * 22 + 12;
                break;
            case 44:
            case 45:
            case 51:
                iconId = padType * 22 + 21;
                break;
            case 57:
                iconId = padType * 22 + 4;
                break;
            }
        }
    }
    return iconId;
}

#else
INCLUDE_ASM(itfButtonGuideGetIconId);
#endif

INCLUDE_ASM(itfButtonGuideGetMaskIconId);
INCLUDE_ASM(appButtonGuideUpdateSpriteFlags);
void *fldPanelStampEntryUpdate(fldGameData *pGame)
{
    return pGame->pTable;
}

s32 fldCameraInputGetState(fldRainBlockList *pList)
{
    return pList->num;
}

INCLUDE_ASM(appButtonGuideCreate);
INCLUDE_ASM(appButtonGuideDestroy);
void appButtonGuideClearFlag(void)
{
    (*fldCameraInputCtx)->isEnabled = 0;
}

void appCameraInputSetFlag(void)
{
    (*fldCameraInputCtx)->isEnabled = 1;
}

void appStubNop(s64 s32)
{
}

INCLUDE_ASM(appButtonGuideUpdate);
INCLUDE_ASM(_ZN21gamePeripheralManagerC1EP17gameAllocator_tag);
INCLUDE_ASM(fldCameraInputCtxCallDefault);
appData::~appData()
{
    gfdSetLoadBuf(0);
    gfdSetWorkBuf(0);
    gfdSetHeapBuf(0);
    gfdSetPoolBuf(0);
    gfdTaskKill((gfdTask *)m_unk10);
    if (m_unk30) {
        utlRefCountedRelease((utlRefCounted2 *)m_unk30);
    }
    if (m_unk28) {
        utlRefCountedRelease((utlRefCounted2 *)m_unk28);
    }
}

void appData::Delete()
{
    appData::~appData();
    if (this != nullptr)
    {
        reinterpret_cast<void (*)(appDataOwner *, appData *)>(m_pOwner->pSlot->pCallback)(m_pOwner, this);
    }
}


#ifdef NON_MATCHING
// 10/11 words differ
bool padCheckInputBit(void *pad, s32 bit)
{
    bool result = false;
    if (bit != -1)
    {
        if (*(static_cast<u8 *>(pad) + 388) != 0)
        {
            return *(*reinterpret_cast<u8 **>(static_cast<u8 *>(pad) + 48) + bit + 24) & 1;
        }
    }
    return result;
}

#else
INCLUDE_ASM(padCheckInputBit);
#endif

#ifdef NON_MATCHING
// 10/11 words differ
bool padDataCheckHold(void *pad, s32 bit)
{
    fldGameData *pData = static_cast<fldGameData *>(pad);
    bool result = false;
    if (bit != -1)
    {
        if (pData->isEnabled)
        {
            result = (pData->pFlags[bit + 24] >> 1) & 1;
        }
    }
    return result;
}

#else
INCLUDE_ASM(padDataCheckHold);
#endif

#ifdef NON_MATCHING
// 11/29 words differ
bool padDataCheckTrigger(void *pad, s32 bit)
{
    fldGameData *pData = static_cast<fldGameData *>(pad);
    bool result = false;
    if (bit != -1)
    {
        if (pData->isEnabled != 0)
        {
            u8 *pFlags = pData->pFlags;
            result = (pFlags[bit + 24] & 4) != 0;
        }
    }
    return result;
}

#else
INCLUDE_ASM(padDataCheckTrigger);
#endif

u8 fldGameDataGetMonotoneLevel(fldGameData *pData)
{
    if (pData->isEnabled) {
        return (pData->pFlags)[109];
    }
    return 128;
}

s64 fldGameDataGetMonotoneFade(fldGameData *pData)
{
    if (pData->isEnabled) {
        return (pData->pFlags)[110];
    }
    return 128;
}

s64 padDataGetAxisX(fldGameData *pData)
{
    fldGameData *pad = pData;
    if (pad->isEnabled) {
        return (pad->pFlags)[111];
    }
    return 128;
}

s64 padDataGetAxisY(fldGameData *pData)
{
    fldGameData *pad = pData;
    if (pad->isEnabled) {
        return (pad->pFlags)[112];
    }
    return 128;
}

INCLUDE_ASM(itfButtonGuideIconsLoad);
INCLUDE_ASM(fldModelSlotGetId);
s32 fldModelSlotLinkGetResId(fldModelSlotLink *pLink, s64 slot)
{
    sub_CDE5CC_ret_t *pSlot = appInputGetSlot(pLink->pNext, slot);
    if (pSlot->pEntry != 0)
    {
        return *static_cast<s32 *>(pSlot->pBlock);
    }
    return -1;
}


sub_CDE5CC_ret_t *gfdGetAppObject(gfdAppCtx *pCtx, s64 slot)
{
    return appInputGetSlot(pCtx->pInput, slot);
}


void *fldPanelStampEntryInit(fldGameData *pGame)
{
    return pGame->pTable;
}
