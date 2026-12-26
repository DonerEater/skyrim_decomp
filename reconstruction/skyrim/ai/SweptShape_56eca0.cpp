// Source exposure: mixed (Fallout 4 PDB names; the pinned image listing; through the included header: community headers, CrashLogger PDB names, 2013 map names, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x56eca0 CombatMathUtilities::CheckIntersection
// CI hash: 0x56eca0 ??$CheckIntersection@VCapsule@CombatMathUtilities@@@CombatMathUtilities@@YA_NAEBV?$SweptShape_56eca0@VCapsule@CombatMathUtilities@@@0@0@Z
// 0x56ed10 CombatMathUtilities::CheckIntersection
// CI hash: 0x56ed10 ??$CheckIntersection@VCone@CombatMathUtilities@@@CombatMathUtilities@@YA_NAEBV?$SweptShape_56eca0@VCapsule@CombatMathUtilities@@@0@AEBV?$SweptShape_56eca0@VCone@CombatMathUtilities@@@0@@Z
// Adapted bodies: none.
#include "SweptShape_56eca0.h"

// Tests two moving shapes against each other: the first keeps only its motion relative to the second, which then
// counts as standing still.
template <class T>
bool CombatMathUtilities::CheckIntersection(const SweptShape_56eca0<Capsule>& a_shape1, const SweptShape_56eca0<T>& a_shape2)
{
    const SweptShape_56eca0<Capsule> relative(a_shape1.QShape(), a_shape1.QTranslation() - a_shape2.QTranslation());
    return CheckIntersection(relative, a_shape2.QShape());
}

template bool CombatMathUtilities::CheckIntersection(const SweptShape_56eca0<Capsule>&, const SweptShape_56eca0<Capsule>&);
template bool CombatMathUtilities::CheckIntersection(const SweptShape_56eca0<Capsule>&, const SweptShape_56eca0<Cone>&);
