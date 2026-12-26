// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions::Function377030: GUESS(low)
// QuestTargetPrinter, QuestTargetPrinter::operator(): GUESS(low)
#pragma once

#include "GameFunctions.h"

// Prints one quest of the player and its targets.
class QuestTargetPrinter
{
public:
    BSContainer::ForEachResult operator()(TESQuest* const& a_quest, BSTArray<void*>* a_targets);  // compared callee: 0x3845d0
};
