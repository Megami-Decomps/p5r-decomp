#include "include_asm.h"
#include "app/field/scn/fldScnChangeDungeon.h"
#include "app/field/fldProcPoint.h"
#include "app/calendar/cldScheduler.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/field/panel/fldPanelWipe.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/field/panel/fldSpriteAnim.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/graphics/gfdLight.h"
#include "app/camp/cmpMain.h"

char fldScnChangeDungeonSync(void *pData)
{
    fldSlideRes *pSlide = (fldSlideRes *)pData;

    if (pSlide->ctrlFlags & 1) {
        return 1;
    }
    if (!(pSlide->flags & 1)) {
        if (!gfdMeshCheckPrepared(pSlide->pMesh)) {
            return 0;
        }
        gfdMeshSetNode(pSlide->pMesh, pSlide->pNode);
        pSlide->flags |= 1;
    }
    if (!gfdMeshCheckPrepared(pSlide->pMeshObj)) {
        return 0;
    }
    cmpSetHeroModelDrawGeometry(pSlide->pMeshObj, 0);
    cmpSetHeroModelVisibleMegane(pSlide->pMeshObj, 0);
    cmpSetHeroModelVisibleKamen(pSlide->pMeshObj, 1);
    gfdMesh *pMeshObj = pSlide->pMeshObj;
    gfdMeshSetStencilTestEnable(pMeshObj, true);
    gfdMeshSetStencilFunc(pMeshObj, 7, 128, 128);
    gfdMeshSetStencilOp(pMeshObj, 2, 2, 2);
    gfdMesh *pMesh = pSlide->pMesh;
    gfdMeshSetStencilTestEnable(pMesh, true);
    gfdMeshSetStencilFunc(pMesh, 7, 128, 128);
    gfdMeshSetStencilOp(pMesh, 2, 2, 2);
    gfdNode *pNode = gfdNodeCreate();
    pSlide->pNodeChild = pNode;
    gfdMeshSetNode(pSlide->pMeshObj, pNode);
    gfdLight *pLight = gfdRenderGetSceneLight(1, 0);
    gfdLightEnable(pLight, 1);
    pLight->type = 1;
    pLight->attenuation.kC = 0.0f;
    pLight->attenuation.kL = 0.0f;
    pLight->ambient.r = 0.75f;
    pLight->ambient.g = 0.75f;
    pLight->ambient.b = 0.75f;
    pLight->ambient.a = 1.0f;
    pLight->attenuation.kQ = 0.0f;
    pLight->diffuse.r = 0.9f;
    pLight->diffuse.g = 0.9f;
    pLight->diffuse.b = 0.9f;
    pLight->diffuse.a = 1.0f;
    pLight->attenuation.theta = 0.0f;
    pLight->attenuation.phi = 0.0f;
    pLight->position.x = 0.0f;
    pLight->position.y = 0.0f;
    pLight->position.z = 0.0f;
    pLight->specular.r = 1.0f;
    pLight->specular.g = 1.0f;
    pLight->specular.b = 1.0f;
    pLight->specular.a = 1.0f;
    pLight->direction.x = 0.0f;
    pLight->direction.y = 0.53f;
    pLight->direction.z = 0.85f;
    fldProcCameraSetup((fldProcFadeState *)pData);
    pSlide->ctrlFlags |= 1;
    return 0;
}

#ifdef NON_MATCHING
// 9/60 words differ
void fldProcCameraSetup(fldProcFadeState *pState)
{
    gfdCamera *pCamera;
    _VmathPoint3 eye;
    _VmathPoint3 target;
    _VmathVector3 up;
    f32 width;
    f32 height;
    f32 angle;

    pCamera = gfdRenderGetSceneCamera(1);
    eye.x = 0.0f;
    eye.y = 65.0f;
    eye.z = 140.0f;
    target.x = 0.0f;
    target.y = 65.0f;
    target.z = 0.0f;
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    gfdCameraMakeViewTransform(pCamera, &eye, &target, &up);
    gfdCameraSetNearClipPlane(pCamera, 10.0f);
    gfdCameraSetFarClipPlane(pCamera, 1000000.0f);
    width = (f32)gfdDeviceRenderGetScreenWidth();
    height = (f32)gfdDeviceRenderGetScreenHeight();
    angle = j_atanf_got((height * 0.5f) / ((width * 0.5f) / 0.46630767f));
    gfdCameraSetFovy(pCamera, (angle + angle) * 57.29578f);
    pState->flags |= 0x800;
}
#else
INCLUDE_ASM(fldProcCameraSetup);
#endif

