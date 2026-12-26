// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Projectile::GetRotation from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4_mnipoint3copy.cpp:682
// sptarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// angles: GUESS(low); other names are labelled in the headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8018c0 Projectile::GetRotation
#include "Projectile_8018c0.h"

// Gives the rotation the projectile starts with: towards its target when it has one to use, else that of the node it
// is fired from.
void Projectile::GetRotation(NiMatrix3& arRotation, NiAVObject* apFireNode)
{
    arRotation = g_identityRotation20ced98;
    if (GetDesiredTarget().handle != g_invalidHandle219e55c && ShouldUseDesiredTarget()) {
        const ObjectRefHandlePtr sptarget(GetDesiredTarget());
        const NiPoint3 angles = GetAngleToProjectedTarget(data.location, sptarget.get(), Function7fbfa0(), GetGravity(), LOS_LOCATION_FEET);
        arRotation.SetEulerAnglesZXY(angles.z, angles.x, angles.y);
    } else {
        if (!apFireNode) {
            apFireNode = GetFireNode();
        }
        if (apFireNode) {
            arRotation = apFireNode->world.rotate;
        }
    }
}
