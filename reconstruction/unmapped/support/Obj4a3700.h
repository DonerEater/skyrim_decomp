// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a3700, Obj4a3700::Function4a3700, a_value, unk00, unk08, unk09, unk10: GUESS(low) STANDIN; the owner class and the fields are not identified
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj4a3700
{
public:
    void Function4a3700(const std::uint32_t& a_value);  // compared: 0x4a3700

    std::uint64_t unk00;     // 00
    bool unk08;              // 08
    std::uint8_t unk09[7];   // 09
    std::uint32_t unk10;     // 10
};
static_assert(sizeof(Obj4a3700) == 0x18, "size of the known part");
