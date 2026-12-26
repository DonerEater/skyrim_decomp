// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetSegmentSphere1116250, GetLength3, GetFourthLane, Broadcast, Lane, a_vector, squares, sum, root, g_half19ba490, a_sphere, a_start, a_end, a_radius, halfway, center, length: GUESS(low)
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include "bshavok/hkVector4_b06940.h"

// Four times one half; data at 0x19ba490.
extern const __m128 g_half19ba490;

// The fourth lane of a vector, to be written alone.
inline float& GetFourthLane(hkVector4& a_vector) { return reinterpret_cast<float*>(&a_vector.quad)[3]; }

// The sphere around two spheres of the same radius: its center in the first three lanes, its radius in the fourth.
hkVector4& GetSegmentSphere1116250(hkVector4& a_sphere, const hkVector4& a_start, const hkVector4& a_end, float a_radius);  // compared: 0x1116250
