// Source exposure: mixed (the pinned image listing; through skyrim_shared/actors/ActorValueOwner_447180.h, community headers and sibling game code).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Fade908d30, FadeCurve908d30, kSine, kCosine, curve, duration, startTime, finished, unk00, GetLevel: GUESS(low) STANDIN
// kPi908d30, kHalfPi908d30: GUESS(low) STANDIN
// g_counterValue3275610: GUESS(low); name from bsmain/Main_6595c0.h
// Min, Max: from skyrim_shared/actors/ActorValueOwner_447180.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/actors/ActorValueOwner_447180.h"

constexpr float kPi908d30 = 3.14159274f;
constexpr float kHalfPi908d30 = 1.57079637f;

// guess: a clock; the fade measures its time with it.
extern std::uint32_t g_counterValue3275610;  // data at 0x3275610

enum class FadeCurve908d30 : std::uint32_t
{
    kSine = 0,  // also used for every other value
    kCosine = 1
};

// Partial view: only the members that describe the fade are known.
class Fade908d30
{
public:
    float GetLevel();  // compared: 0x908d30

    std::uint8_t    unk00[0x48];  // 00
    FadeCurve908d30 curve;        // 48
    float           duration;     // 4C
    float           startTime;    // 50
    bool            finished;     // 54
};
static_assert(offsetof(Fade908d30, curve) == 0x48, "curve offset");
static_assert(offsetof(Fade908d30, finished) == 0x54, "finished offset");
