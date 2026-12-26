// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources the included header names).
// Code origin: declarations only, except the one-line accessor, which is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_f4.cpp:16 (names only; CC0-1.0)
// CombatController, CombatController::ActivatedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController::attackerHandle, CombatController::inventory, CombatController::IsFleeing, CombatInventory, CombatInventory::maximumRange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, as in RE/C/CombatController.h and RE/C/CombatInventory.h
// reference, object, count, crime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatController::GetAttackerHandle, CombatController::unk00, CombatController::unk18, CombatInventory::unk000: GUESS(low)
// ObjectRefHandle: from skyrim_shared/refs/TESObjectREFR_69ff80.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

// What a fighter can fight with.
class CombatInventory
{
public:
    std::uint64_t unk000[55];    // 000
    float         maximumRange;  // 1B8
};
static_assert(offsetof(CombatInventory, maximumRange) == 0x1B8, "CombatInventory::maximumRange offset");

// Fights for one actor.
class CombatController
{
public:
    bool IsFleeing() const;  // callee at 0x561300
    void ActivatedReference(TESObjectREFR* reference, TESBoundObject* object, int count, bool crime);  // callee at 0x560f60

    // The handle of the actor the controller fights for.
    ObjectRefHandle GetAttackerHandle() const { return attackerHandle; }

    std::uint64_t    unk00[2];        // 00
    CombatInventory* inventory;       // 10
    std::uint64_t    unk18[2];        // 18
    ObjectRefHandle  attackerHandle;  // 28
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
