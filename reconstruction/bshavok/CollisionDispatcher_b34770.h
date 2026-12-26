// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AgentEntry_b34770, createFunc, getPenetrationsFunc, getClosestPointFunc, linearCastFunc, isFlipped, unk21, unk22, CollisionDispatcher_b34770, unk00, numAgents, unk2a4, tableA, tableB, agents, unk_14b0, tableC, tableD, unk1cc0, funcA, funcB, funcC, funcD, UpdateTable, RegisterAgent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AgentEntry_b34770
{
    void*        createFunc;           // 00
    void*        getPenetrationsFunc;  // 08
    void*        getClosestPointFunc;  // 10
    void*        linearCastFunc;       // 18
    std::uint8_t unk20;                // 20
    std::uint8_t isFlipped;            // 21
    std::uint8_t unk22[0x06];          // 22
};
static_assert(sizeof(AgentEntry_b34770) == 0x28, "AgentEntry_b34770 size");

class CollisionDispatcher_b34770
{
public:
    void UpdateTable(
        void*        a_table,
        std::int32_t a_value,
        std::int32_t a_typeA,
        std::int32_t a_typeB,
        std::int32_t a_origA,
        std::int32_t a_origB,
        void*        a_callback,
        std::int32_t a_flag);

    void RegisterAgent(const AgentEntry_b34770& a_entry, std::int32_t a_typeA, std::int32_t a_typeB);

    std::uint8_t      unk00[0x2A0];    // 0000
    std::int32_t      numAgents;       // 02A0
    std::uint8_t      unk2a4[0x0C];    // 02A4
    std::uint8_t      tableA[0x400];   // 02B0
    std::uint8_t      tableB[0x400];   // 06B0
    AgentEntry_b34770 agents[0x40];    // 0AB0
    std::uint8_t      unk_14b0[0x10];  // 14B0
    std::uint8_t      tableC[0x400];   // 14C0
    std::uint8_t      tableD[0x400];   // 18C0
    std::uint8_t      unk1cc0[0xCA8];  // 1CC0
    void*             funcA;           // 2968
    void*             funcB;           // 2970
    void*             funcC;           // 2978
    void*             funcD;           // 2980
};
static_assert(offsetof(CollisionDispatcher_b34770, numAgents) == 0x2A0, "numAgents offset");
static_assert(offsetof(CollisionDispatcher_b34770, tableA) == 0x2B0, "tableA offset");
static_assert(offsetof(CollisionDispatcher_b34770, tableB) == 0x6B0, "tableB offset");
static_assert(offsetof(CollisionDispatcher_b34770, agents) == 0xAB0, "agents offset");
static_assert(offsetof(CollisionDispatcher_b34770, tableC) == 0x14C0, "tableC offset");
static_assert(offsetof(CollisionDispatcher_b34770, tableD) == 0x18C0, "tableD offset");
static_assert(offsetof(CollisionDispatcher_b34770, funcA) == 0x2968, "funcA offset");
static_assert(offsetof(CollisionDispatcher_b34770, funcD) == 0x2980, "funcD offset");
