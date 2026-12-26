// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rowbf7140, Targetbf7140, Ownerbf7140: GUESS(low) STANDIN
// unk00, unk08, Functionc468b0, a_row, a_count, Functionbf7140, a_target, unk10: GUESS(low)
#pragma once

#include <cstdint>

struct Rowbf7140
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Targetbf7140
{
public:
    void Functionc468b0(const Rowbf7140* a_row, std::int32_t a_count);  // callee at 0xc468b0
};

class Ownerbf7140
{
public:
    void Functionbf7140(std::int32_t a_row, Targetbf7140* a_target);

    Rowbf7140* unk00;  // 00
    std::uint8_t unk08[0x8];  // 08
    std::int32_t unk10;  // 10
};
