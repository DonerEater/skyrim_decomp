// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4236d0 BSFaceGenAnimationData_4236d0::ResetKeyframes
// Adapted bodies: none.
#include "BSFaceGenAnimationData_4236d0.h"

// Reset the selected groups of keyframes.
void BSFaceGenAnimationData_4236d0::ResetKeyframes(float time, bool first, bool second, bool third)
{
    if (first) {
        keyframe40.Reset(time);
    }
    if (second) {
        keyframe60.Reset(time);
        keyframe80.Reset(time);
    }
    if (third) {
        keyframeA0.Reset(time);
    }
}
