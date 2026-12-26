// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd3cf90 Functiond3cf90
// Adapted bodies: none
#include "FreeFunction_d3cf90.h"

// Returns the point with both coordinates multiplied by 20, presumably pixels turned into twips.
GPointF Functiond3cf90(const GPointF& a_point)
{
    constexpr float kTwipsPerPixel = 20.0f;
    return GPointF(a_point.x * kTwipsPerPixel, a_point.y * kTwipsPerPixel);
}
