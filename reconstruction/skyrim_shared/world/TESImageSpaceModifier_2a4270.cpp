// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, sibling sources).
// Code origin: reconstructed from the pinned image listing; the stand-ins and the list follow the merged reconstruction/skyrim_shared/world/TESImageSpaceModifier_2a4400.h.
// Adapted bodies: NiPointer constructor and destructor and BSSimpleList::Remove, from the merged unit for 0x2a4400 (MIT header), which cites the sibling files below for a resemblance.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectwaterdisplacement.cpp:247
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the test for a finished fade matches only under the fast floating-point recipe.
// 0x2a4270 TESImageSpaceModifier::Function2a4270
// CI hash: 0x2a4270 ?Function2a4270@TESImageSpaceModifier@@SAXXZ
#include "TESImageSpaceModifier_2a4270.h"

// Advances the running crossfade by one frame: the old instance fades out and is removed at the end, the new one fades in.
void TESImageSpaceModifier::Function2a4270()
{
    if (!g_nextCrossfadeInstance && !g_crossfadeInstance) {
        return;
    }
    g_crossfadeElapsed += g_frameSeconds20d68d4;
    if (g_crossfadeElapsed > g_crossfadeDuration) {
        g_crossfadeElapsed = g_crossfadeDuration;
    }
    const float progress = g_crossfadeElapsed / g_crossfadeDuration;
    const float remaining = 1.0f - progress;
    if (g_crossfadeInstance) {
        if (remaining == 0.0f) {
            g_TES->modifiers.Remove(NiPointer<ImageSpaceModifierInstance>(g_crossfadeInstance));
            g_crossfadeInstance = nullptr;
        } else {
            g_crossfadeInstance->strength = remaining;
        }
    }
    if (g_nextCrossfadeInstance) {
        g_nextCrossfadeInstance->strength = progress;
    }
}
