// Source exposure: mixed (the pinned image listing; sibling-build symbol names; CrashLogger PDB names and layouts; the sibling decompilation; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: the body follows the sibling's removeToiEventsOfEntity; layouts from the CrashLogger PDB and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpContinuousSimulation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, the simulation base is left as padding
// hkpContinuousSimulation::removeToiEventsOfEntity: SYMBOLS(tesv-2013-map)
// hkpEntity, simulationIsland, motionType, hkpSimulationIsland, hkpDynamicsContactMgr, hkpContactPointProperties: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// hkpToiEvent, entities, contactMgr, contactPointProperties, toiEvents, removeToi, removeAtAndCopyLast, kMotionFixed, a_entity, a_island, a_properties, a_index: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/continuous/hkpcontinuoussimulation.cpp:3064
// body (removeToiEventsOfEntity and its copy helper): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../generated/crashlogger_pdb/types/hkpContactPointProperties.h"
#include "hkArray.h"

struct hkpSimulationIsland;

// The motion type of a body that never moves.
constexpr std::uint8_t kMotionFixed = 5;

struct hkpEntity
{
    std::uint8_t         unk000[0x130];     // 000
    hkpSimulationIsland* simulationIsland;  // 130
    std::uint8_t         unk138[0x28];      // 138
    std::uint8_t         motionType;        // 160
};
static_assert(offsetof(hkpEntity, simulationIsland) == 0x130, "hkpEntity::simulationIsland offset");
static_assert(offsetof(hkpEntity, motionType) == 0x160, "hkpEntity::motionType offset");

class hkpDynamicsContactMgr
{
public:
    virtual ~hkpDynamicsContactMgr();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    // Drops what the manager keeps for a time-of-impact contact of the island.
    virtual void removeToi(hkpSimulationIsland* a_island, hkpContactPointProperties& a_properties);  // 08
};

// A time of impact found for two bodies.
struct hkpToiEvent
{
    std::uint64_t             unk00[2];                // 00
    hkpEntity*                entities[2];             // 10
    hkpDynamicsContactMgr*    contactMgr;              // 20
    hkpContactPointProperties contactPointProperties;  // 28
    std::uint64_t             unk48[9];                // 48
};
static_assert(offsetof(hkpToiEvent, contactPointProperties) == 0x28, "hkpToiEvent::contactPointProperties offset");
static_assert(sizeof(hkpToiEvent) == 0x90, "hkpToiEvent size");

class hkpContinuousSimulation
{
public:
    void removeToiEventsOfEntity(hkpEntity* a_entity);  // compared: 0x10d5f40

    std::uint8_t         unk00[0x40];  // 00
    hkArray<hkpToiEvent> toiEvents;    // 40
};
static_assert(offsetof(hkpContinuousSimulation, toiEvents) == 0x40, "hkpContinuousSimulation::toiEvents offset");
