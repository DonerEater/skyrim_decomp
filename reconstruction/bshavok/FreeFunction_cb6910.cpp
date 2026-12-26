// Source exposure: mixed (the pinned image listing; through hkArray.h, community headers (CommonLibSSE-NG)).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xcb6910 FindFirstNotBelow_cb6910
// CI hash: 0xcb6910 ?FindFirstNotBelow_cb6910@@YAHMAEBU?$hkArray@M@@H@Z
// Adapted bodies: none.
#include "FreeFunction_cb6910.h"

// Binary search in ascending values up to index a_last: returns the index of the first one that is not below a_value,
// or a_last + 1 when all are below it.
int FindFirstNotBelow_cb6910(float a_value, const hkArray<float>& a_values, int a_last)
{
    int low = 0;
    int high = a_last;
    int middle = high / 2;
    if (a_value > a_values._data[a_last]) {
        return a_last + 1;
    }
    if (a_value <= a_values._data[0]) {
        return 0;
    }

    while (low != middle) {
        if (a_value <= a_values._data[middle]) {
            high = middle;
        } else {
            low = middle;
        }
        middle = (high + low) / 2;
    }
    return high;
}
