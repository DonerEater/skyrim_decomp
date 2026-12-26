// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast.json
// 0xbbe990 Functionbbe990
// CI hash: 0xbbe990 ?Functionbbe990@@YAMPEBUVec_bbe990@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142000000_8_f2.cpp:92
// Adapted bodies: Functionbbe990, from src/f4staging/f4blk_142000000_8_f2.cpp (0x142008cb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bbe990.h"

// Returns the angle of from minus the angle of a_object, each taken against the flat length of from, wrapped once around a full turn.
float Functionbbe990(const Vec_bbe990* a_object, const Vec_bbe990* from)
{
    constexpr float kPi = 3.14159265f;
    constexpr float kTwoPi = 6.28318531f;
    const float length = sqrtf(from->x * from->x + from->y * from->y);
    float difference = atan2f(from->z, length) - atan2f(a_object->z, length);
    if (difference < -kPi) {
        difference += kTwoPi;
    }
    if (difference > kPi) {
        difference -= kTwoPi;
    }
    return difference;
}
