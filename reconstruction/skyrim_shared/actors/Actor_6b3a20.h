// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:139868
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dc0ea0.cpp:516
// Actor::RemoveWornItem: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// InventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// EnchantmentItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function150df0, Function232330: GUESS(low); as the merged units Actor_6d4260.h and TESObjectREFR_23f770.h call them; the first argument of 0x232330 is here the inventory changes
// a_wornObject, a_number, a_extra, a_left, a_flag, a_handled, a_owner: GUESS(low)
// inventory: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/ScriptEventSourceHolder_2df840.h"
#include "Actor_785fe0.h"

// Partial view: the base MagicItem and the members are left out.
class EnchantmentItem
{
public:
    void Function150df0(bool a_flag);  // 0x150df0
};

class InventoryChanges
{
public:
    bool Function232330(bool* a_handled, TESBoundObject* a_wornObject, std::int32_t a_number, Actor* a_owner, ExtraDataList* a_extra, bool a_left);  // 0x232330
};
