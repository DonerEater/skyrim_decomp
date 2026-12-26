// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cb0000_f_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:10
// Adapted bodies: Ownerfdb830::Functionfdb830, from src/f4staging/f4blk_141cb0000_f_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp (0x141cbf140) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xfdb830 Ownerfdb830::Functionfdb830
// CI hash: 0xfdb830 ?Functionfdb830@Ownerfdb830@@SA_NAEBUVector_fdb830@@0AEBUPlane_fdb830@@AEBUPlaneSet_fdb830@@@Z
#include "Ownerfdb830_fdb830.h"

// Returns false when the segment runs along the plane or meets it outside its two ends, or when the point of
// meeting is at or beyond the tolerance behind an active plane of the set; otherwise true.
bool Ownerfdb830::Functionfdb830(const Vector_fdb830& a_start, const Vector_fdb830& a_end,
    const Plane_fdb830& a_plane, const PlaneSet_fdb830& a_planes)
{
    const Vector_fdb830 direction = { a_end.x - a_start.x, a_end.y - a_start.y, a_end.z - a_start.z };
    const Vector_fdb830& normal = a_plane.normal;
    const float denominator = Dot(normal, direction);
    const bool parallel = denominator == 0.0f;
    if (parallel)
    {
        return false;
    }

    const float t = (a_plane.constant - Dot(a_start, normal)) / denominator;
    if (t < 0.0f || t > 1.0f)
    {
        return false;
    }

    const Vector_fdb830 point = { direction.x * t + a_start.x, direction.y * t + a_start.y,
        direction.z * t + a_start.z };
    constexpr float kTolerance = -0.001f;
    std::uint32_t bit = 1;
    for (int i = 0; i < kPlaneCount; ++i, bit += bit)
    {
        if (a_planes.activePlanes & bit)
        {
            if (a_planes.planes[i].Distance(point) <= kTolerance)
            {
                return false;
            }
        }
    }
    return true;
}
