// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; gamebryo/nimain/NiPoint3_edbd10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_8_f2_mnipoint3copy.cpp:9
// Adapted bodies: Owner11fbe10::Function11fbe10, from src/f4staging/f4blk_1424c0000_8_f2_mnipoint3copy.cpp (0x1424c80d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11fbe10 Owner11fbe10::Function11fbe10
// CI hash: 0x11fbe10 ?Function11fbe10@Owner11fbe10@@SA_NAEBVNiPoint3@@M0AEAV2@1@Z
#include "Owner11fbe10_11fbe10.h"

// Finds the two points where lines from the point touch the circle in the XY plane; false when the point is inside the circle.
bool Owner11fbe10::Function11fbe10(const NiPoint3& a_center, float a_radius, const NiPoint3& a_point, NiPoint3& a_first,
                                   NiPoint3& a_second)
{
    NiPoint2 delta(a_point.x - a_center.x, a_point.y - a_center.y);
    if (delta.x * delta.x + delta.y * delta.y >= a_radius * a_radius) {
        float sqrLength = delta.x * delta.x + delta.y * delta.y;
        float inverse = 1.0f / sqrLength;
        float root = sqrtf(sqrLength - a_radius * a_radius);
        a_first.x = a_center.x;
        a_first.y = a_center.y;
        a_first.z = a_center.z;
        a_second.x = a_center.x;
        a_second.y = a_center.y;
        a_second.z = a_center.z;
        a_first.x += (delta.x * a_radius - delta.y * root) * a_radius * inverse;
        a_first.y += (delta.y * a_radius + delta.x * root) * a_radius * inverse;
        a_second.x += (delta.y * root + delta.x * a_radius) * a_radius * inverse;
        a_second.y += (delta.y * a_radius - delta.x * root) * a_radius * inverse;
        return true;
    }
    return false;
}
