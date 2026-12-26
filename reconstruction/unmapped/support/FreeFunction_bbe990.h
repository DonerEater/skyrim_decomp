// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionbbe990: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// from: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// x, y, z: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Vec_bbe990, a_object, length, difference, kPi, kTwoPi: GUESS(low)
#pragma once

#include <cmath>

// Three numbers of a point or direction.
struct Vec_bbe990
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
// Returns the angle of from minus the angle of a_object, each taken against the flat length of from, wrapped once around a full turn.
float Functionbbe990(const Vec_bbe990* a_object, const Vec_bbe990* from);
