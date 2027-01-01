#include "include_asm.h"
#include "app/field/fldProcOption_2.h"
#include "app/field/fldProcOption.h"
#include "app/data/datTable.h"

INCLUDE_ASM(fldProcOptionSetSlotBitFlag);
INCLUDE_ASM(fldProcOptionCheckSlotBitFlag);
INCLUDE_ASM(fldProcOptionAddSlotListEntry);
INCLUDE_ASM(awardFindEmptyProgressSlot);
INCLUDE_ASM(fldOptionGetAwardUnlockFlag);
INCLUDE_ASM(awardSetProgressFlag);
INCLUDE_ASM(fldOptionGetAwardSeenFlag);
INCLUDE_ASM(fldOptionSetAwardSeenFlag);
INCLUDE_ASM(fldAwardFlagCheck);
INCLUDE_ASM(fldAwardFlagSet);
void itfFldProcOptionSetFlag(s64 index, s32 value)
{
    fldProcOptionFlags[(u16)index + 2682] = value;
    fldProcOptionDirty = 1;
}

s32 fldProcOptionGetFlagValue(u16 index)
{
    return fldProcOptionFlags[index + 2682];
}

INCLUDE_ASM(itfResultFlagUpdate);
#ifdef NON_MATCHING
// 16/20 words differ
s64 itfResultValueUpdate(s64 bitIndex, s64 bSet)
{
    u32 *pWord = &fldProcOptionFlags[((u16)bitIndex >> 5) + 2746];
    u32 mask = 1 << bitIndex;
    u32 v;
    if (bSet & 1) {
        v = *pWord | mask;
    } else {
        v = *pWord & ~mask;
    }
    *pWord = v;
    fldProcOptionDirty = 1;
    return bitIndex;
}
#else
INCLUDE_ASM(itfResultValueUpdate);
#endif

INCLUDE_ASM(fldProcOptionIsFlagSet);
INCLUDE_ASM(fldProcOptionFlagGet);
INCLUDE_ASM(fldProcOptionPointGet);
void fldProcOptionPointSet(u32 point) {
    s32 v = (s32)point;
    if (v >= 1) {
        fldProcOptionFlags[0] |= 0x100;
        fldProcOptionDirty = 1;
    }
    if (v >= 9999) {
        v = 9999;
    }
    fldProcOptionPoint = v & ~(v >> 31);
    fldProcOptionDirty = 1;
}

s32 appOptionCheckFlag(void) {
    return ((u8 *)fldProcOptionFlags)[1] & 1;
}

s32 appDataGetSaveSlotNum(void)
{
    return gameSaveAppData[0];
}

void fldProcOptionCursorSet(s64 cursor)
{
    gameSaveAppData[0] = cursor;
}

s32 appDataGetSaveId(void)
{
    return gameSaveAppData[1];
}

void fldProcOptionPageSet(s64 page)
{
    gameSaveAppData[1] = page;
}

s32 fldProcOptionKeyTypeGet(void)
{
    return fldProcOptionKeyType;
}

s64 fldProcOptionKeyTypeSet(s64 keyType)
{
    fldProcOptionKeyType = keyType;
    return keyType;
}

s32 appOptionGetScaleIndexLow(void) {
    return fldOptionWordA[0];
}

s32 appOptionGetScaleIndexHigh(void) {
    return fldOptionWordA[1];
}

s32 fldProcOptionSoundBgmGet(void) {
    return cmpAutoSaveValues[0];
}

void cmpAutoSaveSetValue0(s64 value)
{
    s32 v = (s32)value;
    if (v < 0) {
        v = 0;
    }
    if (v >= 10) {
        v = 10;
    }
    cmpAutoSaveValues[0] = v;
}

s32 fldProcOptionSoundSeGet(void) {
    return cmpAutoSaveValues[1];
}

void cmpAutoSaveSetValue1(s64 value)
{
    s32 v = (s32)value;
    if (v < 0) {
        v = 0;
    }
    if (v >= 10) {
        v = 10;
    }
    cmpAutoSaveValues[1] = v;
}
