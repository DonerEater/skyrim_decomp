// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations and sibling-build symbol names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb5cf30 hkpWorld_b5cf30::AddActionsTo
// CI hash: 0xb5cf30 ?AddActionsTo@hkpWorld_b5cf30@@QEAAXPEAVReferenceListb7af40@@@Z
// Adapted bodies: none.
#include "hkpWorld_b5cf30.h"

// Adds the actions of every island, active or not, to a physics system.
void hkpWorld_b5cf30::AddActionsTo(ReferenceListb7af40* a_system)
{
    for (hkpSimulationIsland_b5cf30** island = activeSimulationIslands._data;
         island != activeSimulationIslands._data + activeSimulationIslands._size; ++island) {
        const hkArray<hkpAction_b7afa0*>& actions = (*island)->actions;
        for (std::int32_t i = 0; i < actions._size; ++i) {
            hkpAction_b7afa0* const action = actions._data[i];
            a_system->Add(action);
        }
    }
    for (hkpSimulationIsland_b5cf30** island = inactiveSimulationIslands._data;
         island != inactiveSimulationIslands._data + inactiveSimulationIslands._size; ++island) {
        const hkArray<hkpAction_b7afa0*>& actions = (*island)->actions;
        for (std::int32_t i = 0; i < actions._size; ++i) {
            hkpAction_b7afa0* const action = actions._data[i];
            a_system->Add(action);
        }
    }
}
