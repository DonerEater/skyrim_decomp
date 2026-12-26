// Source exposure: mixed (community declarations; CrashLogger PDB names through the included string header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x799110 ReadAnimationMotion799110
// CI hash: 0x799110 ?ReadAnimationMotion799110@@YA_NPEAVTESObjectREFR@@AEBVBSFixedString@@PEAUList_5481b0@@PEAUAnimationMotion799110@@@Z
// ReadTweenRange: GUESS(low)
// Adapted bodies: ReadTweenRange, from the merged Function799230 in reconstruction/unmapped/support/FreeFunction_799230.cpp
#include "FreeFunction_799110.h"
#include "FreeFunction_799230.h"

namespace
{
    // Reads the range in which the path is tweened and restores both defaults when the ends are out of order; the function at 0x799230 does the same.
    inline void ReadTweenRange(List_5481b0* a_clips, float a_duration, float* a_start, float* a_end)
    {
        if (!Function5481b0(a_clips, &GetKeys799230()->lower, a_start)) {
            *a_start = 0.0f;
        }
        if (!Function5481b0(a_clips, &GetKeys799230()->upper, a_end)) {
            *a_end = a_duration - margin799230;
        }
        if (!(*a_end > *a_start)) {
            *a_start = 0.0f;
            *a_end = a_duration - margin799230;
        }
    }
}

// Fills a_motion from the clips of an animation; false when the function at 0x548ec0 finds nothing.
bool ReadAnimationMotion799110(TESObjectREFR* a_reference, const BSFixedString& a_animationName, List_5481b0* a_clips, AnimationMotion799110* a_motion)
{
    const bool hasMotion = Function548ec0(a_reference, a_clips, &a_motion->unk00, &a_motion->unk0C, &a_motion->duration, &a_motion->unk18, &a_motion->unk24, &a_motion->unk30, &a_motion->unk3C);
    a_motion->animationName.Copy(a_animationName);
    if (hasMotion) {
        ReadTweenRange(a_clips, a_motion->duration, &a_motion->tweenStart, &a_motion->tweenEnd);
    }
    return hasMotion;
}
