// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing; the cited f4_decomp AddThreat has the same start with many more steps; the New Vegas AddThreat, which makes the same tests, was read later for comparison
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a7e90.cpp:457
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:3020
// Adapted bodies: BGSProjectile::HasAltTrigger from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a7e90.cpp:115, MagicItemTraversalFunctor and HealthDamageFunctor constructors from :142 and :158 there (CC0-1.0)
// BGSExplosion, BGSProjectile: EXE_RTTI; partial views, BGSExplosion without its base classes behind the first one
// HealthDamageFunctor, pCaster, pTarget, Result, kResult, fValue, pObject, HasAltTrigger: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HasExplosion: GUESS(low); a name for the flag test the sibling writes out
// MagicItemTraversalFunctor, MagicItemTraversalFunctor::~MagicItemTraversalFunctor, MagicItemTraversalFunctor::operator(), a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/MagicItemTraversalFunctor.h
// BGSProjectileData, flags, gravity, speed, range, light, muzzleFlashLight, tracerChance, explosionProximity, BGSProjectileData::explosionTimer, explosionType, activeSoundLoop, muzzleFlashDuration, fadeOutTime, force, countdownSound, deactivateSound, defaultWeaponSource, coneSpread, collisionRadius, kExplosion, kExplosionAltTrigger: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSProjectile.h
// BGSExplosionData::damage (BGSExplosion::damage here): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BGSExplosion.h
// kUnk0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the lowest of the projectile's flags
// base, radius, damage, delay, explosion, functor, unk030, unk2C, unk4C: GUESS(low)
// BSContainer::ForEachResult: from bscore/ForEachResult_864600.h; CombatThreatMap: from skyrim/ai/combat/CombatThreatMap_7f8e30.h; Projectile: from skyrim_shared/refs/Projectile_864600.h; MagicItem: from skyrim_shared/magic/MagicItem_6d63e0.h; labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/ForEachResult_864600.h"
#include "skyrim/ai/combat/CombatThreatMap_7f8e30.h"
#include "skyrim_shared/magic/MagicItem_6d63e0.h"
#include "skyrim_shared/refs/Projectile_864600.h"

// Is shown the effects of a magic item one by one.
class MagicItemTraversalFunctor
{
public:
    // Starts without a result.
    MagicItemTraversalFunctor() : kResult() {}
    virtual ~MagicItemTraversalFunctor() {}                                // 00
    virtual BSContainer::ForEachResult operator()(Effect* a_effect) = 0;  // 01

    // What a search has gathered so far: a sum or an object.
    union Result
    {
        float fValue;
        void* pObject;
    } kResult;  // 08
};
static_assert(sizeof(MagicItemTraversalFunctor) == 0x10, "MagicItemTraversalFunctor size");

// Sums the damage to health that the effects do.
class HealthDamageFunctor : public MagicItemTraversalFunctor
{
public:
    // Looks at every effect, whoever casts it and at whom.
    HealthDamageFunctor() : pCaster(nullptr), pTarget(nullptr) {}
    BSContainer::ForEachResult operator()(Effect* a_effect) override;  // 01

    TESObjectREFR* pCaster;  // 10
    TESObjectREFR* pTarget;  // 18
};
static_assert(sizeof(HealthDamageFunctor) == 0x20, "HealthDamageFunctor size");

// Partial view: the base classes TESFullName, TESModel, TESEnchantableForm, BGSPreloadable and TESImageSpaceModifiableForm are left out.
class BGSExplosion : public TESBoundObject
{
public:
    std::uint32_t unk030[39];  // 030
    float         damage;      // 0CC
};
static_assert(offsetof(BGSExplosion, damage) == 0xCC, "BGSExplosion::damage offset");

struct BGSProjectileData
{
    enum : std::uint32_t
    {
        kExplosion = 1,
        kExplosionAltTrigger
    };

    std::uint32_t flags;                // 00; the flags, and the type in the upper half
    float         gravity;              // 04
    float         speed;                // 08
    float         range;                // 0C
    void*         light;                // 10
    void*         muzzleFlashLight;     // 18
    float         tracerChance;         // 20
    float         explosionProximity;   // 24
    float         explosionTimer;       // 28
    std::uint32_t unk2C;                // 2C
    BGSExplosion* explosionType;        // 30
    void*         activeSoundLoop;      // 38
    float         muzzleFlashDuration;  // 40
    float         fadeOutTime;          // 44
    float         force;                // 48
    std::uint32_t unk4C;                // 4C
    void*         countdownSound;       // 50
    void*         deactivateSound;      // 58
    void*         defaultWeaponSource;  // 60
    float         coneSpread;           // 68
    float         collisionRadius;      // 6C
};
static_assert(offsetof(BGSProjectileData, explosionType) == 0x30, "BGSProjectileData::explosionType offset");
static_assert(offsetof(BGSProjectileData, collisionRadius) == 0x6C, "BGSProjectileData::collisionRadius offset");

// What projectiles of one kind are made from.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    // Whether the projectile explodes.
    bool HasExplosion() const { return ((data.flags >> BGSProjectileData::kExplosion) & 1) != 0; }
    // Whether something other than the impact sets the explosion off.
    bool HasAltTrigger() const { return ((data.flags >> BGSProjectileData::kExplosionAltTrigger) & 1) != 0; }

    BGSProjectileData data;  // 080
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// The lowest flag of a projectile.
constexpr std::uint32_t kUnk0 = 1 << 0;

inline BGSProjectile* Projectile::GetProjectileBase() const
{
    return static_cast<BGSProjectile*>(GetObjectReference());
}
