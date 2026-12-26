// Source exposure: mixed (CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1537950 Function1537950
// CI hash: 0x1537950 ?Function1537950@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_1537950.h"

namespace
{
    constexpr float kBaseFieldOfView = 80.0f;
}

// Gives the scene's camera its projection for the present screen size, and the shaders theirs.
void Function1537950()
{
    if (!g_projectionForced3436058 && g_projectionFrozen3436311) {
        return;
    }
    SceneCamera1537950* scene = g_sceneCamera34362e8;
    if (scene && g_cameraReady20d72c0) {
        NiCamera*   camera = scene->camera;
        const float fieldOfView = scene->fieldOfView;
        camera->UpdateProjection(fieldOfView, scene->NearDistance(), g_farDistance3436050, g_screenWidth33363c4,
            g_screenHeight33363c8, false, false, kBaseFieldOfView);
        g_shaderProjection33363a0.Function101d5d0(g_unk34362b8, g_unk34362bc);
    }
}
