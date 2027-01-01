#include "include_asm.h"
#include "app/battle/gfw/src/system/gfwFiber.h"
#include "target/ps3/src/kernel/gfdFiber.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/gfd.h"

gfw::Fiber::~Fiber()
{
    if (m_pEntity != nullptr)
    {
        gfdFiberRelease(static_cast<gfdFiberHandle *>(m_pEntity));
    }
}

// D0 is emitted with the D1 definition
gfw::Fiber *gfw::Fiber::Create(gfw::FiberProcedure *pProcedure, void *pArg, s32 stackSize)
{
    gfw::Fiber *pFiber = new gfw::Fiber;

    pFiber->m_pEntity = nullptr;
    pFiber->m_pArg = pArg;
    pFiber->m_pProcedure = pProcedure;
    pFiber->m_pEntity = gfdFiberCreate(reinterpret_cast<s32 (*)(u64)>(_FiberEntry), pFiber, stackSize);
    return pFiber;
}

s32 _FiberEntry(gfw::Fiber *pFiber)
{
    while (!fldIsSysFlagSet())
    {
        gfdFiberYield();
    }
    return pFiber->m_pProcedure->Execute(pFiber->m_pArg);
}

void gfw::Fiber::Switch()
{
    u32 counter = gfdGetLoopCounter();
    do {
        gfdFiberYield();
        u32 now = gfdGetLoopCounter();
        if (now == counter) {
            gfdSleep(200);
        } else {
            counter = now;
        }
    } while (!fldIsSysFlagSet());
}

void gfwFiberWait(s32 delayMs)
{
    u32 counter = gfdGetLoopCounter();
    do {
        gfdFiberYield();
        u32 now = gfdGetLoopCounter();
        if (now == counter) {
            gfdSleep(200);
        } else {
            counter = now;
        }
    } while (!fldIsSysFlagSet());
    gfdSleep(delayMs);
}

INCLUDE_ASM(_ZNK3gfw5Fiber6IsExitEv);
