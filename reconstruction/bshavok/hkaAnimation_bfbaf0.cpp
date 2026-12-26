// Source exposure: mixed (the image's run-time type information; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xbfbaf0 hkaAnimation::GetExtractedMotionDeltaReferenceFrame
// Adapted bodies: none
#include "hkaAnimation_bfbaf0.h"

// Asks the reference frame of the animation for its motion between the two times.
void hkaAnimation::GetExtractedMotionDeltaReferenceFrame(float a_time, float a_nextTime, std::int32_t a_loops, hkQsTransform& a_deltaMotionOut, float a_cropStartAmount, float a_cropEndAmount) const
{
    // NOTE: original calls the reference frame without a null check
    extractedMotion._ptr->GetDeltaReferenceFrame(a_time, a_nextTime, a_loops, a_deltaMotionOut, a_cropStartAmount, a_cropEndAmount);
}
