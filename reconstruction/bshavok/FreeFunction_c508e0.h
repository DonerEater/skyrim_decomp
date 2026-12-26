// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetEvenSteps, a_last, a_values, a_first, a_end, i: GUESS(low); named for what the body does
// hkArray: from bshavok/hkArray.h, labelled there
#pragma once

#include "hkArray.h"

// Fills the entries 0 to a_last with evenly spaced numbers from a_first to a_end. The array must be long enough.
void SetEvenSteps(int a_last, hkArray<float>& a_values, float a_first, float a_end);  // compared: 0xc508e0
