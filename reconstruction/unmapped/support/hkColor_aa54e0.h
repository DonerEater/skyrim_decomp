// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkColor_aa54e0, rgbFromHSV, rgbFromFloats, _HSVtoRGB_aa54e0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
#pragma once

// External helper; noalias matches the sibling declaration.
__declspec(noalias) void _HSVtoRGB_aa54e0(float& red, float& green, float& blue, float hue, float saturation, float value);

class hkColor_aa54e0
{
public:
    static unsigned int rgbFromFloats(float red, float green, float blue, float alpha);
    static unsigned int rgbFromHSV(float hue, float saturation, float value, float alpha);
};
