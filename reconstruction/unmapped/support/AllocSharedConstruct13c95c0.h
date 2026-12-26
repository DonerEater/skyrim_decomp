// Source exposure: mixed (this project's unit for 0x13c5d30; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// AllocSharedConstruct13c95c0, OptionalNumber13c95c0, Session13c95c0: GUESS(low) STANDIN
// Function1437c80, a_memory, unk23038, unk23040, AllocSharedConstruct5WrappersSharedRef, a_first, a_second, a_key, a_number, a_argument, bnet, SessionObject13c5ee0, Create13c95c0, gAllocFn_3356368, Delete, a_value, hasValue, value, memory: GUESS(low)
#pragma once

#include "unmapped/support/SessionObject13c5ee0.h"
#include "unmapped/support/UniquePtr.h"
#include "unmapped/wrappers/AllocSharedConstruct5Wrappers.h"

#include <cstddef>
#include <cstdint>

// guess: a number that may be missing.
struct OptionalNumber13c95c0
{
    OptionalNumber13c95c0(const std::uint32_t& a_value) :
        hasValue(true)
    {
        value = a_value;
    }
    OptionalNumber13c95c0(const OptionalNumber13c95c0& a_other);
    ~OptionalNumber13c95c0();

    std::uint32_t value;     // 00
    bool          hasValue;  // 04
};

// guess: the session object that is made here, with the two values it adds.
class Session13c95c0 : public SessionObject13c5ee0
{
public:
    std::uint64_t unk23038;  // 23038
    std::uint64_t unk23040;  // 23040
};

// guess: makes a session object in the memory and returns it.
Session13c95c0* Function1437c80(void* a_memory, AllocSharedConstruct5WrappersSharedRef a_first, AllocSharedConstruct5WrappersSharedRef a_second, void* a_key, OptionalNumber13c95c0 a_number, void* a_argument);  // callee at 0x1437c80

// guess: holds the helper that makes the session object.
struct AllocSharedConstruct13c95c0
{
    // guess: allocates a session object, constructs it from copies of two shared references, and returns its owner.
    static bnet::UniquePtr<SessionObject13c5ee0> Create13c95c0(AllocSharedConstruct5WrappersSharedRef* a_first, AllocSharedConstruct5WrappersSharedRef* a_second, void* a_key, const std::uint32_t* a_number, void* a_argument);
};
