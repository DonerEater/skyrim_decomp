// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object160a4e0, Pointer160a4e0, Owner160a4e0: GUESS(low) STANDIN
// unk00, unk08, a_other, Function160a4e0, unkB0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class Object160a4e0
{
public:
    std::uint64_t unk00;  // 00
    long unk08;  // 08
};

// partial: the destructor that gives the reference back is not declared
struct Pointer160a4e0
{
    // Shares the object.
    Pointer160a4e0(const Pointer160a4e0& a_other)
    {
        if (a_other.unk00) {
            // threads share the count, so it is raised atomically
            _InterlockedExchangeAdd(&a_other.unk00->unk08, 1);
        }
        unk00 = a_other.unk00;
    }

    Object160a4e0* unk00;  // 00
};

class Owner160a4e0
{
public:
    Pointer160a4e0 Function160a4e0();

    std::uint8_t unk00[0xB0];  // 00
    Pointer160a4e0* unkB0;  // B0
};
