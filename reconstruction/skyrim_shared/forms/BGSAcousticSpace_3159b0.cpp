// Source exposure: mixed (the pinned image listing; community declarations; address library names; the public Fallout 4 sibling decompilation; the New Vegas sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3159b0 BGSAcousticSpace::Load
// CI hash: 0x3159b0 ?Load@BGSAcousticSpace@@UEAA_NPEAVTESFile@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455
// Adapted bodies: the loop over the parts of the record, from another form's Load, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_1_f4.cpp:455 (CC0-1.0)
#include "BGSAcousticSpace_3159b0.h"

// Reads the record of an acoustic space.
// NOTE: the forms it names are kept as the form IDs they were read as; this function does not look them up.
bool BGSAcousticSpace::Load(TESFile* a_file)
{
    constexpr std::uint32_t kEditorIDContext = 0x65;
    constexpr std::size_t   kEditorIDAlignment = 8;
    constexpr std::uint32_t kMaxEditorIDSize = 0x200;

    // NOTE: a quirk of the original. This first value is never read, because each case that uses the number resets it.
    std::uint32_t formID = 0;
    Function1e6900(this, a_file);
    SetFormFlag1e60b0(this, false);
    while (const std::int32_t type = a_file->GetCurrentSubRecordType()) {
        switch (type) {
        case kEditorID: {
            const AutoMemContext  context(kEditorIDContext);
            const AutoScrapBuffer buffer(a_file->actualChunkSize, kEditorIDAlignment);
            char* const           editorID = static_cast<char*>(buffer.data);
            // NOTE: a quirk of the original. The buffer has the size of the chunk, but the read allows a fixed maximum.
            a_file->ReadData(editorID, kMaxEditorIDSize);
            SetFormEditorID(editorID);
            break;
        }
        case kScripts:
            Function1e6640(this, a_file);
            break;
        case kObjectBounds:
            LoadObjectBound(a_file);
            break;
        case kLoopingSound:
            formID = 0;
            a_file->ReadNumber(formID);
            loopingSound = reinterpret_cast<BGSSoundDescriptorForm*>(static_cast<std::uintptr_t>(formID));
            break;
        case kRegion:
            formID = 0;
            a_file->ReadNumber(formID);
            soundRegion = reinterpret_cast<TESRegion*>(static_cast<std::uintptr_t>(formID));
            break;
        case kReverb:
            formID = 0;
            a_file->ReadNumber(formID);
            reverbType = reinterpret_cast<BGSReverbParameters*>(static_cast<std::uintptr_t>(formID));
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
