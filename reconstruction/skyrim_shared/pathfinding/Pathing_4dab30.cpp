// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that Function4dac70 is repeated from its own unit; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dab30 Pathing::Function4dab30
// Adapted bodies: Pathing::Function4dac70 is the body of the unit skyrim_shared/pathfinding/Pathing_4dac70.cpp; the headers name their own
#include "Pathing_4dab30.h"

namespace
{
    // guess: room the scratch array starts with
    constexpr std::uint32_t kReservedItems = 0x20;
}

// guess: tells whether two navmesh infos are the same or are linked through their adjacent navmeshes.
// Same body as in Pathing_4dac70.cpp.
inline bool Pathing::Function4dac70(const BSNavmeshInfo* a_first, const BSNavmeshInfo* a_second)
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

// guess: tells whether two pathing locations are on the same navmesh or on navmeshes that are linked to each other.
bool Pathing::Function4dab30(BSPathingLocation& a_first, BSPathingLocation& a_second)
{
    if (a_first.Function11b70b0() && a_second.Function11b70b0()) {
        // NOTE: original: neither info pointer is checked for null before its fields are read
        return Function4dac70(a_first.navMeshInfo, a_second.navMeshInfo);
    }
    return false;
}
