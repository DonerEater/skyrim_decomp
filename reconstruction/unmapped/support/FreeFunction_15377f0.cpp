// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0x15377f0 Function15377f0
// Adapted bodies: none
#include "FreeFunction_15377f0.h"

#include <cmath>

// Updates the active camera's projection near plane from the split depth range
// and clamps the renderer shadow state's far depth value.
void Function15377f0()
{
    if (!g_forcePass_15377f0 && g_skipPass_15377f0) {
        return;
    }
    if (!g_cameraOwner_15377f0 || !g_enabled_15377f0) {
        return;
    }

    Camera_15377f0* const camera = g_cameraOwner_15377f0->camera128;
    g_nearDist_15377f0 = g_cameraOwner_15377f0->GetNear();
    g_farDist_15377f0 = g_cameraOwner_15377f0->GetFar();

    const float nearDist = g_nearDist_15377f0;
    const float farDist = g_farDist_15377f0;
    const float splitNear = (farDist * nearDist) / ((farDist - nearDist) * g_splitFactor_15377f0 + nearDist);

    const float fov = g_cameraOwner_15377f0->fov13C;
    camera->UpdateProjection(
        fov,
        g_cameraOwner_15377f0->GetFar(),
        splitNear,
        g_shadowState_15377f0.width24,
        g_shadowState_15377f0.height28,
        false,
        false,
        g_baseFov_15377f0);

    g_savedRange_15377f0 = g_shadowState_15377f0.GetViewDepthRange();
    g_shadowState_15377f0.SetViewDepthRange(
        g_savedRange_15377f0.near00,
        std::fminf(g_savedRange_15377f0.far04, g_depthLimit_15377f0));
}
