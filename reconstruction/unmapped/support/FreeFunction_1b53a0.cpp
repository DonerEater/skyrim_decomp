// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1b53a0 Function1b53a0
// CI hash: 0x1b53a0 ?Function1b53a0@@YAII@Z
// Adapted bodies: none
#include "FreeFunction_1b53a0.h"

// guess: returns the next number below a_bound from a generator that is made on first use and shared by all callers.
std::uint32_t Function1b53a0(std::uint32_t a_bound)
{
    static Generator_ce4400 generator;
    return generator.Functionce44e0(a_bound);
}
