// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_emptyMin1867480, g_emptyMax1867490: GUESS(low) STANDIN
// g_xyzMask: GUESS(low); the name it has in bshavok/bhkConvexTranslateShape_10ada00.h
// ComputeAabbaa7bb0, ComputeAabbaa7c30, a_points, a_count, a_result: GUESS(low); named for what the bodies do. The merged Obj1153c90.h declares 0xaa7bb0 as Calleeaa7bb0 with placeholder parameter types
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
// hkAabb, min, max: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkVector4_b06940.h"
#include "bshavok/hkpWorld_b5a190.h"

// The corners of the box around no points at all.
extern const hkVector4 g_emptyMin1867480;  // data at 0x1867480
extern const hkVector4 g_emptyMax1867490;  // data at 0x1867490

// All bits set in the first three lanes.
extern const __m128 g_xyzMask;  // data at 0x18ea7a0

// Finds the box around an array of points.
void ComputeAabbaa7bb0(const hkVector4* a_points, std::int32_t a_count, hkAabb& a_result);  // compared: 0xaa7bb0

// Finds the box around the points that an array of pointers names.
void ComputeAabbaa7c30(const hkVector4* const* a_points, std::int32_t a_count, hkAabb& a_result);  // compared: 0xaa7c30
