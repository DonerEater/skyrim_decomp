// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner53ea10: GUESS(low) STANDIN
// Function53ea10, unk00, unk04, kRadius, kSide, kOutside: GUESS(low)
#pragma once

#include <cstdint>

class Owner53ea10
{
public:
    static constexpr std::int32_t kRadius = 2;
    static constexpr std::int32_t kSide = 2 * kRadius + 1;
    static constexpr std::uint16_t kOutside = 0xFFFF;

    std::uint16_t Function53ea10() const;

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};
