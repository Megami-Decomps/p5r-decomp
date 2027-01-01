#include "include_asm.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "app/event/evtFileMisc.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceFile.h"
#include "target/ps3/src/device/gfdDeviceJob.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/job/gfdThreadJob.h"

INCLUDE_ASM(gfdEnvironmentRelease);
INCLUDE_ASM(gfdEnvironmentApplyScene);
void gfdEnvironmentLightApplyScene(gfdEnvironmentLight *pEnvLight, s32 index)
{
    gfdLight *pLight = gfdRenderGetSceneLight(0, index);

    if (pLight != NULL)
    {
        gfdLightEnable(pLight, pEnvLight->active);
        pLight->type = pEnvLight->type;
        pLight->ambient.r = pEnvLight->ambient.r;
        pLight->ambient.g = pEnvLight->ambient.g;
        pLight->ambient.b = pEnvLight->ambient.b;
        pLight->ambient.a = pEnvLight->ambient.a;
        pLight->diffuse.r = pEnvLight->diffuse.r;
        pLight->diffuse.g = pEnvLight->diffuse.g;
        pLight->diffuse.b = pEnvLight->diffuse.b;
        pLight->diffuse.a = pEnvLight->diffuse.a;
        pLight->specular.r = pEnvLight->specular.r;
        pLight->specular.g = pEnvLight->specular.g;
        pLight->specular.b = pEnvLight->specular.b;
        pLight->specular.a = pEnvLight->specular.a;
        pLight->attenuation.kC = pEnvLight->attenuation.kC;
        pLight->attenuation.kL = pEnvLight->attenuation.kL;
        pLight->attenuation.kQ = pEnvLight->attenuation.kQ;
        pLight->attenuation.theta = pEnvLight->attenuation.theta;
        pLight->attenuation.phi = pEnvLight->attenuation.phi;
        pLight->position.x = pEnvLight->position.x;
        pLight->position.y = pEnvLight->position.y;
        pLight->position.z = pEnvLight->position.z;
        pLight->direction.x = pEnvLight->direction.x;
        pLight->direction.y = pEnvLight->direction.y;
        pLight->direction.z = pEnvLight->direction.z;
    }
}

void gfdEnvironmentIndependenceLightApplyScene(gfdEnvironmentLight *pEnvLight)
{
    gfdScene *pScene = gfdRenderGetState(0);
    gfdLight *pLight;

    if (pScene == NULL)
    {
        return;
    }
    pLight = gfdSceneGetIndependenceLight(pScene);
    if (pLight != NULL)
    {
        gfdLightEnable(pLight, pEnvLight->active);
        pLight->type = pEnvLight->type;
        pLight->ambient.r = pEnvLight->ambient.r;
        pLight->ambient.g = pEnvLight->ambient.g;
        pLight->ambient.b = pEnvLight->ambient.b;
        pLight->ambient.a = pEnvLight->ambient.a;
        pLight->diffuse.r = pEnvLight->diffuse.r;
        pLight->diffuse.g = pEnvLight->diffuse.g;
        pLight->diffuse.b = pEnvLight->diffuse.b;
        pLight->diffuse.a = pEnvLight->diffuse.a;
        pLight->specular.r = pEnvLight->specular.r;
        pLight->specular.g = pEnvLight->specular.g;
        pLight->specular.b = pEnvLight->specular.b;
        pLight->specular.a = pEnvLight->specular.a;
        pLight->attenuation.kC = pEnvLight->attenuation.kC;
        pLight->attenuation.kL = pEnvLight->attenuation.kL;
        pLight->attenuation.kQ = pEnvLight->attenuation.kQ;
        pLight->attenuation.theta = pEnvLight->attenuation.theta;
        pLight->attenuation.phi = pEnvLight->attenuation.phi;
        pLight->position.x = pEnvLight->position.x;
        pLight->position.y = pEnvLight->position.y;
        pLight->position.z = pEnvLight->position.z;
        pLight->direction.x = pEnvLight->direction.x;
        pLight->direction.y = pEnvLight->direction.y;
        pLight->direction.z = pEnvLight->direction.z;
    }
}

