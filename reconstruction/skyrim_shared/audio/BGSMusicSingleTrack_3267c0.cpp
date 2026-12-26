// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x3267c0 BGSMusicSingleTrack::DoFinish
// CI hash: 0x3267c0 ?DoFinish@BGSMusicSingleTrack@@UEAAX_NM@Z
// Adapted bodies: BGSMusicSingleTrack::DoFinish, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_9_o2.cpp (CC0-1.0).
#include "BGSMusicSingleTrack_3267c0.h"

namespace
{
    // guess: what the track is doing.
    constexpr std::uint32_t kPaletteKind = 2;
    constexpr std::uint32_t kFinishing = 3;
    constexpr std::uint32_t kFinished = 4;

    constexpr std::uint32_t kMusicCategoryObject = 0x8E;  // guess: the default object that holds the music category
    constexpr std::uint32_t kFinaleFlags = 0xB2;
    constexpr std::uint32_t kFinalePriority = 0x40;
    constexpr std::uint32_t kFinaleFade = 1000;
    constexpr std::uint32_t kStopFade = 500;
    constexpr float         kSecondsPerMillisecond = 0.001f;
}

// Ends the track: at the next cue point, where the finale is made ready, or at once by fading both sounds out.
void BGSMusicSingleTrack::DoFinish(bool a_immediate, float a_fadeTime)
{
    if (!a_immediate && GetTrackKind() != kPaletteKind && !cuePoints.IsEmpty()) {
        trackStatus = kFinishing;
        lastPosition = trackHandle.GetPlaybackPosition();
        const std::uint32_t count = cuePoints.size;
        const float* times = cuePoints.data;
        const std::uint32_t lastCuePoint = BSAudioUtil::SecondsToMilliseconds(times[count - 1]);
        const float seconds = lastPosition * kSecondsPerMillisecond;
        nextCuePoint = FindNextCuePoint(cuePoints, seconds);
        if (!cuePoints.IsEmpty() && finaleID.file != 0 && lastCuePoint > lastPosition) {
            BSAudioManager::GetSingleton()->BuildSoundDataFromFile(finaleHandle, finaleID, kFinaleFlags, kFinalePriority, nullptr);
            finaleHandle.SetSoundCategory(GetDefaultObject(kMusicCategoryObject), kFinaleFade);
        }
    } else {
        trackStatus = kFinished;
        std::uint32_t fade = kStopFade;
        trackHandle.FadeOutAndRelease(static_cast<std::uint16_t>(a_immediate ? fade : BSAudioUtil::ClampFadeTimeSeconds(a_fadeTime)));
        if (!a_immediate) {
            fade = BSAudioUtil::ClampFadeTimeSeconds(a_fadeTime);
        }
        finaleHandle.FadeOutAndRelease(static_cast<std::uint16_t>(fade));
    }
}
