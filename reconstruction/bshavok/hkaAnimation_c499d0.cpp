// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, names from a sibling symbol file through hkaAnimation_bfba70.h; sibling decompilation code through VectorTransforms.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/animation/animation/hkaanimation.cpp:94 resembles GetNumAnnotations (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc499d0 hkaAnimation::GetNumAnnotations
#include "hkaAnimation_c499d0.h"

// Counts the annotations that a step in time passes. A step past the end goes on at the start of the animation.
std::uint32_t hkaAnimation::GetNumAnnotations(float a_startTime, float a_deltaTime) const
{
    // Below every time: the step does not reach the end.
    constexpr float kNotReached = -3.40282e+38f;

    const float endTime = a_startTime + a_deltaTime;
    const float wrappedEndTime = endTime > duration ? endTime - duration : kNotReached;

    std::uint32_t count = 0;
    for (std::int32_t i = 0; i < annotationTracks._size; ++i) {
        const hkaAnnotationTrack& track = annotationTracks._data[i];
        for (std::int32_t j = 0; j < track.annotations._size; ++j) {
            const float time = track.annotations._data[j].time;
            if ((time >= a_startTime && time < endTime) || time < wrappedEndTime) {
                ++count;
            }
        }
    }
    return count;
}
