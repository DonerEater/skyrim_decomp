// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AudioLock_ccb9a0, lock, a_lock, SoundFade_ccb9a0, kFadeMessage, Pack, noObject, flagsValue, a_mode, a_fadeTimeMS: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bsaudio/BSAudioManager_ccb540.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

// Holds the lock of the audio queues. It has its constructor inline, which the guard of the merged bscore/BSSpinLockGuard_199fa0.h has not.
// The lock is seen through the merged SpinLock6437f0, which says that taking it does not throw.
class AudioLock_ccb9a0
{
public:
    explicit AudioLock_ccb9a0(BSSpinLock& a_lock) : lock(static_cast<SpinLock6437f0&>(a_lock)) { lock.Lock(); }
    ~AudioLock_ccb9a0() { lock.Unlock(); }

private:
    SpinLock6437f0& lock;  // 00
};

// The number of a fade message holds two halves: how to fade and how long it takes.
struct SoundFade_ccb9a0
{
    static constexpr SOUND_MSG kFadeMessage = static_cast<SOUND_MSG>(18);

    static std::int32_t Pack(std::uint16_t a_mode, std::uint16_t a_fadeTimeMS)
    {
        return static_cast<std::int32_t>((static_cast<std::uint32_t>(a_mode) << 16) | a_fadeTimeMS);
    }
};
