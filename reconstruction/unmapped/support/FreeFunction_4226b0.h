// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4226b0 Function4226b0
// Adapted bodies: none
// Function4226b0, Desc_4226b0, Channel_4226b0, Target_4226b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Desc_4226b0 {
    std::uint8_t unk00[0x20];
    std::int8_t slotIndex;
    std::uint8_t unk21;
    std::uint8_t channelKind;
};

struct Channel_4226b0 {
    float* values;
    std::uint32_t unk08;
    std::uint8_t dirty;
    std::uint8_t unk0D[0x13];
};

struct Target_4226b0 {
    std::uint8_t unk00[0x50];
    Channel_4226b0 ch1;
    Channel_4226b0 ch2;
    Channel_4226b0 ch0;
};

void Function4226b0(const Desc_4226b0* desc, Target_4226b0* target, float value);
