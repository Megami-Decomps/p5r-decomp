#include "include_asm.h"
#include "app/event/command/evtCmd_LENSFLARE.h"
#include "app/event/evtFile.h"
#include "app/utility/utlMover.h"
#include "target/core/src/graphics/effect/gfdLensFlare.h"
#include "app/event/evtCommand_2.h"
#include "app/event/evtMisc.h"
#include "app/event/command/evtCmd_LENSFLARE.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(evtCommandRequest_LENSFLARE);
INCLUDE_ASM(evtCommandUpdate_LENSFLARE);
void evtCommandRender_LENSFLARE(evtCommandWork_s *a_pCmdWork)
{
    gfdLensFlare **ppFlare = a_pCmdWork->pWork;
    u32 prio = evtFileGetGfdRenderPrio(0);

    gfdLensFlareRender(prio, *ppFlare);
}

void evtCommandDestroy_LENSFLARE(evtCommandWork_s *a_pCmdWork)
{
    void **ppHandles = a_pCmdWork->pWork;

    if (ppHandles[0] != NULL) {
        gfdLensFlareRelease((gfdLensFlare *)ppHandles[0]);
        ppHandles[0] = NULL;
    }
    utlMoverDestroyHandle__((utlMoverWork_s *)ppHandles[2]);
    ppHandles[2] = NULL;
    utlMoverDestroyHandle__((utlMoverWork_s *)ppHandles[3]);
    ppHandles[3] = NULL;
}

INCLUDE_ASM(evtFileParamInit_LENSFLARE);
void evtFileParamInput_LENSFLARE(evtFileCommandData_s *a_pCommandData, void *a_pCommandParam, u8 a_EndianType, u32 a_FileVersion)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;
    u32 colorRGBA;

    gfdDevMemSetZero(pParam, 0x3C);
    pParam->flags = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    *(f32 *)&pParam->posX = evtMiscGetFloat_(a_pCommandParam, &index, a_EndianType);
    pParam->time = evtMiscGetFloat_(a_pCommandParam, &index, a_EndianType);
    *(f32 *)&pParam->posZ = evtMiscGetFloat_(a_pCommandParam, &index, a_EndianType);
    colorRGBA = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    pParam->rotX = evtMiscGetFloat_(a_pCommandParam, &index, a_EndianType);
    *(u32 *)&pParam->rotZ = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    ((u8 *)&pParam->fovY)[0] = evtMiscGetUInt8_(a_pCommandParam, &index) != 0;
    ((u8 *)&pParam->fovY)[1] = evtMiscGetUInt8_(a_pCommandParam, &index) != 0;
    ((u8 *)&pParam->fovY)[2] = evtMiscGetUInt8_(a_pCommandParam, &index) != 0;
    ((u8 *)&pParam->fovY)[3] = evtMiscGetUInt8_(a_pCommandParam, &index) != 0;
    *(s32 *)&pParam->mode = evtMiscGetInt32_(a_pCommandParam, &index, a_EndianType);
    *(s32 *)&pParam->focalPlane = evtMiscGetInt32_(a_pCommandParam, &index, a_EndianType);
    *(u32 *)&pParam->nearBlurPlane = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    *(u32 *)&pParam->farBlurPlane = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    pParam->blurScale = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    pParam->gaussType = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    pParam->aperture = evtMiscGetUInt32(a_pCommandParam, &index, a_EndianType);
    evtMiscMakeGfdRGBAFromColorRGBA((gfdRGBA *)&pParam->posY, colorRGBA);
}

void evtFileParamOutput_LENSFLARE(void *a_pBuffer, evtFileCommandData_s *a_pCommandData, u8 a_EndianType)
{
    evtFileCommandData_s_38_t *pParam = a_pCommandData->pParam;
    u32 index = 0;
    u32 colorRGBA;

    evtMiscMakeColorRGBAFromGfdRGBA(&colorRGBA, (gfdRGBA *)&pParam->posY);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->flags, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, *(f32 *)&pParam->posX, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->time, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, *(f32 *)&pParam->posZ, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, colorRGBA, a_EndianType);
    evtMiscSetFloat_(a_pBuffer, &index, pParam->rotX, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->rotZ, a_EndianType);
    evtMiscSetInt8(a_pBuffer, &index, ((u8 *)&pParam->fovY)[0]);
    evtMiscSetInt8(a_pBuffer, &index, ((u8 *)&pParam->fovY)[1]);
    evtMiscSetInt8(a_pBuffer, &index, ((u8 *)&pParam->fovY)[2]);
    evtMiscSetInt8(a_pBuffer, &index, ((u8 *)&pParam->fovY)[3]);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->mode, a_EndianType);
    evtMiscSetInt32_(a_pBuffer, &index, *(s32 *)&pParam->focalPlane, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->nearBlurPlane, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, *(u32 *)&pParam->farBlurPlane, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->blurScale, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->gaussType, a_EndianType);
    evtMiscSetUInt32(a_pBuffer, &index, pParam->aperture, a_EndianType);
}
