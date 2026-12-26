// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling names and sibling bodies via bscore/BSTArray_3ac6e0.h and skyrim_shared/forms/TESForm.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the array's ForEach, with the begin, end and iterator it runs, is adapted from the f4_decomp sibling in the included bscore/BSTArray_3ac6e0.h.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x3a9330 BGSScene_3a9330::StopAndResetActions
// Adapted bodies: BSTArrayIterator and the array's begin, end and ForEach from momusdigital/f4_decomp@ac7151ed, CC0-1.0, through the included bscore/BSTArray_3ac6e0.h (its first four Sibling source files); StopAndResetActions runs them
#include "BGSScene_3a9330.h"

// Stops every started action (marking one that does not loop as finished), then resets each action.
void BGSScene_3a9330::StopAndResetActions()
{
    auto stopAndReset = [this](SceneAction_3a9330* a_action) {
        if (a_action->unk14 & SceneAction_3a9330::kStarted) {
            if (!a_action->Loops()) {
                a_action->unk14 |= SceneAction_3a9330::kFinished;
            }
            a_action->Unk_11(this);
        }
        a_action->Unk_0D(this);
        return BSContainer::ForEachResult::kContinue;
    };
    actions.ForEach(stopAndReset);
}
