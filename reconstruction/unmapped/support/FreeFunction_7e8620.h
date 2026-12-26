// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x7e8620 Function7e8620
// Adapted bodies: none
// Function7e8620, Target_7e8620, Source_7e8620: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target_7e8620 {
    std::uint8_t unk00[0x134];
    float value;
};

struct Source_7e8620 {
    std::uint8_t unk00[0xA8];
    float halfExtent;
    float totalExtent;
    std::uint8_t unkB0[0x40];
    Target_7e8620* target;
};

void Function7e8620(Source_7e8620* src);
