#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/physics/gfdPhysicsWorld.h"

void gfdPhysicsWorldSetGravity(_VmathVector3 *pGravity)
{
    gfdGlb.gfdPhysicsGravity.x = pGravity->x;
    gfdGlb.gfdPhysicsGravity.y = pGravity->y;
    gfdGlb.gfdPhysicsGravity.z = pGravity->z;
}
void gfdPhysicsWorldGetGravity(_VmathVector3 *pGravity)
{
    pGravity->x = gfdGlb.gfdPhysicsGravity.x;
    pGravity->y = gfdGlb.gfdPhysicsGravity.y;
    pGravity->z = gfdGlb.gfdPhysicsGravity.z;
}
void gfdPhysicsWorldGetWind(_VmathVector3 *pWind)
{
    pWind->x = gfdGlb.gfdShakeOffset.x;
    pWind->y = gfdGlb.gfdShakeOffset.y;
    pWind->z = gfdGlb.gfdShakeOffset.z;
}
INCLUDE_ASM(gfdShakeUpdate);
