// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x971640 RaceSexMenu_971640::ResetCameraPoses
// Adapted bodies: none.
#include "RaceSexMenu_971640.h"

// Place the two camera poses, then flip both rotations when the second one points away from
// the third, so later blends take the short way round.
void RaceSexMenu_971640::ResetCameraPoses()
{
    g_poseB_3258520.Place_9739b0(0.5f, 0.4f, -10.0f, -4.0f, 100.0f);
    g_poseA_3258500.Place_9739b0(0.5f, 0.5f, -10.0f, -20.0f, 175.0f);
    if (g_poseC_3258560.rotation.Dot(g_poseB_3258520.rotation) >= 0.0f) {
        return;
    }
    g_poseB_3258520.rotation = -g_poseB_3258520.rotation;
    g_poseA_3258500.rotation = -g_poseA_3258500.rotation;
}
