// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Color_e75010::ConvertRGBToHSI, ConvertRGBToHSI, Min: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Color_e75010, Alg, r, g, b, ph, ps, pi, intensity, saturation, hue, angle, a: GUESS(low); hue, saturation and intensity of a colour given as three doubles
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142085550.cpp:104 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>

namespace Alg
{
// The smaller of two values.
template <typename T>
inline const T Min(const T a, const T b)
{
    return (a < b) ? a : b;
}
}

// Partial view of Scaleform::Render::Color. No data members: partial view of Color.
class Color_e75010
{
public:
    static void ConvertRGBToHSI(double r, double g, double b, double* ph, double* ps, double* pi);
};
