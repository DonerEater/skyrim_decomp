// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2.cpp:145
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_o2.cpp:523
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2_mbstarray.cpp:67 (EnchantmentItem::operator new (operatornew in the origin check))
// EnchantmentItem, Effect, EffectSetting: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the slots by number except the ones used
// baseEffect, GetSpellType, GetCastingType, GetDelivery: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem::InitEnchantment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there, under BGSCreatedObjectManager
// BGSCreatedObjectManager::SetEffectItemData, arEffectDataA (a_effectData here), abWeapon (a_weapon here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DEFAULT_OBJECT::kBaseWeaponEnchantment, DEFAULT_OBJECT::kBaseArmorEnchantment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers are one higher in this build
// AddFormToDataHandler, a_dataHandler, a_form: GUESS(low); as in merged units
// EnchantmentItem::Function640050, a_size, a_enchantment, enchantment, InitEnchantment::baseEnchantment, InitEnchantment::effect, unk*, Unk_*: GUESS(low)
// Adapted bodies: EnchantmentItem::InitEnchantment, from f4blk_140d10000_4_o2.cpp:523; the merged unit skyrim_shared/magic/EnchantmentItem_63f870.cpp holds the same body out of line, as Function63f870
// EnchantmentItem::Data, EnchantmentItem::data, costOverride, EnchantmentItem::Data::flags, castingType, chargeOverride, delivery, spellType, chargeTime, Data::baseEnchantment, wornRestrictions, BGSListForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "../forms/TESDataHandler_219ded8.h"
#include "MagicItem_150df0.h"

class BGSListForm;
class EnchantmentItem;

// Partial view: the base classes after the name are left out.
class EffectSetting : public TESForm, public TESFullName
{
};

// One effect of a magic item.
struct Effect
{
    std::uint64_t  unk00[2];    // 00
    EffectSetting* baseEffect;  // 10
    std::uint64_t  unk18[2];    // 18
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

// The base enchantments among the default objects.
constexpr std::uint32_t kBaseWeaponEnchantment = 0xC6;
constexpr std::uint32_t kBaseArmorEnchantment = 0xC7;

bool AddFormToDataHandler(TESDataHandler* a_dataHandler, TESForm* a_form);  // callee at 0x1b6a70

// Copies the effects into the enchantment.
void SetEffectItemData(const BSTArray<Effect>& a_effectData, EnchantmentItem* a_enchantment);  // callee at 0x63f930

class EnchantmentItem : public MagicItem
{
public:
    EnchantmentItem();  // callee at 0x14daa0

    MagicSystem::SpellType   GetSpellType() const override;    // 53
    MagicSystem::CastingType GetCastingType() const override;  // 55
    MagicSystem::Delivery    GetDelivery() const override;     // 57

    // Takes the block from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static EnchantmentItem* Function640050(const BSTArray<Effect>& a_effectData, bool a_weapon);  // compared: 0x640050

    // Starts from the base enchantment for weapons or armor, takes the effects over and, without a name, uses the name of the first effect.
    void InitEnchantment(const BSTArray<Effect>& a_effectData, bool a_weapon)
    {
        TESForm* baseEnchantment = BGSDefaultObjectManager::GetDefaultObject(a_weapon ? kBaseWeaponEnchantment : kBaseArmorEnchantment);
        if (baseEnchantment) {
            Copy(baseEnchantment);
        } else {
            SetCastingType(a_weapon ? MagicSystem::CastingType::kFireAndForget : MagicSystem::CastingType::kConstantEffect);
            SetDelivery(a_weapon ? MagicSystem::Delivery::kTouch : MagicSystem::Delivery::kSelf);
        }
        if (a_effectData.size() != 0) {
            SetEffectItemData(a_effectData, this);
        }
        if (GetFullNameLength() == 0 && effects.size() > 0) {
            const Effect* effect = effects[0];
            if (effect) {
                SetFullName(effect->baseEffect->GetFullName());
            }
        }
    }

    // The enchantment record.
    struct Data
    {
        std::int32_t             costOverride;      // 00
        std::uint32_t            flags;             // 04
        MagicSystem::CastingType castingType;       // 08
        std::int32_t             chargeOverride;    // 0C
        MagicSystem::Delivery    delivery;          // 10
        std::int32_t             spellType;         // 14
        float                    chargeTime;        // 18
        std::uint32_t            unk1C;             // 1C
        EnchantmentItem*         baseEnchantment;   // 20
        BGSListForm*             wornRestrictions;  // 28
    };
    static_assert(sizeof(Data) == 0x30, "EnchantmentItem::Data size");

    Data data;  // 90
};
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
