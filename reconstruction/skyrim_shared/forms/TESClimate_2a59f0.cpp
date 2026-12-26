// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2a59f0 TESClimate::Load
// CI hash: 0x2a59f0 ?Load@TESClimate@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: TESClimate::Load, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_8_o2.cpp (CC0-1.0).
#include "TESClimate_2a59f0.h"

constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kFNAM = 0x4D414E46;  // four letters, first one lowest
constexpr std::int32_t kGNAM = 0x4D414E47;  // four letters, first one lowest
constexpr std::int32_t kHNAM = 0x4D414E48;  // four letters, first one lowest
constexpr std::int32_t kINAM = 0x4D414E49;  // four letters, first one lowest
constexpr std::int32_t kJNAM = 0x4D414E4A;  // four letters, first one lowest
constexpr std::int32_t kKNAM = 0x4D414E4B;  // four letters, first one lowest
constexpr std::int32_t kLNAM = 0x4D414E4C;  // four letters, first one lowest
constexpr std::int32_t kMNAM = 0x4D414E4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kNNAM = 0x4D414E4E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kPNAM = 0x4D414E50;  // four letters, first one lowest
constexpr std::int32_t kONAM = 0x4D414E4F;  // four letters, first one lowest
constexpr std::int32_t kTNAM = 0x4D414E54;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest
constexpr std::int32_t kWLST = 0x54534C57;  // four letters, first one lowest
// guess: the context the memory of an editor ID is filed under.
constexpr std::uint32_t kEditorIDContext = 0x65;
constexpr std::size_t   kChunkAlignment = 8;
constexpr std::uint32_t kEditorIDSize = 0x200;
constexpr std::uint8_t  kFormType = 0x37;
constexpr std::int32_t  kTextureCount = 2;

// Reads the climate from a plugin file: its sky model, its textures, its weathers and its times.
bool TESClimate::Load(TESFile* a_file)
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
        case kMODL:
            nightSky.LoadModel1eade0(a_file);
            break;
        case kFNAM:
        case kGNAM:
        case kHNAM:
        case kINAM:
        case kJNAM:
        case kKNAM:
        case kLNAM:
        case kMNAM:
        case kNNAM:
        case kONAM:
        case kPNAM: {
            const std::int32_t index = chunk - kFNAM;
            if (index < kTextureCount) {
                skyTextures[index].LoadTexture1f3100(a_file);
            }
            break;
        }
        case kWLST:
            BeginWeatherLoad();
            weatherList.LoadWeathers30a5d0(a_file, this);
            EndWeatherLoad();
            break;
        case kTNAM:
            a_file->ReadData(timing, sizeof(timing));
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    SetInitialized1e60b0(true);
    return true;
}
