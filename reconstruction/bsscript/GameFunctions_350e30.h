// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body named below and completed from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::StartCombat: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::handler::StartCombat
// CombatController, MagicCaster: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController::Function5610d0, CombatController::Function562740, MagicCaster::Function5ca260, kCasterSlot4: GUESS(low)
#pragma once

#include "GameFunctions.h"

class CombatController
{
public:
    bool Function5610d0(Actor* a_target);  // compared callee: 0x5610d0
    void Function562740(bool a_arg1);      // compared callee: 0x562740
};

class MagicCaster
{
public:
    void Function5ca260(void* a_item, Actor* a_actor, bool a_arg3);  // compared callee: 0x5ca260
};

// The magic caster slot the command asks the actor for.
constexpr std::uint32_t kCasterSlot4 = 4;
