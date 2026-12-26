// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::GetCombatTargetHasKeyword: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameFunc::native::GetCombatTargetHasKeyword
// CombatTarget::targetHandle, CombatGroup::targets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatTarget, CombatTarget::unk04, CombatGroup::unk00, g_format1839b18: GUESS(low)
#pragma once

#include "GameFunctions.h"

class CombatTarget
{
public:
    ActorHandle  targetHandle;  // 00
    std::uint8_t unk04[0xA4];   // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

class CombatGroup
{
public:
    std::uint64_t          unk00;    // 00
    BSTArray<CombatTarget> targets;  // 08
};

extern const char g_format1839b18[];
