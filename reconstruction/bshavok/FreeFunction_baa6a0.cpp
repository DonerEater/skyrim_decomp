// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xbaa6a0 Functionbaa6a0
// Adapted bodies: none.
#include "FreeFunction_baa6a0.h"

// The number 0 stands for an agent that has none.
int Functionbaa6a0(int a_id, const AgentInput_baa6a0& a_input, void* a_first, void* a_second, AgentEntry_baa6a0* a_entry)
{
    void* manifold;
    const int kind = a_entry->kind;
    switch (kind) {
    case AgentEntry_baa6a0::kKindShort:
        manifold = a_entry->shortManifold;
        break;
    case AgentEntry_baa6a0::kKindLong:
        manifold = a_entry->longManifold;
        break;
    default:
        return 1;
    }

    AgentDispatcher_baa6a0* dispatcher = a_input.dispatcher;
    const AgentFunctions_baa6a0& agent = dispatcher->agents[a_entry->agentType];
    if (Functionbaadb0(agent.functions[AgentFunctions_baa6a0::kIdFunction]) == a_id && a_id != 0) {
        agent.process(a_entry, manifold, a_first, a_second, dispatcher);
        return 0;
    }
    return 1;
}
