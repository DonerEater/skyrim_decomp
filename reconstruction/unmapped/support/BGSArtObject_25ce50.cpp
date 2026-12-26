// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25ce50 BGSArtObject::Load
// CI hash: 0x25ce50 ?Load@BGSArtObject@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// chunk: GUESS(low)
#include "BGSArtObject_25ce50.h"

// Reads the subrecords of an art object: scripts, editor name, bounds, model and art type.
bool BGSArtObject::Load(TESFile* a_mod)
{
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
        case kMODD:
        case kMODL:
        case kMODT:
        case kMOSD:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMODS:
            TESModelTextureSwap::LoadTextureSwapChunk(this, a_mod);
            break;
        case kDNAM:
            a_mod->ReadStruct(&data);
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
