// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; solved units of this project).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing; declarations follow it and the community headers, offsets come from the listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_b_o2.cpp:126
// 0x4b76f0 BSTerrainEffect::SetupTerrainEffect
// Adapted bodies: BSTerrainEffect::SetupTerrainEffect from the cited sibling.
#include "BSTerrainEffect_4b76f0.h"

// Loads the effect model once and places it where the target reference is.
bool BSTerrainEffect::SetupTerrainEffect(const char* a_modelName, const BSPointerHandle<TESObjectREFR>& a_handle, std::uint32_t a_collisionFilter)
{
    if (!initialized) {
        if (InitializeModel(a_modelName)) {
            hTarget = a_handle;
            ObjectRefPtr17ebe0 target(hTarget);
            if (target) {
                NiMatrix3 rotation;
                orientation.FromRotation(target->GetRotationMatrix(rotation));
                location = target->data.location;
                cell = g_tes32303b8->GetCell(location);
                collisionFilter = a_collisionFilter;
                UpdateEffectTransform();
            }
        }
    }
    return initialized;
}
