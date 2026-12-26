// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky_4118f0: STANDIN GUESS(low); presumably Sky, whose functions stand around this one and whose members fit; it is a partial view because Sky_410cd0.h, which has the other members at the same places, declares an integer at 0x1D8, where this function keeps a float
// lastWeather, currentWeatherPct, flags, TESWeather: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// KeepTransition, keptWeatherPct, kTransitionKept, a_keep: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESWeather;

class Sky_4118f0
{
public:
    static constexpr std::uint32_t kTransitionKept = 1 << 3;

    // While one weather changes into another, remembers how far the change is, or forgets it again.
    void KeepTransition(bool a_keep);  // compared: 0x4118f0

    std::uint8_t  unk000[0x50];       // 000
    TESWeather*   lastWeather;        // 050
    std::uint8_t  unk058[0x160];      // 058
    float         currentWeatherPct;  // 1B8
    std::uint8_t  unk1BC[0x1C];       // 1BC
    float         keptWeatherPct;     // 1D8
    std::uint32_t flags;              // 1DC
};
static_assert(offsetof(Sky_4118f0, currentWeatherPct) == 0x1B8, "currentWeatherPct offset");
static_assert(offsetof(Sky_4118f0, flags) == 0x1DC, "flags offset");
