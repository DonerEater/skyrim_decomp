// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; the public Fallout 4 and Fallout 3 sibling decompilations, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetSmallest, Smaller, a_values, a_left, a_right, kHighestStart, smallest, i: GUESS(low); named for what the body does
// hkArray: from bshavok/hkArray.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "hkArray.h"

// The highest number a search starts with, just inside the range of a float.
constexpr float kHighestStart = 3.40282e+38f;

// The smallest number of the array; an empty array gives kHighestStart.
float GetSmallest(const hkArray<float>& a_values);  // compared: 0xc52880
