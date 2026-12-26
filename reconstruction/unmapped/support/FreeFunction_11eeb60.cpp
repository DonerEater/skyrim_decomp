// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x11eeb60 Function11eeb60
#include "FreeFunction_11eeb60.h"

// Collects unique neighbor nodes referenced by a_node's edges into a_out, excluding a_node itself.
void Function11eeb60(void* a_self, const Node_11eeb60* a_node, NodeArray_11eeb60* a_out)
{
    (void)a_self;
    a_out->Clear();

    for (std::uint32_t i = 0; i < a_node->edges.size; ++i) {
        for (std::int32_t j = 0; j < 3; ++j) {
            const Node_11eeb60* const neighbor = a_node->edges[i]->nodes[j];
            if (neighbor != a_node) {
                a_out->AddUnique(neighbor);
            }
        }
    }
}
