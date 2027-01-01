#pragma once

#include "types.h"
#include "forward.h"
#include "lib/needle/needle/RsdxObject.h"
#include "lib/nn/gfx/detail/Nvn.h"

namespace hh { namespace needle { 
/// Size 0x118.
class Rsdx11Shader : public RsdxObject
{
public:
    needleResource *m_pResourceA; ///< 0x10
    needleResource *m_pResourceB; ///< 0x18
    nn::gfx::detail::ShaderImpl<> m_Shader; ///< 0x20
    void *m_pContainer; ///< 0x108
    s64 m_Allocator; ///< 0x110

    virtual s64 GetResource();
    virtual ~Rsdx11Shader();
    virtual s64 SetResource(s64 a0);
    virtual s64 GetAllocator();
};
} }
SIZE_ASSERT(hh::needle::Rsdx11Shader, 280);
OFFSET_ASSERT(hh::needle::Rsdx11Shader, m_pResourceA, 16);
OFFSET_ASSERT(hh::needle::Rsdx11Shader, m_pResourceB, 24);
OFFSET_ASSERT(hh::needle::Rsdx11Shader, m_Shader, 32);
OFFSET_ASSERT(hh::needle::Rsdx11Shader, m_pContainer, 264);
OFFSET_ASSERT(hh::needle::Rsdx11Shader, m_Allocator, 272);

extern "C" {
extern void *hhNeedleResourceShaderGarbageList;
}
