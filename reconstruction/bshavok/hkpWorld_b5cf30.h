// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations and sibling-build symbol names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld_b5cf30, activeSimulationIslands, inactiveSimulationIslands: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpWorld in the PDB
// hkpSimulationIsland_b5cf30, actions: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpSimulationIsland in the PDB
// AddActionsTo, a_system: GUESS(low)
// unk00: GUESS(low) STANDIN
// hkpAction_b7afa0: from hkpPhysicsSystem_b7afa0.h, labelled there
// ReferenceListb7af40, ReferenceListb7af40::Add: from ReferenceListb7ae20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ReferenceListb7ae20.h"
#include "hkpPhysicsSystem_b7afa0.h"

// A group of bodies that are simulated together, with the actions that work on them.
struct hkpSimulationIsland_b5cf30
{
    std::uint64_t              unk00[9];  // 00
    hkArray<hkpAction_b7afa0*> actions;   // 48
};
static_assert(offsetof(hkpSimulationIsland_b5cf30, actions) == 0x48, "actions offset");

class hkpWorld_b5cf30
{
public:
    void AddActionsTo(ReferenceListb7af40* a_system);

    std::uint64_t                        unk00[8];                   // 00
    hkArray<hkpSimulationIsland_b5cf30*> activeSimulationIslands;    // 40
    hkArray<hkpSimulationIsland_b5cf30*> inactiveSimulationIslands;  // 50
};
static_assert(offsetof(hkpWorld_b5cf30, activeSimulationIslands) == 0x40, "activeSimulationIslands offset");
static_assert(offsetof(hkpWorld_b5cf30, inactiveSimulationIslands) == 0x50, "inactiveSimulationIslands offset");
