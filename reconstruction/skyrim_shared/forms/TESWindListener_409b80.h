// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESWindListener_409b80, RandomSpread, Random_409b80, Next, state, a_range, a_bound: GUESS(low) STANDIN
// Statece4400: from bscore/Unlockce4400.h, labelled there; the state the merged constructor body at 0xce4400 sets up
#pragma once

#include <cstdint>

#include "../../bscore/Unlockce4400.h"

// A random number generator with its own state.
class Random_409b80
{
public:
    Random_409b80();   // callee at 0xce4400
    ~Random_409b80();

    // Returns a random value below a_bound.
    std::uint32_t Next(std::uint32_t a_bound);  // callee at 0xce44e0

private:
    Statece4400 state;  // 00
};
static_assert(sizeof(Random_409b80) == 0x9CC, "Random_409b80 size");

struct TESWindListener_409b80
{
    // Returns a random value between -a_range and a_range; rounding lets a draw land on either end.
    float RandomSpread(float a_range);  // compared: 0x409b80
};
