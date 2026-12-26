// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO::armorRating: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectARMO, TESAmmo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// TESObjectARMO::armorRating is read as 16 bits, where CommonLibSSE-NG declares 32; so in the merged unit skyrim/ai/combat/CombatInventoryItemShield_82df60.h
// TESNPC, its bases and TESObjectWEAP: from the included header, labelled there
// kLightRating, kWholeRating, kArmorRatingUnit, rating, armor, weapon, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESActorBase_2e7400.h"

// Partial view: the bases after the first are left out.
class TESObjectARMO : public TESBoundObject
{
public:
    std::uint8_t  unk30[0x1D0];  // 030
    std::uint16_t armorRating;   // 200, in hundredths
};
static_assert(offsetof(TESObjectARMO, armorRating) == 0x200, "TESObjectARMO::armorRating offset");

// Partial view: the bases after the first and the members are left out.
class TESAmmo : public TESBoundObject
{
};
