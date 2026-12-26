// Source exposure: mixed (run-time type information; community headers, CrashLogger PDB names and layouts through hkbNode_b06940.h; sibling decompilation code, for the name of isValid and through hkBool.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbExtractRagdollPoseModifier: EXE_RTTI
// poseMatchingBone0, poseMatchingBone1, poseMatchingBone2, enableComputeWorldFromModel: OBSERVED; the member names in the image's reflection data
// isValid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged 0xb16bf0 has, whose body comes from there
// a_errorString: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// Takes the pose out of a ragdoll.
class hkbExtractRagdollPoseModifier : public hkbModifier
{
public:
    bool isValid(hkStringPtr& a_errorString) const;  // compared: 0xb15c70

    std::int16_t poseMatchingBone0;            // 50
    std::int16_t poseMatchingBone1;            // 52
    std::int16_t poseMatchingBone2;            // 54
    bool         enableComputeWorldFromModel;  // 56
};
static_assert(offsetof(hkbExtractRagdollPoseModifier, enableComputeWorldFromModel) == 0x56, "enableComputeWorldFromModel offset");
