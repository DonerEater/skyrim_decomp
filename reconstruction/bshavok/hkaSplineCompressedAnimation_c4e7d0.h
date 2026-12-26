// Source exposure: mixed (CrashLogger PDB names; the hkBool wrapper of hkBool.h with its sibling sources; the pinned image listing and its Havok reflection data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationCompressionParams, maxFramesPerBlock, enableSampleSingleTracks: OBSERVED; class name, size, member names, types and offsets from the image's reflection data
// AnimationCompressionParams::AnimationCompressionParams, kDefaultFramesPerBlock: GUESS(low); that this function is the constructor follows from the size and the two members it sets
// hkBool: from bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

// Only the nested settings class is declared here.
class hkaSplineCompressedAnimation
{
public:
    // Settings for compressing a whole animation.
    struct AnimationCompressionParams
    {
        // Starts with 256 frames per block and the second setting off.
        AnimationCompressionParams();  // compared: 0xc4e7d0

        std::uint16_t maxFramesPerBlock;         // 00
        hkBool        enableSampleSingleTracks;  // 02
    };
};
static_assert(sizeof(hkaSplineCompressedAnimation::AnimationCompressionParams) == 0x4, "AnimationCompressionParams size");
static_assert(offsetof(hkaSplineCompressedAnimation::AnimationCompressionParams, enableSampleSingleTracks) == 0x2, "enableSampleSingleTracks offset");

// The number of frames a block may hold unless the settings are changed.
constexpr std::uint16_t kDefaultFramesPerBlock = 256;
