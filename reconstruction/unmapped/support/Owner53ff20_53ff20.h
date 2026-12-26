// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_0_o2.cpp:387
// Adapted bodies: Owner53ff20::Function53ff20, from src/f4staging/f4blk_141610000_0_o2.cpp (0x1416106a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner53ff20, Entry53ff20, Function53ff20, unk00, unk06, unk08, a_out, unk0C, a_key: GUESS(low)
// found, end, p: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// key, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry53ff20
{
    std::uint64_t key;    // 00
    float value;          // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Entry53ff20) == 0x10, "p stride");

class Owner53ff20
{
public:
    // Copies the value of the first p whose key matches into a_out; true when one matched.
    bool Function53ff20(const std::uint64_t& a_key, float& a_out) const;  // compared: 0x53ff20

    std::uint16_t unk00[3];  // 00
    std::uint16_t unk06;     // 06, number of entries
    Entry53ff20 unk08[1];    // 08, the first of unk06 entries that follow one another
};
static_assert(offsetof(Owner53ff20, unk06) == 0x06, "count offset");
static_assert(offsetof(Owner53ff20, unk08) == 0x08, "entries offset");
