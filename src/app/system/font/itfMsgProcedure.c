#include "include_asm.h"
#include "app/system/font/itfMsgProcedure.h"
#include "app/system/font/itfMesManager.h"

s32 itfMsgProcedureGetParam(s32 id, s32 index)
{
    return itfMesMngGetProcedure(id)->params[index];
}

void itfMsgProcedureSetParam(s32 id, s32 index, s32 param)
{
    itfMesMngGetProcedure(id)->params[index] = param;
}

void itfMsgProcSetMesAngle(s32 id, f32 angle)
{
    itfMesMngGetProcedure(id)->angleX = angle;
}


f32 itfMsgProcGetMesAngle(s32 id)
{
    return itfMesMngGetProcedure(id)->angleX;
}

void itfMsgProcedureSetStepY(s64 unused, s64 value)
{
    frSetMessageStepY((s32)((f32)(s32)value * 1.5f));
}

void itfMsgProcSetSpeakerAngle(s32 id, f32 angle)
{
    itfMesMngGetProcedure(id)->angleY = angle;
}


f32 itfMsgProcGetSpeakerAngle(s32 id)
{
    return itfMesMngGetProcedure(id)->angleY;
}

void itfMsgProcSetSelectAngle(s32 id, f32 angle)
{
    itfMesMngGetProcedure(id)->angleZ = angle;
}


INCLUDE_ASM(itfMsgProcGetSelectAngle);
s32 itfMsgProcedureCALL_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32);

    itfMesMngGetProcedure(id)->procMode = 0;
    pCallback = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        return pCallback(id, 0);
    }
    return 1;
}

s32 itfMesMngChangeWindowType(s32 id, s32 type, s32 alpha)
{
    s32 (*pCallback)(s32, s32);

    itfMesMngGetProcedure(id)->procMode = 1;
    pCallback = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback != NULL) {
        return pCallback(id, 1);
    }
    return 1;
}


s32 itfMsgProcedureCALL_SET_DATA(s32 id)
{
    s32 (*pCallback)(s32, s32);

    itfMesMngGetProcedure(id)->procMode = 2;
    pCallback = itfMesMngGetProcedure(id)->pCallback;
    if (pCallback)
    {
        return pCallback(id, 2);
    }
    return 1;
}


#ifdef NON_MATCHING
// 3/20 words differ
s64 itfMsgProcedureCALL_DRAW(s64 idArg)
{
    s64 (*pCallback)(u32, s32);

    itfMesMngGetProcedure(idArg)->procMode = 2;
    pCallback = (s64 (*)(u32, s32))itfMesMngGetProcedure(idArg)->pCallback;
    if (pCallback)
    {
        return pCallback((u32)idArg, 2);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_DRAW);
#endif

s32 itfMsgProcedureCALL_WINDOW_OPEN(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 4);
    }
    return 1;
}


s32 itfMsgProcedureCALL_WINDOW_WAIT(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 5);
    }
    return 1;
}


s32 itfMsgProcedureCALL_WINDOW_CLOSE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 6);
    }
    return 1;
}


s32 itfMsgProcedureCALL_WINDOW_CLS(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 7);
    }
    return 1;
}

s32 itfMsgProcedureCALL_WINDOW_MESSAGE_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 8);
    }
    return 1;
}

s32 itfMsgProcedureCALL_SELECT_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 9);
    }
    return 1;
}

s32 itfMsgProcedureCALL_SELECT_MESSAGE_CREATE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 10);
    }
    return 1;
}

s32 itfMsgProcedureCALL_SELECT_OPEN(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 12);
    }
    return 1;
}


#ifdef NON_MATCHING
// 12/18 words differ
s64 itfMsgProcedureCALL_SELECT_WAIT(s64 idArg)
{
    s32 id = idArg;
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 13);
    }
    return 1;
}

#else
INCLUDE_ASM(itfMsgProcedureCALL_SELECT_WAIT);
#endif

s32 itfMsgProcedureCALL_SELECT_CLOSE(s32 idArg)
{
    u32 id = idArg;
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 14);
    }
    return 1;
}


s32 itfMsgProcedureCALL_PARAGRAPH_OPEN(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 17);
    }
    return 1;
}


s64 itfMsgProcedureCALL_PARAGRAPH_WAIT(s32 id)
{
    s64 (*pCallback)(s32, s32) = (s64 (*)(s32, s32))itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 18);
    }
    return 1;
}


s32 itfMsgProcedureCALL_PARAGRAPH_CLOSE(s32 id)
{
    s32 (*pCallback)(s32, s32) = itfMesMngGetProcedure(id)->pCallback;

    if (pCallback)
    {
        return pCallback(id, 19);
    }
    return 1;
}


INCLUDE_ASM(itfMsgProcedureCALL_SET_FONT_SELECT_EXPARAM);
itfMsgProcedureGetData_ret_t *itfMsgProcedureGetData(s32 id)
{
    return (itfMsgProcedureGetData_ret_t *)itfMesMngGetProcedure(id)->pData;
}

void itfMsgProcedureSetData(s32 id, void *pData)
{
    itfMesMngGetProcedure(id)->pData = (s64)pData;
}

#ifdef NON_MATCHING
// 8/16 words differ
s32 itfMsgProcedureChkDraw(s32 id)
{
    u32 stat = itfMesMngGetStat(id);
    s32 ret;

    if ((stat & 0x7300) != 0)
    {
        ret = 1;
    }
    else
    {
        ret = (stat & 0xC00) != 0;
    }
    return (stat & 0x80000) ? 0 : ret;
}

#else
INCLUDE_ASM(itfMsgProcedureChkDraw);
#endif

INCLUDE_ASM(itfMesManagerGetWindowIcon);
INCLUDE_ASM(itfMsgProcedureSetWindowHandle);
