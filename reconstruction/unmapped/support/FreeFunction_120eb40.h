// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// a_left, a_right, Function120eb40, a_value, Larger120eb40, Smaller120eb40: GUESS(low)
#pragma once

// Gives the larger number.
inline float Larger120eb40(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Gives the smaller number.
inline float Smaller120eb40(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

float Function120eb40(float a_value);
