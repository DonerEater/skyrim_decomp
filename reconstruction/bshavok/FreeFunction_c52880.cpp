// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; the public Fallout 4 and Fallout 3 sibling decompilations, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc52880 GetSmallest
// CI hash: 0xc52880 ?GetSmallest@@YAMAEBU?$hkArray@M@@@Z
// Adapted bodies: none known; resemblances are listed in the header.
// GetSmallest, Smaller, a_values, a_left, a_right, kHighestStart, smallest, i: GUESS(low); named for what the body does
// hkArray: from bshavok/hkArray.h, labelled there

#include "FreeFunction_c52880.h"

// The smaller of two numbers; the second one when they are equal.
static inline float Smaller(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Any number in the array replaces the one the search starts with.
float GetSmallest(const hkArray<float>& a_values)
{
    float smallest = kHighestStart;
    for (int i = 0; i < a_values._size; ++i) {
        smallest = Smaller(smallest, a_values._data[i]);
    }
    return smallest;
}
