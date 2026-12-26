// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb438e0 Functionb438e0
// Adapted bodies: none
#include "FreeFunction_b438e0.h"

// Sets the scale for a size, and one over it.
void Functionb438e0(std::int32_t a_size)
{
    // guess: the factor is close to the square root of two.
    const float scale = (static_cast<float>(a_size / 8) - 0.1f) * 1.4144272f;
    g_scale20c2eb8 = scale;
    g_inverseScale20c2ebc = 1.0f / scale;
}
