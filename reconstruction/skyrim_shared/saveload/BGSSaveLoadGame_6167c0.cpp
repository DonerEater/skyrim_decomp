// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6167c0 BGSSaveLoadGame::LoadCellReferences
// CI hash: 0x6167c0 ?LoadCellReferences@BGSSaveLoadGame@@QEAAXPEAVTESObjectCELL@@PEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "BGSSaveLoadGame_6167c0.h"

#include "../../bscore/AutoMemContext.h"

extern BGSSaveLoadGame* g_saveLoadGame3223e18;                // data at 0x3223e18
extern __declspec(thread) std::uint32_t gFlags_tls_0x670;  // thread data at 0x670

constexpr std::uint32_t kContextLoadCell = 0x6A;

// The thread builds the references of a cell.
constexpr std::uint32_t kConstructingReferences = 1 << 1;

// Loads the saved state of a cell, then builds the references that the save has in it and loads theirs.
void BGSSaveLoadGame::LoadCellReferences(TESObjectCELL* apCell, BGSLoadFormBuffer* apBuffer)
{
    const AutoMemContext context(kContextLoadCell);
    if (!IsLoading()) {
        LoadForm(apCell, apBuffer);

        BGSConstructFormsInAllFilesMap constructed;
        references.CollectCellReferences(apCell, constructed);
        gFlags_tls_0x670 |= kConstructingReferences;
        constructed.ConstructForms(true);
        gFlags_tls_0x670 &= ~kConstructingReferences;
        for (std::uint32_t i = 0; i < 3; ++i) {
            for (ConstructedForm *item = constructed.forms[i].begin(), *last = constructed.forms[i].end(); item != last; ++item) {
                if (item->form->AsReference2()) {
                    apCell->AttachReference(item->form, false);
                }
                g_saveLoadGame3223e18->LoadForm(item->form, apBuffer);
            }
        }
    }
}
