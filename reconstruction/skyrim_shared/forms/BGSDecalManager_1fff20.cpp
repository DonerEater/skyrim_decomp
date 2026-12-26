// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1fff20 BGSDecalManager_1fff20::ReleaseQueries
// Adapted bodies: none.
#include "BGSDecalManager_1fff20.h"

// Drops every decal's occlusion query, holding the renderer's lock while it does.
void BGSDecalManager_1fff20::ReleaseQueries()
{
    SpinGuard_1fff20 guard(g_decalLock_21a3df0);
    if (decals.size > 0) {
        g_renderer_3331f40.Lock();
        Decal_1fff20** it = decals.begin();
        while (it != decals.end()) {
            Decal_1fff20* decal = *it++;
            if (decal && decal->query) {
                g_renderer_3331f40.ReleaseQuery(decal->query);
                decal->query = nullptr;
            }
        }
        g_renderer_3331f40.Unlock();
    }
}
