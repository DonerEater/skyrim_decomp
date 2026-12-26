// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies to the calls and layouts of the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:327
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:212
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11336
// IsNearZero, epsilon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a free function there too
// TESObjectLIGH, TESObjectLIGH::data, OBJ_LIGH, OBJ_LIGH::time, OBJ_LIGH::radius, LOADED_REF_DATA, LOADED_REF_DATA::unk00, LOADED_REF_DATA::currentWaterType, LOADED_REF_DATA::relevantWaterHeight, LOADED_REF_DATA::cachedRadius: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectLIGH::unk30, g_static31df280, g_defaultRadius20a8580, kRadiusEpsilon: GUESS(low)
// From the included headers, labelled there: BSReadWriteLock (bscore/BSReadWriteLock.h); FormType, TESForm, TESObjectREFR, TESBoundObject, OBJ_REFR, ExtraDataList (skyrim_shared/refs/TESObjectREFR_6b2000.h); BGSProjectile (skyrim_shared/refs/BGSProjectile_7ec1f0.h); Setting (skyrim_shared/forms/Setting_692eb0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/Setting_692eb0.h"
#include "skyrim_shared/refs/BGSProjectile_7ec1f0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

struct OBJ_LIGH
{
    std::int32_t  time;    // 00
    std::uint32_t radius;  // 04
};

// The base form of a light. Partial view: the bases after the first one (name, model, icons, weight, value, destruction, equip type) stand among the unnamed members.
class TESObjectLIGH : public TESBoundAnimObject
{
public:
    std::uint64_t unk30[0x16];  // 30
    OBJ_LIGH      data;         // E0
};
static_assert(offsetof(TESObjectLIGH, data) == 0xE0, "TESObjectLIGH::data offset");

struct LOADED_REF_DATA
{
    std::uint64_t unk00[3];             // 00
    TESWaterForm* currentWaterType;     // 18
    float         relevantWaterHeight;  // 20
    float         cachedRadius;         // 24, negative until it is computed
};
static_assert(offsetof(LOADED_REF_DATA, cachedRadius) == 0x24, "LOADED_REF_DATA::cachedRadius offset");

extern TESBoundObject* g_static31df280;  // data at 0x31df280, the static form whose references show a radius
extern Setting         g_defaultRadius20a8580;  // data at 0x20a8580

// True when the value lies within the tolerance around zero.
inline bool IsNearZero(float value, float epsilon)
{
    if (value > 0.0f) {
        return value < epsilon;
    }
    return -value < epsilon;
}

// Below this a radius counts as zero.
constexpr float kRadiusEpsilon = 0.001f;

// The cached radius, or the one its base form and extra data give, which is then cached.
inline float TESObjectREFR::GetRadius()
{
    if (loadedData && loadedData->cachedRadius >= 0.0f) {
        return loadedData->cachedRadius;
    }
    float radius = 0.0f;
    if (HasRadiusOverride()) {
        radius = extraList.GetRadius();
    }
    TESBoundObject* const base = data.objectReference;
    switch (base->GetFormType()) {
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
        const TESObjectLIGH* const light = static_cast<BGSProjectile*>(base)->data.light;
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
