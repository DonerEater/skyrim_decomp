// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3b1d10: STANDIN GUESS(low); the owner is unknown. The merged Obj3b1ed0.h and FreeFunction_3b1d50.h read the same 16-bit member, but declare neither of these two functions.
// Function3b1d10, Function3b1d30, unk00, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Obj3b1d10
{
public:
    std::uint32_t Function3b1d10() const;  // compared: 0x3b1d10
    std::uint32_t Function3b1d30() const;  // compared: 0x3b1d30

    std::uint8_t unk00[0x18];  // 00
    std::uint16_t unk18;       // 18
};
static_assert(offsetof(Obj3b1d10, unk18) == 0x18, "unk18 offset");
