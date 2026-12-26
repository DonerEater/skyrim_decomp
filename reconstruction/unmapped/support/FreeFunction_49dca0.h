// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a4c30.h and the merged headers skyrim_shared/forms/TESBoundObject.h and skyrim_shared/forms/TESFurniture.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:274
// PACKAGE_OBJECT_TYPE, POTYPE_NONE, POTYPE_ACTI, POTYPE_ARMO, POTYPE_BOOK, POTYPE_CONT, POTYPE_DOOR, POTYPE_INGR, POTYPE_LIGH, POTYPE_MISC, POTYPE_FLOR, POTYPE_FURN, POTYPE_WEAP, POTYPE_AMMO, POTYPE_KEYM, POTYPE_ALCH, POTYPE_FOOD: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// POTYPE_COMBAT_WEARABLE, POTYPE_WEARABLE: GUESS(low); after what answers to them: armor, weapons and ammunition
// POTYPE_WEAP_MELEE, POTYPE_WEAP_RANGED, POTYPE_SPELL, POTYPE_SPELL_RANGED, POTYPE_SPELL_TOUCH, POTYPE_SPELL_SELF, POTYPE_ACTOR, POTYPE_FURN_BED, POTYPE_FURN_CHAIR, POTYPE_SHOUT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MagicItem, TESObjectTREE, TESFurniture, TESObjectWEAP: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views with the members that this function uses
// Delivery, kSelf, kTouch, kAimed, MagicItem::GetDelivery, MagicItem::IsFood, produceItem, animationType, WEAPON_TYPE, kTwoHandAxe, kBow, kStaff, kCrossbow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsSpellOrScrollForm, TESFurniture::CanSleep, TESFurniture::CanSit: STANDIN GUESS(low); as in skyrim_shared/forms/TESBoundObject.h and TESFurniture.h
// Function49dca0, HasDeliveryOfKind, a_form, a_type, a_item: GUESS(low)
// MagicItem::Slot3B to Slot5C, unk20: GUESS(low); the slot or the offset
// TESObjectWEAP::IsRangedKind: GUESS(low)
// matches, type, weapon: GUESS(low) STANDIN; placeholder names
// AlchemyItem, ConstructibleObject, Book, Shout, Apparatus, KeyMaster, Tree, Door, Ammo, NPC, Furniture, Activator, Weapon, Light, Ingredient, Container, Misc, Armor, Flora, TESForm, GetFormType, FormType: from unmapped/support/PackageLocation_4a4c30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a4c30.h"

// The kinds of object that a package can look for.
enum PACKAGE_OBJECT_TYPE
{
    POTYPE_NONE = 0,
    POTYPE_ACTI = 1,
    POTYPE_ARMO = 2,
    POTYPE_BOOK = 3,
    POTYPE_CONT = 4,
    POTYPE_DOOR = 5,
    POTYPE_INGR = 6,
    POTYPE_LIGH = 7,
    POTYPE_MISC = 8,
    POTYPE_FLOR = 9,
    POTYPE_FURN = 10,
    POTYPE_WEAP = 11,
    POTYPE_AMMO = 12,
    POTYPE_KEYM = 13,
    POTYPE_ALCH = 14,
    POTYPE_FOOD = 15,
    POTYPE_COMBAT_WEARABLE = 16,
    POTYPE_WEARABLE = 17,
    POTYPE_WEAP_MELEE = 19,
    POTYPE_WEAP_RANGED = 20,
    POTYPE_SPELL = 21,
    POTYPE_SPELL_RANGED = 22,
    POTYPE_SPELL_TOUCH = 23,
    POTYPE_SPELL_SELF = 24,
    POTYPE_ACTOR = 25,
    POTYPE_FURN_BED = 26,
    POTYPE_FURN_CHAIR = 27,
    POTYPE_SHOUT = 28
};

// The kinds of weapon; only those that the code names are listed.
enum WEAPON_TYPE : std::int8_t
{
    kTwoHandAxe = 6,
    kBow = 7,
    kStaff = 8,
    kCrossbow = 9
};

// How the magic of an item reaches its target.
enum Delivery
{
    kSelf = 0,
    kTouch = 1,
    kAimed = 2
};

// An item with magic effects.
class MagicItem : public TESForm
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual Delivery GetDelivery() const = 0;  // 57
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual bool IsFood() const;  // 5D
};

// A tree, which can bear something to pick.
class TESObjectTREE : public TESForm
{
public:
    std::uint8_t unk20[0x58];  // 20
    TESForm*     produceItem;  // 78
};
static_assert(offsetof(TESObjectTREE, produceItem) == 0x78, "TESObjectTREE::produceItem offset");

// A piece of furniture.
class TESFurniture : public TESForm
{
public:
    bool CanSleep() const;
    bool CanSit() const;
};

// A weapon.
class TESObjectWEAP : public TESForm
{
public:
    // Tells whether the animation is one that shoots: bow, staff or crossbow.
    bool IsRangedKind() const
    {
        switch (animationType) {
        case kBow:
        case kStaff:
        case kCrossbow:
            return true;
        default:
            return false;
        }
    }

    std::uint8_t unk20[0x17D];   // 20
    WEAPON_TYPE  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// Tells whether a form is a spell or a scroll.
bool IsSpellOrScrollForm(const TESForm* a_form);

// Tells whether an item reaches its target in the way that the kind of spell asks for.
inline bool HasDeliveryOfKind(const MagicItem* a_item, PACKAGE_OBJECT_TYPE a_type)
{
    switch (a_type) {
    case POTYPE_SPELL_RANGED:
        if (a_item->GetDelivery() == kAimed) {
            return true;
        }
        break;
    case POTYPE_SPELL_TOUCH:
        if (a_item->GetDelivery() == kTouch) {
            return true;
        }
        break;
    case POTYPE_SPELL_SELF:
        if (a_item->GetDelivery() == kSelf) {
            return true;
        }
        break;
    }
    return false;
}

bool Function49dca0(const TESForm* a_form, PACKAGE_OBJECT_TYPE a_type);
