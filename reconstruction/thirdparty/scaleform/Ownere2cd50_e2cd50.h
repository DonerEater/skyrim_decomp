// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Ownere2cd50, Resourcee2cd50, Confige2cd50: STANDIN GUESS(low); the owner is not known
// Ownere2cd50::Functione2cd50, Resourcee2cd50::GetConfig, settings, unk00, unk04, unk08, unk0C, nominalSize, config, resource: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Four numbers that are copied together. The first one is presumably a size, 48 by default; the defaults of the others are
// not known.
struct Confige2cd50
{
    std::int32_t nominalSize = 48;  // 00
    std::int32_t unk04;             // 04
    std::int32_t unk08;             // 08
    std::int32_t unk0C;             // 0C
};
static_assert(sizeof(Confige2cd50) == 0x10, "Confige2cd50 size");

// The object that may hold the numbers.
class Resourcee2cd50
{
public:
    // Returns a copy of the numbers.
    Confige2cd50 GetConfig() const { return config; }

    std::uint8_t unk00[0x10];  // 00
    Confige2cd50 config;       // 10
};
static_assert(offsetof(Resourcee2cd50, config) == 0x10, "config offset");

class Ownere2cd50
{
public:
    // Returns two thirds of the size.
    float Functione2cd50() const;  // compared: 0xe2cd50

    std::uint8_t unk00[0x20];  // 00
    Resourcee2cd50* resource;  // 20
};
static_assert(offsetof(Ownere2cd50, resource) == 0x20, "resource offset");
