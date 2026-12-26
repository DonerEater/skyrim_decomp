// Source exposure: binary-analysis (the pinned image listing; the runtime library's header text for the shared pointer).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Peer1417c50, Counter1417c50, CounterRef1417c50, PortEntry1417c50, HookAllocator1417c50, counter, peer, number, first, second, third, a_peer, a_counter, a_first, a_second, a_third, a_block, a_count: GUESS(low) STANDIN; the classes are unknown
// gGlobalAllocFn, gGlobalFreeFn: GUESS(low); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_14261c0.h"

// Only held through a shared pointer here.
struct Peer1417c50;

// The object whose counter the entry takes its number from. The constructor at 0x1417c50 adds one to the counter at +0x8.
struct Counter1417c50;

struct CounterRef1417c50
{
    Counter1417c50* counter;  // 00
};

// An entry with a peer, a running number and three 16-bit values.
class PortEntry1417c50
{
public:
    // noexcept: guess, since the exception data of both callers has no clean-up action around this call, not even for the
    // block that holds the entry.
    PortEntry1417c50(std::shared_ptr<Peer1417c50> a_peer, const CounterRef1417c50& a_counter, std::uint16_t a_first, std::uint16_t a_second, std::uint16_t a_third) noexcept;  // callee at 0x1417c50, declared only

private:
    std::shared_ptr<Peer1417c50> peer;    // 00
    std::uint64_t                number;  // 10
    std::uint16_t                first;   // 18
    std::uint16_t                second;  // 1A
    std::uint16_t                third;   // 1C
};
static_assert(sizeof(PortEntry1417c50) == 0x20, "PortEntry1417c50 must match the image layout");

// Gets the block of the shared pointer from the installed allocation hook.
template <class T>
struct HookAllocator1417c50
{
    using value_type = T;

    HookAllocator1417c50() = default;
    template <class U>
    HookAllocator1417c50(const HookAllocator1417c50<U>&) {}

    T* allocate(std::size_t a_count) { return static_cast<T*>(gGlobalAllocFn(a_count * sizeof(T))); }
    void deallocate(T* a_block, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_block);
        }
    }
};

template <class T, class U>
bool operator==(const HookAllocator1417c50<T>&, const HookAllocator1417c50<U>&) { return true; }
template <class T, class U>
bool operator!=(const HookAllocator1417c50<T>&, const HookAllocator1417c50<U>&) { return false; }
