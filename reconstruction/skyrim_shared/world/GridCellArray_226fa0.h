// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GridCellArray, GridArray, Point3 and their members: from GridCellArray.h, labelled there
// ValidGridsToLoad, g_gridsToLoad2079eb0, kFewestGrids, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "GridCellArray.h"

extern std::uint32_t g_gridsToLoad2079eb0;  // data at 0x2079eb0, how many cells a side of the loaded area has

constexpr std::uint32_t kFewestGrids = 5;

// Corrects the setting first: at least five, and an odd number, so that there is a middle cell.
inline std::uint32_t ValidGridsToLoad()
{
    if (g_gridsToLoad2079eb0 < kFewestGrids) {
        g_gridsToLoad2079eb0 = kFewestGrids;
    } else if (!(g_gridsToLoad2079eb0 & 1)) {
        ++g_gridsToLoad2079eb0;
    }
    return g_gridsToLoad2079eb0;
}

// Inferred: arrays made with new come from the engine's heap too.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}
