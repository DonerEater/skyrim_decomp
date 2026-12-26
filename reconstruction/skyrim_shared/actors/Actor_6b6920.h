// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::SetupGraphTweener, from the Fallout 4 body cited below; WrapAngle, from the merged unit unmapped/support/FreeFunction_11fcce0.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_4_f4.cpp:1147
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_7_f2.cpp:67 resembles WrapAngle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::SetupGraphTweener, arTargetLocation, arTargetOrient, MovementUtils, MovementUtils::ComputeRotationFromEulerAngles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// FixedStrings, FixedStrings::tweenEntryDirection, FixedStrings::tweenPosition, FixedStrings::tweenRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// FixedStrings::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim/ai/AIProcess_7237c0.h
// BSHandleRefObject: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// directionName, entryAngle, a_z, a_x, a_y, a_out, WrapAngle, a_angle, kTwoPi, unk000: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiTransform_3508d0.h"
#include "Actor_180a90.h"
#include "../../bscore/BSFixedString.h"

// A full turn in radians.
constexpr float kTwoPi = 6.2831855f;

// The shared table of names; the three the tween uses are declared.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0x460];        // 000
    BSFixedString tweenEntryDirection;  // 460
    BSFixedString tweenPosition;        // 468
    BSFixedString tweenRotation;        // 470
};
static_assert(offsetof(FixedStrings, tweenRotation) == 0x470, "FixedStrings::tweenRotation offset");

namespace MovementUtils
{
    void ComputeRotationFromEulerAngles(float a_z, float a_x, float a_y, NiMatrix3& a_out);  // callee at 0x120e350
}

// Brings an angle into one full turn.
inline float WrapAngle(float a_angle)
{
    if (a_angle > kTwoPi) {
        a_angle = fmodf(a_angle, kTwoPi);
    } else if (a_angle < 0.0f) {
        a_angle = fmodf(a_angle, kTwoPi) + kTwoPi;
    }
    return a_angle;
}
