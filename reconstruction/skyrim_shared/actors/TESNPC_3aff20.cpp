// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3aff20 TESNPC::Function3aff20
// Adapted bodies: none
#include "TESNPC_3aff20.h"

namespace
{
    constexpr float kLightRating = 100.0f;
    constexpr float kWholeRating = 1.0f;
    constexpr float kArmorRatingUnit = 0.01f;
}

// guess: how useful an item is to the character: the rating of armor, the strength of a weapon in its hands, and
// fixed values for lights and ammunition.
float TESNPC::Function3aff20(TESNPC* a_npc, TESForm* a_item)
{
    float rating = 0.0f;
    if (a_item) {
        switch (a_item->GetFormType()) {
        case FORM_ARMO: {
            const TESObjectARMO* const armor = dynamic_cast<TESObjectARMO*>(a_item);
            if (armor) {
                rating = armor->armorRating * kArmorRatingUnit;
            }
            break;
        }
        case FORM_LIGH:
            rating = kLightRating;
            break;
        case FORM_WEAP: {
            TESObjectWEAP* const weapon = dynamic_cast<TESObjectWEAP*>(a_item);
            if (weapon) {
                rating = ActorValueOwner::Function41e980(a_npc, weapon, kWholeRating, kWholeRating, false);
            }
            break;
        }
        case FORM_AMMO:
            if (dynamic_cast<TESAmmo*>(a_item)) {
                rating = kWholeRating;
            }
            break;
        }
    }
    return rating;
}
