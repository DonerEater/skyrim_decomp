// Source exposure: mixed (community declarations; sibling sources for resemblance only; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrenadeProjectile, NiAVObject, hkpCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the members at the offsets of the listing
// GrenadeProjectile::Function7ec1f0, a_body, a_point, a_direction, ControllerBody1066240, ControllerBody1066240::Slot01 to ControllerBody1066240::Slot10, BodyLink1048140, BodyLink1048140::collidable, BodyLink1048140::unk00, Function1048140, Function4202f0, a_link, a_flags, a_owner, Get3D, GrenadeProjectile::GetExplosionProximity, GrenadeProjectile::kNoIndex: GUESS(low); the body types and helpers as the merged skyrim_shared/actors/PlayerCharacter_755c20.h and unmapped/support/FreeFunction_4202f0.h name them
// hkpCollidable::unk00: GUESS(low)
// From the included headers, labelled there: TESForm, TESObjectREFR, TESBoundObject, OBJ_REFR, ActorValueOwner, Actor (skyrim_shared/refs/TESObjectREFR_6b2000.h); Projectile, BGSProjectile (skyrim_shared/refs/BGSProjectile_7ec1f0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BGSProjectile_7ec1f0.h"

// guess: the time after which a grenade of this actor goes off. The body, merged in unmapped/support/FreeFunction_4202f0.h,
// uses no argument and is declared without one there; the image passes the actor value owner here.
float Function4202f0(ActorValueOwner* a_owner);  // callee at 0x4202f0

struct hkpCollidable
{
    void* unk00;  // 00
};

class BodyLink1048140
{
public:
    std::uint64_t unk00[4];    // 00
    hkpCollidable collidable;  // 20
};
static_assert(offsetof(BodyLink1048140, collidable) == 0x20, "BodyLink1048140::collidable offset");

class ControllerBody1066240
{
public:
    virtual ~ControllerBody1066240();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual BodyLink1048140* Slot10();  // 10
};

NiAVObject* Function1048140(BodyLink1048140* a_link, std::uint32_t a_flags);  // callee at 0x1048140

// The scene object that the body moves.
inline NiAVObject* Get3D(ControllerBody1066240* a_body)
{
    BodyLink1048140* const link = a_body->Slot10();
    return Function1048140(link, 0);
}

class GrenadeProjectile : public Projectile
{
public:
    // guess: stands for no particular part of the body that was hit.
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // The distance at which the projectile goes off near a target, from its base form.
    float GetExplosionProximity() const { return static_cast<BGSProjectile*>(data.objectReference)->data.explosionProximity; }

    void Function7ec1f0(ControllerBody1066240* a_body, const NiPoint3& a_point, const NiPoint3& a_direction);
};
