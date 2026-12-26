// Source exposure: mixed (community declarations; the pinned image listing; the Fallout New Vegas and Fallout 3 siblings, named by the origin check only).
// Code origin: reduced CommonLibSSE-NG NiPoint3 declarations; the body is reconstructed from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x56f9e0 NiPoint3::UnitCross
// CI hash: 0x56f9e0 ?UnitCross@NiPoint3@@QEBA?AV1@AEBV1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default floating-point model calls the library square root instead of inlining it.
#include <cmath>

#include "NiPoint3_56f9e0.h"

// Takes the cross product of the two vectors and scales it to unit length. A product no longer than
// kUnitizeEpsilon gives the zero vector instead.
NiPoint3 NiPoint3::UnitCross(const NiPoint3& a_point) const
{
    const NiPoint3 cross(y * a_point.z - z * a_point.y, z * a_point.x - x * a_point.z, x * a_point.y - y * a_point.x);
    const float length = std::sqrt(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z);
    if (length > kUnitizeEpsilon) {
        const float inverse = 1.0f / length;
        return NiPoint3(cross.x * inverse, cross.y * inverse, cross.z * inverse);
    }
    return NiPoint3{};
}
