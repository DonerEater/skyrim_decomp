// Source exposure: mixed (CrashLogger PDB layout and sibling declarations through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Planec2e130, normal, point, Functionc2e130, Dot3c2e130, kTolerance, a_plane, a_point, a_first, a_second, product, sum, distance: GUESS(low)
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <intrin.h>

#include "../../bshavok/hkBool.h"

// A plane given by its normal and one point on it. The names are guesses from the calculation.
struct Planec2e130
{
    __m128 normal;  // 00
    __m128 point;   // 10
};
static_assert(offsetof(Planec2e130, point) == 0x10, "Planec2e130::point offset");

hkBool Functionc2e130(const Planec2e130* a_plane, const __m128& a_point);  // compared: 0xc2e130
