// Source exposure: mixed (the pinned image listing; run-time type information and more through hkpCdBody_b3fce0.h, community declarations, CrashLogger PDB names, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TransformPoints11102d0, TransformPoint, a_transform, a_points, a_point, sum: GUESS(low)
// hkVector4, hkTransform, hkArray: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"

// Moves every point from the local space of the transform to the outer one.
void TransformPoints11102d0(const hkTransform& a_transform, hkArray<hkVector4>& a_points);  // compared: 0x11102d0
