// Source exposure: mixed (the pinned image listing; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xc508e0 SetEvenSteps
// CI hash: 0xc508e0 ?SetEvenSteps@@YAXHAEAU?$hkArray@M@@MM@Z
// Adapted bodies: none
// SetEvenSteps, a_last, a_values, a_first, a_end, i: GUESS(low); named for what the body does
// hkArray: from bshavok/hkArray.h, labelled there

#include "FreeFunction_c508e0.h"

// Both ends are stored as given, the numbers between them are computed.
void SetEvenSteps(int a_last, hkArray<float>& a_values, float a_first, float a_end)
{
    a_values._data[0] = a_first;
    a_values._data[a_last] = a_end;
    for (int i = 1; i < a_last; ++i) {
        a_values._data[i] = a_first + static_cast<float>(i) / static_cast<float>(a_last) * (a_end - a_first);
    }
}
