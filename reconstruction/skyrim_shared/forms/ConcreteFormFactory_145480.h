// Source exposure: mixed (community declarations; momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the executable's run-time type information; the merged units of 0x1457e0 and 0x145af0, and fo4-private through the second; skyrim_shared/forms/ConcreteFormFactory.h and skyrim_shared/forms/ConcreteFormFactory_268480.h, labelled there; the pinned image listing).
// Code origin: the constructor and InitializeData are adapted from this project's merged units of 0x1457e0 and 0x145af0, the constructor also from the sibling cited below; the factory function is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormType, TESBoundObject, TESFullName, BGSKeywordForm, BSTArray, TESModelTextureSwap, BGSDestructibleObjectForm, formType, TESForm: from skyrim_shared/forms/TESForm_2636c0.h, labelled there
// BGSSoundDescriptorForm, BGSPickupPutdownSounds, TESIcon, BGSMessageIcon, TESWeightForm, BGSEquipType: from skyrim_shared/forms/ConcreteFormFactory_268480.h, skyrim_shared/forms/ConcreteFormFactory_322f30.h and skyrim_shared/forms/ConcreteFormFactory_2734d0.h, labelled there
// ConcreteFormFactory, CreateImpl: from skyrim_shared/forms/ConcreteFormFactory.h, labelled there
// AlchemyItem, MagicItem: STANDIN EXE_RTTI; the product named by the factory's type descriptor, with its bases and their offsets. ConcreteFormFactory_14d8a0.h has a MagicItem with the same members, but on TESForm_264530.h, which defines the form classes a second time and lacks the icon, message icon, weight, equip and sound bases used here
// AlchemyItem::AlchemyItem, MagicItem::MagicItem: EXE_RTTI; the constructors take the class names
// MagicItem::InitializeData, MagicItem::~MagicItem, AlchemyItem::~AlchemyItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 4 and 0 of the tables
// AlchemyItem::InitializeData: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/Shared/Magic/AlchemyItem.cpp:20
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_f4.cpp:239
// Effect, EffectSetting, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// AlchemyItemData, costOverride, flags, addictionItem, addictionChance, consumptionSound, data, messageIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// effects, hostileCount, avEffectSetting, preloadCount, preloadItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kAlchemyItemFormType: GUESS(low); the value is the number in the factory's run-time type name, and the enumeration in TESForm_2636c0.h has no name for it
// Adapted bodies: AlchemyItem::AlchemyItem and InitializeData, from the merged units of 0x1457e0 (skyrim_shared/magic/AlchemyItem_1457e0.cpp) and 0x145af0 (skyrim_shared/magic/AlchemyItem_145af0.cpp); AlchemyItem::AlchemyItem is also treated as adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_f4.cpp:239 (CC0-1.0), which has a body of the same shape
#pragma once

#include <cstddef>
#include <cstdint>

#include "ConcreteFormFactory.h"
#include "ConcreteFormFactory_268480.h"

class Effect;
class EffectSetting;
class SpellItem;

// The form type of an alchemy item (guess: potions, poisons and food).
constexpr FormType kAlchemyItemFormType = static_cast<FormType>(0x2E);

// Anything that carries magic effects.
class MagicItem :
    public TESBoundObject,
    public TESFullName,
    public BGSKeywordForm
{
public:
    MagicItem();                     // callee at 0x14fff0, declared only
    ~MagicItem() override;           // 00
    void InitializeData() override;  // 04, callee at 0x1500b0, declared only

    BSTArray<Effect*> effects;          // 58
    std::int32_t      hostileCount;     // 70
    EffectSetting*    avEffectSetting;  // 78
    std::uint32_t     preloadCount;     // 80
    void*             preloadItem;      // 88
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

// What an alchemy item adds to its magic effects.
struct AlchemyItemData
{
    AlchemyItemData() :
        costOverride(-1),
        flags(0),
        addictionItem(nullptr),
        addictionChance(0.0f),
        consumptionSound(nullptr)
    {}

    std::int32_t            costOverride;      // 00
    std::uint32_t           flags;             // 04
    SpellItem*              addictionItem;     // 08
    float                   addictionChance;   // 10
    BGSSoundDescriptorForm* consumptionSound;  // 18
};
static_assert(sizeof(AlchemyItemData) == 0x20, "AlchemyItemData size");

class AlchemyItem :
    public MagicItem,
    public TESModelTextureSwap,
    public TESIcon,
    public BGSMessageIcon,
    public TESWeightForm,
    public BGSEquipType,
    public BGSDestructibleObjectForm,
    public BGSPickupPutdownSounds
{
public:
    // Records the form type and gives the item's own data the start values; the separate copy is at 0x1457e0.
    AlchemyItem()
    {
        formType = kAlchemyItemFormType;
        InitializeData();
    }
    ~AlchemyItem() override;  // 00

    // Resets the item's own data, then the magic effects; the separate copy is at 0x145af0.
    void InitializeData() override  // 04
    {
        data.costOverride = -1;
        data.flags = 0;
        data.addictionItem = nullptr;
        data.addictionChance = 0.0f;
        data.consumptionSound = nullptr;
        MagicItem::InitializeData();
    }

    AlchemyItemData data;         // 138
    TESIcon         messageIcon;  // 158
};
static_assert(offsetof(AlchemyItem, data) == 0x138, "AlchemyItem::data offset");
static_assert(offsetof(AlchemyItem, messageIcon) == 0x158, "AlchemyItem::messageIcon offset");
static_assert(sizeof(AlchemyItem) == 0x168, "the allocation size the creator requests");
