// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dac70 Pathing::Function4dac70
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_4dac70.h"

namespace
{
    // guess: room the scratch array starts with
    constexpr std::uint32_t kReservedItems = 0x20;
}

// guess: tells whether two navmesh infos are the same or are linked through their adjacent navmeshes.
bool Pathing::Function4dac70(const BSNavmeshInfo* a_first, const BSNavmeshInfo* a_second)
{
    bool linked = false;
    if (a_first == a_second) {
        linked = true;
    } else if (a_first->adjacentMeshCount && a_second->adjacentMeshCount) {
        BSScrapArray<const BSNavmeshInfo*> items(kReservedItems);
        linked = Function4df3e0(a_first, a_second, items);
    }
    return linked;
}
