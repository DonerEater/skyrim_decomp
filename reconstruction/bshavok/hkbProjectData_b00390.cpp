// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// Adapted bodies: none
// 0xb00390 hkbProjectData::hkbProjectData
#include "hkbProjectData_b00390.h"

#include <intrin.h>

// The up direction is the positive z axis, there is no string data yet, and the event node setting is 2.
hkbProjectData::hkbProjectData()
{
    // The shared vector type has no setter, so its four floats are stored in one step.
    _mm_store_ps(worldUpWS.quad, _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f));
    stringData = nullptr;
    defaultEventNode = kInitialEventNode;
}
