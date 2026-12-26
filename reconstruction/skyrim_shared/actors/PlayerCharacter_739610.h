// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class shape follows skyrim_shared/inventory/ArmorRatingVisitor.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, ActorValueOwner, GetActorValue, ActorValue, InventoryEntryData, TESBoundObject, TESObjectARMO, TESObjectARMO::GetSkill, ArmorRatingVisitorBase, GetArmorFinalRating, HandleEntryPoint, IItemChangeVisitor, HaveNotVisitedArmor, VisitArmor, Visit, armorSum, armorPerks, lightArmorRating, heavyArmorRating, formType, object, actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::GetArmorValue, ActorValueOwner::GetArmorRatingSkillMultiplier: CRASHLOGGER_PDB(59818@2026.10.24)
// kFormTypeArmor, kEntryPointArmorRating, unknown1BC, unknown00, Unk02, Unk03: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::uint32_t
{
    kHeavyArmor = 0x0B,
    kLightArmor = 0x0C,
    kArmorPerks = 0x41
};

constexpr std::uint8_t  kFormTypeArmor = 0x1A;
constexpr std::uint32_t kEntryPointArmorRating = 0x55;

class TESBoundObject
{
public:
    std::uint8_t unknown00[0x1A];
    std::uint8_t formType;  // 1A
};

class TESObjectARMO : public TESBoundObject
{
public:
    std::int32_t GetSkill() const;  // compared callee: 0x27edf0

    std::uint8_t unknown1B[0x1BC - 0x1B];
    std::int32_t unknown1BC;  // 1BC
};
static_assert(offsetof(TESObjectARMO, unknown1BC) == 0x1BC, "TESObjectARMO::unknown1BC offset");

class InventoryEntryData
{
public:
    TESBoundObject* object;  // 00
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(ActorValue a_value);  // 01

    static float GetArmorRatingSkillMultiplier(const ActorValueOwner* a_owner, float a_skill);  // compared callee: 0x41f450
};

class Actor
{
public:
    std::uint8_t    unknown00[0xB8];
    ActorValueOwner actorValueOwner;  // B8
};

float GetArmorFinalRating(InventoryEntryData* a_entry, float a_armorPerks, float a_skillMultiplier);  // compared callee: 0x2295e0
void  HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, TESObjectARMO* a_armor, float* a_value);  // compared callee: 0x38cff0

class IItemChangeVisitor
{
public:
    virtual ~IItemChangeVisitor() {}
    virtual std::uint32_t Visit(InventoryEntryData* a_entryData);  // 01
    virtual void          Unk02();                                 // 02
    virtual void          Unk03();                                 // 03
};

// Adds up the armor rating of each worn piece it is shown.
class ArmorRatingVisitorBase : public IItemChangeVisitor
{
public:
    // Reads the armor perk value and both skill multipliers of the actor.
    explicit ArmorRatingVisitorBase(Actor* a_actor) :
        actor(a_actor), armorSum(0.0f), armorPerks(0.0f), lightArmorRating(0.0f), heavyArmorRating(0.0f)
    {
        ActorValueOwner* owner = &a_actor->actorValueOwner;
        armorPerks = owner->GetActorValue(ActorValue::kArmorPerks);
        lightArmorRating = ActorValueOwner::GetArmorRatingSkillMultiplier(owner, owner->GetActorValue(ActorValue::kLightArmor));
        heavyArmorRating = ActorValueOwner::GetArmorRatingSkillMultiplier(owner, owner->GetActorValue(ActorValue::kHeavyArmor));
    }

    ~ArmorRatingVisitorBase() override {}

    // Adds the rating of one armor entry, after the armor perk entry point (inline copy needed for GetArmorValue; matched at 0x73ae00 in inventory/ArmorRatingVisitor.cpp).
    std::uint32_t Visit(InventoryEntryData* a_entryData) override
    {
        TESObjectARMO* armor = static_cast<TESObjectARMO*>(a_entryData->object);
        if (armor && armor->formType == kFormTypeArmor && armor->unknown1BC != 2 && HaveNotVisitedArmor(armor)) {
            const float skill = armor->GetSkill() == static_cast<std::int32_t>(ActorValue::kLightArmor) ? lightArmorRating : heavyArmorRating;
            float       rating = GetArmorFinalRating(a_entryData, armorPerks, skill);
            HandleEntryPoint(kEntryPointArmorRating, actor, armor, &rating);
            armorSum += rating;
            VisitArmor(armor);
        }
        return 1;
    }

    virtual bool HaveNotVisitedArmor(TESObjectARMO* a_armor);  // 04
    virtual void VisitArmor(TESObjectARMO* a_armor);           // 05

    Actor* actor;             // 08
    float  armorSum;          // 10
    float  armorPerks;        // 14
    float  lightArmorRating;  // 18
    float  heavyArmorRating;  // 1C
};
static_assert(sizeof(ArmorRatingVisitorBase) == 0x20, "ArmorRatingVisitorBase size");

class PlayerCharacter : public Actor
{
public:
    float GetArmorValue(InventoryEntryData* a_entry);
};
