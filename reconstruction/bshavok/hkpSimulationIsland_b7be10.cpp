// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7be10 hkpSimulationIsland_b7be10::Functionb7be10
// Adapted bodies: none
#include "hkpSimulationIsland_b7be10.h"

// Clears an action slot in the island action array and requests cleanup and split check.
void hkpSimulationIsland_b7be10::Functionb7be10(hkpAction_b7be10* a_action)
{
    std::int32_t idx = actions.IndexOf(a_action);
    actions.data[idx] = nullptr;
    a_action->m_island = nullptr;
    splitCheckRequested = 1;
    actionListCleanupNeeded = 1;
}
