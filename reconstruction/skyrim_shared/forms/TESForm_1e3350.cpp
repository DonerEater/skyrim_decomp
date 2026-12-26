// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing).
// Code origin: written from the pinned image listing; the class, both maps and the destructor follow TESForm_1e7910 of pull request 4634 at 25741b858b (same contributor, MIT); see the Adapted bodies line for the tables.
// Adapted bodies: TESForm::~TESForm, TESForm::ReleaseFormDataStructures and EditorIDMap1e3350 from skyrim_shared/forms/TESForm_1e7910.h (pull request 4634 at 25741b858b, same contributor, MIT); EditorIDTable1e3350::ClearEachImpl there from bsscript/BSTScatterTableBase_9bb380.h, with the entry loop of unmapped/support/ScatterTable_1e7600.cpp; the ScatterStorage1e3350 and ScatterTable1e3350 constructors after the one in unmapped/support/ScatterTable_dbf0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1e3350 TESForm::~TESForm
// 0x1e6d60 TESForm::ReleaseFormDataStructures
// 0x1e6eb0 TESForm::InitializeFormDataStructures
// CI hash: 0x1e3350 ??1TESForm@@UEAA@XZ
// CI hash: 0x1e6d60 ?ReleaseFormDataStructures@TESForm@@SAXXZ
// CI hash: 0x1e6eb0 ?InitializeFormDataStructures@TESForm@@SAXXZ
// names as labelled in the header
#include "TESForm_1e3350.h"

// Frees both lookup maps.
void TESForm::ReleaseFormDataStructures()
{
    AutoMemContext context(kFormContext);
    if (g_formsByID21a3808) {
        delete g_formsByID21a3808;
        g_formsByID21a3808 = nullptr;
    }
    if (g_formsByEditorID21a3c60) {
        delete g_formsByEditorID21a3c60;
        g_formsByEditorID21a3c60 = nullptr;
    }
}

// Presumably takes the form out of the lookup maps; the last form to go frees the maps.
TESForm::~TESForm()
{
    AutoMemContext context(kFormContext);
    Function1e5d60(true);
    if (--g_formCount21a3804 == 0) {
        ReleaseFormDataStructures();
    }
}

// Creates the two lookup maps that do not exist yet.
void TESForm::InitializeFormDataStructures()
{
    AutoMemContext context(kFormContext);
    if (!g_formsByID21a3808) {
        g_formsByID21a3808 = new FormIDMap1e3350(kFormsByIDMinSize, g_endMark2078f3c);
    }
    if (!g_formsByEditorID21a3c60) {
        g_formsByEditorID21a3c60 = new EditorIDMap1e3350(kFormsByEditorIDMinSize, g_endMark2078f38);
    }
}
