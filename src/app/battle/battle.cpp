#include "include_asm.h"
#include "app/battle/battle.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/battle/btlPackage.h"
#include "app/battle/btlScene.h"
#include "app/data/datTable.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/shared/shdPersona.h"
#include "app/battle/btlAction_types.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/utility/utlTableInfo.h"
#include "app/kernel/fldInput_2.h"
#include "app/battle/btlFormation.h"
#include "new"

gfdTask *btlStart(gfdTask *pParent, datEncount *pEncount)
{
    btl::Package *pPackage = btl::Package::Create(pEncount, *(gfw::SmartPointer<btl::Formation> *)&btlEffectHolder);
    utlAllocator *pAllocator = utlGetAllocatorRoot()->pAllocator;
    gameBattle *pBattle = static_cast<gameBattle *>(pAllocator->Alloc(352, 8));
    if (pBattle != nullptr)
    {
        new (pBattle) gameBattle((gameBattleCreator *)pAllocator);
    }
    return gfdTaskStartCore(pParent, "battle", 6, 6, 0, 0, (s32(*)(gfdTask *, f32))battleUpdate,
                            (s32(*)(gfdTask *))battleRender, battleShutdown, pPackage, pBattle);
}

INCLUDE_ASM(_Z12battleUpdateP11gfdTask_tagf);
void *battleRender(gfdTask *id)
{
    ((btl::Package *)id->workData)->Render();
    return nullptr;
}

void battleShutdown(gfdTask *id)
{
    delete (btl::Package *)id->workData;
    gfdTask_tag_50_t *pWork = id->pWork;
    if (pWork != nullptr)
    {
        gfdTask *pNode = ((gfdTask *(*)(gfdTask_tag_50_t *))pWork->pVtbl->pGet)(pWork);
        if (pNode != nullptr)
        {
            while (pNode != s_btlGuiAuthenticCommandListHead)
            {
                pNode = *(gfdTask **)pNode;
                if (pNode == nullptr)
                {
                    return;
                }
            }
            pWork->pVtbl->pRun(pWork);
        }
    }
}

gfdTask *btlSequenceStart(datEncount *encount)
{
    return btlStart(nullptr, encount);
}

char checkBattle(void)
{
    return gfdTaskFindByName("battle") != nullptr;
}


#ifdef NON_MATCHING
// 2/7 words differ
s64 btlSequenceShutdown(void)
{
    gfdTaskKill(gfdTaskFindByName("battle"));
    return 0;
}

#else
INCLUDE_ASM(btlSequenceShutdown);
#endif

INCLUDE_ASM(btlFindTask);
gfdTask *btlInitRead(gfdTask *parent)
{
    u32 *pWork = (u32 *)gfdMemAllocCore(4);
    *pWork = 0;
    return gfdTaskStartCore(parent, "battle_init_read", 0, 0, 0, 0, (s32 (*)(gfdTask *, f32))btlInitReadUpdate, nullptr, btlInitReadShutdown, pWork, nullptr);
}


INCLUDE_ASM(_Z17btlInitReadUpdateP11gfdTask_tagf);
void btlInitReadShutdown(gfdTask_tag* id)
{
    gfdMemFree(id->workData);
}

#ifdef NON_MATCHING
// 6/16 words differ
gfdTask *btlSetTaskFlag(bool bEnable)
{
    gfdTask *pTask = gfdTaskFindByName("battle");
    if (pTask != nullptr)
    {
        pTask = (gfdTask *)btlStageEntryListUpdate((btlStageEntryList *)pTask->workData, bEnable);
    }
    return pTask;
}

#else
INCLUDE_ASM(btlSetTaskFlag);
#endif

void btlSetEncountStart(gfdTask *task)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(task->workData);
    *(u16 *)&pWorkData->taskFlags |= 2;
}

s32 btlIsEncountSynced(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    return (*(u16 *)&pWorkData->taskFlags >> 2) & 1;
}

INCLUDE_ASM(btlSetEncountFadeIn);
s32 btlIsEncountFadeInDone(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    return (*(u16 *)&pWorkData->taskFlags >> 4) & 1;
}

s32 btlIsFieldResourceReleasable(gfdTask *pTask)
{
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
    return (*(u16 *)&pWorkData->taskFlags >> 7) & 1;
}

