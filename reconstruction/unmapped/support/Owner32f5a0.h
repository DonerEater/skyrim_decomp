// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry32f5a0, Owner32f5a0: GUESS(low) STANDIN
// unk00, unk04, unk08, unk0C, Function32f5a0, a_entry, unk10, unk200, index: GUESS(low)
#pragma once

#include <cstdint>

struct Entry32f5a0
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Owner32f5a0
{
public:
    void Function32f5a0(Entry32f5a0 a_entry);

    std::uint8_t unk00[0x10];  // 00
    Entry32f5a0 unk10[31];  // 10
    std::int32_t unk200;  // 200
};
