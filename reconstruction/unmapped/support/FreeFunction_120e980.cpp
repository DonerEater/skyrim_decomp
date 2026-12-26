// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x120e980 Function120e980
#include "FreeFunction_120e980.h"

// Averages the limits on the sides that the offset points to, weighted by its direction.
// Each limit counts for no more than the offset's own part along that axis.
float Function120e980(const Vector_120e980* a_offset, const float* a_limits)
{
    Vector_120e980 direction = *a_offset;
    const float    length = direction.Unitize();
    const float    weights[2] = { std::fabs(direction.x), std::fabs(direction.y) };
    const float    total = weights[0] + weights[1];
    if (total > 0.0f) {
        // the limits for +x, -x, +y and -y are at 3, 1, 5 and 7
        const float limitX = a_limits[direction.x >= 0.0f ? 3 : 1];
        const float limitY = a_limits[direction.y >= 0.0f ? 5 : 7];
        return (Smaller_120e980(limitX, weights[0] * length) + Smaller_120e980(limitY, weights[1] * length)) / total;
    }
    return 0.0f;
}
