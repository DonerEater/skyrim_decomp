// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje28410, Obje28410::Functione28410, a_width, a_height, Datae28410, Datae28410::width, Datae28410::height, Datae28410::scale, Datae28410::flags, Datae28410::kScaled: GUESS(low) STANDIN; the owner class is not identified
// Obje28410::data, unk00, unk48: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the described object that the function reads.
struct Datae28410
{
    static constexpr std::uint8_t kScaled = 0x80;

    std::uint8_t unk00[0x40];  // 00
    std::int32_t width;        // 40
    std::int32_t height;       // 44
    std::uint8_t unk48[0x38];  // 48
    float        scale;        // 80
    std::uint8_t flags;        // 84
};
static_assert(offsetof(Datae28410, flags) == 0x84, "Datae28410::flags offset");

// A partial view of the class that owns the function.
class Obje28410
{
public:
    void Functione28410(float* a_width, float* a_height) const;

    Datae28410* data;  // 00
};
