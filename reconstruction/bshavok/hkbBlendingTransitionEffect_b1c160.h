// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkbBlendingTransitionEffect: EXE_RTTI; only named in a comment
// hkbBlendingTransitionEffect_b1c160, SyncInfob1c160: GUESS(low) STANDIN
// hkbBlendingTransitionEffect::updateTimeRemaining, hkbBlendingTransitionEffect::EndMode, hkbBlendingTransitionEffect::m_endMode, hkbBlendingTransitionEffect::m_timeRemaining, hkbBlendingTransitionEffect::m_timeInTransition, hkbGeneratorSyncInfo::m_localTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); here UpdateTimeRemaining, EndMode, endMode, timeRemaining, timeInTransition and localTime
// kFullDuration, kEndOfFromGenerator, kCappedAtEndOfFromGenerator: GUESS(low); the sibling has longer names with the same sense for the last two
// frequency, unk00, unk5B, a_duration, a_syncInfo: GUESS(low); the sibling has the length of the cycle where frequency is
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_d_f2.cpp:129 resembles UpdateTimeRemaining, with the same names for it and four members (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

// How often a generator runs through its cycle in a second, and where in the cycle it is.
// guess: the first bytes of hkbGeneratorSyncInfo, which the merged bshavok/BSiStateTaggingGenerator_bb5830.h leaves unnamed.
struct SyncInfob1c160
{
    std::uint8_t unk00[0x40];  // 00
    float        frequency;    // 40; zero when there is no cycle
    float        localTime;    // 44
};
static_assert(offsetof(SyncInfob1c160, frequency) == 0x40, "SyncInfob1c160 frequency offset");
static_assert(offsetof(SyncInfob1c160, localTime) == 0x44, "SyncInfob1c160 localTime offset");

// The members of hkbBlendingTransitionEffect that are used here.
class hkbBlendingTransitionEffect_b1c160
{
public:
    // What ends a transition.
    enum EndMode : std::int8_t
    {
        kFullDuration = 0,
        kEndOfFromGenerator = 1,
        kCappedAtEndOfFromGenerator = 2
    };

    void UpdateTimeRemaining(float a_duration, const SyncInfob1c160& a_syncInfo);  // compared: 0xb1c160

    std::uint8_t unk00[0x5A];       // 00
    EndMode      endMode;           // 5A
    std::uint8_t unk5B[0x25];       // 5B
    float        timeRemaining;     // 80
    float        timeInTransition;  // 84
};
static_assert(offsetof(hkbBlendingTransitionEffect_b1c160, endMode) == 0x5A, "hkbBlendingTransitionEffect_b1c160 endMode offset");
static_assert(offsetof(hkbBlendingTransitionEffect_b1c160, timeRemaining) == 0x80, "hkbBlendingTransitionEffect_b1c160 timeRemaining offset");
static_assert(offsetof(hkbBlendingTransitionEffect_b1c160, timeInTransition) == 0x84, "hkbBlendingTransitionEffect_b1c160 timeInTransition offset");
