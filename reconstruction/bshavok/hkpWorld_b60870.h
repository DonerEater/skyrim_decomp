// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// hkpWorld_b60870, activeSimulationIslands, wantSimulationIslands, hkpSimulationIsland_b60870, splitCheckRequested: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpWorld, ahkpWorld, hkpSimulationIsland
// IslandArray_b60870, Functionb60870, SplitIsland, data, size, a_island, unk00, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in view of hkpSimulationIsland for split check dispatch.
struct hkpSimulationIsland_b60870
{
    std::uint8_t unk00[0x31];              // 00
    std::uint8_t splitCheckRequested : 2;  // 31
};
static_assert(sizeof(hkpSimulationIsland_b60870) == 0x32, "hkpSimulationIsland_b60870 size");

// Stand-in array header for simulation island pointers.
struct IslandArray_b60870
{
    hkpSimulationIsland_b60870** data;  // 00
    std::int32_t                 size;  // 08
};
static_assert(offsetof(IslandArray_b60870, size) == 0x08, "size offset");

// Stand-in view of hkpWorld for island split checking.
class hkpWorld_b60870
{
public:
    void Functionb60870();
    void SplitIsland(hkpSimulationIsland_b60870* a_island);

    std::uint8_t       unk00[0x40];              // 00
    IslandArray_b60870 activeSimulationIslands;  // 40
    std::uint8_t       unk50[0xF8];              // 50
    bool               wantSimulationIslands;    // 148
};
static_assert(offsetof(hkpWorld_b60870, activeSimulationIslands) == 0x40, "activeSimulationIslands offset");
static_assert(offsetof(hkpWorld_b60870, wantSimulationIslands) == 0x148, "wantSimulationIslands offset");
