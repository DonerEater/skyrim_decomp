// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetAverage, a_points, sum, scale: GUESS(low) STANDIN
// hkVector4, hkArray: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include "hkVector4_b06940.h"

// Returns the average of the vectors.
hkVector4 GetAverage(const hkArray<hkVector4>& a_points);
