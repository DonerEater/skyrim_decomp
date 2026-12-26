// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb364a0, Objb364a0::Objb364a0, Objb364a0::unk00, Objb364a0::unk20, Objb364a0::unk21: GUESS(low) STANDIN; the owner class is not known, and that the two bytes are separate members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the constructor.
class Objb364a0
{
public:
    // Clears the two bytes at 0x20 and leaves the rest as it is.
    Objb364a0();  // compared: 0xb364a0

    std::uint64_t unk00[4];  // 00
    bool          unk20;     // 20
    bool          unk21;     // 21
};
static_assert(offsetof(Objb364a0, unk20) == 0x20, "Objb364a0::unk20 offset");
static_assert(offsetof(Objb364a0, unk21) == 0x21, "Objb364a0::unk21 offset");