s64 fldFadeInit_0(fldFadeColorWork * pWork)
{
    pWork->color = 0xFF000000;
    return (s64)pWork;
}

#ifdef NON_MATCHING
// 11/38 words differ
s64 fldProcFadeOut(fldProcFadeState *pState, f32 fadeValue)
{
    gfdRGB color;
    u32 result;
    s16 flags;

    pState->state = 0;
    pState->fadeValue = fadeValue;
    fldProcCameraSetup(pState);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    gfdDeviceRenderSetFullscreenRenderClearColor(&color);
    flags = pState->flags;
    pState->flags = flags | 2;
    if ((flags & 0x400) == 0)
    {
        gfdRenderCaptureEx(0x57, (gfdTexture *)pState->pTexture, 0);
        pState->flags |= 0x400;
    }
    result = fldProcFadeIsDone();
    if ((result & 1) != 0)
    {
        result = cldBitIsSet(0);
        pState->flags |= 0x200;
    }
    pState->flags &= 0xEFFF;
    pState->mode = 0;
    return result;
}

#else
INCLUDE_ASM(fldProcFadeOut);
#endif

INCLUDE_ASM(fldMeshObjReset);
bool fldFlagObjIsIdle(fldFlagIdleObj *pObj)
{
    return (pObj->flagBits & 2) == 0;
}

INCLUDE_ASM(fldSlideUpdate);
void fldMenuDrawMasked(s64 a0, fldMenuDraw_t *pDraw)
{
    fldMenuRenderStateSet();
    s32 mode = pDraw->mode & 0xFFFF;
    if (mode != 3)
    {
        if (mode != 2)
        {
            return;
        }
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 1);
        gfdRenderSetStencilFunc(shdPrimCurrentRenderPrio(), 5, 0x80, 0xFF);
        gfdRenderSetStencilOp(shdPrimCurrentRenderPrio(), 0, 0, 0);
        fldPanelDrawQuad((gfdTexture *)pDraw->pTexture);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
        pDraw->flags |= 0x80;
    }
    else
    {
        gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 0);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 1);
        gfdRenderSetStencilFunc(shdPrimCurrentRenderPrio(), 5, 0x80, 0xFF);
        gfdRenderSetStencilOp(shdPrimCurrentRenderPrio(), 0, 0, 0);
        fldPanelDrawQuad((gfdTexture *)pDraw->pTexture);
        gfdRenderSetStencilTestEnable(shdPrimCurrentRenderPrio(), 0);
    }
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

gfdNode *fldSlideRelease(fldSlideRes *pRes)
{
    gfdNode *result;
    gfdScene *scene = gfdRenderGetState(1);

    if ((pRes->ctrlFlags & 4) != 0)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)pRes->pMeshObj);
        gfdNodeDetachChild((gfdNode *)pRes->pNodeChild);
        pRes->ctrlFlags &= ~4;
    }
    if (pRes->pMeshObj != 0)
    {
        gfdMeshSetNode((gfdMesh *)pRes->pMeshObj, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)pRes->pMeshObj);
        pRes->pMeshObj = 0;
    }
    if (pRes->pNodeChild != 0)
    {
        gfdNodeRelease((gfdNode *)pRes->pNodeChild);
        pRes->pNodeChild = 0;
    }
    if (pRes->pName != 0)
    {
        gfdTextureReleaseInside((gfdName *)pRes->pName);
        pRes->pName = 0;
    }
    if (pRes->pSpriteRes != 0)
    {
        fldSpriteResRelease((gfdName **)pRes->pSpriteRes);
        gfdMemFree((void *)pRes->pSpriteRes);
        pRes->pSpriteRes = 0;
    }
    scene = gfdRenderGetState(1);
    if ((pRes->flags & 2) != 0)
    {
        gfdSceneRemoveDelayed(scene, (gfdObject *)pRes->pMesh);
        gfdNodeDetachChild((gfdNode *)pRes->pNode);
        pRes->flags &= ~2;
    }
    if (pRes->pMesh != 0)
    {
        gfdMeshSetNode((gfdMesh *)pRes->pMesh, NULL);
        gfdMeshReleaseDelayedAsync((gfdMesh *)pRes->pMesh);
        pRes->pMesh = 0;
    }
    result = (gfdNode *)pRes->pNode;
    if (result != NULL)
    {
        result = (gfdNode *)gfdNodeRelease(result);
        pRes->pNode = 0;
    }
    pRes->flags &= ~1;
    return result;
}

s32 fldFlagObjIsSet(fldFlagState *pState)
{
    u32 bits = pState->flagBits;
    return bits >> 7;
}

