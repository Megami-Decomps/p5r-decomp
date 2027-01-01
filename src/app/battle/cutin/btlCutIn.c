#include "include_asm.h"
#include "app/battle/cutin/btlCutIn.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "lib/nn/gfx/detail.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(btlPersonaCutInCreate);
INCLUDE_ASM(btlPersonaCutInStart);
INCLUDE_ASM(btlPersonaCutInTaskUpdate);
INCLUDE_ASM(btlPersonaCutInDelete);
INCLUDE_ASM(btlPersonaCutInIsStart);
INCLUDE_ASM(btlPersonaCutInSync);
INCLUDE_ASM(btlPersonaCutInCancel);
INCLUDE_ASM(btlPersonaCutInFadeoutStarted);
INCLUDE_ASM(btlTaskGetFlag);
INCLUDE_ASM(btlCutInIsEnd);
INCLUDE_ASM(btlCutinTaskSetDelete);
#ifdef NON_MATCHING
// 197/240 words differ
gfdNode *btlBillboardUpdateNode(gfdMesh *pMesh)
{
    gfdNode *pNode;
    gfdCamera *pCamera;
    _VmathMatrix4 inv;
    f32 proj[16];
    f32 res[16];
    f32 tanHalfFov;
    f32 t21, t22, t23, t24, t25, t26, t27, t28, t29, t30, t31, t32;
    f32 t33, t34, t35, t36, t37, t38, t39, t40, t41, t42, t43, t44;
    f32 t45, t46, t47, t48, t49, t50, t51, t52, t53, t54, t55;
    f32 t58, t59, t60, t61, t62, t63;

    if (pMesh == NULL || pMesh->hierarchy == NULL) {
        return NULL;
    }
    pNode = gfdMeshGetNode(pMesh);
    if (pNode == NULL) {
        return NULL;
    }
    gfdNodeEvaluateWorldTransform(pNode);
    pCamera = gfdSceneGetCamera(gfdRenderGetState(1));
    tanHalfFov = j_tanf_got(pCamera->fovy * 0.017453292f * 0.5f);
    t21 = (pCamera->view.col0.w * pCamera->view.col2.z) - (pCamera->view.col0.z * pCamera->view.col2.w);
    t22 = (pCamera->view.col1.w * pCamera->view.col3.z) - (pCamera->view.col1.z * pCamera->view.col3.w);
    t23 = (pCamera->view.col0.y * pCamera->view.col2.z) - (pCamera->view.col0.z * pCamera->view.col2.y);
    t24 = (pCamera->view.col1.y * pCamera->view.col3.z) - (pCamera->view.col1.z * pCamera->view.col3.y);
    t25 = (pCamera->view.col0.w * pCamera->view.col2.y) - (pCamera->view.col0.y * pCamera->view.col2.w);
    t26 = (pCamera->view.col1.w * pCamera->view.col3.y) - (pCamera->view.col1.y * pCamera->view.col3.w);
    t27 = (pCamera->view.col0.y * pCamera->view.col2.x) - (pCamera->view.col0.x * pCamera->view.col2.y);
    t28 = (pCamera->view.col0.w * pCamera->view.col2.x) - (pCamera->view.col0.x * pCamera->view.col2.w);
    t29 = (pCamera->view.col1.w * pCamera->view.col3.x) - (pCamera->view.col1.x * pCamera->view.col3.w);
    t30 = (pCamera->view.col0.z * pCamera->view.col2.x) - (pCamera->view.col0.x * pCamera->view.col2.z);
    t31 = (pCamera->view.col1.y * pCamera->view.col3.x) - (pCamera->view.col1.x * pCamera->view.col3.y);
    t32 = (pCamera->view.col1.z * pCamera->view.col3.x) - (pCamera->view.col1.x * pCamera->view.col3.z);
    t63 = (pCamera->view.col2.y * t22) - (pCamera->view.col2.w * t24);
    t62 = (pCamera->view.col3.y * t21) - (t23 * pCamera->view.col3.w);
    t61 = (pCamera->view.col0.w * t24) + (pCamera->view.col0.z * t26);
    t60 = (pCamera->view.col1.w * t23) + (pCamera->view.col1.z * t25);
    t33 = (t27 * pCamera->view.col3.w) - (pCamera->view.col3.y * t28);
    t58 = (pCamera->view.col2.w * t31) - (pCamera->view.col2.y * t29);
    t34 = (pCamera->view.col0.y * t29) - (pCamera->view.col0.w * t31);
    t35 = (pCamera->view.col1.y * t28) - (pCamera->view.col1.w * t27);
    t36 = t28 * pCamera->view.col3.z;
    t59 = (pCamera->view.col2.y * t32) - (pCamera->view.col2.z * t31);
    t37 = (t30 * pCamera->view.col3.y) - (t27 * pCamera->view.col3.z);
    t38 = (pCamera->view.col2.z * t29) - (pCamera->view.col2.w * t32);
    t39 = (pCamera->view.col1.w * t30) - (pCamera->view.col1.z * t28);
    t40 = (pCamera->view.col0.w * t32) - (pCamera->view.col0.z * t29);
    t41 = t63 - (pCamera->view.col2.z * t26);
    t42 = t62 - (t25 * pCamera->view.col3.z);
    t43 = t36 - (t30 * pCamera->view.col3.w);
    t44 = t34 - (pCamera->view.col0.x * t26);
    t45 = t61 - (pCamera->view.col0.y * t22);
    t46 = t60 - (pCamera->view.col1.y * t21);
    t47 = (pCamera->view.col2.x * t26) + t58;
    t48 = pCamera->view.col3.x * t25;
    t49 = t35 - (pCamera->view.col1.x * t25);
    t50 = (pCamera->view.col1.x * t42) + (pCamera->view.col0.x * t41);
    t51 = pCamera->view.col2.x * t22;
    t52 = pCamera->view.col0.x * t22;
    t53 = pCamera->view.col0.x * t24;
    t54 = pCamera->view.col2.x * t24;
    t55 = 1.0f / ((pCamera->view.col3.x * t46) + ((pCamera->view.col2.x * t45) + t50));
    inv.col0.z = t45 * t55;
    inv.col0.w = t46 * t55;
    inv.col0.x = t41 * t55;
    inv.col0.y = t42 * t55;
    inv.col1.z = (t52 + t40) * t55;
    inv.col1.w = ((pCamera->view.col1.x * t21) + t39) * t55;
    inv.col2.x = t47 * t55;
    inv.col2.y = (t48 + t33) * t55;
    inv.col2.z = t44 * t55;
    inv.col2.w = t49 * t55;
    inv.col1.x = (t38 - t51) * t55;
    inv.col1.y = (t43 - (pCamera->view.col3.x * t21)) * t55;
    inv.col3.x = (t54 + t59) * t55;
    inv.col3.y = ((pCamera->view.col3.x * t23) + t37) * t55;
    inv.col3.z = (((pCamera->view.col0.z * t31) - (pCamera->view.col0.y * t32)) - t53) * t55;
    inv.col3.w = (((pCamera->view.col1.z * t27) - (pCamera->view.col1.y * t30)) - (pCamera->view.col1.x * t23)) * t55;
    proj[0] = 1.0f;
    proj[1] = 0.0f;
    proj[2] = 0.0f;
    proj[3] = 0.0f;
    proj[4] = 0.0f;
    proj[5] = 1.0f;
    proj[6] = 0.0f;
    proj[7] = 0.0f;
    proj[8] = 0.0f;
    proj[9] = 0.0f;
    proj[10] = 1.0f;
    proj[11] = 0.0f;
    proj[12] = 0.0f;
    proj[13] = 0.0f;
    proj[14] = -360.0f / tanHalfFov;
    proj[15] = 1.0f;
    btlMatrix4MultiplyReturnLast(res, gfdNodeGetWorldTransform(pNode), proj);
    btlMatrix4MultiplyReturnLast(res, &inv, res);
    gfdNodeSetWorldMatrix(pNode, (_VmathMatrix4 *)res);
    return (gfdNode *)j_gfdNodeEvaluateTransformHierarchy(pMesh->hierarchy);
}
#else
INCLUDE_ASM(btlBillboardUpdateNode);
#endif

INCLUDE_ASM(btlMatrix4MultiplyReturnLast);
