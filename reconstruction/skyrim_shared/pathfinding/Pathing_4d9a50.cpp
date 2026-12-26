// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: drafted from the pinned image listing, except that Function4d98d0 is repeated from its own unit; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d9a50 Pathing::Function4d9a50
// Adapted bodies: Pathing::Function4d98d0 is the body of the unit skyrim_shared/pathfinding/Pathing_4d98d0.cpp; the headers name their own
#include "Pathing_4d9a50.h"

namespace
{
    // guess: room asked for in each array before the search
    constexpr std::uint32_t kReservedItems = 10;
    // guess: the length given back when there is no way
    constexpr float kNoPath = FLT_MAX;
}

// Searches a way through teleport doors between two locations; on success the path also keeps both points.
// Same body as in Pathing_4d98d0.cpp.
inline bool Pathing::Function4d98d0(const BSPathingLocation& a_from, const BSPathingLocation& a_to, TeleportPath& a_path,
    TELEPORT_DOOR_PATH_RESTRICTION a_restriction, float a_maxDistance, BSPathingLockData* a_lockData, DOOR_LOCK_DISPOSITION a_lockDisposition)
{
    AutoMemContext context(kMemContext4E);
    TeleportDoorSearch search;
    a_path.Clear();
    a_path.spaces.Reserve(kReservedItems);
    a_path.teleportRefs.Reserve(kReservedItems);
    if (search.BuildNodePath(a_from, a_to, a_path, a_restriction, a_maxDistance, a_lockData, a_lockDisposition)) {
        a_path.start = a_from.location;
        a_path.end = a_to.location;
        return true;
    }
    return false;
}

// Gives the length of the way through teleport doors between two locations, or the largest float when there is none.
float Pathing::Function4d9a50(const BSPathingLocation& a_from, const BSPathingLocation& a_to, float a_maxDistance, BSPathingLockData* a_lockData,
    DOOR_LOCK_DISPOSITION a_lockDisposition)
{
    TeleportPath path;
    if (Function4d98d0(a_from, a_to, path, AnySpace, a_maxDistance, a_lockData, a_lockDisposition)) {
        return path.ComputeLength();
    }
    return kNoPath;
}
