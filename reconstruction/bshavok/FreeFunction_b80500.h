// Source exposure: mixed (CrashLogger PDB names, also through hkBool.h; the public New Vegas sibling decompilation and the public Fallout 3 sibling decompilation through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkpSimulationIsland_b80500, hkpEntity_b80500, storageIndex, simulationIsland: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of hkpSimulationIsland and hkpEntity, whose merged declarations miss one of the two members
// IslandMerge_b80500, IsOrderedBefore, unk00, entityA, entityB, GetIslandIndex, a_entity, a_left, a_right, left, right: GUESS(low); the function is only passed to a sort of the operations a world has put off
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"

class hkpSimulationIsland_b80500
{
public:
    std::uint8_t  unk00[0x2C];   // 00
    std::uint16_t storageIndex;  // 2C
};
static_assert(offsetof(hkpSimulationIsland_b80500, storageIndex) == 0x2C, "storageIndex offset");

class hkpEntity_b80500
{
public:
    std::uint8_t                unk000[0x130];     // 000
    hkpSimulationIsland_b80500* simulationIsland;  // 130
};
static_assert(offsetof(hkpEntity_b80500, simulationIsland) == 0x130, "simulationIsland offset");

// A put-off operation with the two bodies whose islands it concerns.
struct IslandMerge_b80500
{
    std::uint64_t     unk00;    // 00
    hkpEntity_b80500* entityA;  // 08
    hkpEntity_b80500* entityB;  // 10
};
static_assert(offsetof(IslandMerge_b80500, entityB) == 0x10, "entityB offset");

// Orders operations by the island of the first body, then by that of the second.
hkBool IsOrderedBefore(const IslandMerge_b80500& a_left, const IslandMerge_b80500& a_right);  // compared: 0xb80500
