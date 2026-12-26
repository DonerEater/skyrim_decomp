// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Array1150970, Owner1150970: GUESS(low) STANDIN
// unk00, unk10, unk08, unk0C, unk01, kInside1150970: GUESS(low)
#pragma once

#include <cstdint>

// guess: room for two entries, with the flag for memory that is not freed
constexpr std::uint32_t kInside1150970 = 0x80000002;

struct Array1150970
{
    Array1150970() :
        unk00(unk10),
        unk08(0),
        unk0C(kInside1150970)
    {
    }

    std::uint64_t* unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10[2];  // 10
};

class Owner1150970
{
public:
    Owner1150970();

    bool unk00;  // 00
    std::uint8_t unk01[0x7];  // 01
    Array1150970 unk08;  // 08
};
