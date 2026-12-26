// Source exposure: mixed (sibling decompilation code; community headers through hkbBlenderGenerator_b02f20.h; CrashLogger PDB names and layouts through hkbVariableBindingSet_affa70.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb049b0 hkbPoseMatchingGenerator::isValid
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_c_o2.cpp:376 hkbPoseMatchingGenerator::isValid (CC0-1.0)
// Adapted bodies: hkbPoseMatchingGenerator::isValid
// bindingSet, hasRootBone, hasOtherBone, hasAnotherBone, hasPelvis: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_rootBoneIndexPath19dd2e0, g_otherBoneIndexPath19d0958, g_anotherBoneIndexPath19d0968, g_pelvisIndexPath19d0a38, g_missingBoneIndicesError19e43d0, g_repeatedBoneIndicesError19e4400: GUESS(low)
#include "hkbPoseMatchingGenerator_b049b0.h"

#include "unmapped/support/hkbVariableBindingSet_affa70.h"

extern const char g_rootBoneIndexPath19dd2e0[];
extern const char g_otherBoneIndexPath19d0958[];
extern const char g_anotherBoneIndexPath19d0968[];
extern const char g_pelvisIndexPath19d0a38[];
extern const char g_missingBoneIndicesError19e43d0[];
extern const char g_repeatedBoneIndicesError19e4400[];

bool hkbPoseMatchingGenerator::isValid(hkStringPtr& a_errorString) const
{
    if (!hkbBlenderGenerator::isValid(a_errorString)) {
        return false;
    }

    hkbVariableBindingSet* const bindingSet = static_cast<hkbVariableBindingSet*>(variableBindingSet._ptr);
    const bool hasRootBone = rootBoneIndex >= 0 || IsMemberBound(bindingSet, g_rootBoneIndexPath19dd2e0);
    const bool hasOtherBone = otherBoneIndex >= 0 || IsMemberBound(bindingSet, g_otherBoneIndexPath19d0958);
    const bool hasAnotherBone = anotherBoneIndex >= 0 || IsMemberBound(bindingSet, g_anotherBoneIndexPath19d0968);
    const bool hasPelvis = pelvisIndex >= 0 || IsMemberBound(bindingSet, g_pelvisIndexPath19d0a38);
    if (hasRootBone + hasOtherBone + hasAnotherBone + hasPelvis < 4) {
        a_errorString = g_missingBoneIndicesError19e43d0;
        return false;
    }

    if (rootBoneIndex >= 0 && otherBoneIndex >= 0 && anotherBoneIndex >= 0 &&
        (rootBoneIndex == otherBoneIndex || rootBoneIndex == anotherBoneIndex || otherBoneIndex == anotherBoneIndex)) {
        a_errorString = g_repeatedBoneIndicesError19e4400;
        return false;
    }
    return true;
}
