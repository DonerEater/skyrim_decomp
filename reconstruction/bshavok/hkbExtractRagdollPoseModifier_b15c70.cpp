// Source exposure: mixed (sibling decompilation code; community headers through hkbNode_b06940.h; CrashLogger PDB names and layouts through hkbVariableBindingSet_affa70.h; the pinned image listing).
// Code origin: adapted from the merged 0xb16bf0 (reconstruction/bshavok/hkbPoweredRagdollControlsModifier_b16bf0.cpp), which makes the same test on another modifier and was adapted from the sibling body cited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb15c70 hkbExtractRagdollPoseModifier::isValid
// CI hash: 0xb15c70 ?isValid@hkbExtractRagdollPoseModifier@@QEBA_NAEAVhkStringPtr@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ef0000_1_o2.cpp:1625 (the check of the modifier) (CC0-1.0)
// Adapted bodies: hkbExtractRagdollPoseModifier::isValid
// g_enableComputeWorldFromModelPath19d8a08, g_poseMatchingBone0Path19d88a8, g_poseMatchingBone1Path19d89b0, g_poseMatchingBone2Path19d89e0, g_missingPoseMatchingBonesError19e4ab0, g_repeatedPoseMatchingBoneError19e4ae0, bindingSet, hasBone0, hasBone1, hasBone2, boneCount: GUESS(low)
#include "hkbExtractRagdollPoseModifier_b15c70.h"

#include "unmapped/support/hkbVariableBindingSet_affa70.h"

extern const char g_enableComputeWorldFromModelPath19d8a08[];
extern const char g_poseMatchingBone0Path19d88a8[];
extern const char g_poseMatchingBone1Path19d89b0[];
extern const char g_poseMatchingBone2Path19d89e0[];
extern const char g_missingPoseMatchingBonesError19e4ab0[];
extern const char g_repeatedPoseMatchingBoneError19e4ae0[];

// The three bones only matter when the transform of the model is computed. Then either none of them or all three must be
// given, by number or by a variable, and no two may be the same.
bool hkbExtractRagdollPoseModifier::isValid(hkStringPtr& a_errorString) const
{
    hkbVariableBindingSet* const bindingSet = static_cast<hkbVariableBindingSet*>(variableBindingSet._ptr);
    if (enableComputeWorldFromModel || IsMemberBound(bindingSet, g_enableComputeWorldFromModelPath19d8a08)) {
        const bool hasBone0 = poseMatchingBone0 >= 0 || IsMemberBound(bindingSet, g_poseMatchingBone0Path19d88a8);
        const bool hasBone1 = poseMatchingBone1 >= 0 || IsMemberBound(bindingSet, g_poseMatchingBone1Path19d89b0);
        const bool hasBone2 = poseMatchingBone2 >= 0 || IsMemberBound(bindingSet, g_poseMatchingBone2Path19d89e0);
        const int  boneCount = hasBone0 + hasBone1 + hasBone2;
        if (boneCount > 0) {
            if (boneCount < 3) {
                a_errorString = g_missingPoseMatchingBonesError19e4ab0;
                return false;
            }
            if ((poseMatchingBone0 != -1 && poseMatchingBone0 == poseMatchingBone1) ||
                (poseMatchingBone1 != -1 && poseMatchingBone1 == poseMatchingBone2) ||
                (poseMatchingBone2 != -1 && poseMatchingBone2 == poseMatchingBone0)) {
                a_errorString = g_repeatedPoseMatchingBoneError19e4ae0;
                return false;
            }
        }
    }
    return true;
}
