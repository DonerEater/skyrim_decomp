// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b0f70 BSTempEffectSimpleDecal_4b0f70::InitGlobalPreloadParent
// Adapted bodies: none.
#include "BSTempEffectSimpleDecal_4b0f70.h"

// Creates the shared preload parent node on first use, under the preload allocation context.
void BSTempEffectSimpleDecal_4b0f70::InitGlobalPreloadParent()
{
    if (!g_preloadParent_31ecc18) {
        ContextScope_4b0f70 scope;
        g_preloadParent_31ecc18 = new Node_4b0f70(5, 0);
    }
}
