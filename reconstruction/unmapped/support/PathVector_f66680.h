// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// PathVector_f66680, PathDerivative_f66680, x, y, z, g_table_331e190: GUESS(low)
#pragma once

// Three components of a derivative of the path.
struct PathVector_f66680
{
    // Sets all three to zero.
    PathVector_f66680() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(PathVector_f66680) == 0xC, "PathVector_f66680 size");

// guess: derivative of the path between two keys, chosen by key type.
typedef void (*PathDerivative_f66680)(float, const void*, const void*, PathVector_f66680&);

extern PathDerivative_f66680 g_table_331e190[];  // address 0x331e190; not yet defined in this repository
