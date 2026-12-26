// Source exposure: mixed (community headers; sibling sources; the pinned image listing; solved units of this project).
// Code origin: the moon phase arithmetic is adapted from the solved Sky::Function40d370, the arena and text bodies of the header follow the sources named there, the rest is from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x40e8b0 Moon::Function40e8b0
// Adapted bodies: Moon::Function40e8b0, whose moon phase arithmetic follows the solved Sky::Function40d370 in Sky_40d370.cpp.
#include "Moon_40e8b0.h"

namespace
{
    constexpr std::uint8_t kPhaseLengthMask = 0x3F;
}

// Adds the name of today's moon texture to the list; guess: the caller preloads the listed textures.
void Moon::Function40e8b0(const Sky* a_sky, BSTObjectArena<BSFixedString, BSTObjectArenaScrapAlloc, 32>& a_textures)
{
    if (!a_sky) {
        return;
    }
    const TESClimate* climate = a_sky->currentClimate;
    if (climate && (climate->moonPhaseLength & kPhaseLengthMask)) {
        const std::uint32_t length = climate->moonPhaseLength & kPhaseLengthMask;
        const std::int32_t  phase = g_calendar21a05d0->GetDaysPassed() % (length * kPhaseCount) / length;
        a_textures.Add(stateTextures[phase].c_str());
    }
}
