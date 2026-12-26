// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionbaa6a0, AgentDispatcher_baa6a0, AgentFunctions_baa6a0, AgentEntry_baa6a0, AgentInput_baa6a0, ProcessFunction_baa6a0, process, functions, agents, dispatcher, kind, agentType, unk02, unk0000, shortManifold, longManifold: GUESS(low)
// kKindShort, kKindLong, kIdFunction, Kind, agent, a_id, a_input, a_first, a_second, a_entry, a_manifold, a_dispatcher, manifold: GUESS(low)
// AgentFunction_baadb0, Functionbaadb0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/FreeFunction_baadb0.h"

struct AgentDispatcher_baa6a0;

// An entry for two bodies that are near each other. What the agent keeps between steps follows its header, at a place
// that depends on the kind of entry.
struct AgentEntry_baa6a0
{
    enum Kind
    {
        kKindShort = 2,
        kKindLong = 4
    };

    std::uint8_t kind;                 // 00
    std::uint8_t agentType;            // 01
    std::uint8_t unk02[0x2E];          // 02
    std::uint8_t shortManifold[0x10];  // 30
    std::uint8_t longManifold[1];      // 40, more bytes follow
};
static_assert(offsetof(AgentEntry_baa6a0, shortManifold) == 0x30, "shortManifold offset");
static_assert(offsetof(AgentEntry_baa6a0, longManifold) == 0x40, "longManifold offset");

using ProcessFunction_baa6a0 = void (*)(AgentEntry_baa6a0* a_entry, void* a_manifold, void* a_first, void* a_second, AgentDispatcher_baa6a0* a_dispatcher);

// The functions of one type of agent.
struct AgentFunctions_baa6a0
{
    // The function by which an agent type is recognized.
    static constexpr int kIdFunction = 9;

    ProcessFunction_baa6a0 process;        // 00
    AgentFunction_baadb0   functions[17];  // 08
};
static_assert(sizeof(AgentFunctions_baa6a0) == 0x90, "AgentFunctions_baa6a0 size");

// Knows the functions of every type of agent.
struct AgentDispatcher_baa6a0
{
    std::uint8_t          unk0000[0x1CC8];  // 0000
    AgentFunctions_baa6a0 agents[1];        // 1CC8, more follow; the number is not known
};
static_assert(offsetof(AgentDispatcher_baa6a0, agents) == 0x1CC8, "AgentDispatcher_baa6a0::agents offset");

struct AgentInput_baa6a0
{
    AgentDispatcher_baa6a0* dispatcher;  // 00
};

// Runs the agent of an entry if it is the one with the given number. Returns 0 if it ran and 1 if not.
int Functionbaa6a0(int a_id, const AgentInput_baa6a0& a_input, void* a_first, void* a_second, AgentEntry_baa6a0* a_entry);  // compared: 0xbaa6a0
