// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e07f0 BeamProjectile::Function7e07f0
// CI hash: 0x7e07f0 ?Function7e07f0@BeamProjectile@@QEAAMXZ
// Adapted bodies: none
#include "BeamProjectile_7e07f0.h"

// How far the beam's end bone is moved along the y axis of its parent, or 0.0 when the bone is missing.
float BeamProjectile::Function7e07f0()
{
    static BSFixedString s_beamEndName(kBeamEndBoneName);
    NiAVObject* node = Get3D2();
    NiAVObject* bone = node->LookupBoneNodeByName(&s_beamEndName, true);
    if (bone) {
        return bone->local.translate.y;
    }
    return 0.0f;
}
