// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; the public Fallout 4, Fallout 3 and New Vegas sibling decompilations, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc527e0 GetLargest
// CI hash: 0xc527e0 ?GetLargest@@YAMAEBU?$hkArray@M@@@Z
// Adapted bodies: none known; resemblances are listed in the header.
// GetLargest, Larger, a_values, a_left, a_right, kLowestStart, largest, i: GUESS(low); named for what the body does
// hkArray: from bshavok/hkArray.h, labelled there

#include "FreeFunction_c527e0.h"

// The larger of two numbers; the second one when they are equal.
static inline float Larger(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Any number in the array replaces the one the search starts with.
float GetLargest(const hkArray<float>& a_values)
{
    float largest = kLowestStart;
    for (int i = 0; i < a_values._size; ++i) {
        largest = Larger(largest, a_values._data[i]);
    }
    return largest;
}
