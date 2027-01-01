#include "include_asm.h"
#include "app/field/panel/fldPanelWipe.h"
#include "app/field/fldObj_4.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/device/pakFile.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "app/system/shared/shdOt.h"
#include "app/system/drawTask/drawTask.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/field/panel/fldPanelMng.h"
#include "app/camp/cmpMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"
#include "app/camp/cmpPersonaFront.h"

INCLUDE_ASM(fldPanelStartLoad);
INCLUDE_ASM(fldPanelModeGet);
INCLUDE_ASM(fldPanelCreateFixed);
INCLUDE_ASM(fldPanelCreateDaily);
INCLUDE_ASM(fldWipeTexSlotUpdate);
fldClearState *fldClearStateInit(fldClearState *pState)
{
    pState->clearColor = 0xFF000000;
    return pState;
}

INCLUDE_ASM(fldSccNeonInit);
u32 *fldSeqStart(fldSeq *pSeq, f32 time)
{
    s32 flags = pSeq->flags;
    pSeq->flags = flags | 0x100;
    pSeq->curTime = time;
    if (((pSeq->isBlocked | pSeq->isPaused) & 1) == 0) {
        pSeq->curStep = 0;
        pSeq->flags = (flags & 0xFFFFFEDF) | 0x20;
    }
    return (u32 *)&pSeq->flags;
}

bool fldSeqUpdate(fldSeqCtrl *pCtrl)
{
    u8 blocked = pCtrl->isBlocked | pCtrl->isPaused;
    s32 flags = pCtrl->flags;
    if ((blocked & 1) == 0 && (flags & 0x100)) {
        flags = (flags & 0xFFFFFEDF) | 0x20;
        pCtrl->stepIndex = 0;
        pCtrl->flags = flags;
    }
    return (flags & 0x120) == 0;
}

INCLUDE_ASM(fldWipeCrowdUpdate);
INCLUDE_ASM(fldWipeCrowdTexUpdate);
s32 fldWipeTexPairUpdate(fldWipeTexPair *pPair)
{
    s32 texSize;
    void *pData;
    s32 result;

    if (!(pPair->flags & 2))
    {
        if (!(pPair->flags & 1))
        {
            result = readCheckPakFile((soundWidgetPakFile *)pPair->pPakFile);
            if (result != 0)
            {
                pData = cnvPostoPtrPakFile((soundRoyalCardPakFile *)pPair->pPakFile, 0, &texSize);
                pPair->pTexture = (s64)gfdTextureCreateAsyncFromMemory((u8 *)pData, texSize, 1, 0);
                pData = cnvPostoPtrPakFile((soundRoyalCardPakFile *)pPair->pPakFile, 1, &texSize);
                pPair->pAsyncJob = (s64)gfdTextureCreateAsyncFromMemory((u8 *)pData, texSize, 1, 0);
                pPair->flags |= 1;
                return 0;
            }
            return result;
        }
        if (pPair->pTexture != 0 && !gfdTextureCheckPrepared((gfdTexture *)pPair->pTexture))
        {
            return 0;
        }
        if (pPair->pAsyncJob != 0 && !gfdTextureCheckPrepared((gfdTexture *)pPair->pAsyncJob))
        {
            return 0;
        }
        if (pPair->pTexture != 0)
        {
            gfdTextureSetWrap((gfdTexture *)pPair->pTexture, 2, 2);
        }
        if (pPair->pAsyncJob != 0)
        {
            gfdTextureSetWrap((gfdTexture *)pPair->pAsyncJob, 2, 2);
        }
        if (pPair->pPakFile != 0)
        {
            freePakFile((PAK_FILE *)pPair->pPakFile);
            pPair->pPakFile = 0;
        }
        pPair->flags |= 2;
    }
    return 1;
}


INCLUDE_ASM(fldSccNeonUpdateDraw);
INCLUDE_ASM(fldScnChgResourceFree);
INCLUDE_ASM(fldScnChgTexTaskFree);
INCLUDE_ASM(fldWipeCrowdTexTaskFree);
void fldWipeCrowdTexFree(fldWipeCrowdTexRes *pRes)
{
    if (pRes->pResE != 0)
    {
        sprDestroyHandle__((sprWork_s *)pRes->pResE);
        pRes->pResE = 0;
    }
    if (pRes->pResF != 0)
    {
        sprDestroyHandle__((sprWork_s *)pRes->pResF);
        pRes->pResF = 0;
    }
    if (pRes->pResG != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResG);
        pRes->pResG = 0;
    }
    if (pRes->pResH != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResH);
        pRes->pResH = 0;
    }
    if (pRes->pResI != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResI);
        pRes->pResI = 0;
    }
    if (pRes->pResJ != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResJ);
        pRes->pResJ = 0;
    }
    if (pRes->pResK != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResK);
        pRes->pResK = 0;
    }
    if (pRes->pResL != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResL);
        pRes->pResL = 0;
    }
    if (pRes->pResM != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResM);
        pRes->pResM = 0;
    }
    if (pRes->pResN != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResN);
        pRes->pResN = 0;
    }
    if (pRes->pResO != 0)
    {
        gfdTextureRelease((gfdTexture *)pRes->pResO);
        pRes->pResO = 0;
    }
    if (pRes->pResA != 0)
    {
        freePakFile((PAK_FILE *)pRes->pResA);
        pRes->pResA = 0;
    }
    if (pRes->pResB != 0)
    {
        freePakFile((PAK_FILE *)pRes->pResB);
        pRes->pResB = 0;
    }
    if (pRes->pResC != 0)
    {
        freePakFile((PAK_FILE *)pRes->pResC);
        pRes->pResC = 0;
    }
    if (pRes->pResD != 0)
    {
        freePakFile((PAK_FILE *)pRes->pResD);
        pRes->pResD = 0;
    }
    gfdMemFree(pRes);
}

