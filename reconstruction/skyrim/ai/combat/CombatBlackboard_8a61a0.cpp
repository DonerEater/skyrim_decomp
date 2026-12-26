// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; through CombatBlackboardKey_84c6c0.h, names from the 2013 linker map and community headers).
// Code origin: adapted from the sibling decompilation (CombatBlackboard::GetValue) to the layout of the pinned image; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_a_o2.cpp:559
// 0x8a61a0 CombatBlackboard::GetValue<BSTTuple<TESObjectREFR*, AITimeStamp>>
// CI hash: 0x8a61a0 ??$GetValue@U?$BSTTuple@PEAVTESObjectREFR@@VAITimeStamp@@@@@CombatBlackboard@@QEBA?AU?$BSTTuple@PEAVTESObjectREFR@@VAITimeStamp@@@@AEBV?$CombatBlackboardKey@U?$BSTTuple@PEAVTESObjectREFR@@VAITimeStamp@@@@@@@Z
// Adapted bodies: CombatBlackboard::GetValue, from the f4_decomp sibling (CC0-1.0), without its lock and its test of the offset's top bits
#include "CombatBlackboard_8a61a0.h"

// Reads a reference and the moment it was noted.
template BSTTuple<TESObjectREFR*, AITimeStamp> CombatBlackboard::GetValue(const CombatBlackboardKey<BSTTuple<TESObjectREFR*, AITimeStamp>>& a_key) const;
