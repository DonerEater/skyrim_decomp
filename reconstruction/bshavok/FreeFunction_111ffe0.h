// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, community declarations and a location in the FO3 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetPlaneCut111ffe0, AddLanes3, Broadcast, a_vector, sum, distance, kSmallestSquare, a_start, a_end, a_plane, a_fraction, slope, height: GUESS(low)
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include "bshavok/hkVector4_b06940.h"

// Below this square the line counts as parallel to the plane; the value is the single precision epsilon.
const float kSmallestSquare = 1.1920929e-07f;

// Finds where the line through two points meets a plane: 0 stands for the start, 1 for the end. The plane is its normal
// with the distance in the fourth lane. Gives false and leaves a_fraction alone when the line is parallel to the plane.
bool GetPlaneCut111ffe0(const hkVector4& a_start, const hkVector4& a_end, const hkVector4& a_plane, float& a_fraction);  // compared: 0x111ffe0
