#include "include_asm.h"
#include "app/event/command/evtCmd_CAMERA_QUAKE.h"
#include "app/event/command/evtCmd_MODEL_ATTACH.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/event/evtMisc.h"
#include "target/core/src/graphics/effect/gfdQuake.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRender.h"
#include "app/event/evtCommand_2.h"

char evtCommandRequest_CAMQUAKE(evtCommandWork_s *a_pCmdWork)
{
    gfdQuake **ppQuake = a_pCmdWork->pWork;
    f32 *pParam = (f32 *)a_pCmdWork->pCommonWork->pParam;
    gfdScene *pScene = gfdRenderGetState(0);
    gfdQuakeParams params;

    *ppQuake = gfdSceneGetQuake(pScene);
    if (*ppQuake != NULL) {
        gfdQuakeAddRef(*ppQuake);
    } else {
        *ppQuake = gfdQuakeCreate();
        if (*ppQuake == NULL) {
            return 0;
        }
        gfdSceneSetQuake(pScene, *ppQuake);
        gfdQuakeRelease(*ppQuake);
    }
    gfdDevMemSetZero(&params, 20);
    params.power = pParam[1];
    params.pitchWeight = pParam[2];
    params.totalTime = (f32)a_pCmdWork->pCommonWork->frameSpan / 30.0f;
    params.fadeInTime = (f32)((u32 *)pParam)[3] / 30.0f;
    params.fadeOutTime = (f32)((u32 *)pParam)[4] / 30.0f;
    gfdQuakeStart(*ppQuake, &params);
    return 1;
}

INCLUDE_ASM(evtCommandUpdate_CAMQUAKE);
INCLUDE_ASM(evtCommandDestroy_CAMQUAKE);
void evtFileInitCommandParam_CAMQUAKE(evtFileWork_s *a_hFile, evtFileCommandData_s *a_pCommandData)
{
    gfdDevMemSetZero(a_pCommandData->pParam, 20);
}

INCLUDE_ASM(evtFileInputCommandParam_CAMQUAKE);
