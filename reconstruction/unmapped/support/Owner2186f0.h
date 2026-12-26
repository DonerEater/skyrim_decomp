// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry2186f0, Owner2186f0: GUESS(low) STANDIN
// unk00, unk08, Function2186f0, a_key, unk10, kEntries2186f0, i: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::int32_t kEntries2186f0 = 42;

struct Entry2186f0
{
    void* unk00;  // 00
    std::uint8_t unk08[0x70];  // 08
};

class Owner2186f0
{
public:
    Entry2186f0* Function2186f0(const void* a_key);

    std::uint8_t unk00[0x10];  // 00
    Entry2186f0 unk10[kEntries2186f0];  // 10
};
