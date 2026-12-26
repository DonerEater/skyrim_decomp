// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::GetRadius and IsNearZero from the cited sibling file (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:211
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:11337
// TESObjectREFR, FormType::Light, FormType::Static, FormType::Projectile, TESBoundObject, BGSProjectile, BGSProjectileData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// data, radius, flags, types, gravity, speed, range, light: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetRadius, IsNearZero, value, epsilon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_static31df280, g_defaultRadius20a8580, kRadiusEpsilon, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESBoundObject_2ffd70.h"
#include "../../bsmain/Setting_86b5d0.h"
#include "TESObjectREFR_180a90.h"

struct BGSProjectileData
{
    std::uint16_t  flags;    // 00
    std::uint16_t  types;    // 02
    float          gravity;  // 04
    float          speed;    // 08
    float          range;    // 0C
    TESObjectLIGH* light;    // 10
};

// Partial view of a projectile form.
class BGSProjectile : public TESBoundObject
{
public:
    std::uint8_t      unk30[0x50];  // 30
    BGSProjectileData data;       // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

extern TESBoundObject*                 g_static31df280;         // data at 0x31df280
extern SettingT<GameSettingCollection> g_defaultRadius20a8580;  // data at 0x20a8580

// Whether a value lies within a small distance of zero.
inline bool IsNearZero(float value, float epsilon)
{
    if (value > 0.0f) {
        return value < epsilon;
    }
    return -value < epsilon;
}
