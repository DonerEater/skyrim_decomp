// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CameraState8083d0, GetTimeScale, HasInvalidShot, GetShotScale, Shot8083d0, IsValid, g_default20a54f8, g_dividend20ccacc, g_divisor20ccac8, guard, kShotMode, lock, mode, scale, shot, timeScale, unk00, unk24, unk38: GUESS(low)
// BSSpinLock, BSSpinLockGuard: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_199fa0.h"

extern float g_default20a54f8;   // data at 0x20a54f8
extern float g_divisor20ccac8;   // data at 0x20ccac8
extern float g_dividend20ccacc;  // data at 0x20ccacc

class Shot8083d0
{
public:
    bool IsValid() const;  // callee at 0x319330

    std::uint8_t unk00[0x6C];  // 00
    float        timeScale;    // 6C
};
static_assert(offsetof(Shot8083d0, timeScale) == 0x6C, "Shot8083d0::timeScale offset");

class CameraState8083d0
{
public:
    static constexpr std::int32_t kShotMode = 4;

    // Gives the time scale for the camera times a factor of the program.
    float GetTimeScale();  // compared: 0x8083d0

    // Tells whether there is a shot that is not valid.
    bool HasInvalidShot() const { return shot && !shot->IsValid(); }

    // Gives the scale of the shot, or the default when there is no shot or its scale is not above zero.
    float GetShotScale() const { return shot && shot->timeScale > 0.0f ? shot->timeScale : g_default20a54f8; }

    std::uint8_t unk00[0x20];  // 00
    std::int32_t mode;         // 20
    std::uint8_t unk24[0xC];   // 24
    Shot8083d0*  shot;         // 30
    std::uint8_t unk38[0x80];  // 38
    BSSpinLock   lock;         // B8
};
static_assert(offsetof(CameraState8083d0, lock) == 0xB8, "CameraState8083d0::lock offset");