void gfdEnvironmentCameraApplyScene(gfdEnvironmentCamera *pEnvCamera)
{
    gfdCamera *pCamera = gfdRenderGetSceneCamera(0);

    if (pCamera != NULL)
    {
        gfdCameraSetFovy(pCamera, pEnvCamera->fovy);
        gfdCameraSetNearClipPlane(pCamera, pEnvCamera->nearClip);
        gfdCameraSetFarClipPlane(pCamera, pEnvCamera->farClip);
    }
}

void gfdEnvironmentFogApplyScene(gfdEnvironmentFog *pEnvFog)
{
    u32 active = pEnvFog->active;
    u32 flags = gfdGlb.flags.word;

    gfdGlb.flags.word = (flags & ~8) | (active << 3);
    gfdGlb.gfdEnvFogMode = pEnvFog->mode;
    gfdGlb.pad2464[0] = pEnvFog->cameraClip;
    *(f32 *)&gfdGlb.gfdFogRange = pEnvFog->nearClip;
    *((f32 *)&gfdGlb.gfdFogRange + 1) = pEnvFog->farClip;
    *(f32 *)&gfdGlb.gfdEnvLightParams = pEnvFog->color.r;
    *((f32 *)&gfdGlb.gfdEnvLightParams + 1) = pEnvFog->color.g;
    *(f32 *)&gfdGlb.gfdSceneLightData = pEnvFog->color.b;
    *((f32 *)&gfdGlb.gfdSceneLightData + 1) = pEnvFog->color.a;
    if (active == 0)
    {
        gfdGlb.flags.word = flags | 8;
        *((f32 *)&gfdGlb.gfdSceneLightData + 1) = 0;
    }
}

void gfdEnvironmentHeightFogApplyScene(gfdEnvironmentHeightFog *pEnvHeightFog)
{
    u32 active = pEnvHeightFog->active;
    u32 flags = gfdGlb.flags.word;

    gfdGlb.flags.word = (flags & ~0x80) | (active << 7);
    gfdGlb.heightFogStart = pEnvHeightFog->start;
    gfdGlb.heightFogEnd = pEnvHeightFog->end;
    *(f32 *)&gfdGlb.gfdEnvironmentSceneCurrent = pEnvHeightFog->color.r;
    gfdGlb.heightFogColorG = pEnvHeightFog->color.g;
    gfdGlb.heightFogColorB = pEnvHeightFog->color.b;
    gfdGlb.heightFogColorA = pEnvHeightFog->color.a;
    if (active == 0)
    {
        gfdGlb.flags.word = flags | 0x80;
        gfdGlb.heightFogColorA = 0;
    }
}

void gfdEnvironmentHDRApplyScene(gfdEnvironmentHDR *pEnvHDR)
{
    gfdDeviceHDRParams *params = &pEnvHDR->params;

    gfdDeviceHDREnable(pEnvHDR->active);
    gfdDeviceHDRSetParams(params);
}

INCLUDE_ASM(gfdEnvironmentDOFApplyScene);
void gfdEnvironmentPersonaStatusSet(shdPersonaStatusFlagSet *pSet)
{
    gfdGlb.flags.word = (pSet->flags << 10) | (gfdGlb.flags.word & ~0x400);
    gfdGlb.gfdEnvironmentStatusCache = pSet->posX;
    gfdGlb.personaStatusPosY = pSet->posY;
    gfdGlb.gfdEnvironmentStatusBuffer = pSet->blend;
    gfdGlb.personaStatusScaleX = pSet->scaleX;
    gfdGlb.gfdEnvironmentStatusFlags = pSet->scaleY;
}

