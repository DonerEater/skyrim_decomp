// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerff0c00, SetFlags, a_flags, unk00, flags: GUESS(low) STANDIN; the owner class is unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the class that owns the function.
class Ownerff0c00
{
public:
    void SetFlags(std::uint32_t a_flags);  // compared: 0xff0c00

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t flags;        // 10
};
static_assert(offsetof(Ownerff0c00, flags) == 0x10, "flags offset");
