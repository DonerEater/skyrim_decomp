// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb48cd0 hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape
// CI hash: 0xb48cd0 ??0hkpStorageSampledHeightFieldShape@@QEAA@AEBUhkpSampledHeightFieldBaseCinfo@@AEBV?$hkArray@M@@@Z
// Adapted bodies: none.
#include "hkpStorageSampledHeightFieldShape_b48cd0.h"

// Copies the heights.
hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, const hkArray<float>& a_samples) :
    hkpSampledHeightFieldShape(a_cinfo, 0),
    triangleFlip(false)
{
    storage = a_samples;
}
