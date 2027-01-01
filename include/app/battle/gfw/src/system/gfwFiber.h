#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
class Fiber : public MemObject
{
public:
    gfw::FiberProcedure *m_pProcedure; ///< 0x8
    void *m_pEntity; ///< 0x10
    void *m_pArg; ///< 0x18

    virtual ~Fiber();
    static gfw::Fiber *Create(gfw::FiberProcedure *pProcedure, void *pArg, s32 stackSize);
    static void Switch();
    bool IsExit() const;
};
}
SIZE_ASSERT(gfw::Fiber, 32);
OFFSET_ASSERT(gfw::Fiber, m_pProcedure, 8);
OFFSET_ASSERT(gfw::Fiber, m_pEntity, 16);
OFFSET_ASSERT(gfw::Fiber, m_pArg, 24);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x8.
class FiberProcedure
{
public:
    virtual ~FiberProcedure();

    virtual s32 Execute(void *pArg);
};
}
SIZE_ASSERT(gfw::FiberProcedure, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
void gfwFiberWait(s32 delayMs);
extern const char *gfwFiberData HIDDEN;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
s32 _FiberEntry(gfw::Fiber *pFiber) HIDDEN;
#endif
