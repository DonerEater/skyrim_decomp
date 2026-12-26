// Source exposure: mixed (community headers and sibling-named helpers, through the shared point and lock declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj7a3020, Function7a3020, Reset, startAngles, lastTime, lock, angles, time, delta, WrapAngle, difference: GUESS(low)
// kPi7a3020, kTwoPi7a3020, gPi7a3020, gMinimumTime7a3020, unk00, unk2C, unk40, unk58: GUESS(low)
// guard: GUESS(low); local name
#pragma once

#include "bscore/BSReadWriteLock.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

#include <cmath>

constexpr float kPi7a3020 = 3.1415927f;
constexpr float kTwoPi7a3020 = 6.2831855f;
extern float gPi7a3020;
extern float gMinimumTime7a3020;

// Keeps a set of start angles and the angles reached from them, guarded by a lock.
class Obj7a3020
{
public:
    // Records new angles for the given time, or restarts from them when the time is too small.
    void Function7a3020(const NiPoint3& angles, float time);

    // Makes the angles both the start and the reached angles and clears the time.
    void Reset(const NiPoint3& angles)
    {
        BSWriteLockGuard guard(lock);
        startAngles = angles;
        unk58 = angles;
        lastTime = 0.0f;
    }

    std::uint8_t    unk00[0x20];  // 00
    NiPoint3        startAngles;  // 20
    std::uint8_t    unk2C[0x10];  // 2C
    float           lastTime;     // 3C
    std::uint8_t    unk40[0x10];  // 40
    BSReadWriteLock lock;         // 50
    NiPoint3        unk58;        // 58
};
