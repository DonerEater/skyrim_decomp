// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Request4d7d70: STANDIN GUESS(low); a pathing request going by the place of its start location, which class of request is not known
// RandomGenerator, Next, GetRandomGenerator, kRandomRange, kRandomScale, kFullTurn, RandomFloatInRange, a_min, a_max, a_range, minRadius, maxRadius, unk100, angle, radius, raw, offset, cell, height: GUESS(low)
#pragma once

#include <cmath>

#include "Pathing.h"
#include "BGSWorldLocation.h"

class RandomGenerator
{
public:
    // guess: gives a random number for the range.
    std::uint32_t Next(std::uint32_t a_range);  // callee at 0xce44e0
};

RandomGenerator* GetRandomGenerator();  // callee at 0x1ea850

// guess: a request for a point at some distance from its start.
class Request4d7d70 : public PathingRequest
{
public:
    std::uint64_t unk100[6];  // 100
    float         minRadius;  // 130
    float         maxRadius;  // 134
};
static_assert(offsetof(Request4d7d70, minRadius) == 0x130, "Request4d7d70::minRadius offset");
