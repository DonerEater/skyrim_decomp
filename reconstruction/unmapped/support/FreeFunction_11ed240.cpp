// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x11ed240
// 0x11ed240 Function11ed240
#include "FreeFunction_11ed240.h"

// Destroys scrap-allocated node and edge entries and releases both backing scrap arrays.
void Function11ed240(Graph_11ed240* a_self) noexcept
{
    for (std::uint32_t i = 0; i < a_self->nodes00.size; ++i) {
        Node_11ed240** const nodes = a_self->nodes00.data08;
        nodes[i]->~Node_11ed240();
        Node_11ed240** const nodesAfter = a_self->nodes00.data08;
        MemoryManager_11ed240::GetSingleton()
            ->GetThreadScrapHeap_cdd7e0(false)
            ->Deallocate_cdfc60(nodesAfter[i]);
    }
    for (std::uint32_t i = 0; i < a_self->edges20.size; ++i) {
        void** const edges = a_self->edges20.data08;
        MemoryManager_11ed240::GetSingleton()
            ->GetThreadScrapHeap_cdd7e0(false)
            ->Deallocate_cdfc60(edges[i]);
    }
    a_self->edges20.~ScrapArray_11ed240();
    a_self->nodes00.~ScrapArray_11ed240();
}
