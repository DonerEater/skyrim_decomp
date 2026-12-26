// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object11f29f0, Pointer11f29f0, Owner11f29f0: GUESS(low) STANDIN
// unk00, a_other, a_value, a_object, unk04, unk08: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Object11f29f0
{
    long unk00;  // 00
};

// partial: the destructor that gives the reference back is not declared
struct Pointer11f29f0
{
    // Shares the object.
    Pointer11f29f0(const Pointer11f29f0& a_other) :
        unk00(a_other.unk00)
    {
        if (a_other.unk00) {
            // threads share the count, so it is raised atomically
            _InterlockedIncrement(&a_other.unk00->unk00);
        }
    }

    Object11f29f0* unk00;  // 00
};

class Owner11f29f0
{
public:
    Owner11f29f0(std::uint32_t a_value, const Pointer11f29f0& a_object);
    Owner11f29f0(const Owner11f29f0& a_other);

    std::uint32_t unk00;  // 00
    std::uint8_t unk04[0x4];  // 04
    Pointer11f29f0 unk08;  // 08
};
