#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x160.
typedef struct gfdEPLDirectionalParticleParams_tag
{
    u32 header; ///< 0x0
    u8 unk4[344]; ///< 0x4
    s32 enabled; ///< 0x15C
} gfdEPLDirectionalParticleParams;
SIZE_ASSERT(gfdEPLDirectionalParticleParams, 352);
OFFSET_ASSERT(gfdEPLDirectionalParticleParams, header, 0);
OFFSET_ASSERT(gfdEPLDirectionalParticleParams, unk4, 4);
OFFSET_ASSERT(gfdEPLDirectionalParticleParams, enabled, 348);

#ifdef __cplusplus
extern "C" {
#endif
gfdEPLParticle *gfdEPLDirectionalParticleCreate(u32 type, gfdEPLDirectionalParticleParams *pParams);
s64 gfdEPLDirectionalParticleRelease(gfdEPLParticle *a0);
gfdEPLParticle *gfdEPLDirectionalParticleClone(gfdEPLParticle *pSrc);
void gfdEPLDirectionalParticleCreateResource(gfdEPLParticle *pParticle);
void gfdEPLDirectionalParticleRender(u32 prioGrp, gfdEPLParticle *pParticle);
void gfdEPLDirectionalParticleSetAsset(gfdEPLParticle *pParticle, gfdAsset *pAsset, u32 slot);
gfdEPLParticle *gfdEPLDirectionalParticleStreamRead(gfdStream *a0);
extern void(*gfdEPLDirectionalParticleJobRelease)(void) HIDDEN;
#ifdef __cplusplus
}
#endif
