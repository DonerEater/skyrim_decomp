// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1544880 Function1544880
// Adapted bodies: none
#include "FreeFunction_1544880.h"

// Configures shader parameters, binds the source texture and destination target, dispatches the shader, and unbinds the target.
void Function1544880(Owner1544880* a_self, std::int32_t a_srcTarget, std::int32_t a_dstTarget, float a_paramX, float a_paramY)
{
    Vec3_1544880 params;
    params.x = a_paramX;
    params.y = a_paramY;
    params.z = 1.0f;
    a_self->shader08->SetParams(&params);

    void* tex = (a_srcTarget == -1) ? nullptr : gRenderTargets_1544880[a_srcTarget].texture;
    if (gCurrentTex_1544880 != tex) {
        gStateFlagsB_1544880 |= 0x2u;
        gStateFlagsA_1544880 |= 0x1u;
        gCurrentTex_1544880 = tex;
        gDirty_1544880 = true;
    }

    gRenderer_1544880.SetRenderTarget(0, a_dstTarget, 3, true);
    a_self->shader08->Dispatch(nullptr);
    gRenderer_1544880.SetRenderTarget(0, -1, 3, true);
}
