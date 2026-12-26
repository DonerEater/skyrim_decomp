// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_b_o2.cpp:847
// hkaQuantizedAnimation: EXE_RTTI STANDIN; both callers of the compared function sit in its virtual table, partial view
// hkaQuantizedAnimation::sampleFullPose, hkaQuantizedAnimation::m_data, hkaQuantizedAnimation::m_skeleton: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkaSkeletonc4b070, unk00, unk48: GUESS(low) STANDIN; the skeleton as far as the function reads it
// hkaSkeleton::m_referencePose, hkaSkeleton::m_referenceFloats: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_data, a_bonesOut, a_floatsOut, a_boneWeightsOut, a_floatWeightsOut, a_referencePose, a_referenceFloats, a_time, a_useSlerp, a_frameSteppingTolerance: GUESS(low)
// hkArray: declared in bshavok/hkArray.h
// hkQsTransform: declared in bshavok/hkQsTransform.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkQsTransform.h"

// The part of the skeleton that holds the pose it was built in.
struct hkaSkeletonc4b070
{
    std::uint8_t           unk00[0x38];        // 00
    hkArray<hkQsTransform> m_referencePose;    // 38
    hkArray<float>         m_referenceFloats;  // 48
};
static_assert(offsetof(hkaSkeletonc4b070, m_referenceFloats) == 0x48, "reference floats offset");

class hkaQuantizedAnimation
{
public:
    // The work itself, on the quantized data and the reference pose.
    static void sampleFullPose(const std::uint8_t* a_data, hkQsTransform* a_bonesOut, float* a_floatsOut, float* a_boneWeightsOut, float* a_floatWeightsOut,
        const hkQsTransform* a_referencePose, const float* a_referenceFloats, float a_time, bool a_useSlerp, float a_frameSteppingTolerance);  // callee at 0xc4bb00

    void sampleFullPose(hkQsTransform* a_bonesOut, float* a_floatsOut, float* a_boneWeightsOut, float* a_floatWeightsOut, float a_time, bool a_useSlerp,
        float a_frameSteppingTolerance) const;

    std::uint8_t             unk00[0x38];  // 00
    hkArray<std::uint8_t>    m_data;       // 38
    std::uint64_t            unk48;        // 48
    const hkaSkeletonc4b070* m_skeleton;   // 50
};
static_assert(offsetof(hkaQuantizedAnimation, m_skeleton) == 0x50, "skeleton offset");
