// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Color_e75590::GetHSV, GetRGB, GetRed, GetGreen, GetBlue, Red, Green, Blue, Alpha, GetHSV: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Color_e75590, Rgb32, Channels, ph, ps, pv, red, green, blue, r, g, b, ColorType, CT_Red, CT_Green, CT_Blue, largest, largestType, smallest, range: GUESS(low); a 32-bit colour and its hue, saturation and value
#pragma once

// Partial view of Scaleform::Render::Color.
class Color_e75590
{
public:
    struct Rgb32
    {
        unsigned char Blue;
        unsigned char Green;
        unsigned char Red;
        unsigned char Alpha;
    };
    unsigned char GetRed() const { return Channels.Red; }
    unsigned char GetGreen() const { return Channels.Green; }
    unsigned char GetBlue() const { return Channels.Blue; }
    void GetRGB(unsigned char* red, unsigned char* green, unsigned char* blue) const
    {
        *red = GetRed();
        *green = GetGreen();
        *blue = GetBlue();
    }
    void GetHSV(int* ph, int* ps, int* pv) const;

    Rgb32 Channels;  // 00
};
