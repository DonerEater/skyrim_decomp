// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling bodies through the shared headers skyrim/ai/movement/MovementAgent.h, bscore/BSTSmartPointer.h and gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MovementAgent: declared and labelled in the included skyrim/ai/movement/MovementAgent.h
// BSTSmartPointer, BSIntrusiveRefCounted, CountedObject: declared and labelled in the included bscore/BSTSmartPointer.h
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// MovementAgentPathFollowerStandard_11ccbf0, MovementAgentPathFollowerStandard_11ccbf0::~MovementAgentPathFollowerStandard_11ccbf0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view of the class in skyrim/ai/movement/MovementAgentPathFollowerStandard.h, whose members are untyped there
// Interface18_11ccbf0, Interface20_11ccbf0, Interface38_11ccbf0, Interface40_11ccbf0: GUESS(low) STANDIN
// InterfaceBase_11ccbf0, Interface28_11ccbf0, Interface30_11ccbf0, Part48_11ccbf0, Part60_11ccbf0, Part80_11ccbf0, PartA0_11ccbf0: GUESS(low) STANDIN
// PathState_11ccbf0, StateC0_11ccbf0, StateD0_11ccbf0, StateE0_11ccbf0, Registry_11ccbf0, Sink_11ccbf0, Shared128_11ccbf0: GUESS(low) STANDIN
// Shared130_11ccbf0, Part04_11ccbf0, PartE8_11ccbf0, Node138_11ccbf0, Node140_11ccbf0: GUESS(low) STANDIN
// DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name the smart pointer policy of the included bscore/BSTSmartPointer.h calls, repeated for an object whose count sits beside a member rather than in that base
// Slot00, Slot01, Slot02, Slot03, Unregister, g_unk_3350950, g_unk_3350948: GUESS(low)
// unk00, unk08, unk04, unkE8, unkF0, refCount, unk48, unk60, unk80, unkA0, unkC0, unkD0, unkE0, unk108, unk110: GUESS(low)
// unk120, unk128, unk130, unk138, unk140, unk148: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/ai/movement/MovementAgent.h"

// Interfaces whose destructors are out of line.
struct Interface18_11ccbf0
{
    virtual ~Interface18_11ccbf0();
};

struct Interface20_11ccbf0
{
    virtual ~Interface20_11ccbf0();
};

struct Interface38_11ccbf0
{
    virtual ~Interface38_11ccbf0();
};

struct Interface40_11ccbf0
{
    virtual ~Interface40_11ccbf0();
};

// The common base of two more interfaces.
struct InterfaceBase_11ccbf0
{
    virtual ~InterfaceBase_11ccbf0();
};

struct Interface28_11ccbf0 : InterfaceBase_11ccbf0
{
    ~Interface28_11ccbf0() override {}
};

struct Interface30_11ccbf0 : InterfaceBase_11ccbf0
{
    ~Interface30_11ccbf0() override {}
};

// Parts destroyed out of line.
struct Part48_11ccbf0
{
    ~Part48_11ccbf0();

    void*        unk00;        // 00
    std::uint8_t unk08[0x10];  // 08
};

struct Part60_11ccbf0
{
    ~Part60_11ccbf0();

    void*        unk00;        // 00
    std::uint8_t unk08[0x18];  // 08
};

struct Part80_11ccbf0
{
    ~Part80_11ccbf0();

    void*        unk00;        // 00
    std::uint8_t unk08[0x18];  // 08
};

struct PartA0_11ccbf0
{
    ~PartA0_11ccbf0();

    void*        unk00;        // 00
    std::uint8_t unk08[0x18];  // 08
};

// The base of three path states.
struct PathState_11ccbf0
{
    virtual ~PathState_11ccbf0();

    void* unk08;  // 08
};

struct StateC0_11ccbf0 : PathState_11ccbf0
{
    ~StateC0_11ccbf0() override {}
};

struct StateD0_11ccbf0 : PathState_11ccbf0
{
    ~StateD0_11ccbf0() override {}
};

struct StateE0_11ccbf0 : PathState_11ccbf0
{
    ~StateE0_11ccbf0() override {}
};

struct Sink_11ccbf0;

// The two sinks the follower registered.
extern Sink_11ccbf0 g_unk_3350950;
extern Sink_11ccbf0 g_unk_3350948;

struct Registry_11ccbf0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Unregister(Sink_11ccbf0* a_sink);  // 04
};

// A counted object whose destructor is out of line.
struct Shared128_11ccbf0 : BSIntrusiveRefCounted
{
    ~Shared128_11ccbf0();

    void*        unk08;        // 08
    std::uint8_t unk10[0xa0];  // 10
};
static_assert(sizeof(Shared128_11ccbf0) == 0xb0, "first shared object size");

struct Part04_11ccbf0
{
    ~Part04_11ccbf0();

    std::uint32_t unk00;  // 00
};

struct PartE8_11ccbf0
{
    ~PartE8_11ccbf0();

    void* unk00;  // 00
    void* unk08;  // 08
};

// A counted object with its count first and two parts that need destroying.
struct Shared130_11ccbf0
{
    std::uint32_t DecRef()
    {
        // guess: other threads hold references too, so the count drops atomically
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long           refCount;      // 00
    Part04_11ccbf0 unk04;         // 04
    std::uint8_t   unk08[0xe0];   // 08
    PartE8_11ccbf0 unkE8;         // E8
};
static_assert(sizeof(Shared130_11ccbf0) == 0xf8, "second shared object size");

struct Node138_11ccbf0 : NiRefObject
{
};

struct Node140_11ccbf0 : NiRefObject
{
};

struct MovementAgentPathFollowerStandard_11ccbf0 :
    MovementAgent,
    Interface18_11ccbf0,
    Interface20_11ccbf0,
    Interface28_11ccbf0,
    Interface30_11ccbf0,
    Interface38_11ccbf0,
    Interface40_11ccbf0
{
    ~MovementAgentPathFollowerStandard_11ccbf0() override;  // compared: 0x11ccbf0

    Part48_11ccbf0                     unk48;   // 48
    Part60_11ccbf0                     unk60;   // 60
    Part80_11ccbf0                     unk80;   // 80
    PartA0_11ccbf0                     unkA0;   // A0
    StateC0_11ccbf0                    unkC0;   // C0
    StateD0_11ccbf0                    unkD0;   // D0
    StateE0_11ccbf0                    unkE0;   // E0
    std::uint8_t                       unkF0[0x18];  // F0
    Registry_11ccbf0*                  unk108;  // 108
    std::uint8_t                       unk110[0x10];  // 110
    BSTSmartPointer<CountedObject>     unk120;  // 120
    BSTSmartPointer<Shared128_11ccbf0> unk128;  // 128
    BSTSmartPointer<Shared130_11ccbf0> unk130;  // 130
    NiPointer<Node138_11ccbf0>         unk138;  // 138
    NiPointer<Node140_11ccbf0>         unk140;  // 140
    std::uint8_t                       unk148[0x20];  // 148
};
static_assert(sizeof(MovementAgentPathFollowerStandard_11ccbf0) == 0x168, "follower size");
