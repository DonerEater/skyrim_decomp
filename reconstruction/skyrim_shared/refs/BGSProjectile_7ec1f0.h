// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: declarations follow the community classes; the offsets the units use were checked against their pinned image listings
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The projectile and its base form, declared once for the units that use them; partial views: slots and members that no unit uses are named by number.
// Adapted bodies: Projectile::GetExplosionTimer (f4blk_140a30000_0_f2.cpp:254)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a30000_0_f2.cpp:254
// Projectile::GetExplosionTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSProjectile, BGSProjectile::data, BGSProjectileData, BGSProjectileData::gravity, BGSProjectileData::speed, BGSProjectileData::light, BGSProjectileData::explosionProximity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Projectile, Projectile::GetPowerSpeedMult, Projectile::GetWeaponSpeedMult, Projectile::AddImpact, Projectile::impacts, Projectile::velocity, Projectile::linearVelocity, Projectile::light, Projectile::actorCause, Projectile::shooter, Projectile::power, Projectile::speedMult, Projectile::range, Projectile::livingTime, Projectile::weaponDamage, Projectile::transparency, Projectile::explosionTimer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// a_ref, a_targetLoc, a_velocity, a_collidable, a_arg6, a_arg7, ActorCause, BSLight, ImpactData, TESObjectLIGH, hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::GetShooter, Projectile::SlotA2 to Projectile::SlotC1, BGSProjectile::unk30, BGSProjectileData::unk00, BGSProjectileData::unk0C, BGSProjectileData::unk18, Projectile::unk0B0, Projectile::unk0F0, Projectile::unk118, Projectile::unk12C: GUESS(low)
// TESObjectREFR, TESBoundObject, ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class ActorCause;
class BSLight;
class TESObjectLIGH;
struct ImpactData;
struct hkpCollidable;

struct BGSProjectileData
{
    std::uint32_t  unk00;               // 00
    float          gravity;             // 04
    float          speed;               // 08
    std::uint32_t  unk0C;               // 0C
    TESObjectLIGH* light;               // 10
    std::uint32_t  unk18[3];            // 18
    float          explosionProximity;  // 24
};
static_assert(offsetof(BGSProjectileData, explosionProximity) == 0x24, "BGSProjectileData::explosionProximity offset");

// The base form of a projectile. The bases after the bound object are left out.
class BGSProjectile : public TESBoundObject
{
public:
    ~BGSProjectile() override;  // 00

    std::uint64_t     unk30[0xA];  // 30
    BGSProjectileData data;        // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

class Projectile : public TESObjectREFR
{
public:
    ~Projectile() override;  // 00
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6(); virtual void SlotA7();
    virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD();
    virtual void SlotAE();
    virtual float GetPowerSpeedMult() const;  // AF
    virtual float GetWeaponSpeedMult() const;  // B0
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6();
    virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC();
    virtual void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::uint32_t a_arg6, bool a_arg7);  // BD; the community declaration has the sixth argument signed and the last one as a 32-bit number
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1();

    // The reference that fired the projectile.
    ObjectRefHandle GetShooter() const { return shooter; }

    // The time left before the projectile goes off.
    float GetExplosionTimer() const { return explosionTimer; }

    BSSimpleList<ImpactData*> impacts;         // 0A0
    std::uint64_t             unk0B0[8];       // 0B0
    std::uint64_t             unk0F0;          // 0F0
    NiPoint3                  velocity;        // 0F8
    NiPoint3                  linearVelocity;  // 104
    NiPointer<BSLight>        light;           // 110
    void*                     unk118;          // 118
    NiPointer<ActorCause>     actorCause;      // 120
    ObjectRefHandle           shooter;         // 128
    std::uint32_t             unk12C[0x19];    // 12C
    float                     power;           // 190
    float                     speedMult;       // 194
    float                     range;           // 198
    float                     livingTime;      // 19C
    float                     weaponDamage;    // 1A0
    float                     transparency;    // 1A4
    float                     explosionTimer;  // 1A8
};
static_assert(offsetof(Projectile, linearVelocity) == 0x104, "Projectile::linearVelocity offset");
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(offsetof(Projectile, speedMult) == 0x194, "Projectile::speedMult offset");
static_assert(offsetof(Projectile, explosionTimer) == 0x1A8, "Projectile::explosionTimer offset");