INCLUDE_ASM(fldWipeBrushEnd);
bool fldFlagsIsActive(u32 *pFlags)
{
    if (*pFlags & 0x10000) {
        return (*pFlags & 0x4000) != 0;
    }
    return (*pFlags & 0x20) == 0;
}

INCLUDE_ASM(fldPanelUpdateLoadMode);
INCLUDE_ASM(fldPakSlotGet);
INCLUDE_ASM(fldCalendarPakUpdate);
INCLUDE_ASM(fldPakSlotIsReady);
void fldLocalClearNop()
{
}

INCLUDE_ASM(fldSlideBandCreate);
INCLUDE_ASM(fldSlideBandUpdate);
INCLUDE_ASM(fldScnChgParticleSpawn);
INCLUDE_ASM(fldScnChgRenderStateReset);
INCLUDE_ASM(fldSlideBandUpdateStep);
INCLUDE_ASM(fldWipeColorCalc);
INCLUDE_ASM(fldWipeBandDraw);
INCLUDE_ASM(fldWipeColorBlend);
INCLUDE_ASM(fldSpriteListDraw);
INCLUDE_ASM(fldRotSpriteListDraw);
INCLUDE_ASM(fldGetWipeKind);
INCLUDE_ASM(fldPanelWipeMeshLoad);
INCLUDE_ASM(fldPanelWipeIsReady);
void fldCaptureUpdate_1(fldCaptureBuffer *pBuffer, long double a1)
{
    gfdTexture *pTexture = pBuffer->pTexture;
    if (pTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        pTexture = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
        pBuffer->pTexture = (s64)pTexture;
    }
    if ((pBuffer->flags & 1) == 0)
    {
        gfdRenderCaptureEx(87, pTexture, 0);
        pBuffer->flags |= 1;
    }
}

u64 *fldPanelEnqueue(fldPanelQueue *pQueue, f32 timer, u32 a2, char *a3, u32 a4)
{
    shdOtAllocatePacket_ret_t *pPacket;

    pQueue->timer = timer;
    pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)fldPanelDrawWipe;
    pPacket->pDrawArg = pQueue;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}


INCLUDE_ASM(fldPanelDrawWipe);
gfdMesh *fldWipeMeshClone(fldWipeMeshes *pMeshes)
{
    pMeshes->pMesh = (s64)gfdMeshCloneAsync(fldPanelWipeMesh);
    gfdMesh *result = gfdMeshCloneAsync(fldPanelWipeMesh);
    pMeshes->pMeshCopy = (s64)result;
    return result;
}

bool fldWipeMeshesReady(fldWipeMeshes *pMeshes)
{
    bool result = false;
    if (!pMeshes->pMesh || gfdMeshCheckPrepared((gfdMesh *)pMeshes->pMesh))
    {
        if (!pMeshes->pMeshCopy || gfdMeshCheckPrepared((gfdMesh *)pMeshes->pMeshCopy))
        {
            return true;
        }
    }
    return result;
}


INCLUDE_ASM(fldScnChangeSetupWipe);
u16 *fldPanelStart_0(fldPanelStampRange *pRange)
{
    pRange->value = 4;
    pRange->modelNo |= 4;
    return &pRange->modelNo;
}

bool fldPanelIsIdle_0(u8 * pFlags)
{
    return (*pFlags & 4) == 0;
}

INCLUDE_ASM(fldPanelWipeUpdate);
void fldPanelRelease(fldPanelMeshTextureSet *pSet)
{
    fldPanelMeshSlotRelease(&pSet->slotA);
    fldPanelMeshSlotRelease(&pSet->slotB);
    gfdCamera *pCamera = gfdSceneGetCamera(gfdRenderGetState(1));
    gfdCameraCopy(pCamera, gfdSceneGetCamera(gfdRenderGetState(0)));
    if (pSet->pTexture)
    {
        gfdTextureRelease(pSet->pTexture);
        pSet->pTexture = 0;
    }
}

