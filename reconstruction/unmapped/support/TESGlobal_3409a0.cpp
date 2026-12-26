// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3409a0 TESGlobal::Load
// CI hash: 0x3409a0 ?Load@TESGlobal@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// chunk: GUESS(low)
#include "TESGlobal_3409a0.h"

// Reads the subrecords of a global variable and marks the form as initialized.
bool TESGlobal::Load(TESFile* a_mod)
{
    if (a_mod->GetFormType() != FormType::Global) {
        return false;
    }
    Function1e6900(*a_mod);
    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kVMAD:
            Function1e6640(a_mod);
            break;
        case kEDID:
            LoadEditorID(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kFNAM:
            a_mod->ReadData(&type, sizeof(type));
            break;
        case kFLTV:
            a_mod->ReadDataEndian(&value);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    SetInitialized(true);
    return true;
}
