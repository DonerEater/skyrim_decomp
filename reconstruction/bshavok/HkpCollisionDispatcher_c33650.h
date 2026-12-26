// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkpCollisionDispatcher_c33650: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// AgentFunc_c33650, AgentFuncs_c33650, fn00, fn08, fn10, fn18, fn20, fn28, fn30, fn38, fn40, fn48, fn50, fn58, fn60, fn68, flag70, flag71, flag72, InitCallbacks_c33650, g_registered_c33650, RegisterAgent_c33650, RegisterEntry_c33650, unk00Disp, flag2952, a_funcs, a_typeA, a_typeB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using AgentFunc_c33650 = void (*)();

// Collision agent callback table populated before registering with the dispatcher.
struct AgentFuncs_c33650
{
    // Clears the flags and optional callback slots.
    AgentFuncs_c33650() :
        flag70(false),
        flag71(false),
        flag72(false)
    {
        fn30 = nullptr;
        fn38 = nullptr;
        fn40 = nullptr;
        fn48 = nullptr;
        fn50 = nullptr;
        fn60 = nullptr;
        fn68 = nullptr;
    }

    AgentFunc_c33650 fn00;    // 00
    AgentFunc_c33650 fn08;    // 08
    AgentFunc_c33650 fn10;    // 10
    AgentFunc_c33650 fn18;    // 18
    AgentFunc_c33650 fn20;    // 20
    AgentFunc_c33650 fn28;    // 28
    AgentFunc_c33650 fn30;    // 30
    AgentFunc_c33650 fn38;    // 38
    AgentFunc_c33650 fn40;    // 40
    AgentFunc_c33650 fn48;    // 48
    AgentFunc_c33650 fn50;    // 50
    AgentFunc_c33650 fn58;    // 58
    AgentFunc_c33650 fn60;    // 60
    AgentFunc_c33650 fn68;    // 68
    bool             flag70;  // 70
    bool             flag71;  // 71
    bool             flag72;  // 72
};
static_assert(offsetof(AgentFuncs_c33650, fn30) == 0x30, "fn30 offset");
static_assert(offsetof(AgentFuncs_c33650, fn60) == 0x60, "fn60 offset");
static_assert(offsetof(AgentFuncs_c33650, flag70) == 0x70, "flag70 offset");

// Populates the primary callback pointers in a_funcs.
void InitCallbacks_c33650(AgentFuncs_c33650& a_funcs);  // callee at 0xc33720

extern bool g_registered_c33650;  // 0x3271ab0

// Collision dispatcher registering a collision agent for shape type pairs (7, 8).
class HkpCollisionDispatcher_c33650
{
public:
    // Registers the agent callbacks for shape type combinations of 7 and 8.
    void RegisterAgent_c33650();  // compared: 0xc33650
    // Registers one shape type pair in the dispatcher table.
    void RegisterEntry_c33650(const AgentFuncs_c33650& a_funcs, std::int32_t a_typeA, std::int32_t a_typeB);  // callee at 0xb34f20

    std::uint8_t unk00Disp[0x2952];  // 00
    bool         flag2952;           // 2952
};
static_assert(offsetof(HkpCollisionDispatcher_c33650, flag2952) == 0x2952, "flag2952 offset");
