// Near miss: 50.84% | eh-frame
// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB virtual table names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e51a0 TESForm::CreateDuplicateForm
// Adapted bodies: none
#include "include/1e51a0/BGSScene_1e51a0.h"

// Makes a new form of this form's type, copies this form into it and records the pair in copyMap when given.
TESForm* TESForm::CreateDuplicateForm(bool createEditorID, void* copyMap)
{
    TESForm* duplicate = Function1c20f0(formType);
    if (!duplicate) {
        return nullptr;
    }
    {
        // Copy must not carry the editor ID over, so it is cleared for the copy and put back afterwards.
        BSString savedEditorID(TESForm::GetFormEditorID());
        SetFormEditorID("");
        duplicate->Copy(this);
        SetFormEditorID(savedEditorID.c_str());
    }
    if (copyMap) {
        static_cast<FormCopyMap*>(copyMap)->SetAt(this, duplicate);
    }
    return duplicate;
}
