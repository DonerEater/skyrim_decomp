// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x815cc0 Function815cc0
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
#include "FreeFunction_815cc0.h"

#include <cmath>

// Projects the segment intersection height relative to fromPt/toPt and tests whether it exceeds threshold.
bool Function815cc0(
    const Segment_815cc0* seg,
    const Vec3_815cc0* fromPt,
    const Vec3_815cc0* toPt,
    float threshold)
{
    float projected = g_defaultHeight_815cc0;
    float minZ = (seg->end30.z < seg->start24.z) ? seg->end30.z : seg->start24.z;
    if (minZ > toPt->z)
    {
        Vec3_815cc0 hit = { 0.0f, 0.0f, 0.0f };
        if (IntersectSegments_815cc0(&seg->start24, &seg->end30, toPt, fromPt, &hit))
        {
            float dxTo = hit.x - toPt->x;
            float dyTo = hit.y - toPt->y;
            float distTo = std::sqrt(dxTo * dxTo + dyTo * dyTo);

            float dxFrom = hit.x - fromPt->x;
            float dyFrom = hit.y - fromPt->y;
            float distFrom = std::sqrt(dxFrom * dxFrom + dyFrom * dyFrom);

            projected = (distFrom * (hit.z - toPt->z)) / distTo;
        }
    }
    return projected > threshold;
}
