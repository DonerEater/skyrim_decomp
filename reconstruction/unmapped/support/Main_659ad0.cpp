// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x659ad0 Main_659ad0::UpdateCullingFrustum
// CI hash: 0x659ad0 ?UpdateCullingFrustum@Main_659ad0@@QEAAXXZ
#include "Main_659ad0.h"

// guess: gives the camera of the scene to all that cull with it.
void Main_659ad0::UpdateCullingFrustum()
{
    const AutoMemContext context(0x20);
    NiCamera659ad0* const camera = g_scene3230740->camera;
    g_tes32303b8->Function1a9df0(*g_process34362a0, true, true);
    g_shadowScene20d68b0->Function1510b60(camera);
    (*g_process34362a0)->camera = camera;
    (*g_process34362a0)->Functionf04850(camera->frustum);
    g_process3436048->camera = camera;
    g_process3436048->Functionf04850(camera->frustum);
    {
        const UpdateScope659ad0 scope;
        g_tes32303b8->Function1a97b0(*g_process34362a0);
    }
}
