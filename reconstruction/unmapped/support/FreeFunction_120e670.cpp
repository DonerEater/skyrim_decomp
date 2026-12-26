// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120e670 Function120e670
// CI hash: 0x120e670 ?Function120e670@@YAMPEBUVec3_120e670@@PEBUSpeedTable_120e670@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_120e670.h"

#include <cmath>

// Computes a blended directional speed from a_vec's magnitude and normalized XY weights.
float Function120e670(const Vec3_120e670* a_vec, const SpeedTable_120e670* a_table)
{
    const float len = std::sqrt(a_vec->x * a_vec->x + a_vec->y * a_vec->y + a_vec->z * a_vec->z);
    if (len > 0.0f) {
        const float invLen = 1.0f / len;
        const float x = a_vec->x * invLen;
        const float y = a_vec->y * invLen;

        float walkWeight;
        float runWeight;
        if (len >= 2.0f) {
            walkWeight = 0.0f;
            runWeight = 1.0f;
        } else if (len <= 1.0f) {
            walkWeight = len;
            runWeight = 0.0f;
        } else {
            runWeight = len - 1.0f;
            walkWeight = 1.0f - runWeight;
        }

        const float absX = fabsf(x);
        const float absY = fabsf(y);
        const float ySpeed =
            runWeight * a_table->speeds[(y >= 0.0f) ? SpeedTable_120e670::kForwardRun : SpeedTable_120e670::kBackwardRun] +
            walkWeight * a_table->speeds[(y >= 0.0f) ? SpeedTable_120e670::kForwardWalk : SpeedTable_120e670::kBackwardWalk];
        const float xSpeed =
            runWeight * a_table->speeds[(x >= 0.0f) ? SpeedTable_120e670::kRightRun : SpeedTable_120e670::kLeftRun] +
            walkWeight * a_table->speeds[(x >= 0.0f) ? SpeedTable_120e670::kRightWalk : SpeedTable_120e670::kLeftWalk];
        return (ySpeed * absY + xSpeed * absX) / (absY + absX);
    }

    return 0.0f;
}
