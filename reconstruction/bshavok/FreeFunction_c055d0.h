// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shape_c055d0, AgentInput_c055d0, SecondaryEntry_c055d0, AgentEntry_c055d0, Dispatcher_c055d0, DispatchEnv_c055d0, ResolveAgentType_c055d0, shape, type, flag, isFlipped, secondaryTable, secondaryEntries, mainTable, altTable, agents, dispatcher, useAltTable, a_inputA, a_inputB, a_env, a_outType, a_outFlipped, unk00, unk01, unk04, unk08, unk6b0, unk1110, unk1cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Shape_c055d0
{
    std::uint8_t unk00[0x18];  // 0x00
    std::int32_t type;         // 0x18
};

struct AgentInput_c055d0
{
    const Shape_c055d0* shape;  // 0x00
};

struct SecondaryEntry_c055d0
{
    std::uint8_t flag;         // 0x00
    std::uint8_t unk01[0x27];  // 0x01
};
static_assert(sizeof(SecondaryEntry_c055d0) == 0x28, "SecondaryEntry_c055d0 size");

struct AgentEntry_c055d0
{
    std::int32_t isFlipped;    // 0x00
    std::uint8_t unk04[0x8C];  // 0x04
};
static_assert(sizeof(AgentEntry_c055d0) == 0x90, "AgentEntry_c055d0 size");

struct Dispatcher_c055d0
{
    std::uint8_t          unk00[0x2B0];              // 0x0000
    std::uint8_t          secondaryTable[32][32];    // 0x02B0
    std::uint8_t          unk6b0[0x420];             // 0x06B0
    SecondaryEntry_c055d0 secondaryEntries[40];      // 0x0AD0
    std::uint8_t          unk1110[0x3B0];            // 0x1110
    std::uint8_t          mainTable[32][32];         // 0x14C0
    std::uint8_t          altTable[32][32];          // 0x18C0
    std::uint8_t          unk1cc0[0x80];             // 0x1CC0
    AgentEntry_c055d0     agents[32];                // 0x1D40
};
static_assert(offsetof(Dispatcher_c055d0, secondaryTable) == 0x2B0, "secondaryTable offset");
static_assert(offsetof(Dispatcher_c055d0, secondaryEntries) == 0xAD0, "secondaryEntries offset");
static_assert(offsetof(Dispatcher_c055d0, mainTable) == 0x14C0, "mainTable offset");
static_assert(offsetof(Dispatcher_c055d0, altTable) == 0x18C0, "altTable offset");
static_assert(offsetof(Dispatcher_c055d0, agents) == 0x1D40, "agents offset");

struct DispatchEnv_c055d0
{
    const Dispatcher_c055d0* dispatcher;   // 0x00
    std::uint8_t             unk08[0x20];  // 0x08
    std::int32_t             useAltTable;  // 0x28
};

// Resolves the collision agent type and whether the two input shapes should be swapped.
void ResolveAgentType_c055d0(const AgentInput_c055d0* a_inputA, const AgentInput_c055d0* a_inputB,
    const DispatchEnv_c055d0* a_env, std::int32_t* a_outType, std::int32_t* a_outFlipped);
