// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x31b550 BGSColorForm::Load
// CI hash: 0x31b550 ?Load@BGSColorForm@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: BGSColorForm::Load, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_8_o2.cpp (CC0-1.0).
#include "BGSColorForm_31b550.h"

constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kFULL = 0x4C4C5546;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
// guess: the context the memory of an editor ID is filed under.
constexpr std::uint32_t kEditorIDContext = 0x65;
constexpr std::size_t   kChunkAlignment = 8;
constexpr std::uint32_t kEditorIDSize = 0x200;
constexpr std::uint8_t  kFormType = 0x85;

// Reads the color form from a plugin file: its name, its color and its flags.
bool BGSColorForm::Load(TESFile* a_file)
{
    if (static_cast<std::uint8_t>(a_file->GetFormType()) != kFormType) {
        return false;
    }
    InitLoad1e6900(a_file);
    SetInitialized1e60b0(false);
    for (std::int32_t chunk = a_file->GetCurrentChunkID(); chunk != 0; chunk = a_file->GetCurrentChunkID()) {
        switch (chunk) {
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kEDID: {
            AutoMemContext context(kEditorIDContext);
            AutoScrapBuffer buffer(a_file->chunkSize, kChunkAlignment);
            char* editorID = static_cast<char*>(buffer.GetData());
            a_file->ReadData(editorID, kEditorIDSize);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScripts1e6640(a_file);
            break;
        case kFULL:
            static_cast<TESFullName*>(this)->LoadFullName1e83d0(a_file);
            break;
        case kCNAM:
            a_file->ReadValue(color);
            break;
        case kFNAM:
            a_file->ReadValue(flags);
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
