// Source exposure: mixed (sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentTranslationController: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandlerAgentTranslationController::ModifyDesiredVector, MovementHandlerAgentUpdateDataSmallDelta, MovementVector: SYMBOLS(tesv-2013-map); low confidence that this function is the one of that name, chosen because the arguments fit and the other listed functions of the class do not
// TranslationSettings, a_data, a_vector, distance, wantedSpeed, targetSpeed, time, startSpeed: GUESS(low)
// TranslationSettings::hasTarget, TranslationSettings::distance, TranslationSettings::targetSpeed, TranslationSettings::mayStop, TranslationSettings::acceleration, TranslationSettings::deceleration, MovementHandlerAgentUpdateDataSmallDelta::settings, MovementVector::speed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Where the agent is heading and how fast it may change speed; only the fields read here are named.
struct TranslationSettings
{
    std::uint8_t unk00[0x5C];   // 00
    bool         hasTarget;     // 5C
    float        distance;      // 60
    float        targetSpeed;   // 64
    bool         mayStop;       // 68
    std::uint8_t unk69[0x7];    // 69
    float        acceleration;  // 70
    float        deceleration;  // 74
};
static_assert(offsetof(TranslationSettings, hasTarget) == 0x5C, "TranslationSettings::hasTarget offset");
static_assert(offsetof(TranslationSettings, deceleration) == 0x74, "TranslationSettings::deceleration offset");

struct MovementHandlerAgentUpdateDataSmallDelta
{
    const TranslationSettings* settings;  // 00
};

class MovementVector
{
public:
    std::uint8_t unk00[0xC];  // 00
    float        speed;       // 0C
};
static_assert(offsetof(MovementVector, speed) == 0xC, "MovementVector::speed offset");

class MovementHandlerAgentTranslationController
{
public:
    void ModifyDesiredVector(const MovementHandlerAgentUpdateDataSmallDelta& a_data, MovementVector& a_vector) const;  // compared: 0x1221aa0
};
