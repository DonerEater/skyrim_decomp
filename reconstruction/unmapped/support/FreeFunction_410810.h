// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// GlobalAudioState_410810, g_audioState_410810, g_audioMuted_410810, SoundHandle_410810, AudioManager_410810, GetAudioManager_410810, Function410810: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Global audio state object with an active-block counter at offset 0x160.
struct GlobalAudioState_410810
{
    std::uint8_t unk00[0x160];
    std::uint32_t blockCount160;
};
static_assert(offsetof(GlobalAudioState_410810, blockCount160) == 0x160, "GlobalAudioState_410810::blockCount160 offset");

extern GlobalAudioState_410810* g_audioState_410810;
extern bool g_audioMuted_410810;

/// Sound handle storing sound ID at offset 0x00 and playback mode at offset 0x18.
struct SoundHandle_410810
{
    bool IsValid();
    bool FadeIn(std::uint32_t durationMs);
    bool IsPlaying();
    bool Play();
    float GetVolume();
    void SetVolume(float volume);

    std::uint32_t soundId00;
    std::uint8_t unk04[0x14];
    std::uint32_t mode18;
};
static_assert(offsetof(SoundHandle_410810, soundId00) == 0x00, "SoundHandle_410810::soundId00 offset");
static_assert(offsetof(SoundHandle_410810, mode18) == 0x18, "SoundHandle_410810::mode18 offset");

/// Audio manager responsible for initializing sound handles by ID and flags.
struct AudioManager_410810
{
    void BuildSound(SoundHandle_410810* handle, std::uint32_t soundId, std::uint32_t flags);
};

/// Returns the global AudioManager_410810 singleton.
extern AudioManager_410810* GetAudioManager_410810();

/// Initializes, starts, and updates volume on a sound handle unless global audio is blocked or muted.
void Function410810(SoundHandle_410810* handle, float volume);  // compared: 0x410810
