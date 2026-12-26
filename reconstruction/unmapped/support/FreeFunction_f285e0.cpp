// Source exposure: binary-analysis (the pinned image listing; unmapped/support/FreeFunction_f28540.h, the accepted reconstruction followed here).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.h, .cpp).
// 0xf285e0 Functionf285e0
// CI hash: 0xf285e0 ?Functionf285e0@@YA_NPEAURangesf285e0@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.cpp).
#include "FreeFunction_f285e0.h"

// guess: tests whether two spans overlap now or after the step stored at 24C; false means they stay apart.
bool Functionf285e0(Rangesf285e0* a_ranges)
{
    a_ranges->unkB0 = a_ranges->unkA4 - a_ranges->unk98;
    a_ranges->unkD4 = a_ranges->unkC8 - a_ranges->unkBC;
    a_ranges->unk1D0 = a_ranges->unk1CC - a_ranges->unk1C8;
    float limit = a_ranges->unk12C;
    float upper;
    float lower;
    if (limit >= 0.0f) {
        lower = 0.0f;
        upper = limit;
    } else {
        lower = limit;
        upper = 0.0f;
    }
    float shifted = a_ranges->unk1D0 + a_ranges->unkB0;
    float smallest = shifted < a_ranges->unkB0 ? shifted : a_ranges->unkB0;
    float largest = shifted > a_ranges->unkB0 ? shifted : a_ranges->unkB0;
    if (smallest > upper) {
        if (a_ranges->unkD4 * a_ranges->unk24C + smallest > upper) {
            return false;
        }
        return true;
    }
    if (largest >= lower || a_ranges->unkD4 * a_ranges->unk24C + largest >= lower) {
        return true;
    }
    return false;
}
