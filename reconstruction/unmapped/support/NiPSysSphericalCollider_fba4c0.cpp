// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfba4c0 NiPSysSphericalCollider::NiPSysSphericalCollider
// Adapted bodies: none
// CI hash: 0xfba4c0 ??0NiPSysSphericalCollider@@QEAA@M_N0PEAX1M@Z
#include "NiPSysSphericalCollider_fba4c0.h"

#include <cfloat>

// Initializes a spherical particle collider with its target node, radius, and invalid cached transforms.
NiPSysSphericalCollider::NiPSysSphericalCollider(
    float a_bounce,
    bool a_spawnOnCollide,
    bool a_dieOnCollide,
    void* a_spawnModifier,
    void* a_colliderObj,
    float a_radius)
    : SphereColliderBase(a_bounce, a_spawnOnCollide, a_dieOnCollide, a_spawnModifier)
    , colliderObj40(a_colliderObj)
    , radius48(1.0f)
    , flags4C(0u)
    , scaledRadius50(1.0f)
    , lastPos54()
{
    // NOTE: original zeroes worldPos84 and the x of invWorldPosB8 here and overwrites them below unread.
    worldPos84.x = 0.0f;
    worldPos84.y = 0.0f;
    worldPos84.z = 0.0f;
    invWorldPosB8.x = 0.0f;
    if (a_radius >= 0.0f) {
        radius48 = a_radius;
    }

    invWorldPosB8.y = -FLT_MAX;
    invWorldPosB8.z = -FLT_MAX;
    invWorldPosB8.x = -FLT_MAX;
    worldPos84 = invWorldPosB8;

    invWorldRot94 = g_sphereColliderIdentityMat;
    invWorldScaleC4 = -FLT_MAX;
    worldScale90 = -FLT_MAX;
    worldRot60 = invWorldRot94;
}
