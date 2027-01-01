#include "include_asm.h"
#include "app/system/font/itfChat.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/shared/shdList.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"
#include "app/system/font/itfChatCard.h"
#include "app/system/font/frFont.h"
#include "app/camp/cmpDrawRate.h"
#include "app/system/font/itfChat.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/system/font/itfMesManager.h"

INCLUDE_ASM(itfChatGetPadHandle);
INCLUDE_ASM(itfChatPadInit);
INCLUDE_ASM(itfChatPadBindButtons);
INCLUDE_ASM(itfChatCreate);
s32 itfChatProc(s32 msg, ilist_s *pList, iitem_s *pItem, void *pExtra)
{
    if (msg == 3)
    {
        list_getParentList_ret_t *pParent = list_getParentList(pItem);

        itfMesManagerClearLines(reinterpret_cast<itfMesLineSet *>(&pParent->unk15[3]));
        if (pParent->pFont)
        {
            itfMesMngRequestMessageReleaseDirect(pParent->pFont);
            pParent->pFont = nullptr;
        }
        gfdTexture **ppTexture = (gfdTexture **)&pParent->unk300[72];
        if (*ppTexture)
        {
            cmpDrawTextureDestroy(*ppTexture);
            *ppTexture = nullptr;
        }
    }
    return 0;
}

INCLUDE_ASM(itfChatListItemCallback);
INCLUDE_ASM(itfChatBubbleUpdate);
INCLUDE_ASM(itfChatMessageCheckRepeat);
bool itfChatDrawCheck(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        return (pState->flags >> 3) & 1;
    }
    return false;
}

INCLUDE_ASM(itfChatEffectInit);
s16 *itfChatEffectSetParam(itfChatItemParam *pItem, s32 posX, s32 posY, s32 sizeX, s32 sizeY, s32 uvLeft, s32 uvTop, s32 uvRight, s32 uvBottom)
{
    f32 timer;

    pItem->posX = (f32)posX;
    pItem->posY = (f32)posY;
    pItem->sizeY = (f32)sizeY;
    pItem->uvLeft = (f32)uvLeft;
    pItem->uvTop = (f32)uvTop;
    timer = (f32)uvBottom;
    pItem->uvBottom = (f32)uvBottom;
    pItem->state = 0;
    pItem->clear3c[0] = 0;
    pItem->clear3c[1] = 0;
    pItem->flags |= 1;
    pItem->uvRight = (f32)uvRight;
    if (!((f32)sizeX < (f32)uvBottom))
    {
        timer = (f32)sizeX;
    }
    pItem->sizeX = (f32)sizeX;
    pItem->timer = timer;
    return &pItem->flags;
}

INCLUDE_ASM(itfChatSetEntryId);
INCLUDE_ASM(itfChatLoadPhotoTexture);
void itfChatBubbleRandomShake(itfChatBubbleWork *a0)
{
    f32 radius;
    f32 angle;
    f32 sinVal;

    a0->flip ^= 1;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 180.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringAX = radius * j_cosf_got(angle);
    a0->ringAY = radius * sinVal;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 270.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringBX = radius * j_cosf_got(angle);
    a0->ringBY = radius * sinVal;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 0.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringCX = radius * j_cosf_got(angle);
    a0->ringCY = radius * sinVal;

    radius = gfdUnitRand() * 8.0f;
    angle = (gfdUnitRand() * 90.0f + 90.0f) * 0.017453292f;
    sinVal = j_sinf_got(angle);
    a0->ringDX = radius * j_cosf_got(angle);
    a0->ringDY = radius * sinVal;
}

INCLUDE_ASM(itfChatBubbleUpdateRear);
INCLUDE_ASM(itfChatUpdateBubbles);
INCLUDE_ASM(itfChatMessageUpdate);
INCLUDE_ASM(itfChatMessageCreate);
void itfChatClear(itfChat_s *pChat)
{
    itfChatDrawWork *pLayout;

    list_deleteAll_0((ilist_s *)pChat->plist);
    list_deleteAll_0((ilist_s *)pChat->pResourceList);
    if (gfdTaskExist((gfdTask *)pChat->drawProcess)) {
        pLayout = pChat->drawProcess->pLayout;
        pLayout->pListHead = nullptr;
        pLayout->pListTail = nullptr;
    }
}

s32 itfChatGetEnabledIdList(u16 *pIdList)
{
    u32 count = 0;

    for (u16 id = 2; id < 11; id++) {
        if (id != 3 && itfChatIsGroupEnabled(id)) {
            pIdList[count++] = id;
        }
    }
    return count;
}

#ifdef NON_MATCHING
// 2/92 words differ
s32 itfChatDrawCallEvent(u32 event)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask)
    {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        s32 *pCount = &pState->itemCount;
        s32 *pStep = (s32 *)&pState->rotDeg + 1;

        switch (event)
        {
        case 0:
        {
            s32 count = *pCount;

            if (count <= 0)
            {
                count = 0;
                *pCount = 0;
                pState->flags |= 0x10000;
            }
            *pCount = count + 1;
            return 1;
        }
        case 1:
        {
            s32 count = *pCount - 1;

            if (count >= 0)
            {
                *pCount = count;
                if (count == 0)
                {
                    pState->flags |= 0x20000;
                }
            }
            return 1;
        }
        case 2:
            pState->flags = 0;
            *pCount = 0;
            *pStep = 0;
            return 1;
        case 3:
            pState->flags |= 0x40000000;
            return 1;
        case 4:
            pState->flags &= 0xBFFFFFFF;
            return 1;
        case 5:
        {
            s32 step = *pStep;

            if (step <= 0)
            {
                step = 0;
                *pStep = 0;
                pState->flags |= 0x40000;
            }
            *pStep = step + 1;
            return 1;
        }
        case 6:
        {
            s32 step = *pStep - 1;

            if (step >= 0)
            {
                *pStep = step;
                if (step == 0)
                {
                    pState->flags |= 0x80000;
                    *pCount = 0;
                }
            }
            return 1;
        }
        default:
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(itfChatDrawCallEvent);
#endif

u32 itfChatDrawGetState(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        return (u32)(u64)pWorkData->pRes;
    }
    return 0;
}

bool itfChatDrawConsumeFlag(void)
{
    gfdTask *pDraw = gfdTaskFindByName("itfChatDraw");

    if (pDraw) {
        itfChatDrawState *pState = (itfChatDrawState *)pDraw->workData;
        if (pState->flags & 8) {
            pState->flags &= ~0x20;
            return true;
        }
        return false;
    }
    return false;
}

gfdTask *itfChatDrawClearParticles(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask)
    {
        gfdTask_tag_48_t *pWork = (gfdTask_tag_48_t *)pTask->workData;

        *((u16 *)&pWork->pFont + 3) = 0;
    }
    return pTask;
}

