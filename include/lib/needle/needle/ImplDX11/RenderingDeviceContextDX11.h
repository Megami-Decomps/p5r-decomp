#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/DeviceObject.h"
#include "lib/needle/needle/ImplDX11/RenderingDeviceContextDX11_types.h"

extern "C" {
extern u64 needleCapabilityIdTable[7] HIDDEN;
extern const char *needleStageSlotTable HIDDEN;
extern const char *needleDefaultNameFirst HIDDEN;
extern const char *needleDefaultNameSecond HIDDEN;
extern void *needleSetConstantBufferFn;
}

namespace hh { namespace needle { void BufferSetData(u64 *a1, s64 a2, s64 a3); } }
namespace hh { namespace needle { s64 AllocateVertexBuffers(needleDispatcherStaging *a0, s64 a1, u32 a2, u32 a3, s64 *a4); } }
namespace hh { namespace needle { s64 SetVertexBuffersDirect(needleAlignedAllocator *pAllocator); } }
