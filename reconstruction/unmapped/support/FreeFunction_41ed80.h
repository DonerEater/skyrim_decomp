// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x41ed80 Function41ed80
// Adapted bodies: none
// Function41ed80, Inner_41ed80, State_41ed80, g_defaultScale_41ed80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner_41ed80 {
    std::uint32_t unk00;
    float baseValue;
};

struct State_41ed80 {
    std::uint8_t unk00[0x168];
    Inner_41ed80* inner;
    float scaleA;
    std::uint8_t unk174[0x0C];
    float scaleB;
    std::uint8_t unk184[0x1A];
    std::uint8_t flags;
};

extern float g_defaultScale_41ed80;

float Function41ed80(void* unused, const State_41ed80* state);
