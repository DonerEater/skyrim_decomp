// Source exposure: mixed (this project's unit for 0xbcecb0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xbd2f20 AnimationGraph_bd2f20::RunPass
#include "AnimationGraph_bd2f20.h"

// Runs one pass of the behavior graph for the character, when there is a graph.
bool AnimationGraph_bd2f20::RunPass()
{
    MemoryContextScope_bcecb0 scope(kMemoryContext);
    if (graph) {
        Prepare();
        Pass_bcecb0 pass(&context, source ? source->GetCharacter() : nullptr, nullptr, nullptr);
        graph->Run(&pass);
    }
    return true;
}
