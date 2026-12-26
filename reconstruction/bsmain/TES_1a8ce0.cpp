// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, the public Fallout 4 sibling decompilation and symbol-file names through bsmain/TES_1a3f40.h; the public New Vegas and Fallout 3 sibling decompilations through its included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a8ce0 TES_1a8ce0::Function1a8ce0
// Adapted bodies: none.
#include "TES_1a8ce0.h"

// Loads a fixed set of models once and hands each one that loads to the owner.
void TES_1a8ce0::Function1a8ce0()
{
    if (g_modelsPreloaded_219f204) {
        return;
    }
    AutoMemContext context(kParticleContext_1a8ce0);
    g_modelsPreloaded_219f204 = true;
    NiPointer<NiAVObject1a8e70> model;
    static const char* const paths[7] = {
        g_modelPath_20a66c8,
        g_modelPath_20a66e0,
        g_modelPath_20a94e8,
        g_modelPath_20a6710,
        g_modelPath_20a6758,
        g_modelPath_20a6728,
        g_modelPath_20a66b0,
    };
    for (std::uint32_t i = 0; i < 7; ++i) {
        ModelArgs_1a8ce0 args = { 0, 3, true, false, true, true };
        if (DemandModel_fc92c0(paths[i], model, args) == 0) {
            AddTemporaryParticleObjectToCache(model.get());
        }
    }
}
