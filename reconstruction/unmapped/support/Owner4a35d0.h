// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Handle4a35d0, Owner4a35d0: GUESS(low) STANDIN
// a_other, unk00, g_handle219e55c, Function4a35d0, unk08, unk09, unk10, result: GUESS(low)
#pragma once

#include <cstdint>

struct Handle4a35d0
{
    Handle4a35d0() = default;
    // Copies the value.
    Handle4a35d0(const Handle4a35d0& a_other) :
        unk00(a_other.unk00)
    {
    }

    // Copies the value.
    Handle4a35d0& operator=(const Handle4a35d0& a_other)
    {
        unk00 = a_other.unk00;
        return *this;
    }

    std::uint32_t unk00;  // 00
};

extern Handle4a35d0 g_handle219e55c;

class Owner4a35d0
{
public:
    Handle4a35d0 Function4a35d0();

    std::uint8_t unk00[0x8];  // 00
    bool unk08;  // 08
    std::uint8_t unk09[0x7];  // 09
    Handle4a35d0 unk10;  // 10
};
