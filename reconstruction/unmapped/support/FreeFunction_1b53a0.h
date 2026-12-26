// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1b53a0, Generator_ce4400, Generator_ce4400::Functionce44e0, a_bound: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/Unlockce4400.h"

// guess: a random number generator. The state is the merged Statece4400; the merged unit writes its constructor (0xce4400) as a static function,
// which cannot initialise an object with static storage.
class Generator_ce4400 : public Statece4400
{
public:
    Generator_ce4400();
    ~Generator_ce4400();  // callee at 0xce4430, declared only

    std::uint32_t Functionce44e0(std::uint32_t a_bound);  // callee at 0xce44e0, declared only
};
static_assert(sizeof(Generator_ce4400) == 0x9CC, "generator size");

std::uint32_t Function1b53a0(std::uint32_t a_bound);  // compared: 0x1b53a0
