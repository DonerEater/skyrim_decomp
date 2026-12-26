// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fa0000_b_o2.cpp:847
// 0xc4b070 hkaQuantizedAnimation::sampleFullPose
// CI hash: 0xc4b070 ?sampleFullPose@hkaQuantizedAnimation@@QEBAXPEAUhkQsTransform@@PEAM11M_NM@Z
// Adapted bodies: sampleFullPose follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0), without the two track counts.
#include "hkaQuantizedAnimation_c4b070.h"

// Samples all tracks of the animation at one time, against the skeleton's reference pose.
void hkaQuantizedAnimation::sampleFullPose(hkQsTransform* a_bonesOut, float* a_floatsOut, float* a_boneWeightsOut, float* a_floatWeightsOut, float a_time,
    bool a_useSlerp, float a_frameSteppingTolerance) const
{
    sampleFullPose(m_data._data, a_bonesOut, a_floatsOut, a_boneWeightsOut, a_floatWeightsOut, m_skeleton->m_referencePose._data,
        m_skeleton->m_referenceFloats._data, a_time, a_useSlerp, a_frameSteppingTolerance);
}
