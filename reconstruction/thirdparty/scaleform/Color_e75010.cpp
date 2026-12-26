// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Color_e75010::ConvertRGBToHSI.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe75010 Color_e75010::ConvertRGBToHSI
// CI hash: 0xe75010 ?ConvertRGBToHSI@Color_e75010@@SAXNNNPEAN00@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_5_o2.cpp:422
// Adapted bodies: Color_e75010::ConvertRGBToHSI.
#include "Color_e75010.h"

// Returns hue, saturation and intensity from 0 to 1.
void Color_e75010::ConvertRGBToHSI(double r, double g, double b, double* ph, double* ps, double* pi)
{
    double intensity = (r + g + b) / 3.0;
    double saturation = (intensity == 0.0) ? 1.0 : 1.0 - Alg::Min(Alg::Min(r, g), b) / intensity;
    double hue;

    if (r == g && g == b)
    {
        hue = 0.0;
    }
    else
    {
        double angle = acos(0.5 * (r - g + r - b) / sqrt((r - g) * (r - g) + (r - b) * (g - b)));
        // NOTE: original; the lower half subtracts from 2/pi, not from a full turn, so hue can be negative.
        hue = (g > b) ? angle : 0.63661977236758134308 - angle;
    }

    *ph = hue;
    *ps = saturation;
    *pi = intensity;
}
