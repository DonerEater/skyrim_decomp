// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerce8a40: GUESS(low) STANDIN
// Functionce8a40, a_size, unk00, unkA8, kBlockSize, kPools, blocks, index: GUESS(low)
#pragma once

#include <cstdint>

class Ownerce8a40
{
public:
    static constexpr std::uint32_t kBlockSize = 16;
    static constexpr std::uint32_t kPools = 32;

    void* Functionce8a40(std::uint32_t a_size) const;

    std::uint8_t unk00[0xA8];  // 00
    void* unkA8[kPools];  // A8
};
