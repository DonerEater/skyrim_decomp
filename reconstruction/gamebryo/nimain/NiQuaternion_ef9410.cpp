// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xef9410 NiQuaternion::ClearTiny
// CI hash: 0xef9410 ?ClearTiny@NiQuaternion@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "NiQuaternion_ef9410.h"

#include <cmath>

// The largest size that counts as almost zero.
constexpr float kTiny = 1.0e-8f;

// Sets each component that is almost zero to zero.
void NiQuaternion::ClearTiny()
{
    if (fabsf(x) <= kTiny && x != 0.0f) {
        x = 0.0f;
    }
    if (fabsf(y) <= kTiny && y != 0.0f) {
        y = 0.0f;
    }
    if (fabsf(z) <= kTiny && z != 0.0f) {
        z = 0.0f;
    }
    if (fabsf(w) <= kTiny && w != 0.0f) {
        w = 0.0f;
    }
}
