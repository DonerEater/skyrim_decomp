// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FocalRadialGradient_e040f0::Calculate, Adapted, Calculate, FocusX, FocusY, Multiplier, Radius, Radius2, cmath, cross, decompilation, disc, dx, dy, fabs, from, sibling, sqrtf, the, x, y: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// FocalRadialGradient_e040f0: GUESS(low); adapted from the sibling decompilation
#pragma once

#include <cstddef>
#include <cstdint>

#include <cmath>
struct FocalRadialGradient_e040f0
{
    float Radius;
    float FocusX;
    float FocusY;
    float Radius2;
    float Multiplier;
    float Calculate(float x, float y) const;
};