INCLUDE_ASM(itfChatDrawAddParticle);
bool itfChatDrawCheckFlag(void)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        return (pState->flags >> 9) & 1;
    }
    return false;
}

#ifdef NON_MATCHING
// 11/20 words differ
s32 itfChatIsIdle(gfdTask *pTask)
{
    gfdTask *pDraw = gfdTaskFindByName("itfChatDraw");

    if (pDraw) {
        itfChatDrawState *pState = (itfChatDrawState *)pDraw->workData;
        bool bNoBubble = (pState->flags & 0x200) == 0;
        bool bNoPoly = (pState->flags & 0x180) == 0;

        return bNoBubble | bNoPoly;
    }
    return 1;
}

#else
INCLUDE_ASM(itfChatIsIdle);
#endif

void itfChatDrawPolyRender(u32 alpha, f32 depth)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        if ((pState->flags & 0x200) != 0) {
            cmpDrawPolyRenderVecOffsetEx(pState->posX, pState->posY, depth, (gfdCommonVec2 *)itfChatPolyOffset, 0, 0, 0, (u8)alpha, 1.0f, pState->rotDeg);
        }
    }
}

bool itfChatDrawGetPolyParam(itfChatPos *pPos, f32 *pRotDeg)
{
    gfdTask *pTask = gfdTaskFindByName("itfChatDraw");

    if (pTask) {
        itfChatDrawState *pState = (itfChatDrawState *)pTask->workData;
        if ((pState->flags & 0x200) != 0) {
            if (pPos != nullptr) {
                *(f32 *)&pPos->x = pState->posX;
                *(f32 *)&pPos->y = pState->posY;
            }
            if (pRotDeg != nullptr) {
                *pRotDeg = pState->rotDeg;
            }
            return true;
        }
        return false;
    }
    return false;
}

void itfChatEffectSetState(itfChatEffectStateView *pState, char mode)
{
    pState->mode = mode;
}

void itfChatSetEffectType(itfChatItemState *a_pItem, s8 a_Type)
{
    f32 alpha = 0.0f;

    if ((u32)(a_Type - 1) < 2) {
        alpha = 1.0f;
    }
    a_pItem->mode = a_Type;
    a_pItem->alpha = alpha;
    a_pItem->alphaTo = alpha;
}

s32 itfChatUpdateEffect(itfChatItemPlayback *pPlay)
{
    f32 *pTimer;
    f32 *pScaleIn = (f32 *)&pPlay->unk38[4];
    f32 timer;
    f32 fade;

    if (!(pPlay->playFlags & 1))
    {
        return 1;
    }
    pTimer = &pPlay->timer;
    timer = pPlay->timer;
    if (!(timer > pPlay->endTime))
    {
        if (!(timer < pPlay->duration))
        {
            f32 rate = cmpDrawCalcRate(timer, pPlay->duration, pPlay->rate, 2);

            *pScaleIn = cmpDrawCalcBlend(0.6f, 1.05f, rate);
            timer = pPlay->timer;
        }
        else
        {
            *pScaleIn = 0.0f;
        }
    }
    else
    {
        *pScaleIn = 1.0f;
    }
    if (timer <= pPlay->posY)
    {
        fade = 0.0f;
    }
    else if (timer <= pPlay->sizeX)
    {
        fade = cmpDrawCalcBlend(0.8f, 1.05f, cmpDrawCalcRate(timer, pPlay->posY, pPlay->sizeX, 2));
    }
    else
    {
        fade = 1.0f;
        if (!(timer <= pPlay->sizeY) && timer <= pPlay->scale)
        {
            fade = cmpDrawCalcBlend(1.0f, 1.01f, cmpDrawCalcRate(timer, pPlay->sizeY, pPlay->scale, 2));
        }
    }
    pPlay->fade = fade;
    if (cmpAdvanceByFrameTime(pTimer, pPlay->posX, 1.0f))
    {
        *pScaleIn = 1.0f;
        pPlay->fade = 1.0f;
        *(u16 *)&pPlay->playFlags &= ~1;
        return 1;
    }
    return 0;
}


INCLUDE_ASM(itfChatDrawGlyph);
INCLUDE_ASM(_ZN14itfChatSessionD1Ev);
INCLUDE_ASM(_ZN11itfChatDrawD0Ev);
INCLUDE_ASM(_ZN11itfChatDraw11GetTypeInfoEv);
INCLUDE_ASM(itfChatDrawCalc);
INCLUDE_ASM(itfChatDrawRelease);
INCLUDE_ASM(itfChatParticleListInit);
INCLUDE_ASM(itfChatParticleSet);