#ifdef NON_MATCHING
// 38/48 words differ
void gfdEnvironmentShadowApplyScene(gfdEnvironmentShadow *pEnvShadow)
{
    u32 flags = gfdGlb.flags.word;
    u32 active = pEnvShadow->active;
    u32 word3;

    gfdGlb.flags.word = (flags & ~1) | active;
    gfdGlb.pad2408[0] = pEnvShadow->active;
    gfdGlb.shadowDepthRange = pEnvShadow->depthRange;
    gfdGlb.shadowEpsilon = pEnvShadow->epsilon;
    *(f32 *)&gfdGlb.gfdDeviceRenderSetting31 = pEnvShadow->dimmerAmb;
    gfdGlb.shadowDimmerDif = pEnvShadow->dimmerDif;
    gfdGlb.gfdEnvSceneState = pEnvShadow->bias;
    word3 = pEnvShadow->words.w[3];
    gfdGlb.gfdDeviceRenderSetting28 = word3;
    *(f32 *)&gfdGlb.gfdSceneRenderMode = pEnvShadow->split;
    gfdGlb.shadowSamples = pEnvShadow->samples;
    *(s32 *)&gfdGlb.gfdEnvSceneCache = pEnvShadow->flags;
    *((s32 *)&gfdGlb.gfdEnvSceneCache + 1) = pEnvShadow->words.w[0];
    *(s32 *)&gfdGlb.gfdEnvSceneParam = pEnvShadow->words.w[1];
    *((s32 *)&gfdGlb.gfdEnvSceneParam + 1) = pEnvShadow->words.w[2];
    if (active == 0)
    {
        gfdGlb.flags.word = flags | 1;
        gfdGlb.gfdDeviceRenderSetting31 = 0x3F800000;
        gfdGlb.shadowDimmerDif = 1.0f;
    }
    gfdGlb.gfdDeviceRenderSetting28 = word3 | 4;
}

#else
INCLUDE_ASM(gfdEnvironmentShadowApplyScene);
#endif

void gfdEnvironmentColorCorrectApplyScene(gfdEnvironmentColorCorrect *pEnvColorCorrect)
{
    u32 active = pEnvColorCorrect->active;
    u32 flags = gfdGlb.flags.word;

    gfdGlb.flags.word = (flags & ~0x20) | (active << 5);
    gfdGlb.colorCorrectCmy[0] = pEnvColorCorrect->cmy[0];
    gfdGlb.colorCorrectCmy[1] = pEnvColorCorrect->cmy[1];
    gfdGlb.colorCorrectCmy[2] = pEnvColorCorrect->cmy[2];
    gfdGlb.colorCorrectDodge = pEnvColorCorrect->dodge;
    gfdGlb.colorCorrectBurn = pEnvColorCorrect->burn;
}

void gfdEnvironmentLightMapApplyScene(gfdLightMapSceneState *pState)
{
    gfdGlb.gfdEnvironmentLightMapCache = pState->flags;
    gfdGlb.lightMapKeyLightA = pState->keyLightA;
    gfdGlb.gfdEnvironmentLightMapFlags = pState->keyLightB;
    gfdGlb.gfdEnvironmentLightMapMode = pState->keyLightC;
}

void gfdEnvironmentSetStatusFlags(gfdOutlineStatusSet *pSet)
{
    gfdGlb.flags.word = (pSet->flags << 6) | (gfdGlb.flags.word & ~0x40);
    gfdGlb.gfdDeviceOutlineState = pSet->posX;
    gfdGlb.gfdEnvironmentStatusValue = pSet->posY;
    gfdGlb.outlineBlend = pSet->blend;
    gfdGlb.gfdFadeNearDistance = pSet->fadeNear;
    gfdGlb.gfdFadeFarDistance = pSet->fadeFar;
}

void gfdEnvironmentSetParam(u32 *pParam)
{
    gfdGlb.gfdEnvironmentParam = *pParam;
}

