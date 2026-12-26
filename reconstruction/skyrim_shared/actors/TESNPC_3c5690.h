// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:992 (GetBestWeapon, a callee here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:1129 (FindBestArmor, a callee here)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: class table slots after the last one declared are left out.
// TESObjectWEAP: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_emptyText1b58020: GUESS(low); the name merged units give it
// Function3c5690, a_list, a_armor, a_weapon, kBipedSlotCount, slot, armor, model, ownRace, skeleton: GUESS(low)
// BSSimpleList, TESRace, TESModel, SEX: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESObjectARMO_3c5690.h"
#include "TESNPC_675e50.h"

extern const char g_emptyText1b58020[];  // rva: 0x1b58020

// Partial view: the bases after the model are left out.
class TESObjectWEAP : public TESBoundObject, public TESFullName, public TESModelTextureSwap
{
};
