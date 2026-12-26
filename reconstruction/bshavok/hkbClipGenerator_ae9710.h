// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; the pinned image listing and CrashLogger PDB layout only
// SPDX-License-Identifier: CC0-1.0
// hkbClipGenerator, animationControl, GetHkaDefaultAnimationControl_140A0D770, startTime, playbackSpeed, enforcedDuration, mode, pingPongBackward: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaDefaultAnimationControl, binding, cropStartAmountLocalTime, cropEndAmountLocalTime: CRASHLOGGER_PDB(59818@2026.10.24)
// hkaAnimationBinding, animation, hkaAnimation, duration: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, unknown18, unknown20, unknown40, unknown48, unknown90, unknownA4, unknown6C, unknown73, unknown107, Functionaea5c0, Functionaea620: GUESS(low)
// hkbGenerator: from bshavok/hkbGenerator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "hkbGenerator.h"

struct hkaAnimation
{
    std::uint8_t unknown00[0x14];  // 00
    float        duration;         // 14
    std::uint8_t unknown18[0x20];  // 18
};
static_assert(sizeof(hkaAnimation) == 0x38, "hkaAnimation layout");

struct hkaAnimationBinding
{
    std::uint8_t unknown00[0x18];  // 00
    hkaAnimation* animation;       // 18
    std::uint8_t unknown20[0x28];  // 20
};
static_assert(sizeof(hkaAnimationBinding) == 0x48, "hkaAnimationBinding layout");

struct hkaDefaultAnimationControl
{
    std::uint8_t  unknown00[0x38];        // 00
    hkaAnimationBinding* binding;         // 38
    std::uint8_t  unknown40[0x5C];        // 40
    float         cropStartAmountLocalTime;  // 9C
    float         cropEndAmountLocalTime;    // A0
    std::uint8_t  unknownA4[0x1C];        // A4
};
static_assert(sizeof(hkaDefaultAnimationControl) == 0xC0, "hkaDefaultAnimationControl layout");

class hkbClipGenerator : public hkbGenerator
{
public:
    float GetHkaDefaultAnimationControl_140A0D770() const;
    // The playback speed, scaled by clip length over enforced duration when both are positive, and
    // negated while a ping pong clip runs backward.
    float Functionaea5c0() const;  // compared: 0xaea5c0, in unmapped/support/hkbClipGenerator_aea5c0.cpp
    // The start time, rescaled from the enforced duration to the clip length when that duration is
    // positive, and limited to the clip length.
    float Functionaea620() const;  // compared: 0xaea620, in unmapped/support/hkbClipGenerator_aea620.cpp

    std::uint8_t unknown48[0x18];                // 48
    float startTime;                             // 60
    float playbackSpeed;                         // 64
    float enforcedDuration;                      // 68
    std::uint8_t unknown6C[0x6];                 // 6C
    std::uint8_t mode;                           // 72
    std::uint8_t unknown73[0x15];                // 73
    hkaDefaultAnimationControl* animationControl; // 88, hkRefPtr wrapper is one pointer
    std::uint8_t unknown90[0x76];                // 90
    std::uint8_t pingPongBackward;               // 106
    std::uint8_t unknown107[0x9];                // 107
};
static_assert(sizeof(hkbClipGenerator) == 0x110, "hkbClipGenerator size");
static_assert(offsetof(hkbClipGenerator, startTime) == 0x60, "hkbClipGenerator::startTime offset");
static_assert(offsetof(hkbClipGenerator, playbackSpeed) == 0x64, "hkbClipGenerator::playbackSpeed offset");
static_assert(offsetof(hkbClipGenerator, enforcedDuration) == 0x68, "hkbClipGenerator::enforcedDuration offset");
static_assert(offsetof(hkbClipGenerator, mode) == 0x72, "hkbClipGenerator::mode offset");
static_assert(offsetof(hkbClipGenerator, animationControl) == 0x88, "hkbClipGenerator::animationControl offset");
static_assert(offsetof(hkbClipGenerator, pingPongBackward) == 0x106, "hkbClipGenerator::pingPongBackward offset");
