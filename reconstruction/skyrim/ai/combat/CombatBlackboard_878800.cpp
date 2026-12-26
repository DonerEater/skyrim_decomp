// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names and layout; the public Fallout 4 sibling decompilation; through CombatBlackboardKey_84c6c0.h, names from the 2013 linker map and community headers).
// Code origin: adapted from the sibling decompilation (CombatBlackboard::GetValue) to the layout of the pinned image; names as labelled in the headers
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_a_o2.cpp:396
// 0x878800 CombatBlackboard::GetValue<AITimeStamp>
// CI hash: 0x878800 ??$GetValue@VAITimeStamp@@@CombatBlackboard@@QEBA?AVAITimeStamp@@AEBV?$CombatBlackboardKey@VAITimeStamp@@@@@Z
// Adapted bodies: CombatBlackboard::GetValue, from the f4_decomp sibling (CC0-1.0), without its lock and its test of the offset's top bits
#include "CombatBlackboard_878800.h"

// Reads a time stamp.
template AITimeStamp CombatBlackboard::GetValue(const CombatBlackboardKey<AITimeStamp>& a_key) const;
