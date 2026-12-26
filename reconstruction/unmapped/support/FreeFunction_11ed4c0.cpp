// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x11ed4c0 Function11ed4c0
// Adapted bodies: none
#include "FreeFunction_11ed4c0.h"

// Repeatedly scans a_graph nodes with two neighbors and merges eligible ones until a full pass makes no changes.
void Function11ed4c0(Graph_11ed4c0* a_graph, void* a_context)
{
    bool changed = true;
    while (changed) {
        changed = false;
        for (std::uint32_t i = 0; i < a_graph->nodes.size; ++i) {
            Node_11ed4c0** const data = a_graph->nodes.data;
            Node_11ed4c0* const node = data[i];
            ScrapArray_11ed4c0 neighbors;
            a_graph->CollectNeighbors(node, &neighbors);
            if (neighbors.size == 2) {
                if (a_graph->CanMerge(neighbors.data[0], node, neighbors.data[1], a_context)) {
                    a_graph->Merge(neighbors.data[0], node, neighbors.data[1]);
                    changed = true;
                }
            }
        }
    }
}
