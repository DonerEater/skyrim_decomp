// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MovementControllerNPC_7967d0, ControllerBase_7967d0, MotionControl_7967d0, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, PlayIdle_1214580, TryStartIdle, idle, state, value, Idle_7967d0, MarkerGuard_7967d0, saved, motionState, useFirstIdle, useSecondIdle, idleRequested, unk08, unk130, unk1C4, unk1C7: GUESS(low) STANDIN
// g_threadMarker_tls_0x768, g_idle_3242348, g_idle_3242350, g_idle_3242358: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadMarker_tls_0x768;

// Set the per-thread marker for the guard's lifetime and put the previous value back afterwards.
struct MarkerGuard_7967d0
{
    explicit MarkerGuard_7967d0(std::uint32_t value) : saved(g_threadMarker_tls_0x768)
    {
        g_threadMarker_tls_0x768 = value;
    }

    ~MarkerGuard_7967d0()
    {
        g_threadMarker_tls_0x768 = saved;
    }

    std::uint32_t saved;
};

struct Idle_7967d0;

extern Idle_7967d0* g_idle_3242348;
extern Idle_7967d0* g_idle_3242350;
extern Idle_7967d0* g_idle_3242358;

struct ControllerBase_7967d0
{
    virtual ~ControllerBase_7967d0();

    std::uint8_t unk08[0x120];
};

struct MotionControl_7967d0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};

struct MovementControllerNPC_7967d0 : ControllerBase_7967d0, MotionControl_7967d0
{
    void Slot5() override;  // compared: 0x7967d0
    bool PlayIdle_1214580(Idle_7967d0* idle);

    // Play the idle and record the motion state when it starts.
    void TryStartIdle(Idle_7967d0* idle, std::uint32_t state)
    {
        if (PlayIdle_1214580(idle)) {
            motionState = state;
        }
    }

    std::uint8_t unk130[0x90];
    std::uint32_t motionState;  // 1C0
    std::uint8_t unk1C4;
    bool useFirstIdle;  // 1C5
    bool useSecondIdle;  // 1C6
    std::uint8_t unk1C7[2];
    bool idleRequested;  // 1C9
};
static_assert(offsetof(MovementControllerNPC_7967d0, motionState) == 0x1C0, "MovementControllerNPC_7967d0::motionState offset");
static_assert(offsetof(MovementControllerNPC_7967d0, idleRequested) == 0x1C9, "MovementControllerNPC_7967d0::idleRequested offset");
