// Source exposure: binary-analysis (the pinned image listing; unmapped/support/FreeFunction_f28540.h, the accepted reconstruction followed here).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.h, .cpp).
// 0xf28190 Functionf28190
// CI hash: 0xf28190 ?Functionf28190@@YA_NPEAURangesf28190@@@Z
// Adapted bodies: adapted from this project's reconstruction of 0xf28540 (reconstruction/unmapped/support/FreeFunction_f28540.cpp).
#include "FreeFunction_f28190.h"

// guess: tests whether two spans overlap now or after the step stored at 24C; false means they stay apart.
bool Functionf28190(Rangesf28190* a_ranges)
{
    a_ranges->unk134 = a_ranges->unk130 - a_ranges->unk12C;
    a_ranges->unkA0 = a_ranges->unk9C - a_ranges->unk98;
    a_ranges->unkC4 = a_ranges->unkC0 - a_ranges->unkBC;
    float limit = -a_ranges->unk134;
    float upper;
    float lower;
    if (limit >= 0.0f) {
        lower = 0.0f;
        upper = limit;
    } else {
        lower = limit;
        upper = 0.0f;
    }
    float span = a_ranges->unkA0;
    float shifted = span - a_ranges->unk1C8;
    float smallest = shifted < span ? shifted : span;
    float largest = shifted > span ? shifted : span;
    if (smallest > upper) {
        if (a_ranges->unkC4 * a_ranges->unk24C + smallest > upper) {
            return false;
        }
        return true;
    }
    if (largest >= lower || a_ranges->unkC4 * a_ranges->unk24C + largest >= lower) {
        return true;
    }
    return false;
}
