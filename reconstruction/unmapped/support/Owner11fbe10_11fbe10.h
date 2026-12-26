// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiPoint3_edbd10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Owner11fbe10, Function11fbe10, a_center, a_radius, a_point, a_first, a_second, a_x, a_y: GUESS(low) STANDIN; only what the code uses is declared
// NiPoint3, x, y, z: from gamebryo/nimain/NiPoint3_edbd10.h, labelled there
// inverse, root, sqrLength: GUESS(low) STANDIN; placeholder names
// NiPoint2, NiPoint2::x, NiPoint2::y: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as the file named in the .cpp declares them; only what the code uses
// delta: GUESS(low)
#pragma once

#include <cmath>

#include "../../gamebryo/nimain/NiPoint3_edbd10.h"

// A point in the XY plane.
struct NiPoint2
{
    // Sets both components.
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};

class Owner11fbe10
{
public:
    static bool Function11fbe10(const NiPoint3& a_center, float a_radius, const NiPoint3& a_point, NiPoint3& a_first,
                                NiPoint3& a_second);  // compared: 0x11fbe10
};
