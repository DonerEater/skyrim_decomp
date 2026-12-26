// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; sibling sources; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x388bc0 TESWordOfPower::Load
// CI hash: 0x388bc0 ?Load@TESWordOfPower@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// chunk: GUESS(low)
#include "TESWordOfPower_388bc0.h"

// Reads the subrecords of a word of power and marks the form as initialized.
bool TESWordOfPower::Load(TESFile* a_mod)
{
    // Compared as one byte, the size of the type that a form keeps.
    if (static_cast<std::uint8_t>(a_mod->GetFormType()) != static_cast<std::uint8_t>(FormType::WordOfPower)) {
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
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_mod);
            break;
        case kTNAM:
            translation.Function20d450(a_mod);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    SetInitialized(true);
    return true;
}
