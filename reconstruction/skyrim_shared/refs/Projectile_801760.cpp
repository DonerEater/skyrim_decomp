// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Projectile::Sync3DWithReference from the cited sibling files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f2.cpp:57
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:7465
// rotate, elevate, node, rotation, yaw, pitch, roll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); other names are labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x801760 Projectile::Sync3DWithReference
#include "Projectile_801760.h"

// Moves the projectile's 3D, or the given object, to where the reference is. On request it also takes the
// reference's rotation and tilts along the flight path.
void Projectile::Sync3DWithReference(bool rotate, bool elevate, NiAVObject* node)
{
    if (!node) {
        node = Get3D2();
    }
    if (node) {
        node->local.translate = data.location;
        if (rotate) {
            NiMatrix3 rotation;
            rotation.SetEulerAnglesZXY(data.angle.z, data.angle.x, data.angle.y);
            node->local.rotate = rotation;
        }
        if (elevate && DoesArcReorientation()) {
            NiMatrix3 rotation = node->local.rotate;
            float     yaw;
            float     pitch;
            float     roll;
            rotation.ToEulerAnglesZXY(yaw, pitch, roll);
            pitch = -NiASin(velocity.z);
            rotation.SetEulerAnglesZXY(yaw, pitch, roll);
            node->local.rotate = rotation;
        }
    }
}
