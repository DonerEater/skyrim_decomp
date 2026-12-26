// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x618000 BGSSaveLoadGame::SetChangedFormID
// CI hash: 0x618000 ?SetChangedFormID@BGSSaveLoadGame@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_b_f4.cpp:60
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_e_o2.cpp:260 resembles SetChangedFormID (found through the index of names; not opened)
// Adapted bodies: the layout of BGSSaveLoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_b_f4.cpp:60 (CC0-1.0); none in the function
#include "BGSSaveLoadGame_618000.h"

// Records that the form of the save has another number now; logs an error first if it had one already.
void BGSSaveLoadGame::SetChangedFormID(std::uint32_t auiFormID, std::uint32_t auiNewFormID)
{
    std::uint32_t uiOldFormID;
    if (changedFormIDs.table.Find(auiFormID, uiOldFormID)) {
        LogLoadGameError(g_format19086d0, auiNewFormID, auiFormID, uiOldFormID);
    }
    changedFormIDs.table.Insert(auiFormID, auiNewFormID);
}
