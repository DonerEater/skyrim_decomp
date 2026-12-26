// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via unmapped/support/NiPoint3_1a18a0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1a5a60 TES_1a5a60::FindLandAlongSegment
// Adapted bodies: none.
#include "TES_1a5a60.h"

#include <cmath>
#include <cstdint>

// guess: steps along the segment until the land height reaches the point, backing off one step.
bool TES_1a5a60::FindLandAlongSegment(const NiPoint3& a_from, const NiPoint3& a_to, NiPoint3& a_point, float a_step)
{
    NiPoint3 delta;
    delta.x = a_to.x - a_from.x;
    delta.y = a_to.y - a_from.y;
    delta.z = a_to.z - a_from.z;
    float length = std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
    NiPoint3 dir;
    if (length > 1e-06f) {
        const float inverse = 1.0f / length;
        dir.x = delta.x * inverse;
        dir.y = delta.y * inverse;
        dir.z = delta.z * inverse;
    } else {
        length = 0.0f;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
    }

    const std::int32_t steps = static_cast<std::int32_t>(length / a_step);
    a_point.x = a_from.x;
    a_point.y = a_from.y;
    a_point.z = a_from.z;
    dir.x *= a_step;
    dir.y *= a_step;
    dir.z *= a_step;

    float height;
    for (std::int32_t i = 0; i < steps; ++i) {
        if (!GetLandHeight_1a53d0(a_point, height)) {
            return false;
        }
        if (height >= a_point.z) {
            a_point.x -= dir.x;
            a_point.y -= dir.y;
            a_point.z -= dir.z;
            return true;
        }
        a_point.x += dir.x;
        a_point.y += dir.y;
        a_point.z += dir.z;
    }

    a_point.x -= dir.x;
    a_point.y -= dir.y;
    a_point.z -= dir.z;
    if (GetLandHeight_1a53d0(a_to, height) && height >= a_to.z) {
        return true;
    }
    return false;
}
