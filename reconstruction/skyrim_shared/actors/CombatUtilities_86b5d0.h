// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CalculateDesiredAttackRange, from f4blk_1410b0000_8_o2.cpp:645 (CC0-1.0); CalculateItemMaxRange is in the included CombatUtilities_869020.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_o2.cpp:645
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602 (CalculateItemMaxRange)
// CombatUtilities, CalculateDesiredAttackRange, CalculateItemMaxRange, IsOffensiveItem, GetAttackerTargetExtents, apAttacker, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatController, CombatController::inventory, CombatInventory: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_maxDesiredRange20a15e0, unk00: GUESS(low)
// CombatInventory::unk1A4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a whole number there, read as a float here; the sibling body calls this range the optimal one
#pragma once

#include <cstdint>

#include "CombatUtilities_869020.h"

// Partial view of CombatInventory: one member, the range the current equipment is best used from.
class CombatInventory
{
public:
    std::uint8_t unk00[0x1A4];  // 000
    float        unk1A4;        // 1A4
};

// Partial view of CombatController: the inventory.
class CombatController
{
public:
    std::uint8_t     unk00[0x10];  // 00
    CombatInventory* inventory;    // 10
};

extern SettingT<GameSettingCollection> g_maxDesiredRange20a15e0;  // data at 0x20a15e0
