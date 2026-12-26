// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationControl, localTime, transformTrackWeights, floatTrackWeights, binding, listeners, motionTrackWeight, hkaDefaultAnimationControl, masterWeight, playbackSpeed, overflowCount, underflowCount, maxCycles, easeInCurve, easeOutCurve, easeInvDuration, easeT, easeStatus, cropStartAmountLocalTime, cropEndAmountLocalTime, weight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// getFutureTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_stepDelta, a_localTime, a_loops: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkaAnimationBinding.h"

// Plays one animation: which one, where in it, and how strongly.
class hkaAnimationControl : public hkReferencedObject
{
public:
    float                         localTime;              // 10
    float                         weight;                 // 14
    hkArray<std::uint8_t>         transformTrackWeights;  // 18
    hkArray<std::uint8_t>         floatTrackWeights;      // 28
    hkRefPtr<hkaAnimationBinding> binding;                // 38
    hkArray<void*>                listeners;              // 40
    float                         motionTrackWeight;      // 50
};
static_assert(sizeof(hkaAnimationControl) == 0x58, "hkaAnimationControl size");

class hkaDefaultAnimationControl : public hkaAnimationControl
{
public:
    void getFutureTime(float a_stepDelta, float& a_localTime, std::int32_t& a_loops) const;  // compared: 0xbf61f0

    float         masterWeight;              // 58
    float         playbackSpeed;             // 5C
    std::uint32_t overflowCount;             // 60
    std::uint32_t underflowCount;            // 64
    std::int32_t  maxCycles;                 // 68
    hkVector4     easeInCurve;               // 70
    hkVector4     easeOutCurve;              // 80
    float         easeInvDuration;           // 90
    float         easeT;                     // 94
    std::int32_t  easeStatus;                // 98
    float         cropStartAmountLocalTime;  // 9C
    float         cropEndAmountLocalTime;    // A0
};
