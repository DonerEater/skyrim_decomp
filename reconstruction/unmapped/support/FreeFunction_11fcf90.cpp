// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x11fcf90 Function11fcf90
// CI hash: 0x11fcf90 ?Function11fcf90@@YAMM@Z
#include "FreeFunction_11fcf90.h"

#include <math.h>

// guess: brings an angle into one full turn.
// NOTE: an angle below minus one turn stays negative, since fmodf keeps the sign.
// The first test is negated, so a value that is not a number is treated like a negative one.
float Function11fcf90(float a_angle)
{
    if (!(a_angle >= 0.0F)) {
        return fmodf(a_angle + kFullTurn11fcf90, kFullTurn11fcf90);
    }
    if (a_angle >= kFullTurn11fcf90) {
        return fmodf(a_angle, kFullTurn11fcf90);
    }
    return a_angle;
}
