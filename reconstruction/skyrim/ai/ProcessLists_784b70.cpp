// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited f4_decomp body, checked against the pinned image listing; the cited fnv_decomp body has the same name but walks linked lists itself, and nothing was adapted from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/processlists.cpp:10360
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x784b70 ProcessLists::RemoveTempEffectsForCell
// Adapted bodies: ProcessLists::RemoveTempEffectsForCell from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935 (CC0-1.0); this game removes the decals last and makes no separate call that shrinks a list
#include "ProcessLists_784b70.h"

// Removes the temporary effects and the decals of a cell. Each list is searched under its own lock.
void ProcessLists::RemoveTempEffectsForCell(const TESObjectCELL* cell)
{
    const CellEffectPredicate  predicate(cell);
    BSAutoLock<SpinLock6437f0> lock(globalEffectsLock);
    Function789ef0(globalTempEffects, predicate);
    lock = BSAutoLock<SpinLock6437f0>(magicEffectsLock);
    Function789ef0(magicEffects, predicate);
    g_decalManager21a3df8->RemoveAllDecalsFromCell(cell);
}
