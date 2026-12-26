// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkbNode_b06940.h; sibling decompilation code through hkBool.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimation, hkaAnimationBinding: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// duration, numberOfTransformTracks, numberOfFloatTracks, extractedMotion, annotationTracks, originalSkeletonName, animation, transformTrackToBoneIndices, floatTrackToFloatSlotIndices, blendHint, type: OBSERVED; the member names in the image's reflection data
#pragma once

#include <cstdint>

#include "hkbNode_b06940.h"

// The frames of one animation, whatever form they are kept in.
class hkaAnimation : public hkReferencedObject
{
public:
    std::int32_t   type;                     // 10
    float          duration;                 // 14
    std::int32_t   numberOfTransformTracks;  // 18
    std::int32_t   numberOfFloatTracks;      // 1C
    void*          extractedMotion;          // 20
    hkArray<void*> annotationTracks;         // 28
};

// Tells which bone or float slot of a skeleton each track of an animation drives.
class hkaAnimationBinding : public hkReferencedObject
{
public:
    hkStringPtr            originalSkeletonName;          // 10
    hkRefPtr<hkaAnimation> animation;                     // 18
    hkArray<std::int16_t>  transformTrackToBoneIndices;   // 20
    hkArray<std::int16_t>  floatTrackToFloatSlotIndices;  // 30; empty when each track drives the slot of its own number
    std::int8_t            blendHint;                     // 40
};
static_assert(sizeof(hkaAnimationBinding) == 0x48, "hkaAnimationBinding size");
