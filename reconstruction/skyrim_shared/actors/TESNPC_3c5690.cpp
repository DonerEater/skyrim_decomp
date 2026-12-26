// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:992 (GetBestWeapon, a callee here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:1129 (FindBestArmor, a callee here)
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c5690 TESNPC::Function3c5690
#include "TESNPC_3c5690.h"

// The number of biped slots.
constexpr std::int32_t kBipedSlotCount = 42;

// Collects the model paths this actor base needs, as asked: its best armor for every slot and for both sexes, its best weapon, and always one path of its race (guess: the skeleton).
void TESNPC::Function3c5690(BSSimpleList<const char*>* a_list, bool a_armor, bool a_weapon)
{
    if (a_armor) {
        for (std::int32_t slot = 0; slot < kBipedSlotCount; ++slot) {
            TESObjectARMO* const armor = FindBestArmor(this, slot);
            if (armor) {
                armor->Function27eb80(a_list, SEX::kMale);
                armor->Function27eb80(a_list, SEX::kFemale);
            }
        }
    }
    if (a_weapon) {
        const TESModel* const model = GetBestWeapon(this);
        if (model) {
            a_list->AddHead(model->GetModel(), nullptr, nullptr);
        }
    }
    const TESRace* const ownRace = race;
    const char* const    skeleton = ownRace ? ownRace->Function3e3650(static_cast<SEX>(IsFemale())) : g_emptyText1b58020;
    a_list->AddHead(skeleton, nullptr, nullptr);
}
