// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: drafted from the pinned image listing; it has no counterpart in the cited sibling files
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:149
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:53
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:168
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_2_f2.cpp:13 (declares IMovementState::CanStrafe; only the name is used here; CC0-1.0)
// Adapted bodies: BSAngleWrap from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:149, MaxSpeeds::MaxSpeeds from src/f4staging/f4blk_142540000_7_f2_mnipoint3copy-nipoint3ops.cpp:53 there (CC0-1.0)
// MovementHandlerAgentStrafing: EXE_RTTI
// BSAngleWrap, aAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementState::CanStrafe (a member of MaxSpeeds here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); guess: the test of the four sideways speeds belongs to it
// Movement, SPEED_DIRECTIONS, kLeft, kRight, kForward, kBack, kRotations, kTotal, Movement::MaxSpeeds, kWalk, kRun, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/M/Movement.h
// g_strafeAngle20d4918, kPi, kMinAngle, kTwoPi, kDegToRad, kMinimumSpeed, direction, speed, turn, maxSpeeds, data, heading: GUESS(low)
// MovementAgent, IMovementHandlerAgent, IMovementHandlerAgent::UpdateSmallDelta, the update data: from skyrim/ai/movement/MovementAgent_122cb80.h; Setting: from bsmain/Setting_116fda0.h; labelled there
#pragma once

#include <cmath>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim/ai/movement/MovementAgent_122cb80.h"

constexpr float kPi = 3.1415927f;
constexpr float kMinAngle = -3.1415927f;
constexpr float kTwoPi = 6.2831855f;
constexpr float kDegToRad = 0.017453292f;

// The angle brought back between -pi and pi.
inline float BSAngleWrap(float aAngle)
{
    return aAngle > kPi ? std::fmod(aAngle - kMinAngle, kTwoPi) - kPi : aAngle < kMinAngle ? std::fmod(aAngle - kMinAngle, kTwoPi) + kPi : aAngle;
}

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum SPEED_DIRECTION : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,

            kTotal
        };
    };

    // The highest speeds of an actor in every direction.
    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,

            kTotal
        };

        // Starts without any speed.
        MaxSpeeds()
        {
            for (std::uint32_t direction = 0; direction < SPEED_DIRECTIONS::kTotal; ++direction) {
                for (std::uint32_t speed = 0; speed < kTotal; ++speed) {
                    speeds[direction][speed] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        bool CanStrafe() const;  // callee at 0x120eb60

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");
}

// A move has to be faster than this before the actor turns into it.
constexpr float kMinimumSpeed = 5.0f;

// How far, in degrees, the move may point away from the actor's facing (a settings value).
extern Setting g_strafeAngle20d4918;  // rva: 0x20d4918

// Partial view: MovementHandlerAgent, which stands between this class and MovementAgent and IMovementHandlerAgent, is left out.
class MovementHandlerAgentStrafing : public MovementAgent, public IMovementHandlerAgent
{
public:
    void UpdateSmallDelta(MovementHandlerAgentUpdateDataSmallDelta& arUpdateData) override;  // compared: 0x122cb80
};
static_assert(sizeof(MovementHandlerAgentStrafing) == 0x20, "MovementHandlerAgentStrafing size");