#ifdef NON_MATCHING
// 11/40 words differ
void gfdEnvironmentPhysicsApplyScene(gfdEnvironmentPhysics *pEnvPhysics)
{
    _VmathVector3 gravity;
    u32 flags;
    f32 *pWindDirection;
    f32 *pWindParams;

    flags = gfdGlb.flags.word;
    gfdGlb.flags.word = (flags & ~0x100) | ((u32)pEnvPhysics->active << 8);
    gravity.x = 0.0f;
    gravity.y = pEnvPhysics->gravity;
    gravity.z = 0.0f;
    gfdPhysicsWorldSetGravity(&gravity);
    flags = gfdGlb.flags.word;
    gfdGlb.flags.word = (flags & ~0x200) | ((u32)pEnvPhysics->wind.active << 9);
    pWindDirection = (f32 *)&gfdGlb.gfdShakeTarget;
    *(u64 *)pWindDirection = *(u64 *)&pEnvPhysics->wind.direction[0];
    pWindDirection[2] = pEnvPhysics->wind.direction[2];
    pWindParams = (f32 *)&gfdGlb.gfdShakeDirection;
    pWindParams[0] = pEnvPhysics->wind.power.datums;
    pWindParams[1] = pEnvPhysics->wind.power.range;
    pWindParams[2] = pEnvPhysics->wind.cycle.datums;
    pWindParams[3] = pEnvPhysics->wind.cycle.range;
}

#else
INCLUDE_ASM(gfdEnvironmentPhysicsApplyScene);
#endif

void gfdEnvironmentClearColorApplyScene(u32 clearColor)
{
    gfdRGB rgb;

    rgb.r = clearColor >> 24;
    rgb.g = clearColor >> 16;
    rgb.b = clearColor >> 8;
    gfdDeviceRenderSetClearColor(&rgb);
}

INCLUDE_ASM(gfdEnvironmentAcquireScene);
INCLUDE_ASM(gfdEnvironmentLoad);
gfdEnvironment *gfdEnvironmentLoadAsyncFromFile(char *pFilename)
{
    gfdEnvironment *pEnv = (gfdEnvironment *)gfdMemAllocCore(sizeof(gfdEnvironment));
    u64 job[8];
    void *pFile;

    gfdDevMemSetZero(pEnv, sizeof(gfdEnvironment));
    pEnv->stateFlags |= 0x80000000;
    pFile = gfdDevFileReadAsyncCore(pFilename, NULL, 0, 0);
    if (pFile == NULL)
    {
        return NULL;
    }
    job[0] = (u64)gfdEnvironmentLoadAsyncFromFileJob;
    job[1] = (u64)pEnv;
    job[2] = (u64)pFile;
    gfdDeviceJobSubmit(0, job);
    return pEnv;
}

void gfdEnvironmentLoadAsyncFromFileJob(gfdJobWork *pWork)
{
    void **ppUserData = (void **)pWork->userData;
    gfdEnvironment *pEnv = (gfdEnvironment *)ppUserData[0];
    void *pFile = ppUserData[1];
    gfdStream *pStream;
    u64 desc[2];
    u32 *pDescWords = (u32 *)desc;
    s32 size;

    while ((gfdDevFileCheckEnd(pFile) & 1) == 0)
    {
        gfdSleep(5000);
    }
    desc[1] = (u64)gfdDevFileGetData(pFile, &size);
    pDescWords[0] = 0;
    pDescWords[1] = size;
    pStream = gfdStreamOpen(3, 1, desc);
    gfdEnvironmentStreamReadInside(pStream, pEnv);
    gfdStreamClose(pStream);
    gfdDevFileRelease(pFile);
    pEnv->stateFlags &= ~0x80000000;
}

bool gfdEnvironmentCheckPrepared(gfdEnvironmentObject *pEnv)
{
    return pEnv->loadStatus >= 0;
}

INCLUDE_ASM(gfdEnvironmentStreamReadInside);
s64 gfdEnvironmentCopy(s64 dst, s64 src)
{
    return gfdDevMemCopy(dst, src, 1120);
}

f32 gfdFadeNearGet(void)
{
    return gfdGlb.gfdFadeNearDistance;
}

f32 gfdFadeFarGet(void)
{
    return gfdGlb.gfdFadeFarDistance;
}
