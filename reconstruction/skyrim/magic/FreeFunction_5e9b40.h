// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: UpdateHeartbeatSound is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_0_o2.cpp:278
// Adapted bodies: UpdateHeartbeatSound from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_0_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateHeartbeatSound: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClampFadeTimeMS_cd4840: GUESS(low); ClampFadeTimeMS in the Fallout 4 body, the address is added here
// BGSSoundDescriptorForm, BSISoundDescriptor: EXE_RTTI
// BSSoundHandle, BSSoundHandle::IsPlaying, BSSoundHandle::Stop, BSSoundHandle::FadeOutAndRelease, BSSoundHandle::Play, BSAudioManager, BSAudioManager::GetSingleton, BSAudioManager::BuildSoundDataFromDescriptor, DEFAULT_OBJECT, kHeartbeatSoundFast, kHeartbeatSoundSlow, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BSSoundHandle::Functioncc9dd0, BSSoundHandle::soundID, BSSoundHandle::assumedSource, BSSoundHandle::state: names from the merged units bsaudio/BSSoundHandle_cc9dd0.h and bsaudio/BSSoundHandle_cc9730.h
// GetDefaultObject_154440, g_heartbeatSlowRatio_20a86c0, g_heartbeatFastRatio_20a86d8, g_heartbeatFadeTime_20a86f0, g_lastHealthRatio_20b49f0, unk08: GUESS(low); local names
// g_soundHandle20b4bd0: name from the merged unit skyrim_shared/saveload/BGSLoadGameBuffer_5e9d80.h
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
};

class BSSoundHandle
{
public:
    bool IsPlaying() const;                                  // callee at 0xcc96e0, declared only
    bool Stop();                                             // callee at 0xcc96a0, declared only
    bool Functioncc9dd0();                                   // callee at 0xcc9dd0, declared only
    bool FadeOutAndRelease(std::uint16_t a_milliseconds);  // callee at 0xcc9ee0, declared only
    bool Play();                                             // callee at 0xcc95d0, declared only

    std::uint32_t soundID;        // 00
    bool          assumedSource;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610, declared only

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320, declared only
};

// The default objects that hold the two heartbeat sounds.
enum class DEFAULT_OBJECT : std::uint32_t
{
    kHeartbeatSoundFast = 0x82,
    kHeartbeatSoundSlow = 0x83
};

TESForm*      GetDefaultObject_154440(DEFAULT_OBJECT a_index);      // callee at 0x154440, declared only
std::uint16_t ClampFadeTimeMS_cd4840(std::uint32_t a_milliseconds);  // callee at 0xcd4840, declared only

extern float         g_heartbeatSlowRatio_20a86c0;     // data at 0x20a86c0, the value of a game setting
extern float         g_heartbeatFastRatio_20a86d8;     // data at 0x20a86d8, the value of a game setting
extern std::int32_t  g_heartbeatFadeTime_20a86f0;      // data at 0x20a86f0, the value of a game setting
extern float         g_lastHealthRatio_20b49f0;        // data at 0x20b49f0
extern BSSoundHandle g_soundHandle20b4bd0;  // data at 0x20b4bd0

void UpdateHeartbeatSound(float a_healthRatio);  // compared: 0x5e9b40
