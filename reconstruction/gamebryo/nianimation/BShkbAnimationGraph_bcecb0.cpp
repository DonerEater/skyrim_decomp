// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbcecb0 BShkbAnimationGraph_bcecb0::Generate
// Adapted bodies: none.
#include "BShkbAnimationGraph_bcecb0.h"

// Run one pass of the graph for the current character and clear the pass output afterwards.
bool BShkbAnimationGraph_bcecb0::Generate()
{
    MemoryContextScope_bcecb0 scope(0x3A);
    bool generated = false;
    if (graph) {
        generating = true;
        Pass_bcecb0 pass(&context, source ? source->GetCharacter() : nullptr, nullptr, nullptr);
        graph->Run(&pass);
        Output_bcecb0* output = pass.output ? pass.output : pass.owner->fallback;
        if (output) {
            output->unk0C = 0;
            output->unk10 = 0;
            output->unk14 = 0;
        }
        generated = true;
        generating = false;
    }
    return generated;
}
