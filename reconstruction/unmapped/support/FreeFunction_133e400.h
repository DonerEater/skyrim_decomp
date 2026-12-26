// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineText134ddb0: declared and labelled in the included header
// Function133e400, Mutex133e400, Task133e400, owner, mutex, source, target, active, text, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low); the mutex is built by 0x12ed460, which initialises a critical section
#pragma once

#include "Obj134ddb0_134ddb0.h"

#include <cstddef>
#include <cstdint>
#include <new>

// A critical section.
struct Mutex133e400
{
    Mutex133e400();  // callee at 0x12ed460

    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(Mutex133e400) == 0x28, "Mutex133e400 size");

struct Task133e400
{
    Task133e400(void* a_owner, void* a_source, void* a_target) : owner(a_owner), source(a_source), target(a_target), active(false) {}

    void*        owner;   // 00
    Mutex133e400 mutex;   // 08
    void*        source;  // 30
    void*        target;  // 38
    bool         active;  // 40
    InlineText134ddb0<0x07> text;  // 48; its room is not known
};
static_assert(offsetof(Task133e400, source) == 0x30, "Task133e400::source offset");
static_assert(offsetof(Task133e400, text) == 0x48, "Task133e400::text offset");

Task133e400* Function133e400(Task133e400* a_place, void* a_owner, void* a_source, void* a_target);  // compared: 0x133e400
