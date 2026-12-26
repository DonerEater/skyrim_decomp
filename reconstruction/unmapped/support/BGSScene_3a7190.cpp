// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3a7190 BGSScene_3a7190::ClearData
// CI hash: 0x3a7190 ?ClearData@BGSScene_3a7190@@QEAAXXZ
#include "BGSScene_3a7190.h"

// guess: drops the phases, the actions, the list of actors and the conditions.
void BGSScene_3a7190::ClearData()
{
    for (std::uint32_t i = 0; i < phases.size; ++i) {
        delete phases.data[i];
    }
    phases.Clear();
    for (std::uint32_t i = 0; i < actions.size; ++i) {
        delete actions.data[i];
    }
    actions.Clear();
    actors.Clear();
    conditions.Function4a6d90();
}
