// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling and community point declarations via gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11e4190 NavMesh_11e4190::FindRandomLocation_11e4190
// Adapted bodies: none.
#include "NavMesh_11e4190.h"

// Tries up to eight random points at a_radius around a_center and keeps the first one over a triangle.
bool NavMesh_11e4190::FindRandomLocation_11e4190(const NiPoint3& a_center, float a_radius, NiPoint3& a_out)
{
    NiPoint3 offset(g_pointOrigin331c458);
    bool found = false;
    const float radiusSq = a_radius * a_radius;
    for (std::uint32_t attempt = 0; attempt < 8 && !found; ++attempt) {
        // A point on the circle: x uniform across the diameter, y on either side.
        const float x = static_cast<float>(NextRandom(0xFFFFFFFF)) * (a_radius * 4.65661287e-10f) - a_radius;
        float y = sqrtf(radiusSq - x * x);
        if (!(static_cast<float>(NextRandom(0xFFFFFFFF)) * 2.32830644e-10f > 0.5f)) {
            y = -y;
        }
        offset.x = x;
        offset.y = y;
        found = FindTriangle_11e2ed0(offset + a_center, &g_pathing_31ec8d8->filter) != 0xFFFF;
    }
    if (!found) {
        return false;
    }
    offset += a_center;
    a_out = SnapToTriangle_11e45d0(offset, 64.0f);
    return true;
}
