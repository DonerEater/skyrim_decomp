// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except IsEqual, which is adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x7fc9e0 Projectile7fc9e0::CrossesWater
// CI hash: 0x7fc9e0 ?CrossesWater@Projectile7fc9e0@@QEAA_NAEAUbhkPickData7fc9e0@@AEAM@Z
// Adapted bodies: none here; the header names the one of its IsEqual.
#include "Projectile7fc9e0.h"

// Whether the ray of the pick goes down through the water of the cell, and at which fraction of its length.
bool Projectile7fc9e0::CrossesWater(bhkPickData7fc9e0& a_pick, float& a_fraction)
{
    if (parentCell && parentCell->ContainsWater()) {
        const float             waterHeight = parentCell->GetExteriorWaterHeight();
        const hkVector4_7fc9e0& from = a_pick.rayInput.from;
        const float             fromZ = HavokToGamePoint7fc9e0(from).z;
        if (!a_pick.ray.IsEqual(zeroVector19ba670, kSameTolerance7fc9e0)) {
            a_pick.rayInput.to.SetSum(from, a_pick.ray);
        }
        const float toZ = HavokToGamePoint7fc9e0(a_pick.rayInput.to).z;
        if (fromZ > waterHeight && toZ <= waterHeight) {
            a_fraction = (waterHeight - fromZ) / (toZ - fromZ);
            return true;
        }
    }
    return false;
}
