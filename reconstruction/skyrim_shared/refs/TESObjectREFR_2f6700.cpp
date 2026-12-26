// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x2f6700 TESObjectREFR::SpeakSoundHelper
// CI hash: 0x2f6700 ?SpeakSoundHelper@TESObjectREFR@@QEAAXPEBDAEAVBSSoundHandle@@PEAVBGSSoundOutput@@@Z
// Adapted bodies: TESObjectREFR::SpeakSoundHelper, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_2_o2.cpp (CC0-1.0).
#include "TESObjectREFR_2f6700.h"

constexpr std::int32_t  kDefaultSoundOutput = 0x93;  // guess: the sound output that is used when none is given
constexpr std::uint32_t kSoundFlags = 0x91;
constexpr std::uint32_t kLoadPriority = 0x80;
constexpr std::uint32_t kPlayPriority = 0x40;

// Plays a voice file from this object through the given sound output, or through the default one.
void TESObjectREFR::SpeakSoundHelper(const char* a_file, BSSoundHandle& a_handle, BGSSoundOutput* a_output)
{
    if (a_file) {
        if (!a_output) {
            a_output = static_cast<BGSSoundOutput*>(GetDefaultObject(kDefaultSoundOutput));
        }
        SoundPath path;
        path.name = BSResource::PreparePath(path.buffer, sizeof(path.buffer), a_file, g_soundFolder1806250);
        BSResource::ID fileID(path.name);
        GetAudioManager()->BuildSoundDataFromFile(a_handle, fileID, kSoundFlags, kLoadPriority, a_file);
        a_handle.SetPriority(kPlayPriority);
        a_handle.SetOutputModel(a_output);
        a_handle.SetObjectToFollow(Get3D());
        a_handle.Play();
    }
}
