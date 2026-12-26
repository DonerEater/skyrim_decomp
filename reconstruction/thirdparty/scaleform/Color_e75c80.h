// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Color_e75c80::SetHSV, SetHSV, SetRGBFloat, Red, Green, Blue, Alpha: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Color_e75c80, Rgb32, Channels, Raw, h, s, v, r, g, b, f, p, q, t, convert_rgb: GUESS(low); a 32-bit colour set from hue, saturation and value
#pragma once

// Partial view of Scaleform::Render::Color.
class Color_e75c80
{
public:
    struct Rgb32
    {
        unsigned char Blue;
        unsigned char Green;
        unsigned char Red;
        unsigned char Alpha;
    };
    union
    {
        Rgb32 Channels;
        unsigned long Raw;
    };
    void SetRGBFloat(float r, float g, float b)
    {
        Channels.Red = static_cast<unsigned char>(r * 255);
        Channels.Green = static_cast<unsigned char>(g * 255);
        Channels.Blue = static_cast<unsigned char>(b * 255);
    }
    void SetHSV(float h, float s, float v);
};
