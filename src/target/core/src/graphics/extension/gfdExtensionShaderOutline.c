#include "include_asm.h"
#include "target/core/src/graphics/extension/gfdExtensionShaderOutline.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/utility/gfdStream.h"

INCLUDE_ASM(gfdExtensionShaderOutlineRelease_0);
u32 *gfdExtensionShaderOutlineCreate_0(gfdExtensionShaderOutlineDesc *pDesc, u32 a1, char *a2, u32 a3)
{
    u32 *pObj = (u32 *)gfdChipAllocCore(0x50);
    gfdExtensionShaderOutlineDesc *pDst = (gfdExtensionShaderOutlineDesc *)pObj;

    gfdDevMemSetZero(pObj, 0x50);
    *pObj = 65537;
    pDst->mode = pDesc->mode;
    pDst->color = pDesc->color;
    pDst->width = pDesc->width;
    pDst->alpha = pDesc->alpha;
    pDst->depthBias = pDesc->depthBias;
    pDst->blend = pDesc->blend;
    pDst->fill = pDesc->fill;
    pDst->stencil = pDesc->stencil;
    pDst->layer = pDesc->layer;
    pDst->priority = pDesc->priority;
    pDst->passCount = pDesc->passCount;
    pDst->passIndex = pDesc->passIndex;
    pDst->queue = pDesc->queue;
    return pObj;
}

void *gfdExtensionShaderOutlineStreamRead_0(gfdStream *pStream)
{
    gfdExtensionShaderOutlineData *pData = (gfdExtensionShaderOutlineData *)gfdChipAllocCore(0x50);

    gfdDevMemSetZero(pData, 0x50);
    pData->header = 65537;
    gfdStreamReadFloatArray(pStream, pData->colorA, 0x10);
    pData->thickness = gfdStreamReadFloat(pStream);
    pData->miterLimit = gfdStreamReadFloat(pStream);
    gfdStreamReadFloatArray(pStream, pData->colorB, 0x10);
    pData->shadowX = gfdStreamReadFloat(pStream);
    pData->shadowY = gfdStreamReadFloat(pStream);
    if (pStream->header.version > 0x1104500u)
    {
        pData->flags = gfdStreamReadUInt32(pStream);
    }
    else
    {
        pData->flags = 0;
        if (gfdStreamReadUInt8(pStream) & 0xff)
        {
            pData->flags |= 1;
        }
        if (pStream->header.version > 0x1104180u)
        {
            if (gfdStreamReadUInt8(pStream) & 0xff)
            {
                pData->flags |= 2;
            }
            if (pStream->header.version > 0x1104210u)
            {
                if (gfdStreamReadUInt8(pStream) & 0xff)
                {
                    pData->flags |= 4;
                }
                if (pStream->header.version > 0x1104400u && (gfdStreamReadUInt8(pStream) & 0xff))
                {
                    pData->flags |= 8;
                }
            }
        }
    }
    return pData;
}

INCLUDE_ASM(gfdExtensionShaderOutlineStreamWrite_0);
