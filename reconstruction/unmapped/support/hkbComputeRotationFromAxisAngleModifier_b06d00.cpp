// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbComputeRotationFromAxisAngleModifier_added0.h and FreeFunction_aa46d0.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb06d00 hkbComputeRotationFromAxisAngleModifier::Vfunc17
// CI hash: 0xb06d00 ?Vfunc17@hkbComputeRotationFromAxisAngleModifier@@UEAAXAEBVhkbContext@@AEAUhkbGeneratorOutput@@@Z
// Adapted bodies: none.
#include "hkbComputeRotationFromAxisAngleModifier_b06d00.h"

#include "FreeFunction_aa46d0.h"

// The factor from degrees to radians.
constexpr float kDegreesToRadiansb06d00 = 0.0174532924f;

// guess: builds in unk50 a rotation from the axis unk60 and the angle unk70, which is given in degrees; a_context and a_output are not used.
void hkbComputeRotationFromAxisAngleModifier::Vfunc17(const hkbContext&, hkbGeneratorOutput&)
{
    Functionaa46d0(unk50.quad, unk60.quad, unk70 * kDegreesToRadiansb06d00);
}
