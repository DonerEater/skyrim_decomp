// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header; community headers through the included header; the public Fallout 4 and New Vegas sibling decompilations, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xc36420 ComputeSphereVolumeMassProperties
// CI hash: 0xc36420 ?ComputeSphereVolumeMassProperties@@YAHMMAEAUMassPropertiesc36420@@@Z
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141760000_5_o2.cpp:227 resembles ComputeSphereVolumeMassProperties, which has the same name there (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#include "FreeFunction_c36420.h"

namespace
{
    constexpr float kPi = 3.14159265358979f;
    constexpr int   kSuccess = 0;
    constexpr int   kFailure = 1;
}

// A solid sphere has its centre of mass in the middle and the same inertia about every axis.
int ComputeSphereVolumeMassProperties(float a_radius, float a_mass, MassPropertiesc36420& a_result)
{
    if (a_mass <= 0.0f) {
        return kFailure;
    }
    if (a_radius <= 0.0f) {
        return kFailure;
    }

    const float diagonal = a_mass * a_radius * a_radius * 0.4f;
    a_result.inertiaTensor.SetIdentity();
    a_result.inertiaTensor.columns[0].quad.m128_f32[0] = diagonal;
    a_result.inertiaTensor.columns[1].quad.m128_f32[1] = diagonal;
    a_result.inertiaTensor.columns[2].quad.m128_f32[2] = diagonal;
    SetZerob738f0(a_result.centerOfMass);
    a_result.volume = 4.0f / 3.0f * kPi * a_radius * a_radius * a_radius;
    a_result.mass = a_mass;
    return kSuccess;
}
