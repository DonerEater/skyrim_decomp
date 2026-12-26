// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::Render::Color_e756e0::GetHSV, GetRed, GetGreen, GetBlue, GetRGBFloat, Rgb32, Channels, Red, Green, Blue, Alpha: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Scaleform, Render, Color_e756e0: GUESS(low); converts packed BGRA color channels to hue, saturation, and value floats
#pragma once

namespace Scaleform
{
namespace Render
{
class Color_e756e0
{
public:
    struct Rgb32
    {
        unsigned char Blue;
        unsigned char Green;
        unsigned char Red;
        unsigned char Alpha;
    };

    // Returns the red channel byte.
    unsigned char GetRed() const { return Channels.Red; }

    // Returns the green channel byte.
    unsigned char GetGreen() const { return Channels.Green; }

    // Returns the blue channel byte.
    unsigned char GetBlue() const { return Channels.Blue; }

    // Scales the RGB channel bytes to floats in [0, 1].
    void GetRGBFloat(float* pr, float* pg, float* pb) const
    {
        *pr = GetRed() == 0 ? 0 : GetRed() / 255.0f;
        *pg = GetGreen() == 0 ? 0 : GetGreen() / 255.0f;
        *pb = GetBlue() == 0 ? 0 : GetBlue() / 255.0f;
    }

    void GetHSV(float* ph, float* ps, float* pv) const;

    Rgb32 Channels;
};
}
}
