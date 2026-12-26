// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object15f5960, Pointer15f5960, Owner15f5960: GUESS(low) STANDIN
// unk00, unk08, a_other, Function15f5960, unkB0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class Object15f5960
{
public:
    std::uint64_t unk00;  // 00
    long unk08;  // 08
};

// partial: the destructor that gives the reference back is not declared
struct Pointer15f5960
{
    // Shares the object.
    Pointer15f5960(const Pointer15f5960& a_other)
    {
        if (a_other.unk00) {
            // threads share the count, so it is raised atomically
            _InterlockedExchangeAdd(&a_other.unk00->unk08, 1);
        }
        unk00 = a_other.unk00;
    }

    Object15f5960* unk00;  // 00
};

class Owner15f5960
{
public:
    Pointer15f5960 Function15f5960();

    std::uint8_t unk00[0xB0];  // 00
    Pointer15f5960* unkB0;  // B0
};
