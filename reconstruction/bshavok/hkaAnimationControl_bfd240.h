// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationControl: EXE_RTTI
// hkaAnimationBinding, animation, localTime, weight, transformTrackWeights, floatTrackWeights, binding, listeners, motionTrackWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// originalSkeletonName, transformTrackToBoneIndices, floatTrackToFloatSlotIndices, blendHint: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// a_binding, kMinTracks, kFullWeight: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaAnimation_c49ca0.h"

// Says which bone each track of an animation moves.
struct hkaAnimationBinding : public hkReferencedObject
{
    hkStringPtr           originalSkeletonName;          // 10
    const hkaAnimation*   animation;                     // 18
    hkArray<std::int16_t> transformTrackToBoneIndices;   // 20
    hkArray<std::int16_t> floatTrackToFloatSlotIndices;  // 30
    std::int8_t           blendHint;                     // 40
};
static_assert(sizeof(hkaAnimationBinding) == 0x48, "hkaAnimationBinding size");

// Plays one animation with a weight for each track.
class hkaAnimationControl : public hkReferencedObject
{
public:
    enum
    {
        kMinTracks = 16,
        kFullWeight = 0xFF
    };

    hkaAnimationControl(const hkaAnimationBinding* a_binding);
    ~hkaAnimationControl() override;

    float                      localTime;              // 10
    float                      weight;                 // 14
    hkArray<std::uint8_t>      transformTrackWeights;  // 18
    hkArray<std::uint8_t>      floatTrackWeights;      // 28
    const hkaAnimationBinding* binding;                // 38
    hkArray<void*>             listeners;              // 40
    float                      motionTrackWeight;      // 50
};
static_assert(sizeof(hkaAnimationControl) == 0x58, "hkaAnimationControl size");
