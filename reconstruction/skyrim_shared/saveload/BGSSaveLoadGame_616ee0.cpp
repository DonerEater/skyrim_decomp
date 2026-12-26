// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x616ee0 BGSSaveLoadGame::RemoveEmptyChanges
// CI hash: 0x616ee0 ?RemoveEmptyChanges@BGSSaveLoadGame@@QEAAXPEBVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:240
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:84
// Adapted bodies: the steps of RemoveEmptyChanges, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:240, and of the table's RemoveIf, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:84 (CC0-1.0)
#include "BGSSaveLoadGame_616ee0.h"

// Forgets which parts of the form changed, unless the bytes that were saved for it are still there.
void BGSSaveLoadGame::RemoveEmptyChanges(const TESForm* apForm)
{
    const std::uint32_t uiFormID = apForm->formID;
    BGSSaveLoadChangesMap* const pChanges = saveLoadChanges;
    const BSWriteLockGuard kGuard(pChanges->lock);
    pChanges->changes.table.RemoveIf(uiFormID, NoSavedData());
}
