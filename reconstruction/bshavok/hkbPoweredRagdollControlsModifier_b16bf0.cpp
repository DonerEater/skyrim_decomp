// Source exposure: mixed (sibling decompilation code; community headers through hkbNode_b06940.h; CrashLogger PDB names and layouts through hkbVariableBindingSet_affa70.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb16bf0 hkbPoweredRagdollControlsModifier::isValid
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_1_o2.cpp:1625 (the check of the modifier) (CC0-1.0)
// Adapted bodies: hkbPoweredRagdollControlsModifier::isValid
// g_poseMatchingBone0Path19e4b58, g_poseMatchingBone1Path19e4b88, g_poseMatchingBone2Path19e4bb8, g_bonesPath19d7e68, g_boneWeightsPath19d35c8, g_missingPoseMatchingBonesError19e4ab0, g_repeatedPoseMatchingBoneError19e4ae0, g_bonesAndBoneWeightsError19e4bf0, bindingSet, bone0, bone1, bone2, hasBone0, hasBone1, hasBone2, hasBones, hasBoneWeights: GUESS(low)
#include "hkbPoweredRagdollControlsModifier_b16bf0.h"

#include "unmapped/support/hkbVariableBindingSet_affa70.h"

extern const char g_poseMatchingBone0Path19e4b58[];
extern const char g_poseMatchingBone1Path19e4b88[];
extern const char g_poseMatchingBone2Path19e4bb8[];
extern const char g_bonesPath19d7e68[];
extern const char g_boneWeightsPath19d35c8[];
extern const char g_missingPoseMatchingBonesError19e4ab0[];
extern const char g_repeatedPoseMatchingBoneError19e4ae0[];
extern const char g_bonesAndBoneWeightsError19e4bf0[];

bool hkbPoweredRagdollControlsModifier::isValid(hkStringPtr& a_errorString) const
{
    hkbVariableBindingSet* const bindingSet = static_cast<hkbVariableBindingSet*>(variableBindingSet._ptr);
    if (worldFromModelModeData.mode == hkbWorldFromModelModeData::kPoseMatching) {
        const std::int16_t& bone0 = worldFromModelModeData.poseMatchingBone0;
        const std::int16_t& bone1 = worldFromModelModeData.poseMatchingBone1;
        const std::int16_t& bone2 = worldFromModelModeData.poseMatchingBone2;
        const bool hasBone0 = bone0 >= 0 || IsMemberBound(bindingSet, g_poseMatchingBone0Path19e4b58);
        const bool hasBone1 = bone1 >= 0 || IsMemberBound(bindingSet, g_poseMatchingBone1Path19e4b88);
        const bool hasBone2 = bone2 >= 0 || IsMemberBound(bindingSet, g_poseMatchingBone2Path19e4bb8);
        if (hasBone0 + hasBone1 + hasBone2 < 3) {
            a_errorString = g_missingPoseMatchingBonesError19e4ab0;
            return false;
        }
        if ((bone0 != -1 && bone0 == bone1) || (bone1 != -1 && bone1 == bone2) || (bone2 != -1 && bone2 == bone0)) {
            a_errorString = g_repeatedPoseMatchingBoneError19e4ae0;
            return false;
        }
    }

    const bool hasBones = (bones._ptr && bones._ptr->boneIndices._size > 0) || IsMemberBound(bindingSet, g_bonesPath19d7e68);
    const bool hasBoneWeights = (boneWeights._ptr && boneWeights._ptr->boneWeights._size > 0) || IsMemberBound(bindingSet, g_boneWeightsPath19d35c8);
    if (hasBones && hasBoneWeights) {
        a_errorString = g_bonesAndBoneWeightsError19e4bf0;
        return false;
    }
    return true;
}
