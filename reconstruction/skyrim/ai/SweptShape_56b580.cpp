// Source exposure: mixed (community headers; Fallout 4 PDB names; 2013 Skyrim map names; the pinned image listing; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x56b580 CombatMathUtilities::CheckIntersection
// CI hash: 0x56b580 ??$CheckIntersection@V?$SweptShape@VCapsule@CombatMathUtilities@@@CombatMathUtilities@@VCapsule@2@@CombatMathUtilities@@YA_NAEBV?$SweptShape@VCapsule@CombatMathUtilities@@@0@AEBVCapsule@0@@Z
// 0x56b7e0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56b7e0 ??$CheckIntersection@V?$SweptShape@VCapsule@CombatMathUtilities@@@CombatMathUtilities@@VCone@2@@CombatMathUtilities@@YA_NAEBV?$SweptShape@VCapsule@CombatMathUtilities@@@0@AEBVCone@0@@Z
// 0x569e50 CombatMathUtilities::CalculateSupport
// CI hash: 0x569e50 ??$CalculateSupport@V?$SweptShape@VCapsule@CombatMathUtilities@@@CombatMathUtilities@@VCapsule@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VCapsule@CombatMathUtilities@@@0@AEBVCapsule@0@AEBV1@@Z
// 0x569f80 CombatMathUtilities::CalculateSupport
// CI hash: 0x569f80 ??$CalculateSupport@V?$SweptShape@VCapsule@CombatMathUtilities@@@CombatMathUtilities@@VCone@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBV?$SweptShape@VCapsule@CombatMathUtilities@@@0@AEBVCone@0@AEBV1@@Z
// 0x5691d0 CombatMathUtilities::CalculateSupport
// CI hash: 0x5691d0 ?CalculateSupport@CombatMathUtilities@@YA?AVNiPoint3@@AEBVCapsule@1@AEBV2@@Z
// 0x569300 CombatMathUtilities::CalculateSupport
// CI hash: 0x569300 ?CalculateSupport@CombatMathUtilities@@YA?AVNiPoint3@@AEBVCone@1@AEBV2@@Z
// Adapted bodies: none known; resemblances are listed in the header.
// The Fallout 4 symbols list both CheckIntersection instantiations below as functions of their own.
#include "SweptShape_56b580.h"

namespace CombatMathUtilities
{
// Farthest point of the capsule along the direction.
NiPoint3 CalculateSupport(const Capsule& a_capsule, const NiPoint3& a_direction)
{
    NiPoint3 dir = a_direction;
    dir.Unitize();
    const LineSegment& segment = a_capsule.QSegment();
    NiPoint3 support = segment.QVector().Dot(dir) > 0.0f ? segment.QEnd() : segment.QStart();
    return support + dir * a_capsule.QRadius();
}

// Farther of the two rim points: the direction is projected onto the plane across the cone axis.
NiPoint3 CalculateSupport(const Cone& a_cone, const NiPoint3& a_direction)
{
    const LineSegment& segment = a_cone.QSegment();
    NiPoint3 axis = segment.QVector();
    axis.Unitize();
    NiPoint3 dir = a_direction - axis * axis.Dot(a_direction);
    dir.Unitize();
    NiPoint3 point1 = segment.QStart() + dir * a_cone.QRadius1();
    NiPoint3 point2 = segment.QEnd() + dir * a_cone.QRadius2();
    return point1.Dot(a_direction) > point2.Dot(a_direction) ? point1 : point2;
}

// Support point of the Minkowski difference of two shapes.
template <class Shape1, class Shape2>
NiPoint3 CalculateSupport(const Shape1& a_shape1, const Shape2& a_shape2, const NiPoint3& a_direction)
{
    NiPoint3 support1 = CalculateSupport(a_shape1, a_direction);
    NiPoint3 support2 = CalculateSupport(a_shape2, -a_direction);
    return support1 - support2;
}

// GJK overlap test, limited to 20 iterations.
template <class Shape1, class Shape2>
bool CheckIntersection(const Shape1& a_shape1, const Shape2& a_shape2)
{
    NiPoint3 dir;
    BSScrapArray<NiPoint3> simplex;
    simplex.Add(CalculateSupport(a_shape1, a_shape2, NiPoint3::UNIT_X));
    dir = -simplex.GetLast();

    char result = -1;
    for (std::uint32_t iterations = 0; result == -1 && iterations < 20; ++iterations) {
        NiPoint3 support = CalculateSupport(a_shape1, a_shape2, dir);
        if (support.Dot(dir) < 0.0f) {
            result = 0;
        } else {
            simplex.Add(support);
            if (UpdateSimplex(simplex, dir)) {
                result = 1;
            }
        }
    }
    return result == 1;
}
}  // namespace CombatMathUtilities

template bool CombatMathUtilities::CheckIntersection(const SweptShape<Capsule>&, const Capsule&);
template bool CombatMathUtilities::CheckIntersection(const SweptShape<Capsule>&, const Cone&);
