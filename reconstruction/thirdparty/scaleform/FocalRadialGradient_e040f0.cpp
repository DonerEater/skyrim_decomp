// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FocalRadialGradient_e040f0::Calculate.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe040f0 FocalRadialGradient_e040f0::Calculate
// CI hash: 0xe040f0 ?Calculate@FocalRadialGradient_e040f0@@QEBAMMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_7_o2.cpp:369
// Adapted bodies: FocalRadialGradient_e040f0::Calculate.
#include "FocalRadialGradient_e040f0.h"

// Adapted from the sibling decompilation.
float FocalRadialGradient_e040f0::Calculate(float x, float y) const
{
    float dx = x - FocusX;
    float dy = y - FocusY;
    float cross = FocusY * dx - FocusX * dy;
    float disc = Radius2 * (dx * dx + dy * dy) - cross * cross;
    return Multiplier * (sqrtf(fabs(disc)) + (FocusY * dy + FocusX * dx));
}
