// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Color_e77540, Format_e77540, CompareColor_e77540: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

struct Color_e77540
{
    // Initializes all channels to zero.
    Color_e77540()
    {
        channels.g = 0;
        channels.r = 0;
        channels.b = 0;
        channels.a = 0;
    }

    union
    {
        struct
        {
            std::uint8_t b;
            std::uint8_t g;
            std::uint8_t r;
            std::uint8_t a;
        } channels;
        std::uint32_t raw;
    };
};
static_assert(sizeof(Color_e77540) == 0x04, "Color_e77540 size");

struct Format_e77540
{
    // Checks whether color00 is present in flags0C.
    bool HasColor00() const { return (flags0C & 0x08) != 0; }

    // Checks whether color04 is present in flags0C.
    bool HasColor04() const { return (flags0C & 0x10) != 0; }

    // Checks whether color08 is present in flags0C.
    bool HasColor08() const { return (flags0C & 0x20) != 0; }

    // Returns color00 if flagged, or a zero-initialized color otherwise.
    Color_e77540 GetColor00() const { return HasColor00() ? color00 : Color_e77540(); }

    // Returns color04 if flagged, or a zero-initialized color otherwise.
    Color_e77540 GetColor04() const { return HasColor04() ? color04 : Color_e77540(); }

    // Returns color08 if flagged, or a zero-initialized color otherwise.
    Color_e77540 GetColor08() const { return HasColor08() ? color08 : Color_e77540(); }

    bool Equals(const Format_e77540& a_rhs, std::uint32_t a_mask) const;  // compared: 0xe77540

    Color_e77540 color00;  // 00
    Color_e77540 color04;  // 04
    Color_e77540 color08;  // 08
    std::uint8_t flags0C;  // 0C
};
static_assert(offsetof(Format_e77540, color04) == 0x04, "Format_e77540 color04 offset");
static_assert(offsetof(Format_e77540, color08) == 0x08, "Format_e77540 color08 offset");
static_assert(offsetof(Format_e77540, flags0C) == 0x0C, "Format_e77540 flags0C offset");

bool CompareColor_e77540(const Color_e77540& a_lhs, const Color_e77540& a_rhs);

// Compares two color values for inequality by packed representation.
inline bool CompareColor_e77540(const Color_e77540& a_lhs, const Color_e77540& a_rhs)
{
    return a_lhs.raw != a_rhs.raw;
}
