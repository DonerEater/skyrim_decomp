// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc56c60 QsTransformCheck_c56c60::UpdateFlags
// Adapted bodies: none
#include "QsTransformCheck_c56c60.h"

#include <cmath>

// Recomputes translation and rotation flags stored in the fourth lane of the vector.
QsTransformCheck_c56c60* QsTransformCheck_c56c60::UpdateFlags(std::int32_t a_check)
{
    if (a_check) {
        const float w = std::fabsf(rotW);
        // Compute difference from zero translation vector.
        const __m128 diff = _mm_sub_ps(scale.quad, g_zeroVec_c56c60);
        // Take componentwise absolute value for tolerance check.
        const __m128 absDiff = _mm_and_ps(diff, g_vecAbsMask_c56c60);
        // Compare each lane against epsilon threshold.
        const __m128 cmp = _mm_cmple_ps(absDiff, g_epsVec_c56c60);
        // Extract comparison mask for the xyz lanes.
        const std::uint32_t transFlag = ((_mm_movemask_ps(cmp) & 7) != 7) ? 1u : 0u;

        float halfAngle;
        if (std::fabsf(w) >= 1.0f) {
            halfAngle = (w > 0.0f) ? 0.0f : 3.14159274f;
        } else {
            halfAngle = std::acosf(w);
        }
        const float angle = halfAngle * 2.0f;
        const std::uint32_t rotFlag = (angle < 0.001f) ? 0u : 2u;
        const std::uint32_t bits = rotFlag | transFlag | 0x3F000000u;
        scale.flags = bits;
    }
    return this;
}
