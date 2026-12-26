// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValueOwner::SetBaseActorValue, ActorValueOwner::ModActorValue, ActorValueOwner::SetActorValue, ActorValueOwner::GetIsPlayerOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValueOwner::Get_weapon_speed, ActorValueOwner::ModBaseActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValue, ACTOR_VALUE_MODIFIER, TESObjectWEAP, WEAPON_TYPE, kWeaponSpeedMult, TESObjectWEAP::speed, TESObjectWEAP::animationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectWEAP::IsTwoHanded, kLeftWeaponSpeedMult, kNeutralSpeedMult, kSpeedMultTolerance, g_twoHandedSpeedMult20a7c40, a_weapon, a_leftHand: GUESS(low)
// TESObjectWEAP::IsMelee: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

enum class ActorValue : std::uint32_t
{
    kWeaponSpeedMult = 0x55
};

enum class ACTOR_VALUE_MODIFIER : std::uint32_t
{
};

constexpr ActorValue kLeftWeaponSpeedMult = static_cast<ActorValue>(0x84);

enum class WEAPON_TYPE : std::uint32_t
{
    kHandToHandMelee = 0,
    kOneHandSword = 1,
    kOneHandDagger = 2,
    kOneHandAxe = 3,
    kOneHandMace = 4,
    kTwoHandSword = 5,
    kTwoHandAxe = 6,
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

extern float g_twoHandedSpeedMult20a7c40;

class TESObjectWEAP
{
public:
    bool IsTwoHanded() const
    {
        switch (static_cast<WEAPON_TYPE>(animationType))
        {
        case WEAPON_TYPE::kTwoHandSword:
        case WEAPON_TYPE::kTwoHandAxe:
        case WEAPON_TYPE::kBow:
        case WEAPON_TYPE::kCrossbow:
            return true;
        default:
            return false;
        }
    }

    bool IsMelee() const
    {
        const int type = static_cast<int>(static_cast<std::int8_t>(animationType));
        return static_cast<unsigned int>(type + 1) <= 7;
    }

    std::uint8_t unk000[0x170];
    float speed;
    std::uint8_t unk174[0x29];
    std::uint8_t animationType;
};
static_assert(offsetof(TESObjectWEAP, speed) == 0x170, "TESObjectWEAP speed offset");
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP animationType offset");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(ActorValue a_akValue);
    virtual float GetPermanentActorValue(ActorValue a_akValue);
    virtual float GetBaseActorValue(ActorValue a_akValue);
    virtual void SetBaseActorValue(ActorValue a_akValue, float a_value);
    virtual void ModBaseActorValue(ActorValue a_akValue, float a_value);
    virtual void ModActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);
    virtual void SetActorValue(ActorValue a_akValue, float a_value);
    virtual bool GetIsPlayerOwner() const;

    static constexpr float kNeutralSpeedMult = 1.0f;
    static constexpr float kSpeedMultTolerance = 0.001f;

    float Get_weapon_speed(TESObjectWEAP* a_weapon, bool a_leftHand);
};
static_assert(sizeof(ActorValueOwner) == 0x8, "ActorValueOwner size");
