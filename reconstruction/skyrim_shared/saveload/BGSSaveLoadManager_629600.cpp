// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling sources; solved units of this project).
// Code origin: drafted from the pinned image listing, except the table walk named in the header, which is adapted from the cited sibling file
// Adapted bodies: none in this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:234 (GetAt; FindEntry from line 195)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// fullName, form, location: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x629600 BGSSaveLoadManager::Function629600
#include "BGSSaveLoadManager_629600.h"

// guess: gives a save entry the name of its place: the name of the form when the form is loaded, else the remembered name;
// a name that is known only from the save file is remembered, or the editor ID itself when the file has no name either.
void BGSSaveLoadManager::Function629600(const Owner159af30* a_save, BGSSaveLoadFileEntry* a_entry)
{
    BSFixedString editorID(TextOrEmpty(a_save->Function159af30()));
    const TESForm* const form = LookupByEditorID(editorID.value);
    const char* const fullName = form ? form->GetFullName() : nullptr;
    if (fullName) {
        a_entry->SetShownName(fullName);
    } else if (EditorIdLocationMap.Contains(editorID)) {
        BSFixedString location;
        EditorIdLocationMap.GetAt(editorID, location);
        a_entry->SetShownName(location.value);
    } else {
        if (IsEmptyeb1270(a_entry->shownName)) {
            a_entry->PopulateFileEntryData();
        }
        BSFixedString location(a_entry->shownName.value);
        if (location.HasValue()) {
            EditorIdLocationMap.SetAt(editorID, location);
        } else {
            EditorIdLocationMap.SetAt(editorID, editorID);
        }
    }
}
