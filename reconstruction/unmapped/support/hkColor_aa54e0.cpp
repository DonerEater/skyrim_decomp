// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkColor_aa54e0::rgbFromHSV.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xaa54e0 hkColor_aa54e0::rgbFromHSV
// CI hash: 0xaa54e0 ?rgbFromHSV@hkColor_aa54e0@@SAIMMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419c0000_f_o2.cpp:49
#include "hkColor_aa54e0.h"

// Converts HSV color components and alpha into a packed RGB integer.
unsigned int hkColor_aa54e0::rgbFromHSV(float hue, float saturation, float value, float alpha)
{
    float red;
    float green;
    float blue;
    _HSVtoRGB_aa54e0(red, green, blue, hue, saturation, value);
    return rgbFromFloats(red, green, blue, alpha);
}
