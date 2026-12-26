// Source exposure: mixed (the pinned image listing; sibling source and CommonLibSSE-NG declarations through the merged headers named below).
// Code origin: the spell and its data are adapted from the merged skyrim_shared/magic/SpellItem_154fe0.h; the magic item and the factory come from the included ConcreteFormFactory_14d8a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148
// Adapted bodies: SpellItem::SpellItem, SpellItem::Data::Data, from skyrim_shared/magic/SpellItem_154fe0.{h,cpp}, which adapts momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148 (CC0-1.0)
// SpellItem::SpellItem, SpellItem::Data::Data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); it is inlined here, and the merged SpellItem_154fe0.h only declares it
// SpellItem, SpellItem::Data, costOverride, flags, spellType, chargeTime, castingType, delivery, castDuration, range, castingPerk, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a second declaration of the class of SpellItem_154fe0.h, whose bases are not the ones of the factory's form
// BGSEquipType, BGSMenuDisplayObject, BGSEquipSlot, BGSPerk, GetEquipSlot, SetEquipSlot, equipSlot, menuDispObject, a_slot, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDefaultObject_154440, a_index, kSpellFormType, kEitherHandEquipIndex: GUESS(low)
#pragma once

#include "ConcreteFormFactory.h"
#include "ConcreteFormFactory_14d8a0.h"

class BGSEquipSlot;
class BGSPerk;

// Returns one of the game's default objects by its index.
TESForm* GetDefaultObject_154440(std::int32_t a_index);  // callee at 0x154440

class BGSEquipType : public BaseFormComponent
{
public:
    BGSEquipType();                                         // callee at 0x1d7200
    ~BGSEquipType() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual BGSEquipSlot* GetEquipSlot() const;             // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot);        // 05

    BGSEquipSlot* equipSlot;  // 08
};
static_assert(sizeof(BGSEquipType) == 0x10, "BGSEquipType size");

class BGSMenuDisplayObject : public BaseFormComponent
{
public:
    BGSMenuDisplayObject();                                 // callee at 0x1d8f40
    ~BGSMenuDisplayObject() override;                       // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESBoundObject* menuDispObject;  // 08
};
static_assert(sizeof(BGSMenuDisplayObject) == 0x10, "BGSMenuDisplayObject size");

// The form type of a spell. The shared FormType names only the types of the factories that used it so far.
constexpr FormType kSpellFormType = static_cast<FormType>(0x16);

// The default object that is the slot for either hand.
constexpr std::int32_t kEitherHandEquipIndex = 0x15;

class SpellItem : public MagicItem, public BGSEquipType, public BGSMenuDisplayObject, public TESDescription
{
public:
    class Data
    {
    public:
        // Starts with no cost override.
        Data() :
            costOverride(-1)
        {
        }

        std::int32_t costOverride;             // 00
        std::uint32_t flags;                   // 04
        std::uint32_t spellType;               // 08
        float chargeTime;                      // 0C
        MagicSystem::CastingType castingType;  // 10
        MagicSystem::Delivery delivery;        // 14
        float castDuration;                    // 18
        float range;                           // 1C
        BGSPerk* castingPerk;                  // 20
    };
    static_assert(sizeof(Data) == 0x28, "SpellItem::Data size");

    // Records the form type, resets the spell data and takes the equip slot that either hand can use.
    SpellItem()
    {
        formType = kSpellFormType;
        data.costOverride = -1;
        data.flags = 0;
        data.spellType = 0;
        data.chargeTime = 0.0f;
        data.castingType = MagicSystem::CastingType::kScroll;
        data.delivery = MagicSystem::Delivery::kTotal;
        data.castDuration = 0.0f;
        data.range = 0.0f;
        data.castingPerk = nullptr;
        MagicItem::InitializeData();
        BGSEquipType* equipType = this;
        equipType->SetEquipSlot(reinterpret_cast<BGSEquipSlot*>(GetDefaultObject_154440(kEitherHandEquipIndex)));
    }
    ~SpellItem() override;  // 00

    Data data;  // C0
};
static_assert(offsetof(SpellItem, data) == 0xC0, "SpellItem::data offset");
static_assert(sizeof(SpellItem) == 0xE8, "SpellItem size");
