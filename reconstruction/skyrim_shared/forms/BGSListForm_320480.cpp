// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling-build symbol names and sibling game-code names through included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its Add come from the merged bscore/BSTArray_3aa130.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x320480 BGSListForm::AddForm
// CI hash: 0x320480 ?AddForm@BGSListForm@@QEAAXPEAVTESForm@@@Z
// Adapted bodies: none
#include "BGSListForm_320480.h"

// Adds a form that is not in the list yet, counts it and records the change. References and forms with a temporary ID go by their form ID into an array of their own.
void BGSListForm::AddForm(TESForm* a_form)
{
    if (!a_form) {
        return;
    }
    if (a_form->AsReference2() || a_form->IsTemporaryFormID()) {
        if (scriptAddedTempForms) {
            const FormID formID = a_form->formID;
            if (FindIndex(*scriptAddedTempForms, formID) != kNoIndex) {
                return;
            }
        }
        if (!scriptAddedTempForms) {
            scriptAddedTempForms = new FormIDArray320480;
        }
        scriptAddedTempForms->Append(a_form->formID);
        CountAddedForm();
    } else {
        if (AddUnique(forms, a_form)) {
            CountAddedForm();
        }
    }
}