INCLUDE_ASM(btlSetFieldHold);
INCLUDE_ASM(btlIsFieldBattleFlag);
void btlCreateEventWipeTexture(void)
{
    u32 width = j_gfdDeviceGetWidthA();
    gBtlEventEncountTexture = gfdTextureCreateBlank(width, j_gfdDeviceGetHeight(), 4, 16);
    gfdNameSet(&gBtlEventEncountTexture->name, "btl_e_wipe.dds");
    gfdRenderCaptureEx(68, gBtlEventEncountTexture, 0);
}

void btlEndEventEncountSteup(void)
{
    if (gBtlEventEncountTexture != nullptr)
    {
        gfdTextureReleaseInside((gfdName *)gBtlEventEncountTexture);
        gBtlEventEncountTexture = nullptr;
    }
}

INCLUDE_ASM(btlGetEventEncountTexture);
s32 btlGetEnemyModelIndex(s32 unitId)
{
    return (u16)datTableGetModelIndex(unitId);
}

s32 btlGetEnemyModelIndexForRes(s32 unitId)
{
    switch (unitId)
    {
    case 206:
    case 207:
    case 208:
    case 209:
        return 210;
    case 233:
    case 234:
    case 235:
        return 233;
    case 240:
    case 241:
    case 242:
    case 243:
        return 239;
    default:
        break;
    }
    switch (unitId)
    {
    case 468:
    case 469:
    case 470:
    case 471:
    case 472:
    case 492:
    case 493:
    case 494:
    case 495:
        return 210;
    default:
        break;
    }
    return (u16)datTableGetModelIndex(unitId);
}


void btlRestoreBattleCamera(void)
{
    gfdTask *pTask = gfdTaskFindByName("battle");
    if (pTask != nullptr)
    {
        btl::Package *pPackage = (btl::Package *)pTask->workData;
        gfw::SmartPointer<gfw::Scene> spScene(pPackage->m_spScene);
        btlSceneRestoreCamera((btlCameraRestore *)spScene.m_p);
    }
}

void btlClearUnitWork(s32 *pWork)
{
    gfdDevMemSetZero(pWork, 48);
}

#ifdef NON_MATCHING
// 54/76 words differ
void btlUpdateEnemyAnim(btlEffectTransform *pTransform, f32 intensity, f32 deltaTime)
{
    f32 posY = pTransform->posY;
    f32 posZ = pTransform->posZ;
    f32 offsetY = pTransform->offsetY;
    f32 offsetZ = pTransform->offsetZ;
    f32 x = pTransform->posX + pTransform->offsetX;
    f32 rot = deltaTime / 0.0333333358f * ((intensity * 0.8f + 1.0f) / 180.0f) + pTransform->rotation;
    pTransform->rotation = rot;
    if (rot > 1.0f)
    {
        do
        {
            rot = rot + -1.0f;
        } while (rot > 1.0f);
        pTransform->rotation = rot;
    }
    f32 s = j_sinf_got(rot * 3.14159274f);
    f32 v = x + s * 0.2f;
    while (v > 1.0f)
    {
        v = v + -1.0f;
    }
    while (v < 0.0f)
    {
        v = v + 1.0f;
    }
    pTransform->scale = v;
    pTransform->worldX = posY + offsetY;
    pTransform->worldY = posZ + offsetZ;
    pTransform->alpha = (intensity * 0.3f + 0.5f) * s + 0.5f;
}

#else
INCLUDE_ASM(btlUpdateEnemyAnim);
#endif

INCLUDE_ASM(btlGetSaveData);
u8 *btlSaveDataExport(u32 version, s16 flags, void *pDst)
{
    u32 words[16];
    gfdDevMemCopy(pDst, btlSaveData, 64);
    if (version <= 45)
    {
        gfdDevMemCopy(words, pDst, 64);
        for (s32 i = 0; i < 16; i++)
        {
            words[i] = __builtin_bswap32(words[i]);
        }
        gfdDevMemCopy(pDst, words, 64);
    }
    return (u8 *)pDst + 64;
}

u8 *btlSaveDataImport(u32 version, s16 flags, void *pSrc)
{
    u8 *pEnd = (u8 *)pSrc;
    if (version >= 44)
    {
        gfdDevMemCopy(btlSaveData, pSrc, 64);
        pEnd += 64;
        if (version <= 45)
        {
            u32 words[16];
            gfdDevMemCopy(words, btlSaveData, 64);
            for (s32 i = 0; i < 16; i++)
            {
                words[i] = __builtin_bswap32(words[i]);
            }
            gfdDevMemCopy(btlSaveData, words, 64);
        }
    }
    return pEnd;
}
