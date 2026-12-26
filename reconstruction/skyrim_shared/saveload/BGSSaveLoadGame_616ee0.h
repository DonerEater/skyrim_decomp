// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:240
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:84
// NoSavedData: GUESS(low)
// BGSSaveLoadGame::RemoveEmptyChanges: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of RemoveEmptyChanges, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:240, and of the table's RemoveIf, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_d_f4.cpp:84 (CC0-1.0)
#pragma once

#include "BGSSaveLoadGame_618000.h"
#include "../forms/TESForm.h"

// Passes the changes of a form that has no saved bytes.
struct NoSavedData
{
    bool operator()(const BGSFormChanges& arData) const { return !arData.savedData.buffer; }
};
