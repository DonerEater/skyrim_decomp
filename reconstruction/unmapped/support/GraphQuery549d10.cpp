// Source exposure: mixed (this project's unit for 0x7dd8c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x549d10 QueryGraphs_549d10
#include "GraphQuery549d10.h"

// Asks every graph of a manager; the query keeps whether one of them matched.
void QueryGraphs_549d10(const BSAnimationGraphManager* a_manager, GraphQuery549d10* a_query)
{
    AutoMemContext  context(BSAnimationGraphManager::kMemoryContext3A);
    BSSpinLockGuard lock(a_manager->updateLock);
    for (std::uint32_t i = 0; i < a_manager->graphs.QSize(); ++i) {
        const BSTSmartPointer<BShkbAnimationGraph>& graph = a_manager->graphs[i];
        if (graph) {
            a_query->matched = GraphMatches_bcf800(graph.get(), a_query->value) || a_query->matched;
        }
    }
}
