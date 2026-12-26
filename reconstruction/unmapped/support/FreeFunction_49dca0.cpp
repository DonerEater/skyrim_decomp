// Source exposure: mixed (the public Fallout 4 sibling decompilation; the declarations of FreeFunction_49dca0.h; community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; names as labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x49dca0 Function49dca0
// CI hash: 0x49dca0 ?Function49dca0@@YA_NPEBVTESForm@@W4PACKAGE_OBJECT_TYPE@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_f2.cpp:7
// Adapted bodies: Function49dca0, from src/f4staging/f4blk_140710000_e_f2.cpp (0x14071e0c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_49dca0.h"

// Tells whether a form is of the kind of object that a package looks for.
bool Function49dca0(const TESForm* a_form, PACKAGE_OBJECT_TYPE a_type)
{
    bool matches = false;
    if (a_form && a_type != POTYPE_NONE) {
        switch (a_form->GetFormType()) {
        case FormType::Activator:
            matches = a_type == POTYPE_ACTI;
            break;
        case FormType::Book:
            matches = a_type == POTYPE_BOOK;
            break;
        case FormType::Container:
            matches = a_type == POTYPE_CONT;
            break;
        case FormType::Door:
            matches = a_type == POTYPE_DOOR;
            break;
        case FormType::Light:
            matches = a_type == POTYPE_LIGH;
            break;
        case FormType::Misc:
        case FormType::Apparatus:
        case FormType::ConstructibleObject:
            matches = a_type == POTYPE_MISC;
            break;
        case FormType::Tree:
            if (static_cast<const TESObjectTREE*>(a_form)->produceItem && a_type == POTYPE_FLOR) {
                matches = true;
            }
            break;
        case FormType::Flora:
            matches = a_type == POTYPE_FLOR;
            break;
        case FormType::Furniture:
            if (a_type == POTYPE_FURN || (a_type == POTYPE_FURN_BED && static_cast<const TESFurniture*>(a_form)->CanSleep()) ||
                (a_type == POTYPE_FURN_CHAIR && static_cast<const TESFurniture*>(a_form)->CanSit())) {
                matches = true;
            }
            break;
        case FormType::NPC:
            matches = a_type == POTYPE_ACTOR;
            break;
        case FormType::KeyMaster:
            matches = a_type == POTYPE_KEYM;
            break;
        case FormType::AlchemyItem:
            if (a_type == POTYPE_ALCH || (a_type == POTYPE_FOOD && static_cast<const MagicItem*>(a_form)->IsFood())) {
                matches = true;
            }
            break;
        case FormType::Ingredient:
            if (a_type == POTYPE_INGR || (a_type == POTYPE_FOOD && static_cast<const MagicItem*>(a_form)->IsFood())) {
                matches = true;
            }
            break;
        case FormType::Armor:
            if (a_type == POTYPE_ARMO || (a_type >= POTYPE_COMBAT_WEARABLE && a_type <= POTYPE_WEARABLE)) {
                matches = true;
            }
            break;
        case FormType::Weapon:
            switch (a_type) {
            case POTYPE_WEAP:
            case POTYPE_COMBAT_WEARABLE:
            case POTYPE_WEARABLE:
                matches = true;
                break;
            case POTYPE_WEAP_MELEE:
            case POTYPE_WEAP_RANGED: {
                const TESObjectWEAP* weapon = static_cast<const TESObjectWEAP*>(a_form);
                const int            type = weapon->animationType;
                // NOTE: original also takes -1, which is not one of the kinds of weapon, for a melee weapon.
                if (type >= -1 && type <= kTwoHandAxe && a_type == POTYPE_WEAP_MELEE) {
                    matches = true;
                } else if (weapon->IsRangedKind() && a_type == POTYPE_WEAP_RANGED) {
                    matches = true;
                }
                break;
            }
            }
            break;
        case FormType::Ammo:
            if (a_type == POTYPE_AMMO || (a_type >= POTYPE_COMBAT_WEARABLE && a_type <= POTYPE_WEARABLE)) {
                matches = true;
            }
            break;
        case FormType::Shout:
            matches = a_type == POTYPE_SHOUT;
            break;
        default:
            if (IsSpellOrScrollForm(a_form)) {
                switch (a_type) {
                case POTYPE_SPELL:
                    matches = true;
                    break;
                case POTYPE_SPELL_RANGED:
                case POTYPE_SPELL_TOUCH:
                case POTYPE_SPELL_SELF:
                    if (HasDeliveryOfKind(static_cast<const MagicItem*>(a_form), a_type)) {
                        matches = true;
                    }
                    break;
                }
            }
            break;
        }
    }
    return matches;
}
