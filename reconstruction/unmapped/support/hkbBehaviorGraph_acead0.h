// Source exposure: mixed (the pinned image listing; through bshavok/hkbBehaviorGraph.h, CommonLibSSE-NG declarations, CrashLogger PDB names and layouts and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBehaviorGraph, Functionacead0, uniqueIDPool, nextUniqueID: from bshavok/hkbBehaviorGraph.h, labelled there
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
// Backacead0, PopBackacead0, a_pool, id: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bshavok/hkbBehaviorGraph.h"

// This unit's function belongs to hkbBehaviorGraph, which the included header declares. The shared hkArray.h has no function
// for the two steps below.

// The last id of a_pool.
inline std::int16_t Backacead0(const hkArray<std::int16_t>& a_pool)
{
    return a_pool._data[a_pool._size - 1];
}

// Drops the last id of a_pool.
inline void PopBackacead0(hkArray<std::int16_t>& a_pool)
{
    --a_pool._size;
}