void fldPanelMeshSlotRelease(fldPanelMeshSlot *pSlot)
{
    if (pSlot->flags)
    {
        gfdSceneRemoveDelayed(gfdRenderGetState(1), &pSlot->pMesh->object);
        gfdMeshSetNode(pSlot->pMesh, NULL);
        if (pSlot->pNode)
        {
            gfdNodeDetachChild(pSlot->pNode);
            gfdNodeReleaseDelayed(pSlot->pNode);
            pSlot->pNode = NULL;
        }
        pSlot->flags = 0;
    }
    if (pSlot->pMesh)
    {
        gfdMeshReleaseDelayed(pSlot->pMesh);
        pSlot->pMesh = NULL;
    }
}

bool fldWipeStepReady(fldWipeStep *pStep)
{
    return (u16)pStep->step > 1;
}

s64 fldGetMenuWipeId()
{
    return 208;
}

void fldMenuCaptureUpdate(fldMenuCapture *pCapture, long double a1)
{
    gfdTexture *pTexture = pCapture->pTexture;
    if (pTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        pTexture = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
        pCapture->pTexture = (s64)pTexture;
    }
    if ((pCapture->flags & 0x400) == 0)
    {
        gfdRenderCaptureEx(87, pTexture, 0);
        pCapture->flags |= 0x400;
    }
}

INCLUDE_ASM(fldMenuTextureDraw);
void fldMenuRenderStateSet(void)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
}

#ifdef NON_MATCHING
// 36/100 words differ
void fldPanelDrawQuad(gfdTexture *pTexture)
{
    gfdIm2DVertex vtx[4];
    f32 w;
    f32 h;
    f32 cx;
    f32 cy;
    f32 c;
    f32 s;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;

    if (pTexture == NULL)
    {
        return;
    }
    w = (f32)gfdDeviceRenderGetScreenWidth();
    h = (f32)gfdDeviceRenderGetScreenHeight();
    cx = (f32)gfdDeviceRenderGetScreenWidth() * 0.5f;
    cy = (f32)gfdDeviceRenderGetScreenHeight() * 0.5f;
    c = 1.0f;
    s = 0.0f;
    right = w * 0.5f;
    bottom = h * 0.5f;
    top = h * -0.5f;
    left = w * -0.5f;

    vtx[0].x = cx + (left * c - top * s);
    vtx[0].y = (left * s + top * c) + cy;
    vtx[0].z = 0.0f;
    vtx[0].rgba = -1;
    vtx[0].u = 0.0f;
    vtx[0].v = 0.0f;
    vtx[1].x = cx + (right * c - top * s);
    vtx[1].y = (right * s + top * c) + cy;
    vtx[1].z = 0.0f;
    vtx[1].rgba = -1;
    vtx[1].u = 1.0f;
    vtx[1].v = 0.0f;
    vtx[2].x = cx + (left * c - bottom * s);
    vtx[2].y = (left * s + bottom * c) + cy;
    vtx[2].z = 0.0f;
    vtx[2].rgba = -1;
    vtx[2].u = 0.0f;
    vtx[2].v = 1.0f;
    vtx[3].x = cx + (right * c - bottom * s);
    vtx[3].y = (right * s + bottom * c) + cy;
    vtx[3].z = 0.0f;
    vtx[3].rgba = -1;
    vtx[3].u = 1.0f;
    vtx[3].v = 1.0f;

    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 0, 1, 1, 0);
    shdIm2DRenderPrimitive(4, vtx, 4, 0, NULL);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 8, 9, 0, 1);
    shdIm2DRenderPrimitive(4, vtx, 4, 0, pTexture);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
}

#else
INCLUDE_ASM(fldPanelDrawQuad);
#endif

u64 *fldDrawSubmit(fldDrawSubmitTask *pTask, f32 time, u32 a2, char *a3, u32 a4)
{
    shdOtAllocatePacket_ret_t *pPacket;

    pTask->time = time;
    pPacket = shdOtAllocatePacket();
    pPacket->pCallback = (s64)fldDrawTaskFunc;
    pPacket->pDrawArg = pTask;
    return (u64 *)shdOtLink(drawTaskOT(53), pPacket);
}


#ifdef NON_MATCHING
// 35/52 words differ
bool fldPanelWipeInit(fldPanelWipe *pWipe, s64 *pArg)
{
    u32 width;
    u32 size;
    bool bExists;

    pWipe->pBgMesh = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/dungeon/wipe_c0001_100_bg.GMD");
    pWipe->pNode = (s64)gfdNodeCreate();
    pWipe->pWipeAux = (s64)gfdMeshCloneAsync((gfdMesh *)j_cmpBGGetModelMesh());
    if (pWipe->pBlankTexture == 0)
    {
        width = j_gfdDeviceGetWidthA();
        pWipe->pBlankTexture = (s64)gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
    }
    if (pWipe->pWipeTexture == NULL)
    {
        size = fldWipeTextureWorkSize();
        pWipe->pWipeTexture = (fldWipeTexture *)gfdMemAllocCore(size);
        gfdDevMemSetZero(pWipe->pWipeTexture, size);
        fldWipeTextureCreateNoBlank(pWipe->pWipeTexture);
    }
    bExists = fldPnlMngExists();
    if (bExists)
    {
        pWipe->flags |= 0x40;
    }
    return bExists;
}

#else
INCLUDE_ASM(fldPanelWipeInit);
#endif
