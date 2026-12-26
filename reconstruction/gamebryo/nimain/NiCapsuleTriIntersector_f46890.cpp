// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiCapsuleTriIntersector_f46890::Pseudodistance.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf46890 NiCapsuleTriIntersector_f46890::Pseudodistance
// CI hash: 0xf46890 ?Pseudodistance@NiCapsuleTriIntersector_f46890@@UEBAMAEBUNiPoint3_f46890@@0M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_f_o2.cpp:7
// Adapted bodies: NiCapsuleTriIntersector_f46890::Pseudodistance.
#include "NiCapsuleTriIntersector_f46890.h"

// Moves both shapes to a_time; the result is negative when they overlap and zero when they touch.
float NiCapsuleTriIntersector_f46890::Pseudodistance(const NiPoint3_f46890& a_velocity0, const NiPoint3_f46890& a_velocity1, float a_time) const
{
    NiSegment_f46890 movedSegment = capsule.GetSegment();
    movedSegment.origin += a_time * a_velocity0;
    NiTrigon_f46890 movedTriangle = triangle;
    movedTriangle.origin += a_time * a_velocity1;
    float segmentParameter;
    return SqrDistance_f46890(movedSegment, movedTriangle, segmentParameter, parameter0, parameter1) * invRadiusSqr - 1.0f;
}
