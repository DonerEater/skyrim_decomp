// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function120e980, Vector_120e980, x, y, z, Unitize, Smaller_120e980, g_minLength_120e980: GUESS(low)
#pragma once

#include <cmath>

extern const float g_minLength_120e980;

// Returns the smaller value.
inline float Smaller_120e980(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

struct Vector_120e980
{
    Vector_120e980(const Vector_120e980& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    // Scales the vector to length one and returns its old length; a vector that is too short becomes zero.
    float Unitize()
    {
        float length = std::sqrt(x * x + y * y + z * z);
        if (length > g_minLength_120e980) {
            const float scale = 1.0f / length;
            x *= scale;
            y *= scale;
            z *= scale;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vector_120e980) == 0xC, "Vector_120e980 size");

float Function120e980(const Vector_120e980* a_offset, const float* a_limits);  // compared: 0x120e980
