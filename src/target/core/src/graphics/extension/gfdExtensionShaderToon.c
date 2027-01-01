#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShaderToon.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(gfdExtensionShaderToonRelease);
u32 *gfdExtensionShaderToonCreate(gfdExtensionShaderToonDesc *pDesc, u32 allocArg0, char *pAllocName, u32 allocArg1)
{
    gfdExtensionShaderToonDesc *pToon = (gfdExtensionShaderToonDesc *)gfdChipAllocCore(sizeof(gfdExtensionShaderToonDesc));
    u32 *pHead = &pToon->header;

    gfdDevMemSetZero(pToon, sizeof(gfdExtensionShaderToonDesc));
    pToon->levelCount = 0x3F800000;
    pToon->levelScale = 0x3F800000;
    pToon->levelOffset = 0x3F800000;
    *pHead = 0x10004;
    pToon->lightDirX = pDesc->lightDirX;
    pToon->lightDirY = pDesc->lightDirY;
    pToon->lightDirZ = pDesc->lightDirZ;
    pToon->lightColorR = pDesc->lightColorR;
    pToon->lightColorG = pDesc->lightColorG;
    pToon->lightColorB = pDesc->lightColorB;
    pToon->shadowColorR = pDesc->shadowColorR;
    pToon->shadowColorG = pDesc->shadowColorG;
    pToon->shadowColorB = pDesc->shadowColorB;
    pToon->rimColorR = pDesc->rimColorR;
    pToon->rimColorG = pDesc->rimColorG;
    pToon->rimColorB = pDesc->rimColorB;
    pToon->specColorR = pDesc->specColorR;
    pToon->specColorG = pDesc->specColorG;
    pToon->specColorB = pDesc->specColorB;
    pToon->outlineColorR = pDesc->outlineColorR;
    pToon->outlineColorG = pDesc->outlineColorG;
    pToon->outlineEnable = pDesc->outlineEnable;
    pToon->rampCount = pDesc->rampCount;
    pToon->rampStart = pDesc->rampStart;
    pToon->rampEnd = pDesc->rampEnd;
    pToon->levelCount = pDesc->levelCount;
    pToon->levelScale = pDesc->levelScale;
    pToon->levelOffset = pDesc->levelOffset;
    return pHead;
}

INCLUDE_ASM(gfdExtensionShaderToonStreamRead);
INCLUDE_ASM(gfdExtensionShaderToonStreamWrite);
INCLUDE_ASM(j_gfdChipFree_3);
