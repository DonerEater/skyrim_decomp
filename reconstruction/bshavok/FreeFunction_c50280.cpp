// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xc50280 ClassifyTrack
// CI hash: 0xc50280 ?ClassifyTrack@@YAEPEBM00M0@Z
// Adapted bodies: none
// ClassifyTrack, a_value, a_minimum, a_maximum, a_tolerance, a_identity, mask, i: GUESS(low); named for what the body does

#include "FreeFunction_c50280.h"

#include <cmath>

// A part moves when its lowest or highest value is further from the reference value than the tolerance.
std::uint8_t ClassifyTrack(const float* a_value, const float* a_minimum, const float* a_maximum, float a_tolerance, const float* a_identity)
{
    std::uint8_t mask = 0;
    for (int i = 0; i < 4; ++i) {
        if (std::fabs(a_value[i] - a_minimum[i]) > a_tolerance || std::fabs(a_value[i] - a_maximum[i]) > a_tolerance) {
            mask |= 1 << (i + 4);
        } else if (std::fabs(a_value[i] - a_identity[i]) > a_tolerance) {
            mask |= 1 << i;
        }
    }
    return mask;
}
