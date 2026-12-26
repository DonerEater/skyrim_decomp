// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe65250 Functione65250
// Adapted bodies: none
// Functione65250, Point2_e65250: GUESS(low) STANDIN
#include "FreeFunction_e65250.h"

#include <cmath>

// Clamps pt->x and pt->y into [-32768.0f, 32767.0f] when their magnitude exceeds 32767.0f.
void Functione65250(void* unused, Point2_e65250* pt) {
    (void)unused;
    const float x = pt->x;
    if (static_cast<float>(std::fabs(static_cast<double>(x))) > 32767.0f) {
        pt->x = (x > 32767.0f) ? 32767.0f : -32768.0f;
    }
    const float y = pt->y;
    if (static_cast<float>(std::fabs(static_cast<double>(y))) > 32767.0f) {
        pt->y = (y > 32767.0f) ? 32767.0f : -32768.0f;
    }
}
