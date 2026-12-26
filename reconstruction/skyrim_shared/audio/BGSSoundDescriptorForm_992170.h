// Source exposure: mixed (community headers; CrashLogger PDB names; the contributor-owned pack; the pinned image listing); declarations of bsaudio/BSISoundDescriptor.h, bsaudio/BSISoundOutputModel.h and declarations/TESForm.h, labelled there.
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::~BGSSoundDescriptorForm, BGSSoundDescriptorForm::ClearData, BGSSoundDescriptorForm::Load, BGSSoundDescriptorForm::InitItemImpl, BGSSoundDescriptorForm::SetFormEditorID, BGSSoundDescriptorForm::GetDescriptorType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm::PlayMenuSound: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle, BSAudioManager::BuildSoundDataFromDescriptor, BSSoundHandle::Play, BSSoundHandle::SetOutputModel, soundID, assumeSuccess, state: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager::GetDefaultObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSSoundOutput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its two bases are declared, the second is what the sound takes
// BGSDefaultObjectManager::kInterfaceOutputModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name that project gives to entry 151 of the default objects
// BSISoundDescriptor: from bsaudio/BSISoundDescriptor.h, labelled there
// BSISoundOutputModel: from bsaudio/BSISoundOutputModel.h, labelled there
// TESFile, TESForm: from declarations/TESForm.h, labelled there
// unknown28: GUESS(low)
// a_descriptor, a_flags, a_index, a_mod, a_outputModel, a_sound, a_str, output, sound: GUESS(low) STANDIN; placeholder names
// AssumedState, BGSDefaultObjectManager, BSAudioManager: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <cstddef>
#include "bsaudio/BSISoundDescriptor.h"
#include "bsaudio/BSISoundOutputModel.h"
#include "declarations/TESForm.h"

class BSSoundHandle
{
public:
    enum : std::uint32_t
    {
        kInvalidID = 0xFFFFFFFFu
    };
    enum class AssumedState : std::uint32_t
    {
        kInitialized = 0
    };

    void SetOutputModel(const BSISoundOutputModel* a_outputModel);
    bool Play();

    std::uint32_t soundID = kInvalidID;              // 00
    bool          assumeSuccess = false;             // 04
    AssumedState  state = AssumedState::kInitialized;  // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();
    void BuildSoundDataFromDescriptor(BSSoundHandle& a_sound, const BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);
};

class BGSDefaultObjectManager
{
public:
    enum : std::uint32_t
    {
        kInterfaceOutputModel = 151
    };

    static TESForm* GetDefaultObject(std::uint32_t a_index);
};

// An output model as a form of the game data: how a sound is sent to the speakers.
class BGSSoundOutput : public TESForm, public BSISoundOutputModel
{
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    virtual ~BGSSoundDescriptorForm();   // 00
    virtual void ClearData();            // 05
    virtual bool Load(TESFile* a_mod);   // 06
    virtual void InitItemImpl();         // 13
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual std::uint32_t GetDescriptorType();  // 3B
    void PlayMenuSound();  // compared: 0x992170

    std::uint8_t unknown28[0x8];  // 28
};
static_assert(sizeof(BGSSoundDescriptorForm) == 0x30, "BGSSoundDescriptorForm size");
