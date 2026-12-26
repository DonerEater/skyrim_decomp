// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from reconstruction/unmapped/support/ExtraRefrPath_18bf80.h.
// SPDX-License-Identifier: CC0-1.0
// ExtraRefrPath, ExtraRefrPath::Setup: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included ExtraRefrPath_18bf80.h
// g_point331c458, WrapRefrPathAngle, angle, kPi, kMinusPi, kTwoPi, kDefaultRefrPathValue: GUESS(low)
#pragma once

#include "../../unmapped/support/ExtraRefrPath_18bf80.h"

#include <cfloat>
#include <cmath>

// The point at 0x331c458, named as reconstruction/bsaudio/BSXAudio2AudioListener_cd8b90.h names it.
extern const RefrPathVec3 g_point331c458;

constexpr float kPi = 3.14159274f;
constexpr float kMinusPi = -3.14159274f;
constexpr float kTwoPi = 6.28318548f;
constexpr float kDefaultRefrPathValue = FLT_MAX;  // stored when the last argument is zero

// Brings an angle outside minus pi to pi back by whole turns.
inline void WrapRefrPathAngle(float& angle)
{
    if (angle > kPi) {
        angle = fmodf(angle - kMinusPi, kTwoPi) - kPi;
    } else if (angle < kMinusPi) {
        angle = fmodf(angle - kMinusPi, kTwoPi) + kPi;
    }
}
