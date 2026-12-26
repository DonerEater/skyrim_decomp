// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; SetIdentity follows bshavok/hkpRotationalConstraintData_b75e10.h of open pull request 4172 (commit 718529bc42, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb75ea0 hkpRotationalConstraintData::Functionb75ea0
// Adapted bodies: SetIdentity, from reconstruction/bshavok/hkpRotationalConstraintData_b75e10.h of open pull request 4172 (commit 718529bc42, same contributor, MIT)
#include "hkpRotationalConstraintData_b75ea0.h"

// Makes the first rotation the identity and passes the source on to the second one, which is presumably set from it.
void hkpRotationalConstraintData::Functionb75ea0(const Sourceb75ea0& a_source)
{
    SetIdentity(rotationA);
    rotationB.Functionaa3f40(a_source);
}
