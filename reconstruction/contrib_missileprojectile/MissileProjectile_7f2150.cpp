// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's class tables; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from missileprojectile.cpp:665 of fnv_decomp and checked against the pinned image listing; f3blk_007c0000_o2.cpp:40873 of f3_decomp was read for comparison
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/missileprojectile.cpp:665
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:40873
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7f2150 MissileProjectile::Process3D
// p3D: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// node, bound, fromBound, length, updateData: GUESS(low)
// Adapted bodies: MissileProjectile::Process3D, from missileprojectile.cpp:665 (CC0-1.0).
#include "MissileProjectile_7f2150.h"

// Prepares the model: shows the tracer part or the plain part, and moves a tracer back so that it starts behind the muzzle.
void MissileProjectile::Process3D()
{
    NiAVObject* p3D = Get3D2();
    if (p3D && IsKindOf(p3D->GetRTTI(), &NiRTTI_NiNode)) {
        NiNode* node = static_cast<NiNode*>(p3D);
        node->SetAppCulled(false);
        if (GetProjectileBase()->data.tracerChance > 0.0f) {
            if (GetChildAt(node, 0)) {
                node->children.GetAt(0)->SetAppCulled(IsTracer());
            }
            if (GetChildAt(node, 1)) {
                node->children.GetAt(1)->SetAppCulled(!IsTracer());
            }
        }
        if (IsTracer()) {
            const NiBound  bound = node->worldBound;
            const NiPoint3 fromBound = node->local.translate - bound.center;
            const float    length = fromBound.Length() + bound.radius;
            Function7ffa80(NiPoint3(0.0f, length, 0.0f));
            sub_140752ED0(false, true, false);
            NiUpdateData updateData = {};
            node->UpdateWorldData(&updateData);
            if (distanceMoved > range) {
                node->SetAppCulled(true);
            }
        }
    }
}
