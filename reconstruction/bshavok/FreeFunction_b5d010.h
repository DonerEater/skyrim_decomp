// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb5d010, WorldView_b5d010, IslandView_b5d010, unk00, a_world, a_bodies, island: GUESS(low); hkpWorld and hkpSimulationIsland with the one member each that is read
// islands: GUESS(low); activeSimulationIslands in the community declarations of hkpWorld
// entities: GUESS(low); as in the merged hkpSimulationIsland headers
// ReferenceListb7ae20, hkReferencedObject, hkArray, hkBool: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ReferenceListb7ae20.h"
#include "bshavok/hkArray.h"
#include "bshavok/hkBool.h"

// A group of bodies that can touch each other.
struct IslandView_b5d010
{
    std::uint8_t                 unk00[0x60];  // 00
    hkArray<hkReferencedObject*> entities;     // 60
};
static_assert(offsetof(IslandView_b5d010, entities) == 0x60, "IslandView_b5d010::entities offset");

struct WorldView_b5d010
{
    std::uint8_t                unk00[0x40];  // 00
    hkArray<IslandView_b5d010*> islands;      // 40
};
static_assert(offsetof(WorldView_b5d010, islands) == 0x40, "WorldView_b5d010::islands offset");

// Adds the bodies of all these islands to a list, and tells whether there are any islands.
hkBool Functionb5d010(const WorldView_b5d010* a_world, ReferenceListb7ae20* a_bodies);  // compared: 0xb5d010
