// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefTarget_520ba0, SmartPtr_520ba0, Owner_520ba0, Function520ba0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefTarget_520ba0
{
public:
    static constexpr long          kRefStep = 0x1000L;
    static constexpr std::uint32_t kRefMask = 0xFFFFF000U;

    virtual ~RefTarget_520ba0();  // 00

    void IncRef()
    {
        long observed = refCount;
        long expected;
        long desired;
        do {
            expected = observed;
            desired = expected + kRefStep;
            // Atomically increment the shifted reference count with compare-exchange.
            observed = _InterlockedCompareExchange(&refCount, desired, expected);
        } while (observed != expected);
    }

    std::uint32_t DecRef()
    {
        long observed = refCount;
        long expected;
        long desired;
        do {
            expected = observed;
            desired = expected - kRefStep;
            // Atomically decrement the shifted reference count with compare-exchange.
            observed = _InterlockedCompareExchange(&refCount, desired, expected);
        } while (observed != expected);
        return static_cast<std::uint32_t>(desired) & kRefMask;
    }

    std::uint64_t unk08;     // 08
    long          refCount;  // 10
};
static_assert(offsetof(RefTarget_520ba0, refCount) == 0x10, "RefTarget_520ba0::refCount offset");

struct SmartPtr_520ba0
{
    void Reset(RefTarget_520ba0* a_next)
    {
        RefTarget_520ba0* const prev = ptr;
        if (a_next != prev) {
            if (a_next != nullptr) {
                a_next->IncRef();
            }
            ptr = a_next;
            if (prev != nullptr && prev->DecRef() == 0U) {
                delete prev;
            }
        }
    }

    RefTarget_520ba0* ptr;  // 00
};
static_assert(sizeof(SmartPtr_520ba0) == 0x08, "SmartPtr_520ba0 size");

struct Owner_520ba0
{
    std::uint64_t     unk00[4];  // 00
    RefTarget_520ba0* target20;  // 20
};
static_assert(offsetof(Owner_520ba0, target20) == 0x20, "Owner_520ba0::target20 offset");

bool Function520ba0(Owner_520ba0* a_self, const SmartPtr_520ba0* a_desired, SmartPtr_520ba0* a_oldOut);  // compared: 0x520ba0
