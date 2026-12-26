// Source exposure: mixed (the pinned image listing; sibling sources; sibling symbol map; community headers; CrashLogger names; Fallout 4 PDB names through the included header).
// Code origin: adapted from the cited sibling body; offsets, the parameter and the calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_3_o2.cpp:852 (an unnamed function there)
// kFormMemoryContext: GUESS(low)
// 0x1e5d60 TESForm::RemoveFromDataStructures
// Adapted bodies: TESForm::RemoveFromDataStructures follows the cited f4_decomp function (CC0-1.0).
#include "TESForm_1e5d60.h"

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"

namespace
{
constexpr std::uint32_t kFormMemoryContext = 0x59;
}

// Takes the form out of the table of all forms and tells the save system and the data handler. A temporary form is left
// alone unless a_force is set.
void TESForm::RemoveFromDataStructures(bool a_force)
{
    AutoMemContext context(kFormMemoryContext);

    if (pAllForms && (!IsTemporary() || a_force)) {
        bool     removed = false;
        TESForm* removedForm = nullptr;
        {
            BSWriteLockGuard formsGuard(AllFormsMapLock);
            BSWriteLockGuard editorIDsGuard(AllFormsEditorIDMapLock);

            TESForm* existing = nullptr;
            pAllForms->Find(formID, existing);
            if (!existing || existing == this) {
                pAllForms->Remove(formID, removedForm);
                removed = true;
            }
        }

        if (removed) {
            if (gBGSSaveLoadGame) {
                gBGSSaveLoadGame->Function616ee0(this);
            }
            if (TESDataHandler::singleton) {
                TESDataHandler::singleton->UpdateMinTempFormId(formID);
            }
        }
    }
}
