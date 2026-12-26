// Source exposure: mixed (run-time type names of the image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbdfcb0 Functionbdfcb0
// CI hash: 0xbdfcb0 ?Functionbdfcb0@@YA_NPEAUGraphbdfcb0@@MPEAX@Z
// Adapted bodies: none
#include "FreeFunction_bdfcb0.h"

// Collects the clips that the graph plays at the given time. Returns false for a graph without a behavior.
bool Functionbdfcb0(Graphbdfcb0* a_graph, float a_time, void* a_clips)
{
    if (a_graph->behavior) {
        ClipAddingFunctor functor(a_clips);
        ClipSearchbdfcb0  search{ a_time };
        return search.Run(a_graph, functor);
    }
    return false;
}
