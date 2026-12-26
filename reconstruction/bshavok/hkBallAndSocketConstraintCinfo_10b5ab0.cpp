// Source exposure: mixed (the 2013 symbol map; run-time type information of the image; the pinned image listing; through hkHingeConstraintCinfo_109fe20.h, the sources that header names).
// Code origin: original reconstruction from the pinned image listing; written as a twin of 0x10b9670 (bshavok/hkRagdollConstraintCinfo_10b9670), only the constraint classes differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10b5ab0 hkBallAndSocketConstraintCinfo_10b5ab0::ApplyScale
// CI hash: 0x10b5ab0 ?ApplyScale@hkBallAndSocketConstraintCinfo_10b5ab0@@SAXMPEAVhkpConstraintData@@@Z
// Adapted bodies: ApplyScale, from its twin 0x10b9670 (bshavok/hkRagdollConstraintCinfo_10b9670)
#include "hkBallAndSocketConstraintCinfo_10b5ab0.h"

// Moves both pivot points by the scale; there is nothing to do without data or at scale 1.
void hkBallAndSocketConstraintCinfo_10b5ab0::ApplyScale(float a_scale, hkpConstraintData* a_data)
{
    if (a_data != nullptr && a_scale != 1.0f) {
        auto* const data = static_cast<hkpBallAndSocketConstraintData_10b5ab0*>(a_data);
        data->pivotInA.Mul(a_scale);
        data->pivotInB.Mul(a_scale);
    }
}
