// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partd4b6b0, Ownerd4b6b0: GUESS(low) STANDIN
// unk00, unk48, Functiond4b6b0, unk28: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

class Partd4b6b0
{
public:
    std::uint8_t unk00[0x48];  // 00
    std::atomic<std::int32_t> unk48;  // 48
};

class Ownerd4b6b0
{
public:
    bool Functiond4b6b0() const;

    std::uint8_t unk00[0x28];  // 00
    Partd4b6b0* unk28;  // 28
};
