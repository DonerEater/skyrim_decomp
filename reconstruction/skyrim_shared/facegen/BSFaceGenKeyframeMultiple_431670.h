// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSFaceGenKeyframeMultiple_431da0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function423de0, Function423e00, kUnsetValue, OnlyMultiple, a_keyframe, ClampWeight, a_weight: GUESS(low)
// Function423de0, Function423e00: the merged headers declare them as members that read no member; here they are called without an object
#pragma once

#include <cfloat>

#include "skyrim_shared/facegen/BSFaceGenKeyframeMultiple_431da0.h"

// Two tuning values of the face animation; the compared call passes no object.
class BSFaceGenAnimationData
{
public:
    static float Function423de0();  // callee at 0x423de0
    static float Function423e00();  // callee at 0x423e00
};

// The value of an entry that is not set.
const float kUnsetValue = FLT_MAX;

// Passes on a keyframe with many values; one of another kind becomes null.
inline BSFaceGenKeyframe* OnlyMultiple(BSFaceGenKeyframe* a_keyframe)
{
    return a_keyframe && a_keyframe->Unk_0C() ? a_keyframe : nullptr;
}

// Keeps a blend weight between zero and one.
inline float ClampWeight(float a_weight)
{
    return a_weight < 0.0f ? 0.0f : (a_weight < 1.0f ? a_weight : 1.0f);
}
