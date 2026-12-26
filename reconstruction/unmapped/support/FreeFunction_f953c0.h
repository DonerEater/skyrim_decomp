// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8ef40 (reconstruction/unmapped/support/FreeFunction_f8ef40.cpp).
// SPDX-License-Identifier: CC0-1.0
// Functionf953c0: GUESS(low); placeholder name
// Curvef953c0, origin, incoming, outgoing, linear, quadratic, cubic, time: GUESS(low)
// a_time, a_curve, a_result: GUESS(low)
#pragma once

#include "FreeFunction_f8ef40.h"

// One key of a curve that keeps two tangents besides its cubic coefficients.
struct Curvef953c0
{
    float time;             // 00
    Pointf8ef40 origin;     // 04
    Pointf8ef40 incoming;   // 10
    Pointf8ef40 outgoing;   // 1C
    Pointf8ef40 linear;     // 28
    Pointf8ef40 quadratic;  // 34
    Pointf8ef40 cubic;      // 40
};
static_assert(sizeof(Curvef953c0) == 0x4C, "Curvef953c0 size");

// The third argument is not used.
void Functionf953c0(float a_time, const Curvef953c0* a_curve, const void*, Pointf8ef40* a_result);  // compared: 0xf953c0
