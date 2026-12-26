// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xc4c3b0 Functionc4c3b0
// Adapted bodies: none.
#include "FreeFunction_c4c3b0.h"

// The values are taken in order, the places in the target are not.
void Functionc4c3b0(float* a_target, const std::uint16_t* a_indices, const float* a_values, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_target[a_indices[i]] = a_values[i];
    }
}
