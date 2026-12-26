// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Thread: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged Thread_e14ce0.h does not declare this function
// Thread::Functione14480, unk00, flags30, counter34: GUESS(low)
// ThreadState, kNotRunning, kRunning, kSuspended, kStarted: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: what a thread is doing.
enum ThreadState : std::int32_t
{
    kNotRunning = 0,
    kRunning = 1,
    kSuspended = 2
};

class Thread
{
public:
    // The flag that the merged Suspend at 0xe14ce0 asks for before it suspends the thread.
    static constexpr std::uint32_t kStarted = 1;

    ThreadState Functione14480() const;  // compared: 0xe14480

    std::uint8_t unk00[0x30];  // 00
    // volatile: the merged Thread_e14ce0.h declares both members volatile; the function at 0xe14ce0 adds to the counter atomically
    volatile std::uint32_t flags30;
    // volatile: as above, changed atomically by the function at 0xe14ce0
    volatile std::int32_t counter34;
};
static_assert(offsetof(Thread, flags30) == 0x30, "Thread::flags30 offset");
static_assert(offsetof(Thread, counter34) == 0x34, "Thread::counter34 offset");
