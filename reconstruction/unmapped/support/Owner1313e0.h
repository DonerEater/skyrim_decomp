// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entry1313e0, Owner1313e0: GUESS(low) STANDIN
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, Function1313e0, a_index: GUESS(low)
#pragma once

#include <cstdint>

// Only the size of an entry is known; the fields stand for it.
struct Entry1313e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
};

class Owner1313e0
{
public:
    Entry1313e0* Function1313e0(std::uint64_t a_index) const;

    Entry1313e0* unk00;  // 00
};
