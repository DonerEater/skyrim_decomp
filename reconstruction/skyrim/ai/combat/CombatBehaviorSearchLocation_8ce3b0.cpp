// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; the public Fallout 4 sibling decompilation; names of the private Fallout 4 sibling through a merged header; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header; Fallout 4 PDB names through the included header).
// Code origin: adapted from the public Fallout 4 sibling to the layout of the pinned image; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411a0000_3_o2.cpp:1522
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411a0000_3_o2.cpp:1551
// 0x8ce3b0 CombatBehaviorSearchLocation::CombatBehaviorSearchLocation
// CI hash: 0x8ce3b0 ??0CombatBehaviorSearchLocation@@QEAA@W4COMBAT_SEARCH_PRIORITY@@@Z
// Adapted bodies: CombatBehaviorSearchAction::CombatBehaviorSearchAction and CombatBehaviorSearchLocation::CombatBehaviorSearchLocation, from the f4_decomp sibling (CC0-1.0), with the members of this game
#include "CombatBehaviorSearchLocation_8ce3b0.h"

// Starts with no place chosen.
CombatBehaviorSearchLocation::CombatBehaviorSearchLocation(COMBAT_SEARCH_PRIORITY a_priority) :
    CombatBehaviorSearchAction(a_priority),
    unk08(0)
{
}
