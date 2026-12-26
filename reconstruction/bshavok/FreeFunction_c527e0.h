// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations; the public Fallout 4, Fallout 3 and New Vegas sibling decompilations, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetLargest, Larger, a_values, a_left, a_right, kLowestStart, largest, i: GUESS(low); named for what the body does
// hkArray: from bshavok/hkArray.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "hkArray.h"

// The lowest number a search starts with, just inside the range of a float.
constexpr float kLowestStart = -3.40282e+38f;

// The largest number of the array; an empty array gives kLowestStart.
float GetLargest(const hkArray<float>& a_values);  // compared: 0xc527e0
