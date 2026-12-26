// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb34770 CollisionDispatcher_b34770::RegisterAgent
// Adapted bodies: none
#include "CollisionDispatcher_b34770.h"

// Stores a collision agent entry and populates the dispatch tables for the given shape type pair.
void CollisionDispatcher_b34770::RegisterAgent(const AgentEntry_b34770& a_entry, std::int32_t a_typeA, std::int32_t a_typeB)
{
    agents[numAgents] = a_entry;
    UpdateTable(tableC, 1, a_typeA, a_typeB, a_typeA, a_typeB, funcC, 0);
    UpdateTable(tableA, numAgents, a_typeA, a_typeB, a_typeA, a_typeB, funcA, 0);
    if (a_entry.isFlipped != 0) {
        UpdateTable(tableD, 1, a_typeA, a_typeB, a_typeA, a_typeB, funcD, 0);
        UpdateTable(tableB, numAgents, a_typeA, a_typeB, a_typeA, a_typeB, funcB, 0);
    }
    ++numAgents;
}
