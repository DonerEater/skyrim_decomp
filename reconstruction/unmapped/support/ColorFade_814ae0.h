// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ColorFade, Color814ae0, SetColors, SetFlag, a_flag, a_from, a_isSet, a_other, a_to, b, current, flags, from, g, isFading, kIsFading, r, to, unk00, unk84: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Color814ae0
{
    // Compares all three parts.
    bool operator==(const Color814ae0& a_other) const { return r == a_other.r && g == a_other.g && b == a_other.b; }

    // Copies all three parts.
    Color814ae0& operator=(const Color814ae0& a_other)
    {
        r = a_other.r;
        g = a_other.g;
        b = a_other.b;
        return *this;
    }

    float r;  // 00
    float g;  // 04
    float b;  // 08
};

class ColorFade
{
public:
    static constexpr std::uint32_t kIsFading = 1 << 2;

    // Changes one flag.
    void SetFlag(std::uint32_t a_flag, bool a_isSet)
    {
        const std::uint32_t current = flags;
        flags = a_isSet ? current | a_flag : current & ~a_flag;
    }

    // Sets the first and the last color.
    void SetColors(const Color814ae0& a_from, const Color814ae0& a_to);  // compared: 0x814ae0

    std::uint8_t  unk00[0x6C];  // 00
    Color814ae0   from;         // 6C
    Color814ae0   to;           // 78
    std::uint32_t unk84[4];     // 84
    std::uint32_t flags;        // 94
};
static_assert(offsetof(ColorFade, flags) == 0x94, "ColorFade::flags offset");
