// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe92260 Tallye92260::Functione92260
// CI hash: 0xe92260 ?Functione92260@Tallye92260@@QEAAXAEBUEdgeArraye92260@@@Z
// Adapted bodies: none.
#include "Tallye92260.h"

// Clears the counters and crosses the edges in order. Every edge that is not skipped gets the slot that 0xe91030 finds before and after it, and a mark where the two differ.
void Tallye92260::Functione92260(const EdgeArraye92260& a_edges)
{
    tally[0] = 0;
    for (std::uint32_t i = low; i <= high; ++i) {
        tally[i] = 0;
    }

    std::uint32_t previous = 0;
    for (std::uint32_t i = 0; i < a_edges.size; ++i) {
        Edgee92260* edge = a_edges.data[i];
        edge->flags &= ~Edgee92260::kChanged;
        if (!(edge->flags & Edgee92260::kSkipped)) {
            const std::uint32_t up = edge->up;
            const std::uint32_t down = edge->down;
            if (parity == 0) {
                tally[up] += edge->weight;
                tally[down] -= edge->weight;
            } else {
                tally[up] ^= 1;
                tally[down] ^= 1;
            }
            const std::uint32_t current = Functione91030();
            edge->slot = current;
            edge->previousSlot = previous;
            if (previous != current) {
                edge->flags |= Edgee92260::kChanged;
            }
            previous = current;
        }
    }
}
