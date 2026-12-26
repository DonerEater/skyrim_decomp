// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1574860 Function1574860
// Adapted bodies: none
// Function1574860, Keyframe_1574860, Vec3_1574860, Track_1574860: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vec3_1574860 {
    float x;
    float y;
    float z;
};

struct Keyframe_1574860 {
    float x;
    float y;
    float z;
    float time;
};

struct Track_1574860 {
    std::uint8_t unk00[0x18];
    Keyframe_1574860* keys;
    std::uint64_t unk20;
    std::uint32_t count;
};

void Function1574860(const Track_1574860* track, float time, Vec3_1574860* outDelta);
