#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x40.
typedef struct evtHandleClear_tag
{
    u8 unk0[56]; ///< 0x0
    void *pHandle; ///< 0x38
} evtHandleClear_t;
SIZE_ASSERT(evtHandleClear_t, 64);
OFFSET_ASSERT(evtHandleClear_t, unk0, 0);
OFFSET_ASSERT(evtHandleClear_t, pHandle, 56);

/// Size 0x8.
typedef struct evtHandleInputData_tag
{
    s32 id; ///< 0x0
    s32 value; ///< 0x4
} evtHandleInputData;
SIZE_ASSERT(evtHandleInputData, 8);
OFFSET_ASSERT(evtHandleInputData, id, 0);
OFFSET_ASSERT(evtHandleInputData, value, 4);

/// Size 0x40.
typedef struct evtHandleInput_tag
{
    u8 unk0[56]; ///< 0x0
    evtHandleInputData *pInput; ///< 0x38
} evtHandleInput;
SIZE_ASSERT(evtHandleInput, 64);
OFFSET_ASSERT(evtHandleInput, unk0, 0);
OFFSET_ASSERT(evtHandleInput, pInput, 56);

/// Size 0x8.
typedef struct evtHandleOutputItem_tag
{
    u32 first; ///< 0x0
    s32 unk4; ///< 0x4
} evtHandleOutputItem;
SIZE_ASSERT(evtHandleOutputItem, 8);
OFFSET_ASSERT(evtHandleOutputItem, first, 0);
OFFSET_ASSERT(evtHandleOutputItem, unk4, 4);

/// Size 0x40.
typedef struct evtHandleParamOutput_tag
{
    u8 unk0[56]; ///< 0x0
    evtHandleOutputItem *pOutput; ///< 0x38
} evtHandleParamOutput_t;
SIZE_ASSERT(evtHandleParamOutput_t, 64);
OFFSET_ASSERT(evtHandleParamOutput_t, unk0, 0);
OFFSET_ASSERT(evtHandleParamOutput_t, pOutput, 56);

#ifdef __cplusplus
extern "C" {
#endif
char evtCommandRequest_SCNSHOT_CAPTURE(evtCommandWork_s *work);
u32 evtCommandUpdate_SCNSHOT_CAPTURE(evtCommandWork_s *work);
void evtCaptureDestroy(evtMoverTaskContext *pMoverTaskContext);
void evtHandleClear(s64 a0, evtHandleClear_t *pHandleClear);
s64 evtHandleParamInput(evtHandleInput *a0, void *a1, s64 a2);
void evtHandleParamOutput(void *pBuffer, evtHandleParamOutput_t *pHandleParamOutput, u8 endianType);
extern u8 s_ScreenshotEplSet HIDDEN;
#ifdef __cplusplus
}
#endif
