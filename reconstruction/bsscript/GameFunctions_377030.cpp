// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x377030 GameFunctions::Function377030
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSSpinLockGuard::~BSSpinLockGuard from src/RE/B/BSAtomic.cpp:109, BSSpinLock::Unlock in bscore/BSSpinLock.h from src/RE/B/BSAtomic.cpp:54; BSTHashMap::iterator, begin and end from include/RE/B/BSTHashMap.h:122, :268 and :272.
#include "GameFunctions_377030.h"

// Prints each quest of the player's quest targets, with the table of targets locked meanwhile. Guess from the
// printed text alone: the command lists the targets of the current quests.
bool GameFunctions::Function377030(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                   ScriptLocals*, double&, std::uint32_t&)
{
    PlayerCharacter* const player = g_player3230778;
    BSSpinLockGuard        guard(player->questTargetsLock);
    QuestTargetPrinter     printer;
    player->questTargets.ForEach(printer);
    return true;
}
