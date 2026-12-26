// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; layouts and slots come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_b_f5.cpp:381
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:1174 (an older version; read after drafting, nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7f9e80 Projectile::Init3D
// Adapted bodies: Projectile::Init3D from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "Projectile_7f9e80.h"

#include <math.h>

// Places the freshly loaded model of the projectile and starts its particles and animations.
void Projectile::Init3D()
{
    NiAVObject* object = Get3D2();
    if (object) {
        object->local.scale = fabsf(scale);

        // NOTE: original; the model is asked for and tested a second time before it is placed.
        NiAVObject* placed = Get3D2();
        if (placed) {
            placed->local.translate = data.location;
            NiMatrix3 rotation;
            rotation.SetEulerAnglesZXY(data.angle.z, data.angle.x, data.angle.y);
            placed->local.rotate = rotation;
        }

        object->SetSelectiveUpdate(false);
        if (object->AsNode() && BSFadeNode::HasAddonMarkerFlag(object->AsNode())) {
            AddMasterParticleAddonNodes(object->AsNode());
        }

        BSTSmartPointer<BSAnimationGraphManager> manager;
        if (!GetAnimationGraphManagerImpl(manager)) {
            NiTimeController::StartAnimations(object);
        }
    }
}
