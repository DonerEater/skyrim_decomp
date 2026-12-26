// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Color_e75b30::SetHSV, Rgb32, Channels, SetRed, SetGreen, SetBlue, SetRGB, SetHSV, Blue, Green, Red, Alpha: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Color_e75b30, h, s, v, r, g, b, red, green, blue, within, low, falling, rising, raw: GUESS(low); sets an RGB color from integer hue, saturation and value
#pragma once

#include <cstdint>

// Partial view of an RGBA color word (BGRA byte order).
class Color_e75b30
{
public:
    struct Rgb32
    {
        std::uint8_t Blue;   // 00
        std::uint8_t Green;  // 01
        std::uint8_t Red;    // 02
        std::uint8_t Alpha;  // 03
    };

    void SetRed(std::uint8_t r) { Channels.Red = r; }
    void SetGreen(std::uint8_t g) { Channels.Green = g; }
    void SetBlue(std::uint8_t b) { Channels.Blue = b; }
    void SetRGB(std::uint8_t r, std::uint8_t g, std::uint8_t b)
    {
        SetRed(r);
        SetGreen(g);
        SetBlue(b);
    }
    void SetHSV(int h, int s, int v);

    union
    {
        Rgb32         Channels;  // 00
        std::uint32_t raw;       // 00
    };
};
