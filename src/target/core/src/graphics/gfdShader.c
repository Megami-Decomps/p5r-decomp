#include "include_asm.h"
#include "target/core/src/graphics/gfdShader.h"
#include "target/core/src/utility/gfdDelayedProc.h"
#include "target/ps3/src/device/gfdDeviceShader.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/ps3/src/device/gfdDev_6.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/graphics/gfdShaderCache.h"

INCLUDE_ASM(gfdShaderInitialize);
INCLUDE_ASM(gfdShaderVertexCreateFromID);
INCLUDE_ASM(gfdShaderFragmentCreateFromID);
INCLUDE_ASM(gfdShaderAllocCallback);
INCLUDE_ASM(gfdShaderFreeCallback);
void gfdShaderVertexRelease(gfdShaderVertexEntry *entry)
{
    gfdShaderVertexReleaseInside(entry, gfdDelayedProcGetDelayForceFrame());
}

INCLUDE_ASM(gfdShaderInstanceRelease);
#ifdef NON_MATCHING
// 2/8 words differ
void gfdShaderClear(void)
{
    gfdGlobal *pGlobal = appResrcSysBase;
    pGlobal->gfdShaderCurFragment = NULL;
    pGlobal->gfdShaderCurVertex = NULL;
    gfdDeviceShaderClear();
}
#else
INCLUDE_ASM(gfdShaderClear);
#endif

INCLUDE_ASM(gfdShaderVertexFind);
INCLUDE_ASM(gfdShaderVertexRegist);
INCLUDE_ASM(gfdShaderVertexCreate);
void gfdShaderVertexReleaseDelayed(gfdShaderVertex *pShaderVp)
{
    gfdShaderVertexReleaseInside((gfdShaderVertexEntry *)pShaderVp, gfdDelayedProcGetDelayFrame());
}

INCLUDE_ASM(gfdShaderVertexReleaseInside);
void gfdShaderSetProgram(u32 ot, gfdShaderVertexRef *shader)
{
    u32 prio = ot;
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pFunc = (s64)gfdShaderSetVertex;
    pPacket->pNext = 0;
    pPacket->pData = shader;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}


void gfdShaderSetVertex(void *pUnused, gfdShaderVertexRef *pRef)
{
    gfdGlobal *pGlobal = &gfdGlb;
    if (pGlobal->gfdShaderCurVertex != pRef) {
        if (pRef != NULL) {
            s64 vertexShader = pRef->vertexShader;
            if (vertexShader != 0) {
                gfdDevShaderStateSetVertexShader(vertexShader);
            }
        }
        pGlobal->gfdShaderCurVertex = pRef;
    }
}

INCLUDE_ASM(gfdShaderFragmentFind);
INCLUDE_ASM(gfdShaderEntryCreate);
INCLUDE_ASM(gfdShaderFragmentRegist);
INCLUDE_ASM(gfdShaderFragmentCreate);
void gfdShaderObjectFree(gfdShaderObjectBlock *pBlock)
{
    if (pBlock->offset != 0)
    {
        j_needleReleaseRef(pBlock->offset);
    }
    gfdMemFree(pBlock);
}

INCLUDE_ASM(gfdMaterialShaderRelease);
void gfdShaderSetVariant(u32 ot, gfdShaderFragmentRef *shader)
{
    u32 prio = ot;
    gfdRenderPacket *pPacket = (gfdRenderPacket *)gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 80);
    gfdRenderCmdInit(pPacket);
    pPacket->pFunc = (s64)gfdShaderSetFragment;
    pPacket->pNext = 0;
    pPacket->pData = shader;
    gfdRenderOtLink(prio, (gfdRenderOt *)pPacket);
}


INCLUDE_ASM(gfdShaderSetFragment);
