// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_2_o2.cpp:225
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::SpeakSoundHelper, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_2_o2.cpp (CC0-1.0).
// TESObjectREFR, TESObjectREFR::Get3D, BSSoundHandle, BSSoundHandle::SetObjectToFollow, BSSoundHandle::Play, BSAudioManager, BGSSoundOutput, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SpeakSoundHelper, SetPriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BuildSoundDataFromFile, SetOutputModel: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, GetDefaultObject, PreparePath, SoundPath, buffer, name, GetAudioManager, a_handle, a_output, a_source, BSISoundOutputModel, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, kDefaultSoundOutput, kSoundFlags, kLoadPriority, kPlayPriority, g_soundFolder1806250: GUESS(low)
// ID, a_file, a_flags, a_priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class NiAVObject;

class BSISoundOutputModel
{
public:
    virtual ~BSISoundOutputModel();
};

// Partial view: only the base classes are needed here.
class BGSSoundOutput : public TESForm, public BSISoundOutputModel
{
};

// Partial view: only the calls of the compared function are declared.
class BSSoundHandle
{
public:
    void SetPriority(std::uint32_t a_priority);                    // callee at 0xcc9f60
    void SetOutputModel(BSISoundOutputModel* a_output);            // callee at 0xcc97e0
    void SetObjectToFollow(NiAVObject* a_object);                  // callee at 0xcc9bb0
    bool Play();                                                   // callee at 0xcc95d0
};

namespace BSResource
{
// Names a file by hashes of its path.
struct ID
{
    explicit ID(const char* a_path);  // callee at 0xed3e80

    std::uint32_t unk00[3];  // 00
};
static_assert(sizeof(ID) == 0xC, "ID size");

// Writes a_path into a_buffer, with a_folder in front when it is missing, and returns the result.
const char* PreparePath(char* a_buffer, std::uint32_t a_size, const char* a_path, const char* a_folder);  // callee at 0xecdeb0
}

class BSAudioManager
{
public:
    void BuildSoundDataFromFile(BSSoundHandle& a_handle, const BSResource::ID& a_file, std::uint32_t a_flags, std::uint32_t a_priority, const char* a_source);  // callee at 0xccb170
};

BSAudioManager* GetAudioManager();                  // callee at 0xcca610
TESForm*        GetDefaultObject(std::int32_t a_index);  // callee at 0x154440

// The prepared path of a sound file, together with where it starts.
struct SoundPath
{
    char        buffer[0x104];  // 000
    const char* name;           // 108
};
static_assert(offsetof(SoundPath, name) == 0x108, "name offset");

// Partial view: only the slot that the compared function calls is named.
class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D();  // 70

    void SpeakSoundHelper(const char* a_file, BSSoundHandle& a_handle, BGSSoundOutput* a_output);
};

extern const char g_soundFolder1806250[];
