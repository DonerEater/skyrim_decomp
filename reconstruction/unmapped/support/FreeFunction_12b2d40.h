// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// State_12b2d40, CritSec_12b2d40, LockGuard_12b2d40, Handler_12b2d40, Manager_12b2d40, g_state_12b2d40, g_manager_12b2d40, EnterCriticalSection, LeaveCriticalSection, Function12b2d40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>

/// Global feature-state holder with an enabled flag at offset 0x09.
struct State_12b2d40
{
    std::uint8_t unk00[0x09];
    bool enabled09;
};
static_assert(offsetof(State_12b2d40, enabled09) == 0x09, "State_12b2d40::enabled09 offset");

extern State_12b2d40* g_state_12b2d40;

/// Opaque critical-section storage passed to Win32 critical-section APIs.
struct CritSec_12b2d40
{
    std::uint8_t unk00[0x28];
};
static_assert(sizeof(CritSec_12b2d40) == 0x28, "CritSec_12b2d40 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec_12b2d40* lock);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec_12b2d40* lock);

/// RAII critical-section guard acquiring on entry and releasing on scope exit.
struct LockGuard_12b2d40
{
    explicit LockGuard_12b2d40(CritSec_12b2d40* aLock)
        : lock(aLock)
    {
        EnterCriticalSection(lock);
    }

    ~LockGuard_12b2d40()
    {
        LeaveCriticalSection(lock);
    }

    CritSec_12b2d40* lock;
};
static_assert(sizeof(LockGuard_12b2d40) == 0x08, "LockGuard_12b2d40 size");

/// Polymorphic handler exposing a float query at vtable slot 1 (+0x08).
struct Handler_12b2d40
{
    virtual void VFunc00();
    virtual float GetValue();
};

/// Global registry mapping 64-bit keys to handlers, guarded by a critical section at offset 0x10.
struct Manager_12b2d40
{
    std::map<std::uint64_t, Handler_12b2d40*> map00;
    CritSec_12b2d40 lock10;
};
static_assert(offsetof(Manager_12b2d40, map00) == 0x00, "Manager_12b2d40::map00 offset");
static_assert(offsetof(Manager_12b2d40, lock10) == 0x10, "Manager_12b2d40::lock10 offset");

extern Manager_12b2d40 g_manager_12b2d40;

/// Looks up key under g_manager_12b2d40.lock10 and returns the handler value scaled and clamped to [0, 100].
float Function12b2d40(std::uint64_t key);  // compared: 0x12b2d40
