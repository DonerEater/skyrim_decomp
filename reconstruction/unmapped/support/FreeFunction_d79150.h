// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond79150, BitStream_d79150, Rect_d79150: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BitStream_d79150
{
    std::uint32_t ReadUInt(std::uint32_t bitCount);

    // Reads a signed bitfield of bitCount bits and sign-extends it to 32 bits.
    inline std::int32_t ReadSInt(std::uint32_t bitCount)
    {
        std::int32_t value = static_cast<std::int32_t>(ReadUInt(bitCount));
        if ((value & (1 << (bitCount - 1))) != 0) {
            value |= (-1 << bitCount);
        }
        return value;
    }

    std::uint8_t unk00[0x29];
    std::uint8_t unusedBits29;
};
static_assert(offsetof(BitStream_d79150, unusedBits29) == 0x29, "BitStream_d79150::unusedBits29 offset");

struct Rect_d79150
{
    float left00;
    float top04;
    float right08;
    float bottom0C;
};
static_assert(offsetof(Rect_d79150, left00) == 0x00, "Rect_d79150::left00 offset");
static_assert(offsetof(Rect_d79150, top04) == 0x04, "Rect_d79150::top04 offset");
static_assert(offsetof(Rect_d79150, right08) == 0x08, "Rect_d79150::right08 offset");
static_assert(offsetof(Rect_d79150, bottom0C) == 0x0C, "Rect_d79150::bottom0C offset");

// Aligns the bit stream and reads a 4-component signed bit-packed rectangle as floats.
void Functiond79150(BitStream_d79150* stream, Rect_d79150* outRect);  // compared: 0xd79150
