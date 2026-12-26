// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetRadius from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:211
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11337
// kRadiusEpsilon: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2ffd70 TESObjectREFR::GetRadius
#include "TESObjectREFR_2ffd70.h"

constexpr float kRadiusEpsilon = 0.001f;

// Returns the reference's radius, taken from its base form and extra data, and caches it while its 3D is loaded.
float TESObjectREFR::GetRadius() const
{
    if (loadedData && loadedData->cachedRadius >= 0.0f) {
        return loadedData->cachedRadius;
    }

    float radius = 0.0f;
    if (HasRadiusOverride()) {
        radius = extraList.GetRadius();
    }

    TESBoundObject* base = data.objectReference;
    switch (base->formType) {
    case FormType::Light: {
        const std::uint32_t lightRadius = static_cast<TESObjectLIGH*>(base)->data.radius;
        radius = extraList.GetRadius() + static_cast<float>(lightRadius);
        break;
    }
    case FormType::Static:
        if (base == g_static31df280) {
            radius = extraList.GetRadius();
            if (IsNearZero(radius, kRadiusEpsilon)) {
                radius = static_cast<float>(g_defaultRadius20a8580.data.i);
            }
        }
        break;
    case FormType::Projectile: {
        TESObjectLIGH* light = static_cast<BGSProjectile*>(base)->data.light;
        if (light) {
            radius = static_cast<float>(light->data.radius);
        } else {
            radius = 0.0f;
        }
        radius += extraList.GetRadius();
        break;
    }
    }

    if (loadedData) {
        loadedData->cachedRadius = radius;
    }
    return radius;
}
