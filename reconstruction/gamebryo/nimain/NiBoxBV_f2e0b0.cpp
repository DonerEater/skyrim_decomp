// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiPoint3_f23b90.h, gamebryo/nimain/NiSphereBV_f3c440.h and gamebryo/nimain/NiSqrDistance_f44340.h, labelled there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_f2.cpp:100
// 0xf2e0b0 NiBoxBV::BoxSphereTestIntersect
// CI hash: 0xf2e0b0 ?BoxSphereTestIntersect@NiBoxBV@@SA_NMAEBVNiBoundingVolume@@AEBVNiPoint3@@01@Z
// Adapted bodies: the function follows the cited one (0x141be2b10) of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBoxBV_f2e0b0.h"
#include "NiSphereBV_f3c440.h"
#include "NiSqrDistance_f44340.h"

// Tests whether a moving sphere meets a moving box within the given time: at once when the centre of the sphere lies
// inside the box, else by the distance from the box to the path of the centre. Seen from the box, the centre sweeps a
// segment, or stays put when both move alike.
bool NiBoxBV::BoxSphereTestIntersect(float a_time, const NiBoundingVolume& a_box, const NiPoint3& a_boxVelocity,
    const NiBoundingVolume& a_sphere, const NiPoint3& a_sphereVelocity)
{
    const NiBoxBV&    box = static_cast<const NiBoxBV&>(a_box);
    const NiSphereBV& sphere = static_cast<const NiSphereBV&>(a_sphere);

    NiPoint3 offset = sphere.GetCenter() - box.GetCenter();
    if (fabsf(offset.Dot(box.GetAxis(0))) <= box.GetExtent(0) &&
        fabsf(offset.Dot(box.GetAxis(1))) <= box.GetExtent(1) &&
        fabsf(offset.Dot(box.GetAxis(2))) <= box.GetExtent(2))
    {
        return true;
    }

    float    boxParam0;
    float    boxParam1;
    float    boxParam2;
    float    squaredDistance;
    NiPoint3 relativeVelocity = a_sphereVelocity - a_boxVelocity;
    if (relativeVelocity == g_pointOrigin331c458)
    {
        squaredDistance = NiSqrDistance::Compute(sphere.GetCenter(), box.GetBox(), boxParam0, boxParam1, boxParam2);
    }
    else
    {
        float     segmentParam;
        NiSegment segment;
        segment.m_kOrigin = sphere.GetCenter();
        segment.m_kDirection = a_time * relativeVelocity;
        squaredDistance = NiSqrDistance::Compute(segment, box.GetBox(), segmentParam, boxParam0, boxParam1, boxParam2);
    }

    return squaredDistance <= sphere.GetSphere().m_fRadius * sphere.GetSphere().m_fRadius;
}
