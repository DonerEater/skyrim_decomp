// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entryc782d0, Ownerc782d0: GUESS(low) STANDIN
// unk00, unk08, unk0C, Functionc782d0, a_index, Functionc79020, a_value: GUESS(low)
#pragma once

#include <cstdint>

struct Entryc782d0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

class Ownerc782d0
{
public:
    std::uint32_t Functionc782d0(std::int32_t a_index) const;
    void Functionc79020(std::int32_t a_index, std::uint32_t a_value);

    Entryc782d0* unk00;  // 00
};
