// Source exposure: mixed (sibling game-code body; CrashLogger PDB names and layout; community declarations; the pinned image listing; declarations of skyrim/ai/combat/CombatSearchLocation_822d20.h, labelled there).
// Code origin: the default constructor adapted from the sibling decompilation; the loop is that of the included header; the class is laid out as CrashLogger's PDB has it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_b_o2.cpp:252
// Adapted bodies: CombatTarget::CombatTarget, from src/f4staging/f4blk_141030000_b_o2.cpp (0x14103b280) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x822d80 BSTArray<CombatTarget>::ConstructRange
// CI hash: 0x822d80 ?ConstructRange@?$BSTArray@UCombatTarget@@@@QEAAXII@Z
// Labels: CombatTarget_822d80.h.
#include "CombatTarget_822d80.h"

// The array of a combat group's targets calls this for the elements it adds (guess, after its twin 0x822d20).
template void BSTArray<CombatTarget>::ConstructRange(std::uint32_t a_first, std::uint32_t a_count);
