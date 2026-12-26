// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf5af80, g_defaultf5af80, unk00, unk08, unk10, unk18, unk19: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_defaultf5af80;  // rva: 0x1a52960

// The element of several arrays; what it stands for is not known.
struct Objf5af80
{
    Objf5af80();  // compared: 0xf5af80

    void*        unk00;  // 00
    void*        unk08;  // 08
    void*        unk10;  // 10
    std::uint8_t unk18;  // 18
    std::uint8_t unk19;  // 19
};
static_assert(offsetof(Objf5af80, unk19) == 0x19, "unk19 offset");
