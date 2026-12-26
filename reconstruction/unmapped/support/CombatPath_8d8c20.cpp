// Source exposure: mixed (this project's unit for 0x8dd180; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8d8c20 CombatPath::~CombatPath
#include "CombatPath_8d8c20.h"

// What is kept for the path goes with it.
CombatPath::~CombatPath()
{
    Owner8dd180* const data = g_pathData3254a80;
    BSWriteLockGuard   guard(data->lock);
    data->held.RemoveAt(reinterpret_cast<std::uintptr_t>(this));
}
