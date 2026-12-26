// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited f4_decomp body, checked against the pinned image listing; the cited fnv_decomp body has the same name but walks linked lists itself, and nothing was adapted from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:10360
// Adapted bodies: CellEffectPredicate from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935 (CC0-1.0)
// BGSDecalManager, BGSDecalManager::RemoveAllDecalsFromCell, CellEffectPredicate, CellEffectPredicate::cell, targetCell, effects, predicate, lock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); RemoveAllDecalsFromCell taken from the call at the same place in the cited body
// Function789ef0, a_cell, g_decalManager21a3df8: GUESS(low)
// ProcessLists, TempEffectArray, BSAutoLock: from skyrim/ai/ProcessLists_5e4540.h; labelled there
#pragma once

#include "skyrim/ai/ProcessLists_5e4540.h"

class BGSDecalManager
{
public:
    void RemoveAllDecalsFromCell(const TESObjectCELL* a_cell);  // callee at 0x1ffca0
};

extern BGSDecalManager* g_decalManager21a3df8;  // rva: 0x21a3df8

// guess: picks the effects that belong to a cell.
struct CellEffectPredicate
{
    // Remembers the cell.
    explicit CellEffectPredicate(const TESObjectCELL* targetCell) : cell(targetCell) {}

    const TESObjectCELL* cell;  // 00
};

// guess: drops the effects of the cell
void Function789ef0(TempEffectArray& effects, const CellEffectPredicate& predicate);  // callee at 0x789ef0
