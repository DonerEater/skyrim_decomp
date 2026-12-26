// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x320860 BGSListForm::LoadGame
// CI hash: 0x320860 ?LoadGame@BGSListForm@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: BGSListForm::LoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_0_o2.cpp (CC0-1.0).
#include "BGSListForm_320860.h"

constexpr std::uint32_t kAddedForms = 0x80000000;  // guess: scripts added forms to the list

// Loads the list and the forms that scripts added to it; forms that cannot be added yet are kept as form IDs.
void BGSListForm::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    LoadForm1e5770(a_buffer);
    if (a_buffer->changeFlags & kAddedForms) {
        if (scriptAddedFormCount) {
            RemoveAddedForms3203a0();
        }
        std::uint32_t count = 0;
        a_buffer->LoadDataEndian(&count, sizeof(count), sizeof(count));
        for (std::uint32_t i = 0; i < count; ++i) {
            std::uint32_t formID = 0;
            a_buffer->ReadFormID637ab0(formID);
            FormView* form = FormView::LookupByID1e5860(formID);
            if (form && !form->AsReference2() && !form->IsCreated1e6010()) {
                AddForm(form);
            } else {
                if (!scriptAddedTempForms) {
                    scriptAddedTempForms = new BSTArray<std::uint32_t>;
                }
                scriptAddedTempForms->Add(formID);
                ++scriptAddedFormCount;
            }
        }
    }
}
