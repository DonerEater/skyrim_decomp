// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3b2300, Entry3b2300: STANDIN GUESS(low); the owner is unknown, it keeps a count and an array of 0x18-byte entries
// Function3b2300, kByteScale, a_index, a_value, unk00, unk04, unk05, unk08, unk10, unk48, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// What a value of one is stored as.
constexpr float kByteScale = 250.0f;

struct Entry3b2300
{
    std::uint32_t unk00;    // 00
    std::uint8_t unk04;     // 04
    std::uint8_t unk05[3];  // 05
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
};
static_assert(offsetof(Entry3b2300, unk04) == 0x04, "unk04 offset");
static_assert(sizeof(Entry3b2300) == 0x18, "Entry3b2300 size");

class Obj3b2300
{
public:
    void Function3b2300(std::uint32_t a_index, float a_value);  // compared: 0x3b2300

    std::uint8_t unk00[0x48];  // 00
    std::uint32_t unk48;       // 48, the number of entries
    Entry3b2300* unk50;        // 50
};
static_assert(offsetof(Obj3b2300, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(Obj3b2300, unk50) == 0x50, "unk50 offset");
